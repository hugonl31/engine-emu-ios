// UNTESTED: written on the PC, no phone has run it. The iPhone's side of seal.hpp: CryptoKit, nothing of our own. seal_check.hpp has the known answers; seal_true() is to be asked on the phone before anything is sent.
import CryptoKit
import Foundation
import Security

private func data(_ p: UnsafePointer<UInt8>?, _ n: Int32) -> Data { n > 0 && p != nil ? Data(bytes: p!, count: Int(n)) : Data() }

@_cdecl("seal_random") public func sealRandom(_ p: UnsafeMutablePointer<UInt8>, _ n: Int32) -> Int32 { n >= 0 && SecRandomCopyBytes(kSecRandomDefault, Int(n), p) == errSecSuccess ? 1 : 0 }

@_cdecl("seal_pair") public func sealPair(_ secret: UnsafeMutablePointer<UInt8>, _ open: UnsafeMutablePointer<UInt8>) -> Int32 {
    let k = Curve25519.KeyAgreement.PrivateKey(); k.rawRepresentation.copyBytes(to: secret, count: 32); k.publicKey.rawRepresentation.copyBytes(to: open, count: 32); return 1
}

@_cdecl("seal_agree") public func sealAgree(_ secret: UnsafePointer<UInt8>, _ theirs: UnsafePointer<UInt8>, _ out: UnsafeMutablePointer<UInt8>) -> Int32 {
    guard let k = try? Curve25519.KeyAgreement.PrivateKey(rawRepresentation: data(secret, 32)), let o = try? Curve25519.KeyAgreement.PublicKey(rawRepresentation: data(theirs, 32)), let s = try? k.sharedSecretFromKeyAgreement(with: o) else { return 0 }
    return s.withUnsafeBytes { (b: UnsafeRawBufferPointer) -> Int32 in      // nothing but zeros comes from a few open keys that nobody honest has: not taken, as on the PC
        guard b.count == 32, b.contains(where: { $0 != 0 }) else { return 0 }
        for i in 0..<32 { out[i] = b[i] }
        return 1
    }
}

@_cdecl("seal_mac") public func sealMac(_ key: UnsafePointer<UInt8>?, _ k: Int32, _ p: UnsafePointer<UInt8>?, _ n: Int32, _ out: UnsafeMutablePointer<UInt8>) -> Int32 {
    let m = HMAC<SHA256>.authenticationCode(for: data(p, n), using: SymmetricKey(data: data(key, k))); var i = 0
    for b in m { out[i] = b; i += 1 }
    return i == 32 ? 1 : 0
}

@_cdecl("seal_shut") public func sealShut(_ key: UnsafePointer<UInt8>, _ nonce: UnsafePointer<UInt8>, _ head: UnsafePointer<UInt8>?, _ h: Int32, _ p: UnsafePointer<UInt8>?, _ n: Int32, _ out: UnsafeMutablePointer<UInt8>) -> Int32 {
    guard let o = try? ChaChaPoly.Nonce(data: data(nonce, 12)), let b = try? ChaChaPoly.seal(data(p, n), using: SymmetricKey(data: data(key, 32)), nonce: o, authenticating: data(head, h)), b.ciphertext.count == Int(n), b.tag.count == 16 else { return 0 }
    b.ciphertext.copyBytes(to: out, count: Int(n)); b.tag.copyBytes(to: out + Int(n), count: 16); return 1
}

@_cdecl("seal_open") public func sealOpen(_ key: UnsafePointer<UInt8>, _ nonce: UnsafePointer<UInt8>, _ head: UnsafePointer<UInt8>?, _ h: Int32, _ p: UnsafePointer<UInt8>, _ n: Int32, _ out: UnsafeMutablePointer<UInt8>) -> Int32 {
    guard n >= 16, let o = try? ChaChaPoly.Nonce(data: data(nonce, 12)), let b = try? ChaChaPoly.SealedBox(nonce: o, ciphertext: data(p, n - 16), tag: data(p + Int(n) - 16, 16)), let m = try? ChaChaPoly.open(b, using: SymmetricKey(data: data(key, 32)), authenticating: data(head, h)), m.count == Int(n) - 16 else { return 0 }
    m.copyBytes(to: out, count: m.count); return 1
}
