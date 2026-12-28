// The versions before this one were a web page in Safari's engine, which kept career and settings in a place of its own. Taken over once, at the first start of the native app; afterwards nothing of WebKit is ever loaded again.
#pragma once
#include <functional>
#include <string>
namespace app { void takeOver(const std::string& store, std::function<void(int names)> done); }      // main thread. names: how many were found, 0: nothing there, -1: there is a store already
