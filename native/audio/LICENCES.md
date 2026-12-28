# What the sound layer brings from others

| what | from | version | licence | where |
|---|---|---|---|---|
| pffft (fast Fourier transform, for the echoes) | https://bitbucket.org/jpommier/pffft | 67a4a6a113179ab4ac398298f46fce8dd60498dc | BSD-like (FFTPACK, UCAR), text at the head of the file | `third/pffft`, goes into the app |
| libxaac (AAC decoder) | https://github.com/ittiam-systems/libxaac | 2fbadd57bca46693b7a077bcf1513131106d960c | Apache 2.0 | not in the repository; `test/build.sh` fetches it. PC and later Android only, the iPhone decodes with AudioToolbox |
| the method of the compressor | Chromium / WebKit, `DynamicsCompressorKernel` (Copyright (C) 2011 Google Inc.) | written anew after its published method, with its constants | BSD (three clauses), below | `struct Compressor` in `graph.cpp`, goes into the app |

pffft's text belongs into the app's list of licences, and so does this one:

> Copyright (C) 2011 Google Inc. All rights reserved.
>
> Redistribution and use in source and binary forms, with or without
> modification, are permitted provided that the following conditions
> are met:
>
> 1.  Redistributions of source code must retain the above copyright
>     notice, this list of conditions and the following disclaimer.
> 2.  Redistributions in binary form must reproduce the above copyright
>     notice, this list of conditions and the following disclaimer in the
>     documentation and/or other materials provided with the distribution.
> 3.  Neither the name of Apple Computer, Inc. ("Apple") nor the names of
>     its contributors may be used to endorse or promote products derived
>     from this software without specific prior written permission.
>
> THIS SOFTWARE IS PROVIDED BY APPLE AND ITS CONTRIBUTORS "AS IS" AND ANY
> EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED
> WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
> DISCLAIMED. IN NO EVENT SHALL APPLE OR ITS CONTRIBUTORS BE LIABLE FOR ANY
> DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES
> (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES;
> LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND
> ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT
> (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF
> THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.

Text and constants compared with `third_party/blink/renderer/platform/audio/dynamics_compressor.cc` of Chromium on 28 December 2026: the same. Both texts are in `app/licences.txt`, which `app/publish.sh` adds to the list in the app.
