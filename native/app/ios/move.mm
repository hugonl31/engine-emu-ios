#import <UIKit/UIKit.h>
#import <WebKit/WebKit.h>
#include "move.hpp"
#include "log.hpp"
#include <memory>
#include <sys/stat.h>

// one empty page at the old address, engine://localhost: what was kept belongs to it
@interface OldPage : NSObject <WKURLSchemeHandler, WKNavigationDelegate>
@property(copy) void (^loaded)(void);
@end
@implementation OldPage
- (void)webView:(WKWebView*)v startURLSchemeTask:(id<WKURLSchemeTask>)t { NSData* d = [@"<!doctype html><title>old</title>" dataUsingEncoding:NSUTF8StringEncoding]; [t didReceiveResponse:[[NSHTTPURLResponse alloc] initWithURL:t.request.URL statusCode:200 HTTPVersion:@"HTTP/1.1" headerFields:@{@"Content-Type": @"text/html; charset=utf-8", @"Content-Length": @(d.length).stringValue}]]; [t didReceiveData:d]; [t didFinish]; }
- (void)webView:(WKWebView*)v stopURLSchemeTask:(id<WKURLSchemeTask>)t { }
- (void)webView:(WKWebView*)v didFinishNavigation:(WKNavigation*)n { if (self.loaded) self.loaded(); }
@end

namespace app {
void takeOver(const std::string& store, std::function<void(int)> done) {
  struct stat s; const std::string mark = store + ".old"; if (!stat(store.c_str(), &s) || !stat(mark.c_str(), &s)) return done(-1);
  NSURL* lib = [NSFileManager.defaultManager URLsForDirectory:NSLibraryDirectory inDomains:NSUserDomainMask].firstObject; if (![NSFileManager.defaultManager fileExistsAtPath:[lib URLByAppendingPathComponent:@"WebKit"].path]) return done(0);      // never was a web page here
  OldPage* page = [OldPage new]; WKWebViewConfiguration* c = [WKWebViewConfiguration new]; [c setURLSchemeHandler:page forURLScheme:@"engine"]; __block WKWebView* w = [[WKWebView alloc] initWithFrame:CGRectMake(0, 0, 8, 8) configuration:c]; w.navigationDelegate = page; __block bool over = false; auto end = std::make_shared<std::function<void(int)>>(std::move(done)); __block OldPage* hold = page;
  NSString* to = [NSString stringWithUTF8String:store.c_str()];
  void (^finish)(NSString*) = ^(NSString* j) { if (over) return; over = true; int n = 0; NSData* d = [j dataUsingEncoding:NSUTF8StringEncoding]; NSDictionary* o = d ? [NSJSONSerialization JSONObjectWithData:d options:0 error:nil] : nil; if ([o isKindOfClass:NSDictionary.class] && o.count) { if ([d writeToFile:to atomically:YES]) n = static_cast<int>(o.count); }
    line("takeover", "{\"names\":" + std::to_string(n) + ",\"bytes\":" + std::to_string(d.length) + ",\"answer\":" + (j ? "true" : "false") + "}"); w.navigationDelegate = nil; w = nil; hold = nil; (*end)(n); };
  page.loaded = ^{ [w evaluateJavaScript:@"JSON.stringify(Object.assign({}, localStorage))" completionHandler:^(id r, NSError*) { finish([r isKindOfClass:NSString.class] ? r : nil); }]; }; [w loadRequest:[NSURLRequest requestWithURL:[NSURL URLWithString:@"engine://localhost/index.html"]]];
  dispatch_after(dispatch_time(DISPATCH_TIME_NOW, 8 * NSEC_PER_SEC), dispatch_get_main_queue(), ^{ finish(nil); });
}
}
