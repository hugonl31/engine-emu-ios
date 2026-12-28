// The page: ui::Document as the document, the elements and the window of the translated game.
#pragma once
#include "canvas.hpp"
#include "../ui/src/dom.hpp"
#include <initializer_list>
namespace host {
struct Page { ui::Fonts fonts; std::unique_ptr<ui::Document> doc; bool hidden = false; double left = 0, top = 0, right = 0, bottom = 0; int angle = 0; };
Page& page();                                                                    // of the main thread
Value nodeOf(ui::Node* n); ui::Node* nodeFrom(Value v); ui::Element* elementFrom(Value v); Value newCanvas();
void standsIn(ui::Element* e, Canvas* c);                                           // a canvas has got something to show (game.cpp)
Canvas* canvasIn(ui::Element* e);                                                // what is painted on this canvas of the page, or nullptr
struct Prop { const char* name; Value v; };
Value event(const char* type, std::initializer_list<Prop> more = {});             // an event of the window, not of an element
bool tell(Value ev);                                                             // to everybody who listens to the window or the document; false: somebody said preventDefault
void sweepPage();                                                                // after the collector has been round: nodes nobody holds any more
void guarded(const std::function<void()>& f);                                     // a call from outside into the game: errors go to the log, then the promises
}
