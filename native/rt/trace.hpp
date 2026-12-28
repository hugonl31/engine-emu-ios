// Addresses of the stack as places in the game's own JavaScript: "main.js:470 frame < ..."
#pragma once
#include <string>
namespace rt { std::string named(void* const* addresses, int n, int most); std::string trace(int most); }
