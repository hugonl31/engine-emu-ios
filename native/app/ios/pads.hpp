// What one holds in one's hands: controller (buttons, sticks, both motors) and how the phone is tilted.
#pragma once
#include <functional>
namespace app {
void padsStart();                                            // main thread
void padsRead();                                             // game's thread, once per picture: fills host::pad()
void rumble(double strong, double weak);                     // any thread
void tilting(bool on, std::function<void(double beta, double gamma)> tell);      // any thread; tell: from a thread of the system
}
