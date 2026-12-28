# What the sound layer brings from others

| what | from | version | licence | where |
|---|---|---|---|---|
| pffft (fast Fourier transform, for the echoes) | https://bitbucket.org/jpommier/pffft | 67a4a6a113179ab4ac398298f46fce8dd60498dc | BSD-like (FFTPACK, UCAR), text at the head of the file | `third/pffft`, goes into the app |
| libxaac (AAC decoder) | https://github.com/ittiam-systems/libxaac | 2fbadd57bca46693b7a077bcf1513131106d960c | Apache 2.0 | not in the repository; `test/build.sh` fetches it. PC and later Android only, the iPhone decodes with AudioToolbox |
| the method of the compressor | Chromium / WebKit, `DynamicsCompressorKernel` (Copyright (C) 2011 Google Inc.) | written anew after its published method, with its constants | BSD (two or three clauses: to be checked), below | `struct Compressor` in `graph.cpp`, goes into the app |

pffft's text belongs into the app's list of licences, and so does this one:

> Copyright (C) 2011, Google Inc. All rights reserved.
>
> Redistribution and use in source and binary forms, with or without modification, are permitted provided that the following conditions are met: 1. Redistributions of source code must retain the above copyright notice, this list of conditions and the following disclaimer. 2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and the following disclaimer in the documentation and/or other materials provided with the distribution.
>
> THIS SOFTWARE IS PROVIDED BY APPLE INC. AND ITS CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL APPLE INC. OR ITS CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.

The licence text and the constants were written down from memory without the original at hand: compare both with the source file in Chromium before the app goes out.
