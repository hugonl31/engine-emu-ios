// document, for translated JavaScript: the part of the browser's DOM the game uses, with the same names and the same behaviour.
// Text is UTF-8. Everything runs on one thread. The document owns every node; what was taken out of the page stays alive until sweep() is told nobody holds it any more (the translated code has a collector and does not count).
#pragma once
#include "box.hpp"
#include <deque>
#include <functional>
#include <memory>
#include <optional>
namespace ui {
void put8(std::string&, uint32_t c); std::u32string wide(std::string_view); std::string narrow(std::u32string_view);
struct Box; struct Document; struct Text;
struct Event { std::string type; Element *target = nullptr, *currentTarget = nullptr; double clientX = 0, clientY = 0, timeStamp = 0; int pointerId = 0, button = 0; std::string pointerType = "touch", key, code; bool isPrimary = true, bubbles = true, cancelable = true, shiftKey = false, repeat = false, isTrusted = true; bool defaultPrevented = false, stopped = false, halted = false;
  void preventDefault() { if (cancelable) defaultPrevented = true; } void stopPropagation() { stopped = true; } void stopImmediatePropagation() { stopped = halted = true; } };
using Listener = std::function<void(Event&)>; struct ListenOpt { bool once = false, capture = false, passive = false; };
struct Hears { struct L { int id; Atom type; std::shared_ptr<Listener> fn; ListenOpt o; }; std::vector<L> l; int add(Atom, Listener, ListenOpt); void drop(int id); void set(Atom type, Listener); };        // set: onclick = ...
struct Node { Document* doc = nullptr; Element* parent = nullptr; Node *prev = nullptr, *next = nullptr; bool el = false, reach = false; void* peer = nullptr;         // peer: the object of the translated code that stands for this node. reach: used by sweep
  virtual ~Node() = default; bool isElement() const { return el; } Element* asElement(); Text* asText(); void remove(); bool isConnected() const; std::string textContent() const; void setTextContent(std::string_view); void before(Node*); void after(Node*); void replaceWith(Node*); };
struct Text : Node { std::string data; Box* box = nullptr; };
struct ClassList { Element* e; bool contains(std::string_view) const; void add(std::string_view); void remove(std::string_view); bool toggle(std::string_view); bool toggle(std::string_view, bool on); };
struct InlineStyle { Element* e; std::string get(std::string_view name) const; void set(std::string_view name, std::string_view value); std::string cssText() const; void setCssText(std::string_view); };      // set("left", "3px"), set("--k", "40%"), empty value: gone. Names as in JavaScript (paddingLeft) or as in CSS
struct PathCache { Path p; };          // thrown away when an attribute changes
struct Scroller { double x = 0, y = 0, vx = 0, vy = 0, shown = -1e9; bool moving = false; };
struct Element : Node { Atom tag = 0, id = 0; std::vector<Atom> classes; std::vector<std::pair<Atom, std::string>> attrs; Node *first = nullptr, *last = nullptr; std::vector<Decl> inlineDecls; std::vector<std::pair<std::string, std::string>> inlineText; Hears hears;
  bool active = false, focused = false, checked = false, slid = false, typedIn = false; std::string val; bool valSet = false; int selA = 0, selB = 0; double rangeV = 0; int canvasW = 300, canvasH = 150; Picture* picture = nullptr; std::shared_ptr<PathCache> path; Scroller scroll; Box* box = nullptr;
  std::shared_ptr<Style> st, pst[5]; bool stale = true; struct Run { Prop p; Trans t; double from, to, start; Deep<std::vector<TOp>> a, b; }; std::vector<Run> runs; double animStart = -1; std::shared_ptr<Style> base;       // pst: ::before, ::after, track, thumb. base: without running transitions
  const std::string* attr(Atom) const; bool hasClass(Atom c) const { for (auto k : classes) if (k == c) return true; return false; } bool canDisable() const { return tag == K_button || tag == K_input || tag == K_select || tag == K_textarea; }
  // ---- as in JavaScript
  Element* querySelector(std::string_view); std::vector<Element*> querySelectorAll(std::string_view); bool matches(std::string_view) const; Element* closest(std::string_view); bool contains(const Node*) const;
  std::string innerHTML() const; void setInnerHTML(std::string_view); void insertAdjacentHTML(std::string_view where, std::string_view html); std::string outerHTML() const;
  std::optional<std::string> getAttribute(std::string_view) const; void setAttribute(std::string_view, std::string_view); void removeAttribute(std::string_view); bool hasAttribute(std::string_view n) const { return attr(atom(n)); } void toggleAttribute(std::string_view n, bool on) { on ? setAttribute(n, "") : removeAttribute(n); }
  std::optional<std::string> data(std::string_view camel) const; void setData(std::string_view camel, std::string_view); void removeData(std::string_view camel);                                     // dataset.x
  ClassList classList() { return {this}; } InlineStyle style() { return {this}; } std::string className() const; void setClassName(std::string_view v) { setAttribute("class", v); } std::string idText() const { return str(id); } void setId(std::string_view v) { setAttribute("id", v); }
  bool hidden() const { return attr(K_hidden); } void setHidden(bool v) { toggleAttribute("hidden", v); } bool disabled() const { return attr(K_disabled); } void setDisabled(bool v) { toggleAttribute("disabled", v); }
  void append(Node*); void prepend(Node*); void insertBefore(Node* n, Node* at); void replaceChildren(); std::vector<Element*> children() const; Element* firstElementChild() const; Element* lastElementChild() const; Element* nextElementSibling() const; Element* previousElementSibling() const;
  Rect getBoundingClientRect(); std::vector<Rect> getClientRects(); double clientWidth(); double clientHeight(); double offsetWidth(); double offsetHeight(); double scrollWidth(); double scrollHeight(); Element* offsetParent(); double scrollTop(); double scrollLeft(); void setScrollTop(double); void setScrollLeft(double); void scrollBy(double x, double y); void scrollIntoView(std::string_view block = "start", std::string_view inlin = "nearest");
  int addEventListener(std::string_view type, Listener f, ListenOpt o = {}) { return hears.add(atom(type), std::move(f), o); } void removeEventListener(int id) { hears.drop(id); } void on(std::string_view type, Listener f) { hears.set(atom(type), std::move(f)); } bool dispatchEvent(Event&); void click();
  void setPointerCapture(int id); void releasePointerCapture(int id); bool hasPointerCapture(int id) const; void focus(); void blur(); void select();
  std::string value() const; void setValue(std::string_view); double num(Atom a, double other) const;                                            // of an input
  void setCanvas(int w, int h) { canvasW = w; canvasH = h; } };                                                          // canvas.width = , canvas.height = ; the picture itself hangs on "picture"
struct TouchPoint;
struct Document { Fonts* fonts; Env env; Sheet sheet; Element *root = nullptr, *head = nullptr, *body = nullptr; Hears hears; double now = 0; bool still = false;                 // hears: document and window alike. still: no motion at all
  explicit Document(Fonts*); ~Document(); Document(const Document&) = delete;
  void load(std::string_view html); void addStyle(std::string_view css); void setEnv(const Env&);                                             // size, safe areas, density, reduced motion
  Element* createElement(std::string_view tag); Text* createTextNode(std::string_view); Element* querySelector(std::string_view s) { return root->querySelector(s); } std::vector<Element*> querySelectorAll(std::string_view s) { return root->querySelectorAll(s); } Element* getElementById(std::string_view); Element* elementFromPoint(double x, double y); Element* activeElement() { return focusEl ? focusEl : body; }
  const Style& getComputedStyle(Element*); bool matchMedia(std::string_view q) { return holds(media(q), env); } void observeSize(Element*, std::function<void()>); void unobserve(Element*); std::function<void()> onMedia;
  int addEventListener(std::string_view type, Listener f, ListenOpt o = {}) { return hears.add(atom(type), std::move(f), o); } void removeEventListener(int id) { hears.drop(id); }
  // ---- for the app
  void touch(std::string_view type, int id, double x, double y, double ms, std::string_view pointerType = "touch");                         // "pointerdown", "pointermove", "pointerup", "pointercancel"
  void key(std::string_view type, std::string_view key, std::string_view code, double ms, bool shift = false); void typed(std::string_view text); std::function<void(bool shown, Element*)> onKeyboard;          // text from the phone's keyboard. "\b" takes one away
  bool tick(double ms);                                                                              // time goes on: gliding, transitions. True: something still moves, draw again
  void layout(); bool dirty() const { return needStyle || needLayout || needPaint; } void paint(Pen&); void sweep();                                             // layout happens by itself when somebody asks for a size. sweep: deletes what is out of the page and has no node with reach set
  // ---- inside
  bool needStyle = true, needLayout = true, needPaint = true; std::vector<std::unique_ptr<Node>> all; Element* focusEl = nullptr; std::deque<Box> boxes; Box* view = nullptr; std::vector<Box*> outs; struct Seen { Element* e; std::function<void()> f; double w, h; }; std::vector<Seen> seen; std::unordered_map<Atom, std::shared_ptr<Element>> pics; int layouts = 0, styles = 0; double msStyle = 0, msLayout = 0;
  struct Press { int id; Element *target = nullptr, *over = nullptr, *capture = nullptr, *pan = nullptr, *slide = nullptr; double x0, y0, x, y, t, vx = 0, vy = 0, sx = 0, sy = 0; int axis = 0; bool moved = false, dead = false, noFocus = false; std::vector<Element*> held; }; std::vector<Press> presses; std::vector<Element*> gliders; bool moving = false, restyled = false, keys = false;          // keys: a key or a gamepad was used last, so the focus is shown
  void changed(Element*, bool siblings = false, Atom what = 0); void restyleOnly(Element*); void reflow() { needLayout = needPaint = true; } void restyle(); void styleTree(Element*, const Style& parent, bool force); std::shared_ptr<Style> compute(Element*, const Style& parent, Pseudo); std::vector<Decl> frameDecls(Element*, const Style&); void parse(Element* into, std::string_view html, bool whole); bool fire(Element* target, Event&); bool gliding(double dt); void press(Element*); void repoint(); void setFocus(Element*); void slideTo(Element*, double x, bool done); bool animate(Element*); void transition(Element*, const Style& was, Style& is); const Element* icon(Atom url); };
inline Element* Node::asElement() { return el ? static_cast<Element*>(this) : nullptr; } inline Text* Node::asText() { return el ? nullptr : static_cast<Text*>(this); }
}
