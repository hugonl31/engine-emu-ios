#include "game.hpp"
// stretches 8970
Value f9(Value land2_7707, Value R5_7708, Value road6_7709, Value seed2_7710, Value id_7711, Value L3_7712, Value items_7713) { Globals& G = *now_; 
Value first3_7714 = ({ const Value t123[] = {land2_7707, R5_7708, road6_7709}; call(G.usual_283, undefined, t123, uint32_t(3)); }); Value out10_7715 = listed({made(SHAPE(0), {Value(0.0), first3_7714})}); Value q2_7716 = ({ const Value t127 = ({ const Value t124 = global(NM(51), SITE(86)); ({ const Value t125[] = {({ const Value t126[] = {land2_7707, R5_7708, road6_7709}; call(G.wantOf_282, undefined, t126, uint32_t(3)); })}; invoke(t124, NM(52), SITE(87), t125, uint32_t(1)); }); }); ({ const Value t128[] = {Value(function(w10, "", 1, {}, 2))}; invoke(t127, NM(53), SITE(88), t128, uint32_t(1)); }); }); Value cell3_7717 = element(G.CELL_279, road6_7709);
if (((!truthy(lengthOf(q2_7716, SITE(89))) || !truthy(cell3_7717)) || less(L3_7712, Value(5000.0), 0))) {
return out10_7715;
}

{ Box* k_7726 = box(Value(0.0));
for (bool t129 = false;; t129 = true) { if (t129) { k_7726 = box(k_7726->v); (k_7726->v = Value((num(k_7726->v) + 1.0)));
 } if (!({ double t130 = (num(add(k_7726->v, Value(0.5))) * num(cell3_7717)); (t130 < (num(L3_7712) - 1500.0)); })) break;
{

Value u_7728 = f14(Value(0.0), seed2_7710, id_7711, k_7726); Value what_7729 = null;
for (Walk t131(q2_7716); t131.next();) { const Value t132 = listOf(t131.now()); Value name_7733 = element(t132, 0.0); Value p_7734 = element(t132, 1.0);
if (less((u_7728 = Value(({ Value t133 = u_7728; (num(t133) - (num(p_7734) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_7729 = name_7733);
break;
}
}
}
if (!truthy(what_7729)) {
continue;
}
double from3_7730 = Jmax(1400.0, ({ double t134 = ((num(k_7726->v) * num(cell3_7717)) + 300.0); (t134 + (900.0 * num(f14(Value(1.0), seed2_7710, id_7711, k_7726)))); })); double to2_7731 = ({ double t136 = (num(L3_7712) - 1400.0); Jmin(t136, ({ double t135 = (num(k_7726->v) * num(cell3_7717)); (t135 + (num(cell3_7717) * (0.72 + (0.24 * num(f14(Value(2.0), seed2_7710, id_7711, k_7726)))))); })); });
if (((to2_7731 - from3_7730) < 1500.0)) {
continue;
}
if (equal(what_7729, TX(24))) {
{
Value x_7735 = Value(from3_7730); bool side7_7736 = less(f14(Value(3.0), seed2_7710, id_7711, k_7726), Value(0.5), 0);
Value l_7737 = Value(array());
while (less(x_7735, Value((to2_7731 - 900.0)), 0)) {
{
double e_7738 = Jmin(to2_7731, num(({ Value t137 = add(x_7735, Value(1500.0)); add(t137, Value((600.0 * num(f14(add(Value(4.0), lengthOf(l_7737, SITE(90))), seed2_7710, id_7711, k_7726))))); })));
(void)({ const Value t138 = l_7737; ({ const Value t139[] = {listed({x_7735, Value((((to2_7731 - e_7738) < 900.0) ? to2_7731 : e_7738)), (side7_7736 ? TX(24) : TX(25))})}; invoke(t138, NM(2), SITE(91), t139, uint32_t(1)); }); });
(void)(side7_7736 = !side7_7736);
(void)(x_7735 = element(({ const Value t140 = l_7737; ({ const Value t141[] = {Value((-1.0))}; invoke(t140, NM(54), SITE(92), t141, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t142(l_7737); t142.next();) { const Value t143 = listOf(t142.now()); Value a2_7739 = element(t143, 0.0); Value b_7740 = element(t143, 1.0); Value n3_7741 = element(t143, 2.0);
if (!f11(a2_7739, b_7740, true, items_7713)) {
{
(void)({ const double t144 = 0.0; set(l_7737, NM(55), Value(t144), SITE(93)); t144; });
break;
}
} else {
(void)({ n3_7741; undefined; });
}
}
for (Walk t145(l_7737); t145.next();) { const Value t146 = listOf(t145.now()); Value a2_7742 = element(t146, 0.0); Value n3_7743 = element(t146, 2.0);
(void)({ const Value t147 = out10_7715; ({ const Value t148[] = {made(SHAPE(0), {a2_7742, n3_7743})}; invoke(t147, NM(2), SITE(94), t148, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_7737, SITE(95)))) {
(void)({ const Value t149 = out10_7715; ({ const Value t150[] = {made(SHAPE(0), {element(({ const Value t151 = l_7737; ({ const Value t152[] = {Value((-1.0))}; invoke(t151, NM(54), SITE(96), t152, uint32_t(1)); }); }), 1.0), first3_7714})}; invoke(t149, NM(2), SITE(97), t150, uint32_t(1)); }); });
}
}
} else {
if (f11(Value(from3_7730), Value(to2_7731), (!equal(what_7729, TX(26)) && !equal(what_7729, TX(27))), items_7713)) {
(void)({ const Value t153 = out10_7715; ({ const Value t154[] = {made(SHAPE(0), {Value(from3_7730), what_7729}), made(SHAPE(0), {Value(to2_7731), first3_7714})}; invoke(t153, NM(2), SITE(98), t154, uint32_t(2)); }); });
}
}
}
} }
return out10_7715;
}
// profile 10522
Value f76(Value sh3_8149) { Globals& G = *now_; 
if (truthy(get(sh3_8149, NM(217), SITE(621)))) {
return get(sh3_8149, NM(217), SITE(622));
}
Value o_8150 = ({ const Value t778 = G.LEVELS_443; ({ const Value t779[] = {Value(function(w77, "", 1, {sh3_8149}, 2))}; invoke(t778, NM(16), SITE(623), t779, uint32_t(1)); }); });
{ try {
(void)({ const Value t781 = o_8150; set(sh3_8149, NM(217), t781, SITE(624)); t781; });
}
 catch (Thrown& t780) { (void)t780; 
} }
return o_8150;
}
// moveTo 11050
Value w123(const Call& c) { (void)c; Value self = c.self;  Box* cur_8470 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8467 = c.fn->held_()[1]; Box* subs_8469 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8468 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8522 = c[0]; Value y_8523 = c[1]; 
(void)(cur_8470->v = null);
(void)f117(self, x_8522, y_8523, undefined, cur_8470, subs_8469, M7_8468);
(void)({ const Value t1249 = get(own9_8467, NM(193), SITE(867)); ({ const Value t1250[] = {self, x_8522, y_8523}; invoke(t1249, NM(242), SITE(868), t1250, uint32_t(3)); }); });
return undefined;
}
// quadraticCurveTo 11063
Value w126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_8470 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8467 = c.fn->held_()[1]; Box* M7_8468 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_8469 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_8526 = c[0]; Value b_8527 = c[1]; Value x_8528 = c[2]; Value y_8529 = c[3]; 
Value o_8530 = ({ Value t1256; t1256 = ({ const Value t1257 = cur_8470->v; if (t1257.none()) goto L1255; element(t1257, (num(lengthOf(cur_8470->v, SITE(873))) - 1.0)); }); L1255: t1256; });
if (truthy(o_8530)) {
{
Value m3_8531 = f116(self, a2_8526, b_8527, M7_8468); Value e_8532 = f116(self, x_8528, y_8529, M7_8468);
if (({ Value t1258 = lengthOf(cur_8470->v, SITE(874)); less(t1258, Value(G.MOST3_464), 0); })) {
for (Walk t1259(listed({Value(0.33), Value(0.67), Value(1.0)})); t1259.next();) { Value t_8533 = t1259.now();
(void)({ const Value t1260 = cur_8470->v; ({ const Value t1261[] = {({ const Value t1262 = listed({Value(0.0), Value(1.0)}); ({ const Value t1263[] = {Value(function(w127, "", 1, {t_8533, o_8530, m3_8531, e_8532}, 2))}; invoke(t1262, NM(16), SITE(875), t1263, uint32_t(1)); }); })}; invoke(t1260, NM(2), SITE(876), t1261, uint32_t(1)); }); });
}
} else {
(void)({ const double t1264 = 1.0; set(cur_8470->v, NM(254), Value(t1264), SITE(877)); t1264; });
}
(void)({ const double t1265 = 1.0; set(cur_8470->v, NM(15), Value(t1265), SITE(878)); t1265; });
}
} else {
(void)f117(self, x_8528, y_8529, Value(1.0), cur_8470, subs_8469, M7_8468);
}
(void)({ const Value t1266 = get(own9_8467, NM(248), SITE(879)); ({ const Value t1267[] = {self, a2_8526, b_8527, x_8528, y_8529}; invoke(t1266, NM(242), SITE(880), t1267, uint32_t(5)); }); });
return undefined;
}
// function 12850
Value w214(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9255 = c.fn->held_()[0];  Value p_9289 = c[0]; Value e_9290 = c[1]; 
return ({ const Value t2643 = c2_9255; const Value t2644 = element(t2643, (truthy(e_9290) ? TX(134) : TX(135))); ({ const Value t2645[] = {({ const Value t2646[] = {element(p_9289, 0.0), element(p_9289, 3.0), Value(0.62)}; call(G.mix3_257, undefined, t2646, uint32_t(3)); }), ({ const Value t2647[] = {element(p_9289, 1.0), element(p_9289, 4.0), Value(0.62)}; call(G.mix3_257, undefined, t2647, uint32_t(3)); })}; call(t2644, t2643, t2645, uint32_t(2)); }); });
}
// gallery 16339
Value f272(Value K_9746, Value g_9747, Value after_9748) { Globals& G = *now_; 
const Value t3726 = K_9746; needObject(t3726); Value c2_9749 = get(t3726, NM(167), SITE(2433)); Value css12_9750 = get(t3726, NM(268), SITE(2434)); Value mixc17_9751 = get(t3726, NM(269), SITE(2435)); Value L3_9752 = get(t3726, NM(198), SITE(2436)); Value world_9753 = get(t3726, NM(157), SITE(2437)); Value PX_9754 = get(t3726, NM(328), SITE(2438)); Value PY_9755 = get(t3726, NM(329), SITE(2439)); Value f3_9756 = get(t3726, NM(208), SITE(2440)); Value dz_9757 = get(t3726, NM(319), SITE(2441)); double a2_9758 = ({ Value t3727 = get(g_9747, NM(78), SITE(2442)); Jmax(num(t3727), num(get(K_9746, NM(155), SITE(2443)))); }); double b_9759 = ({ Value t3728 = get(g_9747, NM(76), SITE(2444)); Jmin(num(t3728), num(get(K_9746, NM(156), SITE(2445)))); }); Value XS_9760 = ((b_9759 > a2_9758) ? ({ const Value t3729 = K_9746; ({ const Value t3730[] = {Value(a2_9758), Value(b_9759), Value(4.0)}; invoke(t3729, NM(399), SITE(2446), t3730, uint32_t(3)); }); }) : Value(array())); double n3_9761 = (num(lengthOf(XS_9760, SITE(2447))) - 1.0); Value con_9763 = ({ const Value t3731 = L3_9752; ({ const Value t3732[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t3731, NM(302), SITE(2448), t3732, uint32_t(1)); }); });
if (truthy(({ const bool t3733 = (b_9759 <= a2_9758); !t3733 ? Value(t3733) : after_9748; }))) {
return undefined;
}

if (!truthy(after_9748)) {
{
double z_9778 = 80.0; double m4_9779 = (num(f3_9756) / num(add(Value(z_9778), dz_9757))); double A3_9780 = (num(get(g_9747, NM(78), SITE(2449))) - 110.0); Value B13_9781 = add(get(g_9747, NM(76), SITE(2450)), Value(110.0)); Value sd_9782 = get(world_9753, NM(144), SITE(2451)); double xa_9784 = Jmax(A3_9780, (({ Value t3735 = get(K_9746, NM(78), SITE(2452)); (num(t3735) - (({ Value t3734 = get(K_9746, NM(78), SITE(2453)); (num(t3734) - num(get(K_9746, NM(155), SITE(2454)))); }) * 1.7)); }) - 30.0)); double xb_9785 = Jmin(num(B13_9781), num(add(({ Value t3737 = get(K_9746, NM(78), SITE(2455)); add(t3737, Value((({ Value t3736 = get(K_9746, NM(156), SITE(2456)); (num(t3736) - num(get(K_9746, NM(78), SITE(2457)))); }) * 1.7))); }), Value(30.0)))); double nn_9786 = Jmax(4.0, std::ceil(((xb_9785 - xa_9784) / 5.0)));
if ((xb_9785 <= xa_9784)) {
return undefined;
}
(void)({ const Value t3738 = c2_9749; invoke(t3738, NM(186), SITE(2458), nullptr, uint32_t(0)); });
{ double i_9790 = 0.0;
for (; (i_9790 <= nn_9786); (i_9790 = (i_9790 + 1.0))) {
{
double X_9791 = (xa_9784 + (((xb_9785 - xa_9784) * i_9790) / nn_9786));
(void)({ const Value t3740 = c2_9749; ({ const Value t3741[] = {({ const Value t3742[] = {Value(X_9791), Value(z_9778)}; call(PX_9754, undefined, t3742, uint32_t(2)); }), ({ const Value t3743[] = {({ Value t3744 = f273(Value(X_9791), world_9753); add(t3744, Value(f275(X_9791, A3_9780, g_9747, B13_9781, sd_9782))); }), Value(z_9778)}; call(PY_9755, undefined, t3743, uint32_t(2)); })}; invoke(t3740, NM(192), SITE(2459), t3741, uint32_t(2)); }); });
}
} }
for (Walk t3745(listed({Value(xb_9785), Value(xa_9784)})); t3745.next();) { Value X_9792 = t3745.now();
(void)({ const Value t3746 = c2_9749; ({ const Value t3747[] = {({ const Value t3748[] = {X_9792, Value(z_9778)}; call(PX_9754, undefined, t3748, uint32_t(2)); }), ({ const Value t3749[] = {Value((num(f273(X_9792, world_9753)) - 4.4)), Value(z_9778)}; call(PY_9755, undefined, t3749, uint32_t(2)); })}; invoke(t3746, NM(192), SITE(2460), t3747, uint32_t(2)); }); });
}
(void)({ const Value t3750 = c2_9749; invoke(t3750, NM(191), SITE(2461), nullptr, uint32_t(0)); });
(void)({ const Value t3752 = ({ const Value t3751[] = {get(K_9746, NM(397), SITE(2462))}; call(css12_9750, undefined, t3751, uint32_t(1)); }); set(c2_9749, NM(27), t3752, SITE(2463)); t3752; });
(void)({ const Value t3753 = c2_9749; invoke(t3753, NM(188), SITE(2464), nullptr, uint32_t(0)); });
(void)({ const Value t3756 = ({ const Value t3754[] = {({ const Value t3755[] = {get(K_9746, NM(49), SITE(2465)), get(K_9746, NM(397), SITE(2466)), Value(0.35)}; call(mixc17_9751, undefined, t3755, uint32_t(3)); }), Value(0.8)}; call(css12_9750, undefined, t3754, uint32_t(2)); }); set(c2_9749, NM(185), t3756, SITE(2467)); t3756; });
(void)({ const double t3757 = 0.9; set(c2_9749, NM(189), Value(t3757), SITE(2468)); t3757; });
(void)({ const Value t3758 = c2_9749; invoke(t3758, NM(190), SITE(2469), nullptr, uint32_t(0)); });
Value S37_9787 = made(SHAPE(37), {listed({construct(global(NM(402), SITE(2470)), nullptr, uint32_t(0)), (less(get(K_9746, NM(363), SITE(2471)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(402), SITE(2472)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G17_9788 = 6.5;
{ double i_9793 = std::floor((xa_9784 / G17_9788));
for (; ((i_9793 * G17_9788) < xb_9785); (i_9793 = (i_9793 + 1.0))) {
{
double X_9794 = (({ double t3761 = i_9793; (t3761 + (0.7 * num(({ const Value t3760[] = {sd_9782, Value(852.0), Value(i_9793)}; call(G.hash_260, undefined, t3760, uint32_t(3)); })))); }) * G17_9788); double up6_9795 = f275(X_9794, A3_9780, g_9747, B13_9781, sd_9782); Value q2_9796 = ({ const Value t3762[] = {sd_9782, Value(853.0), Value(i_9793)}; call(G.hash_260, undefined, t3762, uint32_t(3)); });
if (((up6_9795 < 5.0) || less(q2_9796, Value(0.62), 1))) {
continue;
}
Value k_9797 = (less(q2_9796, Value(0.42), 0) ? TX(137) : TX(142)); Value l_9798 = ({ Value t3764 = ({ Value t3763 = get(K_9746, NM(309), SITE(2473)); element(t3763, (equal(k_9797, TX(137)) ? TX(199) : k_9797)); }); element(t3764, double(i32(i_9793) & i32(3.0))); }); double T5_9799 = ((equal(k_9797, TX(137)) ? (5.0 + (5.0 * num(({ const Value t3765[] = {sd_9782, Value(854.0), Value(i_9793)}; call(G.hash_260, undefined, t3765, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t3766[] = {sd_9782, Value(854.0), Value(i_9793)}; call(G.hash_260, undefined, t3766, uint32_t(3)); }))))) * m4_9779); double u_9800 = (0.45 + (0.55 * num(({ const Value t3767[] = {sd_9782, Value(855.0), Value(i_9793)}; call(G.hash_260, undefined, t3767, uint32_t(3)); }))));
(void)({ const Value t3768 = K_9746; ({ const Value t3769[] = {element(element(S37_9787, k_9797), 0.0), l_9798, ({ const Value t3770[] = {Value(X_9794), Value(z_9778)}; call(PX_9754, undefined, t3770, uint32_t(2)); }), add(({ const Value t3771[] = {add(f273(Value(X_9794), world_9753), Value((up6_9795 * u_9800))), Value(z_9778)}; call(PY_9755, undefined, t3771, uint32_t(2)); }), Value(2.0)), Value(T5_9799)}; invoke(t3768, NM(312), SITE(2474), t3769, uint32_t(5)); }); });
}
} }
for (Keys t3772(S37_9787); t3772.next();) { Value k_9801 = t3772.now();
{
(void)({ const Value t3777 = ({ const Value t3773[] = {({ const Value t3774[] = {({ const Value t3775 = L3_9752; ({ const Value t3776[] = {element(element(S37_9787, k_9801), 1.0)}; invoke(t3775, NM(302), SITE(2475), t3776, uint32_t(1)); }); }), get(L3_9752, NM(79), SITE(2476)), Value((0.5 * (1.0 - num(get(L3_9752, NM(298), SITE(2477))))))}; call(mixc17_9751, undefined, t3774, uint32_t(3)); })}; call(css12_9750, undefined, t3773, uint32_t(1)); }); set(c2_9749, NM(27), t3777, SITE(2478)); t3777; });
(void)({ const Value t3778 = c2_9749; ({ const Value t3779[] = {element(element(S37_9787, k_9801), 0.0)}; invoke(t3778, NM(188), SITE(2479), t3779, uint32_t(1)); }); });
(void)({ const double t3780 = 0.7; set(c2_9749, NM(189), Value(t3780), SITE(2480)); t3780; });
(void)({ const Value t3782 = ({ const Value t3781[] = {get(K_9746, NM(49), SITE(2481)), Value(0.3)}; call(css12_9750, undefined, t3781, uint32_t(2)); }); set(c2_9749, NM(185), t3782, SITE(2482)); t3782; });
(void)({ const Value t3783 = c2_9749; ({ const Value t3784[] = {element(element(S37_9787, k_9801), 0.0)}; invoke(t3783, NM(190), SITE(2483), t3784, uint32_t(1)); }); });
}
}
if ((b_9759 <= a2_9758)) {
return undefined;
}
(void)f274(37.0, 0.0, 37.0, 5.4, ({ const Value t3785[] = {con_9763, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc17_9751, undefined, t3785, uint32_t(3)); }), undefined, c2_9749, n3_9761, XS_9760, PX_9754, PY_9755, css12_9750, K_9746, world_9753);
(void)f274(37.0, 5.4, 27.6, 5.3, ({ const Value t3786[] = {con_9763, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc17_9751, undefined, t3786, uint32_t(3)); }), Value(false), c2_9749, n3_9761, XS_9760, PX_9754, PY_9755, css12_9750, K_9746, world_9753);
if (less(get(L3_9752, NM(230), SITE(2484)), Value(0.01), 1)) {
{
(void)({ const Value t3788 = ({ const Value t3787[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L3_9752, NM(230), SITE(2485)))))}; call(css12_9750, undefined, t3787, uint32_t(2)); }); set(c2_9749, NM(27), t3788, SITE(2486)); t3788; });
{ double X_9802 = (std::ceil((a2_9758 / 12.0)) * 12.0);
for (; (X_9802 < b_9759); (void)(X_9802 = (X_9802 + 12.0))) {
(void)({ const Value t3790 = c2_9749; ({ const Value t3791[] = {({ const Value t3792[] = {Value(X_9802), Value(34.0)}; call(PX_9754, undefined, t3792, uint32_t(2)); }), ({ const Value t3793[] = {add(f273(Value(X_9802), world_9753), Value(5.1)), Value(34.0)}; call(PY_9755, undefined, t3793, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t3790, NM(46), SITE(2487), t3791, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f274(27.4, 5.3, 27.4, 6.3, con_9763, undefined, c2_9749, n3_9761, XS_9760, PX_9754, PY_9755, css12_9750, K_9746, world_9753);
(void)f274(27.4, 6.3, 40.0, 8.2, (less(get(K_9746, NM(363), SITE(2491)), Value(0.2), 1) ? ({ const Value t3794[] = {get(L3_9752, NM(79), SITE(2488)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_9752, NM(298), SITE(2489))))))}; call(mixc17_9751, undefined, t3794, uint32_t(3)); }) : ({ const Value t3795 = L3_9752; ({ const Value t3796[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t3795, NM(302), SITE(2490), t3796, uint32_t(1)); }); })), undefined, c2_9749, n3_9761, XS_9760, PX_9754, PY_9755, css12_9750, K_9746, world_9753);
double m3_9765 = (num(f3_9756) / num(add(Value(27.4), dz_9757))); double blur3_9766 = ((num(get(K_9746, NM(403), SITE(2492))) * m3_9765) * 0.5);
(void)({ const Value t3800 = ({ const Value t3797[] = {({ const Value t3798[] = {con_9763, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc17_9751, undefined, t3798, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t3799[] = {Value((blur3_9766 / 20.0))}; call(G.clamp4_256, undefined, t3799, uint32_t(1)); })))))}; call(css12_9750, undefined, t3797, uint32_t(2)); }); set(c2_9749, NM(27), t3800, SITE(2493)); t3800; });
(void)({ const Value t3801 = get(K_9746, NM(274), SITE(2494)); set(c2_9749, NM(185), t3801, SITE(2495)); t3801; });
(void)({ const double t3802 = 0.8; set(c2_9749, NM(189), Value(t3802), SITE(2496)); t3802; });
{ double X_9803 = (std::ceil((a2_9758 / 7.0)) * 7.0);
for (; (X_9803 <= b_9759); (void)(X_9803 = (X_9803 + 7.0))) {
{
Value x_9804 = ({ const Value t3804[] = {Value(X_9803), Value(27.4)}; call(PX_9754, undefined, t3804, uint32_t(2)); }); Value y_9805 = ({ const Value t3805[] = {f273(Value(X_9803), world_9753), Value(27.4)}; call(PY_9755, undefined, t3805, uint32_t(2)); }); double w_9806 = ((0.42 * m3_9765) + blur3_9766);
(void)({ const Value t3806 = c2_9749; invoke(t3806, NM(186), SITE(2497), nullptr, uint32_t(0)); });
(void)({ const Value t3807 = c2_9749; ({ const Value t3808[] = {Value((num(x_9804) - (w_9806 / 2.0))), Value((num(y_9805) - (5.3 * m3_9765))), Value(w_9806), Value((5.3 * m3_9765))}; invoke(t3807, NM(250), SITE(2498), t3808, uint32_t(4)); }); });
(void)({ const Value t3809 = c2_9749; invoke(t3809, NM(188), SITE(2499), nullptr, uint32_t(0)); });
if ((blur3_9766 < 5.0)) {
(void)({ const Value t3810 = c2_9749; invoke(t3810, NM(190), SITE(2500), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w272(const Call& c) { (void)c;  return Value(f272(c[0], c[1], c[2])); }
// vary 20486
Value f331(Value x2_10294, Box* seed2_10140, Value id_10208) { Globals& G = *now_; 
return ({ const Value t5063[] = {Value(0.35), Value(1.55), ({ const Value t5064[] = {({ const Value t5065[] = {seed2_10140->v, add(Value(51.0), id_10208), Value((num(x2_10294) / 6500.0))}; call(G.noise_261, undefined, t5065, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_259, undefined, t5064, uint32_t(3)); })}; call(G.mix3_257, undefined, t5063, uint32_t(3)); });
}
// function 20630
Value w342(const Call& c) { (void)c;   const double a2_10384 = num(c.fn->held_()[0]); const Value b_10385 = c.fn->held_()[1];  Value t_10386 = c[0]; 
return Value((less(Value(a2_10384), element(t_10386, 1.0), 0) && less(b_10385, element(t_10386, 0.0), 1)));
}
// function 20685
Value w359(const Call& c) { (void)c;   const Value x2_10434 = c.fn->held_()[0]; const Value len2_10433 = c.fn->held_()[1];  Value o_10435 = c[0]; 
return ({ const Value t5227 = get(o_10435, NM(468), SITE(3313)); !truthy(t5227) ? t5227 : Value(({ double t5226 = std::fabs((num(get(o_10435, NM(7), SITE(3314))) - num(x2_10434))); (t5226 < ((num(len2_10433) / 2.0) + 120.0)); })); });
}
// function 20714
Value w367(const Call& c) { (void)c;   Box* x2_10444 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10456 = c[0]; 
return ({ const Value t5245 = ({ const Value t5242 = get(q2_10456, NM(404), SITE(3322)); !truthy(t5242) ? t5242 : Value(({ Value t5241 = x2_10444->v; less(t5241, Value((num(get(q2_10456, NM(7), SITE(3323))) - 90.0)), 1); })); }); !truthy(t5245) ? t5245 : Value(({ Value t5244 = x2_10444->v; less(t5244, add(({ Value t5243 = get(q2_10456, NM(7), SITE(3324)); add(t5243, get(q2_10456, NM(59), SITE(3325))); }), Value(90.0)), 0); })); });
}
// order3 20396
Value f396(double b_10566, Box* JOURNEYS_10144, Box* seed2_10140) { Globals& G = *now_; 
Value l_10567 = ({ const Value t5347 = JOURNEYS_10144->v; ({ const Value t5348[] = {Value(function(w397, "", 2, {}, 2))}; invoke(t5347, NM(16), SITE(3431), t5348, uint32_t(1)); }); });
{ double i_10570 = (num(lengthOf(l_10567, SITE(3432))) - 1.0);
for (; (i_10570 > 0.0); (i_10570 = (i_10570 - 1.0))) {
{
double k_10571 = std::floor(({ Value t5351 = ({ const Value t5350[] = {seed2_10140->v, Value(11.0), Value(b_10566), Value(i_10570)}; call(G.hash_260, undefined, t5350, uint32_t(4)); }); (num(t5351) * (i_10570 + 1.0)); }));
(void)({ const Value t5352 = listed({element(l_10567, k_10571), element(l_10567, i_10570)}); const Value t5353 = listOf(t5352); ({ const Value t5354 = element(t5353, 0.0); put(l_10567, Value(i_10570), t5354); t5354; }); ({ const Value t5355 = element(t5353, 1.0); put(l_10567, Value(k_10571), t5355); t5355; }); t5352; });
}
} }
return l_10567;
}
// pressure 20956
double f461(Value h4_10754) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_10754)) / 288.15)), 5.25588));
}
// function 21735
Value w516(const Call& c) { (void)c;     Value a2_11144 = c[0]; Value b_11145 = c[1]; 
return Value(({ Value t6138 = element(element(get(a2_11144, NM(198), SITE(3953)), 0.0), 0.0); (num(t6138) - num(element(element(get(b_11145, NM(198), SITE(3954)), 0.0), 0.0))); }));
}
// f3 26016
Value f588(Value x_11853, Value y_11854, double c2_11850, double d_11851) { 
return listed({Value(({ double t7428 = (num(x_11853) * c2_11850); (t7428 - (num(y_11854) * d_11851)); })), Value(({ double t7429 = (num(x_11853) * d_11851); (t7429 + (num(y_11854) * c2_11850)); }))});
}
// function 26318
Value w623(const Call& c) { (void)c;     Value f3_12031 = c[0]; 
return Value((!equal(get(f3_12031, NM(57), SITE(4891)), TX(390)) && !equal(get(f3_12031, NM(57), SITE(4892)), TX(391))));
}
// disc 27250
Value f674(double R5_12356, Value S37_12357, Value ctx_12044, double turn6_12351, Value tone3_12062) { Globals& G = *now_; 
(void)({ const Value t9023 = ctx_12044; invoke(t9023, NM(35), SITE(5935), nullptr, uint32_t(0)); });
(void)({ const Value t9024 = ctx_12044; ({ const Value t9025[] = {Value(turn6_12351)}; invoke(t9024, NM(654), SITE(5936), t9025, uint32_t(1)); }); });
Value g_12358 = ({ const Value t9026 = ctx_12044; ({ const Value t9027[] = {Value(0.0), Value(R5_12356), Value(0.0), Value((-R5_12356))}; invoke(t9026, NM(300), SITE(5937), t9027, uint32_t(4)); }); });
(void)({ const Value t9028 = S37_12357; ({ const Value t9029[] = {Value(function(w675, "", 2, {g_12358, S37_12357, tone3_12062}, 2))}; invoke(t9028, NM(21), SITE(5938), t9029, uint32_t(1)); }); });
(void)({ const Value t9030 = ctx_12044; invoke(t9030, NM(186), SITE(5939), nullptr, uint32_t(0)); });
(void)({ const Value t9031 = ctx_12044; ({ const Value t9032[] = {Value(0.0), Value(0.0), Value(R5_12356), Value(0.0), Value(G.TAU12_961)}; invoke(t9031, NM(202), SITE(5940), t9032, uint32_t(5)); }); });
(void)({ const Value t9033 = g_12358; set(ctx_12044, NM(27), t9033, SITE(5941)); t9033; });
(void)({ const Value t9034 = ctx_12044; invoke(t9034, NM(188), SITE(5942), nullptr, uint32_t(0)); });
(void)({ const Value t9035 = ctx_12044; invoke(t9035, NM(190), SITE(5943), nullptr, uint32_t(0)); });
(void)({ const Value t9036 = ctx_12044; invoke(t9036, NM(40), SITE(5944), nullptr, uint32_t(0)); });
return undefined;
}
// function 33516
Value w785(const Call& c) { (void)c;     Value q2_13311 = c[0]; 
return element(q2_13311, 0.0);
}
// banana 33935
Value w812(const Call& c) { (void)c;   const Value tint4_13362 = c.fn->held_()[0]; const Value c2_13359 = c.fn->held_()[1]; const Value x_13370 = c.fn->held_()[2]; const Value y_13371 = c.fn->held_()[3];   
(void)({ const Value t11843 = ({ const Value t11842[] = {TX(703)}; call(tint4_13362, undefined, t11842, uint32_t(1)); }); set(c2_13359, NM(185), t11843, SITE(8077)); t11843; });
(void)({ const double t11844 = 0.04; set(c2_13359, NM(189), Value(t11844), SITE(8078)); t11844; });
(void)({ const Value t11845 = c2_13359; invoke(t11845, NM(186), SITE(8079), nullptr, uint32_t(0)); });
(void)({ const Value t11846 = c2_13359; ({ const Value t11847[] = {add(x_13370, Value(0.02)), add(y_13371, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t11846, NM(202), SITE(8080), t11847, uint32_t(5)); }); });
(void)({ const Value t11848 = c2_13359; invoke(t11848, NM(190), SITE(8081), nullptr, uint32_t(0)); });
return undefined;
}
// case 33965
Value w821(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value o_13368 = c.fn->held_()[3]; const Value area5_13365 = c.fn->held_()[4]; const Value line9_13363 = c.fn->held_()[5]; const Value c2_13359 = c.fn->held_()[6]; const Value w_13360 = c.fn->held_()[7];   
(void)({ double t11884 = (num(x_13370) - 0.2); double t11885 = (num(y_13371) - 0.42); f796(Value(t11884), Value(t11885), 0.42, 0.34, ({ const Value t11882[] = {({ const Value t11883 = get(o_13368, NM(177), SITE(8086)); truthy(t11883) ? t11883 : TX(712); })}; call(tint4_13362, undefined, t11882, uint32_t(1)); }), undefined, area5_13365); });
(void)f797(listed({listed({Value((num(x_13370) - 0.06)), Value((num(y_13371) - 0.08))}), listed({x_13370, y_13371}), listed({add(x_13370, Value(0.06)), Value((num(y_13371) - 0.08))})}), 0.02, undefined, line9_13363, c2_13359, w_13360);
return undefined;
}
// function 38269
Value w1030(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_14541 = c.fn->held_()[0]; const Value p_14546 = c.fn->held_()[1]; const Value T5_14536 = c.fn->held_()[2]; const Value css12_14543 = c.fn->held_()[3]; const Value I2_14558 = c.fn->held_()[4]; const Value n3_14548 = c.fn->held_()[5]; const Value r_14556 = c.fn->held_()[6]; const Value heap5_14584 = c.fn->held_()[7]; const Value c2_14542 = c.fn->held_()[8]; const Value G17_14555 = c.fn->held_()[9];   
Value V5_14671 = ({ const Value t16607[] = {get(G.IN_1416, NM(1015), SITE(10799))}; call(box10_14541, undefined, t16607, uint32_t(1)); }); const Value t16608 = listOf(get(p_14546, NM(457), SITE(10800))); Value x_14672 = element(t16608, 0.0); Value e_14673 = element(t16608, 1.0); double w_14674 = (num(e_14673) - num(x_14672));
(void)({ const Value t16609 = V5_14671; ({ const Value t16610[] = {x_14672, Value(0.0), Value(w_14674), Value(1.32), f1013(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16609, NM(250), SITE(10801), t16610, uint32_t(5)); }); });
(void)f1026(V5_14671, add(x_14672, Value(0.03)), 0.1, (w_14674 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_14556, heap5_14584);
(void)f1023(MISSING, heap5_14584, c2_14542, G17_14555, css12_14543, I2_14558, T5_14536, n3_14548);
(void)({ const Value t16611 = V5_14671; ({ const Value t16612[] = {({ const Value t16613 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t16614[] = {Value(function(w1031, "", 1, {x_14672, Value(w_14674)}, 2))}; invoke(t16613, NM(16), SITE(10802), t16614, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t16611, NM(281), SITE(10803), t16612, uint32_t(3)); }); });
(void)({ const Value t16615 = V5_14671; ({ const Value t16616[] = {Value((num(x_14672) - 0.04)), Value(1.32), Value((w_14674 + 0.08)), Value(0.06), f1013(get(T5_14536, NM(1014), SITE(10804)), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16615, NM(250), SITE(10805), t16616, uint32_t(6)); }); });
return undefined;
}
// g 38834
Value f1046(Value a2_14768, Value b_14769, Value u_14764) { 
return listed({({ Value t16828 = element(a2_14768, 0.0); add(t16828, Value((({ Value t16827 = element(b_14769, 0.0); (num(t16827) - num(element(a2_14768, 0.0))); }) * num(u_14764)))); }), ({ Value t16830 = element(a2_14768, 1.0); add(t16830, Value((({ Value t16829 = element(b_14769, 1.0); (num(t16829) - num(element(a2_14768, 1.0))); }) * num(u_14764)))); })});
}
// function 40511
Value w1194(const Call& c) { (void)c;   const Value S37_15441 = c.fn->held_()[0];  Value a2_15448 = c[0]; 
return ({ const Value t18732 = a2_15448; ({ const Value t18733[] = {TX(1129), ({ const Value t18734 = S37_15441; ({ const Value t18735[] = {Value(6.0), Value(11.0)}; invoke(t18734, NM(153), SITE(12128), t18735, uint32_t(2)); }); })}; invoke(t18732, NM(1069), SITE(12129), t18733, uint32_t(2)); }); });
}
// function 40674
Value w1227(const Call& c) { (void)c;   const Value S37_15508 = c.fn->held_()[0];  Value b_15511 = c[0]; Value i_15512 = c[1]; 
return ({ const Value t19096 = b_15511; ({ const Value t19097[] = {({ Value t19098 = add(get(S37_15508, NM(7), SITE(12366)), Value(0.8)); add(t19098, Value((num(i_15512) * 0.7))); }), get(S37_15508, NM(146), SITE(12367))}; invoke(t19096, NM(1065), SITE(12368), t19097, uint32_t(2)); }); });
}
// moonhop 41258
static Sleeper g1328(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15714 = c[0]; Value a2_15715 = c[1]; Value x_15716 = c[2]; 
double d_15717 = (less(x_15716, get(a2_15715, NM(7), SITE(13251)), 1) ? 1.0 : (-1.0));
(void)({ const double t20342 = d_15717; set(a2_15715, NM(152), Value(t20342), SITE(13252)); t20342; });
while ((((num(x_15716) - num(get(a2_15715, NM(7), SITE(13253)))) * d_15717) > 0.0)) {
{
{ double n3_15719 = 0.0;
for (; truthy(({ const bool t20346 = (n3_15719 < 600.0); !t20346 ? Value(t20346) : ({ const Value t20344 = get(S37_15714, NM(1018), SITE(13254)); ({ const Value t20345[] = {add(get(a2_15715, NM(7), SITE(13255)), Value((d_15717 * 1.7))), get(a2_15715, NM(146), SITE(13256)), get(a2_15715, NM(7), SITE(13257)), get(a2_15715, NM(146), SITE(13258))}; invoke(t20344, NM(1085), SITE(13259), t20345, uint32_t(4)); }); }); })); (n3_15719 = (n3_15719 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_15718 = 0.0;
(void)({ const Value t20347 = TX(1299); set(a2_15715, NM(151), t20347, SITE(13260)); t20347; });
while ((t_15718 < 1.0)) {
{
Value dt_15720 = (co_await Rest{undefined});
(void)(t_15718 = ({ double t20348 = t_15718; (t20348 + (num(dt_15720) / 1.5)); }));
(void)({ const Value t20349 = a2_15715; const Value t20351 = get(t20349, NM(7), SITE(13261)); const Value t20352 = add(t20351, Value(((d_15717 * 0.9) * num(dt_15720)))); set(t20349, NM(7), t20352, SITE(13262)); t20352; });
(void)({ const double t20354 = ({ double t20353 = (3.0 * t_15718); (t20353 * (1.0 - t_15718)); }); set(a2_15715, NM(668), Value(t20354), SITE(13263)); t20354; });
}
}
(void)({ const double t20355 = 0.0; set(a2_15715, NM(668), Value(t20355), SITE(13264)); t20355; });
(void)({ const Value t20356 = TX(88); set(a2_15715, NM(151), t20356, SITE(13265)); t20356; });
(void)(co_await Each{({ const Value t20357 = S37_15714; ({ const Value t20358[] = {Value(0.25)}; invoke(t20357, NM(1004), SITE(13266), t20358, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1328(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1328(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42367
static Sleeper g1459(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_16021 = c.fn->held_()[0]; const Value S37_16017 = c.fn->held_()[1]; const Value i_16022 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22791 = a2_16021; ({ const Value t22792[] = {({ Value t22793 = add(get(S37_16017, NM(7), SITE(14901)), Value(4.0)); add(t22793, Value((num(i_16022) * 0.8))); }), get(G.Z_1512, NM(149), SITE(14902))}; invoke(t22791, NM(1065), SITE(14903), t22792, uint32_t(2)); }); })});
(void)({ const double t22794 = (-1.0); set(a2_16021, NM(152), Value(t22794), SITE(14904)); t22794; });
(void)(co_await Each{({ const Value t22795 = a2_16021; ({ const Value t22796[] = {({ const Value t22797 = S37_16017; ({ const Value t22798[] = {TX(963), TX(1276), TX(817)}; invoke(t22797, NM(1066), SITE(14905), t22798, uint32_t(3)); }); }), Value(12.0), made(SHAPE(140), {(truthy(({ const Value t22799 = S37_16017; ({ const Value t22800[] = {Value(0.5)}; invoke(t22799, NM(259), SITE(14906), t22800, uint32_t(1)); }); })) ? TX(86) : ({ 0.0; undefined; }))})}; invoke(t22795, NM(1069), SITE(14907), t22796, uint32_t(3)); }); })});
co_return undefined;
}
Value w1459(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1459(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43609
Value w1600(const Call& c) { (void)c;     Value q2_16416 = c[0]; 
return Value(!truthy(get(q2_16416, NM(1007), SITE(16533))));
}
// function 43702
Value w1614(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16445 = c.fn->held_()[0];  Value a2_16448 = c[0]; Value i_16449 = c[1]; 
return ({ const Value t25584 = a2_16448; ({ const Value t25585[] = {add(Value((num(get(S37_16445, NM(7), SITE(16695))) - 2.0)), i_16449), ({ Value t25586 = get(S37_16445, NM(146), SITE(16696)); add(t25586, Value(((num(i_16449) - 1.0) * 0.12))); }), G.slow2_1506}; invoke(t25584, NM(1065), SITE(16697), t25585, uint32_t(3)); }); });
}
// poo 43903
static Sleeper g1635(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16507 = c[0]; Value d_16508 = c[1]; Value t25915 = c[2]; if (t25915.undef()) t25915 = Value(1.0); Value big4_16509 = t25915; 
(void)({ const bool t25916 = true; set(d_16508, NM(1070), Value(t25916), SITE(16922)); t25916; });
(void)({ const double t25917 = 1.0; set(d_16508, NM(920), Value(t25917), SITE(16923)); t25917; });
(void)(co_await Each{({ const Value t25918 = S37_16507; ({ const Value t25919[] = {({ const Value t25920 = S37_16507; ({ const Value t25921[] = {Value(3.0), Value(5.5)}; invoke(t25920, NM(153), SITE(16924), t25921, uint32_t(2)); }); })}; invoke(t25918, NM(1004), SITE(16925), t25919, uint32_t(1)); }); })});
Value p_16510 = ({ const Value t25922 = S37_16507; ({ const Value t25923[] = {TX(29), Value(({ Value t25924 = get(d_16508, NM(7), SITE(16926)); (num(t25924) - ((num(get(d_16508, NM(152), SITE(16927))) * 0.28) * num(big4_16509))); })), add(get(d_16508, NM(146), SITE(16928)), Value(0.05)), Value(150.0), made(SHAPE(245), {big4_16509})}; invoke(t25922, NM(1078), SITE(16929), t25923, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t25925 = S37_16507; ({ const Value t25926[] = {Value(1.0)}; invoke(t25925, NM(1004), SITE(16930), t25926, uint32_t(1)); }); })});
(void)({ const double t25927 = 0.0; set(d_16508, NM(920), Value(t25927), SITE(16931)); t25927; });
(void)(co_await Each{({ const Value t25928 = d_16508; ({ const Value t25929[] = {({ Value t25930 = get(d_16508, NM(7), SITE(16932)); add(t25930, Value((num(get(d_16508, NM(152), SITE(16933))) * 0.5))); })}; invoke(t25928, NM(1065), SITE(16934), t25929, uint32_t(1)); }); })});
(void)({ const bool t25931 = false; set(d_16508, NM(1070), Value(t25931), SITE(16935)); t25931; });
co_return p_16510;
}
Value w1635(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1635(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wash 44030
static Sleeper g1644(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16547 = c[0]; Value a2_16548 = c[1]; Value car3_16549 = c[2]; 
(void)(co_await Each{({ const Value t26105 = a2_16548; ({ const Value t26106[] = {TX(1032), ({ const Value t26107 = S37_16547; ({ const Value t26108[] = {Value(4.0), Value(9.0)}; invoke(t26107, NM(153), SITE(17058), t26108, uint32_t(2)); }); }), made(SHAPE(257), {TX(1047), Value(1.0)})}; invoke(t26105, NM(1069), SITE(17059), t26106, uint32_t(3)); }); })});
(void)({ const Value t26109 = S37_16547; ({ const Value t26110[] = {TX(1047), Value((-24.0)), a2_16548}; invoke(t26109, NM(1051), SITE(17060), t26110, uint32_t(3)); }); });
if (truthy(({ const Value t26111 = S37_16547; ({ const Value t26112[] = {Value(0.5)}; invoke(t26111, NM(259), SITE(17061), t26112, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26113 = a2_16548; ({ const Value t26114[] = {TX(230), Value(3.0), made(SHAPE(140), {TX(1121)})}; invoke(t26113, NM(1069), SITE(17062), t26114, uint32_t(3)); }); })});
}
if (truthy(({ const Value t26115 = S37_16547; ({ const Value t26116[] = {Value(0.3)}; invoke(t26115, NM(259), SITE(17063), t26116, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26117 = a2_16548; ({ const Value t26118[] = {TX(1103), Value(2.0)}; invoke(t26117, NM(1069), SITE(17064), t26118, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1644(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1644(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45309
Value w1667(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16651 = c[0]; 
return ({ const Value t26711 = a2_16651; ({ const Value t26712[] = {Value(1.0), G.slow3_1524}; invoke(t26711, NM(585), SITE(17434), t26712, uint32_t(2)); }); });
}
// function 45523
static Sleeper g1699(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16722 = c[0]; 
Value g_16723 = ({ const Value t27203 = S37_16722; ({ const Value t27204[] = {TX(1012), TX(13)}; invoke(t27203, NM(1067), SITE(17776), t27204, uint32_t(2)); }); }); Value l_16724 = ({ const Value t27205[] = {S37_16722, listed({TX(1013), TX(1236), TX(40), TX(1059), TX(1262)}), Value(4.0)}; call(G.group5_1525, undefined, t27205, uint32_t(3)); });
(void)({ const Value t27206 = TX(1283); set(g_16723, NM(58), t27206, SITE(17777)); t27206; });
(void)({ const Value t27207 = l_16724; ({ const Value t27208[] = {Value(function(w1700, "", 1, {}, 2))}; invoke(t27207, NM(21), SITE(17778), t27208, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27209 = S37_16722; ({ Arr* t27210 = array(2); t27210->push(({ const Value t27211 = g_16723; ({ const Value t27212[] = {add(get(S37_16722, NM(7), SITE(17779)), Value(2.4)), get(S37_16722, NM(146), SITE(17780))}; invoke(t27211, NM(1065), SITE(17781), t27212, uint32_t(2)); }); })); spread(t27210, ({ const Value t27213 = l_16724; ({ const Value t27214[] = {Value(function(w1701, "", 2, {S37_16722}, 2))}; invoke(t27213, NM(16), SITE(17782), t27214, uint32_t(1)); }); })); const Value t27210r = invoke(t27209, NM(305), SITE(17783), t27210->a, uint32_t(t27210->n)); keep(t27210); t27210r; }); })});
(void)({ const double t27215 = (-1.0); set(g_16723, NM(152), Value(t27215), SITE(17784)); t27215; });
(void)(co_await Each{({ const Value t27216 = S37_16722; ({ Arr* t27217 = array(2); t27217->push(({ const Value t27218 = g_16723; ({ const Value t27219[] = {TX(378), Value(3.0)}; invoke(t27218, NM(1069), SITE(17785), t27219, uint32_t(2)); }); })); spread(t27217, ({ const Value t27220 = l_16724; ({ const Value t27221[] = {Value(function(w1702, "", 1, {}, 2))}; invoke(t27220, NM(16), SITE(17786), t27221, uint32_t(1)); }); })); const Value t27217r = invoke(t27216, NM(305), SITE(17787), t27217->a, uint32_t(t27217->n)); keep(t27217); t27217r; }); })});
(void)(co_await Each{({ const Value t27222 = S37_16722; ({ Arr* t27223 = array(2); t27223->push(({ const Value t27224 = g_16723; ({ const Value t27225[] = {TX(85), Value(7.0)}; invoke(t27224, NM(1069), SITE(17788), t27225, uint32_t(2)); }); })); spread(t27223, ({ const Value t27226 = l_16724; ({ const Value t27227[] = {Value(function(w1703, "", 2, {}, 2))}; invoke(t27226, NM(16), SITE(17789), t27227, uint32_t(1)); }); })); const Value t27223r = invoke(t27222, NM(305), SITE(17790), t27223->a, uint32_t(t27223->n)); keep(t27223); t27223r; }); })});
(void)(co_await Each{({ const Value t27228 = S37_16722; ({ Arr* t27229 = array(2); t27229->push(({ const Value t27230 = g_16723; ({ const Value t27231[] = {TX(817), Value(3.0)}; invoke(t27230, NM(1069), SITE(17791), t27231, uint32_t(2)); }); })); spread(t27229, ({ const Value t27232 = l_16724; ({ const Value t27233[] = {Value(function(w1704, "", 1, {S37_16722}, 2))}; invoke(t27232, NM(16), SITE(17792), t27233, uint32_t(1)); }); })); const Value t27229r = invoke(t27228, NM(305), SITE(17793), t27229->a, uint32_t(t27229->n)); keep(t27229); t27229r; }); })});
(void)(co_await Each{({ const Value t27234 = S37_16722; ({ Arr* t27235 = array(2); t27235->push(({ const Value t27236 = g_16723; ({ const Value t27237[] = {Value(1.0)}; invoke(t27236, NM(585), SITE(17794), t27237, uint32_t(1)); }); })); spread(t27235, ({ const Value t27238 = l_16724; ({ const Value t27239[] = {Value(function(w1705, "", 1, {}, 2))}; invoke(t27238, NM(16), SITE(17795), t27239, uint32_t(1)); }); })); const Value t27235r = invoke(t27234, NM(305), SITE(17796), t27235->a, uint32_t(t27235->n)); keep(t27235); t27235r; }); })});
co_return undefined;
}
Value w1699(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1699(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bodies2 45736
Value f1735(Value L3_16833) { 
if (truthy(({ const bool t27535 = ({ Value t27534 = get(L3_16833, NM(1120), SITE(17988)); equal(t27534, get(L3_16833, NM(160), SITE(17989))); }); !t27535 ? Value(t27535) : get(L3_16833, NM(1121), SITE(17990)); }))) {
return get(L3_16833, NM(1121), SITE(17991));
}
(void)({ const Value t27536 = get(L3_16833, NM(160), SITE(17992)); set(L3_16833, NM(1120), t27536, SITE(17993)); t27536; });
Value l_16834 = Value(array());
for (Walk t27537(({ const Value t27538 = L3_16833; invoke(t27538, NM(305), SITE(17994), nullptr, uint32_t(0)); })); t27537.next();) { Value a2_16835 = t27537.now();
{
if (truthy(({ const Value t27542 = ({ const Value t27541 = ({ const Value t27540 = ({ const Value t27539 = get(a2_16835, NM(1073), SITE(17995)); truthy(t27539) ? t27539 : get(a2_16835, NM(1096), SITE(17996)); }); truthy(t27540) ? t27540 : get(a2_16835, NM(463), SITE(17997)); }); truthy(t27541) ? t27541 : Value(less(get(a2_16835, NM(668), SITE(17998)), Value(0.3), 1)); }); truthy(t27542) ? t27542 : get(a2_16835, NM(1122), SITE(17999)); }))) {
continue;
}
Value f3_16836 = f1723(a2_16835);
if (truthy(f3_16836)) {
(void)({ const Value t27543 = l_16834; ({ const Value t27544[] = {made(SHAPE(324), {a2_16835, element(f3_16836, 0.0), element(f3_16836, 1.0)})}; invoke(t27543, NM(2), SITE(18000), t27544, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t27548 = get(L3_16833, NM(997), SITE(18001)); !truthy(t27548) ? t27548 : Value(equal(({ Value t27546; t27546 = ({ const Value t27547 = get(L3_16833, NM(1074), SITE(18002)); if (t27547.none()) goto L27545; get(t27547, NM(57), SITE(18003)); }); L27545: t27546; }), TX(41))); }))) {
(void)({ const Value t27549 = l_16834; ({ const Value t27550[] = {made(SHAPE(324), {made(SHAPE(325), {Value((({ Value t27551 = get(get(L3_16833, NM(997), SITE(18004)), NM(7), SITE(18005)); (num(t27551) - (num(get(get(L3_16833, NM(997), SITE(18006)), NM(59), SITE(18007))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t27549, NM(2), SITE(18008), t27550, uint32_t(1)); }); });
}
return ({ const Value t27552 = l_16834; set(L3_16833, NM(1121), t27552, SITE(18009)); t27552; });
}
// h4 51302
Value f1826(double q2_18039, Value H6_17908, Value r_18002, double I2_18018) { Globals& G = *now_; 
return ({ const Value t29990[] = {get(H6_17908, NM(144), SITE(19644)), Value(((3200.0 + (num(get(r_18002, NM(1225), SITE(19645))) * 16.0)) + q2_18039)), Value(I2_18018)}; call(G.hash_260, undefined, t29990, uint32_t(3)); });
}
// engine 54490
Value f1864(Value p_18331, Value place9_18332, Value s2_18333) { Globals& G = *now_; if (missing(s2_18333)) s2_18333 = Value(object()); 
Value i_18334 = ({ const Value t30412[] = {place9_18332}; call(G.engineOf_120, undefined, t30412, uint32_t(1)); });
const Value t30414 = listOf(({ const Value t30413 = element(G.ENGINES_1799, i_18334); truthy(t30413) ? t30413 : listed({Value(4.0), TX(1725)}); })); Value n3_18335 = element(t30414, 0.0); Value kind3_18336 = element(t30414, 1.0); Value across3_18337 = element(t30414, 2.0); Value blower2_18338 = element(t30414, 3.0); const Value t30416 = listOf(({ const Value t30415[] = {i_18334}; call(G.engineSize_1803, undefined, t30415, uint32_t(1)); })); Value W9_18339 = element(t30416, 0.0); Value H6_18340 = element(t30416, 1.0); Value bank7_18341 = ((equal(kind3_18336, TX(1726)) || equal(kind3_18336, TX(1727))) ? Value((num(n3_18335) / 2.0)) : n3_18335); Value C6_18342 = (truthy(get(s2_18333, NM(1315), SITE(19942))) ? TX(1728) : ({ Value t30417 = listed({TX(1729), TX(1730), TX(1731)}); element(t30417, Jmod(num(i_18334), 3.0)); })); Value cover3_18343 = ({ const Value t30419 = get(s2_18333, NM(998), SITE(19943)); truthy(t30419) ? t30419 : ({ Value t30418 = listed({TX(1732), TX(1733), TX(1734), TX(1735), TX(1733)}); element(t30418, Jmod(num(i_18334), 5.0)); }); }); double a2_18344 = ((-num(W9_18339)) / 2.0); double b_18345 = (num(W9_18339) / 2.0); Value G17_18346 = ({ const Value t30420 = p_18331; ({ const Value t30421[] = {Value(0.0), Value(0.0), Value(0.0), H6_18340, listed({Value(0.0), TX(587)}), listed({Value(0.5), C6_18342}), listed({Value(1.0), TX(1736)})}; invoke(t30420, NM(271), SITE(19944), t30421, uint32_t(7)); }); });
if (!equal(get(s2_18333, NM(346), SITE(19945)), Value(0.0))) {
(void)({ const Value t30422 = p_18331; ({ const Value t30423[] = {Value(0.0), Value((num(W9_18339) * 0.62)), Value(0.5)}; invoke(t30422, NM(346), SITE(19946), t30423, uint32_t(3)); }); });
}
if (equal(kind3_18336, TX(17))) {
{
(void)({ const Value t30424 = p_18331; ({ const Value t30425[] = {Value(0.0), Value((num(H6_18340) / 2.0)), Value(0.2), G17_18346}; invoke(t30424, NM(150), SITE(19947), t30425, uint32_t(4)); }); });
{ double q2_18347 = 0.0;
for (; (q2_18347 < 9.0); (q2_18347 = (q2_18347 + 1.0))) {
(void)({ const Value t30427 = p_18331; ({ const Value t30428[] = {Value(0.0), Value((num(H6_18340) / 2.0)), Value(function(w1865, "", 1, {C6_18342}, 2)), Value((({ double t30429 = q2_18347; (t30429 * G.TAU29_1775); }) / 9.0))}; invoke(t30427, NM(463), SITE(19948), t30428, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t30430 = across3_18337; !truthy(t30430) ? t30430 : Value(equal(kind3_18336, TX(1725))); }))) {
{
(void)({ const Value t30431 = p_18331; ({ const Value t30432[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1733)}; invoke(t30431, NM(259), SITE(19949), t30432, uint32_t(2)); }); });
(void)({ const Value t30433 = p_18331; ({ const Value t30434[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G17_18346}; invoke(t30433, NM(259), SITE(19950), t30434, uint32_t(2)); }); });
(void)({ const Value t30435 = p_18331; ({ const Value t30436[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1737)}; invoke(t30435, NM(259), SITE(19951), t30436, uint32_t(2)); }); });
(void)({ const Value t30437 = p_18331; ({ const Value t30438[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_18343, Value(1.0), Value(0.025)}; invoke(t30437, NM(165), SITE(19952), t30438, uint32_t(7)); }); });
(void)({ const Value t30439 = p_18331; ({ const Value t30440[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK5_1789}; invoke(t30439, NM(150), SITE(19953), t30440, uint32_t(4)); }); });
(void)({ const Value t30441 = p_18331; ({ const Value t30442[] = {TX(1738), TX(1739)}; invoke(t30441, NM(253), SITE(19954), t30442, uint32_t(2)); }); });
for (Walk t30443(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t30443.next();) { const Value t30444 = listOf(t30443.now()); Value u_18350 = element(t30444, 0.0); Value v_18351 = element(t30444, 1.0); Value r_18352 = element(t30444, 2.0);
{
(void)({ const Value t30445 = p_18331; ({ const Value t30446[] = {u_18350, v_18351, r_18352, TX(1740)}; invoke(t30445, NM(150), SITE(19955), t30446, uint32_t(4)); }); });
(void)({ const Value t30447 = p_18331; ({ const Value t30448[] = {u_18350, v_18351, Value((num(r_18352) * 0.35)), G.BLACK5_1789, Value(0.0)}; invoke(t30447, NM(150), SITE(19956), t30448, uint32_t(5)); }); });
}
}
(void)({ const Value t30449 = get(p_18331, NM(7), SITE(19957)); invoke(t30449, NM(186), SITE(19958), nullptr, uint32_t(0)); });
(void)({ const Value t30450 = get(p_18331, NM(7), SITE(19959)); ({ const Value t30451[] = {Value((-0.07)), Value(0.12)}; invoke(t30450, NM(193), SITE(19960), t30451, uint32_t(2)); }); });
(void)({ const Value t30452 = get(p_18331, NM(7), SITE(19961)); ({ const Value t30453[] = {Value((-0.155)), Value(0.25)}; invoke(t30452, NM(192), SITE(19962), t30453, uint32_t(2)); }); });
(void)({ const Value t30454 = get(p_18331, NM(7), SITE(19963)); ({ const Value t30455[] = {Value(0.05), Value(0.32)}; invoke(t30454, NM(192), SITE(19964), t30455, uint32_t(2)); }); });
(void)({ const Value t30456 = get(p_18331, NM(7), SITE(19965)); ({ const Value t30457[] = {Value(0.175), Value(0.29)}; invoke(t30456, NM(192), SITE(19966), t30457, uint32_t(2)); }); });
(void)({ const Value t30458 = get(p_18331, NM(7), SITE(19967)); ({ const Value t30459[] = {Value(0.07), Value(0.12)}; invoke(t30458, NM(192), SITE(19968), t30459, uint32_t(2)); }); });
(void)({ const Value t30460 = p_18331; ({ const Value t30461[] = {TX(1741), Value(0.012)}; invoke(t30460, NM(274), SITE(19969), t30461, uint32_t(2)); }); });
(void)({ const Value t30462 = p_18331; ({ const Value t30463[] = {TX(1742), (truthy(get(s2_18333, NM(1316), SITE(19970))) ? TX(1743) : G.RUST_1785)}; invoke(t30462, NM(253), SITE(19971), t30463, uint32_t(2)); }); });
(void)({ const Value t30464 = p_18331; ({ const Value t30465[] = {TX(1744), TX(1736)}; invoke(t30464, NM(253), SITE(19972), t30465, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t30466 = p_18331; ({ const Value t30467[] = {listed({listed({Value((a2_18344 + 0.1)), Value(0.0)}), listed({Value((b_18345 - 0.08)), Value(0.0)}), listed({Value((b_18345 - 0.03)), Value(0.1)}), listed({Value((a2_18344 + 0.03)), Value(0.1)})}), TX(1733)}; invoke(t30466, NM(259), SITE(19973), t30467, uint32_t(2)); }); });
if (equal(kind3_18336, TX(1745))) {
{
{ double q2_18353 = 0.0;
for (; less(Value(q2_18353), n3_18335, 0); (q2_18353 = (q2_18353 + 1.0))) {
{
double X_18354 = ((a2_18344 + 0.07) + (({ double t30469 = q2_18353; (t30469 * (num(W9_18339) - 0.14)); }) / num(n3_18335)));
(void)({ const Value t30470 = p_18331; ({ const Value t30471[] = {Value(X_18354), Value(0.1), Value((((num(W9_18339) - 0.14) / num(n3_18335)) - 0.012)), Value(0.32), G17_18346, Value(1.0), Value(0.04)}; invoke(t30470, NM(165), SITE(19974), t30471, uint32_t(7)); }); });
(void)({ const Value t30472 = p_18331; ({ const Value t30473[] = {Value((X_18354 + (((num(W9_18339) - 0.14) / num(n3_18335)) / 2.0))), Value(0.26), Value(0.035), TX(1746)}; invoke(t30472, NM(150), SITE(19975), t30473, uint32_t(4)); }); });
}
} }
(void)({ const Value t30474 = p_18331; ({ const Value t30475[] = {Value(a2_18344), Value(0.13), Value(0.07), Value(0.26), C6_18342}; invoke(t30474, NM(165), SITE(19976), t30475, uint32_t(5)); }); });
(void)({ const Value t30476 = p_18331; ({ const Value t30477[] = {Value((a2_18344 + 0.06)), Value(0.42), Value((num(W9_18339) - 0.16)), Value(0.04), TX(1736)}; invoke(t30476, NM(165), SITE(19977), t30477, uint32_t(5)); }); });
}
} else {
if (equal(kind3_18336, TX(1727))) {
{
(void)({ const Value t30478 = p_18331; ({ const Value t30479[] = {Value(a2_18344), Value(0.1), W9_18339, Value(0.13), G17_18346, Value(1.0), Value(0.02)}; invoke(t30478, NM(165), SITE(19978), t30479, uint32_t(7)); }); });
{ double q2_18355 = 0.0;
for (; less(Value(q2_18355), bank7_18341, 0); (q2_18355 = (q2_18355 + 1.0))) {
(void)({ const Value t30481 = p_18331; ({ const Value t30482[] = {Value(((a2_18344 + 0.03) + (({ double t30483 = q2_18355; (t30483 * (num(W9_18339) - 0.06)); }) / num(bank7_18341)))), Value(0.12), Value((((num(W9_18339) - 0.06) / num(bank7_18341)) - 0.02)), Value(0.09), cover3_18343, Value(1.0), Value(0.015)}; invoke(t30481, NM(165), SITE(19979), t30482, uint32_t(7)); }); });
} }
(void)({ const Value t30484 = p_18331; ({ const Value t30485[] = {Value((a2_18344 + 0.02)), Value(0.23), Value((num(W9_18339) - 0.06)), Value(0.06), TX(1740)}; invoke(t30484, NM(165), SITE(19980), t30485, uint32_t(5)); }); });
(void)({ const Value t30486 = p_18331; ({ const Value t30487[] = {glue({TX(278), Value((a2_18344 + 0.05)), TX(1747), Value((b_18345 - 0.07)), TX(1748)}), TX(1736)}; invoke(t30486, NM(253), SITE(19981), t30487, uint32_t(2)); }); });
if (((equal(n3_18335, Value(6.0)) || equal(i_18334, Value(22.0))) || equal(i_18334, Value(30.0)))) {
{
(void)({ const Value t30488 = p_18331; ({ const Value t30489[] = {Value((b_18345 - 0.06)), Value(0.32), Value(0.1), TX(1735)}; invoke(t30488, NM(150), SITE(19982), t30489, uint32_t(4)); }); });
{ double e_18356 = 0.0;
for (; (e_18356 < 7.0); (e_18356 = (e_18356 + 1.0))) {
(void)({ const Value t30491 = p_18331; ({ const Value t30492[] = {listed({listed({Value((b_18345 - 0.06)), Value(0.32)}), listed({Value(((b_18345 - 0.06) + (std::cos((({ double t30493 = e_18356; (t30493 * G.TAU29_1775); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t30494 = e_18356; (t30494 * G.TAU29_1775); }) / 7.0)) * 0.09)))})}), G.BLACK5_1789, Value(0.01)}; invoke(t30491, NM(210), SITE(19983), t30492, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_18336, TX(1726))) {
{
(void)({ const Value t30495 = p_18331; ({ const Value t30496[] = {Value((a2_18344 + 0.02)), Value(0.1), Value((num(W9_18339) - 0.05)), Value(0.17), G17_18346}; invoke(t30495, NM(165), SITE(19984), t30496, uint32_t(5)); }); });
(void)({ const Value t30497 = p_18331; ({ const Value t30498[] = {listed({listed({Value((a2_18344 + 0.03)), Value(0.27)}), listed({Value((b_18345 - 0.05)), Value(0.27)}), listed({Value((b_18345 - 0.03)), Value(0.42)}), listed({Value((a2_18344 + 0.02)), Value(0.42)})}), C6_18342}; invoke(t30497, NM(259), SITE(19985), t30498, uint32_t(2)); }); });
{ double q2_18357 = 0.0;
for (; less(Value(q2_18357), bank7_18341, 0); (q2_18357 = (q2_18357 + 1.0))) {
{
double X_18358 = ((a2_18344 + 0.07) + (({ double t30500 = q2_18357; (t30500 * (num(W9_18339) - 0.15)); }) / num(bank7_18341)));
(void)({ const Value t30501 = p_18331; ({ const Value t30502[] = {glue({TX(278), Value(X_18358), TX(1749), Value((X_18358 + 0.02)), TX(1750), Value((X_18358 + 0.05)), TX(1751)}), Value(0.0), G.RUST_1785, Value(0.035)}; invoke(t30501, NM(253), SITE(19986), t30502, uint32_t(4)); }); });
}
} }
(void)({ const Value t30503 = p_18331; ({ const Value t30504[] = {Value((a2_18344 + 0.02)), Value(0.42), Value((num(W9_18339) - 0.07)), Value(0.065), cover3_18343, Value(1.0), Value(0.02)}; invoke(t30503, NM(165), SITE(19987), t30504, uint32_t(7)); }); });
(void)({ const Value t30505 = p_18331; ({ const Value t30506[] = {listed({listed({Value((a2_18344 + 0.06)), Value(0.465)}), listed({Value((b_18345 - 0.09)), Value(0.465)})}), TX(1752), Value(0.01)}; invoke(t30505, NM(210), SITE(19988), t30506, uint32_t(3)); }); });
if (less(n3_18335, Value(8.0), 1)) {
{
{ double q2_18359 = 0.0;
for (; less(Value(q2_18359), bank7_18341, 0); (q2_18359 = (q2_18359 + 1.0))) {
(void)({ const Value t30508 = p_18331; ({ const Value t30509[] = {glue({TX(278), Value(((a2_18344 + 0.06) + (({ double t30510 = q2_18359; (t30510 * (num(W9_18339) - 0.16)); }) / num(bank7_18341)))), TX(1753), Value(((a2_18344 + 0.06) + (({ double t30511 = q2_18359; (t30511 * (num(W9_18339) - 0.16)); }) / num(bank7_18341)))), TX(1754), Value(((a2_18344 + 0.1) + (({ double t30512 = q2_18359; (t30512 * (num(W9_18339) - 0.16)); }) / num(bank7_18341)))), TX(1755)}), Value(0.0), TX(1735), Value(0.035)}; invoke(t30508, NM(253), SITE(19989), t30509, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t30513 = p_18331; ({ const Value t30514[] = {Value((a2_18344 + 0.1)), Value(0.485), Value((num(W9_18339) - 0.24)), Value(0.035), TX(1736)}; invoke(t30513, NM(165), SITE(19990), t30514, uint32_t(5)); }); });
(void)({ const Value t30515 = p_18331; ({ const Value t30516[] = {Value((a2_18344 + (num(W9_18339) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_18334, Value(0.0)) ? TX(1733) : TX(1735))}; invoke(t30515, NM(252), SITE(19991), t30516, uint32_t(5)); }); });
}
}
if (truthy(blower2_18338)) {
{
(void)({ const Value t30517 = p_18331; ({ const Value t30518[] = {Value((a2_18344 + 0.05)), Value(0.5), Value((num(W9_18339) - 0.18)), Value(0.17), TX(1735), Value(1.0), Value(0.02)}; invoke(t30517, NM(165), SITE(19992), t30518, uint32_t(7)); }); });
{ double e_18360 = 0.0;
for (; (e_18360 < 6.0); (e_18360 = (e_18360 + 1.0))) {
(void)({ const Value t30520 = p_18331; ({ const Value t30521[] = {listed({listed({Value(((a2_18344 + 0.08) + (e_18360 * 0.06))), Value(0.51)}), listed({Value(((a2_18344 + 0.08) + (e_18360 * 0.06))), Value(0.66)})}), TX(1730), Value(0.008)}; invoke(t30520, NM(210), SITE(19993), t30521, uint32_t(3)); }); });
} }
(void)({ const Value t30522 = p_18331; ({ const Value t30523[] = {Value((a2_18344 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED7_1790}; invoke(t30522, NM(165), SITE(19994), t30523, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t30524 = p_18331; ({ const Value t30525[] = {Value((a2_18344 + 0.02)), Value(0.1), Value((num(W9_18339) - 0.05)), Value(0.28), G17_18346}; invoke(t30524, NM(165), SITE(19995), t30525, uint32_t(5)); }); });
{ double q2_18361 = 0.0;
for (; (q2_18361 < Jmax(1.0, num(bank7_18341))); (q2_18361 = (q2_18361 + 1.0))) {
{
double X_18362 = ((a2_18344 + 0.05) + (({ double t30527 = q2_18361; (t30527 * (num(W9_18339) - 0.12)); }) / num(bank7_18341)));
(void)({ const Value t30528 = p_18331; ({ const Value t30529[] = {glue({TX(278), Value((X_18362 + 0.02)), TX(1756), Value((X_18362 + 0.03)), TX(1757), Value(((X_18362 + 0.05) + (less(bank7_18341, Value(2.0), 1) ? 0.03 : 0.0))), TX(1758)}), Value(0.0), (truthy(get(s2_18333, NM(1316), SITE(19996))) ? TX(1743) : G.RUST_1785), Value(0.035)}; invoke(t30528, NM(253), SITE(19997), t30529, uint32_t(4)); }); });
}
} }
(void)({ const Value t30530 = p_18331; ({ const Value t30531[] = {Value((a2_18344 + 0.02)), Value(0.38), Value((num(W9_18339) - 0.05)), Value(0.11), TX(1737)}; invoke(t30530, NM(165), SITE(19998), t30531, uint32_t(5)); }); });
(void)({ const Value t30532 = p_18331; ({ const Value t30533[] = {Value((a2_18344 + 0.03)), Value(0.49), Value((num(W9_18339) - 0.08)), Value(0.075), cover3_18343, Value(1.0), Value(0.025)}; invoke(t30532, NM(165), SITE(19999), t30533, uint32_t(7)); }); });
(void)({ const Value t30534 = p_18331; ({ const Value t30535[] = {listed({listed({Value((a2_18344 + 0.08)), Value(0.545)}), listed({Value((b_18345 - 0.12)), Value(0.545)})}), TX(1752), Value(0.01)}; invoke(t30534, NM(210), SITE(20000), t30535, uint32_t(3)); }); });
{ double q2_18363 = 0.0;
for (; less(Value(q2_18363), bank7_18341, 0); (q2_18363 = (q2_18363 + 1.0))) {
(void)({ const Value t30537 = p_18331; ({ const Value t30538[] = {Value(((a2_18344 + 0.06) + (({ double t30539 = q2_18363; (t30539 * (num(W9_18339) - 0.12)); }) / num(bank7_18341)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK5_1789, Value(0.0)}; invoke(t30537, NM(165), SITE(20001), t30538, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t30540 = p_18331; ({ const Value t30541[] = {Value(a2_18344), Value(0.12), Value(0.035), Value(0.26), TX(1736)}; invoke(t30540, NM(165), SITE(20002), t30541, uint32_t(5)); }); });
(void)({ const Value t30542 = p_18331; ({ const Value t30543[] = {Value((b_18345 - 0.005)), Value(0.17), Value(0.065), TX(1740)}; invoke(t30542, NM(150), SITE(20003), t30543, uint32_t(4)); }); });
(void)({ const Value t30544 = p_18331; ({ const Value t30545[] = {Value((b_18345 - 0.005)), Value(0.17), Value(0.02), G.BLACK5_1789, Value(0.0)}; invoke(t30544, NM(150), SITE(20004), t30545, uint32_t(5)); }); });
if ((!equal(kind3_18336, TX(1727)) && !equal(kind3_18336, TX(1745)))) {
{
(void)({ const Value t30546 = p_18331; ({ const Value t30547[] = {Value(b_18345), Value(0.34), Value(0.035), TX(1740)}; invoke(t30546, NM(150), SITE(20005), t30547, uint32_t(4)); }); });
(void)({ const Value t30548 = p_18331; ({ const Value t30549[] = {listed({listed({Value((b_18345 + 0.05)), Value(0.16)}), listed({Value((b_18345 + 0.03)), Value(0.35)})}), TX(1741), Value(0.014)}; invoke(t30548, NM(210), SITE(20006), t30549, uint32_t(3)); }); });
}
}
return undefined;
}
Value w1864(const Call& c) { (void)c;  return Value(f1864(c[0], c[1], c[2])); }
// pt 55506
Value f1896(Value X_18511, Value v_18512, Value PX_18459, Value z_18465, Value m3_18466, Value PY_18460, Value world_18461) { 
return listed({({ const Value t31151[] = {X_18511, z_18465}; call(PX_18459, undefined, t31151, uint32_t(2)); }), Value(({ Value t31152 = f1887(X_18511, PY_18460, world_18461, z_18465); (num(t31152) - (num(v_18512) * num(m3_18466))); }))});
}
// at15 55599
Value f1905(Value X_18584, Value v_18585, Value PX_18459, Value z_18465, Value m3_18466, Value PY_18460, Value world_18461) { 
return listed({({ const Value t31188[] = {X_18584, z_18465}; call(PX_18459, undefined, t31188, uint32_t(2)); }), Value(({ Value t31189 = f1887(X_18584, PY_18460, world_18461, z_18465); (num(t31189) - (num(v_18585) * num(m3_18466))); }))});
}
// function 56177
Value w1949(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_18922 = c.fn->held_()[0]; const double s0_18923 = num(c.fn->held_()[1]); const Value c2_18845 = c.fn->held_()[2]; const Value PX_18846 = c.fn->held_()[3]; const Value PY_18847 = c.fn->held_()[4]; const Value H6_18855 = c.fn->held_()[5];  const Value t31722 = listOf(c[0]); Value x_18924 = element(t31722, 0.0); Value o_18925 = element(t31722, 1.0); Value i_18926 = c[1]; 
Value X_18927 = add(x_18924, Value((({ double t31724 = (num(x_18924) - num(get(m3_18922, NM(134), SITE(20708)))); (t31724 < (({ Value t31723 = get(m3_18922, NM(135), SITE(20709)); (num(t31723) - num(get(m3_18922, NM(134), SITE(20710)))); }) / 2.0)); }) ? (-s0_18923) : s0_18923))); Value z_18928 = add(Value(G.OURS_265), o_18925);
(void)({ const Value t31725 = c2_18845; const Value t31726 = element(t31725, (truthy(i_18926) ? TX(134) : TX(135))); ({ const Value t31727[] = {({ const Value t31728[] = {X_18927, z_18928}; call(PX_18846, undefined, t31728, uint32_t(2)); }), ({ const Value t31729[] = {({ const Value t31730[] = {X_18927}; call(H6_18855, undefined, t31730, uint32_t(1)); }), z_18928}; call(PY_18847, undefined, t31729, uint32_t(2)); })}; call(t31726, t31725, t31727, uint32_t(2)); }); });
return undefined;
}
// some2 56426
Value f1979(Value f3_19163, bool uniform_19083, Value Q6_19074, Value M7_19075) { 
return (uniform_19083 ? ({ const Value t32075[] = {element(Q6_19074, 0.0)}; call(f3_19163, undefined, t32075, uint32_t(1)); }) : ({ const Value t32076 = Q6_19074; ({ const Value t32077[] = {Value(function(w1980, "", 2, {M7_19075, f3_19163}, 2))}; invoke(t32076, NM(56), SITE(20916), t32077, uint32_t(1)); }); }));
}
// grey_ 57104
Value f2055(Value v_19639) { Globals& G = *now_; 
(void)(v_19639 = ({ const Value t32979[] = {v_19639, Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t32979, uint32_t(3)); }));
return element(({ const Value t32980[] = {listed({v_19639, v_19639, v_19639})}; call(G.lab_1926, undefined, t32980, uint32_t(1)); }), 0.0);
}
// sideStreets 59516
Value f2137(Value za_20657, Value zb_20658, Value Ha_20659, Value Hb_20660, Box* near13_20079, Value box10_19936, Box* right_19970, Box* c2_19935, Box* tone3_20035, Box* line9_20031, Box* L3_19992, Box* airy2_20033, Box* PX_19971, Box* PY_19972, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965, Box* frost_20025, Box* snowy7_20024, Box* white2_19986, Box* ground5_20028, Value st4_19938, Box* here3_19963) { Globals& G = *now_; 
for (Walk t35677(near13_20079->v); t35677.next();) { Value i_20661 = t35677.now();
{
if (!equal(get(i_20661, NM(57), SITE(23021)), TX(248))) {
continue;
}
Value p_20662 = f2135(get(i_20661, NM(78), SITE(23022)), za_20657, zb_20658, Ha_20659, Hb_20660, PX_19971, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
if (((({ double t35679 = ({ Value t35678 = element(element(p_20662, 1.0), 0.0); Jmax(num(t35678), num(element(element(p_20662, 2.0), 0.0))); }); less(Value(t35679), get(box10_19936, NM(7), SITE(23023)), 0); }) || less(Value(({ Value t35680 = element(element(p_20662, 0.0), 0.0); Jmin(num(t35680), num(element(element(p_20662, 3.0), 0.0))); })), right_19970->v, 1)) || ({ Value t35681 = element(element(p_20662, 2.0), 1.0); less(t35681, element(element(p_20662, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t35682 = c2_19935->v; invoke(t35682, NM(186), SITE(23024), nullptr, uint32_t(0)); });
(void)({ const Value t35683 = c2_19935->v; ({ Arr* t35684 = array(1); spread(t35684, element(p_20662, 0.0)); const Value t35684r = invoke(t35683, NM(193), SITE(23025), t35684->a, uint32_t(t35684->n)); keep(t35684); t35684r; }); });
{ double e_20663 = 1.0;
for (; (e_20663 < 4.0); (e_20663 = (e_20663 + 1.0))) {
(void)({ const Value t35686 = c2_19935->v; ({ Arr* t35687 = array(1); spread(t35687, element(p_20662, e_20663)); const Value t35687r = invoke(t35686, NM(192), SITE(23026), t35687->a, uint32_t(t35687->n)); keep(t35687); t35687r; }); });
} }
(void)({ const Value t35688 = c2_19935->v; invoke(t35688, NM(191), SITE(23027), nullptr, uint32_t(0)); });
if (less(za_20657, Value(60.5), 1)) {
{
Value g_20664 = ({ const Value t35689 = c2_19935->v; ({ const Value t35690[] = {Value(0.0), Value(({ Value t35691 = element(element(p_20662, 0.0), 1.0); Jmin(num(t35691), num(element(element(p_20662, 1.0), 1.0))); })), Value(0.0), Value(({ Value t35692 = element(element(p_20662, 2.0), 1.0); Jmax(num(t35692), num(element(element(p_20662, 3.0), 1.0))); }))}; invoke(t35689, NM(300), SITE(23028), t35690, uint32_t(4)); }); });
(void)({ const Value t35693 = g_20664; ({ const Value t35694[] = {Value(0.0), ({ const Value t35695[] = {f2386(za_20657, f2134(frost_20025, L3_19992, snowy7_20024, white2_19986), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963)}; call(G.css2_1915, undefined, t35695, uint32_t(1)); })}; invoke(t35693, NM(45), SITE(23029), t35694, uint32_t(2)); }); });
(void)({ const Value t35696 = g_20664; ({ const Value t35697[] = {Value(1.0), ({ const Value t35698[] = {(less(zb_20658, Value(60.0), 1) ? f2386(zb_20658, f2134(frost_20025, L3_19992, snowy7_20024, white2_19986), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963) : f2134(frost_20025, L3_19992, snowy7_20024, white2_19986))}; call(G.css2_1915, undefined, t35698, uint32_t(1)); })}; invoke(t35696, NM(45), SITE(23030), t35697, uint32_t(2)); }); });
(void)({ const Value t35699 = g_20664; set(c2_19935->v, NM(27), t35699, SITE(23031)); t35699; });
}
} else {
(void)({ Value t35702 = c2_19935->v; ({ const Value t35701 = ({ const Value t35700[] = {f2134(frost_20025, L3_19992, snowy7_20024, white2_19986)}; call(G.css2_1915, undefined, t35700, uint32_t(1)); }); set(t35702, NM(27), t35701, SITE(23032)); t35701; }); });
}
(void)({ const Value t35703[] = {Value(function(w2138, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; call(G.plain_525, undefined, t35703, uint32_t(1)); });
(void)({ const Value t35704 = c2_19935->v; invoke(t35704, NM(186), SITE(23033), nullptr, uint32_t(0)); });
(void)({ const Value t35705 = c2_19935->v; ({ Arr* t35706 = array(1); spread(t35706, element(p_20662, 0.0)); const Value t35706r = invoke(t35705, NM(193), SITE(23034), t35706->a, uint32_t(t35706->n)); keep(t35706); t35706r; }); });
(void)({ const Value t35707 = c2_19935->v; ({ Arr* t35708 = array(1); spread(t35708, element(p_20662, 3.0)); const Value t35708r = invoke(t35707, NM(192), SITE(23035), t35708->a, uint32_t(t35708->n)); keep(t35708); t35708r; }); });
(void)({ const Value t35709 = c2_19935->v; ({ Arr* t35710 = array(1); spread(t35710, element(p_20662, 1.0)); const Value t35710r = invoke(t35709, NM(193), SITE(23036), t35710->a, uint32_t(t35710->n)); keep(t35710); t35710r; }); });
(void)({ const Value t35711 = c2_19935->v; ({ Arr* t35712 = array(1); spread(t35712, element(p_20662, 2.0)); const Value t35712r = invoke(t35711, NM(192), SITE(23037), t35712->a, uint32_t(t35712->n)); keep(t35712); t35712r; }); });
(void)({ Value t35716 = c2_19935->v; ({ const Value t35715 = ({ const Value t35713[] = {({ const Value t35714[] = {line9_20031->v, get(L3_19992->v, NM(79), SITE(23038)), Value(0.3)}; call(G.mixc2_1916, undefined, t35714, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2384(za_20657, st4_19938, here3_19963)))))}; call(G.css2_1915, undefined, t35713, uint32_t(2)); }); set(t35716, NM(185), t35715, SITE(23039)); t35715; }); });
(void)({ const double t35717 = 1.0; set(c2_19935->v, NM(189), Value(t35717), SITE(23040)); t35717; });
(void)({ const Value t35718 = c2_19935->v; invoke(t35718, NM(190), SITE(23041), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rivers 59712
Value f2154(Value n3_20787, Value Y2_20788, Value x02_20789, double N8_20790, double SP__20791, Box* SP_20037, Value world_19937, Box* land2_19953, Box* PX_19971, Box* PY_19972, Value box10_19936, Box* right_19970, Box* water5_20051, Value seaAt_20048, Box* f3_19956, Box* dz_19948, Box* WX_19993, Box* s2_19958, Box* carX_19966, Value FRONT3_20078, Box* c2_19935, Box* tone3_20035, Box* frost_20025, Box* L3_19992, Box* yh_19968, Box* H0_19965, Box* snowy7_20024, Box* white2_19986, Box* ground5_20028, Box* RG_19949, Box* airy2_20033, Value st4_19938, Box* here3_19963) { Globals& G = *now_; if (missing(SP__20791)) SP__20791 = num(SP_20037->v); 
if (truthy(get(get(world_19937, NM(79), SITE(23163)), NM(999), SITE(23164)))) {
return undefined;
}
for (Walk t36006(({ const Value t36007 = get(land2_19953->v, NM(1421), SITE(23165)); truthy(t36007) ? t36007 : Value(array()); })); t36006.next();) { Value b_20792 = t36006.now();
{
Value under__20793 = Value(function(w2155, "under_", 1, {x02_20789, Value(SP__20791), Value(N8_20790), Y2_20788}, 0));
if (less(get(b_20792, NM(485), SITE(23166)), Value(15.0), 0)) {
continue;
}
double mid5_20794 = (num(({ Value t36008 = get(b_20792, NM(78), SITE(23167)); add(t36008, get(b_20792, NM(76), SITE(23168))); })) / 2.0); Value E2_20796 = ({ const Value t36009 = listed({Value((num(n3_20787) - 1.0)), n3_20787, add(n3_20787, Value(1.0)), add(n3_20787, Value(2.0))}); ({ const Value t36010[] = {Value(function(w2157, "", 1, {FRONT3_20078, Value(mid5_20794), Value(reinterpret_cast<uint64_t>(land2_19953), 0), b_20792, Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), world_19937, Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0)}, 2))}; invoke(t36009, NM(16), SITE(23169), t36010, uint32_t(1)); }); }); const Value t36011 = listOf(E2_20796); Value far7_20797 = element(t36011, 0.0); Value a2_20798 = element(t36011, 1.0); Value e_20799 = element(t36011, 2.0);
if (((((!truthy(a2_20798) || !truthy(e_20799)) || ({ Value t36012 = element(e_20799, 1.0); less(t36012, add(element(a2_20798, 1.0), Value(2.0)), 0); })) || ({ double t36014 = ({ Value t36013 = element(a2_20798, 0.0); Jmax(num(t36013), num(element(e_20799, 0.0))); }); (t36014 < (num(get(box10_19936, NM(7), SITE(23170))) - 300.0)); })) || ({ double t36016 = ({ Value t36015 = element(a2_20798, 0.0); Jmin(num(t36015), num(element(e_20799, 0.0))); }); less(Value(t36016), add(right_19970->v, Value(300.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t36017 = water5_20051->v; !truthy(t36017) ? t36017 : Value(f2404(Value(mid5_20794), land2_19953, world_19937, RG_19949)); }))) {
continue;
}
double turn7_20800 = ((less(({ const Value t36018[] = {Value(double(i32(num(get(b_20792, NM(78), SITE(23171)))) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t36018, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0); bool tip2_20802 = (!truthy(far7_20797) || equal(n3_20787, Value(4.0)));
double gone_2_20803 = 0.0; double deep__20804 = 0.0;
if (truthy(({ const bool t36019 = !tip2_20802; !t36019 ? Value(t36019) : far7_20797; }))) {
{ double q2_20833 = 7.0; Value was_20834 = Value(0.0);
for (; (q2_20833 >= 1.0); (q2_20833 = (q2_20833 - 1.0))) {
{
Value p__20835 = ({ double t36021 = (num(n3_20787) - 1.0); f2158(Value(t36021), Value((q2_20833 / 8.0)), E2_20796, n3_20787, land2_19953, b_20792, turn7_20800, f3_19956, dz_19948, WX_19993, FRONT3_20078); }); Value v2_20836 = ({ const Value t36022[] = {p__20835}; call(under__20793, undefined, t36022, uint32_t(1)); });
if (less(v2_20836, Value(0.0), 2)) {
{
(void)(gone_2_20803 = ((q2_20833 < 7.0) ? (1.0 - (({ double t36024 = q2_20833; (t36024 + (truthy(was_20834) ? ({ double t36023 = (-num(v2_20836)); (t36023 / (num(was_20834) - num(v2_20836))); }) : 0.0)); }) / 8.0)) : 0.0));
break;
}
}
(void)(was_20834 = v2_20836);
(void)(gone_2_20803 = (1.0 - (q2_20833 / 8.0)));
if (truthy(p__20835)) {
(void)(deep__20804 = ({ double t36026 = deep__20804; Jmax(t36026, ({ double t36025 = (4.0 * num(v2_20836)); (t36025 / num(element(p__20835, 2.0))); })); }));
}
}
} }
}
double share9_20805 = 0.0;
if (less(n3_20787, Value((num(lengthOf(G.Z3_1984, SITE(23172))) - 1.0)), 3)) {
{ double q2_20837 = 1.0; double k2_20838 = (num(lengthOf(G.Z3_1984, SITE(23173))) - 1.0);
for (; (q2_20837 < 8.0); (q2_20837 = (q2_20837 + 1.0))) {
{
Value p__20839 = f2158(Value(k2_20838), Value((q2_20837 / 8.0)), E2_20796, n3_20787, land2_19953, b_20792, turn7_20800, f3_19956, dz_19948, WX_19993, FRONT3_20078);
if (!truthy(p__20839)) {
{
(void)(share9_20805 = (share9_20805 + (1.0 / 7.0)));
continue;
}
}
Value X_20840 = add(s2_19958->v, Value((({ double t36028 = (num(element(p__20839, 0.0)) - num(carX_19966->v)); (t36028 * num(add(FRONT3_20078, dz_19948->v))); }) / num(f3_19956->v))));
(void)(share9_20805 = ({ double t36037 = share9_20805; (t36037 + (num(({ const Value t36029[] = {Value((({ double t36036 = (({ Value t36035 = element(p__20839, 1.0); (num(t36035) - f2366(Value(({ Value t36034 = ({ const Value t36030 = world_19937; ({ const Value t36031[] = {X_20840}; invoke(t36030, NM(42), SITE(23174), t36031, uint32_t(1)); }); }); (num(t36034) - num(({ const Value t36032 = land2_19953->v; ({ const Value t36033[] = {X_20840, Value(30.0)}; invoke(t36032, NM(338), SITE(23175), t36033, uint32_t(2)); }); }))); })), FRONT3_20078, yh_19968, H0_19965, f3_19956, dz_19948)); }) * 4.0); (t36036 / num(element(p__20839, 2.0))); }) / 1.5))}; call(G.clamp4_256, undefined, t36029, uint32_t(1)); })) / 7.0)); }));
}
} }
}
double hide__20806 = (less(n3_20787, Value(8.0), 1) ? 0.0 : ({ Value t36040 = ({ const Value t36038[] = {Value(gone_2_20803), Value(0.2), Value(0.4)}; call(G.ease_259, undefined, t36038, uint32_t(3)); }); Jmax(num(t36040), num(({ const Value t36039[] = {Value(deep__20804), Value(1.6), Value(3.6)}; call(G.ease_259, undefined, t36039, uint32_t(3)); }))); })); double over23_20807 = ((tip2_20802 || !truthy(far7_20797)) ? 0.0 : (less(n3_20787, Value(7.0), 0) ? 0.12 : ({ double t36044 = ((1.0 - hide__20806) * num(({ const Value t36041[] = {Value((gone_2_20803 + 0.3)), Value(0.5), Value(0.7)}; call(G.clamp4_256, undefined, t36041, uint32_t(3)); }))); Jmin(t36044, (((({ Value t36042 = get(G.ROCK_1986, NM(78), SITE(23177)); equal(t36042, get(b_20792, NM(78), SITE(23178))); }) && ({ Value t36043 = get(G.ROCK_1986, NM(730), SITE(23179)); equal(t36043, Value((num(n3_20787) - 1.0))); })) && less(get(G.ROCK_1986, NM(573), SITE(23180)), Value(0.0), 1)) ? (0.45 * (1.0 - num(get(G.ROCK_1986, NM(573), SITE(23176))))) : 1.0)); }))); double show__20808 = (1.0 - num(({ const Value t36045[] = {Value(share9_20805), Value(0.25), Value(0.5)}; call(G.ease_259, undefined, t36045, uint32_t(3)); }))); Value at__20809 = Value(function(w2160, "at_", 1, {n3_20787, E2_20796, Value(reinterpret_cast<uint64_t>(land2_19953), 0), b_20792, Value(turn7_20800), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(WX_19993), 0), FRONT3_20078}, 2));
if ((show__20808 < 0.02)) {
continue;
}
Box* from__20810 = box(Value((-over23_20807)));
if (truthy(({ const Value t36048 = ({ const Value t36047 = ({ const Value t36046 = far7_20797; !truthy(t36046) ? t36046 : Value(less(n3_20787, Value(4.0), 1)); }); !truthy(t36047) ? t36047 : Value(less(n3_20787, Value(9.0), 0)); }); !truthy(t36048) ? t36048 : Value(equal(get(G.ROCK_1986, NM(153), SITE(23181)), n3_20787)); }))) {
{

{ double q2_20846 = 11.0;
for (; ((q2_20846 / 16.0) > (-over23_20807)); (q2_20846 = (q2_20846 - 1.0))) {
if (truthy(f2161((q2_20846 / 16.0), at__20809, n3_20787, E2_20796, land2_19953, b_20792, turn7_20800, f3_19956, dz_19948, WX_19993, FRONT3_20078))) {
{
double lo_20847 = (q2_20846 / 16.0); double hi_20848 = (lo_20847 + (1.0 / 16.0));
{ double k2_20849 = 0.0;
for (; (k2_20849 < 6.0); (k2_20849 = (k2_20849 + 1.0))) {
{
double m3_20850 = (({ double t36051 = lo_20847; (t36051 + hi_20848); }) / 2.0);
if (truthy(f2161(m3_20850, at__20809, n3_20787, E2_20796, land2_19953, b_20792, turn7_20800, f3_19956, dz_19948, WX_19993, FRONT3_20078))) {
(void)(lo_20847 = m3_20850);
} else {
(void)(hi_20848 = m3_20850);
}
}
} }
(void)(from__20810->v = Value(hi_20848));
break;
}
}
} }
}
}
(void)({ Value t36053 = G.ROCK_1986; ({ const Value t36052 = get(b_20792, NM(78), SITE(23182)); set(t36053, NM(78), t36052, SITE(23183)); t36052; }); });
(void)({ const Value t36054 = n3_20787; set(G.ROCK_1986, NM(730), t36054, SITE(23184)); t36054; });
(void)({ Value t36056 = G.ROCK_1986; ({ const Value t36055 = from__20810->v; set(t36056, NM(573), t36055, SITE(23185)); t36055; }); });
double hide_20811 = Jmax(hide__20806, num(({ const Value t36057[] = {add(from__20810->v, Value(over23_20807)), Value(0.0), Value(0.15)}; call(G.ease_259, undefined, t36057, uint32_t(3)); })));
Value T6_20812 = listed({from__20810->v});
{ double q2_20851 = (-7.0);
for (; (q2_20851 <= 8.0); (q2_20851 = (q2_20851 + 1.0))) {
if (({ double t36059 = (q2_20851 / 8.0); less(Value(t36059), add(element(T6_20812, 0.0), Value(0.02)), 1); })) {
(void)({ const Value t36060 = T6_20812; ({ const Value t36061[] = {Value((q2_20851 / 8.0))}; invoke(t36060, NM(2), SITE(23186), t36061, uint32_t(1)); }); });
}
} }
Value l_20813 = ({ Arr* t36062 = array(3); t36062->push(f2160(Value((num(element(T6_20812, 0.0)) - 0.06)), n3_20787, E2_20796, land2_19953, b_20792, turn7_20800, f3_19956, dz_19948, WX_19993, FRONT3_20078)); spread(t36062, ({ const Value t36063 = T6_20812; ({ const Value t36064[] = {at__20809}; invoke(t36063, NM(16), SITE(23187), t36064, uint32_t(1)); }); })); t36062->push(f2160(Value(1.06), n3_20787, E2_20796, land2_19953, b_20792, turn7_20800, f3_19956, dz_19948, WX_19993, FRONT3_20078)); Value{t36062}; });
(void)({ const Value t36066 = l_20813; const Value t36067 = Value(0.0); Value t36065 = element(t36066, t36067); if (!truthy(t36065)) { t36065 = ({ const Value t36068 = element(l_20813, 1.0); ({ const Value t36069[] = {Value(function(w2163, "", 2, {l_20813}, 2))}; invoke(t36068, NM(16), SITE(23188), t36069, uint32_t(1)); }); }); put(t36066, t36067, t36065); } t36065; });
(void)({ const Value t36071 = l_20813; const Value t36072 = Value((num(lengthOf(l_20813, SITE(23189))) - 1.0)); Value t36070 = element(t36071, t36072); if (!truthy(t36070)) { t36070 = ({ const Value t36073 = element(l_20813, (num(lengthOf(l_20813, SITE(23190))) - 2.0)); ({ const Value t36074[] = {Value(function(w2164, "", 2, {l_20813}, 2))}; invoke(t36073, NM(16), SITE(23191), t36074, uint32_t(1)); }); }); put(t36071, t36072, t36070); } t36070; });

Value was__20815 = get(c2_19935->v, NM(30), SITE(23192));
(void)({ Value t36076 = c2_19935->v; ({ const double t36075 = (num(was__20815) * show__20808); set(t36076, NM(30), Value(t36075), SITE(23193)); t36075; }); });
if (equal(get(get(world_19937, NM(79), SITE(23194)), NM(50), SITE(23195)), TX(43))) {
{
(void)f2165(2.4, 0.3, l_20813, T6_20812, tip2_20802, hide_20811, from__20810, b_20792, n3_20787, c2_19935);
(void)({ Value t36082 = c2_19935->v; ({ const Value t36081 = ({ const Value t36077[] = {({ Value t36080 = f2153(n3_20787, FRONT3_20078); f2386(t36080, f2382(({ const Value t36078 = L3_19992->v; ({ const Value t36079[] = {listed({Value(158.0), Value(155.0), Value(143.0)})}; invoke(t36078, NM(302), SITE(23196), t36079, uint32_t(1)); }); }), Value(0.5), snowy7_20024, white2_19986), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963); })}; call(G.css2_1915, undefined, t36077, uint32_t(1)); }); set(t36082, NM(27), t36081, SITE(23197)); t36081; }); });
(void)({ const Value t36083[] = {Value(function(w2167, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; call(G.plain_525, undefined, t36083, uint32_t(1)); });
}
}
(void)f2165(1.0, 0.0, l_20813, T6_20812, tip2_20802, hide_20811, from__20810, b_20792, n3_20787, c2_19935);
(void)({ Value t36098 = c2_19935->v; ({ const Value t36097 = ({ const Value t36084[] = {({ const Value t36085[] = {f2386(f2153(n3_20787, FRONT3_20078), undefined, ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), (truthy(({ const Value t36091 = WX_19993->v; !truthy(t36091) ? t36091 : Value(less(get(WX_19993->v, NM(1454), SITE(23204)), Value(1.02), 1)); })) ? ({ const Value t36086[] = {({ const Value t36087[] = {get(L3_19992->v, NM(308), SITE(23198)), get(L3_19992->v, NM(49), SITE(23199)), Value(0.2)}; call(G.mixc2_1916, undefined, t36087, uint32_t(3)); }), ({ const Value t36088 = L3_19992->v; ({ const Value t36089[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t36088, NM(302), SITE(23200), t36089, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_19993->v, NM(1454), SITE(23201))) - 1.0)))}; call(G.mixc2_1916, undefined, t36086, uint32_t(3)); }) : ({ const Value t36090[] = {get(L3_19992->v, NM(308), SITE(23202)), get(L3_19992->v, NM(49), SITE(23203)), Value(0.2)}; call(G.mixc2_1916, undefined, t36090, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t36092[] = {Value((num(({ const Value t36096 = ({ Value t36094; t36094 = ({ const Value t36095 = WX_19993->v; if (t36095.none()) goto L36093; get(t36095, NM(1454), SITE(23205)); }); L36093: t36094; }); truthy(t36096) ? t36096 : Value(1.0); })) - 1.0))}; call(G.clamp4_256, undefined, t36092, uint32_t(1)); })))))}; call(G.mixc2_1916, undefined, t36085, uint32_t(3)); })}; call(G.css2_1915, undefined, t36084, uint32_t(1)); }); set(t36098, NM(27), t36097, SITE(23206)); t36097; }); });
(void)({ const Value t36099[] = {Value(function(w2168, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; call(G.plain_525, undefined, t36099, uint32_t(1)); });
(void)({ const Value t36100 = was__20815; set(c2_19935->v, NM(30), t36100, SITE(23207)); t36100; });
}
}
return undefined;
}
// r 59934
Value f2178(double n3_20962, Value world_19937, Box* i_20946) { Globals& G = *now_; 
return ({ const Value t36457[] = {get(world_19937, NM(144), SITE(23405)), Value((940.0 + n3_20962)), i_20946->v}; call(G.hash_260, undefined, t36457, uint32_t(3)); });
}
// plate6 61974
Value f2317(Value X_21971, Value a2_21972, Value b_21973, Value town2_21974, Value pin_21975, bool US3_21933, Value world_19937, Box* c2_19935, Box* board10_20177, Value z_21934, Box* L3_19992, Value txt_21938, Box* PX_19971, Value box10_19936, Box* right_19970, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Value hot4_21932, Box* PY_19972, Box* smear_20036, Box* line9_20031, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
if (!f2313(X_21971, 90.0, PX_19971, z_21934, box10_19936, right_19970, carX_19966, s2_19958, f3_19956, dz_19948)) {
return undefined;
}
Value q2_21976 = f2314(X_21971, L3_19992, hot4_21932); Value B14_21977 = (US3_21933 ? null : f739(world_19937, X_21971, town2_21974));
(void)({ Value t39351 = c2_19935->v; ({ const Value t39350 = ({ const Value t39349[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t39349, uint32_t(2)); }); set(t39351, NM(26), t39350, SITE(25124)); t39350; }); });
Value wa_21978 = get(({ const Value t39352 = c2_19935->v; ({ const Value t39353[] = {a2_21972}; invoke(t39352, NM(28), SITE(25125), t39353, uint32_t(1)); }); }), NM(29), SITE(25126)); double W9_21979 = (({ Value t39356 = add(wa_21978, Value((truthy(pin_21975) ? 20.0 : 0.0))); Jmax(num(t39356), (truthy(b_21973) ? (num(get(({ const Value t39354 = c2_19935->v; ({ const Value t39355[] = {b_21973}; invoke(t39354, NM(28), SITE(25127), t39355, uint32_t(1)); }); }), NM(29), SITE(25128))) * 0.92) : 0.0)); }) + 14.0); double H6_21980 = (truthy(b_21973) ? 30.0 : 18.0); Value ink2_21981 = (truthy(B14_21977) ? (truthy(get(B14_21977, NM(245), SITE(25131))) ? get(B14_21977, NM(274), SITE(25129)) : ({ const Value t39357[] = {get(B14_21977, NM(274), SITE(25130)), G.BLACK7_1994, Value((0.5 * (1.0 - num(q2_21976))))}; call(G.mixc2_1916, undefined, t39357, uint32_t(3)); })) : G.WHITE9_1991); const Value t39366 = listOf(({ Value t39364 = ({ const Value t39358[] = {(US3_21933 ? ({ const Value t39359[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_21976}; call(G.mixc2_1916, undefined, t39359, uint32_t(3)); }) : (truthy(B14_21977) ? (truthy(get(B14_21977, NM(245), SITE(25135))) ? get(B14_21977, NM(188), SITE(25132)) : ({ const Value t39360[] = {({ const Value t39361[] = {get(B14_21977, NM(188), SITE(25133)), G.BLACK7_1994, Value(0.8)}; call(G.mixc2_1916, undefined, t39361, uint32_t(3)); }), get(B14_21977, NM(188), SITE(25134)), q2_21976}; call(G.mixc2_1916, undefined, t39360, uint32_t(3)); })) : ({ const Value t39362[] = {get(L3_19992->v, NM(79), SITE(25136)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc2_1916, undefined, t39362, uint32_t(3)); })))}; call(G.css2_1915, undefined, t39358, uint32_t(1)); }); Value t39365 = ({ const Value t39363[] = {(truthy(B14_21977) ? get(B14_21977, NM(233), SITE(25137)) : G.WHITE9_1991), Value(((truthy(B14_21977) ? 0.9 : 0.55) * num(q2_21976)))}; call(G.css2_1915, undefined, t39363, uint32_t(2)); }); f2310(X_21971, z_21934, Value(1.7), Value(W9_21979), Value(H6_21980), t39364, t39365, Value((truthy(B14_21977) ? 1.5 : 1.0)), f3_19956, dz_19948, PX_19971, PY_19972, world_19937, smear_20036, line9_20031, c2_19935, carX_19966, s2_19958, yh_19968, H0_19965); })); Value x_21982 = element(t39366, 0.0); Value y_21983 = element(t39366, 1.0); Value ax2_21984 = (truthy(pin_21975) ? add(x_21982, Value(10.0)) : x_21982);
(void)({ Value t39368 = (truthy(b_21973) ? Value((num(y_21983) - 2.0)) : add(y_21983, Value(4.0))); f2315(a2_21972, ax2_21984, t39368, ({ const Value t39367[] = {ink2_21981, (truthy(B14_21977) ? Value(1.0) : q2_21976)}; call(G.css2_1915, undefined, t39367, uint32_t(2)); }), Value(12.0), undefined, c2_19935); });
if (truthy(pin_21975)) {
(void)({ Value t39370 = c2_19935->v; double t39371 = ((num(ax2_21984) - (num(wa_21978) / 2.0)) - 13.0); double t39372 = (num(y_21983) - 6.4); f1785(t39370, t39371, t39372, ({ const Value t39369[] = {ink2_21981, (truthy(B14_21977) ? Value(1.0) : q2_21976)}; call(G.css2_1915, undefined, t39369, uint32_t(2)); })); });
}
if (truthy(b_21973)) {
(void)({ Value t39375 = add(y_21983, Value(11.0)); f2315(b_21973, x_21982, t39375, ({ const Value t39373[] = {(truthy(B14_21977) ? ink2_21981 : ({ const Value t39374[] = {get(G.C_30, NM(576), SITE(25138))}; call(G.hex3_1914, undefined, t39374, uint32_t(1)); })), (truthy(B14_21977) ? Value(0.88) : q2_21976)}; call(G.css2_1915, undefined, t39373, uint32_t(2)); }), Value(11.0), Value(500.0), c2_19935); });
}
(void)({ const double t39376 = 1.0; set(c2_19935->v, NM(30), Value(t39376), SITE(25139)); t39376; });
return undefined;
}
// function 62168
Value w2336(const Call& c) { (void)c;     Value v2_22096 = c[0]; 
return Value(double(i32(num(v2_22096)) | i32(0.0)));
}
// function 62246
Value w2345(const Call& c) { (void)c;   const Value st4_19938 = c.fn->held_()[0]; Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_20198 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_20197 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_20186 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_20199 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine5_20202 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t39791 = st4_19938; ({ const Value t39792[] = {c2_19935->v, myX_20198->v, carY_20197->v, me_20186->v, pitch_20199->v, mine5_20202->v}; invoke(t39791, NM(1075), SITE(25410), t39792, uint32_t(6)); }); });
}
// go4 58414
Value f2400(Value K_22435, Value paint4_22432, Value mk_22433) { 
return ({ const Value t40401[] = {K_22435, ({ Value t40403; t40403 = ({ const Value t40404 = mk_22433; if (t40404.none()) goto L40402; ({ const Value t40405[] = {K_22435}; call(t40404, undefined, t40405, uint32_t(1)); }); }); L40402: t40403; })}; call(paint4_22432, undefined, t40401, uint32_t(2)); });
}
// function 62887
Value w2507(const Call& c) { Globals& G = *now_; (void)c;   const Value p_22997 = c.fn->held_()[0]; const double half6_23000 = num(c.fn->held_()[1]); const Value air_22904 = c.fn->held_()[2];  Value m3_23001 = c[0]; Value o_23002 = c[1]; 
return Value(Jmin(num(m3_23001), num(({ const Value t41185[] = {Value(({ double t41187 = ((({ double t41186 = std::fabs((num(element(o_23002, 0.0)) - num(p_22997))); (t41186 - num(element(o_23002, 1.0))); }) - half6_23000) - 5.0); (t41187 / (truthy(air_22904) ? 2.0 : 8.0)); }))}; call(G.clamp4_256, undefined, t41185, uint32_t(1)); }))));
}
// function 63939
Value w2513(const Call& c) { (void)c;   const Value K_23017 = c.fn->held_()[0]; const Value R5_23023 = c.fn->held_()[1]; const double d_23034 = num(c.fn->held_()[2]);  Value z_23035 = c[0]; 
return listed({({ const Value t41372 = K_23017; ({ const Value t41373[] = {({ Value t41378 = ({ const Value t41374 = R5_23023; ({ const Value t41375[] = {z_23035}; invoke(t41374, NM(122), SITE(26461), t41375, uint32_t(1)); }); }); add(t41378, Value(((d_23034 * num(({ const Value t41376 = R5_23023; ({ const Value t41377[] = {z_23035}; invoke(t41376, NM(4), SITE(26462), t41377, uint32_t(1)); }); }))) / 2.0))); }), z_23035}; invoke(t41372, NM(328), SITE(26463), t41373, uint32_t(2)); }); }), ({ const Value t41379 = K_23017; ({ const Value t41380[] = {({ const Value t41381 = get(K_23017, NM(79), SITE(26464)); ({ const Value t41382[] = {({ Value t41387 = ({ const Value t41383 = R5_23023; ({ const Value t41384[] = {z_23035}; invoke(t41383, NM(122), SITE(26465), t41384, uint32_t(1)); }); }); add(t41387, Value(((d_23034 * num(({ const Value t41385 = R5_23023; ({ const Value t41386[] = {z_23035}; invoke(t41385, NM(4), SITE(26466), t41386, uint32_t(1)); }); }))) / 2.0))); }), z_23035}; invoke(t41381, NM(54), SITE(26467), t41382, uint32_t(2)); }); }), z_23035}; invoke(t41379, NM(329), SITE(26468), t41380, uint32_t(2)); }); })});
}
// strata 67712
Value f2607(Value K_23636, Value z_23637, Value i0_23638, Value N8_23639, Value x02_23640, Value dx_23641, Value SP_23642, Value Y_23643, Value want_23644, Value bands_23645, double al_23646, double wave_23647) { Globals& G = *now_; if (missing(al_23646)) al_23646 = 1.0; if (missing(wave_23647)) wave_23647 = 1.0; 
const Value t42602 = K_23636; needObject(t42602); Value c2_23648 = get(t42602, NM(167), SITE(27214)); Value css12_23649 = get(t42602, NM(268), SITE(27215)); Value sd_23650 = get(get(K_23636, NM(157), SITE(27216)), NM(144), SITE(27217)); Value W9_23651 = get(K_23636, NM(157), SITE(27218)); double m3_23652 = ({ Value t42603 = get(K_23636, NM(208), SITE(27219)); (num(t42603) / num(add(z_23637, get(K_23636, NM(319), SITE(27220))))); });
(void)({ const Value t42604[] = {N8_23639, Value(function(w2608, "", 1, {W9_23651, i0_23638, dx_23641, want_23644}, 2)), Value(function(w2609, "", 2, {c2_23648, x02_23640, SP_23642, Y_23643, K_23636, bands_23645, z_23637, Value(wave_23647), Value(m3_23652), sd_23650, i0_23638, dx_23641, css12_23649, Value(al_23646)}, 2))}; call(G.runs_2266, undefined, t42604, uint32_t(3)); });
return undefined;
}
// function 75600
Value w2806(const Call& c) { (void)c;   const Value c2_24989 = c.fn->held_()[0]; const Value x_25008 = c.fn->held_()[1]; const double m3_25009 = num(c.fn->held_()[2]); const Value PY_25001 = c.fn->held_()[3]; const Value base10_25010 = c.fn->held_()[4]; const double z_25004 = num(c.fn->held_()[5]);  const Value t45621 = listOf(c[0]); Value a2_25019 = element(t45621, 0.0); Value h4_25020 = element(t45621, 1.0); Value i_25021 = c[1]; 
return ({ const Value t45622 = c2_24989; const Value t45623 = element(t45622, (truthy(i_25021) ? TX(134) : TX(135))); ({ const Value t45624[] = {add(x_25008, Value(((num(a2_25019) * 1000.0) * m3_25009))), ({ const Value t45625[] = {add(base10_25010, Value(((num(h4_25020) - 1000.0) * 1.12))), Value(z_25004)}; call(PY_25001, undefined, t45625, uint32_t(2)); })}; call(t45623, t45622, t45624, uint32_t(2)); }); });
}
// function 76011
Value w2830(const Call& c) { (void)c;   const double X_25241 = num(c.fn->held_()[0]);  Value q2_25253 = c[0]; 
return Value(((equal(get(q2_25253, NM(57), SITE(29300)), TX(79)) && less(Value(X_25241), add(get(q2_25253, NM(78), SITE(29301)), Value(70.0)), 1)) && (X_25241 < (num(get(q2_25253, NM(76), SITE(29302))) - 90.0))));
}
// function 77368
Value w2900(const Call& c) { (void)c;     Value q2_25742 = c[0]; 
return Value((truthy(get(q2_25742, NM(1333), SITE(29939))) ? 1.0 : 0.0));
}
// function 79456
Value w2952(const Call& c) { (void)c;     Value q2_26218 = c[0]; 
return ({ const Value t48030 = get(q2_26218, NM(1609), SITE(30511)); truthy(t48030) ? t48030 : Value(0.0); });
}
// over11 79511
Value f2955(Value K_26235, Value n3_26236, Value z_26237, Value i0_26238, Value N8_26239, Value x02_26240, Value dx_26241, Value SP_26242, Value Y_26243) { Globals& G = *now_; 
(void)({ const Value t48098 = G.view5_2598; ({ const Value t48099[] = {K_26235, n3_26236, z_26237, i0_26238, N8_26239, x02_26240, dx_26241, SP_26242, Y_26243}; invoke(t48098, NM(516), SITE(30551), t48099, uint32_t(9)); }); });
Value A3_26244 = ({ Value t48100 = get(K_26235, NM(405), SITE(30552)); element(t48100, get(K_26235, NM(406), SITE(30553))); }); Value B13_26245 = ({ Value t48101 = get(K_26235, NM(405), SITE(30554)); element(t48101, get(K_26235, NM(408), SITE(30555))); });
if (truthy(({ const bool t48102 = equal(z_26237, Value(15000.0)); !t48102 ? Value(t48102) : f2956(TX(2097), A3_26244, B13_26245); }))) {
(void)f2932(K_26235);
}
if (truthy(({ const Value t48103 = element(G.FIELD3_2624, z_26237); !truthy(t48103) ? t48103 : f2956(TX(2098), A3_26244, B13_26245); }))) {
(void)f2937(K_26235, z_26237, i0_26238, N8_26239, x02_26240, dx_26241, SP_26242, Y_26243);
}
if (truthy(({ const bool t48104 = ((equal(z_26237, Value(150.0)) || equal(z_26237, Value(95.0))) || equal(z_26237, Value(68.0))); !t48104 ? Value(t48104) : f2956(TX(2099), A3_26244, B13_26245); }))) {
(void)f2943(K_26235, z_26237, i0_26238, N8_26239, x02_26240, dx_26241, SP_26242, Y_26243);
}
if (truthy(({ const bool t48105 = (((equal(z_26237, Value(1800.0)) || equal(z_26237, Value(900.0))) || equal(z_26237, Value(480.0))) || equal(z_26237, Value(260.0))); !t48105 ? Value(t48105) : f2956(TX(1884), A3_26244, B13_26245); }))) {
(void)({ const Value t48106[] = {K_26235, z_26237, i0_26238, N8_26239, x02_26240, dx_26241, SP_26242, Y_26243}; call(G.skyline3_6855, undefined, t48106, uint32_t(8)); });
}
return undefined;
}
Value w2955(const Call& c) { (void)c;  return Value(f2955(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// thicket2 85355
Value f3041(Value K_26998, Value n3_26999, Value z_27000, Value i0_27001, Value N8_27002, Value x02_27003, Value dx_27004, Value SP_27005, Value Y_27006) { Globals& G = *now_; 
const Value t49779 = K_26998; needObject(t49779); Value c2_27007 = get(t49779, NM(167), SITE(31382)); Value css12_27008 = get(t49779, NM(268), SITE(31383)); Value L3_27009 = get(t49779, NM(198), SITE(31384)); Value PY_27010 = get(t49779, NM(329), SITE(31385)); Value land2_27011 = get(t49779, NM(79), SITE(31386)); Value world_27012 = get(t49779, NM(157), SITE(31387)); Value f3_27013 = get(t49779, NM(208), SITE(31388)); Value dz_27014 = get(t49779, NM(319), SITE(31389)); double m3_27015 = (num(f3_27013) / num(add(z_27000, dz_27014))); Value q2_27016 = element(get(land2_27011, NM(778), SITE(31390)), n3_26999); Value base10_27017 = ({ const Value t49780[] = {Value(0.0), z_27000}; call(PY_27010, undefined, t49780, uint32_t(2)); }); Value col_27018 = ({ const Value t49781 = K_26998; ({ const Value t49782[] = {z_27000, ({ const Value t49783 = L3_27009; ({ const Value t49784[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t49783, NM(302), SITE(31391), t49784, uint32_t(1)); }); })}; invoke(t49781, NM(318), SITE(31392), t49782, uint32_t(2)); }); }); Value foot_2_27019 = ({ const Value t49785 = K_26998; ({ const Value t49786[] = {z_27000, ({ const Value t49787 = K_26998; ({ const Value t49788[] = {({ const Value t49789 = L3_27009; ({ const Value t49790[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t49789, NM(302), SITE(31393), t49790, uint32_t(1)); }); }), G.BLACK14_2768, Value(0.2)}; invoke(t49787, NM(269), SITE(31394), t49788, uint32_t(3)); }); })}; invoke(t49785, NM(318), SITE(31395), t49786, uint32_t(2)); }); });
Box* l_27020 = box(Value(array()));

{ double i_27023 = 0.0;
for (; less(Value(i_27023), N8_27002, 0); (i_27023 = (i_27023 + 1.0))) {
{
Value h4_27024 = ({ Value t49794 = get(q2_27016, NM(209), SITE(31396)); element(t49794, ({ const Value t49792 = land2_27011; ({ const Value t49793[] = {n3_26999, f3_27013, add(i0_27001, Value(i_27023))}; invoke(t49792, NM(1420), SITE(31397), t49793, uint32_t(3)); }); })); }); double X_27025 = (num(add(i0_27001, Value(i_27023))) * num(dx_27004));
if ((less(h4_27024, Value(0.2), 1) && less(({ Value t49797 = ({ const Value t49795[] = {K_26998, Value(X_27025), TX(2135)}; call(G.share5_2802, undefined, t49795, uint32_t(3)); }); add(t49797, ({ const Value t49796[] = {K_26998, Value(X_27025), TX(2136)}; call(G.share5_2802, undefined, t49796, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t49798 = l_27020->v; ({ const Value t49799[] = {listed({add(x02_27003, Value((i_27023 * num(SP_27005)))), ({ const Value t49800[] = {add(h4_27024, Value(({ Value t49804 = element(G.WALL2_2803, z_27000); (num(t49804) * ({ double t49803 = (0.55 + (0.5 * num(({ const Value t49801[] = {get(world_27012, NM(144), SITE(31398)), add(Value(1640.0), n3_26999), Value((num(add(i0_27001, Value(i_27023))) / 5.0))}; call(G.noise_261, undefined, t49801, uint32_t(3)); })))); (t49803 + (0.22 * num(({ const Value t49802[] = {get(world_27012, NM(144), SITE(31399)), Value(1641.0), add(i0_27001, Value(i_27023)), n3_26999}; call(G.hash_260, undefined, t49802, uint32_t(4)); })))); })); }))), z_27000}; call(PY_27010, undefined, t49800, uint32_t(2)); })})}; invoke(t49798, NM(2), SITE(31400), t49799, uint32_t(1)); }); });
} else {
(void)f3042(l_27020, c2_27007, base10_27017, css12_27008, col_27018, K_26998, L3_27009, z_27000, foot_2_27019, m3_27015);
}
}
} }
(void)f3042(l_27020, c2_27007, base10_27017, css12_27008, col_27018, K_26998, L3_27009, z_27000, foot_2_27019, m3_27015);
return undefined;
}
// function 89855
Value w3144(const Call& c) { (void)c;     Value __28039 = c[0]; Value e_28040 = c[1]; 
return listed({listed({Value((6.0 + (num(e_28040) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_28040) * 4.0))), Value(5.1)})});
}
// tree 92599
Value w3185(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_28292 = c.fn->held_()[0]; const double X_28294 = num(c.fn->held_()[1]); const double z_28295 = num(c.fn->held_()[2]);  Value x_28325 = c[0]; Value dz_28326 = c[1]; Value w_28327 = c[2]; Value h4_28328 = c[3]; Value sd_28329 = c[4]; 
return ({ const Value t52712 = U2_28292; ({ const Value t52713[] = {TX(589), add(Value(X_28294), x_28325), add(Value(z_28295), dz_28326), w_28327, h4_28328, sd_28329, get(G.TOWER2_2998, NM(296), SITE(33118))}; invoke(t52712, NM(1081), SITE(33119), t52713, uint32_t(7)); }); });
}
// function 93320
Value w3257(const Call& c) { (void)c;   const Value K_28713 = c.fn->held_()[0]; const Value Q6_28714 = c.fn->held_()[1]; const double S37_28729 = num(c.fn->held_()[2]); const Value st4_28715 = c.fn->held_()[3];   
return f3226(K_28713, Q6_28714, 51.0, 1.15, 9.0, (0.5 * S37_28729), 1.0, st4_28715);
}
// function 93432
Value w3283(const Call& c) { (void)c;   const Value K_28892 = c.fn->held_()[0]; const Value Q6_28893 = c.fn->held_()[1]; const Value U2_28894 = c.fn->held_()[2]; const double X_28899 = num(c.fn->held_()[3]); const Value i_28897 = c.fn->held_()[4];   
return f3289(K_28892, Q6_28893, U2_28894, Value(X_28899), i_28897);
}
// function 93436
Value w3285(const Call& c) { (void)c;   const Value K_28892 = c.fn->held_()[0]; const Value Q6_28893 = c.fn->held_()[1]; const Value U2_28894 = c.fn->held_()[2]; const double X_28902 = num(c.fn->held_()[3]); const Value r_28901 = c.fn->held_()[4];   
return f3294(K_28892, Q6_28893, U2_28894, Value(X_28902), ({ const Value t54060[] = {Value(3.0)}; call(r_28901, undefined, t54060, uint32_t(1)); }));
}
// function 93438
Value w3288(const Call& c) { (void)c;   const Value K_28892 = c.fn->held_()[0]; const Value Q6_28893 = c.fn->held_()[1];   
return f3298(K_28892, Q6_28893, 51.4, (-1.0), 3.6, 96.0);
}
// basalt 93697
Value f3308(double z_29076, double hi_29077, Value K_29032, Value Q6_29033) { 
return f3195(K_29032, Q6_29033, Value(z_29076), made(SHAPE(516), {TX(2239), Value(33.0), Value(1.0), listed({Value((hi_29077 * 0.4)), Value(hi_29077)}), Value(7.0)}));
}
// P16 94059
Value f3345(Value q2_29348, Value K_29328) { 
return ({ const Value t55271 = K_29328; ({ const Value t55272[] = {({ const Value t55273 = K_29328; ({ const Value t55274[] = {q2_29348, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t55273, NM(269), SITE(34669), t55274, uint32_t(3)); }); })}; invoke(t55271, NM(268), SITE(34670), t55272, uint32_t(1)); }); });
}
// lo 98270
Value f3533(double X_30786, Value PY_30770, Value land2_30768, Value n3_30755, Value K_30754, double dx2_30776, Value z2_30773) { 
return ({ const Value t58320[] = {({ Value t58324 = get(({ Value t58321 = get(land2_30768, NM(778), SITE(36596)); element(t58321, add(n3_30755, Value(1.0))); }), NM(209), SITE(36597)); element(t58324, ({ const Value t58322 = land2_30768; ({ const Value t58323[] = {add(n3_30755, Value(1.0)), get(K_30754, NM(208), SITE(36598)), Value(Jround((X_30786 / dx2_30776)))}; invoke(t58322, NM(1420), SITE(36599), t58323, uint32_t(3)); }); })); }), z2_30773}; call(PY_30770, undefined, t58320, uint32_t(2)); });
}
// street5 98590
Value f3563(Value K_31042, double Z6_31043, double G17_31044, Value looks_31045, Value draw4_31046, Value o_31047) { Globals& G = *now_; if (missing(o_31047)) o_31047 = Value(object()); 
const Value t58755 = K_31042; needObject(t58755); Value world_31048 = get(t58755, NM(157), SITE(36838)); Value box10_31049 = get(t58755, NM(84), SITE(36839)); Value right_31050 = get(t58755, NM(332), SITE(36840)); Value PX_31051 = get(t58755, NM(328), SITE(36841)); Value PY_31052 = get(t58755, NM(329), SITE(36842)); Value f3_31053 = get(t58755, NM(208), SITE(36843)); Value dz_31054 = get(t58755, NM(319), SITE(36844)); Value s2_31055 = get(t58755, NM(78), SITE(36845)); Value around2_31056 = get(t58755, NM(224), SITE(36846)); Value clearOf_31057 = get(t58755, NM(337), SITE(36847)); Value c2_31058 = get(t58755, NM(167), SITE(36848)); double m3_31059 = (num(f3_31053) / num(add(Value(Z6_31043), dz_31054))); double a2_31060 = (std::floor(((num(s2_31055) - ((({ Value t58757 = ({ const Value t58756[] = {s2_31055, Value(Z6_31043)}; call(PX_31051, undefined, t58756, uint32_t(2)); }); (num(t58757) - num(get(box10_31049, NM(7), SITE(36849)))); }) + 30.0) / m3_31059)) / G17_31044)) - 1.0); double b_31061 = std::ceil((num(add(s2_31055, Value((((num(right_31050) - num(({ const Value t58758[] = {s2_31055, Value(Z6_31043)}; call(PX_31051, undefined, t58758, uint32_t(2)); }))) + 30.0) / m3_31059)))) / G17_31044)); Value ink2_31062 = ({ const Value t58759 = K_31042; ({ const Value t58760[] = {get(K_31042, NM(49), SITE(36850)), Value(0.5)}; invoke(t58759, NM(268), SITE(36851), t58760, uint32_t(2)); }); }); Value B13_31063 = get(get(get(K_31042, NM(157), SITE(36852)), NM(79), SITE(36853)), NM(1121), SITE(36854)); Value sights9_31064 = ({ const Value t58761 = around2_31056; ({ const Value t58762[] = {Value(function(w3564, "", 1, {}, 2))}; invoke(t58761, NM(53), SITE(36855), t58762, uint32_t(1)); }); });
(void)({ const double t58763 = 0.8; set(c2_31058, NM(189), Value(t58763), SITE(36856)); t58763; });
for (Walk t58764(({ const Value t58767 = ({ const Value t58765 = global(NM(181), SITE(36857)); ({ const Value t58766[] = {made(SHAPE(12), {Value(((b_31061 - a2_31060) + 1.0))}), Value(function(w3565, "", 2, {Value(a2_31060)}, 2))}; invoke(t58765, NM(139), SITE(36858), t58766, uint32_t(2)); }); }); ({ const Value t58768[] = {Value(function(w3566, "", 2, {Value(G17_31044), s2_31055}, 2))}; invoke(t58767, NM(68), SITE(36859), t58768, uint32_t(1)); }); })); t58764.next();) { Value i_31070 = t58764.now();
{
double X_31071 = (num(i_31070) * G17_31044); double mid5_31072 = (X_31071 + (G17_31044 / 2.0)); Value l_31073 = ({ const Value t58769[] = {K_31042, Value(mid5_31072)}; call(G.lookAt2_3318, undefined, t58769, uint32_t(2)); });
if (truthy(({ const Value t58782 = ({ const bool t58776 = ((!truthy(l_31073) || !truthy(({ const Value t58770 = looks_31045; ({ const Value t58771[] = {get(l_31073, NM(130), SITE(36860))}; invoke(t58770, NM(311), SITE(36861), t58771, uint32_t(1)); }); }))) || !truthy(({ const Value t58772[] = {Value(mid5_31072), Value(((G17_31044 / 2.0) + 9.0))}; call(clearOf_31057, undefined, t58772, uint32_t(2)); }))); t58776 ? Value(t58776) : ({ const bool t58775 = !truthy(get(o_31047, NM(305), SITE(36862))); !t58775 ? Value(t58775) : ({ const Value t58773 = sights9_31064; ({ const Value t58774[] = {Value(function(w3567, "", 1, {Value(mid5_31072), B13_31063, Value(G17_31044)}, 2))}; invoke(t58773, NM(56), SITE(36863), t58774, uint32_t(1)); }); }); }); }); truthy(t58782) ? t58782 : ({ Value t58778; t58778 = ({ const Value t58779 = o_31047; const Value t58780 = get(t58779, NM(1673), SITE(36864)); if (t58780.none()) goto L58777; ({ const Value t58781[] = {Value(mid5_31072), l_31073}; call(t58780, t58779, t58781, uint32_t(2)); }); }); L58777: t58778; }); }))) {
continue;
}
Value H6_31074 = ((Z6_31043 < 52.0) ? ({ const Value t58783 = world_31048; ({ const Value t58784[] = {Value(mid5_31072)}; invoke(t58783, NM(42), SITE(36865), t58784, uint32_t(1)); }); }) : Value(({ Value t58789 = ({ const Value t58785 = world_31048; ({ const Value t58786[] = {Value(mid5_31072)}; invoke(t58785, NM(42), SITE(36866), t58786, uint32_t(1)); }); }); Jmin(num(t58789), num(add(({ const Value t58787 = get(K_31042, NM(79), SITE(36867)); ({ const Value t58788[] = {Value(mid5_31072), Value(Z6_31043)}; invoke(t58787, NM(54), SITE(36868), t58788, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t58790[] = {K_31042, ({ const Value t58791[] = {K_31042, ({ const Value t58792[] = {Value(X_31071), Value(Z6_31043)}; call(PX_31051, undefined, t58792, uint32_t(2)); }), add(({ const Value t58793[] = {H6_31074, Value(Z6_31043)}; call(PY_31052, undefined, t58793, uint32_t(2)); }), Value(1.0)), Value(m3_31059), ink2_31062}; call(G.pen6_3252, undefined, t58791, uint32_t(5)); }), Value(function(w3568, "", 1, {world_31048, Value(Z6_31043), i_31070}, 2)), i_31070, Value(G17_31044), Value(X_31071), l_31073}; call(draw4_31046, undefined, t58790, uint32_t(7)); });
}
}
return undefined;
}
// function 99304
Value w3630(const Call& c) { (void)c;     Value v_31543 = c[0]; 
return Value((num(v_31543) * 0.74));
}
// levelcrossing 100512
Value f3743(Value K_32347, Value i_32348, Value T5_32349) { Globals& G = *now_; 
Value P16_32350 = ({ const Value t62198[] = {K_32347, T5_32349}; call(G.at7_3368, undefined, t62198, uint32_t(2)); }); Value f3_32351 = ({ const Value t62199[] = {K_32347}; call(G.near6_2529, undefined, t62199, uint32_t(1)); }); const Value t62200 = K_32347; needObject(t62200); Value L3_32352 = get(t62200, NM(198), SITE(38470)); Value c2_32353 = get(t62200, NM(167), SITE(38471)); Value s2_32354 = get(i_32348, NM(144), SITE(38472)); Value z2_32355 = add(get(i_32348, NM(146), SITE(38473)), Value(7.0)); double m22_32356 = ({ Value t62201 = get(K_32347, NM(208), SITE(38474)); (num(t62201) / num(add(z2_32355, get(K_32347, NM(319), SITE(38475))))); }); Value Q6_32357 = ({ const Value t62202[] = {K_32347, ({ const Value t62203 = K_32347; ({ const Value t62204[] = {get(i_32348, NM(78), SITE(38476)), z2_32355}; invoke(t62203, NM(328), SITE(38477), t62204, uint32_t(2)); }); }), Value(({ Value t62205 = get(T5_32349, NM(8), SITE(38478)); (num(t62205) - ((0.4 * num(get(T5_32349, NM(270), SITE(38479)))) * 1.0)); })), Value(m22_32356), get(T5_32349, NM(49), SITE(38480))}; call(G.pen6_3252, undefined, t62202, uint32_t(5)); }); const Value t62207 = ({ const Value t62206[] = {i_32348, get(K_32347, NM(161), SITE(38481))}; call(G.gateAt_421, undefined, t62206, uint32_t(2)); }); needObject(t62207); Value t_32358 = get(t62207, NM(160), SITE(38482)); Value on13_32359 = get(t62207, NM(81), SITE(38483)); double dir_32360 = (truthy(double(i32(num(s2_32354)) & i32(1.0))) ? 1.0 : (-1.0)); double v_32361 = 17.0; double x_32362 = (((num(t_32358) - 20.0) * v_32361) * dir_32360); double low9_32363 = ({ Value t62210 = ({ const Value t62208[] = {t_32358, Value(6.0), Value(11.0)}; call(G.ease_259, undefined, t62208, uint32_t(3)); }); (num(t62210) * (1.0 - num(({ const Value t62209[] = {t_32358, Value((20.0 + (num(add(get(G.GATE2_3379, NM(59), SITE(38484)), Value(60.0))) / v_32361))), Value((23.0 + (num(add(get(G.GATE2_3379, NM(59), SITE(38485)), Value(60.0))) / v_32361)))}; call(G.ease_259, undefined, t62209, uint32_t(3)); })))); });
(void)({ const Value t62211 = P16_32350; ({ const Value t62212[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t62213[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_32351, undefined, t62213, uint32_t(1)); }), Value(false)}; invoke(t62211, NM(280), SITE(38486), t62212, uint32_t(3)); }); });
(void)({ const Value t62214 = P16_32350; ({ const Value t62215[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t62216[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_32351, undefined, t62216, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P16_32350, NM(270), SITE(38487))))))}; invoke(t62214, NM(281), SITE(38488), t62215, uint32_t(3)); }); });
(void)({ const Value t62217 = P16_32350; ({ const Value t62218[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t62219[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_32351, undefined, t62219, uint32_t(1)); }), Value(false)}; invoke(t62217, NM(280), SITE(38489), t62218, uint32_t(3)); }); });
(void)({ const Value t62220 = P16_32350; ({ const Value t62221[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t62222[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_32351, undefined, t62222, uint32_t(1)); }), Value(false)}; invoke(t62220, NM(280), SITE(38490), t62221, uint32_t(3)); }); });
{
Value l_32365 = Value(array());
{ double e_32366 = 0.0;
for (; (e_32366 < 150.0); (e_32366 = (e_32366 + 1.0))) {
{
double a2_32367 = ((-60.0) + (e_32366 * 0.8));
if ((std::fabs(a2_32367) > 4.8)) {
(void)({ const Value t62224 = l_32365; ({ const Value t62225[] = {listed({listed({Value(a2_32367), Value(0.5)}), listed({Value((a2_32367 - (0.04 * Jsign(a2_32367)))), Value(0.02)})})}; invoke(t62224, NM(2), SITE(38491), t62225, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t62226 = P16_32350; ({ const Value t62227[] = {l_32365, ({ const Value t62228[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_32351, undefined, t62228, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P16_32350, NM(270), SITE(38492))))))}; invoke(t62226, NM(281), SITE(38493), t62227, uint32_t(3)); }); });
}
(void)({ const Value t62229 = P16_32350; ({ const Value t62230[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t62231[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_32351, undefined, t62231, uint32_t(1)); }), Value(false)}; invoke(t62229, NM(280), SITE(38494), t62230, uint32_t(3)); }); });
(void)({ const Value t62232 = P16_32350; ({ const Value t62233[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t62234[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_32351, undefined, t62234, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P16_32350, NM(270), SITE(38495))))))}; invoke(t62232, NM(281), SITE(38496), t62233, uint32_t(3)); }); });
if ((std::fabs(x_32362) < 160.0)) {
{ double e_32368 = 0.0;
for (; (e_32368 < 4.0); (e_32368 = (e_32368 + 1.0))) {
(void)({ double t62237 = (x_32362 - ((dir_32360 * e_32368) * 20.2)); bool t62238 = (e_32368 == 0.0); bool t62239 = (e_32368 == 3.0); f3745(K_32347, Q6_32357, t62237, dir_32360, t62238, t62239, ({ const Value t62236[] = {s2_32354, Value(4.0)}; call(G.mod2_3315, undefined, t62236, uint32_t(2)); })); });
} }
}
Value poles3_32364 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t62240 = P16_32350; ({ const Value t62241[] = {({ Arr* t62242 = array(3); spread(t62242, ({ const Value t62243 = poles3_32364; ({ const Value t62244[] = {Value(function(w3744, "", 1, {}, 2))}; invoke(t62243, NM(16), SITE(38497), t62244, uint32_t(1)); }); })); t62242->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t62242->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t62242}; }), ({ const Value t62245[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_32351, undefined, t62245, uint32_t(1)); }), Value(1.0)}; invoke(t62240, NM(281), SITE(38498), t62241, uint32_t(3)); }); });
for (Walk t62246(listed({Value((-1.0)), Value(1.0)})); t62246.next();) { Value d_32370 = t62246.now();
{
double a2_32371 = (num(d_32370) * 5.4);
(void)({ const Value t62247 = P16_32350; ({ const Value t62248[] = {Value((a2_32371 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t62249[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_32351, undefined, t62249, uint32_t(1)); })}; invoke(t62247, NM(84), SITE(38499), t62248, uint32_t(5)); }); });
{ double e_32378 = 0.0;
for (; (e_32378 < 4.0); (e_32378 = (e_32378 + 1.0))) {
(void)({ const Value t62251 = P16_32350; ({ const Value t62252[] = {Value((a2_32371 - 0.09)), Value((0.4 + (e_32378 * 0.9))), Value(0.18), Value(0.42), ({ const Value t62253[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_32351, undefined, t62253, uint32_t(1)); }), Value(false)}; invoke(t62251, NM(84), SITE(38500), t62252, uint32_t(6)); }); });
} }
(void)({ const Value t62254 = P16_32350; ({ const Value t62255[] = {listed({listed({listed({Value((a2_32371 - 0.8)), Value(4.4)}), listed({Value((a2_32371 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_32371 - 0.8)), Value(3.4)}), listed({Value((a2_32371 + 0.8)), Value(4.4)})})}), ({ const Value t62256[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_32351, undefined, t62256, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P16_32350, NM(270), SITE(38501))))))}; invoke(t62254, NM(281), SITE(38502), t62255, uint32_t(3)); }); });
(void)({ const Value t62257 = P16_32350; ({ const Value t62258[] = {Value((a2_32371 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t62259[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_32351, undefined, t62259, uint32_t(1)); })}; invoke(t62257, NM(84), SITE(38503), t62258, uint32_t(5)); }); });
for (Walk t62260(listed({Value((-0.5)), Value(0.5)})); t62260.next();) { Value u_32379 = t62260.now();
{
Value hot3_32380 = ({ const Value t62262 = on13_32359; !truthy(t62262) ? t62262 : Value(({ double t62261 = double(i32(std::floor((num(get(K_32347, NM(161), SITE(38504))) * 1.7))) & i32(1.0)); (t62261 == (less(u_32379, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t62263 = P16_32350; ({ const Value t62264[] = {add(Value(a2_32371), u_32379), Value(2.75), Value(0.18), (truthy(hot3_32380) ? ({ const Value t62265 = K_32347; ({ const Value t62266[] = {G.RED16_3245}; invoke(t62265, NM(268), SITE(38505), t62266, uint32_t(1)); }); }) : ({ const Value t62267[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_32351, undefined, t62267, uint32_t(1)); })), Value(false)}; invoke(t62263, NM(267), SITE(38506), t62264, uint32_t(5)); }); });
if (truthy(hot3_32380)) {
(void)({ const Value t62268[] = {K_32347, ({ const Value t62269 = P16_32350; ({ const Value t62270[] = {add(Value(a2_32371), u_32379)}; invoke(t62269, NM(122), SITE(38507), t62270, uint32_t(1)); }); }), ({ const Value t62271 = P16_32350; ({ const Value t62272[] = {Value(2.75)}; invoke(t62271, NM(276), SITE(38508), t62272, uint32_t(1)); }); }), Value((2.2 * num(get(P16_32350, NM(270), SITE(38509))))), G.RED16_3245, Value(0.5)}; call(G.glow3_2533, undefined, t62268, uint32_t(6)); });
}
}
}
double an2_32372 = ((1.0 - low9_32363) * 1.45); double L__32373 = 4.8; double px3_32374 = (a2_32371 - (num(d_32370) * 0.1)); double ex_32375 = (px3_32374 - ((num(d_32370) * L__32373) * std::cos(an2_32372))); double ey_32376 = (1.0 + (L__32373 * std::sin(an2_32372)));
(void)({ const Value t62273 = P16_32350; ({ const Value t62274[] = {listed({listed({listed({Value(px3_32374), Value(1.0)}), listed({Value(ex_32375), Value(ey_32376)})})}), ({ const Value t62275[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_32351, undefined, t62275, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P16_32350, NM(270), SITE(38510))))))}; invoke(t62273, NM(281), SITE(38511), t62274, uint32_t(3)); }); });
Value l_32377 = Value(array());
{ double e_32381 = 0.0;
for (; (e_32381 < 5.0); (e_32381 = (e_32381 + 1.0))) {
(void)({ const Value t62277 = l_32377; ({ const Value t62278[] = {listed({listed({({ const Value t62279[] = {Value(px3_32374), Value(ex_32375), Value(((e_32381 / 5.0) + 0.02))}; call(G.mix3_257, undefined, t62279, uint32_t(3)); }), ({ const Value t62280[] = {Value(1.0), Value(ey_32376), Value(((e_32381 / 5.0) + 0.02))}; call(G.mix3_257, undefined, t62280, uint32_t(3)); })}), listed({({ const Value t62281[] = {Value(px3_32374), Value(ex_32375), Value(((e_32381 / 5.0) + 0.11))}; call(G.mix3_257, undefined, t62281, uint32_t(3)); }), ({ const Value t62282[] = {Value(1.0), Value(ey_32376), Value(((e_32381 / 5.0) + 0.11))}; call(G.mix3_257, undefined, t62282, uint32_t(3)); })})})}; invoke(t62277, NM(2), SITE(38512), t62278, uint32_t(1)); }); });
} }
(void)({ const Value t62283 = P16_32350; ({ const Value t62284[] = {l_32377, ({ const Value t62285[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_32351, undefined, t62285, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P16_32350, NM(270), SITE(38513))))))}; invoke(t62283, NM(281), SITE(38514), t62284, uint32_t(3)); }); });
}
}
(void)({ const Value t62286 = P16_32350; ({ const Value t62287[] = {TX(2438), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t62286, NM(39), SITE(38515), t62287, uint32_t(5)); }); });
if (truthy(({ const Value t62290 = on13_32359; !truthy(t62290) ? t62290 : Value(less(({ const Value t62288 = T5_32349; ({ const Value t62289[] = {Value(6.0)}; invoke(t62288, NM(165), SITE(38516), t62289, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t62291[] = {K_32347, add(get(i_32348, NM(78), SITE(38517)), Value(3.0)), Value((num(get(i_32348, NM(146), SITE(38518))) - 1.0)), Value(2.0), s2_32354, Value(3.0)}; call(G.crowd_3370, undefined, t62291, uint32_t(6)); });
(void)G.goes_3372;
}
}
return undefined;
}
Value w3743(const Call& c) { (void)c;  return Value(f3743(c[0], c[1], c[2])); }
// r 100752
Value f3760(double n3_32526, double s2_32518) { Globals& G = *now_; 
return ({ const Value t62823[] = {Value(s2_32518), Value(n3_32526), Value(83.0)}; call(G.hash_260, undefined, t62823, uint32_t(3)); });
}
// function 105714
Value w3947(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34005 = c.fn->held_()[0]; const Value tiled2_34026 = c.fn->held_()[1]; const double j_34011 = num(c.fn->held_()[2]); const Value c2_34024 = c.fn->held_()[3];  Value e_34029 = c[0]; 
return ({ const Value t65475[] = {({ const Value t65476 = sc_34005; ({ const Value t65477[] = {f3946(e_34029, tiled2_34026, j_34011, c2_34024), Value(0.6)}; invoke(t65476, NM(315), SITE(40455), t65477, uint32_t(2)); }); }), get(get(e_34029, NM(1133), SITE(40456)), NM(663), SITE(40457))}; call(G.dim3_3555, undefined, t65475, uint32_t(2)); });
}
// build4 106593
Value f4039(Value sc_34549, Value L3_34550, Value out10_34551, Value step4_34552, Value fine_34553) { Globals& G = *now_; 
Value w_34554 = get(sc_34549, NM(4), SITE(41055)); Value S03_34555 = get(out10_34551, NM(78), SITE(41056)); Value S110_34556 = add(S03_34555, get(out10_34551, NM(59), SITE(41057)));
for (Walk t66246(get(out10_34551, NM(75), SITE(41058))); t66246.next();) { Value g_34557 = t66246.now();
{
if (((!equal(get(g_34557, NM(57), SITE(41059)), TX(49)) || less(get(g_34557, NM(76), SITE(41060)), S03_34555, 2)) || less(get(g_34557, NM(78), SITE(41061)), S110_34556, 3))) {
continue;
}
double a2_34558 = Jmax(num(get(g_34557, NM(78), SITE(41062))), num(S03_34555)); double b_34559 = Jmin(num(get(g_34557, NM(76), SITE(41063))), num(S110_34556)); Value l_34560 = listed({Value(a2_34558)});
{ Value s2_34569 = add(S03_34555, step4_34552);
for (; less(s2_34569, Value(b_34559), 0); (void)(s2_34569 = add(s2_34569, step4_34552))) {
if (less(s2_34569, Value((a2_34558 + 0.5)), 1)) {
(void)({ const Value t66248 = l_34560; ({ const Value t66249[] = {s2_34569}; invoke(t66248, NM(2), SITE(41064), t66249, uint32_t(1)); }); });
}
} }
(void)({ const Value t66250 = l_34560; ({ const Value t66251[] = {Value(b_34559)}; invoke(t66250, NM(2), SITE(41065), t66251, uint32_t(1)); }); });
Value C6_34561 = construct(global(NM(428), SITE(41066)), nullptr, uint32_t(0)); Value lo_34564 = Value(function(w4042, "lo", 1, {}, 2)); Value ro_34565 = Value(function(w4043, "ro", 1, {}, 2)); Value roof5_34567 = (less(get(sc_34549, NM(363), SITE(41067)), Value(0.2), 1) ? f4044(({ const Value t66252[] = {G.CON_3620, Value(0.9)}; call(G.dim5_3621, undefined, t66252, uint32_t(2)); }), sc_34549) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_34568 = ({ const Value t66253[] = {G.CON_3620, Value(0.42)}; call(G.dim5_3621, undefined, t66253, uint32_t(2)); });
{ double i_34578 = 0.0;
for (; ({ double t66255 = (i_34578 + 1.0); less(Value(t66255), lengthOf(l_34560, SITE(41068)), 0); }); (i_34578 = (i_34578 + 1.0))) {
{
Value p_34579 = f4040(element(l_34560, i_34578), C6_34561, sc_34549, out10_34551); Value q2_34580 = f4040(element(l_34560, (i_34578 + 1.0)), C6_34561, sc_34549, out10_34551);
(void)f4045(lo_34564, (-0.4), lo_34564, G.ROOF4_3617, shade8_34568, MISSING, L3_34550, p_34579, q2_34580, out10_34551);
(void)({ double t66257 = G.ROOF4_3617; double t66258 = G.ROOF4_3617; f4045(lo_34564, t66257, ro_34565, t66258, ({ const Value t66256[] = {G.CON_3620, Value(0.32)}; call(G.dim5_3621, undefined, t66256, uint32_t(2)); }), MISSING, L3_34550, p_34579, q2_34580, out10_34551); });
(void)({ double t66260 = G.ROOF4_3617; double t66261 = (G.ROOF4_3617 + 1.0); f4045(ro_34565, t66260, ro_34565, t66261, ({ const Value t66259[] = {G.CON_3620, Value(0.8)}; call(G.dim5_3621, undefined, t66259, uint32_t(2)); }), MISSING, L3_34550, p_34579, q2_34580, out10_34551); });
(void)({ Value t66262 = Value(function(w4046, "", 1, {ro_34565}, 2)); double t66263 = G.ROOF4_3617; Value t66264 = Value(function(w4047, "", 1, {ro_34565}, 2)); double t66265 = (G.ROOF4_3617 + 1.0); f4045(t66262, t66263, t66264, t66265, G.CON_3620, MISSING, L3_34550, p_34579, q2_34580, out10_34551); });
(void)({ double t66267 = G.ROOF4_3617; Value t66268 = Value(function(w4048, "", 1, {ro_34565}, 2)); double t66269 = G.ROOF4_3617; f4045(ro_34565, t66267, t66268, t66269, ({ const Value t66266[] = {G.CON_3620, Value(0.3)}; call(G.dim5_3621, undefined, t66266, uint32_t(2)); }), MISSING, L3_34550, p_34579, q2_34580, out10_34551); });
(void)({ Value t66270 = Value(function(w4049, "", 1, {ro_34565}, 2)); double t66271 = (G.ROOF4_3617 + 1.0); Value t66272 = Value(function(w4050, "", 1, {lo_34564}, 2)); double t66273 = (G.TOP4_3618 + 0.3); f4045(t66270, t66271, t66272, t66273, roof5_34567, (less(get(sc_34549, NM(363), SITE(41069)), Value(0.2), 1) ? 3.0 : 0.0), L3_34550, p_34579, q2_34580, out10_34551); });
(void)({ Value t66275 = Value(function(w4051, "", 1, {lo_34564}, 2)); f4045(lo_34564, 0.0, t66275, 0.16, ({ const Value t66274[] = {G.CON_3620, Value(0.5)}; call(G.dim5_3621, undefined, t66274, uint32_t(2)); }), MISSING, L3_34550, p_34579, q2_34580, out10_34551); });
}
} }
for (Walk t66276(listed({get(g_34557, NM(78), SITE(41070)), get(g_34557, NM(76), SITE(41071))})); t66276.next();) { Value s2_34594 = t66276.now();
if ((less(s2_34594, S03_34555, 3) && less(s2_34594, S110_34556, 0))) {
{
Value p_34595 = f4040(s2_34594, C6_34561, sc_34549, out10_34551); Value r_34597 = add(f4043(p_34595), Value(0.4)); double k_34598 = f4042(p_34595);
(void)({ double t66277 = G.ROOF4_3617; double t66278 = G.ROOF4_3617; double t66279 = (G.ROOF4_3617 + 1.0); double t66280 = (G.TOP4_3618 + 0.1); f4052((k_34598 - 0.5), t66277, r_34597, t66278, t66279, t66280, G.CON_3620, L3_34550, p_34595, out10_34551); });
(void)({ double t66281 = G.ROOF4_3617; double t66282 = G.ROOF4_3617; f4052((k_34598 - 0.5), (-1.0), Value(k_34598), (-1.0), t66281, t66282, G.CON_3620, L3_34550, p_34595, out10_34551); });
(void)({ double t66284 = (G.TOP4_3618 + 0.5); double t66285 = (G.TOP4_3618 + 3.6); f4052((k_34598 - 7.0), (-1.0), Value((k_34598 - 0.5)), (-1.0), t66284, t66285, ({ const Value t66283[] = {G.CON_3620, Value(0.94)}; call(G.dim5_3621, undefined, t66283, uint32_t(2)); }), L3_34550, p_34595, out10_34551); });
(void)({ double t66286 = (num(r_34597) - 0.6); double t66287 = G.ROOF4_3617; double t66288 = G.ROOF4_3617; f4052(t66286, 0.0, r_34597, 0.0, t66287, t66288, G.CON_3620, L3_34550, p_34595, out10_34551); });
}
}
}
if (!truthy(fine_34553)) {
continue;
}
{ double s2_34606 = ({ double t66291 = std::ceil((a2_34558 / G.BAY2_3619)); (t66291 * G.BAY2_3619); });
for (; (s2_34606 < b_34559); (void)(s2_34606 = ({ double t66289 = s2_34606; (t66289 + G.BAY2_3619); }))) {
{
Value p_34607 = f4040(Value(s2_34606), C6_34561, sc_34549, out10_34551);
(void)({ const Value t66292 = sc_34549; ({ const Value t66293[] = {L3_34550, p_34607, Value(function(w4053, "", 3, {out10_34551}, 2)), add(f4043(p_34607), Value(0.2)), Value(0.44), Value(G.ROOF4_3617), Value(0.55), G.CON_3620}; invoke(t66292, NM(1034), SITE(41072), t66293, uint32_t(8)); }); });
(void)({ const Value t66294 = L3_34550; ({ const Value t66295[] = {f4041(p_34607, Value((f4042(p_34607) + 0.03)), 0.0, out10_34551), ({ Value t66296 = f4040(Value(Jmin(b_34559, (s2_34606 + 0.5))), C6_34561, sc_34549, out10_34551); f4041(t66296, Value((f4042(p_34607) + 0.03)), 0.0, out10_34551); }), ({ Value t66297 = f4040(Value(Jmin(b_34559, (s2_34606 + 0.5))), C6_34561, sc_34549, out10_34551); double t66298 = (f4042(p_34607) + 0.03); f4041(t66297, Value(t66298), G.ROOF4_3617, out10_34551); }), ({ double t66299 = (f4042(p_34607) + 0.03); f4041(p_34607, Value(t66299), G.ROOF4_3617, out10_34551); }), ({ const Value t66300[] = {G.CON_3620, Value(0.54)}; call(G.dim5_3621, undefined, t66300, uint32_t(2)); }), Value(3.0)}; invoke(t66294, NM(1665), SITE(41073), t66295, uint32_t(6)); }); });
double y_34608 = (G.ROOF4_3617 - 0.05);
for (Walk t66301(listed({listed({Value(f4042(p_34607)), f4043(p_34607)})})); t66301.next();) { const Value t66302 = listOf(t66301.now()); Value o_34612 = element(t66302, 0.0); Value e_34613 = element(t66302, 1.0);
(void)({ const Value t66303 = L3_34550; ({ const Value t66304[] = {f4041(p_34607, o_34612, (y_34608 - 0.28), out10_34551), f4041(p_34607, e_34613, (y_34608 - 0.28), out10_34551), f4041(p_34607, e_34613, y_34608, out10_34551), f4041(p_34607, o_34612, y_34608, out10_34551), ({ const Value t66305[] = {G.CON_3620, Value(0.46)}; call(G.dim5_3621, undefined, t66305, uint32_t(2)); }), Value(3.0)}; invoke(t66303, NM(1665), SITE(41074), t66304, uint32_t(6)); }); });
}
}
} }
{ double s2_34614 = (std::ceil((a2_34558 / 14.0)) * 14.0);
for (; (s2_34614 < b_34559); (void)(s2_34614 = (s2_34614 + 14.0))) {
{
Value p_34615 = f4040(Value(s2_34614), C6_34561, sc_34549, out10_34551); double o_34616 = ((-num(get(p_34615, NM(1700), SITE(41075)))) + 1.4);
(void)({ const Value t66307 = L3_34550; ({ const Value t66308[] = {f4041(p_34615, Value((o_34616 - 0.3)), (G.ROOF4_3617 - 0.3), out10_34551), f4041(p_34615, Value((o_34616 + 0.3)), (G.ROOF4_3617 - 0.3), out10_34551), ({ Value t66309 = f4040(Value(Jmin(b_34559, (s2_34614 + 1.4))), C6_34561, sc_34549, out10_34551); f4041(t66309, Value((o_34616 + 0.3)), (G.ROOF4_3617 - 0.3), out10_34551); }), ({ Value t66310 = f4040(Value(Jmin(b_34559, (s2_34614 + 1.4))), C6_34561, sc_34549, out10_34551); f4041(t66310, Value((o_34616 - 0.3)), (G.ROOF4_3617 - 0.3), out10_34551); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t66307, NM(1665), SITE(41076), t66308, uint32_t(6)); }); });
(void)({ const Value t66311 = get(out10_34551, NM(293), SITE(41077)); ({ const Value t66312[] = {made(SHAPE(608), {f4041(p_34615, Value(o_34616), (G.ROOF4_3617 - 0.4), out10_34551), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f4041(p_34615, Value((o_34616 + 1.5)), 0.05, out10_34551)})}; invoke(t66311, NM(2), SITE(41078), t66312, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// at15 106604
Value f4041(Value p_34572, Value o_34573, double h4_34574, Value out10_34551) { 
return listed({({ Value t66319 = get(p_34572, NM(7), SITE(41082)); add(t66319, Value((num(get(p_34572, NM(167), SITE(41083))) * num(o_34573)))); }), Value(({ Value t66320 = add(get(p_34572, NM(227), SITE(41084)), Value(h4_34574)); (num(t66320) - num(get(out10_34551, NM(8), SITE(41085)))); })), ({ Value t66321 = get(p_34572, NM(146), SITE(41086)); add(t66321, Value((num(get(p_34572, NM(153), SITE(41087))) * num(o_34573)))); })});
}
// f3 107192
Value f4074(double t2_34800, Value yy_34801, Value hh_34802, Value a2_34781, Value b_34782, Value side7_34767, Value out10_34657) { 
return ({ Value t66658 = f4071(a2_34781, Value(Jmin(num(yy_34801), num(hh_34802))), MISSING, side7_34767, out10_34657); f4072(t66658, f4071(b_34782, Value(Jmin(num(yy_34801), num(hh_34802))), MISSING, side7_34767, out10_34657), t2_34800); });
}
// pool4 107229
double f4080(Value s2_34853, Value t_34806) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t67145 = (num(s2_34853) - num(get(t_34806, NM(78), SITE(41472)))); (t67145 / G.LAMPS2_382); }) * 2.0) * M_PI))));
}
// hoop 107284
Value f4092(Value s0_34917, Value s1_34918, double d_34919, Value c0_34920, Value c1_34921, double u0_34922, double u1_34923, double m3_34924, double N8_34829, Value L3_34804, Value C6_34811, Value sc_34803, Value out10_34805) { Globals& G = *now_; if (missing(u0_34922)) u0_34922 = 0.0; if (missing(u1_34923)) u1_34923 = 1.0; if (missing(m3_34924)) m3_34924 = Jmax(2.0, Jround((N8_34829 * (u1_34923 - u0_34922)))); 
Value p_34925 = f4076(s0_34917, C6_34811, sc_34803, out10_34805); Value q2_34926 = f4076(s1_34918, C6_34811, sc_34803, out10_34805);
{ double j_34927 = 0.0;
for (; (j_34927 < m3_34924); (j_34927 = (j_34927 + 1.0))) {
{
Value a3_34928 = ({ const Value t67173[] = {Value(u0_34922), Value(u1_34923), Value((j_34927 / m3_34924))}; call(G.mix3_257, undefined, t67173, uint32_t(3)); }); Value b2_34929 = ({ const Value t67174[] = {Value(u0_34922), Value(u1_34923), Value(((j_34927 + 1.0) / m3_34924))}; call(G.mix3_257, undefined, t67174, uint32_t(3)); });
(void)({ const Value t67175 = L3_34804; ({ const Value t67176[] = {f4090(p_34925, a3_34928, Value(d_34919), out10_34805), f4090(q2_34926, a3_34928, Value(d_34919), out10_34805), f4090(q2_34926, b2_34929, Value(d_34919), out10_34805), f4090(p_34925, b2_34929, Value(d_34919), out10_34805), c0_34920, Value(18.0)}; invoke(t67175, NM(1665), SITE(41491), t67176, uint32_t(6)); }); });
}
} }
(void)({ c1_34921; undefined; });
return undefined;
}
// css12 107578
Value f4114(Value v_35202, Value tone3_35163) { 
const Value t67327 = listOf(({ const Value t67326[] = {v_35202}; call(tone3_35163, undefined, t67326, uint32_t(1)); })); Value r_35203 = element(t67327, 0.0); Value g_35204 = element(t67327, 1.0); Value b_35205 = element(t67327, 2.0);
return glue({TX(2494), Value(double(i32(num(r_35203)) | i32(0.0))), TX(1), Value(double(i32(num(g_35204)) | i32(0.0))), TX(1), Value(double(i32(num(b_35205)) | i32(0.0))), TX(22)});
}
// paintBack 110748
Value f4255(Value K0_36319, Value i_36320, Value X_36321) { Globals& G = *now_; 
Value land2_36322 = get(get(K0_36319, NM(157), SITE(42235)), NM(79), SITE(42236)); Value zr_36323 = get(i_36320, NM(1773), SITE(42237)); Value z_36324 = get(i_36320, NM(146), SITE(42238)); double m3_36325 = ({ Value t68923 = get(K0_36319, NM(208), SITE(42239)); (num(t68923) / num(add(z_36324, get(K0_36319, NM(319), SITE(42240))))); }); Value x_36326 = ({ const Value t68924 = K0_36319; ({ const Value t68925[] = {X_36321, z_36324}; invoke(t68924, NM(328), SITE(42241), t68925, uint32_t(2)); }); }); double r_36327 = (((num(get(i_36320, NM(927), SITE(42242))) / 2.0) + 70.0) * m3_36325); Value K_36328 = ({ Obj* t68926 = object(6); copyInto(t68926, K0_36319); t68926->put(NM(327), get(i_36320, NM(327), SITE(42243))); t68926->put(NM(420), Value(true)); t68926->put(NM(1633), Value(less(get(i_36320, NM(123), SITE(42244)), Value(0.0), 1))); t68926->put(NM(84), ({ Obj* t68927 = object(3); copyInto(t68927, get(K0_36319, NM(84), SITE(42245))); t68927->put(NM(7), Value((num(x_36326) - r_36327))); t68927->put(NM(4), Value((2.0 * r_36327))); Value{t68927}; })); t68926->put(NM(332), add(x_36326, Value(r_36327))); Value{t68926}; }); double dx_36329 = ({ double t68928 = (num(get(K_36328, NM(1508), SITE(42246))) * num(zr_36323)); (t68928 / num(get(K_36328, NM(208), SITE(42247)))); }); double i0_36330 = (std::floor(((num(X_36321) - num(get(i_36320, NM(927), SITE(42248)))) / dx_36329)) - 1.0); double N8_36331 = (std::ceil(((2.0 * num(get(i_36320, NM(927), SITE(42249)))) / dx_36329)) + 4.0); Value Y_36332 = ({ const Value t68929[] = {Value((N8_36331 + 2.0))}; construct(global(NM(544), SITE(42250)), t68929, uint32_t(1)); });
{ double e_36333 = 0.0;
for (; (e_36333 < (N8_36331 + 2.0)); (e_36333 = (e_36333 + 1.0))) {
(void)({ double t68936 = e_36333; ({ const Value t68935 = ({ const Value t68931 = K_36328; ({ const Value t68932[] = {({ const Value t68933 = get(K_36328, NM(79), SITE(42251)); ({ const Value t68934[] = {Value(((i0_36330 + e_36333) * dx_36329)), zr_36323}; invoke(t68933, NM(54), SITE(42252), t68934, uint32_t(2)); }); }), zr_36323}; invoke(t68931, NM(329), SITE(42253), t68932, uint32_t(2)); }); }); put(Y_36332, Value(t68936), t68935); t68935; }); });
} }
(void)({ const Value t68940 = ({ const Value t68939 = ({ const Value t68938 = get(i_36320, NM(339), SITE(42254)); truthy(t68938) ? t68938 : ({ Value t68937 = G.DRAW_3772; element(t68937, get(land2_36322, NM(50), SITE(42255))); }); }); truthy(t68939) ? t68939 : get(land2_36322, NM(516), SITE(42256)); }); ({ const Value t68941[] = {K_36328, ({ const Value t68942 = G.Z5_3773; ({ const Value t68943[] = {zr_36323}; invoke(t68942, NM(388), SITE(42257), t68943, uint32_t(1)); }); }), zr_36323, Value(i0_36330), Value(N8_36331), ({ const Value t68944 = K_36328; ({ const Value t68945[] = {Value((i0_36330 * dx_36329)), zr_36323}; invoke(t68944, NM(328), SITE(42258), t68945, uint32_t(2)); }); }), Value(dx_36329), Value(({ double t68946 = (num(get(K_36328, NM(1508), SITE(42259))) * num(zr_36323)); (t68946 / num(add(zr_36323, get(K_36328, NM(319), SITE(42260))))); })), Y_36332}; call(t68940, undefined, t68941, uint32_t(9)); }); });
return undefined;
}
// up6 113524
Value f4436(Value s2_37294, Value lots_37265, Value drawn2_37257, Value ground5_37256, Value off3_37255, Value sg_37259, Value M7_37260, Value cols3_37261, Value sc_37251, Value out10_37253) { 
Value u_37295 = s2_37294;
while (truthy(get(u_37295, NM(1022), SITE(44001)))) {
(void)(u_37295 = get(u_37295, NM(1022), SITE(44002)));
}
return f4434(Value((num(({ Value t70716 = get(u_37295, NM(260), SITE(44003)); add(t70716, get(u_37295, NM(261), SITE(44004))); })) / 2.0)), lots_37265, drawn2_37257, ground5_37256, off3_37255, sg_37259, M7_37260, cols3_37261, sc_37251, out10_37253);
}
// blaze 114018
Value f4474(Value x_37542, Value base10_37543, double y_37544, Value k_37545, Value f3_37546, Value T5_37547, double lean5_37548, double glow4_37549, Value v_37550) { Globals& G = *now_; if (missing(glow4_37549)) glow4_37549 = 1.0; if (missing(v_37550)) v_37550 = Value(0.0); 
double press3_37551 = (1.0 / (1.0 + (std::fabs(num(v_37550)) / 16.0))); double w_37552 = ((0.3 + (0.62 * num(f3_37546))) * num(k_37545)); double tall2_37553 = (((0.45 + (1.25 * num(f3_37546))) * num(k_37545)) * (0.34 + (0.66 * press3_37551))); double n3_37554 = (30.0 + double(i32((num(f3_37546) * 34.0)) | i32(0.0)));
(void)({ const Value t71161 = x_37542; invoke(t71161, NM(35), SITE(44386), nullptr, uint32_t(0)); });
if (truthy(glow4_37549)) {
{
Value G17_37559 = ({ const Value t71162 = x_37542; ({ const Value t71163[] = {base10_37543, Value((y_37544 - (tall2_37553 * 0.3))), Value(0.0), base10_37543, Value((y_37544 - (tall2_37553 * 0.3))), Value(((tall2_37553 * 1.5) + w_37552))}; invoke(t71162, NM(44), SITE(44387), t71163, uint32_t(6)); }); });
(void)({ const Value t71164 = G17_37559; ({ const Value t71165[] = {Value(0.0), glue({TX(2541), Value((0.42 * num(({ const Value t71166[] = {Value((num(f3_37546) * 3.0))}; call(G.clamp13_3870, undefined, t71166, uint32_t(1)); })))), TX(22)})}; invoke(t71164, NM(45), SITE(44388), t71165, uint32_t(2)); }); });
(void)({ const Value t71167 = G17_37559; ({ const Value t71168[] = {Value(1.0), TX(2542)}; invoke(t71167, NM(45), SITE(44389), t71168, uint32_t(2)); }); });
(void)({ const Value t71169 = TX(640); set(x_37542, NM(243), t71169, SITE(44390)); t71169; });
(void)({ const Value t71170 = G17_37559; set(x_37542, NM(27), t71170, SITE(44391)); t71170; });
(void)({ const Value t71171 = x_37542; ({ const Value t71172[] = {Value((num(base10_37543) - (3.0 * num(k_37545)))), Value((y_37544 - (4.0 * num(k_37545)))), Value((6.0 * num(k_37545))), Value((5.0 * num(k_37545)))}; invoke(t71171, NM(46), SITE(44392), t71172, uint32_t(4)); }); });
(void)({ const Value t71173 = TX(128); set(x_37542, NM(243), t71173, SITE(44393)); t71173; });
}
}
Value L3_37556 = Value(array());
{ double i_37560 = 0.0;
for (; (i_37560 < n3_37554); (i_37560 = (i_37560 + 1.0))) {
{
double p_37561 = ({ double t71175 = ((num(T5_37547) * (1.25 + (0.9 * f4475(i_37560)))) * (1.0 + (std::fabs(num(v_37550)) / 40.0))); (t71175 + f4475((i_37560 + 40.0))); }); double c2_37562 = std::floor(p_37561); double u_37563 = (p_37561 - c2_37562);
(void)({ const Value t71176 = L3_37556; ({ const Value t71177[] = {listed({Value(u_37563), Value(((f4475(((i_37560 * 3.1) + (c2_37562 * 7.7))) * 2.0) - 1.0)), Value(f4475(((i_37560 * 5.3) + (c2_37562 * 3.9)))), Value(i_37560)})}; invoke(t71176, NM(2), SITE(44394), t71177, uint32_t(1)); }); });
}
} }
(void)({ const Value t71178 = L3_37556; ({ const Value t71179[] = {Value(function(w4476, "", 2, {}, 2))}; invoke(t71178, NM(68), SITE(44395), t71179, uint32_t(1)); }); });
for (Walk t71180(L3_37556); t71180.next();) { const Value t71181 = listOf(t71180.now()); Value u_37566 = element(t71181, 0.0); Value q2_37567 = element(t71181, 1.0); Value h4_37568 = element(t71181, 2.0); Value i_37569 = element(t71181, 3.0);
{
double up6_37570 = (({ double t71182 = (tall2_37553 * (0.45 + (0.75 * num(h4_37568)))); (t71182 * (1.0 - ((0.45 * num(q2_37567)) * num(q2_37567)))); }) * Jpow(num(u_37566), 0.85)); double r_37571 = ({ double t71185 = ({ double t71184 = ({ double t71183 = ((0.115 + (0.1 * num(f3_37546))) * num(k_37545)); (t71183 * (0.55 + (0.6 * num(h4_37568)))); }); (t71184 * (1.0 - (0.72 * num(u_37566)))); }); (t71185 * Jmin(1.0, (0.45 + (num(u_37566) * 5.0)))); }); Value a2_37572 = ({ Value t71190 = add(add(base10_37543, Value(({ double t71186 = (num(q2_37567) * w_37552); (t71186 * (1.0 - (0.42 * num(u_37566)))); }))), Value((lean5_37548 * up6_37570))); add(t71190, Value(({ double t71189 = (((std::sin(({ double t71188 = ({ double t71187 = (num(T5_37547) * 7.3); (t71187 + (num(i_37569) * 1.9)); }); (t71188 - (num(u_37566) * 5.0)); })) * 0.06) * num(k_37545)) * num(u_37566)); (t71189 * num(add(Value(1.0), f3_37546))); }))); }); double b_37573 = ((y_37544 - up6_37570) - (r_37571 * 0.4)); double t_37574 = Jmin(3.99, (num(u_37566) * 4.3)); double j_37575 = double(i32(t_37574) | i32(0.0)); double m3_37576 = (t_37574 - j_37575); Value C6_37577 = ({ const Value t71191 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t71192[] = {Value(function(w4477, "", 1, {Value(j_37575), Value(m3_37576)}, 2))}; invoke(t71191, NM(16), SITE(44396), t71192, uint32_t(1)); }); }); double al_37578 = ({ double t71194 = (less(u_37566, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_37566) - 0.72) / 0.28)))); (t71194 * num(({ const Value t71193[] = {Value((num(f3_37546) * 6.0))}; call(G.clamp13_3870, undefined, t71193, uint32_t(1)); }))); });
(void)({ const Value t71195 = x_37542; invoke(t71195, NM(35), SITE(44397), nullptr, uint32_t(0)); });
(void)({ const Value t71196 = x_37542; ({ const Value t71197[] = {a2_37572, Value(b_37573)}; invoke(t71196, NM(207), SITE(44398), t71197, uint32_t(2)); }); });
(void)({ const Value t71198 = x_37542; ({ const Value t71199[] = {Value(({ double t71201 = (num(({ const Value t71200[] = {Value(lean5_37548), Value((-1.0)), Value(1.0)}; call(G.clamp13_3870, undefined, t71200, uint32_t(3)); })) * 0.5); (t71201 + (std::sin(num(add(Value((num(T5_37547) * 6.1)), i_37569))) * 0.16)); }))}; invoke(t71198, NM(654), SITE(44399), t71199, uint32_t(1)); }); });
(void)({ const Value t71202 = x_37542; ({ const Value t71203[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_37566)) * (0.4 + (0.6 * press3_37551)))))}; invoke(t71202, NM(182), SITE(44400), t71203, uint32_t(2)); }); });
Value G17_37579 = ({ const Value t71204 = x_37542; ({ const Value t71205[] = {Value(0.0), Value((r_37571 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_37571)}; invoke(t71204, NM(44), SITE(44401), t71205, uint32_t(6)); }); });
(void)({ const Value t71206 = G17_37579; ({ const Value t71207[] = {Value(0.0), glue({TX(112), C6_37577, TX(1), Value(al_37578), TX(22)})}; invoke(t71206, NM(45), SITE(44402), t71207, uint32_t(2)); }); });
(void)({ const Value t71208 = G17_37579; ({ const Value t71209[] = {Value(0.5), glue({TX(112), C6_37577, TX(1), Value((al_37578 * 0.72)), TX(22)})}; invoke(t71208, NM(45), SITE(44403), t71209, uint32_t(2)); }); });
(void)({ const Value t71210 = G17_37579; ({ const Value t71211[] = {Value(1.0), glue({TX(112), element(C6_37577, 0.0), TX(1), Value(double(i32((num(element(C6_37577, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C6_37577, 2.0)) * 0.6)) | i32(0.0))), TX(1724)})}; invoke(t71210, NM(45), SITE(44404), t71211, uint32_t(2)); }); });
(void)({ const Value t71212 = G17_37579; set(x_37542, NM(27), t71212, SITE(44405)); t71212; });
(void)({ const Value t71213 = x_37542; invoke(t71213, NM(186), SITE(44406), nullptr, uint32_t(0)); });
(void)({ const Value t71214 = x_37542; ({ const Value t71215[] = {Value(0.0), Value(((-r_37571) * 1.25))}; invoke(t71214, NM(193), SITE(44407), t71215, uint32_t(2)); }); });
(void)({ const Value t71216 = x_37542; ({ const Value t71217[] = {Value((r_37571 * 0.55)), Value(((-r_37571) * 0.5)), Value(r_37571), Value(((-r_37571) * 0.1)), Value((r_37571 * 0.72)), Value((r_37571 * 0.6))}; invoke(t71216, NM(249), SITE(44408), t71217, uint32_t(6)); }); });
(void)({ const Value t71218 = x_37542; ({ const Value t71219[] = {Value((r_37571 * 0.4)), Value(r_37571), Value(((-r_37571) * 0.4)), Value(r_37571), Value(((-r_37571) * 0.72)), Value((r_37571 * 0.6))}; invoke(t71218, NM(249), SITE(44409), t71219, uint32_t(6)); }); });
(void)({ const Value t71220 = x_37542; ({ const Value t71221[] = {Value((-r_37571)), Value(((-r_37571) * 0.1)), Value(((-r_37571) * 0.55)), Value(((-r_37571) * 0.5)), Value(0.0), Value(((-r_37571) * 1.25))}; invoke(t71220, NM(249), SITE(44410), t71221, uint32_t(6)); }); });
(void)({ const Value t71222 = x_37542; invoke(t71222, NM(188), SITE(44411), nullptr, uint32_t(0)); });
(void)({ const Value t71223 = x_37542; invoke(t71223, NM(40), SITE(44412), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t71224 = x_37542; invoke(t71224, NM(40), SITE(44413), nullptr, uint32_t(0)); });
return undefined;
}
// at15 140042
Value f5036(double v_40954, Value l_40942, Value r_40944, Value a2_40941, Value b_40943) { 
return add(l_40942, Value(({ double t77409 = ({ double t77407 = (num(r_40944) - num(l_40942)); (t77407 * (v_40954 - num(a2_40941))); }); (t77409 / ({ const double t77408 = (num(b_40943) - num(a2_40941)); truthy(t77408) ? t77408 : 1.0; })); })));
}
// bubble2 153045
Value f5151(Value x_41720, Value text_41721, Value a2_41722, double top3_41723, Value w_41724, double alpha_41725, Value wide4_41726) { Globals& G = *now_; if (missing(alpha_41725)) alpha_41725 = 1.0; if (missing(wide4_41726)) wide4_41726 = Value(128.0); 
if (!(alpha_41725 > 0.01)) {
return undefined;
}
(void)({ const Value t78849 = ({ const Value t78848[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t78848, uint32_t(2)); }); set(x_41720, NM(26), t78849, SITE(48864)); t78849; });
Value words2_41727 = ({ const Value t78850 = text_41721; ({ const Value t78851[] = {TX(249)}; invoke(t78850, NM(20), SITE(48865), t78851, uint32_t(1)); }); }); Value L3_41728 = listed({TX(2)});
for (Walk t78852(words2_41727); t78852.next();) { Value q2_41734 = t78852.now();
{
Value s2_41735 = (truthy(({ const Value t78855 = L3_41728; ({ const Value t78856[] = {Value((-1.0))}; invoke(t78855, NM(54), SITE(48867), t78856, uint32_t(1)); }); })) ? add(add(({ const Value t78853 = L3_41728; ({ const Value t78854[] = {Value((-1.0))}; invoke(t78853, NM(54), SITE(48866), t78854, uint32_t(1)); }); }), TX(249)), q2_41734) : q2_41734);
if (truthy(({ const bool t78861 = less(get(({ const Value t78857 = x_41720; ({ const Value t78858[] = {s2_41735}; invoke(t78857, NM(28), SITE(48868), t78858, uint32_t(1)); }); }), NM(29), SITE(48869)), wide4_41726, 1); !t78861 ? Value(t78861) : ({ const Value t78859 = L3_41728; ({ const Value t78860[] = {Value((-1.0))}; invoke(t78859, NM(54), SITE(48870), t78860, uint32_t(1)); }); }); }))) {
(void)({ const Value t78862 = L3_41728; ({ const Value t78863[] = {q2_41734}; invoke(t78862, NM(2), SITE(48871), t78863, uint32_t(1)); }); });
} else {
(void)({ const Value t78864 = s2_41735; put(L3_41728, Value((num(lengthOf(L3_41728, SITE(48872))) - 1.0)), t78864); t78864; });
}
}
}
double W9_41729 = num(add(({ const Value t78865 = global(NM(14), SITE(48873)); ({ Arr* t78866 = array(1); spread(t78866, ({ const Value t78867 = L3_41728; ({ const Value t78868[] = {Value(function(w5152, "", 1, {x_41720}, 2))}; invoke(t78867, NM(16), SITE(48874), t78868, uint32_t(1)); }); })); const Value t78866r = invoke(t78865, NM(256), SITE(48875), t78866->a, uint32_t(t78866->n)); keep(t78866); t78866r; }); }), Value(14.0))); double H6_41730 = ((num(lengthOf(L3_41728, SITE(48876))) * 14.0) + 8.0); Value l_41731 = ({ const Value t78869[] = {Value((num(a2_41722) - (W9_41729 * 0.5))), Value(4.0), Value(((num(w_41724) - W9_41729) - 4.0))}; call(G.clamp23_4924, undefined, t78869, uint32_t(3)); }); double y_41732 = Jmax(3.0, ((top3_41723 - H6_41730) - 7.0)); Value p_41733 = ({ const Value t78870[] = {a2_41722, add(l_41731, Value(10.0)), Value((num(add(l_41731, Value(W9_41729))) - 10.0))}; call(G.clamp23_4924, undefined, t78870, uint32_t(3)); });
(void)({ const Value t78871 = x_41720; invoke(t78871, NM(35), SITE(48877), nullptr, uint32_t(0)); });
(void)({ const double t78872 = alpha_41725; set(x_41720, NM(30), Value(t78872), SITE(48878)); t78872; });
(void)({ const Value t78873 = TX(2810); set(x_41720, NM(27), t78873, SITE(48879)); t78873; });
(void)({ const Value t78874 = G.INK8_4927; set(x_41720, NM(185), t78874, SITE(48880)); t78874; });
(void)({ const double t78875 = 1.2; set(x_41720, NM(189), Value(t78875), SITE(48881)); t78875; });
(void)({ const Value t78876 = x_41720; invoke(t78876, NM(186), SITE(48882), nullptr, uint32_t(0)); });
(void)({ const Value t78877 = x_41720; ({ const Value t78878[] = {l_41731, Value(y_41732), Value(W9_41729), Value(H6_41730), Value(6.0)}; invoke(t78877, NM(1546), SITE(48883), t78878, uint32_t(5)); }); });
(void)({ const Value t78879 = x_41720; invoke(t78879, NM(190), SITE(48884), nullptr, uint32_t(0)); });
(void)({ const Value t78880 = x_41720; invoke(t78880, NM(188), SITE(48885), nullptr, uint32_t(0)); });
(void)({ const Value t78881 = x_41720; invoke(t78881, NM(186), SITE(48886), nullptr, uint32_t(0)); });
(void)({ const Value t78882 = x_41720; ({ const Value t78883[] = {Value((num(p_41733) - 5.0)), Value(((y_41732 + H6_41730) - 0.6))}; invoke(t78882, NM(193), SITE(48887), t78883, uint32_t(2)); }); });
(void)({ const Value t78884 = x_41720; ({ const Value t78885[] = {p_41733, Value(((y_41732 + H6_41730) + 6.0))}; invoke(t78884, NM(192), SITE(48888), t78885, uint32_t(2)); }); });
(void)({ const Value t78886 = x_41720; ({ const Value t78887[] = {add(p_41733, Value(5.0)), Value(((y_41732 + H6_41730) - 0.6))}; invoke(t78886, NM(192), SITE(48889), t78887, uint32_t(2)); }); });
(void)({ const Value t78888 = x_41720; invoke(t78888, NM(188), SITE(48890), nullptr, uint32_t(0)); });
(void)({ const Value t78889 = x_41720; invoke(t78889, NM(186), SITE(48891), nullptr, uint32_t(0)); });
(void)({ const Value t78890 = x_41720; ({ const Value t78891[] = {Value((num(p_41733) - 5.0)), Value((y_41732 + H6_41730))}; invoke(t78890, NM(193), SITE(48892), t78891, uint32_t(2)); }); });
(void)({ const Value t78892 = x_41720; ({ const Value t78893[] = {p_41733, Value(((y_41732 + H6_41730) + 6.0))}; invoke(t78892, NM(192), SITE(48893), t78893, uint32_t(2)); }); });
(void)({ const Value t78894 = x_41720; ({ const Value t78895[] = {add(p_41733, Value(5.0)), Value((y_41732 + H6_41730))}; invoke(t78894, NM(192), SITE(48894), t78895, uint32_t(2)); }); });
(void)({ const Value t78896 = x_41720; invoke(t78896, NM(190), SITE(48895), nullptr, uint32_t(0)); });
(void)({ const Value t78897 = TX(2811); set(x_41720, NM(27), t78897, SITE(48896)); t78897; });
(void)({ const Value t78898 = TX(11); set(x_41720, NM(31), t78898, SITE(48897)); t78898; });
(void)({ const Value t78899 = L3_41728; ({ const Value t78900[] = {Value(function(w5153, "", 2, {x_41720, l_41731, Value(W9_41729), Value(y_41732)}, 2))}; invoke(t78899, NM(21), SITE(48898), t78900, uint32_t(1)); }); });
(void)({ const Value t78901 = x_41720; invoke(t78901, NM(40), SITE(48899), nullptr, uint32_t(0)); });
(void)({ const Value t78902 = TX(13); set(x_41720, NM(31), t78902, SITE(48900)); t78902; });
return listed({l_41731, Value(y_41732), Value(W9_41729), Value(H6_41730)});
}
// function 159903
Value w5301(const Call& c) { (void)c;     Value __42310 = c[0]; Value k2_42311 = c[1]; 
return k2_42311;
}
// function 160065
Value w5334(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42393 = c[0]; 
return ({ const Value t80348[] = {get(c2_42393, NM(148), SITE(50380))}; call(G.kitOf_124, undefined, t80348, uint32_t(1)); });
}
// ladderWithout 160426
Value f5358(Value s2_42504, Value cls_42505) { Globals& G = *now_; 
Value l_42506 = ({ const Value t80662[] = {s2_42504, f5352(s2_42504, cls_42505)}; call(G.shuffle_5086, undefined, t80662, uint32_t(2)); }); double n3_42507 = 0.0;
Value got_42508 = Value(object());
(void)({ const Value t80663 = l_42506; ({ const Value t80664[] = {Value(function(w5359, "", 1, {got_42508}, 2))}; invoke(t80663, NM(21), SITE(50619), t80664, uint32_t(1)); }); });
while (less(lengthOf(l_42506, SITE(50620)), Value(1.0), 1)) {
{
Value next3_42510 = Value(array());
{ double k_42511 = 0.0;
for (; ({ double t80666 = k_42511; less(Value(t80666), lengthOf(l_42506, SITE(50621)), 0); }); (void)(k_42511 = (k_42511 + 2.0))) {
{
Value w_42512 = (truthy(({ Value t80671 = l_42506; element(t80671, (k_42511 + 1.0)); })) ? ({ const Value t80667[] = {s2_42504, ({ Value t80668 = l_42506; element(t80668, k_42511); }), ({ Value t80669 = l_42506; element(t80669, (k_42511 + 1.0)); }), Value(true)}; call(G.beats_5199, undefined, t80667, uint32_t(4)); }) : ({ Value t80670 = l_42506; element(t80670, k_42511); }));
(void)({ const Value t80672 = got_42508; const Value t80673 = w_42512; const Value t80674 = element(t80672, t80673); const Value t80675 = add(t80674, Value(10.0)); put(t80672, t80673, t80675); t80675; });
(void)({ const Value t80676 = next3_42510; ({ const Value t80677[] = {w_42512}; invoke(t80676, NM(2), SITE(50622), t80677, uint32_t(1)); }); });
if (equal(lengthOf(l_42506, SITE(50623)), Value(2.0))) {
{
(void)({ const Value t80678 = got_42508; const Value t80679 = w_42512; const Value t80680 = element(t80678, t80679); const Value t80681 = add(t80680, Value(5.0)); put(t80678, t80679, t80681); t80681; });
(void)({ const Value t80682 = got_42508; const Value t80683 = (equal(w_42512, ({ Value t80688 = l_42506; element(t80688, k_42511); })) ? ({ Value t80686 = l_42506; element(t80686, (k_42511 + 1.0)); }) : ({ Value t80687 = l_42506; element(t80687, k_42511); })); const Value t80684 = element(t80682, t80683); const Value t80685 = add(t80684, Value(2.0)); put(t80682, t80683, t80685); t80685; });
}
}
}
} }
(void)(l_42506 = next3_42510);
(n3_42507 = (n3_42507 + 1.0));
}
}
for (Keys t80689(got_42508); t80689.next();) { Value id_42513 = t80689.now();
(void)({ const Value t80690[] = {s2_42504, cls_42505, id_42513, element(got_42508, id_42513)}; call(G.score_5200, undefined, t80690, uint32_t(4)); });
}
return element(l_42506, 0.0);
}
// function 160543
Value w5371(const Call& c) { (void)c;   const Value id2_42542 = c.fn->held_()[0];  Value g_42543 = c[0]; 
return Value(equal(get(g_42543, NM(1823), SITE(50723)), id2_42542));
}
// within4 160712
Value f5391(Value l_42616, double most2_42617) { 
Value c2_42618 = get(l_42616, NM(1075), SITE(50984));
while ((((f5343(c2_42618) * 1.06) > most2_42617) && less(get(c2_42618, NM(6), SITE(50985)), Value(40.0), 1))) {
(void)({ const Value t81105 = c2_42618; const Value t81107 = get(t81105, NM(6), SITE(50986)); const double t81108 = (num(t81107) - 4.0); set(t81105, NM(6), Value(t81108), SITE(50987)); t81108; });
}
while ((((f5343(c2_42618) * 1.06) > most2_42617) && less(get(c2_42618, NM(1926), SITE(50988)), Value(30.0), 1))) {
(void)({ const Value t81109 = c2_42618; const Value t81111 = get(t81109, NM(1926), SITE(50989)); const double t81112 = (num(t81111) - 4.0); set(t81109, NM(1926), Value(t81112), SITE(50990)); t81112; });
}
while ((((f5343(c2_42618) * 1.06) > most2_42617) && less(get(c2_42618, NM(1919), SITE(50991)), Value(30.0), 1))) {
(void)({ const Value t81113 = c2_42618; const Value t81115 = get(t81113, NM(1919), SITE(50992)); const double t81116 = (num(t81115) - 4.0); set(t81113, NM(1919), Value(t81116), SITE(50993)); t81116; });
}
(void)({ const double t81117 = Jmin(num(get(l_42616, NM(551), SITE(50994))), most2_42617); set(l_42616, NM(551), Value(t81117), SITE(50995)); t81117; });
return l_42616;
}
// mk 160851
Value f5417(Value by3_42690, Value g_42691, double base10_42692, Value s2_42682, double k_42683) { Globals& G = *now_; 
Value o_42693 = ({ const Value t81320 = G.GOALS_5253; const Value t81321 = element(t81320, g_42691); ({ const Value t81322[] = {s2_42682}; call(t81321, t81320, t81322, uint32_t(1)); }); });
return ({ Obj* t81323 = object(6); t81323->put(NM(1545), by3_42690); copyInto(t81323, o_42693); t81323->put(NM(581), Value(0.0)); t81323->put(NM(1010), ({ const Value t81324[] = {Value((base10_42692 * k_42683))}; call(G.round52_5079, undefined, t81324, uint32_t(1)); })); t81323->put(NM(668), ({ const Value t81325[] = {Value(((base10_42692 * k_42683) * 0.2))}; call(G.round52_5079, undefined, t81325, uint32_t(1)); })); t81323->put(NM(1016), Value(({ double t81327 = G.LAST_RACE_5135; Jmin(t81327, num(({ Value t81326 = get(s2_42682, NM(1983), SITE(51175)); add(t81326, Value((equal(g_42691, TX(3257)) ? 9.0 : 8.0))); }))); }))); Value{t81323}; });
}
// u 161868
Value f5435(double n3_42772, Value s2_42761, Value q2_42762) { Globals& G = *now_; 
return ({ const Value t81549[] = {({ const Value t81550 = get(s2_42761, NM(144), SITE(51377)); truthy(t81550) ? t81550 : Value(1.0); }), ({ const Value t81551[] = {s2_42761}; call(G.stamp2_5192, undefined, t81551, uint32_t(1)); }), lengthOf(get(q2_42762, NM(220), SITE(51378)), SITE(51379)), Value(n3_42772)}; call(G.hash_260, undefined, t81549, uint32_t(4)); });
}
// finishLadder 162634
Value f5505(Value s2_43036, Value e_43037) { Globals& G = *now_; 
if (truthy(get(e_43037, NM(2203), SITE(52780)))) {
{
(void)({ const Value t82851 = TX(2967); set(e_43037, NM(2230), t82851, SITE(52781)); t82851; });
if (truthy(get(e_43037, NM(2180), SITE(52782)))) {
(void)({ const Value t82852[] = {s2_43036, e_43037, get(e_43037, NM(2180), SITE(52783)), Value(2.0)}; call(G.gain_5302, undefined, t82852, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_43038 = (equal(get(e_43037, NM(1822), SITE(52784)), TX(3418)) || equal(get(e_43037, NM(1822), SITE(52785)), TX(3428)));
if ((!wonIt_43038 && ({ Value t82853 = get(e_43037, NM(2216), SITE(52786)); !equal(t82853, get(e_43037, NM(15), SITE(52787))); }))) {
(void)({ const Value t82854[] = {s2_43036, e_43037, get(e_43037, NM(2180), SITE(52788)), Value(10.0)}; call(G.gain_5302, undefined, t82854, uint32_t(4)); });
}
if (truthy(get(e_43037, NM(2217), SITE(52789)))) {
{
(void)({ const Value t82855 = get(e_43037, NM(2180), SITE(52790)); set(e_43037, NM(2230), t82855, SITE(52791)); t82855; });
(void)({ const Value t82856[] = {s2_43036, e_43037, get(e_43037, NM(2180), SITE(52792)), Value(5.0)}; call(G.gain_5302, undefined, t82856, uint32_t(4)); });
return undefined;
}
}
Value l_43039 = f5466(s2_43036, e_43037, (wonIt_43038 ? TX(2967) : get(e_43037, NM(2180), SITE(52793))));
while (less(lengthOf(l_43039, SITE(52794)), Value(1.0), 1)) {
{
Value next3_43040 = Value(array());
{ double j_43041 = 0.0;
for (; ({ double t82858 = j_43041; less(Value(t82858), lengthOf(l_43039, SITE(52795)), 0); }); (void)(j_43041 = (j_43041 + 2.0))) {
{
Value x_43042 = ({ Value t82859 = l_43039; element(t82859, j_43041); }); Value y_43043 = ({ Value t82860 = l_43039; element(t82860, (j_43041 + 1.0)); }); Value w_43044 = (equal(x_43042, TX(2967)) ? y_43043 : (equal(y_43043, TX(2967)) ? x_43042 : f5470(s2_43036, e_43037, x_43042, y_43043)));
(void)({ const Value t82861[] = {s2_43036, e_43037, w_43044, Value(10.0)}; call(G.gain_5302, undefined, t82861, uint32_t(4)); });
if (((equal(lengthOf(l_43039, SITE(52796)), Value(2.0)) && !equal(x_43042, TX(2967))) && !equal(y_43043, TX(2967)))) {
(void)({ const Value t82862[] = {s2_43036, e_43037, (equal(w_43044, x_43042) ? y_43043 : x_43042), Value(2.0)}; call(G.gain_5302, undefined, t82862, uint32_t(4)); });
}
(void)({ const Value t82863 = next3_43040; ({ const Value t82864[] = {w_43044}; invoke(t82863, NM(2), SITE(52797), t82864, uint32_t(1)); }); });
}
} }
(void)(l_43039 = next3_43040);
}
}
(void)({ const Value t82865 = element(l_43039, 0.0); set(e_43037, NM(2230), t82865, SITE(52798)); t82865; });
(void)({ const Value t82866[] = {s2_43036, e_43037, element(l_43039, 0.0), Value(5.0)}; call(G.gain_5302, undefined, t82866, uint32_t(4)); });
return undefined;
}
// function 162853
Value w5528(const Call& c) { Globals& G = *now_; (void)c;     Value l_43120 = c[0]; 
return Value(!truthy(({ const Value t83222 = G.GONE_4778; ({ const Value t83223[] = {get(get(l_43120, NM(1075), SITE(53144)), NM(148), SITE(53145))}; invoke(t83222, NM(58), SITE(53146), t83223, uint32_t(1)); }); })));
}
// yard2 163759
Value f5588(Value p_43293, Value w_43294, Value h4_43295, Value s2_43296, Value t_43297, Value where_43298) { Globals& G = *now_; 
Value d_43299 = ({ const Value t83768[] = {({ const Value t83769 = get(s2_43296, NM(140), SITE(53600)); !t83769.none() ? t83769 : Value(14.0); })}; call(G.dayOf4_5362, undefined, t83768, uint32_t(1)); }); Value dusk5_43300 = ({ const Value t83770[] = {Value((1.0 - (std::fabs((num(d_43299) - 0.45)) * 2.6)))}; call(G.clamp8_1776, undefined, t83770, uint32_t(1)); }); Value wet7_43301 = ({ const Value t83771 = get(s2_43296, NM(525), SITE(53601)); truthy(t83771) ? t83771 : Value(0.0); }); double grey2_43302 = (truthy(wet7_43301) ? 0.7 : 0.0); Value up6_43303 = ({ const Value t83772[] = {({ const Value t83773[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_43299}; call(G.mixc14_5360, undefined, t83773, uint32_t(3)); }), ({ const Value t83774 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t83775[] = {Value(function(w5589, "", 1, {d_43299}, 2))}; invoke(t83774, NM(16), SITE(53602), t83775, uint32_t(1)); }); }), Value(grey2_43302)}; call(G.mixc14_5360, undefined, t83772, uint32_t(3)); }); Value lo_43304 = ({ const Value t83776[] = {({ const Value t83777[] = {({ const Value t83778[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_43299}; call(G.mixc14_5360, undefined, t83778, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk5_43300) * (1.0 - grey2_43302)))}; call(G.mixc14_5360, undefined, t83777, uint32_t(3)); }), ({ const Value t83779 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t83780[] = {Value(function(w5590, "", 1, {d_43299}, 2))}; invoke(t83779, NM(16), SITE(53603), t83780, uint32_t(1)); }); }), Value(grey2_43302)}; call(G.mixc14_5360, undefined, t83776, uint32_t(3)); }); Value dim15_43305 = Value(function(w5591, "dim15", 1, {d_43299}, 2)); double g_43306 = (num(h4_43295) * 0.16);
(void)({ const Value t83781 = p_43293; ({ const Value t83782[] = {Value(0.0), Value(0.0), w_43294, h4_43295, Value(function(w5593, "", 1, {w_43294, h4_43295, lo_43304, up6_43303, d_43299, wet7_43301, t_43297, where_43298, Value(g_43306), dim15_43305, s2_43296}, 2))}; invoke(t83781, NM(322), SITE(53604), t83782, uint32_t(5)); }); });
Value bars7_43307 = (equal(where_43298, TX(2935)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_43333 = 1.0;
for (; ({ double t83784 = n3_43333; less(Value(t83784), element(bars7_43307, 0.0), 0); }); (n3_43333 = (n3_43333 + 1.0))) {
(void)({ const Value t83785 = p_43293; ({ const Value t83786[] = {Value((({ double t83787 = (num(w_43294) * n3_43333); (t83787 / num(element(bars7_43307, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_43295, TX(3853), Value(0.0)}; invoke(t83785, NM(165), SITE(53605), t83786, uint32_t(6)); }); });
} }
{ double n3_43334 = 1.0;
for (; ({ double t83789 = n3_43334; less(Value(t83789), element(bars7_43307, 1.0), 0); }); (n3_43334 = (n3_43334 + 1.0))) {
(void)({ const Value t83790 = p_43293; ({ const Value t83791[] = {Value(0.0), Value((({ double t83792 = (num(h4_43295) * n3_43334); (t83792 / num(element(bars7_43307, 1.0))); }) - 0.012)), w_43294, Value(0.024), TX(3853), Value(0.0)}; invoke(t83790, NM(165), SITE(53606), t83791, uint32_t(6)); }); });
} }
if (equal(where_43298, TX(2935))) {
{
(void)({ const Value t83793 = p_43293; ({ const Value t83794[] = {listed({listed({Value((num(w_43294) * 0.76)), Value((num(h4_43295) * 0.98))}), listed({Value((num(w_43294) * 0.84)), Value((num(h4_43295) * 0.8))}), listed({Value((num(w_43294) * 0.81)), Value((num(h4_43295) * 0.72))}), listed({Value((num(w_43294) * 0.93)), Value((num(h4_43295) * 0.53))})}), TX(3854), Value(0.006)}; invoke(t83793, NM(210), SITE(53607), t83794, uint32_t(3)); }); });
(void)({ const Value t83795 = p_43293; ({ const Value t83796[] = {listed({listed({Value((num(w_43294) * 0.84)), Value((num(h4_43295) * 0.8))}), listed({Value((num(w_43294) * 0.95)), Value((num(h4_43295) * 0.84))})}), TX(3855), Value(0.005)}; invoke(t83795, NM(210), SITE(53608), t83796, uint32_t(3)); }); });
(void)({ const Value t83797 = p_43293; ({ const Value t83798[] = {Value((num(w_43294) * 0.85)), Value((num(h4_43295) * 0.74)), Value(function(w5594, "", 1, {}, 2)), Value(0.5)}; invoke(t83797, NM(463), SITE(53609), t83798, uint32_t(4)); }); });
}
}
(void)({ const Value t83799 = p_43293; ({ const Value t83800[] = {listed({listed({Value((0.06 * num(w_43294))), Value((num(h4_43295) * 0.95))}), listed({Value((0.2 * num(w_43294))), Value((num(h4_43295) * 0.55))})}), TX(3856), Value(0.04)}; invoke(t83799, NM(210), SITE(53610), t83800, uint32_t(3)); }); });
return undefined;
}
// function 164012
Value w5640(const Call& c) { (void)c;     Value p2_43458 = c[0]; 
return ({ const Value t84132 = p2_43458; ({ const Value t84133[] = {Value(0.115), Value(0.014), Value(function(w5641, "", 1, {}, 2))}; invoke(t84132, NM(463), SITE(53799), t84133, uint32_t(3)); }); });
}
// M7 164510
Value f5662(Value q2_43570, double left_43559) { 
return add(Value(left_43559), q2_43570);
}
// oil2 164901
Value f5695(Value c2_43683, Value ACTS3_43684) { Globals& G = *now_; 
Value a2_43685 = ({ const Value t84593 = ACTS3_43684; ({ const Value t84594[] = {({ Obj* t84595 = object(2); copyInto(t84595, c2_43683); t84595->put(NM(700), TX(2967)); Value{t84595}; })}; invoke(t84593, NM(2272), SITE(54121), t84594, uint32_t(1)); }); }); const Value t84596 = c2_43683; needObject(t84596); Value G17_43686 = get(t84596, NM(457), SITE(54122)); Value up6_43687 = ({ const Value t84597[] = {G17_43686}; call(G.heightFor_5414, undefined, t84597, uint32_t(1)); }); double cut3_43688 = 2.5; Value ex_43689 = ({ const Value t84598[] = {get(G17_43686, NM(1998), SITE(54123)), Value((num(get(G17_43686, NM(167), SITE(54124))) - 1.3)), add(get(G17_43686, NM(167), SITE(54125)), Value(1.3))}; call(G.clamp36_5407, undefined, t84598, uint32_t(3)); }); double d_43690 = (less(ex_43689, get(G17_43686, NM(167), SITE(54126)), 1) ? (-1.0) : 1.0); Value x_43691 = add(ex_43689, Value((d_43690 * 1.06))); Value y02_43692 = add(up6_43687, Value(Jmax(0.1, (num(get(G17_43686, NM(717), SITE(54127))) - 0.04))));
return ({ Obj* t84599 = object(4); copyInto(t84599, a2_43685); t84599->put(NM(353), Value(function(w5696, "view", 1, {Value(cut3_43688), ex_43689, Value(d_43690), a2_43685}, 2))); t84599->put(NM(281), ({ const Value t84600 = get(a2_43685, NM(281), SITE(54128)); ({ const Value t84601[] = {Value(function(w5697, "", 1, {c2_43683}, 2))}; invoke(t84600, NM(16), SITE(54129), t84601, uint32_t(1)); }); })); t84599->put(NM(54), Value(function(w5698, "at", 1, {Value(cut3_43688), a2_43685, c2_43683, x_43691, Value(d_43690), ex_43689, y02_43692, up6_43687}, 0))); Value{t84599}; });
}
// function 165385
Value w5748(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43878 = c[0]; 
(void)({ const Value t85063 = p2_43878; ({ const Value t85064[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH6_5428 - 0.74)), ({ const Value t85065 = p2_43878; ({ const Value t85066[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4130)}), listed({Value(0.35), TX(4131)}), listed({Value(1.0), TX(4132)})}; invoke(t85065, NM(271), SITE(54362), t85066, uint32_t(7)); }); }), Value(0.0)}; invoke(t85063, NM(165), SITE(54363), t85064, uint32_t(6)); }); });
for (Walk t85067(listed({Value(1.5), Value(2.4)})); t85067.next();) { Value y_43879 = t85067.now();
(void)({ const Value t85068 = p2_43878; ({ const Value t85069[] = {Value((-0.075)), y_43879, Value(0.15), Value(0.04), TX(4133)}; invoke(t85068, NM(165), SITE(54364), t85069, uint32_t(5)); }); });
}
(void)({ const Value t85070 = p2_43878; ({ const Value t85071[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1740)}; invoke(t85070, NM(165), SITE(54365), t85071, uint32_t(5)); }); });
return undefined;
}
// plan7 166077
Value f5794(Value i_44035, Value wide4_44036, Value G17_44037, Value q2_44038) { Globals& G = *now_; if (missing(wide4_44036)) wide4_44036 = Value(0.0); if (missing(q2_44038)) q2_44038 = Value(object()); 
Value A3_44039 = element(G.ART_990, i_44035); double c2_44040 = (num(({ Value t85394 = get(A3_44039, NM(669), SITE(54530)); add(t85394, get(A3_44039, NM(720), SITE(54531))); })) / 2.0); double h4_44041 = ({ double t85395 = G.HALF6_5496; Jmax(t85395, (num(lengthOf(A3_44039, SITE(54532))) / 2.0)); }); double l_44042 = ((c2_44040 - h4_44041) - 0.22); double r_44043 = ((c2_44040 + h4_44041) + 0.2); Value W9_44044 = Value(array()); Value D10_44046 = ({ Value t85397 = G.PLACES6_5500; element(t85397, ({ const Value t85396 = get(q2_44038, NM(1074), SITE(54533)); truthy(t85396) ? t85396 : TX(3420); })); });
if (equal(get(D10_44046, NM(57), SITE(54534)), TX(1000))) {
{
(void)f5795(TX(4170), (c2_44040 - 1.05), 1.42, TX(1426), made(SHAPE(245), {listed({Value(1.25), Value(1.0)})}), W9_44044);
(void)f5795(TX(4171), (c2_44040 + 0.62), 0.02, TX(1426), made(SHAPE(245), {listed({Value(0.86), Value(2.02)})}), W9_44044);
(void)f5795(TX(4172), (c2_44040 + 1.62), 1.1, TX(1426), made(SHAPE(245), {listed({Value(0.36), Value(0.46)})}), W9_44044);
(void)f5795(TX(1856), (c2_44040 + 0.34), 1.75, TX(1426), made(SHAPE(245), {listed({Value(0.2), Value(0.16)})}), W9_44044);
(void)f5795(TX(4173), (c2_44040 + 0.97), 2.2, TX(1426), made(SHAPE(245), {listed({Value(0.18), Value(0.28)})}), W9_44044);
(void)f5795(TX(1630), (l_44042 - 0.5), 0.0, TX(2499), made(SHAPE(245), {listed({Value(0.56), Value(1.07)})}), W9_44044);
(void)f5795(TX(4174), (r_44043 + 0.02), 0.0, TX(2499), made(SHAPE(245), {listed({Value(0.24), Value(0.5)})}), W9_44044);
}
}
if (equal(get(D10_44046, NM(57), SITE(54535)), TX(4175))) {
{
(void)f5795(TX(4176), (c2_44040 - 1.5), 0.02, TX(1426), made(SHAPE(245), {listed({Value(2.7), Value(2.7)})}), W9_44044);
(void)f5795(TX(4177), (c2_44040 + 1.45), 1.9, TX(1426), made(SHAPE(245), {listed({Value(0.16), Value(0.16)})}), W9_44044);
(void)f5795(TX(1913), (r_44043 - 0.05), 0.0, TX(2499), made(SHAPE(245), {listed({Value(1.15), Value(1.35)})}), W9_44044);
(void)f5795(TX(4178), (l_44042 - 0.5), 0.0, TX(2499), made(SHAPE(245), {listed({Value(0.36), Value(0.72)})}), W9_44044);
}
}
if (equal(get(D10_44046, NM(57), SITE(54536)), TX(2062))) {
{
(void)f5795(TX(1856), (c2_44040 - 0.1), 2.12, TX(1426), made(SHAPE(245), {listed({Value(0.34), Value(0.22)})}), W9_44044);
(void)f5795(TX(2251), (l_44042 - 0.34), 0.0, TX(2499), made(SHAPE(245), {listed({Value(0.16), Value(0.95)})}), W9_44044);
(void)f5795(TX(4179), (r_44043 + 0.15), 0.0, TX(2499), made(SHAPE(245), {listed({Value(0.78), Value(1.0)})}), W9_44044);
}
}
if (equal(get(D10_44046, NM(57), SITE(54537)), TX(3401))) {
{
(void)f5795(TX(4180), (r_44043 - 0.35), 0.02, TX(2499), made(SHAPE(245), {listed({Value(2.2), Value(2.5)})}), W9_44044);
(void)f5795(TX(4181), (r_44043 + 0.1), 0.0, TX(2499), made(SHAPE(245), {listed({Value(0.52), Value(0.4)})}), W9_44044);
(void)f5795(TX(1001), (l_44042 - 1.0), 0.02, TX(1426), made(SHAPE(245), {listed({Value(0.8), Value(1.3)})}), W9_44044);
}
}
return made(SHAPE(920), {W9_44044, ({ const Value t85398 = global(NM(51), SITE(54538)); ({ const Value t85399[] = {({ const Value t85400 = W9_44044; ({ const Value t85401[] = {Value(function(w5796, "", 1, {}, 2))}; invoke(t85400, NM(16), SITE(54539), t85401, uint32_t(1)); }); })}; invoke(t85398, NM(646), SITE(54540), t85399, uint32_t(1)); }); }), Value(l_44042), Value(r_44043), Value(c2_44040), Value(1.0), ({ const Value t85402 = get(q2_44038, NM(1074), SITE(54541)); truthy(t85402) ? t85402 : TX(3420); }), Value((l_44042 - 0.72)), Value((l_44042 - 0.06)), (equal(get(D10_44046, NM(57), SITE(54542)), TX(1000)) ? listed({Value((c2_44040 - 2.35)), Value((c2_44040 + 2.45))}) : listed({Value((c2_44040 - 1.9)), Value((c2_44040 + 2.25))})), Value(Jmax((r_44043 + 0.5), (c2_44040 + 2.95)))});
}
Value w5794(const Call& c) { (void)c;  return Value(f5794(c[0], c[1], c[2], c[3])); }
// function 167101
Value w5890(const Call& c) { (void)c;   const Value p2_44323 = c.fn->held_()[0];  const Value t86499 = listOf(c[0]); Value q2_44324 = element(t86499, 0.0); Value a2_44325 = element(t86499, 1.0); Value y_44326 = element(t86499, 2.0); 
return ({ const Value t86500 = p2_44323; ({ const Value t86501[] = {a2_44325, y_44326, Value(function(w5891, "", 1, {q2_44324}, 2))}; invoke(t86500, NM(463), SITE(55109), t86501, uint32_t(3)); }); });
}
// view 168163
Value w5950(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44490 = c.fn->held_()[0];  Value t_44493 = c[0]; 
return (less(t_44493, Value(7.2), 0) ? listed({Value((num(X_44490) - 0.1)), Value(1.0), ({ const Value t86998[] = {Value(1.5), Value(1.75), ({ const Value t86999[] = {t_44493, Value(0.0), Value(6.0)}; call(G.S19_5562, undefined, t86999, uint32_t(3)); })}; call(G.mix25_5557, undefined, t86998, uint32_t(3)); })}) : (less(t_44493, Value(12.2), 0) ? listed({({ const Value t87000[] = {add(X_44490, Value(0.16)), add(X_44490, Value(0.34)), ({ const Value t87001[] = {t_44493, Value(9.6), Value(10.8)}; call(G.S19_5562, undefined, t87001, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87000, uint32_t(3)); }), ({ const Value t87002[] = {Value(1.02), Value(0.66), ({ const Value t87003[] = {t_44493, Value(9.6), Value(10.8)}; call(G.S19_5562, undefined, t87003, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87002, uint32_t(3)); }), ({ const Value t87004[] = {Value(5.4), Value(5.8), ({ const Value t87005[] = {t_44493, Value(9.6), Value(10.8)}; call(G.S19_5562, undefined, t87005, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87004, uint32_t(3)); })}) : listed({X_44490, Value(1.0), Value(1.7)})));
}
// found 168232
Value f5965(Value c2_44528, Value d_44529) { Globals& G = *now_; 
const Value t87098 = c2_44528; needObject(t87098); Value P16_44530 = get(t87098, NM(797), SITE(55419)); Value G17_44531 = get(t87098, NM(457), SITE(55420)); Value w_44532 = ({ const Value t87099[] = {G17_44531}; call(G.screen4_5580, undefined, t87099, uint32_t(1)); }); Value y_44533 = ({ const Value t87100[] = {TX(2967), add(get(get(get(P16_44530, NM(54), SITE(55421)), NM(2311), SITE(55422)), NM(7), SITE(55423)), Value(0.4)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t87100, uint32_t(3)); }); bool v_44534 = equal(get(d_44529, NM(87), SITE(55424)), TX(4461)); Value X_44535 = (equal(get(d_44529, NM(87), SITE(55428)), TX(2672)) ? add(get(G17_44531, NM(720), SITE(55425)), Value(0.75)) : Value(({ Value t87101 = add(element(w_44532, 0.0), Value(0.62)); Jmax(num(t87101), num(add(get(get(G17_44531, NM(392), SITE(55426)), NM(7), SITE(55427)), Value(0.1)))); })));
(void)({ const Value t87106 = ({ const Value t87104 = ({ const Value t87102 = y_44533; ({ const Value t87103[] = {TX(1015), Value(1.5), made(SHAPE(140), {TX(966)})}; invoke(t87102, NM(1069), SITE(55429), t87103, uint32_t(3)); }); }); ({ const Value t87105[] = {X_44535, Value(1.0), made(SHAPE(140), {TX(966)})}; invoke(t87104, NM(1065), SITE(55430), t87105, uint32_t(3)); }); }); ({ const Value t87107[] = {Value((-1.0))}; invoke(t87106, NM(804), SITE(55431), t87107, uint32_t(1)); }); });
Value t0_44536 = get(y_44533, NM(160), SITE(55432));
(void)({ const Value t87112 = ({ const Value t87110 = ({ const Value t87108 = y_44533; ({ const Value t87109[] = {TX(4166), Value(0.9)}; invoke(t87108, NM(1069), SITE(55433), t87109, uint32_t(2)); }); }); ({ const Value t87111[] = {TX(1275), Value(40.0)}; invoke(t87110, NM(1069), SITE(55434), t87111, uint32_t(2)); }); }); invoke(t87112, NM(76), SITE(55435), nullptr, uint32_t(0)); });
Value c1_44537 = add(t0_44536, Value(2.0)); Value c22_44538 = add(c1_44537, Value(3.4)); Value c3_44539 = add(c22_44538, Value(2.8)); Value len2_44540 = add(c3_44539, Value(3.0)); Value l_44541 = ({ Value t87113 = made(SHAPE(936), {listed({TX(4462), TX(4463), TX(2), TX(4464)}), listed({TX(4465), TX(4466), TX(4467), TX(4468)}), listed({TX(4469), TX(4470), TX(4471), TX(4464)}), listed({TX(4472), TX(4473), TX(4474), TX(4464)})}); element(t87113, get(d_44529, NM(87), SITE(55436))); }); double hx7_44542 = (num(X_44535) - 0.39); double hy2_44543 = 1.24;
return made(SHAPE(929), {len2_44540, listed({c1_44537, c22_44538, c3_44539}), Value(function(w5966, "view", 1, {c1_44537, c3_44539, P16_44530, c22_44538, Value(hx7_44542), Value(hy2_44543), d_44529, G17_44531}, 2)), Value(array()), ({ Arr* t87114 = array(2); t87114->push(listed({add(t0_44536, Value(0.8)), TX(1033)})); spread(t87114, (v_44534 ? Value(array()) : listed({listed({add(c3_44539, Value(0.04)), TX(1335)})}))); Value{t87114}; }), Value(function(w5967, "at", 1, {y_44533, t0_44536, w_44532, c3_44539, Value(v_44534), d_44529, G17_44531, Value(hx7_44542), Value(hy2_44543), l_44541, c22_44538}, 0))});
}
// landed 168496
Value f6038(Value c2_44774) { 
const Value t87463 = c2_44774; needObject(t87463); Value P16_44775 = get(t87463, NM(797), SITE(55702)); Value G17_44776 = get(t87463, NM(457), SITE(55703)); Value X_44777 = add(get(P16_44775, NM(167), SITE(55704)), Value(1.0)); double hit3_44778 = 2.6; double half__44779 = 7.4; double len2_44780 = 14.4;
return made(SHAPE(929), {Value(len2_44780), listed({Value(half__44779)}), Value(function(w6040, "view", 1, {Value(half__44779), P16_44775}, 2)), Value(array()), listed({listed({Value(0.0), TX(4497), Value(0.0), Value(0.6), Value(hit3_44778)}), listed({Value(hit3_44778), TX(4498), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(1314), Value(3.0)}), listed({Value((half__44779 + 0.3)), TX(4502), Value(0.0), Value(0.5), Value(len2_44780)}), listed({Value((half__44779 + 2.28)), TX(4503), Value(0.0), Value(0.7), Value((half__44779 + 4.2))})}), Value(function(w6041, "at", 1, {Value(half__44779), P16_44775, X_44777, Value(hit3_44778)}, 0))});
}
Value w6038(const Call& c) { (void)c;  return Value(f6038(c[0])); }
// keepWear 180000
Value f6381() { Globals& G = *now_; 
Value t_46155 = get(G.host3_6039, NM(581), SITE(57623));
if (truthy(({ const Value t90146 = ({ const Value t90143 = ({ const Value t90141 = ({ const Value t90139 = get(G.S36_6058, NM(1849), SITE(57624)); truthy(t90139) ? t90139 : Value(!equal(get(get(G.S36_6058, NM(2398), SITE(57625)), NM(2399), SITE(57626)), Value(2.0))); }); truthy(t90141) ? t90141 : Value(({ Value t90140 = get(G.S36_6058, NM(2392), SITE(57627)); equal(t90140, ({ 0.0; undefined; })); })); }); truthy(t90143) ? t90143 : Value(({ Value t90142 = get(t_46155, NM(1919), SITE(57628)); equal(t90142, ({ 0.0; undefined; })); })); }); truthy(t90146) ? t90146 : Value((({ Value t90145 = ({ const Value t90144 = global(NM(580), SITE(57629)); invoke(t90144, NM(581), SITE(57630), nullptr, uint32_t(0)); }); (num(t90145) - num(get(G.S36_6058, NM(2396), SITE(57631)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t90148 = get(G.S36_6058, NM(163), SITE(57636)); Value t90149 = get(G.S36_6058, NM(2392), SITE(57637)); ({ const Value t90147 = listed({Value(Jmax(0.0, num(get(t_46155, NM(1919), SITE(57632))))), Value(Jmax(0.0, num(get(t_46155, NM(1926), SITE(57633))))), get(t_46155, NM(1757), SITE(57634)), Value((less(get(t_46155, NM(2003), SITE(57635)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t90148, t90149, t90147); t90147; }); });
(void)({ const Value t90150 = G.store4_4797; ({ const Value t90151[] = {TX(4828), get(G.S36_6058, NM(163), SITE(57638))}; invoke(t90150, NM(206), SITE(57639), t90151, uint32_t(2)); }); });
return undefined;
}
Value w6381(const Call& c) { (void)c;  return Value(f6381()); }
// sitIn 182363
Value f6433() { Globals& G = *now_; 
if (!G.shut2_6073) {
return undefined;
}
(void)({ const Value t90968 = G.tour_6350; invoke(t90968, NM(136), SITE(58528), nullptr, uint32_t(0)); });
(void)(G.shut2_6073 = truthy((G.inD_6354 = Value(false))));
(void)({ const Value t90969 = get(G.body2_6032, NM(18), SITE(58529)); ({ const Value t90970[] = {TX(89)}; invoke(t90969, NM(2446), SITE(58530), t90970, uint32_t(1)); }); });
return undefined;
}
// Clocks 21
Value w6476(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_229;
}
// function 301
Value w6510(const Call& c) { (void)c;   const Value F7_46514 = c.fn->held_()[0]; const Value k_46515 = c.fn->held_()[1];  Value e_46516 = c[0]; 
Value o_46517 = ({ Value t92203; t92203 = ({ const Value t92204 = get(F7_46514, NM(2269), SITE(59894)); if (t92204.none()) goto L92202; get(t92204, NM(133), SITE(59895)); }); L92202: t92203; });
if (!truthy(o_46517)) {
return undefined;
}
(void)({ const Value t92205 = Value(function(w6511, "", 1, {F7_46514}, 2)); set(o_46517, NM(2428), t92205, SITE(59896)); t92205; });
(void)({ const Value t92206 = get(e_46516, NM(2519), SITE(59897)); set(o_46517, NM(2520), t92206, SITE(59898)); t92206; });
(void)({ const Value t92207 = o_46517; ({ const Value t92208[] = {({ const Value t92209[] = {k_46515, made(SHAPE(1130), {Value(false), Value(true), get(e_46516, NM(2427), SITE(59899)), get(e_46516, NM(2522), SITE(59900)), get(e_46516, NM(2523), SITE(59901)), get(e_46516, NM(2422), SITE(59902)), get(e_46516, NM(2423), SITE(59903)), get(e_46516, NM(2524), SITE(59904)), get(e_46516, NM(2525), SITE(59905))})}; construct((truthy(({ const Value t92210 = k_46515; ({ const Value t92211[] = {TX(5128)}; invoke(t92210, NM(385), SITE(59908), t92211, uint32_t(1)); }); })) ? global(NM(2526), SITE(59906)) : global(NM(2527), SITE(59907))), t92209, uint32_t(2)); })}; invoke(t92207, NM(2528), SITE(59909), t92208, uint32_t(1)); }); });
(void)({ const double t92212 = 0.0; set(o_46517, NM(2520), Value(t92212), SITE(59910)); t92212; });
return undefined;
}
// function 304
Value w6511(const Call& c) { (void)c;   const Value F7_46514 = c.fn->held_()[0];  Value id_46518 = c[0]; 
return ({ const Value t92213 = get(F7_46514, NM(795), SITE(59911)); ({ const Value t92214[] = {id_46518}; invoke(t92213, NM(2428), SITE(59912), t92214, uint32_t(1)); }); });
}
// function 787
Value w6579(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46736 = c.fn->held_()[0]; const Value fz_46747 = c.fn->held_()[1];  const Value t92768 = listOf(c[0]); Value name_46754 = element(t92768, 0.0); Value text_46755 = element(t92768, 1.0); Value unit3_46756 = element(t92768, 2.0); Value most2_46757 = element(t92768, 4.0); 
(void)({ const Value t92770 = ({ const Value t92769[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t92769, uint32_t(2)); }); set(x_46736, NM(26), t92770, SITE(60453)); t92770; });
Value a2_46758 = get(({ const Value t92771 = x_46736; ({ const Value t92772[] = {name_46754}; invoke(t92771, NM(28), SITE(60454), t92772, uint32_t(1)); }); }), NM(29), SITE(60455));
(void)({ const Value t92774 = ({ const Value t92773[] = {fz_46747, Value(600.0)}; call(G.F_31, undefined, t92773, uint32_t(2)); }); set(x_46736, NM(26), t92774, SITE(60456)); t92774; });
Value b_46759 = get(({ const Value t92775 = x_46736; ({ const Value t92776[] = {Value(toStr(({ const Value t92777 = most2_46757; !t92777.none() ? t92777 : text_46755; })))}; invoke(t92775, NM(28), SITE(60457), t92776, uint32_t(1)); }); }), NM(29), SITE(60458));
(void)({ const Value t92779 = ({ const Value t92778[] = {Value(11.5), Value(500.0)}; call(G.F_31, undefined, t92778, uint32_t(2)); }); set(x_46736, NM(26), t92779, SITE(60459)); t92779; });
return Value(Jmax(num(a2_46758), num(add(b_46759, (truthy(unit3_46756) ? add(Value(4.0), get(({ const Value t92780 = x_46736; ({ const Value t92781[] = {unit3_46756}; invoke(t92780, NM(28), SITE(60460), t92781, uint32_t(1)); }); }), NM(29), SITE(60461))) : Value(0.0))))));
}
// back 1780
Value w6718(const Call& c) { (void)c;   const Value SOFT9_47246 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1];  Value p_47453 = c[0]; Value S37_47454 = c[1]; 
(void)({ const Value t94252 = p_47453; ({ const Value t94253[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t94254 = p_47453; ({ const Value t94255[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5405), TX(5406), TX(5407)}; invoke(t94254, NM(622), SITE(61640), t94255, uint32_t(7)); }); }), TX(5408), Value(1.2)}; invoke(t94252, NM(84), SITE(61641), t94253, uint32_t(8)); }); });
(void)({ const Value t94256 = p_47453; ({ const Value t94257[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4141)}; invoke(t94256, NM(84), SITE(61642), t94257, uint32_t(6)); }); });
{ double i_47455 = 0.0;
for (; (i_47455 < 16.0); (i_47455 = (i_47455 + 1.0))) {
(void)({ const Value t94259 = p_47453; ({ const Value t94260[] = {Value((66.0 + (i_47455 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5408)}; invoke(t94259, NM(84), SITE(61643), t94260, uint32_t(6)); }); });
} }
(void)({ const Value t94261 = p_47453; ({ const Value t94262[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t94263 = p_47453; ({ const Value t94264[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5409), TX(5410), TX(5411)}; invoke(t94263, NM(622), SITE(61644), t94264, uint32_t(7)); }); }), TX(5412), Value(1.4)}; invoke(t94261, NM(312), SITE(61645), t94262, uint32_t(5)); }); });
(void)({ const Value t94265 = p_47453; ({ const Value t94266[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5413)}; invoke(t94265, NM(267), SITE(61646), t94266, uint32_t(4)); }); });
(void)({ const Value t94267 = p_47453; ({ const Value t94268[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5414), TX(5415)}; invoke(t94267, NM(841), SITE(61647), t94268, uint32_t(5)); }); });
(void)({ const Value t94269 = p_47453; ({ const Value t94270[] = {S37_47454, Value(68.0), made(SHAPE(1165), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5416), TX(5416), TX(5417)}), TX(5418)})}; invoke(t94269, NM(2585), SITE(61648), t94270, uint32_t(3)); }); });
(void)({ const Value t94271 = p_47453; ({ const Value t94272[] = {S37_47454, get(S37_47454, NM(24), SITE(61649)), get(S37_47454, NM(256), SITE(61650)), Value(69.0), Value(2.6), TX(5418)}; invoke(t94271, NM(1050), SITE(61651), t94272, uint32_t(6)); }); });
(void)({ const Value t94273 = p_47453; ({ const Value t94274[] = {S37_47454, Value(49.0), Value(14.0), TX(5416), made(SHAPE(1166), {SOFT9_47246, TX(5418)})}; invoke(t94273, NM(2586), SITE(61652), t94274, uint32_t(5)); }); });
(void)({ const Value t94275 = p_47453; ({ const Value t94276[] = {add(TX(5376), get(S37_47454, NM(2587), SITE(61653))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5419)}; invoke(t94275, NM(118), SITE(61654), t94276, uint32_t(5)); }); });
(void)({ const Value t94277 = p_47453; ({ const Value t94278[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t94279 = p_47453; ({ const Value t94280[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5409), TX(5420)}; invoke(t94279, NM(622), SITE(61655), t94280, uint32_t(6)); }); }), TX(5412), Value(1.2)}; invoke(t94277, NM(84), SITE(61656), t94278, uint32_t(8)); }); });
(void)({ const Value t94281 = p_47453; ({ const Value t94282[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5414), TX(5412)}; invoke(t94281, NM(84), SITE(61657), t94282, uint32_t(7)); }); });
{ double i_47456 = 0.0;
for (; (i_47456 <= 4.0); (i_47456 = (i_47456 + 1.0))) {
(void)({ const Value t94284 = p_47453; ({ const Value t94285[] = {((i_47456 == 4.0) ? TX(5418) : TX(5416)), Value(1.4), Value(80.0), Value(((-64.0) + (i_47456 * 19.0))), Value(87.0), Value(((-64.0) + (i_47456 * 19.0)))}; invoke(t94284, NM(49), SITE(61658), t94285, uint32_t(6)); }); });
} }
(void)({ const Value t94286 = p_47453; ({ const Value t94287[] = {TX(5381), Value(87.0), Value(22.0), Value(7.0), TX(5421), made(SHAPE(1177), {Value(5.6), Value(28.0)})}; invoke(t94286, NM(118), SITE(61659), t94287, uint32_t(6)); }); });
(void)({ const Value t94288 = p_47453; ({ const Value t94289[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5414), TX(5412)}; invoke(t94288, NM(84), SITE(61660), t94289, uint32_t(7)); }); });
(void)({ const Value t94290 = p_47453; ({ const Value t94291[] = {TX(5358), Value(114.0), Value((-21.0)), Value(7.0), TX(5421), made(SHAPE(1177), {Value(5.6), Value(24.0)})}; invoke(t94290, NM(118), SITE(61661), t94291, uint32_t(6)); }); });
{ double i_47457 = 0.0;
for (; (i_47457 < 3.0); (i_47457 = (i_47457 + 1.0))) {
{
Value a2_47458 = ({ const Value t94293[] = {Value(((-38.0) + (i_47457 * 38.0)))}; call(clk2_47228, undefined, t94293, uint32_t(1)); });
(void)({ const Value t94294 = p_47453; ({ const Value t94295[] = {TX(5416), Value(1.4), Value((114.0 + (std::cos(num(a2_47458)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_47458)) * 26.0))), Value((114.0 + (std::cos(num(a2_47458)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_47458)) * 20.0)))}; invoke(t94294, NM(49), SITE(61662), t94295, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 2206
Value w6744(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47658 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value clamp54_47230 = c.fn->held_()[2]; const Value N8_47663 = c.fn->held_()[3]; const Value hub2_47664 = c.fn->held_()[4];  Value f3_47665 = c[0]; Value i_47666 = c[1]; 
const Value t94874 = listOf(element(get(self, NM(1194), SITE(61998)), i_47666)); Value X_47667 = element(t94874, 0.0); Value y_47668 = element(t94874, 1.0);
(void)({ const Value t94875 = p_47658; ({ const Value t94876[] = {X_47667, add(y_47668, Value(8.0)), ({ const Value t94877[] = {Value(((-56.0) + (112.0 * num(({ const Value t94878[] = {f3_47665, Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t94878, uint32_t(3)); })))))}; call(clk2_47228, undefined, t94877, uint32_t(1)); }), TX(1283), Value(18.0), Value(2.0), N8_47663, Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t94875, NM(685), SITE(61999), t94876, uint32_t(9)); }); });
(void)({ const Value t94879 = p_47658; ({ const Value t94880[] = {X_47667, add(y_47668, Value(8.0)), Value(3.6), hub2_47664}; invoke(t94879, NM(267), SITE(62000), t94880, uint32_t(4)); }); });
return undefined;
}
// function 2531
Value w6772(const Call& c) { (void)c;   const Value clamp54_47230 = c.fn->held_()[0]; const Value p_47861 = c.fn->held_()[1];  const Value t95358 = listOf(c[0]); Value x_47867 = element(t95358, 0.0); Value f3_47868 = element(t95358, 1.0); Value bad_47869 = element(t95358, 2.0); 
double h4_47870 = (72.0 * num(({ const Value t95359[] = {f3_47868}; call(clamp54_47230, undefined, t95359, uint32_t(1)); })));
(void)({ const Value t95360 = p_47861; ({ const Value t95361[] = {Value((num(x_47867) - 4.0)), Value((49.0 - h4_47870)), Value(8.0), Value(h4_47870), (truthy(bad_47869) ? TX(5477) : TX(5633))}; invoke(t95360, NM(250), SITE(62291), t95361, uint32_t(5)); }); });
return undefined;
}
// live 3167
Value w6824(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_47231 = c.fn->held_()[0]; const Value volt2_47236 = c.fn->held_()[1]; const Value water5_47233 = c.fn->held_()[2]; const Value fuel2_47234 = c.fn->held_()[3]; const Value clk2_47228 = c.fn->held_()[4]; const Value clamp54_47230 = c.fn->held_()[5]; const Value SANS3_47242 = c.fn->held_()[6]; const Value SOFT9_47246 = c.fn->held_()[7]; const Value TOP13_47250 = c.fn->held_()[8]; const Value bodyOf3_47240 = c.fn->held_()[9]; const Value U2_47239 = c.fn->held_()[10];  Value p_48266 = c[0]; Value S37_48267 = c[1]; Value D10_48268 = c[2]; Value v_48269 = c[3]; 
Value t_48270 = get(v_48269, NM(160), SITE(62836)); Value N8_48271 = TX(5383); Value hub2_48272 = TX(5794);
(void)({ const Value t96332 = listed({({ const Value t96328[] = {t_48270}; call(oilP2_47231, undefined, t96328, uint32_t(1)); }), ({ const Value t96329[] = {t_48270}; call(volt2_47236, undefined, t96329, uint32_t(1)); }), ({ const Value t96330[] = {t_48270}; call(water5_47233, undefined, t96330, uint32_t(1)); }), ({ const Value t96331[] = {t_48270, D10_48268}; call(fuel2_47234, undefined, t96331, uint32_t(2)); })}); ({ const Value t96333[] = {Value(function(w6825, "", 2, {p_48266, clk2_47228, clamp54_47230, N8_48271, hub2_48272, self}, 2))}; invoke(t96332, NM(21), SITE(62837), t96333, uint32_t(1)); }); });
(void)({ const Value t96339 = listed({listed({TX(5581), ({ const Value t96334 = get(v_48269, NM(81), SITE(62838)); !truthy(t96334) ? t96334 : Value(!truthy(get(t_48270, NM(2393), SITE(62839)))); })}), listed({TX(5581), ({ const Value t96337 = ({ const Value t96335 = get(v_48269, NM(81), SITE(62840)); !truthy(t96335) ? t96335 : get(t_48270, NM(2393), SITE(62841)); }); !truthy(t96337) ? t96337 : Value(less(({ const Value t96336 = get(t_48270, NM(2543), SITE(62842)); truthy(t96336) ? t96336 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5306), ({ const Value t96338 = get(v_48269, NM(81), SITE(62843)); !truthy(t96338) ? t96338 : Value(!!truthy(get(t_48270, NM(2544), SITE(62844)))); })}), listed({TX(5581), Value(!!truthy(get(t_48270, NM(685), SITE(62845))))})}); ({ const Value t96340[] = {Value(function(w6826, "", 2, {p_48266}, 2))}; invoke(t96339, NM(21), SITE(62846), t96340, uint32_t(1)); }); });
(void)f6681(p_48266, get(v_48269, NM(1048), SITE(62847)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT9_47246);
(void)({ const Value t96341 = p_48266; ({ const Value t96342[] = {get(v_48269, NM(38), SITE(62848)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t96343 = v_48269; ({ const Value t96344[] = {TX(5791), TX(5706)}; invoke(t96343, NM(274), SITE(62849), t96344, uint32_t(2)); }); }), ({ Obj* t96345 = object(2); copyInto(t96345, SANS3_47242); t96345->put(NM(2435), Value(16.0)); Value{t96345}; })}; invoke(t96341, NM(2584), SITE(62850), t96342, uint32_t(6)); }); });
for (Walk t96346(listed({listed({Value(58.0), ({ const Value t96348[] = {Value(((-140.0) + (268.0 * num(f6686(v_48269, f6682(D10_48268, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t96348, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t96349 = p_48266; ({ const Value t96350[] = {S37_48267, get(v_48269, NM(0), SITE(62851))}; invoke(t96349, NM(1428), SITE(62852), t96350, uint32_t(2)); }); })})})); t96346.next();) { const Value t96347 = listOf(t96346.now()); Value X_48280 = element(t96347, 0.0); Value w_48281 = element(t96347, 1.0);
{
(void)({ const Value t96351 = p_48266; ({ const Value t96352[] = {X_48280, Value(6.0), w_48281, TX(5286), Value(52.0), Value(3.2), N8_48271, Value(0.0)}; invoke(t96351, NM(685), SITE(62853), t96352, uint32_t(8)); }); });
(void)({ const Value t96353 = p_48266; ({ const Value t96354[] = {X_48280, Value(6.0), Value(10.6), hub2_48272}; invoke(t96353, NM(267), SITE(62854), t96354, uint32_t(4)); }); });
(void)({ const Value t96355 = p_48266; ({ const Value t96356[] = {X_48280, Value(6.0), Value(10.6), Value(0.9), TX(5705)}; invoke(t96355, NM(48), SITE(62855), t96356, uint32_t(5)); }); });
}
}
return undefined;
}
// kitOf 4160
Value w6867(const Call& c) { Globals& G = *now_; (void)c;     Value place9_48538 = c[0]; 
return ({ const Value t96967 = ({ const Value t96965 = ({ const Value t96963 = global(NM(51), SITE(63207)); ({ const Value t96964[] = {G.KITS_122}; invoke(t96963, NM(474), SITE(63208), t96964, uint32_t(1)); }); }); ({ const Value t96966[] = {Value(function(w6868, "", 1, {place9_48538}, 2))}; invoke(t96965, NM(386), SITE(63209), t96966, uint32_t(1)); }); }); truthy(t96967) ? t96967 : TX(2); });
}
// band 5475
Value w7008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49313 = c[0]; Value f0_49314 = c[1]; Value f1_49315 = c[2]; Value c2_49316 = c[3]; 
Value x_49317 = get(p_49313, NM(7), SITE(64419));
if (less(f1_49315, f0_49314, 2)) {
return undefined;
}
(void)({ const Value t98824 = x_49317; invoke(t98824, NM(186), SITE(64420), nullptr, uint32_t(0)); });
double n3_49318 = Jmax(2.0, std::ceil(((num(f1_49315) - num(f0_49314)) * 34.0)));
{ double i_49319 = 0.0;
for (; (i_49319 <= n3_49318); (i_49319 = (i_49319 + 1.0))) {
{
Value f3_49320 = ({ const Value t98826[] = {f0_49314, f1_49315, Value((i_49319 / n3_49318))}; call(G.mix_130, undefined, t98826, uint32_t(3)); });
(void)({ const Value t98827 = x_49317; ({ const Value t98828[] = {({ const Value t98829 = self; ({ const Value t98830[] = {f3_49320}; invoke(t98829, NM(122), SITE(64421), t98830, uint32_t(1)); }); }), ({ const Value t98831 = self; ({ const Value t98832[] = {f3_49320}; invoke(t98831, NM(13), SITE(64422), t98832, uint32_t(1)); }); })}; invoke(t98827, NM(192), SITE(64423), t98828, uint32_t(2)); }); });
}
} }
{ double i_49321 = n3_49318;
for (; (i_49321 >= 0.0); (i_49321 = (i_49321 - 1.0))) {
{
Value f3_49322 = ({ const Value t98834[] = {f0_49314, f1_49315, Value((i_49321 / n3_49318))}; call(G.mix_130, undefined, t98834, uint32_t(3)); });
(void)({ const Value t98835 = x_49317; ({ const Value t98836[] = {Value((num(({ const Value t98837 = self; ({ const Value t98838[] = {f3_49322}; invoke(t98837, NM(122), SITE(64424), t98838, uint32_t(1)); }); })) - 3.0)), ({ Value t98842 = add(({ const Value t98839 = self; ({ const Value t98840[] = {f3_49322}; invoke(t98839, NM(13), SITE(64425), t98840, uint32_t(1)); }); }), Value(11.0)); add(t98842, Value((9.0 * num(({ const Value t98841[] = {Value((num(f3_49322) * 3.0))}; call(G.clamp2_128, undefined, t98841, uint32_t(1)); }))))); })}; invoke(t98835, NM(192), SITE(64426), t98836, uint32_t(2)); }); });
}
} }
(void)({ const Value t98843 = x_49317; invoke(t98843, NM(191), SITE(64427), nullptr, uint32_t(0)); });
(void)({ const Value t98844 = c2_49316; set(x_49317, NM(27), t98844, SITE(64428)); t98844; });
(void)({ const Value t98845 = x_49317; invoke(t98845, NM(188), SITE(64429), nullptr, uint32_t(0)); });
return undefined;
}
// rowOf 6050
Value w7051(const Call& c) { (void)c;     Value n3_49574 = c[0]; Value f3_49575 = c[1]; 
{ double i_49576 = 0.0;
for (; less(Value(i_49576), n3_49574, 0); (i_49576 = (i_49576 + 1.0))) {
(void)({ const Value t99671[] = {Value(i_49576), Value(((i_49576 + 0.5) / num(n3_49574)))}; call(f3_49575, undefined, t99671, uint32_t(2)); });
} }
return undefined;
}
// cell 6314
Value w7086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49701 = c[0]; Value m3_49702 = c[1]; Value f3_49703 = c[2]; Value c2_49704 = c[3]; Value t100044 = c[4]; if (t100044.undef()) t100044 = Value(26.0); Value n3_49705 = t100044; 
const Value t100047 = listOf(({ const Value t100045 = self; ({ const Value t100046[] = {m3_49702, f3_49703}; invoke(t100045, NM(797), SITE(65200), t100046, uint32_t(2)); }); })); Value x_49706 = element(t100047, 0.0); Value y_49707 = element(t100047, 1.0); Value w_49708 = ({ const Value t100048[] = {Value(20.0), Value(9.0), f3_49703}; call(G.mix_130, undefined, t100048, uint32_t(3)); }); double h4_49709 = ((100.0 / num(n3_49705)) * 0.74);
(void)({ const Value t100049 = p_49701; ({ const Value t100050[] = {listed({Value((num(x_49706) - ({ double t100051 = (num(w_49708) / 2.0); (t100051 * (less(m3_49702, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_49707, Value((h4_49709 / 2.0))), add(x_49706, Value((num(w_49708) / 2.0))), add(y_49707, Value((h4_49709 / 2.0))), Value(({ Value t100052 = add(x_49706, Value((num(w_49708) / 2.0))); (num(t100052) - ((num(m3_49702) * h4_49709) * 0.6)); })), Value((num(y_49707) - (h4_49709 / 2.0))), Value(({ double t100053 = (num(x_49706) - (num(w_49708) / 2.0)); (t100053 - ((num(m3_49702) * h4_49709) * 0.6)); })), Value((num(y_49707) - (h4_49709 / 2.0)))})}; invoke(t100049, NM(279), SITE(65201), t100050, uint32_t(1)); }); });
(void)({ const Value t100054 = c2_49704; set(get(p_49701, NM(7), SITE(65202)), NM(27), t100054, SITE(65203)); t100054; });
(void)({ const Value t100055 = get(p_49701, NM(7), SITE(65204)); invoke(t100055, NM(188), SITE(65205), nullptr, uint32_t(0)); });
return undefined;
}
// function 8424
Value w7321(const Call& c) { (void)c;     Value p_50860 = c[0]; Value q2_50861 = c[1]; 
return Value((num(p_50860) - num(q2_50861)));
}
// function 8502
Value w7337(const Call& c) { (void)c;     Value r_50878 = c[0]; 
return ({ const Value t102887 = r_50878; invoke(t102887, NM(1255), SITE(67859), nullptr, uint32_t(0)); });
}
// noise 8879
Value w7393(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_51055 = c[0]; Value k_51056 = c[1]; Value x_51057 = c[2]; 
double i_51058 = std::floor(num(x_51057));
return Value(((num(({ const Value t103416[] = {({ const Value t103417[] = {seed2_51055, k_51056, Value(i_51058)}; call(G.hash_260, undefined, t103417, uint32_t(3)); }), ({ const Value t103418[] = {seed2_51055, k_51056, Value((i_51058 + 1.0))}; call(G.hash_260, undefined, t103418, uint32_t(3)); }), ({ const Value t103419[] = {Value((num(x_51057) - i_51058))}; call(G.S2_258, undefined, t103419, uint32_t(1)); })}; call(G.mix3_257, undefined, t103416, uint32_t(3)); })) * 2.0) - 1.0));
}
// tail 9532
Value w7445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51478 = c[0]; Value x_51479 = c[1]; Value y_51480 = c[2]; Value k_51481 = c[3]; Value len2_51482 = c[4]; Value dark5_51483 = c[5]; 
if (!truthy(get(self, NM(1133), SITE(68940)))) {
return undefined;
}
const Value t104211 = get(self, NM(1133), SITE(68941)); needObject(t104211); Value css12_51484 = get(t104211, NM(268), SITE(68942)); Value RED20_51485 = get(t104211, NM(1372), SITE(68943));
double n3_51486 = ({ double t104212 = (num(get(self, NM(2), SITE(68944))) * 0.6); (t104212 + (num(get(get(self, NM(199), SITE(68945)), NM(7), SITE(68946))) * 0.7)); }); double l_51487 = ({ double t104216 = ({ double t104215 = (({ Value t104213 = get(self, NM(1498), SITE(68947)); (num(t104213) * std::fabs(num(get(self, NM(194), SITE(68948))))); }) * num(k_51481)); (t104215 * ((0.1 * num(({ const Value t104214[] = {Value(std::fabs(num(get(self, NM(194), SITE(68949))))), Value(40.0), Value(80.0)}; call(G.ease_259, undefined, t104214, uint32_t(3)); }))) + (0.55 * n3_51486))); }); (t104216 * (truthy(dark5_51483) ? 1.0 : 0.55)); });
if (((l_51487 < 4.0) || less(get(self, NM(194), SITE(68950)), Value(1.0), 0))) {
return undefined;
}
Value g_51488 = ({ const Value t104217 = c2_51478; ({ const Value t104218[] = {Value((num(x_51479) - ((num(len2_51482) * 0.49) * num(k_51481)))), Value(0.0), Value(((num(x_51479) - ((num(len2_51482) * 0.49) * num(k_51481))) - l_51487)), Value(0.0)}; invoke(t104217, NM(300), SITE(68951), t104218, uint32_t(4)); }); });
(void)({ const Value t104219 = g_51488; ({ const Value t104220[] = {Value(0.0), ({ const Value t104221[] = {RED20_51485, Value((truthy(dark5_51483) ? 0.7 : 0.38))}; call(css12_51484, undefined, t104221, uint32_t(2)); })}; invoke(t104219, NM(45), SITE(68952), t104220, uint32_t(2)); }); });
(void)({ const Value t104222 = g_51488; ({ const Value t104223[] = {Value(1.0), ({ const Value t104224[] = {RED20_51485, Value(0.0)}; call(css12_51484, undefined, t104224, uint32_t(2)); })}; invoke(t104222, NM(45), SITE(68953), t104223, uint32_t(2)); }); });
(void)({ const Value t104225 = g_51488; set(c2_51478, NM(27), t104225, SITE(68954)); t104225; });
(void)({ const Value t104226 = c2_51478; ({ const Value t104227[] = {Value(((num(x_51479) - ((num(len2_51482) * 0.49) * num(k_51481))) - l_51487)), Value((num(y_51480) - (0.8 * num(k_51481)))), Value(l_51487), Value(1.8)}; invoke(t104226, NM(46), SITE(68955), t104227, uint32_t(4)); }); });
return undefined;
}
// N2O 9620
Value w7458(const Call& c) { Globals& G = *now_; (void)c;     Value x_51529 = c[0]; 
return ({ Value t104265 = ({ Value t104263 = ({ const Value t104261[] = {add(x_51529, Value(15.0)), Value(13.7), Value(10.0), TX(18)}; call(G.T_330, undefined, t104261, uint32_t(4)); }); add(t104263, ({ const Value t104262[] = {add(x_51529, Value(21.0)), Value(15.0), Value(6.5), TX(5720)}; call(G.T_330, undefined, t104262, uint32_t(4)); })); }); add(t104265, ({ const Value t104264[] = {add(x_51529, Value(27.0)), Value(13.7), Value(10.0), TX(1988)}; call(G.T_330, undefined, t104264, uint32_t(4)); })); });
}
// mirrorPx 11540
Value w7553(const Call& c) { Globals& G = *now_; (void)c;     Value K_51826 = c[0]; Value x02_51827 = c[1]; Value x12_51828 = c[2]; Value y02_51829 = c[3]; Value H6_51830 = c[4]; Value t104659 = c[5]; if (t104659.undef()) t104659 = Value(1.0); Value m3_51831 = t104659; 
const Value t104660 = K_51826; needObject(t104660); Value c2_51832 = get(t104660, NM(167), SITE(69244)); Value css12_51833 = get(t104660, NM(268), SITE(69245)); Value mixc17_51834 = get(t104660, NM(269), SITE(69246)); Value L3_51835 = get(t104660, NM(198), SITE(69247)); Value q2_51836 = ({ const Value t104661[] = {get(L3_51835, NM(79), SITE(69248)), G.BLACK2_480, Value(0.3)}; call(mixc17_51834, undefined, t104661, uint32_t(3)); }); double n3_51837 = 9.0;
(void)({ const Value t104662 = c2_51832; invoke(t104662, NM(186), SITE(69249), nullptr, uint32_t(0)); });
(void)({ const Value t104663 = c2_51832; ({ const Value t104664[] = {x02_51827, y02_51829}; invoke(t104663, NM(193), SITE(69250), t104664, uint32_t(2)); }); });
(void)({ const Value t104665 = c2_51832; ({ const Value t104666[] = {x12_51828, y02_51829}; invoke(t104665, NM(192), SITE(69251), t104666, uint32_t(2)); }); });
if (less(H6_51830, Value(4.0), 0)) {
{
(void)({ const Value t104667 = c2_51832; ({ const Value t104668[] = {x12_51828, add(y02_51829, H6_51830)}; invoke(t104667, NM(192), SITE(69252), t104668, uint32_t(2)); }); });
(void)({ const Value t104669 = c2_51832; ({ const Value t104670[] = {x02_51827, add(y02_51829, H6_51830)}; invoke(t104669, NM(192), SITE(69253), t104670, uint32_t(2)); }); });
}
} else {
{
{ double e_51839 = 0.0;
for (; (e_51839 <= n3_51837); (e_51839 = (e_51839 + 1.0))) {
{
double v_51840 = (e_51839 / n3_51837); double d_51841 = (((truthy(double(i32(e_51839) & i32(1.0))) ? 0.8 : 2.6) * v_51840) * num(m3_51831));
(void)({ const Value t104672 = c2_51832; ({ const Value t104673[] = {Value((num(x12_51828) - d_51841)), add(y02_51829, Value((num(H6_51830) * v_51840)))}; invoke(t104672, NM(192), SITE(69254), t104673, uint32_t(2)); }); });
}
} }
{ double e_51842 = n3_51837;
for (; (e_51842 >= 0.0); (e_51842 = (e_51842 - 1.0))) {
{
double v_51843 = (e_51842 / n3_51837); double d_51844 = (((truthy(double(i32(e_51842) & i32(1.0))) ? 0.8 : 2.6) * v_51843) * num(m3_51831));
(void)({ const Value t104675 = c2_51832; ({ const Value t104676[] = {add(x02_51827, Value(d_51844)), add(y02_51829, Value((num(H6_51830) * v_51843)))}; invoke(t104675, NM(192), SITE(69255), t104676, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t104677 = c2_51832; invoke(t104677, NM(191), SITE(69256), nullptr, uint32_t(0)); });
Value G17_51838 = ({ const Value t104678 = c2_51832; ({ const Value t104679[] = {Value(0.0), y02_51829, Value(0.0), add(y02_51829, H6_51830)}; invoke(t104678, NM(300), SITE(69257), t104679, uint32_t(4)); }); });
(void)({ const Value t104680 = G17_51838; ({ const Value t104681[] = {Value(0.0), ({ const Value t104682[] = {q2_51836, Value(0.34)}; call(css12_51833, undefined, t104682, uint32_t(2)); })}; invoke(t104680, NM(45), SITE(69258), t104681, uint32_t(2)); }); });
(void)({ const Value t104683 = G17_51838; ({ const Value t104684[] = {Value(1.0), ({ const Value t104685[] = {q2_51836, Value((less(H6_51830, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_51833, undefined, t104685, uint32_t(2)); })}; invoke(t104683, NM(45), SITE(69259), t104684, uint32_t(2)); }); });
(void)({ const Value t104686 = G17_51838; set(c2_51832, NM(27), t104686, SITE(69260)); t104686; });
(void)({ const Value t104687 = c2_51832; invoke(t104687, NM(188), SITE(69261), nullptr, uint32_t(0)); });
return undefined;
}
// oldmarket 13841
Value w7748(const Call& c) { Globals& G = *now_; (void)c;     Value K_52929 = c[0]; Value i_52930 = c[1]; Value T5_52931 = c[2]; 
Value P16_52932 = f140(K_52929, T5_52931, undefined); Value doy_52933 = ({ const Value t107273[] = {K_52929}; call(G.doyOf_487, undefined, t107273, uint32_t(1)); });
double a2_52934 = (-31.0);
{ double e_52938 = 0.0;
for (; (e_52938 < 8.0); (e_52938 = (e_52938 + 1.0))) {
{
double w_52939 = (6.6 + (2.0 * num(({ const Value t107275[] = {get(i_52930, NM(144), SITE(70975)), Value(e_52938), Value(1.0)}; call(G.hash_260, undefined, t107275, uint32_t(3)); }))));
(void)({ double t107280 = a2_52934; double t107281 = (14.0 + (4.5 * num(({ const Value t107276[] = {get(i_52930, NM(144), SITE(70976)), Value(e_52938), Value(2.0)}; call(G.hash_260, undefined, t107276, uint32_t(3)); })))); Value t107282 = ({ Value t107278 = G.TINTS_606; element(t107278, Jmod(num(({ double t107277 = (e_52938 * 4.0); add(Value(t107277), get(i_52930, NM(144), SITE(70977))); })), 9.0)); }); double t107283 = double(i32(num(({ Value t107279 = get(i_52930, NM(144), SITE(70978)); add(t107279, Value((e_52938 * 5.0))); }))) & i32(4095.0)); f238(P16_52932, t107280, w_52939, t107281, t107282, t107283, get(P16_52932, NM(270), SITE(70979))); });
(void)({ const Value t107284 = P16_52932; ({ const Value t107285[] = {Value((a2_52934 + 0.5)), Value(0.1), Value((w_52939 - 1.0)), Value(2.7), ({ const Value t107286 = K_52929; ({ const Value t107287[] = {({ const Value t107288 = K_52929; ({ const Value t107289[] = {({ const Value t107290 = get(K_52929, NM(198), SITE(70980)); ({ const Value t107291[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t107290, NM(302), SITE(70981), t107291, uint32_t(1)); }); }), G.WARM4_479, Value((0.8 * num(({ const Value t107292 = get(K_52929, NM(198), SITE(70982)); ({ const Value t107293[] = {Value((0.3 + (0.05 * e_52938))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t107292, NM(81), SITE(70983), t107293, uint32_t(4)); }); }))))}; invoke(t107288, NM(269), SITE(70984), t107289, uint32_t(3)); }); })}; invoke(t107286, NM(268), SITE(70985), t107287, uint32_t(1)); }); })}; invoke(t107284, NM(84), SITE(70986), t107285, uint32_t(5)); }); });
(void)({ const Value t107294 = P16_52932; ({ const Value t107295[] = {Value((a2_52934 + 0.2)), Value(2.7), Value((w_52939 - 0.4)), Value(1.15), ({ Value t107296 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t107296, Jmod(e_52938, 4.0)); })}; invoke(t107294, NM(84), SITE(70987), t107295, uint32_t(5)); }); });
(void)({ const Value t107297 = P16_52932; ({ const Value t107298[] = {({ Value t107300 = listed({TX(6611), TX(6612), TX(6613), TX(6614), TX(197), TX(6615), TX(6616), TX(6617)}); element(t107300, Jmod(num(({ double t107299 = e_52938; add(Value(t107299), get(i_52930, NM(144), SITE(70988))); })), 8.0)); }), Value((a2_52934 + (w_52939 / 2.0))), Value(2.88), Value(1.06)}; invoke(t107297, NM(39), SITE(70989), t107298, uint32_t(4)); }); });
(void)(a2_52934 = (a2_52934 + w_52939));
}
} }
double fz_52935 = (num(get(i_52930, NM(146), SITE(70990))) - 4.0); Value F7_52936 = f140(K_52929, ({ Obj* t107301 = object(4); copyInto(t107301, T5_52931); t107301->put(NM(122), ({ const Value t107302 = K_52929; ({ const Value t107303[] = {add(get(i_52930, NM(78), SITE(70991)), Value(2.0)), Value(fz_52935)}; invoke(t107302, NM(328), SITE(70992), t107303, uint32_t(2)); }); })); t107301->put(NM(8), add(({ const Value t107304 = K_52929; ({ const Value t107305[] = {({ const Value t107306 = get(K_52929, NM(157), SITE(70993)); ({ const Value t107307[] = {get(i_52930, NM(78), SITE(70994))}; invoke(t107306, NM(42), SITE(70995), t107307, uint32_t(1)); }); }), Value(fz_52935)}; invoke(t107304, NM(329), SITE(70996), t107305, uint32_t(2)); }); }), Value(1.0))); t107301->put(NM(270), Value(({ Value t107308 = get(K_52929, NM(208), SITE(70997)); (num(t107308) / num(add(Value(fz_52935), get(K_52929, NM(319), SITE(70998))))); }))); Value{t107301}; }), undefined);
(void)({ const Value t107309 = F7_52936; ({ const Value t107310[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t107309, NM(84), SITE(70999), t107310, uint32_t(5)); }); });
(void)({ const Value t107311 = F7_52936; ({ const Value t107312[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t107311, NM(290), SITE(71000), t107312, uint32_t(5)); }); });
(void)({ const Value t107313 = F7_52936; ({ const Value t107314[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t107313, NM(267), SITE(71001), t107314, uint32_t(4)); }); });
if (less(get(get(K_52929, NM(158), SITE(71002)), NM(142), SITE(71003)), Value(2.0), 1)) {
for (Walk t107315(listed({Value((-1.0)), Value(1.0)})); t107315.next();) { Value d_52940 = t107315.now();
{
(void)({ const Value t107316 = get(F7_52936, NM(167), SITE(71004)); invoke(t107316, NM(186), SITE(71005), nullptr, uint32_t(0)); });
(void)({ const Value t107317 = get(F7_52936, NM(167), SITE(71006)); ({ const Value t107318[] = {({ const Value t107319 = F7_52936; ({ const Value t107320[] = {Value((num(d_52940) * 0.4))}; invoke(t107319, NM(122), SITE(71007), t107320, uint32_t(1)); }); }), ({ const Value t107321 = F7_52936; ({ const Value t107322[] = {Value(3.4)}; invoke(t107321, NM(276), SITE(71008), t107322, uint32_t(1)); }); })}; invoke(t107317, NM(193), SITE(71009), t107318, uint32_t(2)); }); });
(void)({ const Value t107323 = get(F7_52936, NM(167), SITE(71010)); ({ const Value t107324[] = {({ const Value t107325 = F7_52936; ({ const Value t107326[] = {Value((num(d_52940) * 1.6))}; invoke(t107325, NM(122), SITE(71011), t107326, uint32_t(1)); }); }), ({ const Value t107327 = F7_52936; ({ const Value t107328[] = {Value(3.8)}; invoke(t107327, NM(276), SITE(71012), t107328, uint32_t(1)); }); }), ({ const Value t107329 = F7_52936; ({ const Value t107330[] = {Value((num(d_52940) * 1.9))}; invoke(t107329, NM(122), SITE(71013), t107330, uint32_t(1)); }); }), ({ const Value t107331 = F7_52936; ({ const Value t107332[] = {Value(0.9)}; invoke(t107331, NM(276), SITE(71014), t107332, uint32_t(1)); }); })}; invoke(t107323, NM(248), SITE(71015), t107324, uint32_t(4)); }); });
(void)({ Value t107338 = get(F7_52936, NM(167), SITE(71020)); ({ const Value t107337 = ({ const Value t107333 = K_52929; ({ const Value t107334[] = {({ const Value t107335 = K_52929; ({ const Value t107336[] = {get(get(K_52929, NM(198), SITE(71016)), NM(308), SITE(71017)), G.WHITE2_478, Value(0.5)}; invoke(t107335, NM(269), SITE(71018), t107336, uint32_t(3)); }); }), Value(0.7)}; invoke(t107333, NM(268), SITE(71019), t107334, uint32_t(2)); }); }); set(t107338, NM(185), t107337, SITE(71021)); t107337; }); });
(void)({ const double t107339 = 1.1; set(get(F7_52936, NM(167), SITE(71022)), NM(189), Value(t107339), SITE(71023)); t107339; });
(void)({ const Value t107340 = get(F7_52936, NM(167), SITE(71024)); invoke(t107340, NM(190), SITE(71025), nullptr, uint32_t(0)); });
}
}
}
bool mad_52937 = (less(doy_52933, Value(38.0), 1) && less(doy_52933, Value(62.0), 0));
if (mad_52937) {
{ double e_52941 = 0.0;
for (; (e_52941 < 18.0); (e_52941 = (e_52941 + 1.0))) {
{
double u_52942 = ({ double t107342 = (num(get(K_52929, NM(161), SITE(71026))) * 0.8); (t107342 + e_52941); });
(void)({ const Value t107343 = K_52929; ({ const Value t107344[] = {Value(({ double t107345 = (num(get(i_52930, NM(78), SITE(71027))) - 24.0); (t107345 + (e_52941 * 2.8)); })), Value((fz_52935 - (0.6 * Jmod(e_52941, 2.0)))), made(SHAPE(1299), {({ Value t107346 = listed({TX(6618), TX(6619), TX(6620), TX(6621), TX(6622), TX(6623)}); element(t107346, Jmod(e_52941, 6.0)); }), ({ Value t107347 = listed({TX(6620), TX(6618), TX(6619)}); element(t107347, Jmod(e_52941, 3.0)); }), TX(6624), Value((((Jmod(e_52941, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_52941, 3.0) + 1.0))), ({ Value t107348 = listed({TX(6619), TX(6620), TX(6618)}); element(t107348, Jmod((e_52941 + 1.0), 3.0)); }), ((std::sin(u_52942) > 0.0) ? TX(1308) : TX(88)), Value((truthy(double(i32(e_52941) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t107343, NM(164), SITE(71028), t107344, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_52929, NM(158), SITE(71029)), NM(142), SITE(71030)), Value(9.0), 1) && less(get(get(K_52929, NM(158), SITE(71031)), NM(141), SITE(71032)), Value(0.2), 0)) && less(get(get(K_52929, NM(198), SITE(71033)), NM(383), SITE(71034)), Value((-14.0)), 1))) {
{ double e_52943 = 0.0;
for (; (e_52943 < 5.0); (e_52943 = (e_52943 + 1.0))) {
{
Value x_52944 = ({ Value t107350 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t107350, e_52943); }); Value U2_52945 = F7_52936;
(void)({ const Value t107351 = U2_52945; ({ const Value t107352[] = {listed({listed({listed({Value((num(x_52944) - 2.0)), Value(0.0)}), listed({Value((num(x_52944) - 2.0)), Value(2.5)})})}), get(P16_52932, NM(274), SITE(71035)), Value(1.1)}; invoke(t107351, NM(281), SITE(71036), t107352, uint32_t(3)); }); });
(void)({ const Value t107353 = U2_52945; ({ const Value t107354[] = {listed({listed({Value((num(x_52944) - 3.6)), Value(2.2)}), listed({Value((num(x_52944) - 2.0)), Value(3.0)}), listed({Value((num(x_52944) - 0.4)), Value(2.2)})}), ({ Value t107355 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t107355, Jmod(e_52943, 3.0)); })}; invoke(t107353, NM(280), SITE(71037), t107354, uint32_t(2)); }); });
(void)({ const Value t107356 = U2_52945; ({ const Value t107357[] = {Value((num(x_52944) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t107356, NM(84), SITE(71038), t107357, uint32_t(5)); }); });
(void)({ const Value t107358[] = {K_52929, ({ Obj* t107359 = object(2); copyInto(t107359, i_52930); t107359->put(NM(78), add(add(get(i_52930, NM(78), SITE(71039)), Value(2.0)), x_52944)); Value{t107359}; }), Value((fz_52935 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1300), {TX(1214), TX(1392), Value(1.0), TX(966)})}), listed({Value((-1.0)), made(SHAPE(1301), {TX(1214), TX(1392), Value((-1.0))}), Value(7.0)})})}; call(G.people_612, undefined, t107358, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t107360[] = {K_52929, i_52930, Value(fz_52935), listed({listed({Value((-12.0)), made(SHAPE(1298), {Value(1.0), Value((num(get(K_52929, NM(161), SITE(71040))) * 5.0))})}), listed({Value(8.0), made(SHAPE(578), {TX(88)})}), listed({Value(14.0), made(SHAPE(578), {TX(86)})})})}; call(G.people_612, undefined, t107360, uint32_t(4)); });
}
}
(void)({ const Value t107361 = P16_52932; ({ const Value t107362[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_479, Value(0.28)}; invoke(t107361, NM(294), SITE(71041), t107362, uint32_t(5)); }); });
(void)({ const Value t107363 = P16_52932; ({ const Value t107364[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_479, Value(0.28)}; invoke(t107363, NM(294), SITE(71042), t107364, uint32_t(5)); }); });
return undefined;
}
// function 14085
Value w7799(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t107509 = ({ const Value t107507 = G.FAMILY_647; ({ const Value t107508[] = {Value(7.9)}; invoke(t107507, NM(209), SITE(71167), t107508, uint32_t(1)); }); }); add(t107509, get(G.FAMILY_647, NM(160), SITE(71168))); });
}
// face5 14373
Value f7840(Value a2_53244, Value b_53245, Value fill_53246, Value c2_53242, Value N8_53238, Value W9_53236, Value F7_53239) { 
(void)({ const Value t108149 = c2_53242; invoke(t108149, NM(186), SITE(71547), nullptr, uint32_t(0)); });
(void)({ const Value t108150 = c2_53242; ({ const Value t108151[] = {({ const Value t108152 = N8_53238; ({ const Value t108153[] = {get(W9_53236, NM(134), SITE(71548))}; invoke(t108152, NM(122), SITE(71549), t108153, uint32_t(1)); }); }), ({ const Value t108154 = N8_53238; ({ const Value t108155[] = {a2_53244}; invoke(t108154, NM(276), SITE(71550), t108155, uint32_t(1)); }); })}; invoke(t108150, NM(193), SITE(71551), t108151, uint32_t(2)); }); });
(void)({ const Value t108156 = c2_53242; ({ const Value t108157[] = {({ const Value t108158 = N8_53238; ({ const Value t108159[] = {get(W9_53236, NM(135), SITE(71552))}; invoke(t108158, NM(122), SITE(71553), t108159, uint32_t(1)); }); }), ({ const Value t108160 = N8_53238; ({ const Value t108161[] = {a2_53244}; invoke(t108160, NM(276), SITE(71554), t108161, uint32_t(1)); }); })}; invoke(t108156, NM(192), SITE(71555), t108157, uint32_t(2)); }); });
(void)({ const Value t108162 = c2_53242; ({ const Value t108163[] = {({ const Value t108164 = F7_53239; ({ const Value t108165[] = {get(W9_53236, NM(135), SITE(71556))}; invoke(t108164, NM(122), SITE(71557), t108165, uint32_t(1)); }); }), ({ const Value t108166 = F7_53239; ({ const Value t108167[] = {b_53245}; invoke(t108166, NM(276), SITE(71558), t108167, uint32_t(1)); }); })}; invoke(t108162, NM(192), SITE(71559), t108163, uint32_t(2)); }); });
(void)({ const Value t108168 = c2_53242; ({ const Value t108169[] = {({ const Value t108170 = F7_53239; ({ const Value t108171[] = {get(W9_53236, NM(134), SITE(71560))}; invoke(t108170, NM(122), SITE(71561), t108171, uint32_t(1)); }); }), ({ const Value t108172 = F7_53239; ({ const Value t108173[] = {b_53245}; invoke(t108172, NM(276), SITE(71562), t108173, uint32_t(1)); }); })}; invoke(t108168, NM(192), SITE(71563), t108169, uint32_t(2)); }); });
(void)({ const Value t108174 = c2_53242; invoke(t108174, NM(191), SITE(71564), nullptr, uint32_t(0)); });
(void)({ const Value t108175 = fill_53246; set(c2_53242, NM(27), t108175, SITE(71565)); t108175; });
(void)({ const Value t108176 = c2_53242; invoke(t108176, NM(188), SITE(71566), nullptr, uint32_t(0)); });
return undefined;
}
// function 17243
Value w8031(const Call& c) { (void)c;   const double W9_54585 = num(c.fn->held_()[0]);  Value __54589 = c[0]; Value q2_54590 = c[1]; 
return listed({listed({Value(((-W9_54585) + ((num(q2_54590) * W9_54585) / 16.0))), Value(0.7)}), listed({Value((((-W9_54585) + 0.8) + ((num(q2_54590) * W9_54585) / 16.0))), Value(2.7)})});
}
// rhine 17855
Value w8082(const Call& c) { Globals& G = *now_; (void)c;     Value X_54960 = c[0]; Value z_54961 = c[1]; Value base10_54962 = c[2]; Value k_54963 = c[3]; Value sd_54964 = c[4]; Value w_54965 = c[5]; 
Value V5_54966 = get(G.LEVEL2_742, NM(2737), SITE(74987)); Value B13_54967 = ({ const Value t113354[] = {w_54965, X_54960}; call(G.far2_562, undefined, t113354, uint32_t(2)); }); Value R5_54968 = ({ const Value t113355[] = {sd_54964, add(Value(1430.0), k_54963), Value((num(X_54960) / ((num(z_54961) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t113355, uint32_t(3)); }); Value q2_54969 = ({ const Value t113356[] = {sd_54964, add(Value(1440.0), k_54963), Value((num(X_54960) / ((num(z_54961) * 0.2) + 80.0)))}; call(G.noise_261, undefined, t113356, uint32_t(3)); });
if (less(z_54961, Value(62.0), 0)) {
return Value(({ double t113358 = ({ Value t113357 = add(V5_54966, Value(2.0)); Jmax(num(t113357), (num(base10_54962) - 6.5)); }); (t113358 + (0.5 * num(q2_54969))); }));
}
if (less(z_54961, Value(80.0), 0)) {
return ({ Value t113359 = add(V5_54966, Value(2.0)); add(t113359, Value((0.5 * num(q2_54969)))); });
}
if ((less(z_54961, Value(262.0), 0) && less(z_54961, B13_54967, 0))) {
return Value((num(V5_54966) - 4.0));
}
if (less(z_54961, Value(400.0), 0)) {
return ({ Value t113360 = add(V5_54966, Value(4.0)); add(t113360, Value((1.5 * num(q2_54969)))); });
}
if (less(z_54961, Value(700.0), 0)) {
return ({ Value t113361 = add(V5_54966, Value(9.0)); add(t113361, Value((2.0 * num(q2_54969)))); });
}
Value hill2_54970 = ({ const Value t113362[] = {sd_54964, Value(1462.0), Value((num(X_54960) / 1500.0))}; call(G.noise_261, undefined, t113362, uint32_t(3)); });
if (less(z_54961, Value(1200.0), 0)) {
return ({ Value t113364 = ({ Value t113363 = add(V5_54966, Value(118.0)); add(t113363, Value((46.0 * num(add(R5_54968, Value((num(hill2_54970) * 0.6))))))); }); add(t113364, Value((14.0 * num(q2_54969)))); });
}
if (less(z_54961, Value(2400.0), 0)) {
return ({ Value t113366 = ({ Value t113365 = add(V5_54966, Value(206.0)); add(t113365, Value((34.0 * num(R5_54968)))); }); add(t113366, Value((9.0 * num(q2_54969)))); });
}
return ({ Value t113368 = ({ Value t113367 = add(V5_54966, Value(300.0)); add(t113367, Value((40.0 * num(R5_54968)))); }); add(t113368, Value((9.0 * num(q2_54969)))); });
}
// function 18494
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value __55296 = c[0]; Value e_55297 = c[1]; 
return ({ Value t114006 = G.TRADES_774; element(t114006, Jmod((num(e_55297) * 7.0), 15.0)); });
}
// winter 18713
Value w8160(const Call& c) { (void)c;     Value e_55385 = c[0]; 
return Value(less(get(e_55385, NM(363), SITE(75568)), Value(0.4), 1));
}
// table 19183
Value w8187(const Call& c) { (void)c;     Value P16_55435 = c[0]; Value a2_55436 = c[1]; Value t114257 = c[2]; if (t114257.undef()) t114257 = Value(1.8); Value w_55437 = t114257; 
(void)({ const Value t114258 = P16_55435; ({ const Value t114259[] = {a2_55436, Value(0.7), w_55437, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t114258, NM(84), SITE(75606), t114259, uint32_t(5)); }); });
(void)({ const Value t114260 = P16_55435; ({ const Value t114261[] = {listed({listed({listed({add(a2_55436, Value(0.2)), Value(0.0)}), listed({add(a2_55436, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_55436, w_55437)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_55436, w_55437)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_55436) - 0.3)), Value(0.42)}), listed({add(a2_55436, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_55436, w_55437)) - 0.2)), Value(0.42)}), listed({add(add(a2_55436, w_55437), Value(0.3)), Value(0.42)})})}), get(P16_55435, NM(274), SITE(75607)), Value(Jmax(1.0, (0.06 * num(get(P16_55435, NM(270), SITE(75608))))))}; invoke(t114260, NM(281), SITE(75609), t114261, uint32_t(3)); }); });
return undefined;
}
// cranes 19511
Value w8216(const Call& c) { Globals& G = *now_; (void)c;     Value K_55625 = c[0]; Value q2_55626 = c[1]; Value T5_55627 = c[2]; 
Value doy_55628 = ({ const Value t114771[] = {K_55625}; call(G.doyOf_487, undefined, t114771, uint32_t(1)); });
double n3_55629 = (((less(doy_55628, Value(250.0), 1) && less(doy_55628, Value(320.0), 0)) || (less(doy_55628, Value(60.0), 1) && less(doy_55628, Value(95.0), 0))) ? 12.0 : 3.0); const Value t114772 = K_55625; needObject(t114772); Value c2_55630 = get(t114772, NM(167), SITE(75914));
{ double e_55631 = 0.0;
for (; (e_55631 < n3_55629); (e_55631 = (e_55631 + 1.0))) {
{
Value X_55632 = ({ Value t114777 = ({ Value t114774 = get(q2_55626, NM(78), SITE(75915)); add(t114774, Value(((e_55631 - (n3_55629 / 2.0)) * 3.0))); }); add(t114777, Value((2.0 * num(({ const Value t114775 = T5_55627; ({ const Value t114776[] = {Value(e_55631)}; invoke(t114775, NM(165), SITE(75916), t114776, uint32_t(1)); }); }))))); }); const Value t114780 = listOf(({ const Value t114778 = T5_55627; ({ const Value t114779[] = {X_55632}; invoke(t114778, NM(54), SITE(75917), t114779, uint32_t(1)); }); })); Value x_55633 = element(t114780, 0.0); Value y_55634 = element(t114780, 1.0); Value P16_55635 = ({ Value t114784 = ({ Obj* t114781 = object(3); copyInto(t114781, T5_55627); t114781->put(NM(7), x_55633); t114781->put(NM(8), y_55634); Value{t114781}; }); f140(K_55625, t114784, made(SHAPE(231), {Value((less(({ const Value t114782 = T5_55627; ({ const Value t114783[] = {Value((e_55631 + 20.0))}; invoke(t114782, NM(165), SITE(75918), t114783, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_55636 = ((std::sin(({ double t114785 = (num(get(K_55625, NM(161), SITE(75919))) * 0.3); (t114785 + (e_55631 * 2.2)); })) > 0.2) && !(e_55631 == 1.0));
(void)({ const Value t114786 = P16_55635; ({ const Value t114787[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t114786, NM(281), SITE(75920), t114787, uint32_t(3)); }); });
(void)({ const Value t114788 = P16_55635; ({ const Value t114789[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t114788, NM(283), SITE(75921), t114789, uint32_t(5)); }); });
(void)({ const Value t114790 = P16_55635; ({ const Value t114791[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t114790, NM(280), SITE(75922), t114791, uint32_t(3)); }); });
(void)({ const Value t114792 = P16_55635; ({ const Value t114793[] = {listed({(eat_55636 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t114792, NM(281), SITE(75923), t114793, uint32_t(3)); }); });
(void)({ const Value t114794 = P16_55635; ({ const Value t114795[] = {Value((eat_55636 ? 0.62 : 0.43)), Value((eat_55636 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t114794, NM(267), SITE(75924), t114795, uint32_t(5)); }); });
}
} }
(void)({ c2_55630; undefined; });
return undefined;
}
// tinged 21138
Value w8293(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56007 = c[0]; Value t_56008 = c[1]; 
Value q2_56009 = (less(t_56008, Value(0.0), 1) ? G.DRY2_850 : G.FULL_851); double u_56010 = Jmin(1.0, std::fabs(num(t_56008)));
double g_56011 = ({ Value t115731 = element(c2_56007, 1.0); (num(t115731) * num(({ const Value t115730[] = {Value(1.0), element(q2_56009, 1.0), Value(u_56010)}; call(G.mix3_257, undefined, t115730, uint32_t(3)); }))); });
return listed({Value(({ Value t115733 = element(c2_56007, 0.0); (num(t115733) * num(({ const Value t115732[] = {Value(1.0), element(q2_56009, 0.0), Value(u_56010)}; call(G.mix3_257, undefined, t115732, uint32_t(3)); }))); })), Value(g_56011), Value((less(t_56008, Value(0.0), 1) ? ({ double t115738 = ({ Value t115735 = element(c2_56007, 2.0); (num(t115735) * num(({ const Value t115734[] = {Value(1.0), element(q2_56009, 2.0), Value(u_56010)}; call(G.mix3_257, undefined, t115734, uint32_t(3)); }))); }); Jmin(t115738, ({ double t115737 = (G.STRAW_852 * g_56011); Jmax(t115737, ({ double t115736 = (num(element(c2_56007, 2.0)) * g_56011); (t115736 / num(element(c2_56007, 1.0))); })); })); }) : ({ Value t115740 = element(c2_56007, 2.0); (num(t115740) * num(({ const Value t115739[] = {Value(1.0), element(q2_56009, 2.0), Value(u_56010)}; call(G.mix3_257, undefined, t115739, uint32_t(3)); }))); })))});
}
// function 21359
Value w8317(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_56096 = c.fn->held_()[0]; const Value top3_56097 = c.fn->held_()[1];  Value P16_56098 = c[0]; Value w_56099 = c[1]; Value h4_56100 = c[2]; 
{ double e_56101 = 0.0;
for (; (e_56101 < 9.0); (e_56101 = (e_56101 + 1.0))) {
{
double a2_56102 = (((e_56101 / 8.0) - 0.5) * 1.9); double l_56103 = (num(h4_56100) * (0.72 + (0.24 * num(({ const Value t115833[] = {Value(e_56101), Value(5.0)}; call(G.hash_260, undefined, t115833, uint32_t(2)); }))))); double X_56104 = ((num(w_56099) / 2.0) + ((l_56103 * 0.62) * std::sin(a2_56102))); double Y_56105 = (l_56103 * std::cos((a2_56102 * 0.75))); double k_56106 = (0.7 + (0.4 * num(({ const Value t115834[] = {Value(e_56101), Value(8.0)}; call(G.hash_260, undefined, t115834, uint32_t(2)); }))));
(void)({ const Value t115835 = P16_56098; ({ const Value t115836[] = {glue({TX(278), Value(((num(w_56099) / 2.0) - 2.0)), TX(6789), Value(((((num(w_56099) / 2.0) + X_56104) / 2.0) - 5.0)), TX(1), Value((Y_56105 * 0.6)), TX(249), Value(X_56104), TX(1), Value(Y_56105), TX(279), Value(((((num(w_56099) / 2.0) + X_56104) / 2.0) + 5.0)), TX(1), Value((Y_56105 * 0.5)), TX(249), Value(((num(w_56099) / 2.0) + 2.0)), TX(6790)}), ({ const Value t115837 = q2_56096; ({ const Value t115838[] = {Value(function(w8318, "", 1, {Value(k_56106)}, 2))}; invoke(t115837, NM(16), SITE(76503), t115838, uint32_t(1)); }); })}; invoke(t115835, NM(208), SITE(76504), t115836, uint32_t(2)); }); });
if (truthy(top3_56097)) {
(void)({ const Value t115839 = P16_56098; ({ const Value t115840[] = {({ const Value t115841[] = {Value(X_56104), Value((Y_56105 - 1.0)), Value(4.2)}; call(G.ov_881, undefined, t115841, uint32_t(3)); }), ({ const Value t115842 = top3_56097; ({ const Value t115843[] = {Value(function(w8319, "", 1, {Value(k_56106)}, 2))}; invoke(t115842, NM(16), SITE(76505), t115843, uint32_t(1)); }); })}; invoke(t115839, NM(208), SITE(76506), t115840, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// bezierCurveTo 21699
Value w8344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56176 = c[0]; Value b_56177 = c[1]; Value c2_56178 = c[2]; Value d_56179 = c[3]; Value x_56180 = c[4]; Value y_56181 = c[5]; 
const Value t115997 = listOf(get(self, NM(54), SITE(76574))); Value X_56182 = element(t115997, 0.0); Value Y_56183 = element(t115997, 1.0);
{ double e_56184 = 1.0;
for (; (e_56184 <= 16.0); (e_56184 = (e_56184 + 1.0))) {
{
double t_56185 = (e_56184 / 16.0); double u_56186 = (1.0 - t_56185);
(void)({ const Value t115999 = get(self, NM(730), SITE(76575)); ({ const Value t116000[] = {listed({Value(({ double t116003 = ({ double t116002 = ({ double t116001 = (((u_56186 * u_56186) * u_56186) * num(X_56182)); (t116001 + ((((3.0 * u_56186) * u_56186) * t_56185) * num(a2_56176))); }); (t116002 + ((((3.0 * u_56186) * t_56185) * t_56185) * num(c2_56178))); }); (t116003 + (((t_56185 * t_56185) * t_56185) * num(x_56180))); })), Value(({ double t116006 = ({ double t116005 = ({ double t116004 = (((u_56186 * u_56186) * u_56186) * num(Y_56183)); (t116004 + ((((3.0 * u_56186) * u_56186) * t_56185) * num(b_56177))); }); (t116005 + ((((3.0 * u_56186) * t_56185) * t_56185) * num(d_56179))); }); (t116006 + (((t_56185 * t_56185) * t_56185) * num(y_56181))); }))})}; invoke(t115999, NM(2), SITE(76576), t116000, uint32_t(1)); }); });
}
} }
return undefined;
}
// bags 28271
Value w8504(const Call& c) { (void)c;     Value c2_56753 = c[0]; Value a2_56754 = c[1]; Value b_56755 = c[2]; Value y_56756 = c[3]; 
(void)({ const Value t117123 = c2_56753; ({ const Value t117124[] = {add(a2_56754, Value(0.1)), add(y_56756, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t117123, NM(250), SITE(77137), t117124, uint32_t(4)); }); });
(void)({ const Value t117125 = c2_56753; ({ const Value t117126[] = {add(a2_56754, Value(0.65)), add(y_56756, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t117125, NM(250), SITE(77138), t117126, uint32_t(4)); }); });
(void)({ const Value t117127 = c2_56753; ({ const Value t117128[] = {Value((num(b_56755) - 0.5)), add(y_56756, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t117127, NM(250), SITE(77139), t117128, uint32_t(4)); }); });
return Value(true);
}
// function 29697
Value w8589(const Call& c) { (void)c;     Value q2_57085 = c[0]; 
return get(q2_57085, NM(50), SITE(78137));
}
// roomy 29913
Value w8612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57199 = c[0]; Value b_57200 = c[1]; 
Value E2_57201 = get(get(self, NM(566), SITE(78454)), NM(321), SITE(78455));
if (truthy(E2_57201)) {
{
{ Value x_57202 = a2_57199;
for (; less(x_57202, b_57200, 0); (void)(x_57202 = add(x_57202, Value(20.0)))) {
if ((less(({ const Value t118344 = E2_57201; ({ const Value t118345[] = {x_57202, Value(1.0)}; invoke(t118344, NM(1332), SITE(78456), t118345, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t118346 = E2_57201; ({ const Value t118347[] = {x_57202, Value((-1.0))}; invoke(t118346, NM(1332), SITE(78457), t118347, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// others 30529
Value w8671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57491 = c[0]; Value W9_57492 = c[1]; Value but_57493 = c[2]; 
Value T5_57494 = get(self, NM(566), SITE(79179)); Value out10_57495 = Value(array());
for (Walk t119056(get(T5_57494, NM(210), SITE(79180))); t119056.next();) { Value q2_57496 = t119056.now();
{
if ((equal(q2_57496, o_57491) || equal(q2_57496, but_57493))) {
continue;
}
double d_57497 = ({ Value t119057 = get(q2_57496, NM(78), SITE(79181)); (num(t119057) - num(get(o_57491, NM(78), SITE(79182)))); });
if ((std::fabs(d_57497) > (40.0 + (num(({ Value t119058 = get(q2_57496, NM(194), SITE(79183)); add(t119058, get(o_57491, NM(194), SITE(79184))); })) * num(W9_57492))))) {
continue;
}
Value m3_57498 = ({ const Value t119059 = self; ({ const Value t119060[] = {o_57491, q2_57496, W9_57492}; invoke(t119059, NM(131), SITE(79185), t119060, uint32_t(3)); }); });
if (!truthy(m3_57498)) {
continue;
}
if (((({ Value t119061 = get(q2_57496, NM(152), SITE(79186)); equal(t119061, get(o_57491, NM(152), SITE(79187))); }) && !truthy(get(q2_57496, NM(557), SITE(79188)))) && less(element(m3_57498, 0.0), Value(0.0), 1))) {
{
double u_57502 = std::fabs(({ Value t119062 = get(q2_57496, NM(194), SITE(79189)); (num(t119062) - num(get(o_57491, NM(194), SITE(79190)))); }));
if (less(element(m3_57498, 0.0), Value((0.7 + (u_57502 / 9.0))), 1)) {
continue;
}
}
}
Value h4_57499 = ({ const Value t119063[] = {q2_57496}; call(G.halfOf_1155, undefined, t119063, uint32_t(1)); }); Value z0_57500 = ({ const Value t119066 = get(q2_57496, NM(277), SITE(79191)); !t119066.none() ? t119066 : ({ const Value t119064 = get(T5_57494, NM(4), SITE(79192)); ({ const Value t119065[] = {get(q2_57496, NM(78), SITE(79193)), get(q2_57496, NM(54), SITE(79194)), get(q2_57496, NM(152), SITE(79195))}; invoke(t119064, NM(146), SITE(79196), t119065, uint32_t(3)); }); }); }); Value z1_57501 = ({ const Value t119071 = get(q2_57496, NM(277), SITE(79197)); !t119071.none() ? t119071 : (truthy(({ const Value t119070 = get(q2_57496, NM(557), SITE(79203)); truthy(t119070) ? t119070 : Value(({ Value t119069 = get(q2_57496, NM(80), SITE(79204)); equal(t119069, ({ 0.0; undefined; })); })); })) ? z0_57500 : ({ const Value t119067 = get(T5_57494, NM(4), SITE(79198)); ({ const Value t119068[] = {get(q2_57496, NM(78), SITE(79199)), get(q2_57496, NM(80), SITE(79200)), get(q2_57496, NM(152), SITE(79201))}; invoke(t119067, NM(146), SITE(79202), t119068, uint32_t(3)); }); })); });
(void)({ const Value t119072 = out10_57495; ({ const Value t119073[] = {made(SHAPE(1416), {q2_57496, Value((Jmin(num(z0_57500), num(z1_57501)) - num(h4_57499))), add(Value(Jmax(num(z0_57500), num(z1_57501))), h4_57499), element(m3_57498, 0.0), element(m3_57498, 1.0)})}; invoke(t119072, NM(2), SITE(79205), t119073, uint32_t(1)); }); });
}
}
return out10_57495;
}
// side 31422
Value w8746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57970 = c[0]; Value c2_57971 = c[1]; 
return ({ const Value t120354[] = {({ Value t120361 = ({ const Value t120355 = self; ({ const Value t120356[] = {c2_57971}; invoke(t120355, NM(54), SITE(80512), t120356, uint32_t(1)); }); }); add(t120361, Value((num(({ Value t120360 = ({ Value t120359 = ({ const Value t120357[] = {c2_57971}; call(G.halfOf_1155, undefined, t120357, uint32_t(1)); }); add(t120359, ({ const Value t120358[] = {o_57970}; call(G.halfOf_1155, undefined, t120358, uint32_t(1)); })); }); add(t120360, Value((truthy(get(o_57970, NM(758), SITE(80513))) ? G.NEARER_1172 : G.BESIDE_1171))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_256, undefined, t120354, uint32_t(3)); });
}
// function 32232
Value w8816(const Call& c) { (void)c;   const Value s2_58343 = c.fn->held_()[0];  Value o_58371 = c[0]; 
return Value((!truthy(get(o_58371, NM(557), SITE(82614))) && ({ Value t122162 = get(o_58371, NM(78), SITE(82615)); less(t122162, add(s2_58343, Value(450.0)), 1); })));
}
// hips 33115
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value t_58608 = c[0]; 
return made(SHAPE(1444), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t122571[] = {t_58608}; call(G.sin2_1211, undefined, t122571, uint32_t(1)); }))))});
}
// lick 33131
Value w8853(const Call& c) { Globals& G = *now_; (void)c;     Value t_58620 = c[0]; 
return made(SHAPE(1445), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t122596[] = {Value((num(t_58620) * 3.0))}; call(G.sin2_1211, undefined, t122596, uint32_t(1)); })))))}), G.E_1225, Value((0.08 * num(({ const Value t122597[] = {Value((num(t_58620) * 3.0))}; call(G.sin2_1211, undefined, t122597, uint32_t(1)); }))))});
}
// trumpet 33220
Value w8890(const Call& c) { Globals& G = *now_; (void)c;     Value t_58675 = c[0]; 
return made(SHAPE(1456), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t122694[] = {Value((num(t_58675) * 12.0))}; call(G.sin2_1211, undefined, t122694, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// eye 37012
Value w9022(const Call& c) { Globals& G = *now_; (void)c;     Value c2_59020 = c[0]; Value e_59021 = c[1]; Value m3_59022 = c[2]; Value o_59023 = c[3]; 
const Value t123266 = listOf(e_59021); Value X_59024 = element(t123266, 0.0); Value Y_59025 = element(t123266, 1.0); Value r_59026 = element(t123266, 2.0); Value T5_59027 = ({ Value t123269 = ({ const Value t123267 = get(o_59023, NM(161), SITE(83304)); truthy(t123267) ? t123267 : Value(0.0); }); add(t123269, Value((num(({ const Value t123268 = get(o_59023, NM(50), SITE(83305)); truthy(t123268) ? t123268 : Value(0.0); })) * 1.7))); }); double R5_59028 = Jmax(num(r_59026), (0.55 / num(m3_59022)));
(void)({ const Value t123270 = c2_59020; invoke(t123270, NM(186), SITE(83306), nullptr, uint32_t(0)); });
if ((Jmod(num(T5_59027), 4.3) < 0.13)) {
{
(void)({ const Value t123271 = c2_59020; ({ const Value t123272[] = {Value((num(X_59024) - R5_59028)), Y_59025}; invoke(t123271, NM(193), SITE(83307), t123272, uint32_t(2)); }); });
(void)({ const Value t123273 = c2_59020; ({ const Value t123274[] = {add(X_59024, Value(R5_59028)), Y_59025}; invoke(t123273, NM(192), SITE(83308), t123274, uint32_t(2)); }); });
(void)({ const Value t123275 = TX(6956); set(c2_59020, NM(185), t123275, SITE(83309)); t123275; });
(void)({ const double t123276 = (R5_59028 * 0.6); set(c2_59020, NM(189), Value(t123276), SITE(83310)); t123276; });
(void)({ const Value t123277 = c2_59020; invoke(t123277, NM(190), SITE(83311), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t123278 = c2_59020; ({ const Value t123279[] = {X_59024, Y_59025, Value(R5_59028), Value(0.0), Value(G.TAU19_1314)}; invoke(t123278, NM(202), SITE(83312), t123279, uint32_t(5)); }); });
(void)({ const Value t123280 = TX(6956); set(c2_59020, NM(27), t123280, SITE(83313)); t123280; });
(void)({ const Value t123281 = c2_59020; invoke(t123281, NM(188), SITE(83314), nullptr, uint32_t(0)); });
if (((num(r_59026) * num(m3_59022)) > 1.1)) {
{
(void)({ const Value t123282 = c2_59020; invoke(t123282, NM(186), SITE(83315), nullptr, uint32_t(0)); });
(void)({ const Value t123283 = c2_59020; ({ const Value t123284[] = {add(X_59024, Value((num(r_59026) * 0.3))), add(Y_59025, Value((num(r_59026) * 0.35))), Value((num(r_59026) * 0.3)), Value(0.0), Value(G.TAU19_1314)}; invoke(t123283, NM(202), SITE(83316), t123284, uint32_t(5)); }); });
(void)({ const Value t123285 = TX(872); set(c2_59020, NM(27), t123285, SITE(83317)); t123285; });
(void)({ const Value t123286 = c2_59020; invoke(t123286, NM(188), SITE(83318), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 37439
Value w9046(const Call& c) { (void)c;   const double r_59114 = num(c.fn->held_()[0]); const Value v2_59113 = c.fn->held_()[1]; const bool on13_59115 = truthy(c.fn->held_()[2]);  Value __59116 = c[0]; Value i_59117 = c[1]; 
{ double e_59118 = (-r_59114);
for (; (e_59118 <= r_59114); (e_59118 = (e_59118 + 1.0))) {
if (equal(({ const Value t123423 = element(v2_59113, add(i_59117, Value(e_59118))); !t123423.none() ? t123423 : element(v2_59113, i_59117); }), Value(on13_59115))) {
return Value(on13_59115);
}
} }
return Value(!on13_59115);
}
// rail 37453
Value w9049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59125 = c[0]; Value side7_59126 = c[1]; 
double i_59127 = std::floor((num(s2_59125) / G.STEP3_1340));
if (!truthy(({ const Value t123431 = self; ({ const Value t123432[] = {Value(i_59127), side7_59126}; invoke(t123431, NM(81), SITE(83434), t123432, uint32_t(2)); }); }))) {
return null;
}
double a2_59128 = i_59127; double b_59129 = (i_59127 + 1.0);
{ double e_59137 = 0.0;
for (; truthy(({ const bool t123436 = (e_59137 < 4.0); !t123436 ? Value(t123436) : ({ const Value t123434 = self; ({ const Value t123435[] = {Value((a2_59128 - 1.0)), side7_59126}; invoke(t123434, NM(81), SITE(83435), t123435, uint32_t(2)); }); }); })); (e_59137 = (e_59137 + 1.0))) {
(a2_59128 = (a2_59128 - 1.0));
} }
{ double e_59138 = 0.0;
for (; truthy(({ const bool t123440 = (e_59138 < 4.0); !t123440 ? Value(t123440) : ({ const Value t123438 = self; ({ const Value t123439[] = {Value(b_59129), side7_59126}; invoke(t123438, NM(81), SITE(83436), t123439, uint32_t(2)); }); }); })); (e_59138 = (e_59138 + 1.0))) {
(b_59129 = (b_59129 + 1.0));
} }
double A3_59130 = ({ double t123441 = a2_59128; (t123441 * G.STEP3_1340); }); double B13_59131 = ({ double t123442 = b_59129; (t123442 * G.STEP3_1340); }); Value w_59132 = get(self, NM(4), SITE(83437)); Value R5_59133 = ({ Value t123445 = get(get(w_59132, NM(79), SITE(83438)), NM(424), SITE(83439)); element(t123445, get(({ const Value t123443 = w_59132; ({ const Value t123444[] = {s2_59125}; invoke(t123443, NM(126), SITE(83440), t123444, uint32_t(1)); }); }), NM(128), SITE(83441))); }); Value k_59134 = (truthy(get(R5_59133, NM(464), SITE(83443))) ? ({ const Value t123446[] = {get(w_59132, NM(144), SITE(83442)), Value(646.0), Value(std::floor(((i_59127 * G.STEP3_1340) / 2600.0)))}; call(G.hash_260, undefined, t123446, uint32_t(3)); }) : Value(0.0));
double left_59135 = (truthy(({ const Value t123451 = ({ const Value t123447 = self; ({ const Value t123448[] = {Value((a2_59128 - 1.0)), side7_59126}; invoke(t123447, NM(81), SITE(83444), t123448, uint32_t(2)); }); }); truthy(t123451) ? t123451 : Value(equal(({ const Value t123449 = self; ({ const Value t123450[] = {Value((A3_59130 - 6.0)), side7_59126}; invoke(t123449, NM(415), SITE(83445), t123450, uint32_t(2)); }); }), TX(83))); })) ? 99.0 : (num(s2_59125) - A3_59130)); double right_59136 = (truthy(({ const Value t123456 = ({ const Value t123452 = self; ({ const Value t123453[] = {Value(b_59129), side7_59126}; invoke(t123452, NM(81), SITE(83446), t123453, uint32_t(2)); }); }); truthy(t123456) ? t123456 : Value(equal(({ const Value t123454 = self; ({ const Value t123455[] = {Value((B13_59131 + 6.0)), side7_59126}; invoke(t123454, NM(415), SITE(83447), t123455, uint32_t(2)); }); }), TX(83))); })) ? 99.0 : (B13_59131 - num(s2_59125)));
return made(SHAPE(1488), {Value(A3_59130), Value(B13_59131), Value((less(k_59134, Value(0.4), 0) ? 0.0 : (less(k_59134, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t123457[] = {({ const Value t123458[] = {Value((Jmin(left_59135, right_59136) / 9.0))}; call(G.clamp4_256, undefined, t123458, uint32_t(1)); })}; call(G.S2_258, undefined, t123457, uint32_t(1)); })});
}
// at15 37765
Value f9094(Value l_59320, Value q3_59310, double mid5_59303, Value T5_59309, double far7_59311) { Globals& G = *now_; 
return f998(q3_59310, element(G.YARD_1367, l_59320), Value(mid5_59303), T5_59309, Value(far7_59311), MISSING, undefined, undefined, undefined);
}
// visit 37912
static Sleeper g9126(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_59380 = c[0]; Value t123990 = c[1]; if (t123990.undef()) t123990 = Value(12.0); Value secs2_59381 = t123990; Value t123991 = c[2]; if (t123991.undef()) t123991 = Value(object()); Value o_59382 = t123991; 
Value S37_59383 = get(a2_59380, NM(769), SITE(83872)); Value p_59384 = get(self, NM(259), SITE(83873)); Value t0_59385 = get(S37_59383, NM(160), SITE(83874)); Value had_59386 = get(a2_59380, NM(58), SITE(83875));
(void)(co_await Each{({ const Value t123992 = a2_59380; ({ const Value t123993[] = {get(p_59384, NM(1009), SITE(83876)), get(G.IN_1416, NM(392), SITE(83877)), made(SHAPE(286), {Value(true), get(o_59382, NM(367), SITE(83878))})}; invoke(t123992, NM(1065), SITE(83879), t123993, uint32_t(3)); }); })});
if (truthy(get(o_59382, NM(1117), SITE(83880)))) {
{
(void)(co_await Each{({ const Value t123994 = a2_59380; ({ const Value t123995[] = {get(p_59384, NM(119), SITE(83881)), add(get(G.IN_1416, NM(657), SITE(83882)), Value(0.1)), made(SHAPE(286), {Value(true), get(o_59382, NM(367), SITE(83883))})}; invoke(t123994, NM(1065), SITE(83884), t123995, uint32_t(3)); }); })});
(void)({ const bool t123996 = true; set(a2_59380, NM(1096), Value(t123996), SITE(83885)); t123996; });
(void)(co_await Each{({ const Value t123997 = S37_59383; ({ const Value t123998[] = {secs2_59381}; invoke(t123997, NM(1004), SITE(83886), t123998, uint32_t(1)); }); })});
(void)({ const bool t123999 = false; set(a2_59380, NM(1096), Value(t123999), SITE(83887)); t123999; });
if (truthy(({ const Value t124000 = S37_59383; ({ const Value t124001[] = {Value(0.4)}; invoke(t124000, NM(259), SITE(83888), t124001, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs2_59381 = Value(10.0));
}
}
Value took_59387 = Value(false);
while ((({ double t124002 = (num(get(S37_59383, NM(160), SITE(83889))) - num(t0_59385)); (t124002 < (num(secs2_59381) - 7.0)); }) && !truthy(get(self, NM(2902), SITE(83890))))) {
{
Value q2_59388 = ({ const Value t124003 = self; ({ const Value t124004[] = {S37_59383}; invoke(t124003, NM(978), SITE(83891), t124004, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124005 = a2_59380; ({ const Value t124006[] = {({ Value t124009 = get(q2_59388, NM(7), SITE(83892)); add(t124009, ({ const Value t124007 = S37_59383; ({ const Value t124008[] = {Value((-0.2)), Value(0.2)}; invoke(t124007, NM(153), SITE(83893), t124008, uint32_t(2)); }); })); }), get(q2_59388, NM(146), SITE(83894)), made(SHAPE(1498), {Value(true)})}; invoke(t124005, NM(1065), SITE(83895), t124006, uint32_t(3)); }); })});
if (truthy(({ const Value t124010 = S37_59383; ({ const Value t124011[] = {Value(0.5)}; invoke(t124010, NM(259), SITE(83896), t124011, uint32_t(1)); }); }))) {
(void)({ const double t124012 = (-num(get(a2_59380, NM(152), SITE(83897)))); set(a2_59380, NM(152), Value(t124012), SITE(83898)); t124012; });
}
if (equal(get(q2_59388, NM(87), SITE(83899)), TX(982))) {
{
(void)(co_await Each{({ const Value t124013 = a2_59380; ({ const Value t124014[] = {TX(695), ({ const Value t124015 = S37_59383; ({ const Value t124016[] = {Value(3.0), Value(6.0)}; invoke(t124015, NM(153), SITE(83900), t124016, uint32_t(2)); }); })}; invoke(t124013, NM(1069), SITE(83901), t124014, uint32_t(2)); }); })});
(void)(took_59387 = TX(966));
}
} else {
if (equal(get(q2_59388, NM(87), SITE(83902)), TX(983))) {
(void)(co_await Each{({ const Value t124017 = a2_59380; ({ const Value t124018[] = {TX(1275), ({ const Value t124019 = S37_59383; ({ const Value t124020[] = {Value(3.0), Value(9.0)}; invoke(t124019, NM(153), SITE(83903), t124020, uint32_t(2)); }); }), made(SHAPE(140), {TX(1033)})}; invoke(t124017, NM(1069), SITE(83904), t124018, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t124021 = a2_59380; ({ const Value t124022[] = {({ const Value t124023 = S37_59383; ({ const Value t124024[] = {TX(1103), TX(1337), TX(230), TX(1128), TX(87)}; invoke(t124023, NM(1066), SITE(83905), t124024, uint32_t(5)); }); }), ({ const Value t124025 = S37_59383; ({ const Value t124026[] = {Value(1.2), Value(3.6)}; invoke(t124025, NM(153), SITE(83906), t124026, uint32_t(2)); }); })}; invoke(t124021, NM(1069), SITE(83907), t124022, uint32_t(2)); }); })});
if (truthy(({ const Value t124027 = S37_59383; ({ const Value t124028[] = {Value(0.7)}; invoke(t124027, NM(259), SITE(83908), t124028, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t124029 = a2_59380; ({ const Value t124030[] = {TX(817), ({ const Value t124031 = S37_59383; ({ const Value t124032[] = {Value(0.7), Value(1.3)}; invoke(t124031, NM(153), SITE(83909), t124032, uint32_t(2)); }); })}; invoke(t124029, NM(1069), SITE(83910), t124030, uint32_t(2)); }); })});
(void)(took_59387 = (equal(get(q2_59388, NM(87), SITE(83913)), TX(267)) ? ({ const Value t124033 = S37_59383; ({ const Value t124034[] = {TX(1034), TX(1153)}; invoke(t124033, NM(1066), SITE(83911), t124034, uint32_t(2)); }); }) : ({ const Value t124035 = S37_59383; ({ const Value t124036[] = {TX(78), TX(1017), TX(1034), TX(671)}; invoke(t124035, NM(1066), SITE(83912), t124036, uint32_t(4)); }); })));
if (equal(took_59387, TX(671))) {
{
(void)({ const double t124037 = 1.0; set(a2_59380, NM(173), Value(t124037), SITE(83914)); t124037; });
}
}
}
}
}
}
}
if (truthy(({ const Value t124038 = took_59387; !truthy(t124038) ? t124038 : Value(!equal(took_59387, TX(671))); }))) {
(void)({ const Value t124039 = took_59387; set(a2_59380, NM(58), t124039, SITE(83915)); t124039; });
}
}
}
if ((!equal(get(o_59382, NM(1010), SITE(83916)), Value(false)) && !truthy(get(self, NM(2902), SITE(83917))))) {
(void)(co_await Each{({ const Value t124040 = self; ({ const Value t124041[] = {a2_59380}; invoke(t124040, NM(1010), SITE(83918), t124041, uint32_t(1)); }); })});
}
(void)({ const double t124042 = 0.0; set(a2_59380, NM(173), Value(t124042), SITE(83919)); t124042; });
(void)({ const Value t124043 = had_59386; set(a2_59380, NM(58), t124043, SITE(83920)); t124043; });
co_return undefined;
}
Value w9126(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9126(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38010
Value w9134(const Call& c) { (void)c;   const Value k_59408 = c.fn->held_()[0];  Value a2_59413 = c[0]; 
return Value((!equal(a2_59413, k_59408) && !truthy(get(a2_59413, NM(1073), SITE(84027)))));
}
// say2 38401
Value w9142(const Call& c) { Globals& G = *now_; (void)c;     Value K_59441 = c[0]; Value B13_59442 = c[1]; Value T5_59443 = c[2]; Value t_59444 = c[3]; Value x_59445 = c[4]; Value y_59446 = c[5]; Value h4_59447 = c[6]; Value c2_59448 = c[7]; Value t124351 = c[8]; if (t124351.undef()) t124351 = G.WARM8_1421; Value on13_59449 = t124351; 
return ({ const Value t124352 = B13_59442; ({ const Value t124353[] = {t_59444, x_59445, y_59446, h4_59447, ({ const Value t124354 = K_59441; ({ const Value t124355[] = {(less(get(get(K_59441, NM(198), SITE(84167)), NM(230), SITE(84168)), Value(0.01), 1) ? ({ const Value t124356 = K_59441; ({ const Value t124357[] = {({ const Value t124358 = T5_59443; ({ const Value t124359[] = {c2_59448}; invoke(t124358, NM(797), SITE(84162), t124359, uint32_t(1)); }); }), on13_59449, Value((0.85 * num(get(get(K_59441, NM(198), SITE(84163)), NM(230), SITE(84164)))))}; invoke(t124356, NM(269), SITE(84165), t124357, uint32_t(3)); }); }) : ({ const Value t124360 = T5_59443; ({ const Value t124361[] = {c2_59448}; invoke(t124360, NM(797), SITE(84166), t124361, uint32_t(1)); }); })), Value(0.97)}; invoke(t124354, NM(268), SITE(84169), t124355, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t124352, NM(39), SITE(84170), t124353, uint32_t(7)); }); });
}
// top 38408
Value w9146(const Call& c) { Globals& G = *now_; (void)c;     Value K_59461 = c[0]; Value T5_59462 = c[1]; Value q2_59463 = c[2]; 
return (less(get(K_59461, NM(363), SITE(84178)), Value(0.3), 1) ? ({ const Value t124367 = K_59461; ({ const Value t124368[] = {({ const Value t124369 = T5_59462; ({ const Value t124370[] = {q2_59463}; invoke(t124369, NM(797), SITE(84173), t124370, uint32_t(1)); }); }), ({ const Value t124371 = T5_59462; ({ const Value t124372[] = {G.SNOW_1423}; invoke(t124371, NM(797), SITE(84174), t124372, uint32_t(1)); }); }), Value(Jmin(1.0, (num(get(K_59461, NM(363), SITE(84175))) * 1.3)))}; invoke(t124367, NM(269), SITE(84176), t124368, uint32_t(3)); }); }) : ({ const Value t124373 = T5_59462; ({ const Value t124374[] = {q2_59463}; invoke(t124373, NM(797), SITE(84177), t124374, uint32_t(1)); }); }));
}
// part2 38534
Value f9157(double a2_59546, double b_59547, double y02_59548, double y12_59549, Value c2_59550, Value B13_59518, Value x_59540, double w_59534, Value P16_59520, double t_59535, Value n3_59542) { 
return ({ const Value t124646 = B13_59518; ({ const Value t124647[] = {listed({listed({add(x_59540, Value((w_59534 * a2_59546))), Value((y02_59548 + f9156(a2_59546, t_59535, n3_59542)))}), listed({add(x_59540, Value((w_59534 * b_59547))), Value((y02_59548 + f9156(b_59547, t_59535, n3_59542)))}), listed({add(x_59540, Value((w_59534 * b_59547))), Value((y12_59549 + f9156(b_59547, t_59535, n3_59542)))}), listed({add(x_59540, Value((w_59534 * a2_59546))), Value((y12_59549 + f9156(a2_59546, t_59535, n3_59542)))})}), ({ const Value t124648[] = {c2_59550}; call(P16_59520, undefined, t124648, uint32_t(1)); }), Value(false)}; invoke(t124646, NM(312), SITE(84304), t124647, uint32_t(3)); }); });
}
// function 44396
static Sleeper g9343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60272 = c[0]; 
Value o_60273 = ({ const Value t127447 = S37_60272; ({ const Value t127448[] = {TX(1025)}; invoke(t127447, NM(1067), SITE(86409), t127448, uint32_t(1)); }); }); Value k_60274 = ({ const Value t127449[] = {S37_60272}; call(G.breed_1515, undefined, t127449, uint32_t(1)); }); Value d_60275 = ({ const Value t127450 = S37_60272; ({ const Value t127451[] = {k_60274, o_60273}; invoke(t127450, NM(1068), SITE(86410), t127451, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127452 = o_60273; ({ const Value t127453[] = {get(S37_60272, NM(7), SITE(86411)), get(S37_60272, NM(146), SITE(86412))}; invoke(t127452, NM(1065), SITE(86413), t127453, uint32_t(2)); }); })});
(void)({ const bool t127454 = true; set(d_60275, NM(1070), Value(t127454), SITE(86414)); t127454; });
(void)(co_await Each{({ const Value t127455 = o_60273; ({ const Value t127456[] = {TX(1129), Value(2.2)}; invoke(t127455, NM(1069), SITE(86415), t127456, uint32_t(2)); }); })});
(void)({ const bool t127457 = true; set(d_60275, NM(504), Value(t127457), SITE(86416)); t127457; });
(void)({ const bool t127458 = false; set(d_60275, NM(1072), Value(t127458), SITE(86417)); t127458; });
double t_60276 = 90.0;
Value buy2_60277 = ({ const Value t127459 = S37_60272; ({ const Value t127460[] = {({ const Value t127461 = o_60273; ({ const Value t127462[] = {({ const Value t127463 = S37_60272; ({ const Value t127464[] = {Value(16.0), Value(40.0)}; invoke(t127463, NM(153), SITE(86418), t127464, uint32_t(2)); }); })}; invoke(t127461, NM(393), SITE(86419), t127462, uint32_t(1)); }); })}; invoke(t127459, NM(348), SITE(86420), t127460, uint32_t(1)); }); });
while (((t_60276 > 0.0) && !truthy(get(buy2_60277, NM(1007), SITE(86421))))) {
{
Value s2_60278 = ({ const Value t127465 = S37_60272; ({ const Value t127466[] = {Value(2.0), Value(6.0)}; invoke(t127465, NM(153), SITE(86422), t127466, uint32_t(2)); }); });
(void)(t_60276 = (t_60276 - num(s2_60278)));
Value m3_60279 = ({ const Value t127467 = S37_60272; ({ const Value t127468[] = {TX(228), TX(6998), TX(2813), TX(4490), TX(2842), (truthy(({ const Value t127469 = S37_60272; ({ const Value t127470[] = {Value(0.3)}; invoke(t127469, NM(259), SITE(86423), t127470, uint32_t(1)); }); })) ? TX(6999) : TX(228))}; invoke(t127467, NM(1066), SITE(86424), t127468, uint32_t(6)); }); });
(void)({ const bool t127471 = equal(m3_60279, TX(2813)); set(d_60275, NM(922), Value(t127471), SITE(86425)); t127471; });
(void)({ const double t127472 = (equal(m3_60279, TX(4490)) ? 1.0 : 0.0); set(d_60275, NM(919), Value(t127472), SITE(86426)); t127472; });
if (equal(m3_60279, TX(6998))) {
(void)({ const Value t127473[] = {S37_60272, d_60275}; call(G.bark_1516, undefined, t127473, uint32_t(2)); });
}
if (equal(m3_60279, TX(2842))) {
(void)({ const Value t127474 = S37_60272; ({ const Value t127475[] = {TX(1494), Value((-24.0)), d_60275}; invoke(t127474, NM(1051), SITE(86427), t127475, uint32_t(3)); }); });
}
if (equal(m3_60279, TX(6999))) {
(void)({ const Value t127476 = S37_60272; ({ const Value t127477[] = {TX(6999), Value((-18.0)), d_60275}; invoke(t127476, NM(1051), SITE(86428), t127477, uint32_t(3)); }); });
}
if (truthy(({ const Value t127478 = S37_60272; ({ const Value t127479[] = {Value(0.4)}; invoke(t127478, NM(259), SITE(86429), t127479, uint32_t(1)); }); }))) {
(void)({ const double t127480 = (-num(get(d_60275, NM(152), SITE(86430)))); set(d_60275, NM(152), Value(t127480), SITE(86431)); t127480; });
}
(void)(co_await Each{({ const Value t127481 = S37_60272; ({ const Value t127482[] = {s2_60278}; invoke(t127481, NM(1004), SITE(86432), t127482, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t127483 = S37_60272; ({ const Value t127484[] = {Value(function(w9344, "", 0, {buy2_60277}, 2)), Value(60.0)}; invoke(t127483, NM(1080), SITE(86433), t127484, uint32_t(2)); }); })});
(void)({ const bool t127485 = false; set(d_60275, NM(922), Value(t127485), SITE(86434)); t127485; });
(void)({ const double t127486 = 0.0; set(d_60275, NM(919), Value(t127486), SITE(86435)); t127486; });
(void)({ const double t127487 = 14.0; set(d_60275, NM(912), Value(t127487), SITE(86436)); t127487; });
(void)({ const Value t127488[] = {S37_60272, d_60275, Value((-20.0))}; call(G.bark_1516, undefined, t127488, uint32_t(3)); });
(void)({ const Value t127489 = S37_60272; ({ const Value t127490[] = {TX(7000), Value((-28.0)), d_60275, Value(1.2)}; invoke(t127489, NM(1051), SITE(86437), t127490, uint32_t(4)); }); });
(void)({ const double t127491 = 1.0; set(o_60273, NM(173), Value(t127491), SITE(86438)); t127491; });
(void)(co_await Each{({ const Value t127492 = o_60273; ({ const Value t127493[] = {get(S37_60272, NM(7), SITE(86439)), get(S37_60272, NM(146), SITE(86440))}; invoke(t127492, NM(1065), SITE(86441), t127493, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127494 = o_60273; ({ const Value t127495[] = {TX(1129), Value(2.0)}; invoke(t127494, NM(1069), SITE(86442), t127495, uint32_t(2)); }); })});
(void)({ const bool t127497 = ({ const bool t127496 = false; set(d_60275, NM(1070), Value(t127496), SITE(86443)); t127496; }); set(d_60275, NM(504), Value(t127497), SITE(86444)); t127497; });
(void)({ const bool t127498 = true; set(d_60275, NM(1072), Value(t127498), SITE(86445)); t127498; });
(void)(co_await Each{({ const Value t127499 = o_60273; invoke(t127499, NM(585), SITE(86446), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44939
static Sleeper g9394(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60417 = c[0]; 
Value a2_60418 = ({ const Value t128542 = S37_60417; ({ const Value t128543[] = {TX(1025)}; invoke(t128542, NM(1067), SITE(87174), t128543, uint32_t(1)); }); });
(void)({ const Value t128544 = TX(100); set(a2_60418, NM(58), t128544, SITE(87175)); t128544; });
(void)({ const Value t128547 = ({ const Value t128545 = S37_60417; ({ const Value t128546[] = {TX(101), TX(7010), TX(737), TX(7011)}; invoke(t128545, NM(1066), SITE(87176), t128546, uint32_t(4)); }); }); set(a2_60418, NM(177), t128547, SITE(87177)); t128547; });
(void)({ const Value t128548 = TX(1269); set(a2_60418, NM(492), t128548, SITE(87178)); t128548; });
(void)(co_await Each{({ const Value t128549 = a2_60418; ({ const Value t128550[] = {get(S37_60417, NM(7), SITE(87179)), get(S37_60417, NM(146), SITE(87180))}; invoke(t128549, NM(1065), SITE(87181), t128550, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128551 = a2_60418; ({ const Value t128552[] = {({ const Value t128553 = S37_60417; ({ const Value t128554[] = {TX(87), TX(1269)}; invoke(t128553, NM(1066), SITE(87182), t128554, uint32_t(2)); }); }), ({ const Value t128555 = S37_60417; ({ const Value t128556[] = {Value(6.0), Value(14.0)}; invoke(t128555, NM(153), SITE(87183), t128556, uint32_t(2)); }); })}; invoke(t128551, NM(1069), SITE(87184), t128552, uint32_t(2)); }); })});
if (truthy(({ const bool t128559 = less(get(get(S37_60417, NM(581), SITE(87185)), NM(307), SITE(87186)), Value(9.0), 1); !t128559 ? Value(t128559) : ({ const Value t128557 = S37_60417; ({ const Value t128558[] = {Value(0.5)}; invoke(t128557, NM(259), SITE(87187), t128558, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t128560 = a2_60418; ({ const Value t128561[] = {TX(1277), Value(3.0)}; invoke(t128560, NM(1069), SITE(87188), t128561, uint32_t(2)); }); })});
(void)({ const Value t128562 = ({ 0.0; undefined; }); set(a2_60418, NM(58), t128562, SITE(87189)); t128562; });
(void)({ const Value t128563 = S37_60417; ({ const Value t128564[] = {TX(1335), Value((-20.0)), a2_60418}; invoke(t128563, NM(1051), SITE(87190), t128564, uint32_t(3)); }); });
(void)({ const double t128565 = 0.0; set(a2_60418, NM(492), Value(t128565), SITE(87191)); t128565; });
(void)(co_await Each{({ const Value t128566 = a2_60418; ({ const Value t128567[] = {TX(1276), Value(1.5)}; invoke(t128566, NM(1069), SITE(87192), t128567, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128568 = a2_60418; ({ const Value t128569[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t128568, NM(585), SITE(87193), t128569, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t128570 = a2_60418; invoke(t128570, NM(585), SITE(87194), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// p 46185
Value w9456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60635 = c[0]; 
return Value(less(({ const Value t129479 = self; invoke(t129479, NM(165), SITE(87912), nullptr, uint32_t(0)); }), q2_60635, 0));
}
// function 46573
Value w9505(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_60794 = c[0]; 
return Value(({ Value t130135 = get(a2_60794, NM(1080), SITE(88503)); less(t130135, get(self, NM(160), SITE(88504)), 1); }));
}
// function 46901
Value w9576(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_61033 = c[0]; 
return ({ const Value t130717 = self; ({ const Value t130718[] = {a2_61033}; invoke(t130717, NM(767), SITE(89051), t130718, uint32_t(1)); }); });
}
// free4 49304
Value w9844(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_62096 = c[0]; Value b_62097 = c[1]; 
Value p_62098 = ({ const Value t132940 = self; ({ const Value t132941[] = {a2_62096}; invoke(t132940, NM(130), SITE(90637), t132941, uint32_t(1)); }); }); Value q2_62099 = ({ const Value t132942 = self; ({ const Value t132943[] = {b_62097}; invoke(t132942, NM(130), SITE(90638), t132943, uint32_t(1)); }); });
return (({ Value t132944 = get(p_62098, NM(220), SITE(90639)); equal(t132944, get(q2_62099, NM(220), SITE(90640))); }) ? p_62098 : null);
}
// within3 49867
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62559 = c[0]; Value x_62560 = c[1]; Value wa_62561 = c[2]; 
double m3_62562 = ({ double t133653 = (num(W9_62559) * 0.5); Jmin(t133653, (({ double t133652 = (num(wa_62561) * 1.12); (t133652 + (num(W9_62559) * 0.035)); }) + 0.05)); });
return ({ const Value t133654[] = {x_62560, Value(m3_62562), Value((num(W9_62559) - m3_62562))}; call(G.clamp4_256, undefined, t133654, uint32_t(3)); });
}
// arc 50032
Value w9938(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62671 = c[0]; Value seed2_62672 = c[1]; Value ph_62673 = c[2]; 
Value r_62674 = ({ const Value t133842[] = {seed2_62672, Value(19.0)}; call(G.dice3_1657, undefined, t133842, uint32_t(2)); }); Value s2_62675 = ({ const Value t133843[] = {seed2_62672, Value(6.0)}; call(G.hash_260, undefined, t133843, uint32_t(2)); }); double mid5_62676 = (num(W9_62671) * num(({ const Value t133844[] = {Value(0.35), Value(0.65)}; call(r_62674, undefined, t133844, uint32_t(2)); }))); Value bow4_62677 = ({ const Value t133845[] = {Value(0.24), Value(0.36)}; call(r_62674, undefined, t133845, uint32_t(2)); }); Value tilt2_62678 = ({ const Value t133846[] = {Value((-0.1)), Value(0.1)}; call(r_62674, undefined, t133846, uint32_t(2)); }); Value steps3_62679 = ({ const Value t133847[] = {Value(2.2), Value(3.4)}; call(r_62674, undefined, t133847, uint32_t(2)); });
return Value(function(w9939, "", 2, {Value(mid5_62676), W9_62671, s2_62675, ph_62673, bow4_62677, tilt2_62678, steps3_62679}, 2));
}
// chair 52426
Value w10086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63605 = c[0]; Value e_63606 = c[1]; Value c2_63607 = c[2]; Value P16_63608 = c[3]; Value t_63609 = c[4]; 
(void)({ const Value t136129 = c2_63607; ({ const Value t136130[] = {Value((num(t_63609) * num(get(e_63606, NM(689), SITE(92584)))))}; invoke(t136129, NM(654), SITE(92585), t136130, uint32_t(1)); }); });
(void)({ const Value t136131 = self; ({ const Value t136132[] = {c2_63607, ({ const Value t136133[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P16_63608, undefined, t136133, uint32_t(1)); }), Value((-0.45))}; invoke(t136131, NM(722), SITE(92586), t136132, uint32_t(3)); }); });
return undefined;
}
// swarm 53159
Value w10146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_63915 = num(c.fn->held_()[0]); const Value css12_63891 = c.fn->held_()[1]; const Value mixc17_63892 = c.fn->held_()[2]; const Value L3_63893 = c.fn->held_()[3]; const Value air_63907 = c.fn->held_()[4]; const Value c2_63890 = c.fn->held_()[5]; const Value time_63895 = c.fn->held_()[6]; const Value q2_63889 = c.fn->held_()[7]; const double slim4_63904 = num(c.fn->held_()[8]); const double m3_63898 = num(c.fn->held_()[9]); const Value K_63888 = c.fn->held_()[10]; const Value z_63897 = c.fn->held_()[11]; const Value G17_63899 = c.fn->held_()[12];  Value front6_63929 = c[0]; 
if ((dusty2_63915 < 0.05)) {
return undefined;
}
double n3_63930 = Jround(((34.0 * num(get(get(self, NM(194), SITE(93480)), NM(1044), SITE(93481)))) + 8.0));
(void)({ const Value t137323 = ({ const Value t137321[] = {({ const Value t137322[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L3_63893, NM(308), SITE(93482)), Value((num(air_63907) * 0.6))}; call(mixc17_63892, undefined, t137322, uint32_t(3)); }), Value((0.95 * dusty2_63915))}; call(css12_63891, undefined, t137321, uint32_t(2)); }); set(c2_63890, NM(27), t137323, SITE(93483)); t137323; });
(void)({ const Value t137324 = c2_63890; invoke(t137324, NM(186), SITE(93484), nullptr, uint32_t(0)); });
{ double i_63931 = 0.0;
for (; (i_63931 < n3_63930); (i_63931 = (i_63931 + 1.0))) {
{
double w_63932 = (1.9 / (1.0 + (0.5 * num(({ const Value t137326[] = {Value(i_63931), Value(81.0)}; call(G.hash_260, undefined, t137326, uint32_t(2)); }))))); double a2_63933 = ({ double t137329 = (num(time_63895) * w_63932); (t137329 + ({ Value t137328 = ({ const Value t137327[] = {Value(i_63931), Value(82.0)}; call(G.hash_260, undefined, t137327, uint32_t(2)); }); (num(t137328) * G.TAU27_1758); })); }); bool F7_63934 = (std::sin(a2_63933) > 0.0);
if (!equal(Value(F7_63934), front6_63929)) {
continue;
}
double h4_63935 = ({ double t137332 = (150.0 * Jpow(num(({ const Value t137330[] = {Value(i_63931), Value(83.0)}; call(G.hash_260, undefined, t137330, uint32_t(2)); })), 1.7)); (t137332 + (12.0 * std::sin(({ double t137331 = (num(time_63895) * 0.8); (t137331 + i_63931); })))); }); double R5_63936 = (((({ Value t137334 = get(q2_63889, NM(165), SITE(93485)); (num(t137334) * (1.2 + (1.5 * num(({ const Value t137333[] = {Value(i_63931), Value(84.0)}; call(G.hash_260, undefined, t137333, uint32_t(2)); }))))); }) + (0.16 * h4_63935)) * slim4_63904) + 6.0); Value x_63937 = add(f10140(Value(h4_63935), K_63888, q2_63889, time_63895, z_63897), Value(((std::cos(a2_63933) * R5_63936) * m3_63898))); double y_63938 = (num(f10141(Value(h4_63935), K_63888, G17_63899, z_63897)) - (((std::sin(a2_63933) * R5_63936) * 0.16) * m3_63898)); double s2_63939 = Jmax(0.7, ({ double t137336 = ((1.2 + (3.0 * num(({ const Value t137335[] = {Value(i_63931), Value(85.0)}; call(G.hash_260, undefined, t137335, uint32_t(2)); })))) * m3_63898); (t137336 * (less(get(q2_63889, NM(146), SITE(93486)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_63940 = ({ double t137337 = (num(time_63895) * 5.0); (t137337 + i_63931); });
(void)({ const Value t137338 = c2_63890; ({ const Value t137339[] = {add(x_63937, Value((std::cos(b_63940) * s2_63939))), Value((y_63938 + (std::sin(b_63940) * s2_63939)))}; invoke(t137338, NM(193), SITE(93487), t137339, uint32_t(2)); }); });
(void)({ const Value t137340 = c2_63890; ({ const Value t137341[] = {Value((num(x_63937) - ((std::sin(b_63940) * s2_63939) * 0.4))), Value((y_63938 + ((std::cos(b_63940) * s2_63939) * 0.4)))}; invoke(t137340, NM(192), SITE(93488), t137341, uint32_t(2)); }); });
(void)({ const Value t137342 = c2_63890; ({ const Value t137343[] = {Value((num(x_63937) - (std::cos(b_63940) * s2_63939))), Value((y_63938 - (std::sin(b_63940) * s2_63939)))}; invoke(t137342, NM(192), SITE(93489), t137343, uint32_t(2)); }); });
(void)({ const Value t137344 = c2_63890; invoke(t137344, NM(191), SITE(93490), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t137345 = c2_63890; invoke(t137345, NM(188), SITE(93491), nullptr, uint32_t(0)); });
if (truthy(({ const Value t137346 = front6_63929; !truthy(t137346) ? t137346 : Value(less(get(q2_63889, NM(146), SITE(93492)), Value(460.0), 0)); }))) {
{
Value a2_63941 = ({ double t137347 = (num(time_63895) * 0.9); add(Value(t137347), get(q2_63889, NM(144), SITE(93493))); }); double F7_63942 = std::sin(num(a2_63941));
if ((F7_63942 > 0.0)) {
{
double h4_63943 = (34.0 + (18.0 * std::sin((num(time_63895) * 0.5)))); Value x_63944 = ({ Value t137348 = f10140(Value(h4_63943), K_63888, q2_63889, time_63895, z_63897); add(t137348, Value(((std::cos(num(a2_63941)) * ((num(get(q2_63889, NM(165), SITE(93494))) * 1.8) + 8.0)) * m3_63898))); }); double k_63945 = Jmax(3.4, (m3_63898 * 1.7));
(void)({ const Value t137349 = c2_63890; invoke(t137349, NM(35), SITE(93495), nullptr, uint32_t(0)); });
(void)({ const Value t137350 = c2_63890; ({ const Value t137351[] = {x_63944, Value((num(f10141(Value(h4_63943), K_63888, G17_63899, z_63897)) - ((F7_63942 * 5.0) * m3_63898)))}; invoke(t137350, NM(207), SITE(93496), t137351, uint32_t(2)); }); });
(void)({ const Value t137352 = c2_63890; ({ const Value t137353[] = {Value((0.4 * std::sin(num(time_63895))))}; invoke(t137352, NM(654), SITE(93497), t137353, uint32_t(1)); }); });
Value col_63946 = ({ const Value t137354[] = {({ const Value t137355[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L3_63893, NM(308), SITE(93498)), Value((num(air_63907) * 0.5))}; call(mixc17_63892, undefined, t137355, uint32_t(3)); })}; call(css12_63891, undefined, t137354, uint32_t(1)); });
(void)({ const Value t137356 = K_63888; ({ const Value t137357[] = {c2_63890, TX(798), Value(0.0), Value(k_63945), Value(k_63945), made(SHAPE(1624), {Value(((std::cos(num(a2_63941)) > 0.0) ? (-1.0) : 1.0)), time_63895, col_63946, col_63946, ({ const Value t137358[] = {({ const Value t137359[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L3_63893, NM(308), SITE(93499)), Value((num(air_63907) * 0.5))}; call(mixc17_63892, undefined, t137359, uint32_t(3)); })}; call(css12_63891, undefined, t137358, uint32_t(1)); }), ({ const Value t137360[] = {({ const Value t137361[] = {get(L3_63893, NM(49), SITE(93500)), get(L3_63893, NM(308), SITE(93501)), air_63907}; call(mixc17_63892, undefined, t137361, uint32_t(3)); }), Value(0.5)}; call(css12_63891, undefined, t137360, uint32_t(2)); }), time_63895, Value(0.5)})}; invoke(t137356, NM(1524), SITE(93502), t137357, uint32_t(6)); }); });
(void)({ const Value t137362 = c2_63890; invoke(t137362, NM(40), SITE(93503), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// rainAt 53362
Value w10159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64018 = c[0]; Value t_64019 = c[1]; 
Value W9_64020 = get(self, NM(927), SITE(93612)); double n3_64021 = Jround((num(X_64018) / 400.0)); Value m3_64022 = ({ const Value t137478 = self; Value t137477 = get(t137478, NM(368), SITE(93613)); if (!truthy(t137477)) { t137477 = construct(global(NM(428), SITE(93615)), nullptr, uint32_t(0)); set(t137478, NM(368), t137477, SITE(93614)); } t137477; }); Value v_64023 = ({ const Value t137479 = m3_64022; ({ const Value t137480[] = {Value(n3_64021)}; invoke(t137479, NM(203), SITE(93616), t137480, uint32_t(1)); }); });
if (truthy(({ const Value t137482 = v_64023; !truthy(t137482) ? t137482 : Value((({ Value t137481 = get(self, NM(161), SITE(93617)); (num(t137481) - num(element(v_64023, 2.0))); }) < 3.0)); }))) {
return v_64023;
}
Value o_64024 = ({ const Value t137483 = get(self, NM(4), SITE(93618)); ({ const Value t137484[] = {Value((n3_64021 * 400.0)), t_64019}; invoke(t137483, NM(54), SITE(93619), t137484, uint32_t(2)); }); });
if (less(get(m3_64022, NM(204), SITE(93620)), Value(160.0), 1)) {
(void)({ const Value t137485 = m3_64022; invoke(t137485, NM(205), SITE(93621), nullptr, uint32_t(0)); });
}
Value r_64025 = listed({(((({ Value t137486 = get(o_64024, NM(528), SITE(93624)); !equal(t137486, ({ 0.0; undefined; })); }) && equal(get(W9_64020, NM(581), SITE(93625)), TX(3308))) && less(get(W9_64020, NM(573), SITE(93626)), Value(1.0), 3)) ? get(o_64024, NM(528), SITE(93622)) : get(o_64024, NM(141), SITE(93623))), get(o_64024, NM(213), SITE(93627)), get(self, NM(161), SITE(93628))});
(void)({ const Value t137487 = m3_64022; ({ const Value t137488[] = {Value(n3_64021), r_64025}; invoke(t137487, NM(206), SITE(93629), t137488, uint32_t(2)); }); });
return r_64025;
}
// boxjack 54651
Value w10264(const Call& c) { Globals& G = *now_; (void)c;     Value p_65063 = c[0]; Value t139313 = c[1]; if (t139313.undef()) t139313 = Value(0.95); Value h4_65064 = t139313; 
(void)({ const Value t139314 = p_65063; ({ const Value t139315[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t139314, NM(346), SITE(95092), t139315, uint32_t(3)); }); });
for (Walk t139316(listed({Value((-1.0)), Value(1.0)})); t139316.next();) { Value d_65065 = t139316.now();
{
(void)({ const Value t139317 = p_65063; ({ const Value t139318[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_65065) * 0.3)), Value(0.07)})}), TX(7155), Value(0.045)}; invoke(t139317, NM(290), SITE(95093), t139318, uint32_t(3)); }); });
(void)({ const Value t139319 = p_65063; ({ const Value t139320[] = {Value((num(d_65065) * 0.3)), Value(0.035), Value(0.035), TX(552)}; invoke(t139319, NM(150), SITE(95094), t139320, uint32_t(4)); }); });
}
}
(void)({ const Value t139321 = p_65063; ({ const Value t139322[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(7155), Value(1.0), Value(0.01)}; invoke(t139321, NM(165), SITE(95095), t139322, uint32_t(7)); }); });
(void)({ const Value t139323 = p_65063; ({ const Value t139324[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_65064) - 0.86))), TX(7161)}; invoke(t139323, NM(165), SITE(95096), t139324, uint32_t(5)); }); });
(void)({ const Value t139325 = p_65063; ({ const Value t139326[] = {Value((-0.19)), Value((num(h4_65064) - 0.06)), Value(0.38), Value(0.045), TX(1740), Value(1.0), Value(0.01)}; invoke(t139325, NM(165), SITE(95097), t139326, uint32_t(7)); }); });
(void)({ const Value t139327 = p_65063; ({ const Value t139328[] = {listed({listed({Value((-0.18)), Value((num(h4_65064) - 0.02))}), listed({Value((-0.2)), add(h4_65064, Value(0.03))})}), TX(1740), Value(0.02)}; invoke(t139327, NM(210), SITE(95098), t139328, uint32_t(3)); }); });
(void)({ const Value t139329 = p_65063; ({ const Value t139330[] = {listed({listed({Value(0.18), Value((num(h4_65064) - 0.02))}), listed({Value(0.2), add(h4_65064, Value(0.03))})}), TX(1740), Value(0.02)}; invoke(t139329, NM(210), SITE(95099), t139330, uint32_t(3)); }); });
(void)({ const Value t139331 = p_65063; ({ const Value t139332[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL3_1784, Value(0.018)}; invoke(t139331, NM(290), SITE(95100), t139332, uint32_t(3)); }); });
return undefined;
}
// function 54942
Value w10300(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65181 = c.fn->held_()[0]; const Value f3_65182 = c.fn->held_()[1]; const Value d_65183 = c.fn->held_()[2]; const Value w_65184 = c.fn->held_()[3];  Value p2_65194 = c[0]; 
return ({ const Value t139812[] = {p2_65194, s2_65181, f3_65182, d_65183, w_65184}; call(G.head2_1834, undefined, t139812, uint32_t(5)); });
}
// hung 55198
Value w10332(const Call& c) { (void)c;     Value p_65257 = c[0]; Value t139982 = c[1]; if (t139982.undef()) t139982 = Value(object()); Value s2_65258 = t139982; 
(void)({ const Value t139983 = p_65257; ({ const Value t139984[] = {Value(0.5), Value(0.1), Value(function(w10333, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t139983, NM(463), SITE(95452), t139984, uint32_t(6)); }); });
if (truthy(get(s2_65258, NM(2316), SITE(95453)))) {
(void)({ const Value t139985 = p_65257; ({ const Value t139986[] = {TX(7321), Value(0.0), TX(4481), Value(0.014)}; invoke(t139985, NM(253), SITE(95454), t139986, uint32_t(4)); }); });
}
(void)({ const Value t139987 = p_65257; ({ const Value t139988[] = {Value(0.0), Value(0.0), Value(function(w10334, "", 1, {s2_65258}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t139987, NM(463), SITE(95455), t139988, uint32_t(6)); }); });
return undefined;
}
// function 56797
Value w10432(const Call& c) { (void)c;     Value r_65724 = c[0]; 
return element(r_65724, 0.0);
}
// function 56798
Value w10433(const Call& c) { Globals& G = *now_; (void)c;     Value r_65725 = c[0]; 
return ({ Arr* t140816 = array(2); spread(t140816, ({ const Value t140817[] = {({ const Value t140818[] = {element(r_65725, 1.0)}; call(G.hex3_1914, undefined, t140818, uint32_t(1)); })}; call(G.lab_1926, undefined, t140817, uint32_t(1)); })); spread(t140816, ({ const Value t140819[] = {({ const Value t140820[] = {element(r_65725, 2.0)}; call(G.hex3_1914, undefined, t140820, uint32_t(1)); })}; call(G.lab_1926, undefined, t140819, uint32_t(1)); })); Value{t140816}; });
}
// pine 58095
Value w10513(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66188 = c[0]; 
double b_66189 = (0.06 * (num(({ const Value t141833[] = {s2_66188, Value(1.0)}; call(G.hash_260, undefined, t141833, uint32_t(2)); })) - 0.3)); Value l_66190 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_66189)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_66189)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t141834 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_66189)), Value(0.66)}), listed({Value((0.018 + b_66189)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_66190, NM(236), t141834, SITE(96647)); t141834; });
return l_66190;
}
// bell3 63027
Value w10558(const Call& c) { Globals& G = *now_; (void)c;     Value P16_66432 = c[0]; Value a2_66433 = c[1]; Value b_66434 = c[2]; Value h4_66435 = c[3]; Value w_66436 = c[4]; Value s2_66437 = c[5]; Value t142267 = c[6]; if (t142267.undef()) t142267 = Value(0.0); Value kind3_66438 = t142267; Value t142268 = c[7]; if (t142268.undef()) t142268 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_66439 = t142268; 
(void)({ const Value t142269 = P16_66432; ({ const Value t142270[] = {a2_66433, b_66434, w_66436, h4_66435, q2_66439}; invoke(t142269, NM(84), SITE(96872), t142270, uint32_t(5)); }); });
(void)({ const Value t142271 = P16_66432; ({ const Value t142272[] = {listed({listed({listed({a2_66433, add(b_66434, Value((num(h4_66435) * 0.4)))}), listed({add(a2_66433, w_66436), add(b_66434, Value((num(h4_66435) * 0.4)))})}), listed({listed({a2_66433, add(b_66434, Value((num(h4_66435) * 0.7)))}), listed({add(a2_66433, w_66436), add(b_66434, Value((num(h4_66435) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t142271, NM(281), SITE(96873), t142272, uint32_t(3)); }); });
(void)({ const Value t142273 = P16_66432; ({ const Value t142274[] = {add(a2_66433, Value((num(w_66436) * 0.28))), add(b_66434, Value((num(h4_66435) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_66436) * 0.44)), Value((num(h4_66435) * 0.13)), s2_66437, made(SHAPE(452), {Value(1.0), Value(0.2)})}; invoke(t142273, NM(289), SITE(96874), t142274, uint32_t(10)); }); });
(void)({ const Value t142275 = P16_66432; ({ const Value t142276[] = {add(a2_66433, Value((num(w_66436) * 0.36))), add(b_66434, Value((num(h4_66435) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_66436) * 0.28)), Value((num(h4_66435) * 0.09)), add(s2_66437, Value(1.0)), made(SHAPE(452), {Value(1.0), Value(0.0)})}; invoke(t142275, NM(289), SITE(96875), t142276, uint32_t(10)); }); });
if (equal(kind3_66438, Value(0.0))) {
(void)({ const Value t142277 = P16_66432; ({ const Value t142278[] = {listed({listed({Value((num(a2_66433) - 0.5)), add(b_66434, h4_66435)}), listed({add(a2_66433, Value((num(w_66436) / 2.0))), ({ Value t142279 = add(b_66434, h4_66435); add(t142279, Value((num(w_66436) * 0.55))); })}), listed({add(add(a2_66433, w_66436), Value(0.5)), add(b_66434, h4_66435)})}), ({ const Value t142280 = P16_66432; ({ const Value t142281[] = {G.TERRA_2054}; invoke(t142280, NM(284), SITE(96876), t142281, uint32_t(1)); }); })}; invoke(t142277, NM(280), SITE(96877), t142278, uint32_t(2)); }); });
} else {
if (equal(kind3_66438, Value(1.0))) {
{
(void)({ const Value t142282 = P16_66432; ({ const Value t142283[] = {add(a2_66433, Value((num(w_66436) * 0.12))), add(b_66434, h4_66435), Value((num(w_66436) * 0.76)), Value((num(w_66436) * 0.5)), q2_66439}; invoke(t142282, NM(84), SITE(96878), t142283, uint32_t(5)); }); });
(void)({ const Value t142284 = P16_66432; ({ const Value t142285[] = {listed({listed({a2_66433, ({ Value t142286 = add(b_66434, h4_66435); add(t142286, Value((num(w_66436) * 0.5))); })}), listed({add(a2_66433, Value((num(w_66436) * 0.1))), ({ Value t142287 = add(b_66434, h4_66435); add(t142287, Value((num(w_66436) * 0.95))); })}), listed({add(a2_66433, Value((num(w_66436) / 2.0))), ({ Value t142288 = add(b_66434, h4_66435); add(t142288, Value((num(w_66436) * 1.3))); })}), listed({add(a2_66433, Value((num(w_66436) * 0.9))), ({ Value t142289 = add(b_66434, h4_66435); add(t142289, Value((num(w_66436) * 0.95))); })}), listed({add(a2_66433, w_66436), ({ Value t142290 = add(b_66434, h4_66435); add(t142290, Value((num(w_66436) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t142284, NM(280), SITE(96879), t142285, uint32_t(2)); }); });
}
} else {
(void)({ const Value t142291 = P16_66432; ({ const Value t142292[] = {listed({listed({Value((num(a2_66433) - 0.3)), add(b_66434, h4_66435)}), listed({add(a2_66433, Value((num(w_66436) / 2.0))), ({ Value t142293 = add(b_66434, h4_66435); add(t142293, Value((num(h4_66435) * 0.55))); })}), listed({add(add(a2_66433, w_66436), Value(0.3)), add(b_66434, h4_66435)})}), ({ const Value t142294 = P16_66432; ({ const Value t142295[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t142294, NM(284), SITE(96880), t142295, uint32_t(1)); }); })}; invoke(t142291, NM(280), SITE(96881), t142292, uint32_t(2)); }); });
}
}
return undefined;
}
// woodbridge 63249
Value w10573(const Call& c) { Globals& G = *now_; (void)c;     Value K_66556 = c[0]; Value i_66557 = c[1]; Value T5_66558 = c[2]; 
Value R5_66559 = ({ const Value t142686[] = {K_66556}; call(G.river3_2052, undefined, t142686, uint32_t(1)); });
if (!truthy(R5_66559)) {
return undefined;
}
double z_66560 = 128.0;
if ((less(({ const Value t142687[] = {get(K_66556, NM(157), SITE(97103)), Value((num(get(i_66557, NM(78), SITE(97104))) - 80.0))}; call(G.far2_562, undefined, t142687, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t142688[] = {get(K_66556, NM(157), SITE(97105)), add(get(i_66557, NM(78), SITE(97106)), Value(80.0))}; call(G.far2_562, undefined, t142688, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_66561 = ({ Value t142689 = get(K_66556, NM(208), SITE(97107)); (num(t142689) / num(add(Value(z_66560), get(K_66556, NM(319), SITE(97108))))); }); Value P16_66562 = ({ const Value t142690[] = {K_66556, ({ Obj* t142691 = object(4); copyInto(t142691, T5_66558); t142691->put(NM(122), ({ const Value t142692 = K_66556; ({ const Value t142693[] = {get(i_66557, NM(78), SITE(97109)), Value(z_66560)}; invoke(t142692, NM(328), SITE(97110), t142693, uint32_t(2)); }); })); t142691->put(NM(8), ({ const Value t142694 = K_66556; ({ const Value t142695[] = {get(R5_66559, NM(454), SITE(97111)), Value(z_66560)}; invoke(t142694, NM(329), SITE(97112), t142695, uint32_t(2)); }); })); t142691->put(NM(270), Value(m3_66561)); Value{t142691}; }), made(SHAPE(231), {Value((less(({ const Value t142696 = T5_66558; ({ const Value t142697[] = {Value(1.0)}; invoke(t142696, NM(165), SITE(97113), t142697, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2063, undefined, t142690, uint32_t(3)); }); Value wood4_66563 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_66564 = 92.0;
Value st4_66565 = Value(array());
{ double e_66566 = 0.0;
for (; (e_66566 <= 16.0); (e_66566 = (e_66566 + 1.0))) {
{
double a2_66567 = ((-l_66564) + (((e_66566 * 2.0) * l_66564) / 16.0));
(void)({ const Value t142699 = st4_66565; ({ const Value t142700[] = {listed({listed({Value(a2_66567), Value((-1.0))}), listed({Value(a2_66567), Value(2.6)})}), listed({listed({Value((a2_66567 + 1.2)), Value((-1.0))}), listed({Value((a2_66567 + 1.2)), Value(2.6)})})}; invoke(t142699, NM(2), SITE(97114), t142700, uint32_t(2)); }); });
}
} }
(void)({ const Value t142701 = P16_66562; ({ const Value t142702[] = {st4_66565, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_66561)))}; invoke(t142701, NM(281), SITE(97115), t142702, uint32_t(3)); }); });
for (Walk t142703(listed({Value((-1.0)), Value(1.0)})); t142703.next();) { Value d_66568 = t142703.now();
{
(void)({ const Value t142704 = P16_66562; ({ const Value t142705[] = {listed({listed({Value((num(d_66568) * (l_66564 - 2.0))), Value((-1.0))}), listed({Value((num(d_66568) * (l_66564 - 2.0))), Value(2.4)}), listed({Value((num(d_66568) * (l_66564 + 22.0))), Value(1.6)}), listed({Value((num(d_66568) * (l_66564 + 30.0))), Value((-1.0))})}), G.STONE2_2055}; invoke(t142704, NM(280), SITE(97116), t142705, uint32_t(2)); }); });
(void)({ const Value t142706 = P16_66562; ({ const Value t142707[] = {Value((num(d_66568) * (l_66564 + 9.0))), Value(1.8), Value(12.0), TX(109), add(Value(2.0), d_66568)}; invoke(t142706, NM(296), SITE(97117), t142707, uint32_t(5)); }); });
(void)({ const Value t142708 = P16_66562; ({ const Value t142709[] = {Value((num(d_66568) * (l_66564 + 18.0))), Value(1.4), Value(9.0), TX(109), Value(4.0)}; invoke(t142708, NM(296), SITE(97118), t142709, uint32_t(5)); }); });
}
}
(void)({ const Value t142710 = P16_66562; ({ const Value t142711[] = {Value((-l_66564)), Value(2.5), Value((2.0 * l_66564)), Value(1.3), wood4_66563}; invoke(t142710, NM(84), SITE(97119), t142711, uint32_t(5)); }); });
(void)({ const Value t142712 = P16_66562; ({ const Value t142713[] = {Value((-l_66564)), Value(3.8), Value((2.0 * l_66564)), Value(1.5), ({ const Value t142714 = K_66556; ({ const Value t142715[] = {({ const Value t142716 = K_66556; ({ const Value t142717[] = {({ const Value t142718 = get(K_66556, NM(198), SITE(97120)); ({ const Value t142719[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t142718, NM(302), SITE(97121), t142719, uint32_t(1)); }); }), G.WARM4_479, Value((0.45 * num(({ const Value t142720 = get(K_66556, NM(198), SITE(97122)); ({ const Value t142721[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t142720, NM(81), SITE(97123), t142721, uint32_t(4)); }); }))))}; invoke(t142716, NM(269), SITE(97124), t142717, uint32_t(3)); }); })}; invoke(t142714, NM(268), SITE(97125), t142715, uint32_t(1)); }); }), Value(false)}; invoke(t142712, NM(84), SITE(97126), t142713, uint32_t(6)); }); });
(void)({ const Value t142722 = P16_66562; ({ const Value t142723[] = {({ const Value t142724 = global(NM(181), SITE(97127)); ({ const Value t142725[] = {made(SHAPE(12), {Value(47.0)}), Value(function(w10574, "", 2, {Value(l_66564)}, 2))}; invoke(t142724, NM(139), SITE(97128), t142725, uint32_t(2)); }); }), wood4_66563, Value(1.0)}; invoke(t142722, NM(281), SITE(97129), t142723, uint32_t(3)); }); });
(void)({ const Value t142726 = P16_66562; ({ const Value t142727[] = {listed({listed({Value(((-l_66564) - 1.0)), Value(5.1)}), listed({Value(((-l_66564) + 0.6)), Value(7.9)}), listed({Value((l_66564 - 0.6)), Value(7.9)}), listed({Value((l_66564 + 1.0)), Value(5.1)})}), ({ const Value t142728 = P16_66562; ({ const Value t142729[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t142728, NM(284), SITE(97130), t142729, uint32_t(1)); }); })}; invoke(t142726, NM(280), SITE(97131), t142727, uint32_t(2)); }); });
if ((less(get(K_66556, NM(363), SITE(97132)), Value(0.3), 0) && less(get(K_66556, NM(310), SITE(97133)), Value(0.5), 0))) {
{ double e_66571 = 0.0;
for (; (e_66571 < 46.0); (e_66571 = (e_66571 + 1.0))) {
(void)({ const Value t142731 = P16_66562; ({ const Value t142732[] = {Value((((-l_66564) + 1.0) + (e_66571 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t142733 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t142733, double(i32(e_66571) & i32(1.0))); }), Value(false)}; invoke(t142731, NM(84), SITE(97134), t142732, uint32_t(6)); }); });
} }
}
(void)({ const Value t142734 = P16_66562; ({ const Value t142735[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t142734, NM(290), SITE(97135), t142735, uint32_t(5)); }); });
(void)({ const Value t142736 = P16_66562; ({ const Value t142737[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t142738 = P16_66562; ({ const Value t142739[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t142738, NM(284), SITE(97136), t142739, uint32_t(1)); }); })}; invoke(t142736, NM(280), SITE(97137), t142737, uint32_t(2)); }); });
(void)({ const Value t142740 = P16_66562; ({ const Value t142741[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_66557, NM(144), SITE(97138))}; invoke(t142740, NM(289), SITE(97139), t142741, uint32_t(9)); }); });
(void)({ const Value t142742 = P16_66562; ({ const Value t142743[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t142742, NM(287), SITE(97140), t142743, uint32_t(3)); }); });
{ double e_66572 = 0.0;
for (; (e_66572 < 5.0); (e_66572 = (e_66572 + 1.0))) {
{
double a2_66573 = ({ double t142746 = ((-70.0) + (e_66572 * 8.0)); (t142746 + (2.0 * std::sin(({ double t142745 = (num(get(K_66556, NM(161), SITE(97141))) * 0.2); (t142745 + e_66572); })))); });
(void)({ const Value t142747 = P16_66562; ({ const Value t142748[] = {listed({listed({Value(a2_66573), Value(0.0)}), listed({Value((a2_66573 + 0.3)), Value(0.5)}), listed({Value((a2_66573 + 1.0)), Value(0.45)}), listed({Value((a2_66573 + 1.1)), Value(1.1)}), listed({Value((a2_66573 + 1.4)), Value(0.9)}), listed({Value((a2_66573 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t142747, NM(280), SITE(97142), t142748, uint32_t(3)); }); });
}
} }
(void)({ const Value t142749[] = {K_66556, P16_66562, Value((-l_66564)), Value(l_66564), Value(3.0)}; call(G.mirror_490, undefined, t142749, uint32_t(5)); });
return undefined;
}
// r 63790
Value w10613(const Call& c) { (void)c;   const Value T5_66908 = c.fn->held_()[0]; const Value e_66909 = c.fn->held_()[1];  Value n3_66910 = c[0]; 
return (equal(n3_66910, Value(3.0)) ? ({ Value t143703 = ({ const Value t143701 = T5_66908; ({ const Value t143702[] = {Value(3.0)}; invoke(t143701, NM(165), SITE(97737), t143702, uint32_t(1)); }); }); add(t143703, Value((num(e_66909) * 0.5))); }) : ({ const Value t143704 = T5_66908; ({ const Value t143705[] = {n3_66910}; invoke(t143704, NM(165), SITE(97738), t143705, uint32_t(1)); }); }));
}
// h4 64009
Value f10646(double n3_67042, Value sd_67039) { Globals& G = *now_; 
return ({ const Value t144116[] = {sd_67039, Value(n3_67042)}; call(G.hash_260, undefined, t144116, uint32_t(2)); });
}
// between2 64587
Value w10728(const Call& c) { (void)c;     Value a2_67399 = c[0]; Value b_67400 = c[1]; Value u_67401 = c[2]; 
return ({ const Value t144775 = a2_67399; ({ const Value t144776[] = {Value(function(w10729, "", 2, {b_67400, u_67401}, 2))}; invoke(t144775, NM(16), SITE(98411), t144776, uint32_t(1)); }); });
}
// function 64954
Value w10764(const Call& c) { (void)c;     Value __67517 = c[0]; Value e_67518 = c[1]; 
return listed({add(Value((-4.0)), e_67518), Value((2.1 - (0.3 * std::sin(((num(e_67518) / 8.0) * M_PI)))))});
}
// skirack 65319
Value w10800(const Call& c) { Globals& G = *now_; (void)c;     Value K_67727 = c[0]; Value q2_67728 = c[1]; Value T5_67729 = c[2]; 
if (!truthy(({ const Value t145451[] = {K_67727}; call(G.snowy3_2150, undefined, t145451, uint32_t(1)); }))) {
return undefined;
}
Value P16_67730 = f140(K_67727, T5_67729, undefined);
(void)({ const Value t145452 = P16_67730; ({ const Value t145453[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t145452, NM(281), SITE(98849), t145453, uint32_t(3)); }); });
{ double e_67731 = 0.0;
for (; (e_67731 < 11.0); (e_67731 = (e_67731 + 1.0))) {
(void)({ const Value t145455 = P16_67730; ({ const Value t145456[] = {listed({listed({listed({Value(((-2.7) + (e_67731 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_67731 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_67731 * 0.5))), Value(1.85)})})}), ({ Value t145457 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t145457, double(i32(e_67731) & i32(3.0))); }), Value(1.6)}; invoke(t145455, NM(281), SITE(98850), t145456, uint32_t(3)); }); });
} }
if (truthy(({ const Value t145458[] = {K_67727}; call(G.out4_2148, undefined, t145458, uint32_t(1)); }))) {
(void)({ const Value t145459[] = {K_67727, q2_67728, Value(4.0), made(SHAPE(1363), {Value((-1.0)), TX(971), Value(3.0), TX(6731)})}; call(G.one3_2151, undefined, t145459, uint32_t(4)); });
}
return undefined;
}
// function 65611
Value w10821(const Call& c) { (void)c;   const Value h4_67771 = c.fn->held_()[0]; const Value s2_67773 = c.fn->held_()[1];  Value e_67778 = c[0]; 
double u_67779 = ({ double t145508 = (0.3 + (0.15 * num(e_67778))); (t145508 + (0.05 * num(({ const Value t145507[] = {s2_67773, add(Value(20.0), e_67778)}; call(h4_67771, undefined, t145507, uint32_t(2)); })))); }); double w_67780 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_67779)))))); double d_67781 = (less(({ const Value t145509[] = {s2_67773, add(Value(30.0), e_67778)}; call(h4_67771, undefined, t145509, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_67780) * d_67781)), Value((u_67779 - 0.04))}), listed({Value((((-w_67780) * 0.7) * d_67781)), Value((u_67779 + 0.03))}), listed({Value(((w_67780 * 0.5) * d_67781)), Value((u_67779 + 0.045))}), listed({Value(((w_67780 * 0.1) * d_67781)), Value(u_67779)})});
}
// area 65776
Value w10843(const Call& c) { (void)c;   const Value c2_67843 = c.fn->held_()[0]; const Value X_67844 = c.fn->held_()[1]; const Value Y_67845 = c.fn->held_()[2]; const Value ink2_67841 = c.fn->held_()[3]; const Value x_67838 = c.fn->held_()[4]; const Value m3_67840 = c.fn->held_()[5]; const Value dir_67842 = c.fn->held_()[6]; const Value y_67839 = c.fn->held_()[7];  Value l_67848 = c[0]; Value f3_67849 = c[1]; Value t145713 = c[2]; if (t145713.undef()) t145713 = Value(true); Value s2_67850 = t145713; 
(void)({ const Value t145714 = c2_67843; invoke(t145714, NM(186), SITE(99000), nullptr, uint32_t(0)); });
{ double i_67851 = 0.0;
for (; ({ double t145716 = i_67851; less(Value(t145716), lengthOf(l_67848, SITE(99001)), 0); }); (i_67851 = (i_67851 + 1.0))) {
(void)({ const Value t145717 = c2_67843; const Value t145718 = element(t145717, (truthy(i_67851) ? TX(134) : TX(135))); ({ const Value t145719[] = {f10841(element(element(l_67848, i_67851), 0.0), x_67838, m3_67840, dir_67842), Value(f10842(element(element(l_67848, i_67851), 1.0), y_67839, m3_67840))}; call(t145718, t145717, t145719, uint32_t(2)); }); });
} }
(void)({ const Value t145720 = c2_67843; invoke(t145720, NM(191), SITE(99002), nullptr, uint32_t(0)); });
(void)({ const Value t145721 = f3_67849; set(c2_67843, NM(27), t145721, SITE(99003)); t145721; });
(void)({ const Value t145722 = c2_67843; invoke(t145722, NM(188), SITE(99004), nullptr, uint32_t(0)); });
if (truthy(s2_67850)) {
{
(void)({ const Value t145723 = ink2_67841; set(c2_67843, NM(185), t145723, SITE(99005)); t145723; });
(void)({ const Value t145724 = c2_67843; invoke(t145724, NM(190), SITE(99006), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// diner 66426
Value w10892(const Call& c) { Globals& G = *now_; (void)c;     Value K_68080 = c[0]; Value i_68081 = c[1]; Value T5_68082 = c[2]; 
const Value t146120 = T5_68082; needObject(t146120); Value r_68083 = get(t146120, NM(165), SITE(99192)); Value P16_68084 = ({ const Value t146121[] = {K_68080, get(T5_68082, NM(122), SITE(99193)), add(get(T5_68082, NM(8), SITE(99194)), Value(1.0)), get(T5_68082, NM(270), SITE(99195)), get(T5_68082, NM(49), SITE(99196))}; call(G.pen4_2184, undefined, t146121, uint32_t(5)); }); Value mat5_68085 = ({ const Value t146122[] = {K_68080}; call(G.near5_2182, undefined, t146122, uint32_t(1)); }); Value steel_68086 = ({ const Value t146123[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_68085, undefined, t146123, uint32_t(1)); }); Value red_68087 = ({ const Value t146124[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_68085, undefined, t146124, uint32_t(1)); }); const Value t146125 = K_68080; needObject(t146125); Value c2_68088 = get(t146125, NM(167), SITE(99197)); Value L3_68089 = get(t146125, NM(198), SITE(99198));
(void)({ const double t146126 = 0.9; set(c2_68088, NM(189), Value(t146126), SITE(99199)); t146126; });
(void)({ const Value t146127 = P16_68084; ({ const Value t146128[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t146129[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_68085, undefined, t146129, uint32_t(1)); })}; invoke(t146127, NM(84), SITE(99200), t146128, uint32_t(5)); }); });
(void)({ const Value t146130 = P16_68084; ({ const Value t146131[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_68086}; invoke(t146130, NM(280), SITE(99201), t146131, uint32_t(2)); }); });
for (Walk t146132(listed({Value(0.95), Value(3.15)})); t146132.next();) { Value b_68092 = t146132.now();
(void)({ const Value t146133 = P16_68084; ({ const Value t146134[] = {Value((-9.8)), b_68092, Value(19.6), Value(0.16), red_68087, Value(false)}; invoke(t146133, NM(84), SITE(99202), t146134, uint32_t(6)); }); });
}
if (less(get(T5_68082, NM(270), SITE(99203)), Value(3.0), 1)) {
(void)({ const Value t146135 = P16_68084; ({ const Value t146136[] = {({ const Value t146137 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t146138[] = {Value(function(w10893, "", 1, {}, 2))}; invoke(t146137, NM(16), SITE(99204), t146138, uint32_t(1)); }); }), ({ const Value t146139 = K_68080; ({ const Value t146140[] = {G.BLACK8_2179, Value(0.22)}; invoke(t146139, NM(268), SITE(99205), t146140, uint32_t(2)); }); }), Value(0.7)}; invoke(t146135, NM(281), SITE(99206), t146136, uint32_t(3)); }); });
}
Value gl_68090 = ({ const Value t146141 = K_68080; ({ const Value t146142[] = {({ const Value t146143 = K_68080; ({ const Value t146144[] = {({ const Value t146145 = L3_68089; ({ const Value t146146[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t146145, NM(302), SITE(99207), t146146, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L3_68089, NM(230), SITE(99208)))))}; invoke(t146143, NM(269), SITE(99209), t146144, uint32_t(3)); }); })}; invoke(t146141, NM(268), SITE(99210), t146142, uint32_t(1)); }); });
{ double e_68094 = 0.0;
for (; (e_68094 < 8.0); (e_68094 = (e_68094 + 1.0))) {
if (!(e_68094 == 4.0)) {
{
(void)({ const Value t146148 = P16_68084; ({ const Value t146149[] = {Value(((-9.2) + (e_68094 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_68090}; invoke(t146148, NM(84), SITE(99211), t146149, uint32_t(5)); }); });
if (less(({ const Value t146150[] = {Value((20.0 + e_68094))}; call(r_68083, undefined, t146150, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t146153 = ({ const Value t146151 = K_68080; ({ const Value t146152[] = {G.BLACK8_2179, Value(0.55)}; invoke(t146151, NM(268), SITE(99212), t146152, uint32_t(2)); }); }); set(c2_68088, NM(27), t146153, SITE(99213)); t146153; });
(void)({ const Value t146154 = P16_68084; ({ const Value t146155[] = {Value(((-8.2) + (e_68094 * 2.32))), Value(2.32), Value(0.17), get(c2_68088, NM(27), SITE(99214))}; invoke(t146154, NM(267), SITE(99215), t146155, uint32_t(4)); }); });
(void)({ const Value t146156 = P16_68084; ({ const Value t146157[] = {Value(((-8.44) + (e_68094 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_68088, NM(27), SITE(99216)), Value(false)}; invoke(t146156, NM(84), SITE(99217), t146157, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t146158 = P16_68084; ({ const Value t146159[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_68087}; invoke(t146158, NM(84), SITE(99218), t146159, uint32_t(5)); }); });
(void)({ const Value t146160 = P16_68084; ({ const Value t146161[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_68090}; invoke(t146160, NM(84), SITE(99219), t146161, uint32_t(5)); }); });
(void)({ const Value t146162 = P16_68084; ({ const Value t146163[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t146164[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_68085, undefined, t146164, uint32_t(1)); })}; invoke(t146162, NM(84), SITE(99220), t146163, uint32_t(5)); }); });
Value on13_68091 = ({ const Value t146165[] = {K_68080, get(i_68081, NM(144), SITE(99221))}; call(G.flick_2188, undefined, t146165, uint32_t(2)); });
(void)({ const Value t146166 = P16_68084; ({ const Value t146167[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t146166, NM(281), SITE(99222), t146167, uint32_t(1)); }); });
(void)({ const Value t146168[] = {K_68080, ({ const Value t146169 = P16_68084; ({ const Value t146170[] = {Value(0.0)}; invoke(t146169, NM(122), SITE(99223), t146170, uint32_t(1)); }); }), ({ const Value t146171 = P16_68084; ({ const Value t146172[] = {Value(5.6)}; invoke(t146171, NM(276), SITE(99224), t146172, uint32_t(1)); }); }), Value((9.0 * num(get(T5_68082, NM(270), SITE(99225))))), get(G.NEON2_2181, NM(24), SITE(99226)), Value(((0.36 * num(get(L3_68089, NM(230), SITE(99227)))) * num(on13_68091)))}; call(G.glow2_2185, undefined, t146168, uint32_t(6)); });
(void)({ const Value t146173 = P16_68084; ({ const Value t146174[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t146175[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_68085, undefined, t146175, uint32_t(1)); })}; invoke(t146173, NM(280), SITE(99228), t146174, uint32_t(2)); }); });
(void)({ const Value t146176[] = {K_68080, P16_68084, TX(6973), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_2181, NM(24), SITE(99229)), on13_68091}; call(G.neonText_2187, undefined, t146176, uint32_t(8)); });
(void)({ const Value t146177[] = {K_68080, P16_68084, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_2181, NM(1576), SITE(99230)), Value(1.0)}; call(G.tube3_2186, undefined, t146177, uint32_t(5)); });
(void)({ const Value t146178[] = {K_68080, P16_68084, (less(({ const Value t146179[] = {Value(3.0)}; call(r_68083, undefined, t146179, uint32_t(1)); }), Value(0.5), 0) ? TX(7588) : TX(6974)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_2181, NM(1045), SITE(99231))}; call(G.neonText_2187, undefined, t146178, uint32_t(7)); });
(void)({ const Value t146180 = P16_68084; ({ const Value t146181[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t146180, NM(281), SITE(99232), t146181, uint32_t(1)); }); });
if (less(get(L3_68089, NM(230), SITE(99233)), Value(0.01), 1)) {
{
(void)({ const Value t146184 = ({ const Value t146182 = K_68080; ({ const Value t146183[] = {G.WARM11_2178, Value((0.12 * num(get(L3_68089, NM(230), SITE(99234)))))}; invoke(t146182, NM(268), SITE(99235), t146183, uint32_t(2)); }); }); set(c2_68088, NM(27), t146184, SITE(99236)); t146184; });
(void)({ const Value t146185 = c2_68088; ({ const Value t146186[] = {({ const Value t146187 = P16_68084; ({ const Value t146188[] = {Value((-10.0))}; invoke(t146187, NM(122), SITE(99237), t146188, uint32_t(1)); }); }), ({ const Value t146189 = P16_68084; ({ const Value t146190[] = {Value(0.0)}; invoke(t146189, NM(276), SITE(99238), t146190, uint32_t(1)); }); }), Value((20.0 * num(get(T5_68082, NM(270), SITE(99239))))), Value((1.6 * num(get(T5_68082, NM(270), SITE(99240)))))}; invoke(t146185, NM(46), SITE(99241), t146186, uint32_t(4)); }); });
}
}
(void)({ const Value t146191[] = {K_68080, i_68081, Value((num(get(i_68081, NM(146), SITE(99242))) - 5.0)), ({ const Value t146192 = listed({listed({Value((-13.0)), TX(1631), TX(7589), Value(1.0)}), listed({Value(15.5), TX(353), TX(7590), Value((-1.0))}), listed({Value(17.6), TX(353), TX(1373), Value((-1.0))})}); ({ const Value t146193[] = {Value(function(w10894, "", 2, {r_68083}, 2))}; invoke(t146192, NM(53), SITE(99243), t146193, uint32_t(1)); }); })}; call(G.cars_2215, undefined, t146191, uint32_t(4)); });
(void)({ const Value t146194[] = {K_68080, Value((1.0 - num(({ const Value t146195[] = {K_68080, ({ const Value t146196[] = {Value(62.0)}; call(r_68083, undefined, t146196, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2216, undefined, t146195, uint32_t(4)); })))), Value(function(w10895, "", 0, {K_68080, i_68081}, 2))}; call(G.shown_2217, undefined, t146194, uint32_t(3)); });
return undefined;
}
// function 66432
Value w10893(const Call& c) { (void)c;     Value b_68093 = c[0]; 
return listed({listed({Value((-9.7)), b_68093}), listed({Value(9.7), b_68093})});
}
// d 66968
Value f10934(Value q2_68412, Value K_68396, Value z_68398) { Globals& G = *now_; 
return ({ const Value t147419 = K_68396; ({ const Value t147420[] = {({ const Value t147421 = K_68396; ({ const Value t147422[] = {({ const Value t147423 = K_68396; ({ const Value t147424[] = {({ const Value t147425 = K_68396; ({ const Value t147426[] = {z_68398, ({ const Value t147427 = get(K_68396, NM(198), SITE(100021)); ({ const Value t147428[] = {({ const Value t147429 = K_68396; ({ const Value t147430[] = {q2_68412}; invoke(t147429, NM(1513), SITE(100022), t147430, uint32_t(1)); }); })}; invoke(t147427, NM(302), SITE(100023), t147428, uint32_t(1)); }); })}; invoke(t147425, NM(318), SITE(100024), t147426, uint32_t(2)); }); }), get(get(K_68396, NM(198), SITE(100025)), NM(79), SITE(100026)), Value((0.3 * num(get(get(K_68396, NM(198), SITE(100027)), NM(230), SITE(100028)))))}; invoke(t147423, NM(269), SITE(100029), t147424, uint32_t(3)); }); }), G.BLACK8_2179, Value(0.02)}; invoke(t147421, NM(269), SITE(100030), t147422, uint32_t(3)); }); })}; invoke(t147419, NM(268), SITE(100031), t147420, uint32_t(1)); }); });
}
// d 66982
Value f10936(Value q2_68426, Value K_68413, Value L3_68419) { 
return ({ const Value t147456 = K_68413; ({ const Value t147457[] = {({ const Value t147458 = K_68413; ({ const Value t147459[] = {({ const Value t147460 = L3_68419; ({ const Value t147461[] = {({ const Value t147462 = K_68413; ({ const Value t147463[] = {q2_68426}; invoke(t147462, NM(1513), SITE(100052), t147463, uint32_t(1)); }); })}; invoke(t147460, NM(302), SITE(100053), t147461, uint32_t(1)); }); }), get(L3_68419, NM(79), SITE(100054)), Value((0.2 * num(get(L3_68419, NM(230), SITE(100055)))))}; invoke(t147458, NM(269), SITE(100056), t147459, uint32_t(3)); }); })}; invoke(t147456, NM(268), SITE(100057), t147457, uint32_t(1)); }); });
}
// bighorns 67043
Value w10947(const Call& c) { (void)c;     Value K_68465 = c[0]; Value q2_68466 = c[1]; Value T5_68467 = c[2]; 
(void)({ const Value t147567 = K_68465; ({ const Value t147568[] = {q2_68466, TX(7643), made(SHAPE(1290), {Value(double(i32((2.0 + (num(({ const Value t147569 = T5_68467; ({ const Value t147570[] = {Value(1.0)}; invoke(t147569, NM(165), SITE(100132), t147570, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(7644), TX(7645)}), listed({TX(7646), TX(7620)})})})}; invoke(t147567, NM(1487), SITE(100133), t147568, uint32_t(3)); }); });
return undefined;
}
// fighter 69520
Value w11140(const Call& c) { (void)c;     Value P16_69280 = c[0]; Value a2_69281 = c[1]; Value b_69282 = c[2]; Value t149120 = c[3]; if (t149120.undef()) t149120 = Value(1.0); Value k_69283 = t149120; Value t149121 = c[4]; if (t149121.undef()) t149121 = Value(0.0); Value up6_69284 = t149121; 
Value R5_69285 = Value(function(w11141, "R5", 2, {a2_69281, up6_69284, k_69283, b_69282}, 2)); Value q2_69286 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t149122 = P16_69280; ({ const Value t149123[] = {({ const Value t149124 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t149125[] = {Value(function(w11142, "", 1, {R5_69285}, 2))}; invoke(t149124, NM(16), SITE(101081), t149125, uint32_t(1)); }); }), q2_69286}; invoke(t149122, NM(280), SITE(101082), t149123, uint32_t(2)); }); });
(void)({ const Value t149126 = P16_69280; ({ const Value t149127[] = {({ const Value t149128 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t149129[] = {Value(function(w11143, "", 1, {R5_69285}, 2))}; invoke(t149128, NM(16), SITE(101083), t149129, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t149126, NM(280), SITE(101084), t149127, uint32_t(2)); }); });
(void)({ const Value t149130 = P16_69280; ({ const Value t149131[] = {({ const Value t149132 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t149133[] = {Value(function(w11144, "", 1, {R5_69285}, 2))}; invoke(t149132, NM(16), SITE(101085), t149133, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t149130, NM(280), SITE(101086), t149131, uint32_t(2)); }); });
(void)({ const Value t149134 = P16_69280; ({ const Value t149135[] = {({ const Value t149136 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t149137[] = {Value(function(w11145, "", 1, {R5_69285}, 2))}; invoke(t149136, NM(16), SITE(101087), t149137, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t149134, NM(280), SITE(101088), t149135, uint32_t(3)); }); });
if (!truthy(up6_69284)) {
for (Walk t149138(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t149138.next();) { const Value t149139 = listOf(t149138.now()); Value x_69293 = element(t149139, 0.0); Value r_69294 = element(t149139, 1.0);
{
(void)({ const Value t149140 = P16_69280; ({ const Value t149141[] = {listed({listed({({ const Value t149142[] = {x_69293, Value(1.4)}; call(R5_69285, undefined, t149142, uint32_t(2)); }), ({ const Value t149143[] = {x_69293, r_69294}; call(R5_69285, undefined, t149143, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P16_69280, NM(270), SITE(101089)))) * num(k_69283))))}; invoke(t149140, NM(281), SITE(101090), t149141, uint32_t(3)); }); });
(void)({ const Value t149144 = P16_69280; ({ Arr* t149145 = array(4); spread(t149145, ({ const Value t149146[] = {x_69293, r_69294}; call(R5_69285, undefined, t149146, uint32_t(2)); })); t149145->push(Value((num(r_69294) * num(k_69283)))); t149145->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t149145->push(Value(false)); const Value t149145r = invoke(t149144, NM(267), SITE(101091), t149145->a, uint32_t(t149145->n)); keep(t149145); t149145r; }); });
}
}
}
return undefined;
}
// function 70155
Value w11202(const Call& c) { (void)c;   const double a2_69678 = num(c.fn->held_()[0]);  Value b_69679 = c[0]; 
return listed({listed({add(Value(a2_69678), b_69679), Value(0.4)}), listed({add(Value(a2_69678), b_69679), Value(4.0)})});
}
// umbrella3 70985
Value w11289(const Call& c) { (void)c;     Value P16_70210 = c[0]; Value a2_70211 = c[1]; Value h4_70212 = c[2]; Value w_70213 = c[3]; Value q2_70214 = c[4]; 
(void)({ const Value t151744 = P16_70210; ({ const Value t151745[] = {listed({listed({listed({a2_70211, Value(0.0)}), listed({a2_70211, h4_70212})})}), get(P16_70210, NM(274), SITE(102662)), Value(1.0)}; invoke(t151744, NM(281), SITE(102663), t151745, uint32_t(3)); }); });
(void)({ const Value t151746 = P16_70210; ({ const Value t151747[] = {listed({listed({Value((num(a2_70211) - num(w_70213))), Value((num(h4_70212) - 0.5))}), listed({Value((num(a2_70211) - (num(w_70213) * 0.5))), Value((num(h4_70212) - 0.05))}), listed({a2_70211, add(h4_70212, Value(0.15))}), listed({add(a2_70211, Value((num(w_70213) * 0.5))), Value((num(h4_70212) - 0.05))}), listed({add(a2_70211, w_70213), Value((num(h4_70212) - 0.5))})}), q2_70214}; invoke(t151746, NM(280), SITE(102664), t151747, uint32_t(2)); }); });
return undefined;
}
// schoolkids 71514
Value w11350(const Call& c) { Globals& G = *now_; (void)c;     Value K_70546 = c[0]; Value q2_70547 = c[1]; Value T5_70548 = c[2]; 
if (less(get(get(K_70546, NM(158), SITE(103171)), NM(141), SITE(103172)), Value(0.4), 1)) {
return undefined;
}
Value P16_70549 = f140(K_70546, T5_70548, undefined);
(void)({ const Value t152543 = P16_70549; ({ const Value t152544[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P16_70549, NM(274), SITE(103173)), Value(1.1)}; invoke(t152543, NM(281), SITE(103174), t152544, uint32_t(3)); }); });
(void)({ const Value t152545 = P16_70549; ({ const Value t152546[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t152545, NM(280), SITE(103175), t152546, uint32_t(2)); }); });
for (Walk t152547(listed({Value((-0.15)), Value(0.14)})); t152547.next();) { Value a2_70550 = t152547.now();
{
(void)({ const Value t152548 = P16_70549; ({ const Value t152549[] = {a2_70550, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t152548, NM(267), SITE(103176), t152549, uint32_t(5)); }); });
(void)({ const Value t152550 = P16_70549; ({ const Value t152551[] = {listed({listed({listed({a2_70550, Value(2.1)}), listed({a2_70550, Value(1.96)}), listed({Value((num(a2_70550) - 0.07)), Value(1.8)})}), listed({listed({a2_70550, Value(1.96)}), listed({add(a2_70550, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t152550, NM(281), SITE(103177), t152551, uint32_t(3)); }); });
}
}
{ double e_70551 = 0.0;
for (; (e_70551 < 5.0); (e_70551 = (e_70551 + 1.0))) {
(void)({ const Value t152553 = K_70546; ({ const Value t152554[] = {({ Value t152555 = add(get(q2_70547, NM(78), SITE(103178)), Value(1.2)); add(t152555, Value((e_70551 * 0.8))); }), get(q2_70547, NM(146), SITE(103179)), ({ const Value t152556[] = {K_70546, ({ Value t152557 = get(q2_70547, NM(148), SITE(103180)); add(t152557, Value(e_70551)); }), made(SHAPE(1746), {Value((truthy(Jmod(e_70551, 2.0)) ? 1.0 : (-1.0))), TX(99), ({ Value t152558 = listed({TX(7992), TX(1310), TX(1338)}); element(t152558, Jmod(e_70551, 3.0)); })})}; call(G.kids_488, undefined, t152556, uint32_t(3)); })}; invoke(t152553, NM(164), SITE(103181), t152554, uint32_t(3)); }); });
} }
(void)({ const Value t152559[] = {K_70546, q2_70547, Value((-1.4)), made(SHAPE(235), {Value(1.0), TX(966)})}; call(G.one4_2362, undefined, t152559, uint32_t(4)); });
return undefined;
}
// quiver 73697
Value w11568(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155137[] = {Value(5.0), G.quiver_2433}; call(G.set6_2411, undefined, t155137, uint32_t(2)); });
}
// tyreman 74312
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value K_72086 = c[0]; Value q2_72087 = c[1]; Value T5_72088 = c[2]; 
Value P16_72089 = ({ const Value t155914[] = {K_72086, q2_72087, T5_72088}; call(G.straight2_2455, undefined, t155914, uint32_t(3)); }); Value tyre2_72090 = ({ const Value t155915 = T5_72088; ({ const Value t155916[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t155915, NM(188), SITE(105107), t155916, uint32_t(1)); }); });
(void)({ const Value t155917[] = {K_72086, P16_72089, Value(0.0), Value(3.0), Value(2.2), ({ const Value t155918 = T5_72088; ({ const Value t155919[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t155918, NM(188), SITE(105108), t155919, uint32_t(1)); }); })}; call(G.shade4_2465, undefined, t155917, uint32_t(6)); });
{ double e_72091 = 0.0;
for (; (e_72091 < 4.0); (e_72091 = (e_72091 + 1.0))) {
{
(void)({ const Value t155921 = P16_72089; ({ const Value t155922[] = {Value(((-2.6) + (e_72091 * 0.1))), Value(({ double t155923 = (0.34 + (e_72091 * 0.0)); (t155923 + (truthy(e_72091) ? (0.3 * e_72091) : 0.0)); })), Value(0.34), tyre2_72090, Value(true)}; invoke(t155921, NM(267), SITE(105109), t155922, uint32_t(5)); }); });
}
} }
(void)({ const Value t155924 = P16_72089; ({ const Value t155925[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_72090, Value(true)}; invoke(t155924, NM(267), SITE(105110), t155925, uint32_t(5)); }); });
(void)({ const Value t155926 = P16_72089; ({ const Value t155927[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t155928 = T5_72088; ({ const Value t155929[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t155928, NM(188), SITE(105111), t155929, uint32_t(1)); }); })}; invoke(t155926, NM(267), SITE(105112), t155927, uint32_t(4)); }); });
(void)({ const Value t155930 = P16_72089; ({ const Value t155931[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_72090}; invoke(t155930, NM(267), SITE(105113), t155931, uint32_t(4)); }); });
{ double e_72092 = 0.0;
for (; (e_72092 < 3.0); (e_72092 = (e_72092 + 1.0))) {
(void)({ const Value t155933 = P16_72089; ({ const Value t155934[] = {Value((-1.1)), Value((e_72092 * 0.24)), Value(0.8), Value(0.22), tyre2_72090}; invoke(t155933, NM(84), SITE(105114), t155934, uint32_t(5)); }); });
} }
(void)({ const Value t155935 = P16_72089; ({ const Value t155936[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t155937 = T5_72088; ({ const Value t155938[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t155937, NM(188), SITE(105115), t155938, uint32_t(1)); }); })}; invoke(t155935, NM(84), SITE(105116), t155936, uint32_t(5)); }); });
(void)({ const Value t155939 = P16_72089; ({ const Value t155940[] = {TX(8141), Value(0.2), Value(1.06), Value(0.34), ({ const Value t155941 = K_72086; ({ const Value t155942[] = {G.BLACK9_2445, Value(0.9)}; invoke(t155941, NM(268), SITE(105117), t155942, uint32_t(2)); }); })}; invoke(t155939, NM(39), SITE(105118), t155940, uint32_t(5)); }); });
(void)({ const Value t155943 = K_72086; ({ const Value t155944[] = {add(get(q2_72087, NM(78), SITE(105119)), Value(1.45)), Value((num(get(q2_72087, NM(146), SITE(105120))) - 0.3)), ({ Obj* t155945 = object(3); copyInto(t155945, ({ const Value t155946 = K_72086; ({ const Value t155947[] = {get(q2_72087, NM(148), SITE(105121))}; invoke(t155946, NM(384), SITE(105122), t155947, uint32_t(1)); }); })); t155945->put(NM(151), TX(968)); t155945->put(NM(101), TX(6741)); Value{t155945}; })}; invoke(t155943, NM(164), SITE(105123), t155944, uint32_t(3)); }); });
if (less(({ const Value t155948 = T5_72088; ({ const Value t155949[] = {Value(4.0)}; invoke(t155948, NM(165), SITE(105124), t155949, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155950[] = {K_72086, q2_72087, made(SHAPE(1802), {({ Value t155953 = listed({TX(1634), TX(2055), TX(1399)}); element(t155953, double(i32((num(({ const Value t155951 = T5_72088; ({ const Value t155952[] = {Value(5.0)}; invoke(t155951, NM(165), SITE(105125), t155952, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_72087, NM(78), SITE(105126)), Value(6.6)), Value(5.0), TX(6714)})}; call(G.van_2469, undefined, t155950, uint32_t(3)); });
}
return undefined;
}
// angler 74491
Value w11681(const Call& c) { Globals& G = *now_; (void)c;     Value K_72205 = c[0]; Value q2_72206 = c[1]; Value T5_72207 = c[2]; 
Value P16_72208 = ({ const Value t156399[] = {K_72205, q2_72206, T5_72207}; call(G.straight2_2455, undefined, t156399, uint32_t(3)); });
(void)({ const Value t156400[] = {K_72205, q2_72206, made(SHAPE(1802), {TX(1631), Value((num(get(q2_72206, NM(78), SITE(105408))) - 5.0)), Value(5.4), TX(7949)})}; call(G.van_2469, undefined, t156400, uint32_t(3)); });
{ double j_72209 = 0.0;
for (; (j_72209 < 2.0); (j_72209 = (j_72209 + 1.0))) {
{
(void)({ const Value t156402 = K_72205; ({ const Value t156403[] = {({ Value t156404 = get(q2_72206, NM(78), SITE(105409)); add(t156404, Value((j_72209 * 2.4))); }), get(q2_72206, NM(146), SITE(105410)), ({ Obj* t156405 = object(3); copyInto(t156405, ({ const Value t156406 = K_72205; ({ const Value t156407[] = {({ Value t156408 = get(q2_72206, NM(148), SITE(105411)); add(t156408, Value(j_72209)); })}; invoke(t156406, NM(384), SITE(105412), t156407, uint32_t(1)); }); })); t156405->put(NM(113), Value(1.0)); t156405->put(NM(151), TX(125)); Value{t156405}; })}; invoke(t156402, NM(164), SITE(105413), t156403, uint32_t(3)); }); });
(void)({ const Value t156409 = P16_72208; ({ const Value t156410[] = {listed({listed({listed({Value(((j_72209 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_72209 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_72209)))}), listed({Value(((j_72209 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_72209)))})})}), get(T5_72207, NM(274), SITE(105414)), Value(1.0)}; invoke(t156409, NM(281), SITE(105415), t156410, uint32_t(3)); }); });
}
} }
(void)({ const Value t156411 = P16_72208; ({ const Value t156412[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t156413 = T5_72207; ({ const Value t156414[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t156413, NM(188), SITE(105416), t156414, uint32_t(1)); }); })}; invoke(t156411, NM(84), SITE(105417), t156412, uint32_t(5)); }); });
return undefined;
}
// lodge 74800
Value w11719(const Call& c) { Globals& G = *now_; (void)c;     Value K_72415 = c[0]; Value i_72416 = c[1]; Value T5_72417 = c[2]; 
if (!truthy(({ const Value t156904[] = {K_72415, i_72416, Value((-44.0)), Value(44.0)}; call(G.wide2_2476, undefined, t156904, uint32_t(4)); }))) {
return undefined;
}
Value P16_72418 = ({ const Value t156905[] = {K_72415, i_72416, T5_72417}; call(G.at6_2475, undefined, t156905, uint32_t(3)); }); Value th2_72419 = ({ const Value t156906 = T5_72417; ({ const Value t156907[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t156906, NM(275), SITE(105749), t156907, uint32_t(1)); }); }); Value wood4_72420 = ({ const Value t156908 = T5_72417; ({ const Value t156909[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t156908, NM(275), SITE(105750), t156909, uint32_t(1)); }); }); Value n3_72421 = ({ const Value t156910[] = {K_72415, get(i_72416, NM(144), SITE(105751))}; call(G.lamp4_2439, undefined, t156910, uint32_t(2)); });
for (Walk t156911(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t156911.next();) { Value x_72422 = t156911.now();
{
(void)({ const Value t156912 = P16_72418; ({ const Value t156913[] = {Value((num(x_72422) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_72420}; invoke(t156912, NM(84), SITE(105752), t156913, uint32_t(5)); }); });
(void)({ const Value t156914 = P16_72418; ({ const Value t156915[] = {listed({listed({Value((num(x_72422) - 2.5)), Value(0.5)}), listed({Value((num(x_72422) - 2.6)), Value(2.4)}), listed({x_72422, Value(3.7)}), listed({add(x_72422, Value(2.6)), Value(2.4)}), listed({add(x_72422, Value(2.5)), Value(0.5)})}), ({ const Value t156916 = K_72415; ({ const Value t156917[] = {({ const Value t156918 = K_72415; ({ const Value t156919[] = {({ const Value t156920 = K_72415; ({ const Value t156921[] = {({ const Value t156922 = get(K_72415, NM(198), SITE(105753)); ({ const Value t156923[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t156922, NM(302), SITE(105754), t156923, uint32_t(1)); }); }), get(get(K_72415, NM(198), SITE(105755)), NM(79), SITE(105756)), Value((0.16 * (1.0 - num(n3_72421))))}; invoke(t156920, NM(269), SITE(105757), t156921, uint32_t(3)); }); }), G.WARM12_2444, Value((0.55 * num(n3_72421)))}; invoke(t156918, NM(269), SITE(105758), t156919, uint32_t(3)); }); })}; invoke(t156916, NM(268), SITE(105759), t156917, uint32_t(1)); }); })}; invoke(t156914, NM(280), SITE(105760), t156915, uint32_t(2)); }); });
(void)({ const Value t156924 = P16_72418; ({ const Value t156925[] = {listed({listed({Value((num(x_72422) - 0.6)), Value(0.5)}), listed({x_72422, Value(2.6)}), listed({add(x_72422, Value(0.6)), Value(0.5)})}), ({ const Value t156926 = T5_72417; ({ const Value t156927[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t156926, NM(275), SITE(105761), t156927, uint32_t(1)); }); })}; invoke(t156924, NM(280), SITE(105762), t156925, uint32_t(2)); }); });
}
}
(void)({ const Value t156928 = P16_72418; ({ const Value t156929[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_72420}; invoke(t156928, NM(84), SITE(105763), t156929, uint32_t(5)); }); });
(void)({ const Value t156930 = P16_72418; ({ const Value t156931[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t156932 = K_72415; ({ const Value t156933[] = {({ const Value t156934 = K_72415; ({ const Value t156935[] = {({ const Value t156936 = K_72415; ({ const Value t156937[] = {({ const Value t156938 = get(K_72415, NM(198), SITE(105764)); ({ const Value t156939[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t156938, NM(302), SITE(105765), t156939, uint32_t(1)); }); }), get(get(K_72415, NM(198), SITE(105766)), NM(79), SITE(105767)), Value((0.16 * (1.0 - num(n3_72421))))}; invoke(t156936, NM(269), SITE(105768), t156937, uint32_t(3)); }); }), G.WARM12_2444, Value((0.75 * num(n3_72421)))}; invoke(t156934, NM(269), SITE(105769), t156935, uint32_t(3)); }); })}; invoke(t156932, NM(268), SITE(105770), t156933, uint32_t(1)); }); })}; invoke(t156930, NM(84), SITE(105771), t156931, uint32_t(5)); }); });
(void)({ const Value t156940 = P16_72418; ({ const Value t156941[] = {({ const Value t156942 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t156943[] = {Value(function(w11720, "", 1, {}, 2))}; invoke(t156942, NM(16), SITE(105772), t156943, uint32_t(1)); }); }), wood4_72420, Value(Jmax(1.3, (0.24 * num(get(P16_72418, NM(270), SITE(105773))))))}; invoke(t156940, NM(281), SITE(105774), t156941, uint32_t(3)); }); });
(void)({ const Value t156944 = P16_72418; ({ const Value t156945[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_72419}; invoke(t156944, NM(280), SITE(105775), t156945, uint32_t(2)); }); });
(void)({ const Value t156946 = P16_72418; ({ const Value t156947[] = {({ const Value t156948 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t156949[] = {Value(function(w11721, "", 1, {}, 2))}; invoke(t156948, NM(16), SITE(105776), t156949, uint32_t(1)); }); }), ({ const Value t156950[] = {K_72415}; call(G.SKIRT_2472, undefined, t156950, uint32_t(1)); }), Value(0.8)}; invoke(t156946, NM(281), SITE(105777), t156947, uint32_t(3)); }); });
{ double j_72425 = 0.0;
for (; (j_72425 < 4.0); (j_72425 = (j_72425 + 1.0))) {
(void)({ const Value t156952 = K_72415; ({ const Value t156953[] = {Value(({ double t156954 = (num(get(i_72416, NM(78), SITE(105778))) - 9.0); (t156954 + (j_72425 * 5.0)); })), Value((num(get(i_72416, NM(146), SITE(105779))) - 1.0)), ({ Obj* t156955 = object(5); copyInto(t156955, ({ const Value t156956 = K_72415; ({ const Value t156957[] = {Value(Jmod(num(({ Value t156958 = get(i_72416, NM(144), SITE(105780)); add(t156958, Value(j_72425)); })), 71.0))}; invoke(t156956, NM(384), SITE(105781), t156957, uint32_t(1)); }); })); t156955->put(NM(151), TX(1214)); t156955->put(NM(722), TX(1278)); t156955->put(NM(113), Value((truthy(double(i32(j_72425) & i32(1.0))) ? 2.0 : 0.0))); t156955->put(NM(114), TX(2073)); Value{t156955}; })}; invoke(t156952, NM(164), SITE(105782), t156953, uint32_t(3)); }); });
} }
(void)({ const Value t156959 = K_72415; ({ const Value t156960[] = {made(SHAPE(462), {TX(575), add(get(i_72416, NM(78), SITE(105783)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2071), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_72416, NM(146), SITE(105784))) - 2.0)), get(get(K_72415, NM(157), SITE(105785)), NM(42), SITE(105786))}; invoke(t156959, NM(1515), SITE(105787), t156960, uint32_t(3)); }); });
if (less(n3_72421, Value(0.01), 1)) {
for (Walk t156961(listed({Value((-15.0)), Value(15.0)})); t156961.next();) { Value x_72426 = t156961.now();
(void)({ const Value t156962[] = {K_72415, ({ const Value t156963 = P16_72418; ({ const Value t156964[] = {x_72426}; invoke(t156963, NM(122), SITE(105788), t156964, uint32_t(1)); }); }), ({ const Value t156965 = P16_72418; ({ const Value t156966[] = {Value(2.2)}; invoke(t156965, NM(276), SITE(105789), t156966, uint32_t(1)); }); }), Value((3.0 * num(get(P16_72418, NM(270), SITE(105790))))), G.WARM12_2444, Value((0.5 * num(n3_72421)))}; call(G.glow2_2185, undefined, t156962, uint32_t(6)); });
}
}
(void)({ double t156967 = (num(get(i_72416, NM(78), SITE(105791))) - 18.5); Value t156968 = get(i_72416, NM(146), SITE(105792)); Value t156969 = get(i_72416, NM(144), SITE(105793)); f2758(K_72415, TX(100), Value(t156967), t156968, Value(9.0), t156969, get(T5_72417, NM(275), SITE(105794)), undefined, undefined); });
return undefined;
}
// farm 74888
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value K_72465 = c[0]; Value i_72466 = c[1]; Value T5_72467 = c[2]; 
if (!truthy(({ const Value t157118[] = {K_72465, i_72466, Value((-50.0)), Value(50.0)}; call(G.wide2_2476, undefined, t157118, uint32_t(4)); }))) {
return undefined;
}
Value white2_72468 = ({ const Value t157119 = T5_72467; ({ const Value t157120[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t157119, NM(275), SITE(105910), t157120, uint32_t(1)); }); }); Value th2_72469 = ({ const Value t157121 = T5_72467; ({ const Value t157122[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t157121, NM(275), SITE(105911), t157122, uint32_t(1)); }); }); Value lit7_72470 = ({ const Value t157123[] = {K_72465, get(i_72466, NM(144), SITE(105912))}; call(G.inside5_2474, undefined, t157123, uint32_t(2)); }); Value P16_72471 = ({ const Value t157124[] = {K_72465, i_72466, T5_72467}; call(G.at6_2475, undefined, t157124, uint32_t(3)); });
for (Walk t157125(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t157125.next();) { const Value t157126 = listOf(t157125.now()); Value a2_72473 = element(t157126, 0.0); Value h4_72474 = element(t157126, 1.0);
(void)({ Value t157127 = add(get(i_72466, NM(78), SITE(105913)), a2_72473); Value t157128 = add(get(i_72466, NM(146), SITE(105914)), Value(3.0)); Value t157129 = add(get(i_72466, NM(144), SITE(105915)), a2_72473); f2758(K_72465, TX(8167), t157127, t157128, h4_72474, t157129, get(T5_72467, NM(275), SITE(105916)), undefined, undefined); });
}
(void)({ const Value t157130 = P16_72471; ({ const Value t157131[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_72469}; invoke(t157130, NM(280), SITE(105917), t157131, uint32_t(2)); }); });
(void)({ const Value t157132 = P16_72471; ({ const Value t157133[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_72468}; invoke(t157132, NM(84), SITE(105918), t157133, uint32_t(5)); }); });
for (Walk t157134(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t157134.next();) { Value x_72475 = t157134.now();
{
double c2_72476 = (truthy(x_72475) ? 0.8 : 1.15);
(void)({ const Value t157135 = P16_72471; ({ const Value t157136[] = {listed({listed({Value((num(x_72475) - (2.6 * c2_72476))), Value(3.0)}), listed({Value((num(x_72475) - (2.5 * c2_72476))), Value(4.0)}), listed({Value((num(x_72475) - (1.9 * c2_72476))), Value(4.3)}), listed({Value((num(x_72475) - (1.8 * c2_72476))), Value(5.4)}), listed({Value((num(x_72475) - (1.1 * c2_72476))), Value(5.7)}), listed({Value((num(x_72475) - (0.8 * c2_72476))), Value(6.8)}), listed({x_72475, Value(7.3)}), listed({add(x_72475, Value((0.8 * c2_72476))), Value(6.8)}), listed({add(x_72475, Value((1.1 * c2_72476))), Value(5.7)}), listed({add(x_72475, Value((1.8 * c2_72476))), Value(5.4)}), listed({add(x_72475, Value((1.9 * c2_72476))), Value(4.3)}), listed({add(x_72475, Value((2.5 * c2_72476))), Value(4.0)}), listed({add(x_72475, Value((2.6 * c2_72476))), Value(3.0)})}), white2_72468}; invoke(t157135, NM(280), SITE(105919), t157136, uint32_t(2)); }); });
(void)({ const Value t157137 = P16_72471; ({ const Value t157138[] = {Value((num(x_72475) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t157139 = K_72465; ({ const Value t157140[] = {({ const Value t157141 = K_72465; ({ const Value t157142[] = {({ const Value t157143 = get(K_72465, NM(198), SITE(105920)); ({ const Value t157144[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t157143, NM(302), SITE(105921), t157144, uint32_t(1)); }); }), G.WARM12_2444, lit7_72470}; invoke(t157141, NM(269), SITE(105922), t157142, uint32_t(3)); }); })}; invoke(t157139, NM(268), SITE(105923), t157140, uint32_t(1)); }); })}; invoke(t157137, NM(84), SITE(105924), t157138, uint32_t(5)); }); });
}
}
for (Walk t157145(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t157145.next();) { Value x_72477 = t157145.now();
(void)({ const Value t157146 = P16_72471; ({ const Value t157147[] = {x_72477, Value(0.9), Value(1.1), Value(1.6), ({ const Value t157148 = K_72465; ({ const Value t157149[] = {({ const Value t157150 = K_72465; ({ const Value t157151[] = {({ const Value t157152 = get(K_72465, NM(198), SITE(105925)); ({ const Value t157153[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t157152, NM(302), SITE(105926), t157153, uint32_t(1)); }); }), G.WARM12_2444, Value((less(({ const Value t157154 = T5_72467; ({ const Value t157155[] = {add(x_72477, Value(40.0))}; invoke(t157154, NM(165), SITE(105927), t157155, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit7_72470)) : 0.0))}; invoke(t157150, NM(269), SITE(105928), t157151, uint32_t(3)); }); })}; invoke(t157148, NM(268), SITE(105929), t157149, uint32_t(1)); }); })}; invoke(t157146, NM(84), SITE(105930), t157147, uint32_t(5)); }); });
}
(void)({ const Value t157156 = P16_72471; ({ const Value t157157[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t157158 = T5_72467; ({ const Value t157159[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t157158, NM(275), SITE(105931), t157159, uint32_t(1)); }); })}; invoke(t157156, NM(84), SITE(105932), t157157, uint32_t(5)); }); });
(void)({ const Value t157160 = P16_72471; ({ const Value t157161[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t157162 = T5_72467; ({ const Value t157163[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t157162, NM(275), SITE(105933), t157163, uint32_t(1)); }); })}; invoke(t157160, NM(84), SITE(105934), t157161, uint32_t(5)); }); });
Value Q6_72472 = ({ const Value t157164[] = {K_72465, i_72466, T5_72467, Value(42.0)}; call(G.at6_2475, undefined, t157164, uint32_t(4)); });
(void)({ const Value t157165[] = {K_72465, Q6_72472, get(T5_72467, NM(275), SITE(105935)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2478, undefined, t157165, uint32_t(5)); });
(void)({ const Value t157166[] = {K_72465, Q6_72472, get(T5_72467, NM(275), SITE(105936)), Value(2.6), Value(7.0)}; call(G.dam_2479, undefined, t157166, uint32_t(5)); });
{ double j_72478 = 0.0;
for (; (j_72478 < 6.0); (j_72478 = (j_72478 + 1.0))) {
(void)({ const Value t157168 = K_72465; ({ const Value t157169[] = {TX(1581), Value(({ double t157170 = (num(get(i_72466, NM(78), SITE(105937))) - 44.0); (t157170 + (j_72478 * 2.4)); })), Value((num(get(i_72466, NM(146), SITE(105938))) - 2.0)), made(SHAPE(1817), {Value((truthy(double(i32(j_72478) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(8163), TX(8163)})}; invoke(t157168, NM(1090), SITE(105939), t157169, uint32_t(4)); }); });
} }
(void)({ const Value t157171 = K_72465; ({ const Value t157172[] = {made(SHAPE(462), {TX(1631), add(get(i_72466, NM(78), SITE(105940)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7949), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_72466, NM(146), SITE(105941))) - 2.0)), get(get(K_72465, NM(157), SITE(105942)), NM(42), SITE(105943))}; invoke(t157171, NM(1515), SITE(105944), t157172, uint32_t(3)); }); });
return undefined;
}
// function 75885
Value w11803(const Call& c) { (void)c;   const Value K_72876 = c.fn->held_()[0]; const Value i_72877 = c.fn->held_()[1];  Value o_72902 = c[0]; Value z_72903 = c[1]; Value H6_72904 = c[2]; 
return ({ const Value t158534 = K_72876; ({ const Value t158535[] = {o_72902, z_72903, (less(z_72903, Value(52.0), 0) ? H6_72904 : Value(function(w11804, "", 0, {K_72876, i_72877}, 2)))}; invoke(t158534, NM(1515), SITE(106869), t158535, uint32_t(3)); }); });
}
// Y 76558
double f11896(Value b_73184, Value y_73176, Value m3_73177) { 
return (num(y_73176) - (num(b_73184) * num(m3_73177)));
}
Value w11896(const Call& c) { (void)c; const Value y_73176 = c.fn->held_()[0]; const Value m3_73177 = c.fn->held_()[1]; return Value(f11896(c[0], y_73176, m3_73177)); }
// pupils 78444
Value w12034(const Call& c) { Globals& G = *now_; (void)c;     Value K_74185 = c[0]; Value q2_74186 = c[1]; Value T5_74187 = c[2]; 
double dir_74188 = (less(({ const Value t162053 = T5_74187; ({ const Value t162054[] = {Value(3.0)}; invoke(t162053, NM(165), SITE(109010), t162054, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74189 = (Jmod(({ double t162057 = (num(get(K_74185, NM(161), SITE(109011))) * 2.6); (t162057 + (num(({ const Value t162055 = T5_74187; ({ const Value t162056[] = {Value(1.0)}; invoke(t162055, NM(165), SITE(109012), t162056, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_74190 = (3.0 + double(i32((num(({ const Value t162058 = T5_74187; ({ const Value t162059[] = {Value(2.0)}; invoke(t162058, NM(165), SITE(109013), t162059, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_74191 = double(i32((num(({ const Value t162060 = T5_74187; ({ const Value t162061[] = {Value(5.0)}; invoke(t162060, NM(165), SITE(109014), t162061, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_74192 = 0.0;
for (; (j_74192 < n3_74190); (j_74192 = (j_74192 + 1.0))) {
{
Value X_74193 = ({ Value t162065 = ({ Value t162063 = add(get(q2_74186, NM(78), SITE(109015)), Value((dir_74188 * u_74189))); add(t162063, Value((j_74192 * 2.3))); }); add(t162065, Value((0.4 * std::sin(({ double t162064 = (num(get(K_74185, NM(161), SITE(109016))) * 0.4); (t162064 + j_74192); }))))); }); Value z_74194 = ({ Value t162066 = get(q2_74186, NM(146), SITE(109017)); add(t162066, Value((double(i32(j_74192) & i32(1.0)) * 0.5))); });
(void)({ const Value t162067 = K_74185; ({ const Value t162068[] = {made(SHAPE(1838), {TX(2065), X_74193, Value(dir_74188), Value(2.6), Value(1.8), ({ Value t162069 = G.BIKES_2591; element(t162069, Jmod((k_74191 + j_74192), 7.0)); }), TX(7942), Value(u_74189), Value(1.0), Value(1.0)}), z_74194, get(get(K_74185, NM(157), SITE(109018)), NM(42), SITE(109019))}; invoke(t162067, NM(1515), SITE(109020), t162068, uint32_t(3)); }); });
const Value t162071 = listOf(({ const Value t162070[] = {K_74185, X_74193, z_74194}; call(G.foot4_2579, undefined, t162070, uint32_t(3)); })); Value x_74195 = element(t162071, 0.0); Value y_74196 = element(t162071, 1.0); Value m3_74197 = element(t162071, 2.0); Value P16_74198 = ({ const Value t162072[] = {K_74185, x_74195, y_74196, m3_74197, get(T5_74187, NM(274), SITE(109021)), Value(dir_74188)}; call(G.pen5_2532, undefined, t162072, uint32_t(6)); }); double fl_74199 = (0.1 * std::sin(({ double t162073 = (num(get(K_74185, NM(161), SITE(109022))) * 7.0); (t162073 + j_74192); })));
if (less(m3_74197, Value(4.0), 1)) {
{
(void)({ const Value t162074 = P16_74198; ({ const Value t162075[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_74199))}), listed({Value((-0.86)), Value((0.5 + fl_74199))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t162076 = T5_74187; ({ const Value t162077[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t162076, NM(188), SITE(109023), t162077, uint32_t(1)); }); })}; invoke(t162074, NM(280), SITE(109024), t162075, uint32_t(2)); }); });
if ((Jmod(j_74192, 2.0) == 0.0)) {
(void)({ const Value t162078[] = {K_74185, add(x_74195, Value(((0.1 * num(m3_74197)) * dir_74188))), y_74196, m3_74197, Value(1.72), Value(0.24)}; call(G.cone4_2577, undefined, t162078, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// longhorns 82328
Value w12306(const Call& c) { Globals& G = *now_; (void)c;     Value K_76190 = c[0]; Value q2_76191 = c[1]; Value T5_76192 = c[2]; 
double dir_76193 = (less(({ const Value t167781 = T5_76192; ({ const Value t167782[] = {Value(1.0)}; invoke(t167781, NM(165), SITE(112534), t167782, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167784 = listOf(({ const Value t167783[] = {K_76190, T5_76192, Value(0.7), Value(36.0)}; call(G.pace2_2674, undefined, t167783, uint32_t(4)); })); Value u_76194 = element(t167784, 0.0); Value a2_76195 = element(t167784, 1.0); double n3_76196 = (4.0 + double(i32((num(({ const Value t167785 = T5_76192; ({ const Value t167786[] = {Value(2.0)}; invoke(t167785, NM(165), SITE(112535), t167786, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t167787[] = {K_76190, a2_76195, Value(function(w12307, "", 0, {Value(n3_76196), K_76190, q2_76191, Value(dir_76193), u_76194, T5_76192}, 2))}; call(G.faded_2675, undefined, t167787, uint32_t(3)); });
return undefined;
}
// dryDay2 82440
Value w12324(const Call& c) { Globals& G = *now_; (void)c;     Value e_76292 = c[0]; 
return ({ const Value t168023 = ({ const Value t168022[] = {e_76292}; call(G.day11_2683, undefined, t168022, uint32_t(1)); }); !truthy(t168023) ? t168023 : Value(less(get(get(e_76292, NM(158), SITE(112696)), NM(141), SITE(112697)), Value(0.1), 0)); });
}
// byNorth 82498
Value w12342(const Call& c) { (void)c;     Value a2_76395 = c[0]; Value b_76396 = c[1]; Value t168136 = c[2]; if (t168136.undef()) t168136 = Value(1.0); Value most2_76397 = t168136; 
return Value(function(w12343, "", 1, {a2_76395, b_76396, most2_76397}, 2));
}
// function 83820
Value w12398(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76484 = c.fn->held_()[0]; const Value K_76487 = c.fn->held_()[1];   
{ double e_76488 = 0.0;
for (; (e_76488 < 5.0); (e_76488 = (e_76488 + 1.0))) {
{
double x_76489 = ((-1.55) + (e_76488 * 0.7));
(void)f2825(S37_76484, x_76489, 0.04, 0.64, 0.16, undefined);
(void)({ double t168304 = (0.24 + (0.14 * num(({ const Value t168300 = S37_76484; ({ const Value t168301[] = {Value((20.0 + e_76488))}; invoke(t168300, NM(165), SITE(112800), t168301, uint32_t(1)); }); })))); Value t168305 = ({ Value t168303 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t168303, Jmod(double(i32(num(({ double t168302 = e_76488; add(Value(t168302), get(S37_76484, NM(148), SITE(112801))); }))) & i32(31.0)), 5.0)); }); f2823(S37_76484, x_76489, 0.18, 0.56, t168304, t168305, 5.0, (e_76488 * 7.0)); });
}
} }
(void)({ const Value t168306[] = {K_76487, add(get(S37_76484, NM(122), SITE(112802)), Value(2.2)), add(get(S37_76484, NM(146), SITE(112803)), Value(0.2)), Value(double(i32(num(get(S37_76484, NM(148), SITE(112804)))) & i32(4095.0))), made(SHAPE(1347), {Value((-1.0)), TX(1214)})}; call(G.farmer_2581, undefined, t168306, uint32_t(5)); });
return undefined;
}
// fronts10 84073
Value w12437(const Call& c) { Globals& G = *now_; (void)c;     Value K_76601 = c[0]; Value look7_76602 = c[1]; 
Value sd_76603 = get(get(K_76601, NM(157), SITE(113019)), NM(144), SITE(113020));
if (equal(look7_76602, TX(8306))) {
{
(void)({ const Value t168641[] = {K_76601, Value(60.0), Value(4.4), Value(function(w12438, "", 3, {K_76601, sd_76603}, 2))}; call(G.each2_2725, undefined, t168641, uint32_t(4)); });
}
} else {
(void)({ const Value t168642[] = {K_76601, Value(60.0), Value(5.2), Value(function(w12439, "", 3, {K_76601, sd_76603}, 2))}; call(G.each2_2725, undefined, t168642, uint32_t(4)); });
}
(void)f2930(K_76601);
return undefined;
}
// function 85332
Value w12549(const Call& c) { (void)c;   const Value k_76988 = c.fn->held_()[0];  Value q2_76989 = c[0]; 
return Value((truthy(element(q2_76989, k_76988)) ? 1.0 : 0.0));
}
// shrimpers 86086
Value w12588(const Call& c) { Globals& G = *now_; (void)c;     Value K_77328 = c[0]; Value i_77329 = c[1]; Value T5_77330 = c[2]; 
const Value t170361 = K_77328; needObject(t170361); Value time_77331 = get(t170361, NM(161), SITE(113951));
{ double j_77332 = 0.0;
for (; (j_77332 < 3.0); (j_77332 = (j_77332 + 1.0))) {
{
double z_77333 = ({ Value t170363 = get(i_77329, NM(146), SITE(113952)); (num(t170363) * (1.0 + (0.14 * j_77332))); }); Value P16_77334 = ({ const Value t170364[] = {K_77328, i_77329, T5_77330, Value(z_77333), ({ const Value t170365 = K_77328; ({ const Value t170366[] = {Value(({ double t170369 = (num(({ Value t170367 = get(i_77329, NM(78), SITE(113953)); add(t170367, Value((j_77332 * 34.0))); })) - 30.0); (t170369 + (6.0 * std::sin(({ double t170368 = (num(time_77331) * 0.03); (t170368 + j_77332); })))); })), Value(z_77333)}; invoke(t170365, NM(328), SITE(113954), t170366, uint32_t(2)); }); })}; call(G.float_2779, undefined, t170364, uint32_t(5)); }); double b_77335 = (0.2 * std::sin(({ double t170370 = (num(time_77331) * 0.8); (t170370 + (j_77332 * 2.0)); })));
Value Q6_77336 = ({ const Value t170371[] = {K_77328, ({ const Value t170372 = P16_77334; ({ const Value t170373[] = {Value(0.0)}; invoke(t170372, NM(122), SITE(113955), t170373, uint32_t(1)); }); }), ({ const Value t170374 = P16_77334; ({ const Value t170375[] = {Value(b_77335)}; invoke(t170374, NM(276), SITE(113956), t170375, uint32_t(1)); }); }), get(P16_77334, NM(270), SITE(113957)), get(P16_77334, NM(274), SITE(113958))}; call(G.pen5_2532, undefined, t170371, uint32_t(5)); });
(void)({ const Value t170376 = Q6_77336; ({ const Value t170377[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t170378 = T5_77330; ({ const Value t170379[] = {({ Value t170380 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t170380, j_77332); })}; invoke(t170378, NM(275), SITE(113959), t170379, uint32_t(1)); }); })}; invoke(t170376, NM(518), SITE(113960), t170377, uint32_t(2)); }); });
(void)({ const Value t170381 = Q6_77336; ({ const Value t170382[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t170383 = T5_77330; ({ const Value t170384[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t170383, NM(275), SITE(113961), t170384, uint32_t(1)); }); })}; invoke(t170381, NM(84), SITE(113962), t170382, uint32_t(5)); }); });
(void)({ const Value t170385 = Q6_77336; ({ const Value t170386[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t170387[] = {K_77328, ({ const Value t170388 = T5_77330; ({ const Value t170389[] = {Value(j_77332)}; invoke(t170388, NM(165), SITE(113963), t170389, uint32_t(1)); }); })}; call(G.pane3_2531, undefined, t170387, uint32_t(2)); }), Value(false)}; invoke(t170385, NM(84), SITE(113964), t170386, uint32_t(6)); }); });
(void)({ const Value t170390 = Q6_77336; ({ const Value t170391[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t170392 = K_77328; ({ const Value t170393[] = {get(K_77328, NM(49), SITE(113965)), Value(0.75)}; invoke(t170392, NM(268), SITE(113966), t170393, uint32_t(2)); }); }), Value(0.9)}; invoke(t170390, NM(281), SITE(113967), t170391, uint32_t(3)); }); });
(void)({ const Value t170394 = Q6_77336; ({ const Value t170395[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t170396 = T5_77330; ({ const Value t170397[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t170396, NM(275), SITE(113968), t170397, uint32_t(1)); }); }), Value(false)}; invoke(t170394, NM(280), SITE(113969), t170395, uint32_t(3)); }); });
(void)({ const Value t170398[] = {K_77328, Q6_77336, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM17_2767}; call(G.lampRow_2588, undefined, t170398, uint32_t(4)); });
}
} }
return undefined;
}
// bonfire 86740
Value w12641(const Call& c) { Globals& G = *now_; (void)c;     Value K_77773 = c[0]; Value q2_77774 = c[1]; Value T5_77775 = c[2]; 
Value P16_77776 = ({ const Value t171846[] = {K_77773, T5_77775}; call(G.small6_2778, undefined, t171846, uint32_t(2)); }); Value t_77777 = get(K_77773, NM(161), SITE(114856)); double f3_77778 = (0.8 + ({ double t171847 = (0.2 * std::sin((num(t_77777) * 9.0))); (t171847 * std::sin((num(t_77777) * 5.3))); }));
(void)({ const Value t171848[] = {K_77773, ({ const Value t171849 = P16_77776; ({ const Value t171850[] = {Value(0.0)}; invoke(t171849, NM(122), SITE(114857), t171850, uint32_t(1)); }); }), ({ const Value t171851 = P16_77776; ({ const Value t171852[] = {Value(0.6)}; invoke(t171851, NM(276), SITE(114858), t171852, uint32_t(1)); }); }), Value((4.4 * num(get(T5_77775, NM(270), SITE(114859))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_77778) * num(get(get(K_77773, NM(198), SITE(114860)), NM(230), SITE(114861)))))}; call(G.glow3_2533, undefined, t171848, uint32_t(6)); });
for (Walk t171853(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t171853.next();) { const Value t171854 = listOf(t171853.now()); Value a2_77779 = element(t171854, 0.0); Value h4_77780 = element(t171854, 1.0); Value col_77781 = element(t171854, 2.0);
(void)({ const Value t171855 = P16_77776; ({ const Value t171856[] = {listed({listed({Value((num(a2_77779) - 0.4)), Value(0.05)}), listed({Value((num(a2_77779) - 0.35)), Value((0.5 * num(h4_77780))), add(a2_77779, Value((0.1 * std::sin(({ double t171857 = (num(t_77777) * 7.0); (t171857 + (num(a2_77779) * 9.0)); }))))), Value(((1.3 * num(h4_77780)) * f3_77778))}), listed({add(a2_77779, Value(0.4)), Value((0.5 * num(h4_77780))), add(a2_77779, Value(0.4)), Value(0.05)})}), ({ const Value t171858 = K_77773; ({ const Value t171859[] = {col_77781, Value(0.92)}; invoke(t171858, NM(268), SITE(114862), t171859, uint32_t(2)); }); }), Value(false)}; invoke(t171855, NM(518), SITE(114863), t171856, uint32_t(3)); }); });
}
(void)({ const Value t171860 = P16_77776; ({ const Value t171861[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t171862 = T5_77775; ({ const Value t171863[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t171862, NM(188), SITE(114864), t171863, uint32_t(1)); }); }), Value(2.0)}; invoke(t171860, NM(281), SITE(114865), t171861, uint32_t(3)); }); });
for (Walk t171864(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t171864.next();) { const Value t171865 = listOf(t171864.now()); Value a2_77782 = element(t171865, 0.0); Value d_77783 = element(t171865, 1.0);
(void)({ const Value t171866 = K_77773; ({ const Value t171867[] = {add(get(q2_77774, NM(78), SITE(114866)), a2_77782), get(q2_77774, NM(146), SITE(114867)), ({ Obj* t171868 = object(4); copyInto(t171868, ({ const Value t171869 = K_77773; ({ const Value t171870[] = {Value(({ double t171871 = (double(i32((num(a2_77782) * 7.0)) | i32(0.0)) + 50.0); (t171871 + double(i32(num(get(q2_77774, NM(148), SITE(114868)))) & i32(7.0))); }))}; invoke(t171869, NM(384), SITE(114869), t171870, uint32_t(1)); }); })); t171868->put(NM(151), TX(1214)); t171868->put(NM(722), TX(2072)); t171868->put(NM(152), d_77783); Value{t171868}; })}; invoke(t171866, NM(164), SITE(114870), t171867, uint32_t(3)); }); });
}
return undefined;
}
// iguana 86832
Value w12652(const Call& c) { Globals& G = *now_; (void)c;     Value K_77849 = c[0]; Value q2_77850 = c[1]; Value T5_77851 = c[2]; 
Value P16_77852 = ({ const Value t172067[] = {K_77849, T5_77851}; call(G.small6_2778, undefined, t172067, uint32_t(2)); });
(void)({ const Value t172068 = P16_77852; ({ const Value t172069[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t172070 = T5_77851; ({ const Value t172071[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t172070, NM(188), SITE(115018), t172071, uint32_t(1)); }); })}; invoke(t172068, NM(84), SITE(115019), t172069, uint32_t(5)); }); });
(void)({ const Value t172072 = K_77849; ({ const Value t172073[] = {TX(943), get(q2_77850, NM(78), SITE(115020)), get(q2_77850, NM(146), SITE(115021)), made(SHAPE(1881), {({ const Value t172074 = P16_77852; ({ const Value t172075[] = {Value(0.5)}; invoke(t172074, NM(276), SITE(115022), t172075, uint32_t(1)); }); }), Value((less(({ const Value t172076 = T5_77851; ({ const Value t172077[] = {Value(1.0)}; invoke(t172076, NM(165), SITE(115023), t172077, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t172078 = get(q2_77850, NM(148), SITE(115024)); truthy(t172078) ? t172078 : Value(1.0); }), (less(({ const Value t172079 = T5_77851; ({ const Value t172080[] = {Value(2.0)}; invoke(t172079, NM(165), SITE(115025), t172080, uint32_t(1)); }); }), Value(0.5), 0) ? TX(8505) : TX(8506))})}; invoke(t172072, NM(1090), SITE(115026), t172073, uint32_t(4)); }); });
return undefined;
}
// cattle 87019
Value w12678(const Call& c) { (void)c;     Value K_78006 = c[0]; Value q2_78007 = c[1]; Value T5_78008 = c[2]; 
double n3_78009 = (3.0 + double(i32((num(({ const Value t172528 = T5_78008; ({ const Value t172529[] = {Value(1.0)}; invoke(t172528, NM(165), SITE(115332), t172529, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_78010 = 0.0;
for (; (j_78010 < n3_78009); (j_78010 = (j_78010 + 1.0))) {
{
Value X_78011 = ({ Value t172534 = ({ Value t172531 = get(q2_78007, NM(78), SITE(115333)); add(t172531, Value(((j_78010 - (n3_78009 / 2.0)) * 6.0))); }); add(t172534, Value((3.0 * num(({ const Value t172532 = T5_78008; ({ const Value t172533[] = {Value((30.0 + j_78010))}; invoke(t172532, NM(165), SITE(115334), t172533, uint32_t(1)); }); }))))); }); Value z_78012 = ({ Value t172537 = get(q2_78007, NM(146), SITE(115335)); add(t172537, Value((8.0 * num(({ const Value t172535 = T5_78008; ({ const Value t172536[] = {Value((20.0 + j_78010))}; invoke(t172535, NM(165), SITE(115336), t172536, uint32_t(1)); }); }))))); });
(void)({ const Value t172538 = K_78006; ({ const Value t172539[] = {TX(798), X_78011, z_78012, made(SHAPE(1886), {Value((less(({ const Value t172540 = T5_78008; ({ const Value t172541[] = {Value((4.0 + j_78010))}; invoke(t172540, NM(165), SITE(115337), t172541, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t172542 = (num(get(K_78006, NM(161), SITE(115338))) * 0.16); (t172542 + (j_78010 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t172544 = listed({TX(1302), TX(1382), TX(8531), TX(8532)}); element(t172544, double(i32(num(({ Value t172543 = get(q2_78007, NM(148), SITE(115339)); add(t172543, Value(j_78010)); }))) & i32(3.0))); }), ({ Value t172545 = get(K_78006, NM(161), SITE(115340)); add(t172545, Value(j_78010)); })})}; invoke(t172538, NM(1090), SITE(115341), t172539, uint32_t(4)); }); });
if (less(({ const Value t172546 = T5_78008; ({ const Value t172547[] = {Value((40.0 + j_78010))}; invoke(t172546, NM(165), SITE(115342), t172547, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t172548 = K_78006; ({ const Value t172549[] = {TX(8226), add(X_78011, Value(1.6)), Value((num(z_78012) - 0.5)), made(SHAPE(1689), {Value(1.0), TX(8529)})}; invoke(t172548, NM(1090), SITE(115343), t172549, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// pondfountain 87122
Value w12691(const Call& c) { Globals& G = *now_; (void)c;     Value K_78092 = c[0]; Value q2_78093 = c[1]; Value T5_78094 = c[2]; 
Value P16_78095 = ({ const Value t172808[] = {K_78092, T5_78094}; call(G.small6_2778, undefined, t172808, uint32_t(2)); }); const Value t172809 = K_78092; needObject(t172809); Value c2_78096 = get(t172809, NM(167), SITE(115517)); Value css12_78097 = get(t172809, NM(268), SITE(115518)); Value L3_78098 = get(t172809, NM(198), SITE(115519)); Value time_78099 = get(t172809, NM(161), SITE(115520));
(void)({ const Value t172810 = c2_78096; invoke(t172810, NM(186), SITE(115521), nullptr, uint32_t(0)); });
(void)({ const Value t172811 = c2_78096; ({ const Value t172812[] = {get(T5_78094, NM(7), SITE(115522)), get(T5_78094, NM(8), SITE(115523)), Value((13.0 * num(get(T5_78094, NM(270), SITE(115524))))), Value((1.5 * num(get(T5_78094, NM(270), SITE(115525))))), Value(0.0), Value(0.0), Value(G.TAU43_2765)}; invoke(t172811, NM(187), SITE(115526), t172812, uint32_t(7)); }); });
(void)({ const Value t172816 = ({ const Value t172813[] = {({ const Value t172814 = K_78092; ({ const Value t172815[] = {get(L3_78098, NM(308), SITE(115527)), get(L3_78098, NM(13), SITE(115528)), Value(0.3)}; invoke(t172814, NM(269), SITE(115529), t172815, uint32_t(3)); }); })}; call(css12_78097, undefined, t172813, uint32_t(1)); }); set(c2_78096, NM(27), t172816, SITE(115530)); t172816; });
(void)({ const Value t172817 = c2_78096; invoke(t172817, NM(188), SITE(115531), nullptr, uint32_t(0)); });
(void)({ const Value t172819 = ({ const Value t172818[] = {get(K_78092, NM(49), SITE(115532)), Value(0.4)}; call(css12_78097, undefined, t172818, uint32_t(2)); }); set(c2_78096, NM(185), t172819, SITE(115533)); t172819; });
(void)({ const Value t172820 = c2_78096; invoke(t172820, NM(190), SITE(115534), nullptr, uint32_t(0)); });
double h4_78100 = (3.4 + (0.3 * std::sin((num(time_78099) * 1.3))));
(void)({ const Value t172821 = P16_78095; ({ const Value t172822[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_78100 * 1.2)), Value(0.0), Value(h4_78100)}), listed({Value(1.6), Value((h4_78100 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_78100 * 0.5)), Value(0.0), Value((h4_78100 * 0.7))}), listed({Value((-0.9)), Value((h4_78100 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t172823[] = {({ const Value t172824 = K_78092; ({ const Value t172825[] = {get(L3_78098, NM(308), SITE(115535)), G.WHITE16_2766, Value(((0.4 * num(get(L3_78098, NM(298), SITE(115536)))) + 0.1))}; invoke(t172824, NM(269), SITE(115537), t172825, uint32_t(3)); }); }), Value(0.55)}; call(css12_78097, undefined, t172823, uint32_t(2)); }), Value(false)}; invoke(t172821, NM(518), SITE(115538), t172822, uint32_t(3)); }); });
return undefined;
}
// rows_ 88163
Value w12736(const Call& c) { (void)c;     Value P16_78307 = c[0]; Value a2_78308 = c[1]; Value b_78309 = c[2]; Value n3_78310 = c[3]; Value y02_78311 = c[4]; Value y12_78312 = c[5]; 
return ({ const Value t173250 = global(NM(181), SITE(115778)); ({ const Value t173251[] = {made(SHAPE(12), {add(n3_78310, Value(1.0))}), Value(function(w12737, "", 2, {a2_78308, b_78309, n3_78310, y02_78311, y12_78312}, 2))}; invoke(t173250, NM(139), SITE(115779), t173251, uint32_t(2)); }); });
}
// function 88853
Value w12802(const Call& c) { (void)c;     Value x_78803 = c[0]; 
return listed({listed({x_78803, Value(0.0)}), listed({x_78803, Value(f12799(x_78803))})});
}
// bigdish 89165
Value w12829(const Call& c) { Globals& G = *now_; (void)c;     Value K_79008 = c[0]; Value i_79009 = c[1]; Value T5_79010 = c[2]; 
Value P16_79011 = ({ const Value t175608[] = {K_79008, T5_79010}; call(G.P04_2841, undefined, t175608, uint32_t(2)); }); const Value t175609 = T5_79010; needObject(t175609); Value mat5_79012 = get(t175609, NM(275), SITE(117004)); Value m3_79013 = get(t175609, NM(270), SITE(117005)); Value w_79014 = ({ const Value t175610[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_79012, undefined, t175610, uint32_t(1)); }); Value g_79015 = ({ const Value t175611[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_79012, undefined, t175611, uint32_t(1)); }); double a2_79016 = (0.5 + (0.24 * std::sin(num(({ double t175612 = (num(get(K_79008, NM(161), SITE(117006))) * 0.01); add(Value(t175612), get(i_79009, NM(144), SITE(117007))); }))))); const Value t175613 = K_79008; needObject(t175613); Value c2_79017 = get(t175613, NM(167), SITE(117008));
(void)({ const Value t175614 = P16_79011; ({ const Value t175615[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t175616[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_79012, undefined, t175616, uint32_t(1)); })}; invoke(t175614, NM(84), SITE(117009), t175615, uint32_t(5)); }); });
(void)({ const Value t175617 = P16_79011; ({ const Value t175618[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t175619[] = {K_79008, Value(0.4)}; call(G.pane3_2531, undefined, t175619, uint32_t(2)); })}; invoke(t175617, NM(84), SITE(117010), t175618, uint32_t(5)); }); });
(void)({ const Value t175620 = P16_79011; ({ const Value t175621[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_79015}; invoke(t175620, NM(280), SITE(117011), t175621, uint32_t(2)); }); });
(void)({ const Value t175622 = c2_79017; invoke(t175622, NM(35), SITE(117012), nullptr, uint32_t(0)); });
(void)({ const Value t175623 = c2_79017; ({ const Value t175624[] = {({ const Value t175625 = P16_79011; ({ const Value t175626[] = {Value(0.0)}; invoke(t175625, NM(122), SITE(117013), t175626, uint32_t(1)); }); }), ({ const Value t175627 = P16_79011; ({ const Value t175628[] = {Value(12.2)}; invoke(t175627, NM(276), SITE(117014), t175628, uint32_t(1)); }); })}; invoke(t175623, NM(207), SITE(117015), t175624, uint32_t(2)); }); });
(void)({ const Value t175629 = c2_79017; ({ const Value t175630[] = {Value((-a2_79016))}; invoke(t175629, NM(654), SITE(117016), t175630, uint32_t(1)); }); });
Value D10_79018 = ({ const Value t175631[] = {K_79008, Value(0.0), Value(0.0), Value((num(m3_79013) * 0.62)), get(T5_79010, NM(49), SITE(117017))}; call(G.pen5_2532, undefined, t175631, uint32_t(5)); });
(void)({ const Value t175632 = D10_79018; ({ const Value t175633[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_79014}; invoke(t175632, NM(518), SITE(117018), t175633, uint32_t(2)); }); });
(void)({ const Value t175634 = D10_79018; ({ const Value t175635[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_79015}; invoke(t175634, NM(518), SITE(117019), t175635, uint32_t(2)); }); });
(void)({ const Value t175636 = D10_79018; ({ const Value t175637[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_79015, Value(1.2)}; invoke(t175636, NM(281), SITE(117020), t175637, uint32_t(3)); }); });
(void)({ const Value t175638 = D10_79018; ({ const Value t175639[] = {Value(0.0), Value(13.0), Value(0.8), w_79014}; invoke(t175638, NM(267), SITE(117021), t175639, uint32_t(4)); }); });
(void)({ const Value t175640 = D10_79018; ({ const Value t175641[] = {({ const Value t175642 = global(NM(181), SITE(117022)); ({ const Value t175643[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12830, "", 2, {}, 2))}; invoke(t175642, NM(139), SITE(117023), t175643, uint32_t(2)); }); }), g_79015, Value(1.0)}; invoke(t175640, NM(281), SITE(117024), t175641, uint32_t(3)); }); });
(void)({ const Value t175644 = c2_79017; invoke(t175644, NM(40), SITE(117025), nullptr, uint32_t(0)); });
(void)({ const Value t175645 = P16_79011; ({ const Value t175646[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_79015, Value(1.0)}; invoke(t175645, NM(281), SITE(117026), t175646, uint32_t(3)); }); });
(void)({ const Value t175647[] = {K_79008, P16_79011, listed({listed({Value(0.0), Value(5.0)})}), G.WARM18_2834, Value(1.0), Value(4.0)}; call(G.lampRow_2588, undefined, t175647, uint32_t(6)); });
return undefined;
}
// city 89730
Value w12887(const Call& c) { Globals& G = *now_; (void)c;     Value X_79381 = c[0]; Value z_79382 = c[1]; Value base10_79383 = c[2]; Value k_79384 = c[3]; Value sd_79385 = c[4]; 
Value shore6_79386 = add(({ const Value t176716[] = {sd_79385, X_79381}; call(G.SHORE_2537, undefined, t176716, uint32_t(2)); }), Value(10.0)); Value n3_79387 = ({ const Value t176717[] = {sd_79385, k_79384, Value((num(X_79381) / 60.0))}; call(G.noise_261, undefined, t176717, uint32_t(3)); });
if (less(z_79382, shore6_79386, 0)) {
return ({ Value t176722 = ({ const Value t176718[] = {Value((num(base10_79383) - 0.06)), ({ const Value t176719[] = {Value(Jmax(2.0, (num(base10_79383) - 2.6))), Value(0.9), ({ const Value t176720[] = {z_79382, Value(80.0), shore6_79386}; call(G.ease_259, undefined, t176720, uint32_t(3)); })}; call(G.mix3_257, undefined, t176719, uint32_t(3)); }), ({ const Value t176721[] = {z_79382, Value(66.0), Value(76.0)}; call(G.ease_259, undefined, t176721, uint32_t(3)); })}; call(G.mix3_257, undefined, t176718, uint32_t(3)); }); add(t176722, Value((less(z_79382, Value(76.0), 1) ? (0.2 * num(n3_79387)) : 0.0))); });
}
return Value((-8.0));
}
// function 89739
Value w12891(const Call& c) { (void)c;   const Value X_79394 = c.fn->held_()[0]; const Value e_79395 = c.fn->held_()[1];  Value q2_79396 = c[0]; 
return Value(((equal(get(q2_79396, NM(57), SITE(117640)), TX(79)) && less(X_79394, add(get(q2_79396, NM(78), SITE(117641)), e_79395), 1)) && less(X_79394, Value((num(get(q2_79396, NM(76), SITE(117642))) - num(e_79395))), 0)));
}
// back2 89798
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value K_79411 = c[0]; Value z_79412 = c[1]; 
if (!equal(z_79412, Value(95.0))) {
return undefined;
}
(void)({ const Value t176751[] = {K_79411, Value(88.0), Value(36.0), Value(function(w12897, "", 3, {K_79411}, 2))}; call(G.each3_2903, undefined, t176751, uint32_t(4)); });
return undefined;
}
// r 91654
Value f13063(double q3_79956, Value sd_79948, Box* i_79951) { Globals& G = *now_; 
return ({ const Value t177684[] = {sd_79948, Value((6.0 + q3_79956)), i_79951->v}; call(G.hash_260, undefined, t177684, uint32_t(3)); });
}
// football 92416
Value w13157(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80436 = c[0]; 
(void)({ const Value t178801 = E2_80436; ({ const Value t178802[] = {TX(8700), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t178801, NM(482), SITE(118814), t178802, uint32_t(5)); }); });
(void)({ Value t178806 = get(get(E2_80436, NM(1133), SITE(118816)), NM(167), SITE(118817)); ({ const Value t178805 = ({ const Value t178803 = E2_80436; ({ const Value t178804[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t178803, NM(200), SITE(118815), t178804, uint32_t(1)); }); }); set(t178806, NM(185), t178805, SITE(118818)); t178805; }); });
if (less(get(E2_80436, NM(1070), SITE(118819)), Value(0.25), 0)) {
return undefined;
}
double t_80437 = (num(get(E2_80436, NM(160), SITE(118820))) * 0.5); double bx3_80438 = ((6.0 * std::sin((t_80437 * 0.9))) + (1.5 * std::sin((t_80437 * 2.3)))); Value b_80439 = ({ const Value t178807[] = {get(E2_80436, NM(160), SITE(118821)), Value(1.7)}; call(G.flight2_3023, undefined, t178807, uint32_t(2)); });
{ double k_80440 = 0.0;
for (; (k_80440 < 7.0); (k_80440 = (k_80440 + 1.0))) {
{
double T5_80441 = ((t_80437 - 0.25) - (0.13 * k_80440)); Value x_80442 = ((k_80440 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_80437)))) : ({ const Value t178809[] = {Value(({ double t178810 = (((6.0 * std::sin((T5_80441 * 0.9))) + (1.5 * std::sin((T5_80441 * 2.3)))) * (0.6 + (0.1 * k_80440))); (t178810 + ((k_80440 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_256, undefined, t178809, uint32_t(3)); })); double v_80443 = ((((6.0 * 0.9) * 0.5) * std::cos((T5_80441 * 0.9))) + (1.7 * std::cos((T5_80441 * 2.3)))); bool go4_80444 = ((std::fabs(v_80443) > 0.5) && (k_80440 < 6.0));
(void)({ const Value t178811 = E2_80436; ({ const Value t178812[] = {Value((1.0 + k_80440)), x_80442, made(SHAPE(1918), {Value(go4_80444), (go4_80444 ? Value(({ double t178813 = (num(get(E2_80436, NM(160), SITE(118822))) * 5.0); (t178813 + k_80440); })) : ({ 0.0; undefined; })), (go4_80444 ? ({ 0.0; undefined; }) : TX(87)), Value(((k_80440 == 6.0) ? (-1.0) : ((v_80443 > 0.0) ? 1.0 : (-1.0)))), ((k_80440 == 6.0) ? TX(8701) : (truthy(double(i32(k_80440) & i32(1.0))) ? TX(6686) : TX(2223))), (truthy(double(i32(k_80440) & i32(1.0))) ? TX(2222) : TX(8012)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_80440, 3.0) - 1.0) * 1.0))}; invoke(t178811, NM(700), SITE(118823), t178812, uint32_t(5)); }); });
}
} }
(void)({ const Value t178814[] = {E2_80436, Value(bx3_80438), Value((0.12 + (num(get(b_80439, NM(209), SITE(118824))) * 0.5))), G.WHITE18_3001, Value(0.12)}; call(G.ball3_3026, undefined, t178814, uint32_t(5)); });
return undefined;
}
// look 93388
Value w13216(const Call& c) { (void)c;     Value id_80629 = c[0]; 
return (truthy(Jmod(num(id_80629), 9.0)) ? f3217(id_80629) : ({ Obj* t179193 = object(6); copyInto(t179193, f3217(id_80629)); t179193->put(NM(87), Value(1.0)); t179193->put(NM(813), TX(1675)); t179193->put(NM(113), Value(4.0)); t179193->put(NM(114), TX(7978)); t179193->put(NM(173), Value(0.0)); Value{t179193}; }));
}
// dusty 93472
Value w13232(const Call& c) { Globals& G = *now_; (void)c;     Value K_80660 = c[0]; Value P16_80661 = c[1]; Value x_80662 = c[2]; Value y_80663 = c[3]; Value r_80664 = c[4]; Value m3_80665 = c[5]; Value k_80666 = c[6]; Value t179220 = c[7]; if (t179220.undef()) t179220 = Value(5.0); Value n3_80667 = t179220; 
({ const Value t179221 = G.fumes_3053; const Value t179223 = get(t179221, NM(153), SITE(119128)); const double t179224 = (num(t179223) + 1.0); set(t179221, NM(153), Value(t179224), SITE(119129)); t179224; });
{ double i_80668 = 0.0;
for (; less(Value(i_80668), n3_80667, 0); (i_80668 = (i_80668 + 1.0))) {
{
Value u_80669 = ({ Value t179227 = get(K_80660, NM(161), SITE(119130)); double t179228 = i_80668; f62(t179227, 0.12, t179228, n3_80667, ({ const Value t179226[] = {k_80666, Value(9.0)}; call(G.hash_260, undefined, t179226, uint32_t(2)); })); });
(void)({ const Value t179229[] = {K_80660, ({ const Value t179230 = P16_80661; ({ const Value t179231[] = {({ Value t179233 = add(x_80662, Value((((num(({ const Value t179232[] = {k_80666, Value(i_80668)}; call(G.hash_260, undefined, t179232, uint32_t(2)); })) - 0.5) * 2.0) * num(r_80664)))); add(t179233, Value((num(u_80669) * 1.6))); })}; invoke(t179230, NM(122), SITE(119131), t179231, uint32_t(1)); }); }), ({ const Value t179234 = P16_80661; ({ const Value t179235[] = {add(y_80663, Value(((num(u_80669) * num(r_80664)) * 1.6)))}; invoke(t179234, NM(276), SITE(119132), t179235, uint32_t(1)); }); }), Value((({ double t179236 = (num(r_80664) * 0.5); (t179236 + (num(r_80664) * num(u_80669))); }) * num(m3_80665))), ({ const Value t179237 = K_80660; ({ const Value t179238[] = {({ const Value t179239 = get(K_80660, NM(198), SITE(119133)); ({ const Value t179240[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t179239, NM(302), SITE(119134), t179240, uint32_t(1)); }); }), get(get(K_80660, NM(198), SITE(119135)), NM(79), SITE(119136)), Value(0.15)}; invoke(t179237, NM(269), SITE(119137), t179238, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_80669)))))}; call(G.glow3_2533, undefined, t179229, uint32_t(6)); });
}
} }
return undefined;
}
// p 95224
Value f13290(Value z_80872, Value h4_80873, Value d_80874, Value K_80868, Value X_80869, Value G17_80870) { if (missing(d_80874)) d_80874 = Value(0.0); 
return listed({({ const Value t179697 = K_80868; ({ const Value t179698[] = {add(X_80869, d_80874), z_80872}; invoke(t179697, NM(328), SITE(119374), t179698, uint32_t(2)); }); }), ({ const Value t179699 = K_80868; ({ const Value t179700[] = {add(G17_80870, h4_80873), z_80872}; invoke(t179699, NM(329), SITE(119375), t179700, uint32_t(2)); }); })});
}
Value w13290(const Call& c) { (void)c; const Value K_80868 = c.fn->held_()[0]; const Value X_80869 = c.fn->held_()[1]; const Value G17_80870 = c.fn->held_()[2]; return Value(f13290(c[0], c[1], c[2], K_80868, X_80869, G17_80870)); }
// shuttlepad 96908
Value w13404(const Call& c) { Globals& G = *now_; (void)c;     Value K_81499 = c[0]; Value i_81500 = c[1]; Value T5_81501 = c[2]; 
Value P16_81502 = ({ const Value t181462[] = {K_81499, i_81500, T5_81501}; call(G.begin2_3195, undefined, t181462, uint32_t(3)); }); Value mat5_81503 = ({ const Value t181463[] = {K_81499, T5_81501}; call(G.matOf_3212, undefined, t181463, uint32_t(2)); }); const Value t181464 = K_81499; needObject(t181464); Value L3_81504 = get(t181464, NM(198), SITE(120426)); Value c2_81505 = get(t181464, NM(167), SITE(120427)); Value time_81506 = get(t181464, NM(161), SITE(120428)); double C6_81507 = 74.0; double u_81508 = Jmod(num(add(time_81506, Value(Jmod(num(get(i_81500, NM(144), SITE(120429))), C6_81507)))), C6_81507); double y_81509 = (truthy(get(K_81499, NM(557), SITE(120430))) ? 0.0 : ((u_81508 < 14.0) ? (300.0 * Jpow((1.0 - (u_81508 / 14.0)), 2.0)) : ((u_81508 < 52.0) ? 0.0 : ((1.6 * Jpow((u_81508 - 52.0), 2.0)) * 0.6)))); double burn2_81510 = (truthy(get(K_81499, NM(557), SITE(120431))) ? 0.0 : ((u_81508 < 14.0) ? 1.0 : ((u_81508 > 51.0) ? 1.0 : 0.0))); double a2_81511 = ((y_81509 > 0.0) ? (1.0 - num(({ const Value t181465[] = {Value(y_81509), Value(200.0), Value(330.0)}; call(G.ease_259, undefined, t181465, uint32_t(3)); }))) : 1.0);
(void)({ const Value t181466 = P16_81502; ({ const Value t181467[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t181468[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_81503, undefined, t181468, uint32_t(1)); })}; invoke(t181466, NM(84), SITE(120432), t181467, uint32_t(5)); }); });
{ double e_81512 = (-22.0);
for (; (e_81512 <= 22.0); (void)(e_81512 = (e_81512 + 11.0))) {
(void)({ const Value t181470[] = {K_81499, P16_81502, Value(e_81512), Value(2.6), G.AMBER3_3189, Value(((Jmod(({ double t181471 = (num(time_81506) * 1.4); (t181471 + (e_81512 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_3214, undefined, t181470, uint32_t(6)); });
} }
(void)({ const Value t181472 = P16_81502; ({ const Value t181473[] = {f3502(P16_81502, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t181472, NM(281), SITE(120433), t181473, uint32_t(3)); }); });
(void)({ const Value t181474[] = {K_81499, P16_81502, Value(34.0), Value(35.0)}; call(G.blinker_3213, undefined, t181474, uint32_t(4)); });
(void)({ const Value t181475 = P16_81502; ({ const Value t181476[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t181477[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_81503, undefined, t181477, uint32_t(1)); })}; invoke(t181475, NM(84), SITE(120434), t181476, uint32_t(5)); }); });
{ double e_81513 = 0.0;
for (; (e_81513 < 4.0); (e_81513 = (e_81513 + 1.0))) {
{
(void)({ const Value t181481 = ({ const Value t181479[] = {K_81499, ({ const Value t181480[] = {get(i_81500, NM(144), SITE(120435)), Value(e_81513)}; call(G.hash_260, undefined, t181480, uint32_t(2)); })}; call(G.pane3_2531, undefined, t181479, uint32_t(2)); }); set(c2_81505, NM(27), t181481, SITE(120436)); t181481; });
(void)({ const Value t181482 = c2_81505; ({ const Value t181483[] = {({ const Value t181484 = P16_81502; ({ const Value t181485[] = {Value(((-49.0) + (e_81513 * 4.4)))}; invoke(t181484, NM(122), SITE(120437), t181485, uint32_t(1)); }); }), ({ const Value t181486 = P16_81502; ({ const Value t181487[] = {Value(5.0)}; invoke(t181486, NM(276), SITE(120438), t181487, uint32_t(1)); }); }), Value((2.4 * num(get(P16_81502, NM(270), SITE(120439))))), Value((2.0 * num(get(P16_81502, NM(270), SITE(120440)))))}; invoke(t181482, NM(46), SITE(120441), t181483, uint32_t(4)); }); });
}
} }
if ((a2_81511 > 0.01)) {
{
Value o_81514 = get(c2_81505, NM(30), SITE(120442));
(void)({ const double t181488 = (num(o_81514) * a2_81511); set(c2_81505, NM(30), Value(t181488), SITE(120443)); t181488; });
(void)({ const Value t181489 = c2_81505; invoke(t181489, NM(35), SITE(120444), nullptr, uint32_t(0)); });
(void)({ const Value t181490 = c2_81505; ({ const Value t181491[] = {Value(0.0), Value(((-y_81509) * num(get(P16_81502, NM(270), SITE(120445)))))}; invoke(t181490, NM(207), SITE(120446), t181491, uint32_t(2)); }); });
if (truthy(burn2_81510)) {
{
double f3_81515 = (10.0 + (3.0 * std::sin((num(time_81506) * 37.0))));
Value g_81516 = ({ const Value t181492 = c2_81505; ({ const Value t181493[] = {Value(0.0), ({ const Value t181494 = P16_81502; ({ const Value t181495[] = {Value(3.0)}; invoke(t181494, NM(276), SITE(120447), t181495, uint32_t(1)); }); }), Value(0.0), ({ const Value t181496 = P16_81502; ({ const Value t181497[] = {Value((3.0 - f3_81515))}; invoke(t181496, NM(276), SITE(120448), t181497, uint32_t(1)); }); })}; invoke(t181492, NM(300), SITE(120449), t181493, uint32_t(4)); }); });
(void)({ const Value t181498 = g_81516; ({ const Value t181499[] = {Value(0.0), ({ const Value t181500 = K_81499; ({ const Value t181501[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t181500, NM(268), SITE(120450), t181501, uint32_t(2)); }); })}; invoke(t181498, NM(45), SITE(120451), t181499, uint32_t(2)); }); });
(void)({ const Value t181502 = g_81516; ({ const Value t181503[] = {Value(1.0), ({ const Value t181504 = K_81499; ({ const Value t181505[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t181504, NM(268), SITE(120452), t181505, uint32_t(2)); }); })}; invoke(t181502, NM(45), SITE(120453), t181503, uint32_t(2)); }); });
(void)({ const Value t181506 = g_81516; set(c2_81505, NM(27), t181506, SITE(120454)); t181506; });
(void)({ const Value t181507 = c2_81505; invoke(t181507, NM(186), SITE(120455), nullptr, uint32_t(0)); });
(void)({ const Value t181508 = c2_81505; ({ const Value t181509[] = {({ const Value t181510 = P16_81502; ({ const Value t181511[] = {Value((-2.0))}; invoke(t181510, NM(122), SITE(120456), t181511, uint32_t(1)); }); }), ({ const Value t181512 = P16_81502; ({ const Value t181513[] = {Value(4.0)}; invoke(t181512, NM(276), SITE(120457), t181513, uint32_t(1)); }); })}; invoke(t181508, NM(193), SITE(120458), t181509, uint32_t(2)); }); });
(void)({ const Value t181514 = c2_81505; ({ const Value t181515[] = {({ const Value t181516 = P16_81502; ({ const Value t181517[] = {Value(2.0)}; invoke(t181516, NM(122), SITE(120459), t181517, uint32_t(1)); }); }), ({ const Value t181518 = P16_81502; ({ const Value t181519[] = {Value(4.0)}; invoke(t181518, NM(276), SITE(120460), t181519, uint32_t(1)); }); })}; invoke(t181514, NM(192), SITE(120461), t181515, uint32_t(2)); }); });
(void)({ const Value t181520 = c2_81505; ({ const Value t181521[] = {({ const Value t181522 = P16_81502; ({ const Value t181523[] = {Value(0.5)}; invoke(t181522, NM(122), SITE(120462), t181523, uint32_t(1)); }); }), ({ const Value t181524 = P16_81502; ({ const Value t181525[] = {Value((3.0 - f3_81515))}; invoke(t181524, NM(276), SITE(120463), t181525, uint32_t(1)); }); })}; invoke(t181520, NM(192), SITE(120464), t181521, uint32_t(2)); }); });
(void)({ const Value t181526 = c2_81505; ({ const Value t181527[] = {({ const Value t181528 = P16_81502; ({ const Value t181529[] = {Value((-0.5))}; invoke(t181528, NM(122), SITE(120465), t181529, uint32_t(1)); }); }), ({ const Value t181530 = P16_81502; ({ const Value t181531[] = {Value((3.0 - f3_81515))}; invoke(t181530, NM(276), SITE(120466), t181531, uint32_t(1)); }); })}; invoke(t181526, NM(192), SITE(120467), t181527, uint32_t(2)); }); });
(void)({ const Value t181532 = c2_81505; invoke(t181532, NM(188), SITE(120468), nullptr, uint32_t(0)); });
(void)({ const Value t181533[] = {K_81499, ({ const Value t181534 = P16_81502; ({ const Value t181535[] = {Value(0.0)}; invoke(t181534, NM(122), SITE(120469), t181535, uint32_t(1)); }); }), ({ const Value t181536 = P16_81502; ({ const Value t181537[] = {Value(2.0)}; invoke(t181536, NM(276), SITE(120470), t181537, uint32_t(1)); }); }), Value((15.0 * num(get(P16_81502, NM(270), SITE(120471))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow3_2533, undefined, t181533, uint32_t(6)); });
}
}
(void)({ const Value t181538 = P16_81502; ({ const Value t181539[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t181538, NM(281), SITE(120472), t181539, uint32_t(3)); }); });
(void)({ const Value t181540 = P16_81502; ({ const Value t181541[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t181542[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_81503, undefined, t181542, uint32_t(1)); })}; invoke(t181540, NM(518), SITE(120473), t181541, uint32_t(2)); }); });
(void)({ const Value t181543 = P16_81502; ({ const Value t181544[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t181545[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_81503, undefined, t181545, uint32_t(1)); }), Value(false)}; invoke(t181543, NM(84), SITE(120474), t181544, uint32_t(6)); }); });
for (Walk t181546(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t181546.next();) { Value x_81517 = t181546.now();
(void)({ const Value t181547 = P16_81502; ({ const Value t181548[] = {x_81517, Value(13.4), Value(0.8), ({ const Value t181549 = K_81499; ({ const Value t181550[] = {({ const Value t181551 = K_81499; ({ const Value t181552[] = {({ const Value t181553 = mat5_81503; ({ const Value t181554[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t181553, NM(1666), SITE(120475), t181554, uint32_t(1)); }); }), G.WARM23_3184, Value((0.8 * num(get(L3_81504, NM(230), SITE(120476)))))}; invoke(t181551, NM(269), SITE(120477), t181552, uint32_t(3)); }); })}; invoke(t181549, NM(268), SITE(120478), t181550, uint32_t(1)); }); }), Value(true)}; invoke(t181547, NM(267), SITE(120479), t181548, uint32_t(5)); }); });
}
(void)({ const Value t181555 = c2_81505; invoke(t181555, NM(40), SITE(120480), nullptr, uint32_t(0)); });
(void)({ const Value t181556 = o_81514; set(c2_81505, NM(30), t181556, SITE(120481)); t181556; });
}
}
return undefined;
}
// bigdome 97036
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value K_81591 = c[0]; Value i_81592 = c[1]; Value T5_81593 = c[2]; 
Value P16_81594 = ({ const Value t181733[] = {K_81591, i_81592, T5_81593}; call(G.begin2_3195, undefined, t181733, uint32_t(3)); }); Value mat5_81595 = ({ const Value t181734[] = {K_81591, T5_81593}; call(G.matOf_3212, undefined, t181734, uint32_t(2)); }); const Value t181735 = K_81591; needObject(t181735); Value c2_81596 = get(t181735, NM(167), SITE(120566)); Value L3_81597 = get(t181735, NM(198), SITE(120567)); double R5_81598 = 52.0; Value r_81599 = get(T5_81593, NM(165), SITE(120568));
(void)f3496(K_81591, P16_81594, Value(0.0), Value(R5_81598), made(SHAPE(1952), {mat5_81595, get(i_81592, NM(144), SITE(120569)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_81600 = 0.0;
for (; (e_81600 < 7.0); (e_81600 = (e_81600 + 1.0))) {
{
double x_81601 = ({ double t181738 = ((e_81600 - 3.0) * 12.0); (t181738 + (4.0 * (num(({ const Value t181737[] = {Value(e_81600)}; call(r_81599, undefined, t181737, uint32_t(1)); })) - 0.5))); }); double h4_81602 = (12.0 + ({ double t181740 = (20.0 * num(({ const Value t181739[] = {Value((e_81600 + 9.0))}; call(r_81599, undefined, t181739, uint32_t(1)); }))); (t181740 * (1.0 - (std::fabs((e_81600 - 3.0)) / 4.4))); })); double w_81603 = (3.4 + (2.0 * num(({ const Value t181741[] = {Value((e_81600 + 20.0))}; call(r_81599, undefined, t181741, uint32_t(1)); }))));
(void)({ const Value t181742 = P16_81594; ({ const Value t181743[] = {Value((x_81601 - w_81603)), Value(1.0), Value((2.0 * w_81603)), Value(h4_81602), ({ const Value t181744[] = {({ Value t181745 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t181745, Jmod(e_81600, 3.0)); })}; call(mat5_81595, undefined, t181744, uint32_t(1)); })}; invoke(t181742, NM(84), SITE(120570), t181743, uint32_t(5)); }); });
if (less(get(P16_81594, NM(270), SITE(120571)), Value(0.7), 1)) {
{ double y_81604 = 3.0;
for (; (y_81604 < (h4_81602 - 1.0)); (void)(y_81604 = (y_81604 + 3.4))) {
{ double q2_81605 = (-1.0);
for (; (q2_81605 <= 1.0); (q2_81605 = (q2_81605 + 1.0))) {
{
(void)({ const Value t181751 = ({ const Value t181748[] = {K_81591, ({ const Value t181749[] = {({ Value t181750 = get(i_81592, NM(144), SITE(120572)); add(t181750, Value(e_81600)); }), Value(double(i32(y_81604) | i32(0.0))), Value((q2_81605 + 2.0))}; call(G.hash_260, undefined, t181749, uint32_t(3)); })}; call(G.pane3_2531, undefined, t181748, uint32_t(2)); }); set(c2_81596, NM(27), t181751, SITE(120573)); t181751; });
(void)({ const Value t181752 = c2_81596; ({ const Value t181753[] = {({ const Value t181754 = P16_81594; ({ const Value t181755[] = {Value(((x_81601 + ((q2_81605 * w_81603) * 0.6)) - 0.7))}; invoke(t181754, NM(122), SITE(120574), t181755, uint32_t(1)); }); }), ({ const Value t181756 = P16_81594; ({ const Value t181757[] = {Value((y_81604 + 1.8))}; invoke(t181756, NM(276), SITE(120575), t181757, uint32_t(1)); }); }), Value((1.4 * num(get(P16_81594, NM(270), SITE(120576))))), Value((1.7 * num(get(P16_81594, NM(270), SITE(120577)))))}; invoke(t181752, NM(46), SITE(120578), t181753, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t181758(listed({Value(((-R5_81598) - 15.0)), Value((R5_81598 + 15.0))})); t181758.next();) { Value x_81606 = t181758.now();
(void)f3496(K_81591, P16_81594, x_81606, Value(13.0), made(SHAPE(1953), {mat5_81595, add(get(i_81592, NM(144), SITE(120579)), x_81606), Value(0.66)}));
}
return undefined;
}
// greenhouse 97049
Value w13415(const Call& c) { Globals& G = *now_; (void)c;     Value K_81607 = c[0]; Value i_81608 = c[1]; Value T5_81609 = c[2]; 
Value P16_81610 = ({ const Value t181759[] = {K_81607, i_81608, T5_81609}; call(G.begin2_3195, undefined, t181759, uint32_t(3)); }); Value mat5_81611 = ({ const Value t181760[] = {K_81607, T5_81609}; call(G.matOf_3212, undefined, t181760, uint32_t(2)); }); Value k_81612 = get(get(K_81607, NM(198), SITE(120580)), NM(230), SITE(120581));
for (Walk t181761(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t181761.next();) { const Value t181762 = listOf(t181761.now()); Value x_81613 = element(t181762, 0.0); Value R5_81614 = element(t181762, 1.0);
(void)f3496(K_81607, P16_81610, x_81613, R5_81614, made(SHAPE(1954), {mat5_81611, add(get(i_81608, NM(144), SITE(120582)), x_81613), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t181763 = P16_81610; ({ const Value t181764[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t181765[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_81611, undefined, t181765, uint32_t(1)); })}; invoke(t181763, NM(84), SITE(120583), t181764, uint32_t(5)); }); });
(void)({ const Value t181766 = P16_81610; ({ const Value t181767[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t181768[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_81611, undefined, t181768, uint32_t(1)); }), Value(true)}; invoke(t181766, NM(267), SITE(120584), t181767, uint32_t(5)); }); });
(void)({ const Value t181769 = P16_81610; ({ const Value t181770[] = {TX(8747), Value(30.0), Value(1.6), Value(1.3), ({ const Value t181771 = K_81607; ({ const Value t181772[] = {({ const Value t181773 = K_81607; ({ const Value t181774[] = {({ const Value t181775 = mat5_81611; ({ const Value t181776[] = {G.WHITE23_3185}; invoke(t181775, NM(1666), SITE(120585), t181776, uint32_t(1)); }); }), G.MINT2_3191, Value((0.7 * num(k_81612)))}; invoke(t181773, NM(269), SITE(120586), t181774, uint32_t(3)); }); }), Value(0.95)}; invoke(t181771, NM(268), SITE(120587), t181772, uint32_t(2)); }); })}; invoke(t181769, NM(39), SITE(120588), t181770, uint32_t(5)); }); });
(void)({ const Value t181777[] = {K_81607, add(get(i_81608, NM(78), SITE(120589)), Value(24.0)), Value((num(get(i_81608, NM(146), SITE(120590))) - 2.0)), made(SHAPE(1941), {Value((-1.0)), TX(968), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_3205, undefined, t181777, uint32_t(4)); });
return undefined;
}
// shape7 98065
Value w13530(const Call& c) { (void)c;     Value k_82221 = c[0]; Value f3_82222 = c[1]; Value t182935 = c[2]; if (t182935.undef()) t182935 = Value(6.0); Value n3_82223 = t182935; 
return Value(function(w13531, "", 3, {n3_82223, f3_82222}, 2));
}
// function 99285
Value w13593(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82515 = c.fn->held_()[0]; const Value P16_82516 = c.fn->held_()[1]; const Value G17_82519 = c.fn->held_()[2]; const double n3_82522 = num(c.fn->held_()[3]); const Value X_82520 = c.fn->held_()[4];   
return ({ const Value t183421[] = {K_82515, P16_82516, Value((num(G17_82519) * 0.5)), Value((num(G17_82519) * 0.5)), Value((n3_82522 + 1.0)), X_82520}; call(G.townhouse2_3346, undefined, t183421, uint32_t(6)); });
}
// sawmill 101098
Value w13661(const Call& c) { Globals& G = *now_; (void)c;     Value K_82973 = c[0]; Value i_82974 = c[1]; Value T5_82975 = c[2]; 
Value P16_82976 = ({ const Value t184461[] = {K_82973, T5_82975}; call(G.at7_3368, undefined, t184461, uint32_t(2)); }); Value f3_82977 = ({ const Value t184462[] = {K_82973}; call(G.near6_2529, undefined, t184462, uint32_t(1)); }); Value s2_82978 = get(i_82974, NM(144), SITE(121974));
(void)({ const Value t184463 = P16_82976; ({ const Value t184464[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t184465[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_82977, undefined, t184465, uint32_t(1)); })}; invoke(t184463, NM(84), SITE(121975), t184464, uint32_t(5)); }); });
(void)({ const Value t184466 = P16_82976; ({ const Value t184467[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t184468[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_82977, undefined, t184468, uint32_t(1)); })}; invoke(t184466, NM(84), SITE(121976), t184467, uint32_t(5)); }); });
(void)({ const Value t184469 = P16_82976; ({ const Value t184470[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t184471[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_82977, undefined, t184471, uint32_t(1)); })}; invoke(t184469, NM(280), SITE(121977), t184470, uint32_t(2)); }); });
{ double j_82979 = 0.0;
for (; (j_82979 < 3.0); (j_82979 = (j_82979 + 1.0))) {
{
double a2_82980 = ((-26.0) + (j_82979 * 5.2));
{ double y_82981 = 0.0;
for (; (y_82981 < 4.0); (y_82981 = (y_82981 + 1.0))) {
{ double e_82982 = 0.0;
for (; ({ double t184475 = e_82982; (t184475 < (5.0 - y_82981)); }); (e_82982 = (e_82982 + 1.0))) {
(void)({ const Value t184476 = P16_82976; ({ const Value t184477[] = {Value(({ double t184478 = (a2_82980 + (e_82982 * 0.92)); (t184478 + (y_82981 * 0.46)); })), Value((0.46 + (y_82981 * 0.8))), Value(0.45), ({ const Value t184479[] = {({ const Value t184480 = K_82973; ({ const Value t184481[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t184482[] = {s2_82978, Value(j_82979), Value(({ double t184483 = (y_82981 * 5.0); (t184483 + e_82982); }))}; call(G.hash_260, undefined, t184482, uint32_t(3)); })}; invoke(t184480, NM(269), SITE(121978), t184481, uint32_t(3)); }); })}; call(f3_82977, undefined, t184479, uint32_t(1)); })}; invoke(t184476, NM(267), SITE(121979), t184477, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_82983 = 0.0;
for (; (e_82983 < 4.0); (e_82983 = (e_82983 + 1.0))) {
{
double a2_82984 = (14.5 + (e_82983 * 3.4));
(void)({ const Value t184485 = P16_82976; ({ const Value t184486[] = {Value(a2_82984), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t184487 = T5_82975; ({ const Value t184488[] = {Value(e_82983)}; invoke(t184487, NM(165), SITE(121980), t184488, uint32_t(1)); }); })), ({ const Value t184489[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_82977, undefined, t184489, uint32_t(1)); })}; invoke(t184485, NM(84), SITE(121981), t184486, uint32_t(5)); }); });
(void)({ const Value t184490 = P16_82976; ({ const Value t184491[] = {({ const Value t184492 = global(NM(181), SITE(121982)); ({ const Value t184493[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13662, "", 2, {Value(a2_82984)}, 2))}; invoke(t184492, NM(139), SITE(121983), t184493, uint32_t(2)); }); }), ({ const Value t184494[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_82977, undefined, t184494, uint32_t(1)); }), Value(0.8)}; invoke(t184490, NM(281), SITE(121984), t184491, uint32_t(3)); }); });
}
} }
(void)({ const Value t184495[] = {K_82973, add(get(i_82974, NM(78), SITE(121985)), Value(4.0)), Value((num(get(i_82974, NM(146), SITE(121986))) - 3.0)), TX(2434), Value(1.0), s2_82978}; call(G.park3_3371, undefined, t184495, uint32_t(6)); });
(void)({ const Value t184496[] = {K_82973, P16_82976, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_82978}; call(G.steam_3310, undefined, t184496, uint32_t(8)); });
return undefined;
}
// dango 102539
Value w13802(const Call& c) { Globals& G = *now_; (void)c;     Value K_83952 = c[0]; Value q2_83953 = c[1]; Value T5_83954 = c[2]; 
Value P16_83955 = ({ const Value t187355[] = {K_83952, T5_83954}; call(G.at8_3407, undefined, t187355, uint32_t(2)); }); Value f3_83956 = ({ const Value t187356[] = {K_83952}; call(G.near6_2529, undefined, t187356, uint32_t(1)); });
(void)({ const Value t187357 = T5_83954; ({ const Value t187358[] = {get(T5_83954, NM(7), SITE(123534)), get(T5_83954, NM(8), SITE(123535)), Value(1.8)}; invoke(t187357, NM(346), SITE(123536), t187358, uint32_t(3)); }); });
(void)({ const Value t187359[] = {K_83952, P16_83955, Value(2.8), ({ Value t187361 = listed({TX(8822), TX(8877), TX(8878), TX(2367)}); element(t187361, ({ const Value t187360[] = {get(q2_83953, NM(148), SITE(123537)), Value(4.0)}; call(G.mod2_3315, undefined, t187360, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_83953, NM(148), SITE(123538))}; call(G.stand4_3414, undefined, t187359, uint32_t(7)); });
(void)({ const Value t187362 = P16_83955; ({ const Value t187363[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t187364[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_83956, undefined, t187364, uint32_t(1)); })}; invoke(t187362, NM(84), SITE(123539), t187363, uint32_t(5)); }); });
(void)({ double t187365 = (num(get(q2_83953, NM(78), SITE(123540))) - 0.5); Value t187366 = add(get(q2_83953, NM(146), SITE(123541)), Value(0.3)); Value t187367 = get(q2_83953, NM(148), SITE(123542)); f3783(K_83952, Value(t187365), t187366, t187367, made(SHAPE(1985), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t187368 = K_83952; ({ const Value t187369[] = {add(get(q2_83953, NM(78), SITE(123543)), Value(2.3)), Value((num(get(q2_83953, NM(146), SITE(123544))) - 0.1)), ({ Obj* t187370 = object(3); copyInto(t187370, ({ const Value t187371 = K_83952; ({ const Value t187372[] = {add(get(q2_83953, NM(148), SITE(123545)), Value(2.0))}; invoke(t187371, NM(384), SITE(123546), t187372, uint32_t(1)); }); })); t187370->put(NM(151), TX(1214)); t187370->put(NM(152), Value(1.0)); Value{t187370}; })}; invoke(t187368, NM(164), SITE(123547), t187369, uint32_t(3)); }); });
Value c2_83957 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t187373 = P16_83955; ({ const Value t187374[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t187375[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83956, undefined, t187375, uint32_t(1)); }), Value(1.3)}; invoke(t187373, NM(281), SITE(123548), t187374, uint32_t(3)); }); });
(void)({ const Value t187376 = P16_83955; ({ const Value t187377[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t187378[] = {element(c2_83957, 0.0)}; call(f3_83956, undefined, t187378, uint32_t(1)); })}; invoke(t187376, NM(280), SITE(123549), t187377, uint32_t(2)); }); });
return undefined;
}
// function 103468
Value w13906(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_84506 = c.fn->held_()[0]; const Value X_84502 = c.fn->held_()[1];  Value q2_84513 = c[0]; 
return ({ const Value t188662[] = {({ const Value t188663[] = {sd_84506, Value(610.0), Value((num(add(X_84502, q2_84513)) / 1300.0))}; call(G.noise_261, undefined, t188663, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_259, undefined, t188662, uint32_t(3)); });
}
// draw4 104391
Value w13957(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value at15_84666 = c.fn->held_()[0]; const Value draw__84679 = c.fn->held_()[1];  Value K_84710 = c[0]; 
if (truthy(({ const Value t189037 = get(at15_84666, NM(3169), SITE(124507)); !truthy(t189037) ? t189037 : Value((less(get(get(K_84710, NM(198), SITE(124508)), NM(230), SITE(124509)), Value(0.01), 1) || equal(get(get(get(self, NM(4), SITE(124510)), NM(79), SITE(124511)), NM(50), SITE(124512)), TX(82)))); }))) {
(void)({ Value t189038 = get(K_84710, NM(167), SITE(124513)); f107(t189038, Value(function(w13958, "", 0, {draw__84679, K_84710}, 2))); });
} else {
(void)({ const Value t189039[] = {K_84710}; call(draw__84679, undefined, t189039, uint32_t(1)); });
}
return undefined;
}
// grow 104608
Value w13985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t189227 = c[0]; if (t189227.undef()) t189227 = Value(3.0); Value most2_84816 = t189227; 
double n3_84817 = 0.0;
while (truthy(({ const Value t189228 = lengthOf(get(self, NM(3166), SITE(124684)), SITE(124685)); !truthy(t189228) ? t189228 : Value(less(Value(n3_84817), most2_84816, 0)); }))) {
{
Value q2_84818 = ({ const Value t189229 = get(self, NM(3166), SITE(124686)); invoke(t189229, NM(277), SITE(124687), nullptr, uint32_t(0)); });
(void)({ const Value t189230 = self; ({ const Value t189231[] = {q2_84818}; invoke(t189230, NM(767), SITE(124688), t189231, uint32_t(1)); }); });
(n3_84817 = (n3_84817 + 1.0));
}
}
if (truthy(n3_84817)) {
(void)({ const Value t189232 = get(self, NM(344), SITE(124689)); ({ const Value t189233[] = {get(self, NM(2707), SITE(124690))}; invoke(t189232, NM(3174), SITE(124691), t189233, uint32_t(1)); }); });
}
return Value(n3_84817);
}
// HOME3 104951
Value w14009(const Call& c) { (void)c;     Value z_84893 = c[0]; Value i_84894 = c[1]; 
return Value((((num(i_84894) * 30.0) * num(z_84893)) / 600.0));
}
// spread2 105550
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84974 = c[0]; Value p_84975 = c[1]; Value o_84976 = c[2]; Value step4_84977 = c[3]; Value f3_84978 = c[4]; 
Value b_84979 = ({ const Value t189452[] = {p_84975, o_84976}; call(G.bow2_3494, undefined, t189452, uint32_t(2)); });
return Value(Jmax(0.2, ({ double t189456 = ({ Value t189455 = ({ Value t189453 = element(f3_84978, 0.0); add(t189453, Value((num(element(f3_84978, 2.0)) * num(b_84979)))); }); Jhypot(num(t189455), num(({ Value t189454 = element(f3_84978, 1.0); add(t189454, Value((num(element(f3_84978, 3.0)) * num(b_84979)))); }))); }); (t189456 / (2.0 * num(step4_84977))); })));
}
// function 106134
Value w14086(const Call& c) { (void)c;   const Value y_85311 = c.fn->held_()[0];   
return y_85311;
}
// about2 106682
double f14121(Value i_85492, Value G17_85479) { 
Value a2_85493 = Value(0.0); double n4_85494 = 0.0;
{ double e_85495 = (-8.0);
for (; (e_85495 <= 8.0); (e_85495 = (e_85495 + 1.0))) {
if (({ Value t190257 = element(G17_85479, add(i_85492, Value(e_85495))); !equal(t190257, ({ 0.0; undefined; })); })) {
{
(void)(a2_85493 = ({ Value t190258 = a2_85493; add(t190258, element(G17_85479, add(i_85492, Value(e_85495)))); }));
(n4_85494 = (n4_85494 + 1.0));
}
}
} }
return ({ Value t190259 = a2_85493; (num(t190259) / n4_85494); });
}
// function 107845
Value w14179(const Call& c) { (void)c;     Value q2_85849 = c[0]; 
return listed({element(q2_85849, 0.0), ({ const Value t190670 = ({ const Value t190668 = ({ const Value t190666 = q2_85849; ({ const Value t190667[] = {Value(2.0)}; invoke(t190666, NM(237), SITE(125580), t190667, uint32_t(1)); }); }); ({ const Value t190669[] = {TX(249)}; invoke(t190668, NM(20), SITE(125581), t190669, uint32_t(1)); }); }); ({ const Value t190671[] = {Value(function(w14180, "", 1, {}, 2))}; invoke(t190670, NM(16), SITE(125582), t190671, uint32_t(1)); }); })});
}
// paint 110219
Value w14358(const Call& c) { (void)c;   const Value K_86962 = c.fn->held_()[0]; const Value B13_86989 = c.fn->held_()[1]; const Value kind3_86979 = c.fn->held_()[2]; const Value v_86974 = c.fn->held_()[3]; const Value o_86982 = c.fn->held_()[4];   
(void)({ const double t193525 = 1.0; set(get(K_86962, NM(167), SITE(127013)), NM(30), Value(t193525), SITE(127014)); t193525; });
if (truthy(B13_86989)) { (void)({ const Value t193526 = K_86962; ({ const Value t193527[] = {kind3_86979, get(K_86962, NM(78), SITE(127015)), get(v_86974, NM(146), SITE(127016)), o_86982}; invoke(t193526, NM(1090), SITE(127017), t193527, uint32_t(4)); }); });
 } else { (void)({ const Value t193528 = K_86962; ({ const Value t193529[] = {get(K_86962, NM(78), SITE(127018)), get(v_86974, NM(146), SITE(127019)), o_86982}; invoke(t193528, NM(164), SITE(127020), t193529, uint32_t(3)); }); });
 }
return undefined;
}
// function 111093
Value w14436(const Call& c) { (void)c;   const Value s2_87302 = c.fn->held_()[0];  Value q2_87306 = c[0]; 
return Value(((!truthy(get(q2_87306, NM(77), SITE(127443))) && less(s2_87302, get(q2_87306, NM(78), SITE(127444)), 1)) && less(s2_87302, get(q2_87306, NM(76), SITE(127445)), 0)));
}
// o 111697
Value w14573(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88065 = c.fn->held_()[0]; const Value z_88067 = c.fn->held_()[1];  Value f3_88081 = c[0]; 
return ({ const Value t195239 = self; ({ const Value t195240[] = {get(Q6_88065, NM(123), SITE(128087)), f3_88081, z_88067}; invoke(t195239, NM(426), SITE(128088), t195240, uint32_t(3)); }); });
}
// put7 112212
Value w14690(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D10_88604 = c.fn->held_()[0]; const Value V5_88600 = c.fn->held_()[1];  Value key7_88614 = c[0]; Value A3_88615 = c[1]; Value B13_88616 = c[2]; Value C6_88617 = c[3]; Value E2_88618 = c[4]; Value t195997 = c[5]; if (t195997.undef()) t195997 = Value(1.0); Value sh3_88619 = t195997; Value t195998 = c[6]; if (t195998.undef()) t195998 = Value((-1.0)); Value m0_88620 = t195998; Value t195999 = c[7]; if (t195999.undef()) t195999 = Value(1.0); Value m1_88621 = t195999; 
Value d_88622 = ({ const Value t196000 = D10_88604; ({ const Value t196001[] = {key7_88614}; invoke(t196000, NM(203), SITE(128792), t196001, uint32_t(1)); }); });
if (({ Value t196005 = ({ Value t196003; t196003 = ({ const Value t196004 = d_88622; if (t196004.none()) goto L196002; get(t196004, NM(7), SITE(128793)); }); L196002: t196003; }); equal(t196005, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_88623 = ({ Value t196006 = add(get(d_88622, NM(7), SITE(128794)), Value(0.5)); (num(t196006) / num(get(self, NM(3227), SITE(128795)))); }); double u1_88624 = ({ double t196008 = (num(({ Value t196007 = get(d_88622, NM(7), SITE(128796)); add(t196007, get(d_88622, NM(927), SITE(128797))); })) - 0.5); (t196008 / num(get(self, NM(3227), SITE(128798)))); }); double v0_88625 = ({ double t196010 = (num(({ Value t196009 = get(d_88622, NM(8), SITE(128799)); add(t196009, get(d_88622, NM(227), SITE(128800))); })) - 0.5); (t196010 / num(get(self, NM(3228), SITE(128801)))); }); double v1_88626 = ({ Value t196011 = add(get(d_88622, NM(8), SITE(128802)), Value(0.5)); (num(t196011) / num(get(self, NM(3228), SITE(128803)))); });
for (Walk t196012(listed({listed({A3_88615, m0_88620, Value(v0_88625)}), listed({B13_88616, m1_88621, Value(v0_88625)}), listed({C6_88617, m1_88621, Value(v1_88626)}), listed({A3_88615, m0_88620, Value(v0_88625)}), listed({C6_88617, m1_88621, Value(v1_88626)}), listed({E2_88618, m0_88620, Value(v1_88626)})})); t196012.next();) { const Value t196013 = listOf(t196012.now()); Value p_88629 = element(t196013, 0.0); Value u_88630 = element(t196013, 1.0); Value v_88631 = element(t196013, 2.0);
(void)({ const Value t196014 = V5_88600; ({ const Value t196015[] = {element(p_88629, 0.0), element(p_88629, 1.0), element(p_88629, 2.0), Value(f14691(u_88630, u0_88623, u1_88624)), v_88631, Value(0.0), sh3_88619}; invoke(t196014, NM(2), SITE(128804), t196015, uint32_t(7)); }); });
}
return undefined;
}
// function 116533
Value w14969(const Call& c) { (void)c;     Value q2_89840 = c[0]; 
return get(q2_89840, NM(209), SITE(131003));
}
// function 116659
Value w14984(const Call& c) { (void)c;   const Value sh3_89931 = c.fn->held_()[0];  Value v_89934 = c[0]; 
return Value((num(v_89934) * num(sh3_89931)));
}
// o 117043
Value w15069(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to2_90274 = c.fn->held_()[0]; const Value side7_90257 = c.fn->held_()[1];  Value p_90285 = c[0]; 
double u_90286 = 0.0;
for (Walk t199493(to2_90274); t199493.next();) { Value i_90287 = t199493.now();
(void)(u_90286 = ({ double t199499 = u_90286; Jmax(t199499, (1.0 - num(({ const Value t199494[] = {Value((({ Value t199498 = get(p_90285, NM(78), SITE(131596)); less(t199498, get(i_90287, NM(78), SITE(131597)), 0); }) ? ({ Value t199495 = get(i_90287, NM(78), SITE(131590)); (num(t199495) - num(get(p_90285, NM(78), SITE(131591)))); }) : (({ Value t199497 = get(p_90285, NM(78), SITE(131594)); less(t199497, get(i_90287, NM(76), SITE(131595)), 1); }) ? ({ Value t199496 = get(p_90285, NM(78), SITE(131592)); (num(t199496) - num(get(i_90287, NM(76), SITE(131593)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t199494, uint32_t(3)); })))); }));
}
return Value((num(side7_90257) * num(({ Value t199506 = (less(side7_90257, Value(0.0), 0) ? get(p_90285, NM(1700), SITE(131598)) : get(p_90285, NM(1716), SITE(131599))); add(t199506, ({ const Value t199500[] = {({ const Value t199501[] = {({ const Value t199503 = p_90285; Value t199502 = get(t199503, NM(730), SITE(131600)); if (!truthy(t199502)) { t199502 = ({ const Value t199504 = get(self, NM(4), SITE(131602)); ({ const Value t199505[] = {get(p_90285, NM(78), SITE(131603))}; invoke(t199504, NM(154), SITE(131604), t199505, uint32_t(1)); }); }); set(t199503, NM(730), t199502, SITE(131601)); } t199502; }), side7_90257}; call(G.railOff_1348, undefined, t199501, uint32_t(2)); }), Value(0.24), Value(u_90286)}; call(G.mix3_257, undefined, t199500, uint32_t(3)); })); }))));
}
// stamp 117375
Value w15120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90660 = c[0]; Value out10_90661 = c[1]; Value t200109 = c[2]; if (t200109.undef()) t200109 = Value(2.0); Value level2_90662 = t200109; 
Value slope2_90663 = (equal(get(i_90660, NM(57), SITE(132170)), TX(365)) ? Value(function(w15121, "", 1, {i_90660, self}, 2)) : (equal(get(i_90660, NM(57), SITE(132169)), TX(2062)) ? Value(function(w15122, "", 1, {i_90660, self}, 2)) : null)); Value f3_90664 = element(element(G.LEVELS2_3981, level2_90662), 1.0); Value old3_90666 = get(i_90660, NM(1732), SITE(132171)); Value opt_90667 = made(SHAPE(2096), {get(self, NM(363), SITE(132172)), (truthy(get(i_90660, NM(96), SITE(132174))) ? null : get(i_90660, NM(84), SITE(132173))), Value((!!truthy(get(i_90660, NM(414), SITE(132175))) && !truthy(get(i_90660, NM(96), SITE(132176))))), ({ const bool t200117 = !truthy(get(i_90660, NM(414), SITE(132177))); !t200117 ? Value(t200117) : ((equal(get(i_90660, NM(57), SITE(132191)), TX(365)) || equal(get(i_90660, NM(57), SITE(132192)), TX(2062))) ? ({ const Value t200110[] = {get(i_90660, NM(57), SITE(132178)), slope2_90663}; call(G.read3_3847, undefined, t200110, uint32_t(2)); }) : ((equal(get(i_90660, NM(57), SITE(132189)), TX(1484)) || equal(get(i_90660, NM(57), SITE(132190)), TX(1005))) ? ({ const Value t200111[] = {get(i_90660, NM(57), SITE(132179))}; call(G.read3_3847, undefined, t200111, uint32_t(1)); }) : (equal(get(i_90660, NM(57), SITE(132188)), TX(4273)) ? ({ const Value t200112[] = {get(get(i_90660, NM(730), SITE(132180)), NM(124), SITE(132181))}; call(G.read3_3847, undefined, t200112, uint32_t(1)); }) : (truthy(({ const bool t200116 = equal(get(i_90660, NM(57), SITE(132184)), TX(9016)); !t200116 ? Value(t200116) : ({ const Value t200114 = G.HUTS_3609; ({ const Value t200115[] = {get(get(i_90660, NM(730), SITE(132185)), NM(65), SITE(132186))}; invoke(t200114, NM(58), SITE(132187), t200115, uint32_t(1)); }); }); })) ? ({ const Value t200113[] = {get(get(i_90660, NM(730), SITE(132182)), NM(65), SITE(132183))}; call(G.read3_3847, undefined, t200113, uint32_t(1)); }) : null)))); })});
(void)({ const bool t200118 = true; set(i_90660, NM(1007), Value(t200118), SITE(132193)); t200118; });
(void)({ const Value t200119 = level2_90662; set(i_90660, NM(454), t200119, SITE(132194)); t200119; });
(void)({ const bool t200120 = false; set(i_90660, NM(96), Value(t200120), SITE(132195)); t200120; });
Value w_90668 = get(self, NM(4), SITE(132196)); Value st4_90669 = get(self, NM(159), SITE(132197)); Value paint4_90670 = Value(function(w15124, "paint4", 2, {st4_90669, i_90660, opt_90667, f3_90664, old3_90666}, 2));
Value m0_90671 = get(i_90660, NM(270), SITE(132198)); Value g0_90672 = get(i_90660, NM(288), SITE(132199)); Value c0_90673 = get(i_90660, NM(590), SITE(132200)); Value h0_90674 = get(i_90660, NM(478), SITE(132201));
(void)({ const Value t200124 = ({ const Value t200123 = ({ const Value t200122 = ({ const Value t200121 = null; set(i_90660, NM(478), t200121, SITE(132202)); t200121; }); set(i_90660, NM(590), t200122, SITE(132203)); t200122; }); set(i_90660, NM(288), t200123, SITE(132204)); t200123; }); set(i_90660, NM(270), t200124, SITE(132205)); t200124; });
{ Finally fin_200125([&] {
(void)({ const Value t200126 = get(self, NM(344), SITE(132206)); ({ const Value t200127[] = {m0_90671}; invoke(t200126, NM(504), SITE(132207), t200127, uint32_t(1)); }); });
(void)({ const Value t200128 = get(self, NM(344), SITE(132208)); ({ const Value t200129[] = {g0_90672}; invoke(t200128, NM(504), SITE(132209), t200129, uint32_t(1)); }); });
(void)({ const Value t200130 = get(self, NM(344), SITE(132210)); ({ const Value t200131[] = {c0_90673}; invoke(t200130, NM(504), SITE(132211), t200131, uint32_t(1)); }); });
(void)({ const Value t200132 = get(self, NM(344), SITE(132212)); ({ const Value t200133[] = {h0_90674}; invoke(t200132, NM(504), SITE(132213), t200133, uint32_t(1)); }); });
});
try {
if (equal(get(i_90660, NM(57), SITE(132214)), TX(1001))) {
{
Value c3_90693 = ({ Value t200135 = get(i_90660, NM(39), SITE(132215)); f4546(t200135, get(i_90660, NM(32), SITE(132216))); }); Value t_90694 = ({ const Value t200136 = get(self, NM(344), SITE(132217)); ({ const Value t200137[] = {Value(256.0), Value(128.0)}; invoke(t200136, NM(1361), SITE(132218), t200137, uint32_t(2)); }); });
(void)({ const Value t200138 = get(self, NM(344), SITE(132219)); ({ const Value t200139[] = {t_90694, c3_90693}; invoke(t200138, NM(188), SITE(132220), t200139, uint32_t(2)); }); });
(void)({ const Value t200140 = made(SHAPE(2097), {t_90694, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w15125, "free", 0, {t_90694, self}, 2))}); set(i_90660, NM(1732), t200140, SITE(132221)); t200140; });
Value p2_90695 = ({ const Value t200141 = self; ({ const Value t200142[] = {get(i_90660, NM(122), SITE(132222)), out10_90661}; invoke(t200141, NM(200), SITE(132223), t200142, uint32_t(2)); }); });
(void)({ const Value t200143 = self; ({ const Value t200144[] = {i_90660, out10_90661, p2_90695, (less(get(i_90660, NM(123), SITE(132226)), Value(0.0), 0) ? Value(((-num(get(p2_90695, NM(1700), SITE(132224)))) - 1.3)) : add(get(p2_90695, NM(1701), SITE(132225)), Value(1.3))), get(p2_90695, NM(227), SITE(132227))}; invoke(t200143, NM(796), SITE(132228), t200144, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_90660, NM(57), SITE(132229)), TX(1575))) {
{
Value Q7_90696 = ({ const Value t200145 = w_90668; ({ const Value t200146[] = {get(i_90660, NM(122), SITE(132230))}; invoke(t200145, NM(154), SITE(132231), t200146, uint32_t(1)); }); }); Value z_90697 = ({ Value t200151 = ({ const Value t200147[] = {Q7_90696}; call(G.farOf_275, undefined, t200147, uint32_t(1)); }); add(t200151, ({ const Value t200148[] = {Q7_90696, Value((-1.0)), ({ const Value t200149 = get(self, NM(123), SITE(132232)); ({ const Value t200150[] = {get(i_90660, NM(122), SITE(132233)), Value((-1.0))}; invoke(t200149, NM(539), SITE(132234), t200150, uint32_t(2)); }); })}; call(G.signOff_1350, undefined, t200148, uint32_t(3)); })); }); Value H7_90698 = ({ const Value t200152 = w_90668; ({ const Value t200153[] = {get(i_90660, NM(122), SITE(132235))}; invoke(t200152, NM(42), SITE(132236), t200153, uint32_t(1)); }); });
(void)({ const Value t200155 = ({ Value t200154 = made(SHAPE(2098), {get(i_90660, NM(122), SITE(132237)), z_90697, H7_90698, Value(15.0), Value(5.0), Value(256.0)}); f15124(t200154, Value(function(w15126, "", 1, {i_90660}, 2)), st4_90669, i_90660, opt_90667, f3_90664, old3_90666); }); set(i_90660, NM(1732), t200155, SITE(132238)); t200155; });
if (!truthy(get(i_90660, NM(1732), SITE(132239)))) {
return undefined;
}
Value p2_90699 = ({ const Value t200156 = self; ({ const Value t200157[] = {get(i_90660, NM(122), SITE(132240)), out10_90661}; invoke(t200156, NM(200), SITE(132241), t200157, uint32_t(2)); }); }); Value o_90700 = ({ const Value t200158 = self; ({ const Value t200159[] = {get(i_90660, NM(122), SITE(132242)), p2_90699, get(get(i_90660, NM(1732), SITE(132243)), NM(260), SITE(132244)), ({ const Value t200160[] = {Q7_90696, Value(1.0), ({ const Value t200161 = get(self, NM(123), SITE(132245)); ({ const Value t200162[] = {get(i_90660, NM(122), SITE(132246)), Value(1.0)}; invoke(t200161, NM(539), SITE(132247), t200162, uint32_t(2)); }); })}; call(G.signOff_1350, undefined, t200160, uint32_t(3)); }), out10_90661}; invoke(t200158, NM(3296), SITE(132248), t200159, uint32_t(5)); }); });
if (truthy(({ const bool t200164 = !truthy(get(self, NM(356), SITE(132249))); !t200164 ? Value(t200164) : ({ const Value t200163[] = {w_90668, get(i_90660, NM(122), SITE(132250))}; call(G.at9_3552, undefined, t200163, uint32_t(2)); }); }))) {
{
(void)({ const Value t200165 = self; ({ const Value t200166[] = {i_90660, out10_90661, p2_90699, ({ Value t200167 = add(get(p2_90699, NM(1701), SITE(132251)), Value(0.25)); add(t200167, Value(Jmax(0.0, ((-num(get(get(i_90660, NM(1732), SITE(132252)), NM(260), SITE(132253)))) - 0.85)))); }), get(p2_90699, NM(227), SITE(132254)), Value(false), Value((-0.7))}; invoke(t200165, NM(796), SITE(132255), t200166, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t200168 = self; ({ const Value t200169[] = {i_90660, out10_90661, p2_90699, o_90700, get(p2_90699, NM(227), SITE(132256)), Value(false), Value(({ Value t200176 = ({ const Value t200170 = self; ({ const Value t200171[] = {p2_90699, add(o_90700, get(get(i_90660, NM(1732), SITE(132257)), NM(260), SITE(132258)))}; invoke(t200170, NM(2247), SITE(132259), t200171, uint32_t(2)); }); }); Value t200177 = ({ const Value t200172 = self; ({ const Value t200173[] = {p2_90699, o_90700}; invoke(t200172, NM(2247), SITE(132260), t200173, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t200176)), num(t200177)), num(({ const Value t200174 = self; ({ const Value t200175[] = {p2_90699, add(o_90700, get(get(i_90660, NM(1732), SITE(132261)), NM(261), SITE(132262)))}; invoke(t200174, NM(2247), SITE(132263), t200175, uint32_t(2)); }); }))); }))}; invoke(t200168, NM(796), SITE(132264), t200169, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_90660, NM(57), SITE(132265)), TX(2504))) {
{
(void)({ const Value t200181 = ({ Value t200180 = made(SHAPE(2099), {Value((num(get(get(i_90660, NM(148), SITE(132266)), NM(78), SITE(132267))) - 58.0)), Value(26.3), ({ const Value t200178 = w_90668; ({ const Value t200179[] = {Value((num(get(get(i_90660, NM(148), SITE(132268)), NM(78), SITE(132269))) - 58.0))}; invoke(t200178, NM(42), SITE(132270), t200179, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f15124(t200180, Value(function(w15128, "", 1, {i_90660}, 2)), st4_90669, i_90660, opt_90667, f3_90664, old3_90666); }); set(i_90660, NM(1732), t200181, SITE(132271)); t200181; });
if (!truthy(get(i_90660, NM(1732), SITE(132272)))) {
return undefined;
}
Value p2_90702 = ({ const Value t200182 = self; ({ const Value t200183[] = {get(i_90660, NM(122), SITE(132273)), out10_90661}; invoke(t200182, NM(200), SITE(132274), t200183, uint32_t(2)); }); });
(void)({ const Value t200184 = self; ({ const Value t200185[] = {i_90660, out10_90661, p2_90702, Value(({ Value t200186 = add(get(p2_90702, NM(1701), SITE(132275)), Value(1.4)); (num(t200186) - num(get(get(i_90660, NM(1732), SITE(132276)), NM(260), SITE(132277)))); })), ({ const Value t200187 = self; ({ const Value t200188[] = {p2_90702, Value(1.0), Value(({ Value t200189 = add(get(p2_90702, NM(1701), SITE(132278)), Value(1.4)); (num(t200189) - num(get(get(i_90660, NM(1732), SITE(132279)), NM(260), SITE(132280)))); })), get(i_90660, NM(122), SITE(132281))}; invoke(t200187, NM(1206), SITE(132282), t200188, uint32_t(4)); }); })}; invoke(t200184, NM(796), SITE(132283), t200185, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_90660, NM(57), SITE(132284)), TX(2503))) {
{
(void)({ const Value t200193 = ({ Value t200192 = made(SHAPE(2099), {get(get(i_90660, NM(148), SITE(132285)), NM(78), SITE(132286)), Value(25.0), ({ const Value t200190 = w_90668; ({ const Value t200191[] = {get(get(i_90660, NM(148), SITE(132287)), NM(78), SITE(132288))}; invoke(t200190, NM(42), SITE(132289), t200191, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(512.0), Value(128.0)}); f15124(t200192, Value(function(w15129, "", 1, {i_90660}, 2)), st4_90669, i_90660, opt_90667, f3_90664, old3_90666); }); set(i_90660, NM(1732), t200193, SITE(132290)); t200193; });
if (truthy(get(i_90660, NM(1732), SITE(132291)))) {
(void)({ const Value t200196 = ({ const Value t200194 = get(self, NM(344), SITE(132292)); ({ const Value t200195[] = {TX(2512), f4029(self, i_90660, out10_90661)}; invoke(t200194, NM(1799), SITE(132293), t200195, uint32_t(2)); }); }); set(i_90660, NM(270), t200196, SITE(132294)); t200196; });
}
return undefined;
}
}
if ((equal(get(i_90660, NM(57), SITE(132295)), TX(1484)) || equal(get(i_90660, NM(57), SITE(132296)), TX(1005)))) {
{
bool shop2_90705 = equal(get(i_90660, NM(57), SITE(132297)), TX(1484)); Value H7_90706 = ({ const Value t200197 = w_90668; ({ const Value t200198[] = {get(i_90660, NM(624), SITE(132298))}; invoke(t200197, NM(42), SITE(132299), t200198, uint32_t(1)); }); });
(void)({ const Value t200200 = ({ Value t200199 = made(SHAPE(2100), {get(i_90660, NM(624), SITE(132300)), (shop2_90705 ? Value(25.0) : get(G.WC_1467, NM(146), SITE(132301))), H7_90706, Value(26.0), Value(3.0), Value((shop2_90705 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_90705)}); f15124(t200199, Value(function(w15130, "", 1, {Value(shop2_90705), i_90660, H7_90706}, 2)), st4_90669, i_90660, opt_90667, f3_90664, old3_90666); }); set(i_90660, NM(1732), t200200, SITE(132302)); t200200; });
if ((!truthy(get(i_90660, NM(1732), SITE(132303))) || !truthy(f4410(i_90660, get(i_90660, NM(57), SITE(132304)), undefined)))) {
return undefined;
}
if (shop2_90705) {
(void)({ const Value t200202 = ({ const Value t200201[] = {get(get(w_90668, NM(79), SITE(132305)), NM(50), SITE(132306)), get(i_90660, NM(148), SITE(132307)), get(i_90660, NM(624), SITE(132308)), Value(G.SHOP2_3758)}; call(G.flanks2_3601, undefined, t200201, uint32_t(4)); }); set(i_90660, NM(1797), t200202, SITE(132309)); t200202; });
}
(void)({ const Value t200204 = i_90660; Value t200203 = get(t200204, NM(1074), SITE(132310)); if (!truthy(t200203)) { t200203 = ({ Value t200207 = get(i_90660, NM(624), SITE(132312)); Value t200208 = (shop2_90705 ? Value(G.SHOP2_3758) : get(G.WC_1467, NM(146), SITE(132313))); Value t200209 = listed({(shop2_90705 ? ({ const Value t200205[] = {w_90668, get(i_90660, NM(148), SITE(132314))}; call(G.doorOf_1454, undefined, t200205, uint32_t(2)); }) : Value(({ Value t200206 = get(G.WC_1467, NM(1008), SITE(132315)); (num(t200206) - num(get(G.WC_1467, NM(624), SITE(132316)))); })))}); f4440(self, i_90660, out10_90661, t200207, t200208, (shop2_90705 ? 1.0 : (-1.0)), t200209, get(i_90660, NM(149), SITE(132317))); }); set(t200204, NM(1074), t200203, SITE(132311)); } t200203; });
(void)f4455(self, i_90660, out10_90661, get(i_90660, NM(1074), SITE(132318)));
return undefined;
}
}
if (equal(get(i_90660, NM(57), SITE(132319)), TX(365))) {
{
Value H7_90708 = ({ const Value t200210 = get(self, NM(3177), SITE(132320)); ({ const Value t200211[] = {get(i_90660, NM(1843), SITE(132321)), get(i_90660, NM(146), SITE(132322))}; invoke(t200210, NM(54), SITE(132323), t200211, uint32_t(2)); }); });
(void)({ const Value t200213 = ({ Value t200212 = made(SHAPE(2101), {get(i_90660, NM(1843), SITE(132324)), get(i_90660, NM(146), SITE(132325)), H7_90708, Value(2.2), Value((less(get(i_90660, NM(146), SITE(132326)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_90660, NM(146), SITE(132328)), Value(240.0), 0) && less(get(i_90660, NM(460), SITE(132329)), Value(120.0), 0)) ? 512.0 : (less(get(i_90660, NM(146), SITE(132327)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_90660, NM(927), SITE(132330)), Value(0.5)), get(i_90660, NM(460), SITE(132331)), Value((less(get(i_90660, NM(146), SITE(132334)), Value(200.0), 0) ? 4.0 : (less(get(i_90660, NM(146), SITE(132333)), Value(300.0), 0) ? 2.4 : (less(get(i_90660, NM(146), SITE(132332)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_90660, NM(146), SITE(132335)), Value(600.0), 0))}); f15124(t200212, Value(function(w15131, "", 1, {i_90660}, 2)), st4_90669, i_90660, opt_90667, f3_90664, old3_90666); }); set(i_90660, NM(1732), t200213, SITE(132336)); t200213; });
if (!truthy(get(i_90660, NM(1732), SITE(132337)))) {
return undefined;
}
Value solid3_90709 = ({ const bool t200214 = less(get(i_90660, NM(146), SITE(132338)), Value(600.0), 0); !t200214 ? Value(t200214) : f4410(i_90660, TX(365), slope2_90663); });
(void)({ const Value t200215 = self; ({ const Value t200216[] = {i_90660, out10_90661, H7_90708, solid3_90709}; invoke(t200215, NM(3297), SITE(132339), t200216, uint32_t(4)); }); });
if (truthy(solid3_90709)) {
(void)f4455(self, i_90660, out10_90661, ({ const Value t200218 = i_90660; Value t200217 = get(t200218, NM(1074), SITE(132340)); if (!truthy(t200217)) { t200217 = ({ Value t200219 = get(i_90660, NM(927), SITE(132342)); Value t200220 = Value(function(w15132, "", 0, {i_90660}, 2)); Value t200221 = Value(function(w15133, "", 3, {i_90660, self}, 2)); f4430(self, i_90660, out10_90661, t200219, t200220, t200221, Value(function(w15134, "", 1, {i_90660, H7_90708, self}, 2))); }); set(t200218, NM(1074), t200217, SITE(132341)); } t200217; }));
}
return undefined;
}
}
if (equal(get(i_90660, NM(57), SITE(132343)), TX(1003))) {
{
(void)({ const Value t200222 = get(self, NM(356), SITE(132344)); ({ const Value t200223[] = {self, i_90660, out10_90661, paint4_90670}; invoke(t200222, NM(392), SITE(132345), t200223, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_90660, NM(57), SITE(132346)), TX(2062))) {
{
Value X2_90715 = add(get(i_90660, NM(1843), SITE(132347)), Value(25.0)); Value face5_90716 = ({ const Value t200224 = get(i_90660, NM(804), SITE(132348)); truthy(t200224) ? t200224 : get(get(get(st4_90669, NM(4), SITE(132349)), NM(79), SITE(132350)), NM(3298), SITE(132351)); }); Value z_90717 = (truthy(get(i_90660, NM(804), SITE(132359))) ? get(get(i_90660, NM(804), SITE(132352)), NM(146), SITE(132353)) : (truthy(face5_90716) ? ({ const Value t200225 = face5_90716; ({ const Value t200226[] = {({ const Value t200227 = w_90668; ({ const Value t200228[] = {add(X2_90715, Value((truthy(get(i_90660, NM(136), SITE(132356))) ? (num(({ Value t200229 = element(get(i_90660, NM(136), SITE(132354)), 0.0); add(t200229, element(get(i_90660, NM(136), SITE(132355)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t200227, NM(126), SITE(132357), t200228, uint32_t(1)); }); })}; invoke(t200225, NM(146), SITE(132358), t200226, uint32_t(1)); }); }) : Value(60.0))); Value H7_90718 = ({ const Value t200230 = w_90668; ({ const Value t200231[] = {X2_90715}; invoke(t200230, NM(42), SITE(132360), t200231, uint32_t(1)); }); });
(void)({ const Value t200233 = ({ Value t200232 = made(SHAPE(2102), {X2_90715, z_90717, H7_90718, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_90660, NM(1903), SITE(132361)))), Value(25.2), Value(!truthy(get(i_90660, NM(804), SITE(132362)))), Value(!truthy(get(i_90660, NM(804), SITE(132363))))}); f15124(t200232, Value(function(w15135, "", 1, {face5_90716, st4_90669}, 2)), st4_90669, i_90660, opt_90667, f3_90664, old3_90666); }); set(i_90660, NM(1732), t200233, SITE(132364)); t200233; });
if (!truthy(get(i_90660, NM(1732), SITE(132365)))) {
return undefined;
}
if (truthy(get(get(i_90660, NM(1732), SITE(132366)), NM(372), SITE(132367)))) {
(void)({ const Value t200234 = get(get(i_90660, NM(1732), SITE(132368)), NM(372), SITE(132369)); set(i_90660, NM(1903), t200234, SITE(132370)); t200234; });
}
(void)({ Value t200236 = get(i_90660, NM(1732), SITE(132372)); ({ const Value t200235 = get(i_90660, NM(1903), SITE(132371)); set(t200236, NM(372), t200235, SITE(132373)); t200235; }); });
Value solid3_90719 = ({ const bool t200237 = !truthy(get(i_90660, NM(804), SITE(132374))); !t200237 ? Value(t200237) : f4410(i_90660, TX(2062), slope2_90663); });
if ((!truthy(solid3_90719) && !truthy(get(i_90660, NM(804), SITE(132375))))) {
{
(void)({ const Value t200238 = get(i_90660, NM(1732), SITE(132376)); invoke(t200238, NM(504), SITE(132377), nullptr, uint32_t(0)); });
(void)({ const Value t200239 = null; set(i_90660, NM(1732), t200239, SITE(132378)); t200239; });
(void)({ const bool t200240 = true; set(i_90660, NM(1800), Value(t200240), SITE(132379)); t200240; });
return undefined;
}
}
(void)({ const Value t200241 = self; ({ const Value t200242[] = {i_90660, out10_90661, solid3_90719}; invoke(t200241, NM(1420), SITE(132380), t200242, uint32_t(3)); }); });
if (truthy(solid3_90719)) {
{
(void)({ const Value t200244 = i_90660; Value t200243 = get(t200244, NM(1074), SITE(132381)); if (!truthy(t200243)) { t200243 = ({ Value t200245 = Value(function(w15136, "", 1, {i_90660}, 2)); Value t200246 = Value(function(w15137, "", 1, {}, 2)); f4430(self, i_90660, out10_90661, Value(50.0), t200245, t200246, Value(function(w15138, "", 1, {w_90668, X2_90715, H7_90718}, 2))); }); set(t200244, NM(1074), t200243, SITE(132382)); } t200243; });
if (truthy(get(i_90660, NM(136), SITE(132383)))) {
(void)({ Value t200248 = get(i_90660, NM(1074), SITE(132385)); ({ const Value t200247 = get(i_90660, NM(136), SITE(132384)); set(t200248, NM(136), t200247, SITE(132386)); t200247; }); });
}
(void)f4455(self, i_90660, out10_90661, get(i_90660, NM(1074), SITE(132387)));
if (!truthy(get(i_90660, NM(478), SITE(132388)))) {
{
(void)({ const Value t200249 = get(self, NM(344), SITE(132389)); ({ const Value t200250[] = {get(i_90660, NM(270), SITE(132390))}; invoke(t200249, NM(504), SITE(132391), t200250, uint32_t(1)); }); });
(void)({ const Value t200251 = get(self, NM(344), SITE(132392)); ({ const Value t200252[] = {get(i_90660, NM(590), SITE(132393))}; invoke(t200251, NM(504), SITE(132394), t200252, uint32_t(1)); }); });
(void)({ const Value t200253 = get(i_90660, NM(1732), SITE(132395)); invoke(t200253, NM(504), SITE(132396), nullptr, uint32_t(0)); });
(void)({ const Value t200256 = ({ const Value t200255 = ({ const Value t200254 = null; set(i_90660, NM(1732), t200254, SITE(132397)); t200254; }); set(i_90660, NM(590), t200255, SITE(132398)); t200255; }); set(i_90660, NM(270), t200256, SITE(132399)); t200256; });
(void)({ const bool t200257 = true; set(i_90660, NM(1800), Value(t200257), SITE(132400)); t200257; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_90660, NM(57), SITE(132401)), TX(3718))) {
{
Value X2_90724 = add(get(i_90660, NM(1843), SITE(132402)), Value(25.0)); Value G17_90725 = get(i_90660, NM(457), SITE(132403));
(void)({ const Value t200261 = ({ Value t200260 = made(SHAPE(2103), {X2_90724, Value(47.0), ({ const Value t200258 = w_90668; ({ const Value t200259[] = {X2_90724}; invoke(t200258, NM(42), SITE(132404), t200259, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G17_90725) * 1.2))), Value(4.7), Value(17.0)})}); f15124(t200260, Value(function(w15139, "", 1, {st4_90669}, 2)), st4_90669, i_90660, opt_90667, f3_90664, old3_90666); }); set(i_90660, NM(1732), t200261, SITE(132405)); t200261; });
if (truthy(get(i_90660, NM(1732), SITE(132406)))) {
(void)({ const Value t200262 = self; ({ const Value t200263[] = {i_90660, out10_90661}; invoke(t200262, NM(3299), SITE(132407), t200263, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t200267 = (equal(get(i_90660, NM(57), SITE(132408)), TX(9016)) && !truthy(get(i_90660, NM(3295), SITE(132409)))); !t200267 ? Value(t200267) : ({ const Value t200266 = get(get(i_90660, NM(730), SITE(132410)), NM(1426), SITE(132411)); truthy(t200266) ? t200266 : ({ const Value t200264 = G.LIVE3_3724; ({ const Value t200265[] = {get(get(i_90660, NM(730), SITE(132412)), NM(65), SITE(132413))}; invoke(t200264, NM(58), SITE(132414), t200265, uint32_t(1)); }); }); }); }))) {
{
Value q3_90727 = get(i_90660, NM(730), SITE(132415)); Value p2_90728 = ({ const Value t200268 = self; ({ const Value t200269[] = {get(i_90660, NM(122), SITE(132416)), out10_90661}; invoke(t200268, NM(200), SITE(132417), t200269, uint32_t(2)); }); }); Value edge5_90729 = (less(get(i_90660, NM(123), SITE(132420)), Value(0.0), 0) ? get(p2_90728, NM(1700), SITE(132418)) : get(p2_90728, NM(1701), SITE(132419))); Value z0_90730 = (less(get(i_90660, NM(123), SITE(132422)), Value(0.0), 0) ? add(Value(30.0), get(p2_90728, NM(1700), SITE(132421))) : Value(35.6)); double lat2_90731 = ({ Value t200273 = get(i_90660, NM(123), SITE(132423)); (num(t200273) * num(add(edge5_90729, (truthy(get(q3_90727, NM(1426), SITE(132430))) ? get(q3_90727, NM(710), SITE(132424)) : Value(({ double t200272 = (truthy(({ const Value t200270 = get(self, NM(123), SITE(132425)); ({ const Value t200271[] = {get(i_90660, NM(122), SITE(132426)), get(i_90660, NM(123), SITE(132427))}; invoke(t200270, NM(539), SITE(132428), t200271, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t200272, (num(get(q3_90727, NM(146), SITE(132429))) - num(z0_90730))); })))))); }); Value z_90732 = ({ const Value t200274 = self; ({ const Value t200275[] = {p2_90728, Value(lat2_90731)}; invoke(t200274, NM(1709), SITE(132431), t200275, uint32_t(2)); }); }); Value feet4_90733 = Value(array()); Value h4_90734 = ({ const Value t200276 = self; ({ const Value t200277[] = {p2_90728, get(i_90660, NM(123), SITE(132432)), Value(std::fabs(lat2_90731)), get(i_90660, NM(122), SITE(132433))}; invoke(t200276, NM(1206), SITE(132434), t200277, uint32_t(4)); }); });
if ((less(h4_90734, Value((num(get(p2_90728, NM(227), SITE(132435))) - 200.0)), 0) || (less(get(i_90660, NM(123), SITE(132436)), Value(0.0), 0) && !equal(({ const Value t200278 = self; ({ const Value t200279[] = {get(i_90660, NM(122), SITE(132437)), z_90732, h4_90734}; invoke(t200278, NM(1511), SITE(132438), t200279, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t200280 = true; set(i_90660, NM(1800), Value(t200280), SITE(132439)); t200280; });
return undefined;
}
}
{ double k_90735 = (-G.FEET2_3725);
for (; ({ double t200282 = k_90735; (t200282 <= G.FEET2_3725); }); (k_90735 = (k_90735 + 1.0))) {
{
Value X_90736 = ({ Value t200284 = get(i_90660, NM(122), SITE(132440)); add(t200284, Value(({ double t200283 = k_90735; (t200283 * G.STEP10_3726); }))); }); Value P16_90737 = ({ const Value t200285 = self; ({ const Value t200286[] = {X_90736, out10_90661}; invoke(t200285, NM(200), SITE(132441), t200286, uint32_t(2)); }); }); Value e_90738 = (less(get(i_90660, NM(123), SITE(132444)), Value(0.0), 0) ? get(P16_90737, NM(1700), SITE(132442)) : get(P16_90737, NM(1701), SITE(132443)));
{ double j_90739 = (-G.ROWS6_3727);
for (; ({ double t200288 = j_90739; (t200288 <= G.ROWS6_3727); }); (j_90739 = (j_90739 + 1.0))) {
{
double o_90740 = ({ Value t200290 = get(i_90660, NM(123), SITE(132445)); (num(t200290) * (lat2_90731 + ({ double t200289 = j_90739; (t200289 * G.APART3_3728); }))); });
(void)({ const Value t200291 = feet4_90733; ({ const Value t200292[] = {(less(Value(o_90740), add(e_90738, Value(0.3)), 0) ? get(P16_90737, NM(227), SITE(132446)) : ({ const Value t200293 = self; ({ const Value t200294[] = {P16_90737, get(i_90660, NM(123), SITE(132447)), Value(o_90740), X_90736}; invoke(t200293, NM(1206), SITE(132448), t200294, uint32_t(4)); }); }))}; invoke(t200291, NM(2), SITE(132449), t200292, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_90727, NM(1426), SITE(132450)))) {
{
double N8_90741 = ((2.0 * G.ROWS6_3727) + 1.0);
{ double k_90742 = (G.FEET2_3725 - 7.0);
for (; ({ double t200296 = k_90742; (t200296 < (G.FEET2_3725 + 7.0)); }); (k_90742 = (k_90742 + 1.0))) {
{ double j_90743 = 1.0;
for (; (j_90743 < (N8_90741 - 2.0)); (j_90743 = (j_90743 + 1.0))) {
{
double a2_90744 = ({ double t200298 = (k_90742 * N8_90741); (t200298 + j_90743); }); Value l_90745 = listed({Value(a2_90744), Value((a2_90744 + 1.0)), Value((a2_90744 + N8_90741)), Value(((a2_90744 + N8_90741) + 1.0))}); Value hs_90746 = ({ const Value t200299 = l_90745; ({ const Value t200300[] = {Value(function(w15140, "", 1, {feet4_90733}, 2))}; invoke(t200299, NM(16), SITE(132451), t200300, uint32_t(1)); }); });
if ((({ Value t200305 = ({ const Value t200301 = global(NM(14), SITE(132452)); ({ Arr* t200302 = array(1); spread(t200302, hs_90746); const Value t200302r = invoke(t200301, NM(256), SITE(132453), t200302->a, uint32_t(t200302->n)); keep(t200302); t200302r; }); }); (num(t200305) - num(({ const Value t200303 = global(NM(14), SITE(132454)); ({ Arr* t200304 = array(1); spread(t200304, hs_90746); const Value t200304r = invoke(t200303, NM(257), SITE(132455), t200304->a, uint32_t(t200304->n)); keep(t200304); t200304r; }); }))); }) > 4.0)) {
{
(void)({ const bool t200306 = true; set(i_90660, NM(1800), Value(t200306), SITE(132456)); t200306; });
return undefined;
}
}
Value X_90747 = ({ Value t200309 = get(i_90660, NM(122), SITE(132457)); add(t200309, Value(({ double t200308 = (({ double t200307 = k_90742; (t200307 - G.FEET2_3725); }) + 0.5); (t200308 * G.STEP10_3726); }))); }); Value P16_90748 = ({ const Value t200310 = self; ({ const Value t200311[] = {X_90747, out10_90661}; invoke(t200310, NM(200), SITE(132458), t200311, uint32_t(2)); }); }); double o_90749 = ({ Value t200314 = get(i_90660, NM(123), SITE(132459)); (num(t200314) * (lat2_90731 + ({ double t200313 = (({ double t200312 = j_90743; (t200312 - G.ROWS6_3727); }) + 0.5); (t200313 * G.APART3_3728); }))); });
if (less(Value(o_90749), add((less(get(i_90660, NM(123), SITE(132462)), Value(0.0), 0) ? get(P16_90748, NM(1700), SITE(132460)) : get(P16_90748, NM(1701), SITE(132461))), Value(0.4)), 0)) {
continue;
}
double d_90750 = ({ double t200320 = (num(({ Value t200317 = ({ Value t200316 = ({ Value t200315 = element(hs_90746, 0.0); add(t200315, element(hs_90746, 1.0)); }); add(t200316, element(hs_90746, 2.0)); }); add(t200317, element(hs_90746, 3.0)); })) / 4.0); (t200320 - num(({ const Value t200318 = self; ({ const Value t200319[] = {P16_90748, get(i_90660, NM(123), SITE(132463)), Value(o_90749), X_90747}; invoke(t200318, NM(1206), SITE(132464), t200319, uint32_t(4)); }); }))); });
if ((d_90750 > 0.0)) {
for (Walk t200321(l_90745); t200321.next();) { Value m4_90752 = t200321.now();
(void)({ const Value t200322 = feet4_90733; const Value t200323 = m4_90752; const Value t200324 = element(t200322, t200323); const double t200325 = (num(t200324) - (d_90750 + 0.04)); put(t200322, t200323, Value(t200325)); t200325; });
}
}
}
} }
} }
}
}
(void)({ const Value t200326 = made(SHAPE(2104), {get(q3_90727, NM(78), SITE(132465)), get(q3_90727, NM(146), SITE(132466)), get(q3_90727, NM(148), SITE(132467)), get(q3_90727, NM(65), SITE(132468)), get(i_90660, NM(123), SITE(132469)), Value(lat2_90731), feet4_90733, get(q3_90727, NM(1426), SITE(132470))}); set(i_90660, NM(945), t200326, SITE(132471)); t200326; });
return undefined;
}
}
Value P05_90682 = ({ Value t200328; t200328 = ({ const Value t200329 = get(get(w_90668, NM(79), SITE(132472)), NM(3197), SITE(132473)); if (t200329.none()) goto L200327; element(t200329, get(get(i_90660, NM(730), SITE(132474)), NM(65), SITE(132475))); }); L200327: t200328; });
if (truthy(({ const Value t200331 = P05_90682; !truthy(t200331) ? t200331 : Value(({ Value t200330 = get(i_90660, NM(426), SITE(132476)); equal(t200330, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t200334 = ({ Obj* t200332 = object(2); copyInto(t200332, get(i_90660, NM(730), SITE(132477))); t200332->put(NM(146), ({ const Value t200333[] = {get(i_90660, NM(730), SITE(132478)), get(self, NM(3177), SITE(132479))}; call(P05_90682, undefined, t200333, uint32_t(2)); })); Value{t200332}; }); set(i_90660, NM(730), t200334, SITE(132480)); t200334; });
}
Value q2_90683 = get(i_90660, NM(730), SITE(132481)); Value hut8_90684 = ({ const Value t200341 = ({ const bool t200337 = (equal(get(i_90660, NM(57), SITE(132482)), TX(9016)) && !truthy(get(i_90660, NM(3295), SITE(132483)))); !t200337 ? Value(t200337) : ({ const Value t200335 = G.HUTS_3609; ({ const Value t200336[] = {get(q2_90683, NM(65), SITE(132484))}; invoke(t200335, NM(58), SITE(132485), t200336, uint32_t(1)); }); }); }); !truthy(t200341) ? t200341 : Value(!truthy(({ const bool t200340 = less(get(q2_90683, NM(146), SITE(132486)), Value(60.0), 0); !t200340 ? Value(t200340) : ({ const Value t200338 = get(out10_90661, NM(75), SITE(132487)); ({ const Value t200339[] = {Value(function(w15141, "", 1, {i_90660}, 2))}; invoke(t200338, NM(56), SITE(132488), t200339, uint32_t(1)); }); }); }))); }); Value H6_90685 = ({ const Value t200342 = get(self, NM(3177), SITE(132489)); ({ const Value t200343[] = {get(q2_90683, NM(78), SITE(132490)), get(q2_90683, NM(146), SITE(132491))}; invoke(t200342, NM(54), SITE(132492), t200343, uint32_t(2)); }); }); Value ground5_90686 = (less(get(q2_90683, NM(146), SITE(132495)), Value(53.0), 0) ? ({ const Value t200344 = w_90668; ({ const Value t200345[] = {get(q2_90683, NM(78), SITE(132493))}; invoke(t200344, NM(42), SITE(132494), t200345, uint32_t(1)); }); }) : H6_90685);
(void)({ const Value t200349 = ({ const bool t200348 = equal(get(i_90660, NM(57), SITE(132496)), TX(9016)); t200348 ? Value(t200348) : ({ const Value t200346 = G.LEVEL6_4002; ({ const Value t200347[] = {get(q2_90683, NM(124), SITE(132497))}; invoke(t200346, NM(58), SITE(132498), t200347, uint32_t(1)); }); }); }); set(i_90660, NM(577), t200349, SITE(132499)); t200349; });
Value Q6_90687 = (truthy(({ const Value t200351 = get(i_90660, NM(577), SITE(132500)); !truthy(t200351) ? t200351 : Value(less(get(q2_90683, NM(146), SITE(132501)), Value(53.0), 0)); })) ? ({ Obj* t200350 = object(2); copyInto(t200350, q2_90683); t200350->put(NM(146), Value(53.0)); Value{t200350}; }) : q2_90683); bool sight_90688 = equal(get(i_90660, NM(57), SITE(132502)), TX(4273)); double m3_90689 = Jmax((sight_90688 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_90683, NM(146), SITE(132503)))) * 1.25));
(void)({ const Value t200368 = ({ Value t200367 = made(SHAPE(2105), {get(q2_90683, NM(78), SITE(132504)), get(Q6_90687, NM(146), SITE(132505)), (truthy(({ Value t200355; t200355 = ({ const Value t200356 = get(get(get(get(self, NM(159), SITE(132508)), NM(4), SITE(132509)), NM(79), SITE(132510)), NM(1466), SITE(132511)); if (t200356.none()) goto L200354; ({ const Value t200357[] = {get(q2_90683, NM(124), SITE(132512))}; invoke(t200356, NM(58), SITE(132513), t200357, uint32_t(1)); }); }); L200354: t200355; })) ? ({ const Value t200352 = w_90668; ({ const Value t200353[] = {get(q2_90683, NM(78), SITE(132506))}; invoke(t200352, NM(42), SITE(132507), t200353, uint32_t(1)); }); }) : ground5_90686), Value(m3_90689), Value((sight_90688 ? ({ double t200358 = G.SHARP3_3975; (t200358 / Jmax(200.0, num(get(q2_90683, NM(146), SITE(132514))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t200359 = G.ALONG_3999; ({ const Value t200360[] = {get(q2_90683, NM(124), SITE(132515))}; invoke(t200359, NM(58), SITE(132516), t200360, uint32_t(1)); }); }))), Value((truthy(({ const Value t200361 = G.ALONG_3999; ({ const Value t200362[] = {get(q2_90683, NM(124), SITE(132517))}; invoke(t200361, NM(58), SITE(132518), t200362, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t200366 = hut8_90684; truthy(t200366) ? t200366 : Value(((sight_90688 && !truthy(({ const Value t200363 = G.ALONG_3999; ({ const Value t200364[] = {get(q2_90683, NM(124), SITE(132519))}; invoke(t200363, NM(58), SITE(132520), t200364, uint32_t(1)); }); }))) && !truthy(get(({ const Value t200365[] = {get(q2_90683, NM(124), SITE(132521))}; call(G.hintOf_3848, undefined, t200365, uint32_t(1)); }), NM(577), SITE(132522))))); })}); f15124(t200367, Value(function(w15142, "", 1, {i_90660, Value(sight_90688), q2_90683, ground5_90686, Q6_90687}, 2)), st4_90669, i_90660, opt_90667, f3_90664, old3_90666); }); set(i_90660, NM(1732), t200368, SITE(132523)); t200368; });
if (!truthy(get(i_90660, NM(1732), SITE(132524)))) {
return undefined;
}
if (truthy(({ const Value t200372 = ({ const Value t200371 = ({ const bool t200369 = sight_90688; t200369 ? Value(t200369) : hut8_90684; }); !truthy(t200371) ? t200371 : ({ const Value t200370 = get(get(i_90660, NM(1732), SITE(132525)), NM(1793), SITE(132526)); truthy(t200370) ? t200370 : get(i_90660, NM(414), SITE(132527)); }); }); !truthy(t200372) ? t200372 : f4410(i_90660, (truthy(hut8_90684) ? get(q2_90683, NM(65), SITE(132528)) : get(q2_90683, NM(124), SITE(132529))), undefined); }))) {
{
Value lake4_90755 = (less(get(q2_90683, NM(146), SITE(132533)), Value(53.0), 3) ? ({ const Value t200373 = self; ({ const Value t200374[] = {get(q2_90683, NM(78), SITE(132530)), get(q2_90683, NM(146), SITE(132531)), H6_90685}; invoke(t200373, NM(1511), SITE(132532), t200374, uint32_t(3)); }); }) : null); bool wet7_90756 = !equal(lake4_90755, null); Value isle_90757 = ({ const bool t200376 = (wet7_90756 && sight_90688); !t200376 ? Value(t200376) : get(({ const Value t200375[] = {get(q2_90683, NM(124), SITE(132534))}; call(G.hintOf_3848, undefined, t200375, uint32_t(1)); }), NM(1798), SITE(132535)); });
if ((wet7_90756 && less(get(i_90660, NM(123), SITE(132536)), Value(0.0), 1))) {
{
(void)({ const Value t200377 = get(i_90660, NM(1732), SITE(132537)); invoke(t200377, NM(504), SITE(132538), nullptr, uint32_t(0)); });
(void)({ const Value t200378 = null; set(i_90660, NM(1732), t200378, SITE(132539)); t200378; });
(void)({ const bool t200379 = true; set(i_90660, NM(1800), Value(t200379), SITE(132540)); t200379; });
return undefined;
}
}
(void)({ const Value t200381 = i_90660; Value t200380 = get(t200381, NM(1074), SITE(132541)); if (!truthy(t200380)) { t200380 = ({ Value t200384 = ({ const Value t200382 = self; ({ const Value t200383[] = {get(i_90660, NM(122), SITE(132543)), out10_90661}; invoke(t200382, NM(200), SITE(132544), t200383, uint32_t(2)); }); }); Value t200385 = (truthy(hut8_90684) ? get(q2_90683, NM(65), SITE(132545)) : get(q2_90683, NM(124), SITE(132546))); f4415(self, i_90660, out10_90661, t200384, t200385, (truthy(isle_90757) ? add(lake4_90755, Value(0.7)) : (wet7_90756 ? H6_90685 : ({ 0.0; undefined; })))); }); set(t200381, NM(1074), t200380, SITE(132542)); } t200380; });
(void)({ const Value t200386 = isle_90757; set(get(i_90660, NM(1074), SITE(132547)), NM(1798), t200386, SITE(132548)); t200386; });
(void)f4455(self, i_90660, out10_90661, get(i_90660, NM(1074), SITE(132549)));
return undefined;
}
}
Value c2_90690 = get(i_90660, NM(1732), SITE(132550)); Value p_90691 = ({ const Value t200387 = self; ({ const Value t200388[] = {get(i_90660, NM(122), SITE(132551)), out10_90661}; invoke(t200387, NM(200), SITE(132552), t200388, uint32_t(2)); }); }); double half6_90692 = ({ double t200389 = (-num(get(c2_90690, NM(260), SITE(132553)))); Jmax(t200389, num(get(c2_90690, NM(261), SITE(132554)))); });
if (({ Value t200390 = get(i_90660, NM(426), SITE(132555)); equal(t200390, ({ 0.0; undefined; })); })) {
{
Value street9_90758 = ({ const bool t200393 = less(get(q2_90683, NM(146), SITE(132556)), Value(60.0), 0); !t200393 ? Value(t200393) : ({ const Value t200391 = get(out10_90661, NM(75), SITE(132557)); ({ const Value t200392[] = {Value(function(w15143, "", 1, {i_90660}, 2))}; invoke(t200391, NM(56), SITE(132558), t200392, uint32_t(1)); }); }); }); Value z0_90759 = (less(get(i_90660, NM(123), SITE(132560)), Value(0.0), 0) ? add(Value(30.0), get(p_90691, NM(1700), SITE(132559))) : Value(35.6)); double off3_90760 = ({ double t200394 = Jmax(2.0, (num(get(q2_90683, NM(146), SITE(132561))) - num(z0_90759))); (t200394 * (truthy(street9_90758) ? 0.42 : 1.0)); });
Value lat2_90761 = (less(get(i_90660, NM(123), SITE(132564)), Value(0.0), 0) ? Value(((-num(get(p_90691, NM(1700), SITE(132562)))) - off3_90760)) : add(get(p_90691, NM(1701), SITE(132563)), Value(off3_90760)));
Value edge5_90762 = (less(get(i_90660, NM(123), SITE(132567)), Value(0.0), 0) ? get(p_90691, NM(1700), SITE(132565)) : get(p_90691, NM(1701), SITE(132566))); bool wet7_90763 = (!equal(({ const Value t200395 = self; ({ const Value t200396[] = {get(q2_90683, NM(78), SITE(132568)), get(q2_90683, NM(146), SITE(132569)), H6_90685}; invoke(t200395, NM(1511), SITE(132570), t200396, uint32_t(3)); }); }), null) && less(get(q2_90683, NM(146), SITE(132571)), Value(53.0), 3)); Value need3_90764 = ({ Value t200400 = add(edge5_90762, (truthy(get(i_90660, NM(3295), SITE(132577))) ? add(get(G.BAY_1337, NM(331), SITE(132572)), Value(0.7)) : Value((truthy(({ const bool t200399 = !sight_90688; !t200399 ? Value(t200399) : ({ const Value t200397 = get(self, NM(123), SITE(132573)); ({ const Value t200398[] = {get(i_90660, NM(122), SITE(132574)), get(i_90660, NM(123), SITE(132575))}; invoke(t200397, NM(539), SITE(132576), t200398, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t200400, Value(Jmin(Jmax(num((less(get(i_90660, NM(123), SITE(132580)), Value(0.0), 0) ? get(c2_90690, NM(261), SITE(132578)) : Value((-num(get(c2_90690, NM(260), SITE(132579))))))), Jmin(half6_90692, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_90761))), need3_90764, 0)) {
(void)(lat2_90761 = Value((num(get(i_90660, NM(123), SITE(132581))) * num(need3_90764))));
}
if ((wet7_90763 && less(get(i_90660, NM(123), SITE(132582)), Value(0.0), 1))) {
{
(void)({ const Value t200401 = get(i_90660, NM(1732), SITE(132583)); invoke(t200401, NM(504), SITE(132584), nullptr, uint32_t(0)); });
(void)({ const Value t200402 = null; set(i_90660, NM(1732), t200402, SITE(132585)); t200402; });
(void)({ const bool t200403 = true; set(i_90660, NM(1800), Value(t200403), SITE(132586)); t200403; });
return undefined;
}
}
Value z_90765 = ({ const Value t200404 = self; ({ const Value t200405[] = {p_90691, lat2_90761}; invoke(t200404, NM(1709), SITE(132587), t200405, uint32_t(2)); }); }); Value h4_90766 = ({ const Value t200406 = self; ({ const Value t200407[] = {p_90691, get(i_90660, NM(123), SITE(132588)), Value(std::fabs(num(lat2_90761))), get(i_90660, NM(122), SITE(132589))}; invoke(t200406, NM(1206), SITE(132590), t200407, uint32_t(4)); }); });
if ((less(get(i_90660, NM(123), SITE(132591)), Value(0.0), 0) && less(h4_90766, Value((num(get(p_90691, NM(227), SITE(132592))) - 200.0)), 0))) {
{
(void)({ const Value t200408 = get(i_90660, NM(1732), SITE(132593)); invoke(t200408, NM(504), SITE(132594), nullptr, uint32_t(0)); });
(void)({ const Value t200409 = null; set(i_90660, NM(1732), t200409, SITE(132595)); t200409; });
(void)({ const bool t200410 = true; set(i_90660, NM(1800), Value(t200410), SITE(132596)); t200410; });
return undefined;
}
}
(void)({ const Value t200411 = lat2_90761; set(i_90660, NM(426), t200411, SITE(132597)); t200411; });
Value W9_90767 = (less(get(i_90660, NM(123), SITE(132600)), Value(0.0), 0) ? ({ const Value t200412 = self; ({ const Value t200413[] = {get(i_90660, NM(122), SITE(132598)), z_90765, h4_90766}; invoke(t200412, NM(1511), SITE(132599), t200413, uint32_t(3)); }); }) : null);
(void)({ const Value t200415 = (wet7_90763 ? H6_90685 : Value(Jmax(num(h4_90766), num(({ const Value t200414 = W9_90767; !t200414.none() ? t200414 : Value((-1000000000.0)); }))))); set(i_90660, NM(215), t200415, SITE(132601)); t200415; });
(void)({ const bool t200416 = (wet7_90763 || !equal(W9_90767, null)); set(i_90660, NM(1470), Value(t200416), SITE(132602)); t200416; });
if (equal(get(q2_90683, NM(65), SITE(132603)), TX(1907))) {
{
(void)({ const double t200417 = 0.0; set(i_90660, NM(107), Value(t200417), SITE(132604)); t200417; });
for (Walk t200418(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t200418.next();) { Value u_90769 = t200418.now();
(void)({ const double t200424 = ({ Value t200423 = get(i_90660, NM(107), SITE(132605)); Jmin(num(t200423), (({ Value t200422 = ({ const Value t200419 = self; ({ const Value t200420[] = {p_90691, get(i_90660, NM(123), SITE(132606)), Value(({ Value t200421 = add(edge5_90762, Value(0.1)); Jmax(num(t200421), std::fabs(num(add(lat2_90761, u_90769)))); })), get(i_90660, NM(122), SITE(132607))}; invoke(t200419, NM(1206), SITE(132608), t200420, uint32_t(4)); }); }); (num(t200422) - num(get(i_90660, NM(215), SITE(132609)))); }) - 0.2)); }); set(i_90660, NM(107), Value(t200424), SITE(132610)); t200424; });
}
}
} else {
if (((!wet7_90763 && equal(W9_90767, null)) && (({ Value t200425 = get(c2_90690, NM(261), SITE(132611)); (num(t200425) - num(get(c2_90690, NM(260), SITE(132612)))); }) > 6.0))) {
{
Value low9_90770 = get(i_90660, NM(215), SITE(132613)); Value high4_90771 = get(i_90660, NM(215), SITE(132614));
for (Walk t200426(listed({Value((num(get(c2_90690, NM(260), SITE(132615))) * 0.9)), Value((num(get(c2_90690, NM(260), SITE(132616))) * 0.5)), Value((num(get(c2_90690, NM(261), SITE(132617))) * 0.5)), Value((num(get(c2_90690, NM(261), SITE(132618))) * 0.9))})); t200426.next();) { Value u_90772 = t200426.now();
{
Value o_90773 = add(lat2_90761, u_90772);
if (({ double t200427 = (num(o_90773) * num(get(i_90660, NM(123), SITE(132619)))); less(Value(t200427), add(edge5_90762, Value(1.0)), 0); })) {
continue;
}
Value h5_90774 = ({ const Value t200428 = self; ({ const Value t200429[] = {p_90691, get(i_90660, NM(123), SITE(132620)), Value(std::fabs(num(o_90773))), get(i_90660, NM(122), SITE(132621))}; invoke(t200428, NM(1206), SITE(132622), t200429, uint32_t(4)); }); });
(void)(low9_90770 = Value(Jmin(num(low9_90770), num(h5_90774))));
(void)(high4_90771 = Value(Jmax(num(high4_90771), num(h5_90774))));
}
}
if (((((sight_90688 && !equal(get(q2_90683, NM(124), SITE(132623)), TX(9018))) && (half6_90692 < 45.0)) && (({ Value t200430 = high4_90771; (num(t200430) - num(low9_90770)); }) > 0.7)) && (({ Value t200431 = high4_90771; (num(t200431) - num(low9_90770)); }) < 7.0))) {
{
(void)({ const double t200432 = (num(high4_90771) - 0.3); set(i_90660, NM(215), Value(t200432), SITE(132624)); t200432; });
(void)({ const Value t200433 = low9_90770; set(i_90660, NM(897), t200433, SITE(132625)); t200433; });
}
} else {
(void)({ const double t200434 = 1.0; set(i_90660, NM(3300), Value(t200434), SITE(132626)); t200434; });
}
}
} else {
if (((!wet7_90763 && equal(W9_90767, null)) && (({ Value t200435 = get(c2_90690, NM(261), SITE(132627)); (num(t200435) - num(get(c2_90690, NM(260), SITE(132628)))); }) > 1.6))) {
(void)({ const double t200436 = 1.0; set(i_90660, NM(3300), Value(t200436), SITE(132629)); t200436; });
}
}
}
if (truthy(({ const Value t200438 = ({ const Value t200437 = get(i_90660, NM(3300), SITE(132630)); !truthy(t200437) ? t200437 : Value(!sight_90688); }); !truthy(t200438) ? t200438 : Value(!equal(get(q2_90683, NM(65), SITE(132631)), TX(1907))); }))) {
{ Value u_90775 = get(c2_90690, NM(260), SITE(132632)); Value was_90776 = null;
for (; ({ Value t200440 = u_90775; less(t200440, get(c2_90690, NM(261), SITE(132633)), 2); }); (void)(u_90775 = add(u_90775, Value(2.0)))) {
{
Value o_90777 = ({ Value t200441 = lat2_90761; add(t200441, u_90775); });
if (({ double t200442 = (num(o_90777) * num(get(i_90660, NM(123), SITE(132634)))); less(Value(t200442), add(edge5_90762, Value(1.0)), 0); })) {
continue;
}
Value h5_90778 = ({ const Value t200443 = self; ({ const Value t200444[] = {p_90691, get(i_90660, NM(123), SITE(132635)), Value(std::fabs(num(o_90777))), get(i_90660, NM(122), SITE(132636))}; invoke(t200443, NM(1206), SITE(132637), t200444, uint32_t(4)); }); });
if ((!equal(was_90776, null) && (std::fabs((num(h5_90778) - num(was_90776))) > 2.0))) {
{
(void)({ const Value t200445 = get(i_90660, NM(1732), SITE(132638)); invoke(t200445, NM(504), SITE(132639), nullptr, uint32_t(0)); });
(void)({ const Value t200446 = null; set(i_90660, NM(1732), t200446, SITE(132640)); t200446; });
(void)({ const bool t200447 = true; set(i_90660, NM(1800), Value(t200447), SITE(132641)); t200447; });
return undefined;
}
}
(void)(was_90776 = h5_90778);
}
} }
}
}
}
if (truthy(({ const Value t200453 = ({ const Value t200448 = G.ALONG_3999; ({ const Value t200449[] = {get(q2_90683, NM(124), SITE(132642))}; invoke(t200448, NM(58), SITE(132643), t200449, uint32_t(1)); }); }); truthy(t200453) ? t200453 : Value((sight_90688 && ({ Value t200452 = (less(get(i_90660, NM(123), SITE(132647)), Value(0.0), 0) ? get(c2_90690, NM(261), SITE(132644)) : Value(({ double t200450 = (-num(get(c2_90690, NM(260), SITE(132645)))); Jmax(t200450, num(get(c2_90690, NM(261), SITE(132646)))); }))); less(t200452, Value((({ double t200451 = std::fabs(num(get(i_90660, NM(426), SITE(132648)))); (t200451 - num((less(get(i_90660, NM(123), SITE(132651)), Value(0.0), 0) ? get(p_90691, NM(1700), SITE(132649)) : get(p_90691, NM(1701), SITE(132650))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t200456 = ({ const Value t200454 = G.ALONG_3999; ({ const Value t200455[] = {get(q2_90683, NM(124), SITE(132652))}; invoke(t200454, NM(58), SITE(132653), t200455, uint32_t(1)); }); }); truthy(t200456) ? t200456 : get(i_90660, NM(1470), SITE(132654)); }))) {
(void)({ const Value t200457 = self; ({ const Value t200458[] = {i_90660, out10_90661}; invoke(t200457, NM(399), SITE(132655), t200458, uint32_t(2)); }); });
} else {
(void)({ const Value t200459 = self; ({ const Value t200460[] = {i_90660, out10_90661, ground5_90686}; invoke(t200459, NM(2388), SITE(132656), t200460, uint32_t(3)); }); });
}
(void)({ const bool t200461 = true; set(i_90660, NM(105), Value(t200461), SITE(132657)); t200461; });
(void)({ const Value t200462 = ({ 0.0; undefined; }); set(i_90660, NM(897), t200462, SITE(132658)); t200462; });
}
} else {
if (truthy(get(i_90660, NM(3300), SITE(132659)))) {
(void)({ const Value t200463 = self; ({ const Value t200464[] = {i_90660, out10_90661, p_90691, ground5_90686, Value((less(get(i_90660, NM(123), SITE(132660)), Value(0.0), 1) && !truthy(get(get(i_90660, NM(1732), SITE(132661)), NM(39), SITE(132662)))))}; invoke(t200463, NM(3300), SITE(132663), t200464, uint32_t(5)); }); });
} else {
(void)({ const Value t200465 = self; ({ const Value t200466[] = {i_90660, out10_90661, p_90691, get(i_90660, NM(426), SITE(132664)), Value(({ Value t200468 = get(i_90660, NM(215), SITE(132665)); (num(t200468) - (truthy(({ const bool t200467 = sight_90688; !t200467 ? Value(t200467) : get(i_90660, NM(577), SITE(132666)); })) ? 0.25 : 0.0)); })), Value((less(get(i_90660, NM(123), SITE(132667)), Value(0.0), 1) && !truthy(get(get(i_90660, NM(1732), SITE(132668)), NM(39), SITE(132669))))), get(i_90660, NM(107), SITE(132670))}; invoke(t200465, NM(796), SITE(132671), t200466, uint32_t(7)); }); });
}
}
if (({ Value t200469 = get(i_90660, NM(897), SITE(132672)); !equal(t200469, ({ 0.0; undefined; })); })) {
(void)({ const Value t200470 = self; ({ const Value t200471[] = {i_90660, out10_90661}; invoke(t200470, NM(3301), SITE(132673), t200471, uint32_t(2)); }); });
}
if (truthy(({ Value t200473; t200473 = ({ const Value t200475 = ({ const Value t200474 = get(i_90660, NM(1732), SITE(132674)); if (t200474.none()) goto L200472; get(t200474, NM(1734), SITE(132675)); }); if (t200475.none()) goto L200472; lengthOf(t200475, SITE(132676)); }); L200472: t200473; }))) {
{
Value c3_90779 = get(i_90660, NM(1732), SITE(132677)); bool flip4_90780 = (less(get(i_90660, NM(123), SITE(132678)), Value(0.0), 1) && !truthy(get(c3_90779, NM(39), SITE(132679)))); Value l0_90781 = ({ const Value t200476[] = {p_90691, get(i_90660, NM(426), SITE(132680))}; call(G.bow2_3494, undefined, t200476, uint32_t(2)); });
(void)({ const Value t200478 = ({ const Value t200477[] = {get(c3_90779, NM(1734), SITE(132681)), Value(function(w15144, "", 2, {i_90660, out10_90661, Value(flip4_90780), c3_90779, p_90691, l0_90781, self}, 2))}; call(G.vents_3614, undefined, t200477, uint32_t(2)); }); set(i_90660, NM(1734), t200478, SITE(132682)); t200478; });
}
}
if (!sight_90688) {
(void)({ const bool t200479 = true; set(i_90660, NM(2181), Value(t200479), SITE(132683)); t200479; });
}
}
 catch (Thrown& t200134) { (void)t200134; Value e_90786 = t200134.v;
(void)({ const bool t200480 = !truthy(get(i_90660, NM(270), SITE(132684))); set(i_90660, NM(1800), Value(t200480), SITE(132685)); t200480; });
if (!truthy(get(self, NM(2411), SITE(132686)))) {
(void)({ const Value t200481 = construct(global(NM(488), SITE(132687)), nullptr, uint32_t(0)); set(self, NM(2411), t200481, SITE(132688)); t200481; });
}
Value n3_90787 = ({ const Value t200489 = ({ const Value t200488 = ({ Value t200483; t200483 = ({ const Value t200484 = get(i_90660, NM(730), SITE(132689)); if (t200484.none()) goto L200482; get(t200484, NM(124), SITE(132690)); }); L200482: t200483; }); truthy(t200488) ? t200488 : ({ Value t200486; t200486 = ({ const Value t200487 = get(i_90660, NM(730), SITE(132691)); if (t200487.none()) goto L200485; get(t200487, NM(65), SITE(132692)); }); L200485: t200486; }); }); truthy(t200489) ? t200489 : get(i_90660, NM(57), SITE(132693)); });
if (!truthy(({ const Value t200490 = get(self, NM(2411), SITE(132694)); ({ const Value t200491[] = {n3_90787}; invoke(t200490, NM(58), SITE(132695), t200491, uint32_t(1)); }); }))) {
{
(void)({ const Value t200492 = get(self, NM(2411), SITE(132696)); ({ const Value t200493[] = {n3_90787}; invoke(t200492, NM(246), SITE(132697), t200493, uint32_t(1)); }); });
(void)({ const Value t200494 = global(NM(2354), SITE(132698)); ({ const Value t200495[] = {TX(9019), n3_90787, get(e_90786, NM(2669), SITE(132699))}; invoke(t200494, NM(32), SITE(132700), t200495, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 118369
Value w15221(const Call& c) { (void)c;     Value p2_91361 = c[0]; Value q3_91362 = c[1]; 
return Value(({ Value t201889 = get(p2_91361, NM(153), SITE(134209)); (num(t201889) - num(get(q3_91362, NM(153), SITE(134210)))); }));
}
// gx 118491
Value w15245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91447 = c[0]; Value x02_91448 = c[1]; Value x12_91449 = c[2]; Value stops2_91450 = c[3]; 
(void)({ const Value t202028 = self; ({ const Value t202029[] = {element(({ const Value t202030[] = {d_91447}; call(G.path3_4022, undefined, t202030, uint32_t(1)); }), 0.0), ({ const Value t202031 = get(self, NM(167), SITE(134305)); ({ const Value t202032[] = {x02_91448, Value(0.0), x12_91449, Value(0.0)}; invoke(t202031, NM(300), SITE(134306), t202032, uint32_t(4)); }); }), stops2_91450}; invoke(t202028, NM(3337), SITE(134307), t202029, uint32_t(3)); }); });
return undefined;
}
// box 118528
Value w15254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91484 = c[0]; 
Value q2_91485 = ({ const Value t202105 = G.boxes2_4021; ({ const Value t202106[] = {d_91484}; invoke(t202105, NM(203), SITE(134371), t202106, uint32_t(1)); }); });
if (({ Value t202107 = q2_91485; !equal(t202107, ({ 0.0; undefined; })); })) {
return q2_91485;
}
double W9_91486 = 170.0; double H6_91487 = 220.0; Value k_91488 = ({ const Value t202113 = ({ Value t202108 = G.probe2_4020; if (!truthy(t202108)) { t202108 = ({ const Value t202109 = Value(function(w15255, "", 1, {Value(W9_91486), Value(H6_91487)}, 2)); ({ const Value t202110[] = {({ const Value t202111 = global(NM(5), SITE(134372)); ({ const Value t202112[] = {TX(19)}; invoke(t202111, NM(41), SITE(134373), t202112, uint32_t(1)); }); })}; call(t202109, undefined, t202110, uint32_t(1)); }); }); G.probe2_4020 = t202108; } t202108; }); set(self, NM(896), t202113, SITE(134374)); t202113; });
(void)({ const Value t202114 = k_91488; ({ const Value t202115[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t202114, NM(572), SITE(134375), t202115, uint32_t(6)); }); });
(void)({ const Value t202116 = k_91488; ({ const Value t202117[] = {Value(0.0), Value(0.0), Value(W9_91486), Value(H6_91487)}; invoke(t202116, NM(1837), SITE(134376), t202117, uint32_t(4)); }); });
(void)({ const Value t202118 = k_91488; ({ const Value t202119[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W9_91486 / 2.0)), Value(0.0)}; invoke(t202118, NM(572), SITE(134377), t202119, uint32_t(6)); }); });
(void)({ const Value t202120 = TX(309); set(k_91488, NM(27), t202120, SITE(134378)); t202120; });
(void)({ const Value t202121 = k_91488; ({ const Value t202122[] = {element(({ const Value t202123[] = {d_91484}; call(G.path3_4022, undefined, t202123, uint32_t(1)); }), 0.0)}; invoke(t202121, NM(188), SITE(134379), t202122, uint32_t(1)); }); });
Value e_91489 = get(({ const Value t202124 = k_91488; ({ const Value t202125[] = {Value(0.0), Value(0.0), Value(W9_91486), Value(H6_91487)}; invoke(t202124, NM(596), SITE(134380), t202125, uint32_t(4)); }); }), NM(591), SITE(134381));
double x02_91490 = W9_91486; double x12_91491 = (-1.0); double y02_91492 = H6_91487; double y12_91493 = (-1.0);
{ double y_91495 = 0.0;
for (; (y_91495 < H6_91487); (y_91495 = (y_91495 + 1.0))) {
{ double x_91496 = 0.0;
for (; (x_91496 < W9_91486); (x_91496 = (x_91496 + 1.0))) {
if (less(element(e_91489, ((({ double t202128 = (y_91495 * W9_91486); (t202128 + x_91496); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t202129 = x_91496; (t202129 < x02_91490); })) {
(void)(x02_91490 = x_91496);
}
if (({ double t202130 = x_91496; (t202130 > x12_91491); })) {
(void)(x12_91491 = x_91496);
}
if (({ double t202131 = y_91495; (t202131 < y02_91492); })) {
(void)(y02_91492 = y_91495);
}
if (({ double t202132 = y_91495; (t202132 > y12_91493); })) {
(void)(y12_91493 = y_91495);
}
}
}
} }
} }
(void)(q2_91485 = ((x12_91491 < 0.0) ? null : listed({Value(((x02_91490 - (W9_91486 / 2.0)) * 2.0)), Value((y02_91492 * 2.0)), Value((((x12_91491 + 1.0) - (W9_91486 / 2.0)) * 2.0)), Value(((y12_91493 + 1.0) * 2.0))})));
(void)({ const Value t202133 = G.boxes2_4021; ({ const Value t202134[] = {d_91484, q2_91485}; invoke(t202133, NM(206), SITE(134382), t202134, uint32_t(2)); }); });
return q2_91485;
}
// ears2 119894
Value w15299(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91659 = c[0]; Value x_91660 = c[1]; Value y_91661 = c[2]; Value t202374 = c[3]; if (t202374.undef()) t202374 = Value(17.0); Value w_91662 = t202374; Value t202375 = c[4]; if (t202375.undef()) t202375 = Value(12.0); Value h4_91663 = t202375; Value t202376 = c[5]; if (t202376.undef()) t202376 = TX(2598); Value col_91664 = t202376; Value t202377 = c[6]; if (t202377.undef()) t202377 = Value(false); Value back5_91665 = t202377; 
(void)({ const Value t202378 = P16_91659; ({ const Value t202379[] = {glue({TX(278), Value((num(x_91660) - 5.0)), TX(1), Value((num(y_91661) - (num(h4_91663) * 0.4))), TX(259), add(x_91660, Value(5.0)), TX(1), Value((num(y_91661) - (num(h4_91663) * 0.1)))}), Value(3.4), TX(2598), Value(1.0)}; invoke(t202378, NM(574), SITE(134470), t202379, uint32_t(4)); }); });
Value d_91666 = ({ const Value t202380[] = {listed({add(x_91660, Value(2.0)), Value((num(y_91661) - (num(h4_91663) / 2.0))), Value(4.0)}), listed({add(x_91660, w_91662), Value(((num(y_91661) - (num(h4_91663) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_91660, w_91662)) - 1.0)), add(y_91661, Value((num(h4_91663) / 2.0))), Value(4.0)}), listed({add(x_91660, Value(2.0)), Value((num(add(y_91661, Value((num(h4_91663) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_4043, undefined, t202380, uint32_t(4)); });
(void)({ const Value t202381 = P16_91659; ({ const Value t202382[] = {d_91666, col_91664}; invoke(t202381, NM(135), SITE(134471), t202382, uint32_t(2)); }); });
(void)({ const Value t202383 = P16_91659; ({ const Value t202384[] = {d_91666, Value((num(y_91661) - (num(h4_91663) / 2.0))), add(y_91661, Value((num(h4_91663) / 2.0))), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t202383, NM(1871), SITE(134472), t202384, uint32_t(4)); }); });
if (truthy(back5_91665)) {
(void)({ const Value t202385 = P16_91659; ({ const Value t202386[] = {({ const Value t202387[] = {listed({add(x_91660, Value(4.0)), Value(((num(y_91661) - (num(h4_91663) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_91660, w_91662)) - 2.0)), Value(((num(y_91661) - (num(h4_91663) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_91660, w_91662)) - 3.0)), Value((num(add(y_91661, Value((num(h4_91663) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_91660, Value(4.0)), Value((num(add(y_91661, Value((num(h4_91663) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_4043, undefined, t202387, uint32_t(4)); }), Value((num(y_91661) - (num(h4_91663) / 2.0))), add(y_91661, Value((num(h4_91663) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t202385, NM(1871), SITE(134473), t202386, uint32_t(4)); }); });
}
return undefined;
}
// nose 121220
Value w15391(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91892 = c[0]; 
(void)({ Value t203672 = ({ const Value t203671[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_4043, undefined, t203671, uint32_t(4)); }); f4913(P16_91892, t203672, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t203673 = P16_91892; ({ const Value t203674[] = {TX(1954), ({ const Value t203675[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_4043, undefined, t203675, uint32_t(4)); })}; invoke(t203673, NM(292), SITE(134844), t203674, uint32_t(2)); }); });
Value d_91893 = ({ const Value t203676[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan2_4046, undefined, t203676, uint32_t(7)); });
(void)({ const Value t203677[] = {P16_91892, d_91893, Value(72.0), Value(86.0)}; call(G.hole2_4069, undefined, t203677, uint32_t(4)); });
(void)({ const Value t203678[] = {P16_91892, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2636), Value(0.7), Value(1.6)}; call(G.slats_4068, undefined, t203678, uint32_t(9)); });
(void)({ const Value t203679 = P16_91892; ({ const Value t203680[] = {({ const Value t203681[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov2_4045, undefined, t203681, uint32_t(4)); }), TX(260)}; invoke(t203679, NM(135), SITE(134845), t203680, uint32_t(2)); }); });
(void)f4923(P16_91892, 66.0, 42.0, 3.8);
return undefined;
}
// function 123432
Value w15561(const Call& c) { (void)c;   const Value s2_92313 = c.fn->held_()[0];  Value i_92314 = c[0]; 
return ({ const Value t205992[] = {({ const Value t205993 = s2_92313; ({ const Value t205994[] = {i_92314, add(i_92314, Value(2.0))}; invoke(t205993, NM(237), SITE(135550), t205994, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(135549)), undefined, t205992, uint32_t(2)); });
}
// rear 124140
Value w15602(const Call& c) { (void)c;     Value P16_92437 = c[0]; 
(void)f4961(P16_92437, 0.0);
return undefined;
}
// rear 124983
Value w15680(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92626 = c[0]; 
Value B13_92627 = ({ const Value t207973[] = {G.S22_4183, TX(9458)}; call(G.hull4_4177, undefined, t207973, uint32_t(2)); });
(void)({ const Value t207974 = P16_92626; ({ const Value t207975[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t207974, NM(723), SITE(136247), t207975, uint32_t(3)); }); });
(void)({ const Value t207976 = P16_92626; ({ const Value t207977[] = {({ const Value t207978[] = {TX(9459)}; call(G.m_4176, undefined, t207978, uint32_t(1)); }), TX(260)}; invoke(t207976, NM(208), SITE(136248), t207977, uint32_t(2)); }); });
(void)({ const Value t207979 = P16_92626; ({ const Value t207980[] = {B13_92627}; invoke(t207979, NM(208), SITE(136249), t207980, uint32_t(1)); }); });
(void)({ const Value t207981[] = {P16_92626, B13_92627, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round12_4180, undefined, t207981, uint32_t(6)); });
(void)({ const Value t207982 = P16_92626; ({ const Value t207983[] = {({ const Value t207984[] = {TX(9460)}; call(G.m_4176, undefined, t207984, uint32_t(1)); }), TX(260)}; invoke(t207982, NM(208), SITE(136250), t207983, uint32_t(2)); }); });
(void)({ const Value t207985 = P16_92626; ({ const Value t207986[] = {({ const Value t207987[] = {TX(9461)}; call(G.m_4176, undefined, t207987, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(366)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t207985, NM(271), SITE(136251), t207986, uint32_t(4)); }); });
(void)({ const Value t207988 = P16_92626; ({ const Value t207989[] = {({ const Value t207990[] = {TX(9462)}; call(G.s_4175, undefined, t207990, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t207988, NM(1871), SITE(136252), t207989, uint32_t(4)); }); });
(void)({ const Value t207991 = P16_92626; ({ const Value t207992[] = {TX(9463), Value(0.5), TX(260), Value(0.9)}; invoke(t207991, NM(574), SITE(136253), t207992, uint32_t(4)); }); });
(void)({ const Value t207993 = P16_92626; ({ const Value t207994[] = {({ const Value t207995[] = {TX(9464)}; call(G.s_4175, undefined, t207995, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.45), TX(307), Value(0.12)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t207993, NM(1871), SITE(136254), t207994, uint32_t(4)); }); });
(void)({ const Value t207996 = P16_92626; ({ const Value t207997[] = {({ const Value t207998[] = {TX(9465)}; call(G.s_4175, undefined, t207998, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.7)}; invoke(t207996, NM(574), SITE(136255), t207997, uint32_t(4)); }); });
(void)({ const Value t207999 = P16_92626; ({ const Value t208000[] = {TX(9466), Value(0.3), TX(2593), Value(0.4)}; invoke(t207999, NM(574), SITE(136256), t208000, uint32_t(4)); }); });
(void)({ const Value t208001 = P16_92626; ({ const Value t208002[] = {({ const Value t208003[] = {TX(9467)}; call(G.s_4175, undefined, t208003, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.6), TX(307), Value(0.2)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t208001, NM(1871), SITE(136257), t208002, uint32_t(4)); }); });
Value K_92628 = ({ const Value t208004[] = {TX(9468)}; call(G.m_4176, undefined, t208004, uint32_t(1)); });
(void)({ const Value t208005 = P16_92626; ({ const Value t208006[] = {K_92628, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(307), Value(0.05)}), listed({Value(0.7), TX(307), Value(0.32)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t208005, NM(271), SITE(136258), t208006, uint32_t(4)); }); });
(void)({ const Value t208007 = P16_92626; ({ const Value t208008[] = {({ const Value t208009[] = {TX(9469)}; call(G.s_4175, undefined, t208009, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t208007, NM(210), SITE(136259), t208008, uint32_t(4)); }); });
(void)({ const Value t208010 = P16_92626; ({ const Value t208011[] = {({ const Value t208012[] = {TX(9470)}; call(G.s_4175, undefined, t208012, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.5)}; invoke(t208010, NM(210), SITE(136260), t208011, uint32_t(4)); }); });
(void)({ const Value t208013 = P16_92626; ({ const Value t208014[] = {TX(379), ({ const Value t208015[] = {TX(9471)}; call(G.m_4176, undefined, t208015, uint32_t(1)); }), TX(9022)}; invoke(t208013, NM(292), SITE(136261), t208014, uint32_t(3)); }); });
Value G17_92629 = ({ const Value t208016[] = {TX(9472)}; call(G.s_4175, undefined, t208016, uint32_t(1)); });
(void)({ const Value t208017 = P16_92626; ({ const Value t208018[] = {G17_92629, TX(260)}; invoke(t208017, NM(135), SITE(136262), t208018, uint32_t(2)); }); });
{ double q2_92632 = 0.0;
for (; (q2_92632 < 15.0); (q2_92632 = (q2_92632 + 1.0))) {
for (Walk t208020(listed({Value(1.0), Value((-1.0))})); t208020.next();) { Value e_92633 = t208020.now();
{
double x_92634 = (34.0 + (q2_92632 * 2.1)); double y02_92635 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_92634 - 31.0)) * 0.88))); double y12_92636 = 81.6;
if (((y12_92636 - y02_92635) > 1.0)) {
(void)({ const Value t208021 = P16_92626; ({ const Value t208022[] = {glue({TX(278), Value(x_92634), TX(1), Value((less(e_92633, Value(0.0), 1) ? y02_92635 : y12_92636)), TX(259), Value(Jmin(66.0, (x_92634 + ((y12_92636 - y02_92635) * 0.7)))), TX(1), Value((less(e_92633, Value(0.0), 1) ? y12_92636 : y02_92635))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t208021, NM(574), SITE(136263), t208022, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t208023 = P16_92626; ({ const Value t208024[] = {G17_92629, Value(0.35), TX(2593), Value(0.8)}; invoke(t208023, NM(574), SITE(136264), t208024, uint32_t(4)); }); });
(void)({ const Value t208025 = P16_92626; ({ const Value t208026[] = {({ const Value t208027[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring4_4178, undefined, t208027, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t208025, NM(135), SITE(136265), t208026, uint32_t(2)); }); });
(void)({ const Value t208028 = P16_92626; ({ const Value t208029[] = {TX(47), ({ const Value t208030[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring4_4178, undefined, t208030, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t208028, NM(292), SITE(136266), t208029, uint32_t(3)); }); });
{ double q2_92637 = 0.0;
for (; (q2_92637 < 24.0); (q2_92637 = (q2_92637 + 1.0))) {
{
double a2_92638 = ((q2_92637 * M_PI) / 12.0); double c2_92639 = std::cos(a2_92638); double t_92640 = std::sin(a2_92638);
(void)({ const Value t208032 = P16_92626; ({ const Value t208033[] = {({ const Value t208034[] = {Value((72.4 + (c2_92639 * 5.4))), Value((81.0 + (t_92640 * 5.4))), Value(0.42)}; call(G.ring4_4178, undefined, t208034, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t208032, NM(135), SITE(136267), t208033, uint32_t(3)); }); });
}
} }
(void)({ const Value t208035 = P16_92626; ({ const Value t208036[] = {TX(1954), ({ const Value t208037[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring4_4178, undefined, t208037, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t208035, NM(292), SITE(136268), t208036, uint32_t(3)); }); });
(void)({ const Value t208038 = P16_92626; ({ const Value t208039[] = {TX(2612), ({ const Value t208040[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring4_4178, undefined, t208040, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t208038, NM(292), SITE(136269), t208039, uint32_t(3)); }); });
(void)({ const Value t208041 = P16_92626; ({ const Value t208042[] = {({ const Value t208043[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring4_4178, undefined, t208043, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t208041, NM(574), SITE(136270), t208042, uint32_t(4)); }); });
(void)({ const Value t208044[] = {P16_92626, B13_92627, Value(65.0), Value(74.0), TX(307), Value(0.34)}; call(G.band5_4181, undefined, t208044, uint32_t(6)); });
(void)({ const Value t208045 = P16_92626; ({ const Value t208046[] = {({ const Value t208047[] = {TX(9473)}; call(G.m_4176, undefined, t208047, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(373), Value(0.0)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t208045, NM(271), SITE(136271), t208046, uint32_t(4)); }); });
(void)({ const Value t208048 = P16_92626; ({ const Value t208049[] = {({ const Value t208050[] = {TX(9474)}; call(G.s_4175, undefined, t208050, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.65)}; invoke(t208048, NM(210), SITE(136272), t208049, uint32_t(4)); }); });
(void)({ const Value t208051 = P16_92626; ({ const Value t208052[] = {({ const Value t208053[] = {TX(9475)}; call(G.s_4175, undefined, t208053, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t208051, NM(574), SITE(136273), t208052, uint32_t(4)); }); });
(void)({ const Value t208054 = P16_92626; ({ const Value t208055[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t208054, NM(635), SITE(136274), t208055, uint32_t(4)); }); });
Value U2_92630 = ({ const Value t208056[] = {TX(9476)}; call(G.m_4176, undefined, t208056, uint32_t(1)); });
(void)({ const Value t208057 = P16_92626; ({ const Value t208058[] = {U2_92630, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1867), Value(0.55)}), listed({Value(0.6), TX(373), Value(0.55)}), listed({Value(1.0), TX(373), Value(0.15)})})}; invoke(t208057, NM(271), SITE(136275), t208058, uint32_t(4)); }); });
(void)({ const Value t208059 = P16_92626; ({ const Value t208060[] = {({ const Value t208061[] = {TX(9477)}; call(G.s_4175, undefined, t208061, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.45)}; invoke(t208059, NM(574), SITE(136276), t208060, uint32_t(4)); }); });
(void)({ const Value t208062 = P16_92626; ({ const Value t208063[] = {({ const Value t208064[] = {TX(9478)}; call(G.s_4175, undefined, t208064, uint32_t(1)); }), TX(260)}; invoke(t208062, NM(135), SITE(136277), t208063, uint32_t(2)); }); });
(void)({ const Value t208065 = P16_92626; ({ const Value t208066[] = {({ const Value t208067[] = {TX(9479)}; call(G.s_4175, undefined, t208067, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t208065, NM(1871), SITE(136278), t208066, uint32_t(4)); }); });
{ double x_92641 = 27.0;
for (; (x_92641 < 60.0); (void)(x_92641 = (x_92641 + 2.2))) {
(void)({ const Value t208069 = P16_92626; ({ const Value t208070[] = {glue({TX(278), Value(x_92641), TX(1), Value(((x_92641 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_92641 - 41.0) * 1.0))))), TX(259), Value((x_92641 + 1.0)), TX(1), Value((39.0 + ((x_92641 - 27.0) * 0.16)))}), Value(0.25), TX(260), Value(0.7)}; invoke(t208069, NM(574), SITE(136279), t208070, uint32_t(4)); }); });
} }
(void)({ const Value t208071 = P16_92626; ({ const Value t208072[] = {({ const Value t208073[] = {TX(9480)}; call(G.s_4175, undefined, t208073, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t208071, NM(574), SITE(136280), t208072, uint32_t(4)); }); });
for (Walk t208074(listed({Value(20.4), Value(32.6), Value(45.0)})); t208074.next();) { Value x_92642 = t208074.now();
(void)({ const Value t208075 = P16_92626; ({ const Value t208076[] = {glue({TX(278), x_92642, TX(1), Value((less(x_92642, Value(40.0), 1) ? 30.0 : 35.0)), TX(259), Value((num(x_92642) * 0.98)), TX(9481)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t208075, NM(574), SITE(136281), t208076, uint32_t(4)); }); });
}
(void)({ const Value t208077 = P16_92626; ({ const Value t208078[] = {({ const Value t208079[] = {TX(9482)}; call(G.s_4175, undefined, t208079, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t208077, NM(135), SITE(136282), t208078, uint32_t(2)); }); });
(void)({ const Value t208080 = P16_92626; ({ const Value t208081[] = {({ const Value t208082[] = {TX(9483)}; call(G.s_4175, undefined, t208082, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t208080, NM(135), SITE(136283), t208081, uint32_t(2)); }); });
(void)({ const Value t208083 = P16_92626; ({ const Value t208084[] = {({ const Value t208085[] = {TX(9483)}; call(G.s_4175, undefined, t208085, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(46), Value(0.9)}), listed({Value(0.5), TX(46), Value(0.0)}), listed({Value(1.0), TX(46), Value(0.5)})})}; invoke(t208083, NM(1871), SITE(136284), t208084, uint32_t(4)); }); });
(void)({ const Value t208086 = P16_92626; ({ const Value t208087[] = {({ const Value t208088[] = {TX(9484)}; call(G.s_4175, undefined, t208088, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.7)}; invoke(t208086, NM(574), SITE(136285), t208087, uint32_t(4)); }); });
Value O2_92631 = ({ const Value t208089[] = {TX(9485)}; call(G.m_4176, undefined, t208089, uint32_t(1)); });
(void)({ const Value t208090 = P16_92626; ({ const Value t208091[] = {({ const Value t208092[] = {TX(9486)}; call(G.m_4176, undefined, t208092, uint32_t(1)); })}; invoke(t208090, NM(208), SITE(136286), t208091, uint32_t(1)); }); });
(void)({ const Value t208093 = P16_92626; ({ const Value t208094[] = {({ const Value t208095[] = {TX(9486)}; call(G.m_4176, undefined, t208095, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1867), Value(0.7)}), listed({Value(0.35), TX(373), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.25)})})}; invoke(t208093, NM(271), SITE(136287), t208094, uint32_t(4)); }); });
(void)({ const Value t208096 = P16_92626; ({ const Value t208097[] = {O2_92631, TX(260)}; invoke(t208096, NM(208), SITE(136288), t208097, uint32_t(2)); }); });
(void)({ const Value t208098 = P16_92626; ({ const Value t208099[] = {O2_92631, Value(0.35), TX(2593), Value(0.8)}; invoke(t208098, NM(210), SITE(136289), t208099, uint32_t(4)); }); });
for (Walk t208100(listed({Value(0.0), Value(11.6)})); t208100.next();) { Value x_92643 = t208100.now();
{
(void)({ const Value t208101 = P16_92626; ({ const Value t208102[] = {x_92643, Value(37.4), Value(5.2), Value(5.2), Value(less(x_92643, Value(0.0), 1))}; invoke(t208101, NM(901), SITE(136290), t208102, uint32_t(5)); }); });
(void)({ const Value t208103 = P16_92626; const Value t208104 = element(t208103, (truthy(x_92643) ? TX(9027) : TX(2467))); ({ const Value t208105[] = {({ const Value t208106[] = {x_92643, Value(37.4), Value(4.9)}; call(G.ring4_4178, undefined, t208106, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.9)}; call(t208104, t208103, t208105, uint32_t(4)); }); });
}
}
return undefined;
}
// q2 126173
Value f15716(double r_92908, double w_92909, double c2_92904, double t_92905) { Globals& G = *now_; 
return glue({({ const Value t210540[] = {Value(((c2_92904 * r_92908) - (t_92905 * w_92909)))}; call(G.n2_4173, undefined, t210540, uint32_t(1)); }), TX(1), ({ const Value t210541[] = {Value(((t_92905 * r_92908) + (c2_92904 * w_92909)))}; call(G.n2_4173, undefined, t210541, uint32_t(1)); }), TX(350)});
}
// key7 126380
Value f15723(double x_92969, double y_92970, Value c2_92971, Value P16_92958) { Globals& G = *now_; 
(void)({ const Value t210921 = P16_92958; ({ const Value t210922[] = {({ const Value t210923[] = {Value(x_92969), Value(y_92970), Value(1.15)}; call(G.ring4_4178, undefined, t210923, uint32_t(3)); }), TX(260)}; invoke(t210921, NM(208), SITE(137272), t210922, uint32_t(2)); }); });
(void)({ const Value t210924 = P16_92958; ({ const Value t210925[] = {({ const Value t210926[] = {Value(x_92969), Value(y_92970), Value(0.9)}; call(G.ring4_4178, undefined, t210926, uint32_t(3)); }), c2_92971}; invoke(t210924, NM(208), SITE(137273), t210925, uint32_t(2)); }); });
return undefined;
}
// front 126480
Value w15725(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92991 = c[0]; 
(void)({ const Value t211067 = P16_92991; ({ const Value t211068[] = {({ const Value t211069[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_4179, undefined, t211069, uint32_t(5)); }), TX(373)}; invoke(t211067, NM(135), SITE(137328), t211068, uint32_t(2)); }); });
(void)({ const Value t211070 = P16_92991; ({ const Value t211071[] = {({ const Value t211072[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_4179, undefined, t211072, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1867), Value(0.4)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t211070, NM(1871), SITE(137329), t211071, uint32_t(4)); }); });
(void)({ const Value t211073 = P16_92991; ({ const Value t211074[] = {({ const Value t211075[] = {TX(10083)}; call(G.s_4175, undefined, t211075, uint32_t(1)); })}; invoke(t211073, NM(135), SITE(137330), t211074, uint32_t(1)); }); });
(void)({ const Value t211076 = P16_92991; ({ const Value t211077[] = {({ const Value t211078[] = {TX(10083)}; call(G.s_4175, undefined, t211078, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.7)}; invoke(t211076, NM(574), SITE(137331), t211077, uint32_t(4)); }); });
Value B13_92992 = ({ const Value t211079[] = {G.S82_4189, TX(10054)}; call(G.hull4_4177, undefined, t211079, uint32_t(2)); });
(void)({ const Value t211080 = P16_92991; ({ const Value t211081[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t211080, NM(723), SITE(137332), t211081, uint32_t(3)); }); });
(void)({ const Value t211082 = P16_92991; ({ const Value t211083[] = {({ const Value t211084[] = {TX(10084)}; call(G.m_4176, undefined, t211084, uint32_t(1)); }), TX(260)}; invoke(t211082, NM(208), SITE(137333), t211083, uint32_t(2)); }); });
(void)({ const Value t211085 = P16_92991; ({ const Value t211086[] = {B13_92992}; invoke(t211085, NM(208), SITE(137334), t211086, uint32_t(1)); }); });
(void)({ const Value t211087[] = {P16_92991, B13_92992, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round12_4180, undefined, t211087, uint32_t(6)); });
(void)({ const Value t211088 = P16_92991; ({ const Value t211089[] = {({ const Value t211090[] = {TX(10085)}; call(G.m_4176, undefined, t211090, uint32_t(1)); }), TX(260)}; invoke(t211088, NM(208), SITE(137335), t211089, uint32_t(2)); }); });
Value S37_92993 = ({ const Value t211091[] = {TX(10086)}; call(G.m_4176, undefined, t211091, uint32_t(1)); });
(void)({ const Value t211092 = P16_92991; ({ const Value t211093[] = {S37_92993, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(366)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t211092, NM(271), SITE(137336), t211093, uint32_t(4)); }); });
(void)({ const Value t211094 = P16_92991; ({ const Value t211095[] = {({ const Value t211096[] = {TX(10087)}; call(G.s_4175, undefined, t211096, uint32_t(1)); }), Value(0.3), TX(260), Value(0.3)}; invoke(t211094, NM(574), SITE(137337), t211095, uint32_t(4)); }); });
(void)({ const Value t211097 = P16_92991; ({ const Value t211098[] = {({ const Value t211099[] = {TX(10088)}; call(G.s_4175, undefined, t211099, uint32_t(1)); }), Value(0.8), TX(260), Value(1.0)}; invoke(t211097, NM(210), SITE(137338), t211098, uint32_t(4)); }); });
(void)({ const Value t211100 = P16_92991; ({ const Value t211101[] = {({ const Value t211102[] = {TX(10089)}; call(G.s_4175, undefined, t211102, uint32_t(1)); }), Value(0.8), TX(260), Value(1.0)}; invoke(t211100, NM(210), SITE(137339), t211101, uint32_t(4)); }); });
(void)({ const Value t211103 = P16_92991; ({ const Value t211104[] = {({ const Value t211105[] = {TX(10090)}; call(G.s_4175, undefined, t211105, uint32_t(1)); }), TX(260)}; invoke(t211103, NM(135), SITE(137340), t211104, uint32_t(2)); }); });
(void)({ const Value t211106 = P16_92991; ({ const Value t211107[] = {({ const Value t211108[] = {TX(10091)}; call(G.s_4175, undefined, t211108, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t211106, NM(574), SITE(137341), t211107, uint32_t(4)); }); });
Value K_92994 = ({ const Value t211109[] = {TX(10092)}; call(G.m_4176, undefined, t211109, uint32_t(1)); });
(void)({ const Value t211110 = P16_92991; ({ const Value t211111[] = {K_92994, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(373), Value(0.12)}), listed({Value(0.4), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t211110, NM(271), SITE(137342), t211111, uint32_t(4)); }); });
(void)({ const Value t211112 = P16_92991; ({ const Value t211113[] = {({ const Value t211114[] = {TX(10093)}; call(G.s_4175, undefined, t211114, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t211112, NM(574), SITE(137343), t211113, uint32_t(4)); }); });
(void)({ const Value t211115 = P16_92991; ({ const Value t211116[] = {({ const Value t211117[] = {TX(10094)}; call(G.s_4175, undefined, t211117, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.28)}; invoke(t211115, NM(574), SITE(137344), t211116, uint32_t(4)); }); });
(void)({ const Value t211118 = P16_92991; ({ const Value t211119[] = {({ const Value t211120[] = {TX(10095)}; call(G.s_4175, undefined, t211120, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t211118, NM(208), SITE(137345), t211119, uint32_t(2)); }); });
{ double x_93002 = (-39.0);
for (; (x_93002 < (-24.0)); (void)(x_93002 = (x_93002 + 1.4))) {
(void)({ const Value t211122 = P16_92991; ({ const Value t211123[] = {glue({TX(278), Value(x_93002), TX(10096), Value((x_93002 + 0.5)), TX(10097)}), Value(0.3), TX(260), Value(0.6)}; invoke(t211122, NM(210), SITE(137346), t211123, uint32_t(4)); }); });
} }
(void)({ const Value t211124 = P16_92991; ({ const Value t211125[] = {({ const Value t211126[] = {TX(10098)}; call(G.s_4175, undefined, t211126, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t211124, NM(135), SITE(137347), t211125, uint32_t(2)); }); });
(void)({ const Value t211127 = P16_92991; ({ const Value t211128[] = {({ const Value t211129[] = {TX(10098)}; call(G.s_4175, undefined, t211129, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.6)}; invoke(t211127, NM(574), SITE(137348), t211128, uint32_t(4)); }); });
{ double x_93003 = 8.0;
for (; (x_93003 < 22.0); (void)(x_93003 = (x_93003 + 1.4))) {
(void)({ const Value t211131 = P16_92991; ({ const Value t211132[] = {glue({TX(278), Value(x_93003), TX(10099), Value(x_93003), TX(1), Value(((x_93003 < 13.6) ? (84.5 + ((x_93003 - 5.4) * 0.48)) : (88.2 - ((x_93003 - 13.6) * 0.36))))}), Value(0.3), TX(260), Value(0.5)}; invoke(t211131, NM(574), SITE(137349), t211132, uint32_t(4)); }); });
} }
(void)({ const Value t211133 = P16_92991; ({ const Value t211134[] = {({ const Value t211135[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_4179, undefined, t211135, uint32_t(5)); }), TX(2636)}; invoke(t211133, NM(135), SITE(137350), t211134, uint32_t(2)); }); });
(void)({ const Value t211136 = P16_92991; ({ const Value t211137[] = {({ const Value t211138[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_4179, undefined, t211138, uint32_t(5)); }), Value(0.3), TX(2593), Value(0.7)}; invoke(t211136, NM(574), SITE(137351), t211137, uint32_t(4)); }); });
Value F7_92995 = ({ const Value t211139[] = {TX(10100)}; call(G.s_4175, undefined, t211139, uint32_t(1)); });
(void)({ const Value t211140 = P16_92991; ({ const Value t211141[] = {F7_92995}; invoke(t211140, NM(135), SITE(137352), t211141, uint32_t(1)); }); });
(void)({ const Value t211142 = P16_92991; ({ const Value t211143[] = {F7_92995, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(373), Value(0.55)}), listed({Value(0.4), TX(373), Value(0.16)}), listed({Value(0.8), TX(307), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t211142, NM(1871), SITE(137353), t211143, uint32_t(4)); }); });
(void)({ const Value t211144 = P16_92991; ({ const Value t211145[] = {({ const Value t211146[] = {TX(10101)}; call(G.s_4175, undefined, t211146, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.6)}; invoke(t211144, NM(574), SITE(137354), t211145, uint32_t(4)); }); });
(void)({ const Value t211147 = P16_92991; ({ const Value t211148[] = {({ const Value t211149[] = {TX(10102)}; call(G.s_4175, undefined, t211149, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.6)}; invoke(t211147, NM(574), SITE(137355), t211148, uint32_t(4)); }); });
for (Walk t211150(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t211150.next();) { const Value t211151 = listOf(t211150.now()); Value x_93004 = element(t211151, 0.0); Value y_93005 = element(t211151, 1.0);
(void)({ const Value t211152 = P16_92991; ({ const Value t211153[] = {({ const Value t211154[] = {x_93004, y_93005, Value(0.55)}; call(G.ring4_4178, undefined, t211154, uint32_t(3)); }), TX(2636), Value(0.9)}; invoke(t211152, NM(135), SITE(137356), t211153, uint32_t(3)); }); });
}
Value H6_92996 = ({ const Value t211155[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box5_4179, undefined, t211155, uint32_t(5)); });
(void)({ const Value t211156 = P16_92991; ({ const Value t211157[] = {H6_92996, TX(260)}; invoke(t211156, NM(208), SITE(137357), t211157, uint32_t(2)); }); });
(void)({ const Value t211158 = P16_92991; ({ const Value t211159[] = {H6_92996, Value(0.5), TX(2593), Value(0.8)}; invoke(t211158, NM(210), SITE(137358), t211159, uint32_t(4)); }); });
{ double y_93006 = 58.8;
for (; (y_93006 < 74.0); (void)(y_93006 = (y_93006 + 2.0))) {
{
(void)({ const Value t211161 = P16_92991; ({ const Value t211162[] = {glue({TX(2615), Value(y_93006), TX(10103), Value(y_93006)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t211161, NM(574), SITE(137359), t211162, uint32_t(4)); }); });
(void)({ const Value t211163 = P16_92991; ({ const Value t211164[] = {glue({TX(2615), Value((y_93006 + 0.4)), TX(10103), Value((y_93006 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t211163, NM(574), SITE(137360), t211164, uint32_t(4)); }); });
}
} }
(void)({ const Value t211165 = P16_92991; ({ const Value t211166[] = {({ const Value t211167[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box5_4179, undefined, t211167, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t211165, NM(574), SITE(137361), t211166, uint32_t(4)); }); });
Value L3_92997 = ({ const Value t211168[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box5_4179, undefined, t211168, uint32_t(5)); });
(void)({ const Value t211169 = P16_92991; ({ const Value t211170[] = {TX(230), L3_92997}; invoke(t211169, NM(292), SITE(137362), t211170, uint32_t(2)); }); });
(void)({ const Value t211171 = P16_92991; ({ const Value t211172[] = {L3_92997, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(0.5), TX(260), Value(0.02)}), listed({Value(0.75), TX(281), Value(0.3)}), listed({Value(1.0), TX(260), Value(0.12)})})}; invoke(t211171, NM(1871), SITE(137363), t211172, uint32_t(4)); }); });
{ double x_93007 = 60.0;
for (; (x_93007 < 77.0); (void)(x_93007 = (x_93007 + 1.7))) {
(void)({ const Value t211174 = P16_92991; ({ const Value t211175[] = {glue({TX(278), Value(x_93007), TX(10104), Value(x_93007), TX(10105)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t211174, NM(574), SITE(137364), t211175, uint32_t(4)); }); });
} }
(void)({ const Value t211176 = P16_92991; ({ const Value t211177[] = {L3_92997, Value(0.6), TX(2636), Value(0.9)}; invoke(t211176, NM(574), SITE(137365), t211177, uint32_t(4)); }); });
Value N8_92998 = ({ const Value t211178[] = {TX(10106)}; call(G.m_4176, undefined, t211178, uint32_t(1)); });
(void)({ const Value t211179 = P16_92991; ({ const Value t211180[] = {N8_92998, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.55), TX(307), Value(0.03)}), listed({Value(1.0), TX(307), Value(0.38)})})}; invoke(t211179, NM(271), SITE(137366), t211180, uint32_t(4)); }); });
(void)({ const Value t211181 = P16_92991; ({ const Value t211182[] = {TX(10107), Value(0.4), TX(2593), Value(0.7)}; invoke(t211181, NM(210), SITE(137367), t211182, uint32_t(4)); }); });
(void)({ const Value t211183 = P16_92991; ({ const Value t211184[] = {({ const Value t211185[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box5_4179, undefined, t211185, uint32_t(5)); }), TX(260)}; invoke(t211183, NM(208), SITE(137368), t211184, uint32_t(2)); }); });
{ double x_93008 = 1.0;
for (; (x_93008 < 32.0); (void)(x_93008 = (x_93008 + 1.5))) {
(void)({ const Value t211187 = P16_92991; ({ const Value t211188[] = {glue({TX(278), Value(x_93008), TX(10108), Value(x_93008), TX(10109)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t211187, NM(574), SITE(137369), t211188, uint32_t(4)); }); });
} }
{ double y_93009 = 44.6;
for (; (y_93009 < 51.0); (void)(y_93009 = (y_93009 + 1.3))) {
(void)({ const Value t211190 = P16_92991; ({ const Value t211191[] = {glue({TX(10110), Value(y_93009), TX(10111), Value(y_93009)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t211190, NM(210), SITE(137370), t211191, uint32_t(4)); }); });
} }
Value I2_92999 = ({ const Value t211192[] = {TX(10112)}; call(G.s_4175, undefined, t211192, uint32_t(1)); });
(void)({ const Value t211193 = P16_92991; ({ const Value t211194[] = {TX(1954), I2_92999}; invoke(t211193, NM(292), SITE(137371), t211194, uint32_t(2)); }); });
{ double x_93010 = 72.6;
for (; (x_93010 < 80.0); (void)(x_93010 = (x_93010 + 1.2))) {
(void)({ const Value t211196 = P16_92991; ({ const Value t211197[] = {glue({TX(278), Value(x_93010), TX(10113), Value(x_93010), TX(10114)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t211196, NM(574), SITE(137372), t211197, uint32_t(4)); }); });
} }
(void)({ const Value t211198 = P16_92991; ({ const Value t211199[] = {I2_92999, Value(0.5), TX(260), Value(0.7)}; invoke(t211198, NM(574), SITE(137373), t211199, uint32_t(4)); }); });
Value A3_93000 = ({ const Value t211200[] = {TX(10115)}; call(G.m_4176, undefined, t211200, uint32_t(1)); });
(void)({ const Value t211201 = P16_92991; ({ const Value t211202[] = {A3_93000}; invoke(t211201, NM(208), SITE(137374), t211202, uint32_t(1)); }); });
(void)({ const Value t211203 = P16_92991; ({ const Value t211204[] = {A3_93000, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(0.6), TX(373), Value(0.05)}), listed({Value(1.0), TX(373), Value(0.4)})})}; invoke(t211203, NM(271), SITE(137375), t211204, uint32_t(4)); }); });
(void)({ const Value t211205 = P16_92991; ({ const Value t211206[] = {TX(10116), Value(0.35), TX(2593), Value(0.4)}; invoke(t211205, NM(210), SITE(137376), t211206, uint32_t(4)); }); });
Value D10_93001 = ({ const Value t211207[] = {TX(10117)}; call(G.m_4176, undefined, t211207, uint32_t(1)); });
(void)({ const Value t211208 = P16_92991; ({ const Value t211209[] = {D10_93001}; invoke(t211208, NM(208), SITE(137377), t211209, uint32_t(1)); }); });
(void)({ const Value t211210 = P16_92991; ({ const Value t211211[] = {D10_93001, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.7), TX(373), Value(0.16)}), listed({Value(1.0), TX(373), Value(0.02)})})}; invoke(t211210, NM(271), SITE(137378), t211211, uint32_t(4)); }); });
(void)({ const Value t211212 = P16_92991; ({ const Value t211213[] = {TX(10118), Value(0.4), TX(2593), Value(0.6)}; invoke(t211212, NM(210), SITE(137379), t211213, uint32_t(4)); }); });
for (Walk t211214(listed({Value(40.0), Value(83.0)})); t211214.next();) { Value x_93011 = t211214.now();
(void)({ const Value t211215 = P16_92991; ({ const Value t211216[] = {({ const Value t211217[] = {x_93011, Value(20.4), Value(0.6)}; call(G.ring4_4178, undefined, t211217, uint32_t(3)); }), TX(2636), Value(0.9)}; invoke(t211215, NM(135), SITE(137380), t211216, uint32_t(3)); }); });
}
(void)({ const Value t211218 = P16_92991; ({ const Value t211219[] = {({ const Value t211220[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring4_4178, undefined, t211220, uint32_t(3)); }), TX(2636), Value(0.9)}; invoke(t211218, NM(208), SITE(137381), t211219, uint32_t(3)); }); });
(void)({ const Value t211221 = P16_92991; ({ const Value t211222[] = {TX(10119), Value(1.2), TX(2620), Value(1.0)}; invoke(t211221, NM(574), SITE(137382), t211222, uint32_t(4)); }); });
for (Walk t211223(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t211223.next();) { const Value t211224 = listOf(t211223.now()); Value x_93012 = element(t211224, 0.0); Value y_93013 = element(t211224, 1.0);
{
(void)({ const Value t211225 = P16_92991; ({ const Value t211226[] = {({ const Value t211227[] = {add(x_93012, Value(0.3)), Value((num(y_93013) - 1.4)), Value(10.8)}; call(G.ring4_4178, undefined, t211227, uint32_t(3)); }), TX(1867), Value(0.3)}; invoke(t211225, NM(135), SITE(137383), t211226, uint32_t(3)); }); });
(void)({ const Value t211228 = P16_92991; ({ const Value t211229[] = {({ const Value t211230[] = {x_93012, y_93013, Value(10.4)}; call(G.ring4_4178, undefined, t211230, uint32_t(3)); }), TX(260)}; invoke(t211228, NM(135), SITE(137384), t211229, uint32_t(2)); }); });
(void)({ const Value t211231 = P16_92991; ({ const Value t211232[] = {TX(230), ({ const Value t211233[] = {x_93012, y_93013, Value(9.3)}; call(G.ring4_4178, undefined, t211233, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t211231, NM(292), SITE(137385), t211232, uint32_t(3)); }); });
(void)({ const Value t211234 = P16_92991; ({ const Value t211235[] = {({ const Value t211236[] = {x_93012, y_93013, Value(9.3)}; call(G.ring4_4178, undefined, t211236, uint32_t(3)); }), Value((num(y_93013) - 9.3)), add(y_93013, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(281), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t211234, NM(1871), SITE(137386), t211235, uint32_t(4)); }); });
{ double q2_93014 = (-8.0);
for (; (q2_93014 < 8.4); (void)(q2_93014 = (q2_93014 + 1.15))) {
{
double e_93015 = std::sqrt(((9.0 * 9.0) - ({ double t211238 = q2_93014; (t211238 * q2_93014); })));
(void)({ const Value t211239 = P16_92991; ({ const Value t211240[] = {glue({TX(278), add(x_93012, Value(q2_93014)), TX(1), Value((num(y_93013) - e_93015)), TX(259), add(x_93012, Value(q2_93014)), TX(1), add(y_93013, Value(e_93015))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t211239, NM(574), SITE(137387), t211240, uint32_t(4)); }); });
}
} }
(void)({ const Value t211241 = P16_92991; ({ const Value t211242[] = {({ const Value t211243[] = {x_93012, y_93013, Value(2.3)}; call(G.ring4_4178, undefined, t211243, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t211241, NM(574), SITE(137388), t211242, uint32_t(4)); }); });
(void)({ const Value t211244 = P16_92991; ({ const Value t211245[] = {({ const Value t211246[] = {x_93012, y_93013, Value(9.7)}; call(G.ring4_4178, undefined, t211246, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t211244, NM(574), SITE(137389), t211245, uint32_t(4)); }); });
}
}
return undefined;
}
// function 126967
Value w15749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93152 = c[0]; 
return ({ const Value t212053[] = {({ const Value t212054[] = {s2_93152}; call(G.list2_4197, undefined, t212054, uint32_t(1)); }), Value(true)}; call(G.curve3_4198, undefined, t212053, uint32_t(2)); });
}
// function 128223
Value w15812(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_93482 = c.fn->held_()[0];   
(void)({ const Value t214715[] = {P16_93482, ({ const Value t214716[] = {G.U60f_4245}; call(G.half2_4200, undefined, t214716, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_4207, undefined, t214715, uint32_t(6)); });
(void)({ const Value t214717[] = {P16_93482, ({ const Value t214718[] = {TX(10766)}; call(G.half2_4200, undefined, t214718, uint32_t(1)); }), ({ const Value t214719[] = {TX(10767)}; call(G.half2_4200, undefined, t214719, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane6_4209, undefined, t214717, uint32_t(5)); });
(void)({ const Value t214720 = P16_93482; ({ const Value t214721[] = {({ const Value t214722[] = {TX(10768)}; call(G.run4_4203, undefined, t214722, uint32_t(1)); }), Value(1.0), TX(260), Value(0.9)}; invoke(t214720, NM(210), SITE(138545), t214721, uint32_t(4)); }); });
(void)({ const Value t214723 = P16_93482; ({ const Value t214724[] = {({ const Value t214725[] = {TX(10769)}; call(G.run4_4203, undefined, t214725, uint32_t(1)); }), Value(1.0), TX(260), Value(0.9)}; invoke(t214723, NM(210), SITE(138546), t214724, uint32_t(4)); }); });
(void)({ const Value t214726 = P16_93482; ({ const Value t214727[] = {({ const Value t214728[] = {TX(10770)}; call(G.half2_4200, undefined, t214728, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(307), Value(0.46)}), listed({Value(0.5), TX(307), Value(0.24)}), listed({Value(1.0), TX(373), Value(0.08)})})}; invoke(t214726, NM(271), SITE(138547), t214727, uint32_t(4)); }); });
(void)({ const Value t214729 = P16_93482; ({ const Value t214730[] = {({ const Value t214731[] = {TX(10771)}; call(G.run4_4203, undefined, t214731, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.75)}; invoke(t214729, NM(574), SITE(138548), t214730, uint32_t(4)); }); });
(void)({ const Value t214732 = P16_93482; ({ const Value t214733[] = {({ const Value t214734[] = {TX(10772)}; call(G.run4_4203, undefined, t214734, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.42)}; invoke(t214732, NM(574), SITE(138549), t214733, uint32_t(4)); }); });
(void)({ const Value t214735 = P16_93482; ({ const Value t214736[] = {({ const Value t214737[] = {TX(10773)}; call(G.shut_4202, undefined, t214737, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.34)})})}; invoke(t214735, NM(1871), SITE(138550), t214736, uint32_t(4)); }); });
(void)({ const Value t214738 = P16_93482; ({ const Value t214739[] = {({ const Value t214740[] = {TX(10774)}; call(G.shut_4202, undefined, t214740, uint32_t(1)); }), TX(260)}; invoke(t214738, NM(135), SITE(138551), t214739, uint32_t(2)); }); });
(void)({ const Value t214741 = P16_93482; ({ const Value t214742[] = {({ const Value t214743[] = {TX(10775)}; call(G.half2_4200, undefined, t214743, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214741, NM(208), SITE(138552), t214742, uint32_t(2)); }); });
for (Walk t214744(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t214744.next();) { Value y_93483 = t214744.now();
(void)({ const Value t214745 = P16_93482; ({ const Value t214746[] = {glue({TX(10776), y_93483, TX(10777)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t214745, NM(210), SITE(138553), t214746, uint32_t(4)); }); });
}
(void)({ const Value t214747 = P16_93482; ({ const Value t214748[] = {TX(230), ({ const Value t214749[] = {TX(10778)}; call(G.shut_4202, undefined, t214749, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t214747, NM(292), SITE(138554), t214748, uint32_t(3)); }); });
(void)({ const Value t214750 = P16_93482; ({ const Value t214751[] = {TX(1954), ({ const Value t214752[] = {TX(10779)}; call(G.shut_4202, undefined, t214752, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t214750, NM(292), SITE(138555), t214751, uint32_t(3)); }); });
for (Walk t214753(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t214753.next();) { const Value t214754 = listOf(t214753.now()); Value x_93484 = element(t214754, 0.0); Value r_93485 = element(t214754, 1.0);
{
(void)({ const Value t214755 = P16_93482; ({ const Value t214756[] = {({ const Value t214757[] = {x_93484, Value(61.0), r_93485}; call(G.ov3_4204, undefined, t214757, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t214755, NM(135), SITE(138556), t214756, uint32_t(2)); }); });
(void)({ const Value t214758 = P16_93482; ({ const Value t214759[] = {({ const Value t214760[] = {x_93484, Value(61.0), Value((num(r_93485) * 0.6))}; call(G.ov3_4204, undefined, t214760, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t214758, NM(135), SITE(138557), t214759, uint32_t(3)); }); });
(void)({ const Value t214761 = P16_93482; ({ const Value t214762[] = {({ const Value t214763[] = {x_93484, Value(61.0), r_93485}; call(G.ov3_4204, undefined, t214763, uint32_t(3)); }), Value(0.3), TX(260), Value(0.6)}; invoke(t214761, NM(574), SITE(138558), t214762, uint32_t(4)); }); });
}
}
(void)({ const Value t214764 = P16_93482; ({ const Value t214765[] = {({ const Value t214766[] = {TX(10780)}; call(G.shut_4202, undefined, t214766, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t214764, NM(1871), SITE(138559), t214765, uint32_t(4)); }); });
(void)({ const Value t214767 = P16_93482; ({ const Value t214768[] = {({ const Value t214769[] = {TX(10781)}; call(G.half2_4200, undefined, t214769, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t214767, NM(271), SITE(138560), t214768, uint32_t(4)); }); });
(void)({ const Value t214770 = P16_93482; ({ const Value t214771[] = {({ const Value t214772[] = {TX(10782)}; call(G.arch2_4201, undefined, t214772, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t214770, NM(210), SITE(138561), t214771, uint32_t(4)); }); });
(void)({ const Value t214773 = P16_93482; ({ const Value t214774[] = {({ const Value t214775[] = {TX(10783)}; call(G.arch2_4201, undefined, t214775, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.45)}; invoke(t214773, NM(210), SITE(138562), t214774, uint32_t(4)); }); });
return undefined;
}
// front 129612
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93794 = c[0]; 
Value D10_93795 = ({ const Value t217224[] = {G.F10_4264}; call(G.sym_4251, undefined, t217224, uint32_t(1)); });
(void)({ const Value t217225 = P16_93794; ({ const Value t217226[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t217225, NM(723), SITE(139407), t217226, uint32_t(3)); }); });
(void)({ const Value t217227 = P16_93794; ({ const Value t217228[] = {TX(11208), TX(373)}; invoke(t217227, NM(135), SITE(139408), t217228, uint32_t(2)); }); });
(void)({ const Value t217229 = P16_93794; ({ const Value t217230[] = {TX(11209), TX(373)}; invoke(t217229, NM(208), SITE(139409), t217230, uint32_t(2)); }); });
(void)({ const Value t217231 = P16_93794; ({ const Value t217232[] = {D10_93795}; invoke(t217231, NM(208), SITE(139410), t217232, uint32_t(1)); }); });
(void)({ const Value t217233[] = {P16_93794, D10_93795, Value(87.0), Value(20.0), Value(144.0)}; call(G.round13_4255, undefined, t217233, uint32_t(5)); });
(void)({ const Value t217234[] = {P16_93794, TX(11210), TX(11211), Value(94.0), Value(136.0)}; call(G.pane7_4258, undefined, t217234, uint32_t(5)); });
(void)({ const Value t217235 = P16_93794; ({ const Value t217236[] = {TX(11212), Value(0.9), TX(260), Value(1.0)}; invoke(t217235, NM(210), SITE(139411), t217236, uint32_t(4)); }); });
(void)({ const Value t217237 = P16_93794; ({ const Value t217238[] = {TX(11213), Value(0.9), TX(260), Value(1.0)}; invoke(t217237, NM(210), SITE(139412), t217238, uint32_t(4)); }); });
Value N8_93796 = TX(11214);
(void)({ const Value t217239 = P16_93794; ({ const Value t217240[] = {N8_93796, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(307), Value(0.7)}), listed({Value(0.35), TX(307), Value(0.35)}), listed({Value(1.0), TX(373), Value(0.2)})})}; invoke(t217239, NM(271), SITE(139413), t217240, uint32_t(4)); }); });
(void)({ const Value t217241 = P16_93794; ({ const Value t217242[] = {TX(11215), Value(0.55), TX(2593), Value(0.8)}; invoke(t217241, NM(574), SITE(139414), t217242, uint32_t(4)); }); });
(void)({ const Value t217243 = P16_93794; ({ const Value t217244[] = {TX(11216), Value(1.8), TX(373), Value(0.3)}; invoke(t217243, NM(574), SITE(139415), t217244, uint32_t(4)); }); });
Value S37_93797 = TX(11217);
(void)({ const Value t217245 = P16_93794; ({ const Value t217246[] = {S37_93797}; invoke(t217245, NM(208), SITE(139416), t217246, uint32_t(1)); }); });
(void)({ const Value t217247 = P16_93794; ({ const Value t217248[] = {S37_93797, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(0.6), TX(307), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.8)})})}; invoke(t217247, NM(271), SITE(139417), t217248, uint32_t(4)); }); });
(void)({ const Value t217249 = P16_93794; ({ const Value t217250[] = {TX(11218), TX(260)}; invoke(t217249, NM(208), SITE(139418), t217250, uint32_t(2)); }); });
(void)({ const Value t217251 = P16_93794; ({ const Value t217252[] = {S37_93797, Value(0.45), TX(2593), Value(0.7)}; invoke(t217251, NM(210), SITE(139419), t217252, uint32_t(4)); }); });
Value G17_93798 = TX(11219);
(void)({ const Value t217253 = P16_93794; ({ const Value t217254[] = {TX(11220), TX(373), Value(0.7)}; invoke(t217253, NM(208), SITE(139420), t217254, uint32_t(3)); }); });
(void)({ const Value t217255 = P16_93794; ({ const Value t217256[] = {G17_93798, TX(260)}; invoke(t217255, NM(208), SITE(139421), t217256, uint32_t(2)); }); });
for (Walk t217257(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t217257.next();) { Value y_93802 = t217257.now();
(void)({ const Value t217258 = P16_93794; ({ const Value t217259[] = {glue({TX(11221), y_93802, TX(11222), add(y_93802, Value(0.6)), TX(11223), add(y_93802, Value(0.6)), TX(11224), y_93802}), Value(0.45), TX(2598), Value(1.0)}; invoke(t217258, NM(210), SITE(139422), t217259, uint32_t(4)); }); });
}
(void)({ const Value t217260 = P16_93794; ({ const Value t217261[] = {G17_93798, Value(0.6), TX(2593), Value(0.8)}; invoke(t217260, NM(210), SITE(139423), t217261, uint32_t(4)); }); });
Value L3_93799 = TX(11225);
(void)({ const Value t217262 = P16_93794; ({ const Value t217263[] = {L3_93799, TX(260)}; invoke(t217262, NM(135), SITE(139424), t217263, uint32_t(2)); }); });
(void)({ const Value t217264 = P16_93794; ({ const Value t217265[] = {TX(11226), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t217264, NM(135), SITE(139425), t217265, uint32_t(2)); }); });
(void)({ const Value t217266 = P16_93794; ({ const Value t217267[] = {TX(1954), TX(11227), TX(382)}; invoke(t217266, NM(292), SITE(139426), t217267, uint32_t(3)); }); });
(void)({ const Value t217268 = P16_93794; ({ const Value t217269[] = {TX(11228), TX(382), Value(0.8)}; invoke(t217268, NM(135), SITE(139427), t217269, uint32_t(3)); }); });
(void)({ const Value t217270 = P16_93794; ({ const Value t217271[] = {({ const Value t217272[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_4253, undefined, t217272, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t217270, NM(135), SITE(139428), t217271, uint32_t(2)); }); });
(void)({ const Value t217273 = P16_93794; ({ const Value t217274[] = {TX(9024), ({ const Value t217275[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_4253, undefined, t217275, uint32_t(3)); })}; invoke(t217273, NM(292), SITE(139429), t217274, uint32_t(2)); }); });
(void)({ const Value t217276 = P16_93794; ({ const Value t217277[] = {({ const Value t217278[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_4253, undefined, t217278, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t217276, NM(135), SITE(139430), t217277, uint32_t(2)); }); });
(void)({ const Value t217279 = P16_93794; ({ const Value t217280[] = {TX(230), ({ const Value t217281[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_4253, undefined, t217281, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t217279, NM(292), SITE(139431), t217280, uint32_t(3)); }); });
(void)({ const Value t217282 = P16_93794; ({ const Value t217283[] = {({ const Value t217284[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_4253, undefined, t217284, uint32_t(3)); }), TX(281), Value(0.7)}; invoke(t217282, NM(135), SITE(139432), t217283, uint32_t(3)); }); });
(void)({ const Value t217285 = P16_93794; ({ const Value t217286[] = {({ const Value t217287[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_4253, undefined, t217287, uint32_t(3)); }), TX(1698)}; invoke(t217285, NM(135), SITE(139433), t217286, uint32_t(2)); }); });
(void)({ const Value t217288 = P16_93794; ({ const Value t217289[] = {L3_93799, Value(0.5), TX(2593), Value(0.8)}; invoke(t217288, NM(574), SITE(139434), t217289, uint32_t(4)); }); });
(void)({ const Value t217290 = P16_93794; ({ const Value t217291[] = {TX(11229), Value(0.9), TX(2593), Value(0.8)}; invoke(t217290, NM(210), SITE(139435), t217291, uint32_t(4)); }); });
Value M7_93800 = TX(11230);
(void)({ const Value t217292 = P16_93794; ({ const Value t217293[] = {M7_93800, TX(260)}; invoke(t217292, NM(208), SITE(139436), t217293, uint32_t(2)); }); });
(void)({ const Value t217294[] = {P16_93794, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2598), Value(1.2)}; call(G.bars4_4260, undefined, t217294, uint32_t(7)); });
(void)({ const Value t217295 = P16_93794; ({ const Value t217296[] = {M7_93800, Value(0.5), TX(2593), Value(0.7)}; invoke(t217295, NM(210), SITE(139437), t217296, uint32_t(4)); }); });
(void)({ const Value t217297 = P16_93794; ({ const Value t217298[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t217297, NM(635), SITE(139438), t217298, uint32_t(4)); }); });
Value C6_93801 = TX(11231);
(void)({ const Value t217299 = P16_93794; ({ const Value t217300[] = {C6_93801, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(1.0), TX(373), Value(0.1)})})}; invoke(t217299, NM(1871), SITE(139439), t217300, uint32_t(4)); }); });
(void)({ const Value t217301 = P16_93794; ({ const Value t217302[] = {C6_93801, Value(0.5), TX(2593), Value(0.75)}; invoke(t217301, NM(574), SITE(139440), t217302, uint32_t(4)); }); });
(void)({ const Value t217303 = P16_93794; ({ const Value t217304[] = {TX(11232), Value(0.4), TX(2593), Value(0.6)}; invoke(t217303, NM(574), SITE(139441), t217304, uint32_t(4)); }); });
(void)({ const Value t217305 = P16_93794; ({ const Value t217306[] = {TX(11233), Value(0.5), TX(2593), Value(0.7)}; invoke(t217305, NM(574), SITE(139442), t217306, uint32_t(4)); }); });
(void)({ const Value t217307 = P16_93794; ({ const Value t217308[] = {TX(11234), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(307), Value(0.14)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t217307, NM(1871), SITE(139443), t217308, uint32_t(4)); }); });
(void)({ const Value t217309 = P16_93794; ({ const Value t217310[] = {TX(11235), TX(260)}; invoke(t217309, NM(135), SITE(139444), t217310, uint32_t(2)); }); });
(void)({ const Value t217311 = P16_93794; ({ const Value t217312[] = {TX(11236), Value(0.45), TX(2593), Value(0.55)}; invoke(t217311, NM(574), SITE(139445), t217312, uint32_t(4)); }); });
(void)({ const Value t217313 = P16_93794; ({ const Value t217314[] = {TX(11237), TX(260)}; invoke(t217313, NM(208), SITE(139446), t217314, uint32_t(2)); }); });
return undefined;
}
// dim15 130724
Value f15914(Value d_94023, double y02_94024, double y12_94025, Value s2_94026, Value b_94027, Value P16_94012) { 
return ({ const Value t219203 = P16_94012; const Value t219204 = element(t219203, (truthy(b_94027) ? TX(10957) : TX(308))); ({ const Value t219205[] = {d_94023, Value(y02_94024), Value(y12_94025), ({ const Value t219206 = s2_94026; ({ const Value t219207[] = {Value(function(w15915, "", 1, {}, 2))}; invoke(t219206, NM(16), SITE(140216), t219207, uint32_t(1)); }); })}; call(t219204, t219203, t219205, uint32_t(4)); }); });
}
// function 130877
Value w15925(const Call& c) { (void)c;     const Value t219371 = listOf(c[0]); Value x_94091 = element(t219371, 0.0); Value y_94092 = element(t219371, 1.0); 
return listed({x_94091, y_94092});
}
// dark4 132637
Value w16005(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94528 = c[0]; Value list5_94529 = c[1]; 
for (Walk t222427(list5_94529); t222427.next();) { const Value t222428 = listOf(t222427.now()); Value x_94530 = element(t222428, 1.0); Value y_94531 = element(t222428, 2.0); Value w_94532 = element(t222428, 3.0); Value h4_94533 = element(t222428, 4.0); Value c2_94534 = element(t222428, 5.0);
{
Value d_94535 = ({ const Value t222429[] = {x_94530, y_94531, w_94532, h4_94533}; call(G.form_4315, undefined, t222429, uint32_t(4)); });
(void)({ const Value t222430 = P16_94528; ({ const Value t222431[] = {d_94535, element(G.GLASS10_4313, c2_94534)}; invoke(t222430, NM(208), SITE(141463), t222431, uint32_t(2)); }); });
(void)({ const Value t222432 = P16_94528; ({ const Value t222433[] = {d_94535, Value((num(y_94531) - (num(h4_94533) / 2.0))), add(y_94531, Value((num(h4_94533) / 2.0))), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.55), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.13)})})}; invoke(t222432, NM(271), SITE(141464), t222433, uint32_t(4)); }); });
(void)({ const Value t222434 = P16_94528; ({ const Value t222435[] = {d_94535, Value(0.16), TX(260), Value(0.9)}; invoke(t222434, NM(210), SITE(141465), t222435, uint32_t(4)); }); });
}
}
return undefined;
}
// horn 132709
Value w16011(const Call& c) { (void)c;     Value P16_94570 = c[0]; Value x_94571 = c[1]; Value y02_94572 = c[2]; Value y12_94573 = c[3]; Value t222471 = c[4]; if (t222471.undef()) t222471 = Value(2.6); Value w_94574 = t222471; 
double m3_94575 = (num(add(y02_94572, y12_94573)) / 2.0); Value d_94576 = glue({TX(278), x_94571, TX(1), y12_94573, TX(2616), add(x_94571, Value((num(w_94574) * 0.7))), TX(1), y12_94573, TX(249), add(x_94571, w_94574), TX(1), Value((m3_94575 + 4.0)), TX(249), add(x_94571, w_94574), TX(1), Value(m3_94575), TX(2616), add(x_94571, w_94574), TX(1), Value((m3_94575 - 5.0)), TX(249), add(x_94571, Value((num(w_94574) * 0.7))), TX(1), y02_94572, TX(249), x_94571, TX(1), y02_94572, TX(2616), Value((num(x_94571) - (num(w_94574) * 0.7))), TX(1), y02_94572, TX(249), Value((num(x_94571) - num(w_94574))), TX(1), Value((m3_94575 - 5.0)), TX(249), Value((num(x_94571) - num(w_94574))), TX(1), Value(m3_94575), TX(2616), Value((num(x_94571) - num(w_94574))), TX(1), Value((m3_94575 + 4.0)), TX(249), Value((num(x_94571) - (num(w_94574) * 0.7))), TX(1), y12_94573, TX(249), x_94571, TX(1), y12_94573, TX(280)});
(void)({ const Value t222472 = P16_94570; ({ const Value t222473[] = {d_94576, TX(380)}; invoke(t222472, NM(135), SITE(141477), t222473, uint32_t(2)); }); });
(void)({ const Value t222474 = P16_94570; ({ const Value t222475[] = {d_94576, Value(0.4), TX(2593), Value(0.75)}; invoke(t222474, NM(574), SITE(141478), t222475, uint32_t(4)); }); });
(void)({ const Value t222476 = P16_94570; ({ const Value t222477[] = {glue({TX(278), Value((num(x_94571) - (num(w_94574) * 0.3))), TX(1), add(y02_94572, Value(2.0)), TX(259), Value((num(x_94571) - (num(w_94574) * 0.3))), TX(1), Value((num(y12_94573) - 2.0))}), Value(0.7), TX(281), Value(0.75)}; invoke(t222476, NM(574), SITE(141479), t222477, uint32_t(4)); }); });
(void)({ const Value t222478 = P16_94570; ({ const Value t222479[] = {glue({TX(278), add(x_94571, Value((num(w_94574) * 0.5))), TX(1), add(y02_94572, Value(3.0)), TX(259), add(x_94571, Value((num(w_94574) * 0.5))), TX(1), Value((num(y12_94573) - 3.0))}), Value(0.6), TX(2620), Value(0.7)}; invoke(t222478, NM(574), SITE(141480), t222479, uint32_t(4)); }); });
return undefined;
}
// draw 136593
Value w16196(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95785 = c[0]; Value L3_95786 = c[1]; Value X_95787 = c[2]; 
const Value t229608 = listOf(({ const Value t229607[] = {P16_95785, L3_95786, X_95787, made(SHAPE(2155), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_4374, undefined, t229607, uint32_t(4)); })); Value x_95788 = element(t229608, 0.0); Value y_95789 = element(t229608, 1.0);
(void)({ const Value t229609[] = {P16_95785, ({ const Value t229610[] = {Value((num(x_95788) * 0.62)), Value(0.0), Value((num(x_95788) * 0.5)), Value((num(y_95789) - 3.0)), Value(3.0)}; call(G.between4_4385, undefined, t229610, uint32_t(5)); }), Value(0.0), y_95789, Value(0.08)}; call(G.raise_4377, undefined, t229609, uint32_t(5)); });
(void)({ const Value t229611[] = {P16_95785, ({ const Value t229612[] = {Value((num(x_95788) * 0.62)), Value(0.0), Value((num(x_95788) * 0.5)), Value((num(y_95789) - 3.0)), Value(3.0)}; call(G.two7_4383, undefined, t229612, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_4376, undefined, t229611, uint32_t(4)); });
Value q2_95790 = ({ const Value t229613[] = {Value((num(L3_95786) - 28.0))}; call(X_95787, undefined, t229613, uint32_t(1)); });
(void)({ const Value t229614[] = {P16_95785, Value((num(q2_95790) * 0.84)), Value((num(q2_95790) * 0.76)), Value(0.0), add(L3_95786, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2151), {Value(3.0)})}; call(G.wing2_4372, undefined, t229614, uint32_t(8)); });
(void)({ const Value t229615[] = {P16_95785, Value((num(q2_95790) * 0.54)), Value((num(q2_95790) * 0.86)), Value((num(L3_95786) - 44.0)), Value((num(L3_95786) - 13.0))}; call(G.lid4_4381, undefined, t229615, uint32_t(5)); });
return undefined;
}
// specOf 137066
Value w16279(const Call& c) { Globals& G = *now_; (void)c;     Value o_96135 = c[0]; Value land2_96136 = c[1]; 
return (truthy(get(o_96135, NM(1436), SITE(144203))) ? listed({glue({TX(262), get(o_96135, NM(87), SITE(144182)), TX(147), Value(Jmod(num(({ const Value t230179 = get(o_96135, NM(50), SITE(144183)); truthy(t230179) ? t230179 : Value(0.0); })), 60.0)), (truthy(get(o_96135, NM(1849), SITE(144184))) ? TX(343) : TX(2)), (truthy(({ const Value t230180[] = {o_96135}; call(G.nobody_4407, undefined, t230180, uint32_t(1)); })) ? TX(5874) : TX(2))}), made(SHAPE(2182), {get(o_96135, NM(87), SITE(144185)), Value(Jmod(num(({ const Value t230181 = get(o_96135, NM(50), SITE(144186)); truthy(t230181) ? t230181 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_96135, NM(1849), SITE(144187)))), ({ const Value t230182[] = {o_96135}; call(G.nobody_4407, undefined, t230182, uint32_t(1)); })})}) : listed({({ const Value t230195 = ({ Arr* t230183 = array(9); t230183->push(get(o_96135, NM(87), SITE(144188))); t230183->push(({ const Value t230184 = get(o_96135, NM(731), SITE(144189)); truthy(t230184) ? t230184 : TX(2); })); t230183->push(get(o_96135, NM(302), SITE(144190))); t230183->push(({ const Value t230185 = get(o_96135, NM(1079), SITE(144191)); truthy(t230185) ? t230185 : TX(2); })); t230183->push(({ const Value t230186 = get(o_96135, NM(738), SITE(144192)); truthy(t230186) ? t230186 : TX(2); })); t230183->push(({ const Value t230187 = get(o_96135, NM(694), SITE(144193)); truthy(t230187) ? t230187 : TX(2); })); t230183->push(({ const Value t230189 = ({ const Value t230188[] = {o_96135, land2_96136}; call(G.carries_4405, undefined, t230188, uint32_t(2)); }); truthy(t230189) ? t230189 : TX(2); })); spread(t230183, ({ const Value t230190 = global(NM(51), SITE(144194)); ({ const Value t230191[] = {({ const Value t230193 = ({ const Value t230192[] = {o_96135}; call(G.wears_4406, undefined, t230192, uint32_t(1)); }); truthy(t230193) ? t230193 : Value(object()); })}; invoke(t230190, NM(1336), SITE(144195), t230191, uint32_t(1)); }); })); t230183->push((truthy(({ const Value t230194[] = {o_96135}; call(G.nobody_4407, undefined, t230194, uint32_t(1)); })) ? TX(5874) : TX(2))); Value{t230183}; }); ({ const Value t230196[] = {TX(50)}; invoke(t230195, NM(17), SITE(144196), t230196, uint32_t(1)); }); }), made(SHAPE(2183), {get(o_96135, NM(87), SITE(144197)), get(o_96135, NM(731), SITE(144198)), get(o_96135, NM(302), SITE(144199)), get(o_96135, NM(1079), SITE(144200)), get(o_96135, NM(738), SITE(144201)), get(o_96135, NM(694), SITE(144202)), land2_96136, ({ const Value t230198 = ({ const Value t230197[] = {o_96135, land2_96136}; call(G.carries_4405, undefined, t230197, uint32_t(2)); }); truthy(t230198) ? t230198 : ({ 0.0; undefined; }); }), ({ const Value t230199[] = {o_96135}; call(G.wears_4406, undefined, t230199, uint32_t(1)); }), ({ const Value t230200[] = {o_96135}; call(G.nobody_4407, undefined, t230200, uint32_t(1)); })})}));
}
// function 137954
Value w16386(const Call& c) { (void)c;   Box* L3_96552 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_96553 = c.fn->held_()[1]; const Value m3_96554 = c.fn->held_()[2];  Value e_96557 = c[0]; Value i_96558 = c[1]; 
Value q2_96559 = ({ const Value t231290 = L3_96552->v; ({ const Value t231291[] = {e_96557}; invoke(t231290, NM(302), SITE(145289), t231291, uint32_t(1)); }); });
{ double k_96560 = 0.0;
for (; (k_96560 < 3.0); (k_96560 = (k_96560 + 1.0))) {
(void)({ double t231296 = ({ double t231294 = (num(i_96558) * 4.0); (t231294 + k_96560); }); ({ const double t231295 = (({ Value t231293 = element(q2_96559, k_96560); (num(t231293) - num(element(z_96553, k_96560))); }) / 255.0); put(m3_96554, Value(t231296), Value(t231295)); t231295; }); });
} }
return undefined;
}
// R4 141244
Value w16643(const Call& c) { (void)c;     Value n3_98229 = c[0]; 
return Value((Jround((num(n3_98229) * 100.0)) / 100.0));
}
// body 145329
Value w16983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99671 = c[0]; Value dt_99672 = c[1]; Value v_99673 = c[2]; Value w_99674 = c[3]; 
Value p_99675 = get(self, NM(2478), SITE(152399)); Value c2_99676 = get(self, NM(167), SITE(152400)); Value q2_99677 = (truthy(get(self, NM(2062), SITE(152402))) ? Value(0.0) : ({ const Value t240744[] = {({ const Value t240745 = get(t_99671, NM(271), SITE(152401)); truthy(t240745) ? t240745 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp19_4666, undefined, t240744, uint32_t(3)); })); double W9_99678 = ({ double t240746 = G.TAU62_4661; (t240746 * num(get(c2_99676, NM(2537), SITE(152403)))); }); double n3_99679 = Jmax(1.0, std::ceil((num(dt_99672) / 0.008))); double h4_99680 = (num(dt_99672) / n3_99679); double want_99681 = ({ double t240748 = ({ double t240747 = (num(q2_99677) * num(get(c2_99676, NM(3517), SITE(152404)))); (t240747 * G.D6_4662); }); (t240748 * ((equal(get(self, NM(57), SITE(152405)), TX(1572)) && less(q2_99677, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_99682 = ({ const Value t240749 = get(c2_99676, NM(135), SITE(152406)); truthy(t240749) ? t240749 : Value((equal(get(self, NM(57), SITE(152408)), TX(9001)) ? (num(get(self, NM(705), SITE(152407))) * 0.36) : 0.0)); }); Value hc_99683 = ({ const Value t240750 = get(c2_99676, NM(3581), SITE(152409)); truthy(t240750) ? t240750 : Value(0.62); });
{ double i_99687 = 0.0;
for (; (i_99687 < n3_99679); (i_99687 = (i_99687 + 1.0))) {
{
(void)({ const Value t240752 = p_99675; const Value t240754 = get(t240752, NM(3549), SITE(152410)); const Value t240755 = add(t240754, Value((({ double t240756 = (((want_99681 - num(get(p_99675, NM(196), SITE(152411)))) * W9_99678) * W9_99678); (t240756 - (((2.0 * 0.3) * W9_99678) * num(get(p_99675, NM(3549), SITE(152412))))); }) * h4_99680))); set(t240752, NM(3549), t240755, SITE(152413)); t240755; });
(void)({ const Value t240757 = p_99675; const Value t240759 = get(t240757, NM(196), SITE(152414)); const Value t240760 = add(t240759, Value((num(get(p_99675, NM(3549), SITE(152415))) * h4_99680))); set(t240757, NM(196), t240760, SITE(152416)); t240760; });
(void)({ const Value t240761 = p_99675; const Value t240763 = get(t240761, NM(3548), SITE(152417)); const Value t240764 = add(t240763, Value((({ double t240765 = ((((-num(get(p_99675, NM(3523), SITE(152418)))) * W9_99678) * W9_99678) * 1.2); (t240765 - (((2.0 * 0.3) * W9_99678) * num(get(p_99675, NM(3548), SITE(152419))))); }) * h4_99680))); set(t240761, NM(3548), t240764, SITE(152420)); t240764; });
(void)({ const Value t240768 = ({ const Value t240766[] = {({ Value t240767 = get(p_99675, NM(3523), SITE(152421)); add(t240767, Value((num(get(p_99675, NM(3548), SITE(152422))) * h4_99680))); }), Value((-0.07)), Value(0.07)}; call(G.clamp19_4666, undefined, t240766, uint32_t(3)); }); set(p_99675, NM(3523), t240768, SITE(152423)); t240768; });
if (truthy(({ const Value t240769 = b_99682; !truthy(t240769) ? t240769 : Value(!truthy(get(self, NM(2062), SITE(152424)))); }))) {
{
Value a2_99688 = get(p_99675, NM(653), SITE(152425)); double r22_99689 = (({ double t240770 = (num(b_99682) * num(b_99682)); (t240770 + (num(hc_99683) * num(hc_99683))); }) + 0.2); double up6_99690 = ({ double t240773 = (num(q2_99677) * ({ double t240771 = (num(hc_99683) * std::cos(num(a2_99688))); (t240771 + (num(b_99682) * std::sin(num(a2_99688)))); })); (t240773 - ({ double t240772 = (num(b_99682) * std::cos(num(a2_99688))); (t240772 - (num(hc_99683) * std::sin(num(a2_99688)))); })); });
(void)({ const Value t240774 = p_99675; const Value t240776 = get(t240774, NM(3547), SITE(152426)); const Value t240777 = add(t240776, Value((({ double t240779 = ({ double t240778 = ((G.G14_4663 * up6_99690) / r22_99689); (t240778 - (less(a2_99688, Value(0.1), 1) ? ((num(a2_99688) - 0.1) * 55.0) : 0.0)); }); (t240779 - (num(get(p_99675, NM(3547), SITE(152427))) * 5.0)); }) * h4_99680))); set(t240774, NM(3547), t240777, SITE(152428)); t240777; });
(void)({ const Value t240780 = add(a2_99688, Value((num(get(p_99675, NM(3547), SITE(152429))) * h4_99680))); set(p_99675, NM(653), t240780, SITE(152430)); t240780; });
if (less(get(p_99675, NM(653), SITE(152431)), Value(0.0), 0)) {
{
if (less(get(p_99675, NM(3547), SITE(152432)), Value((-0.3)), 0)) {
(void)({ const Value t240781 = p_99675; const Value t240783 = get(t240781, NM(3548), SITE(152433)); const double t240784 = (num(t240783) - 0.1); set(t240781, NM(3548), Value(t240784), SITE(152434)); t240784; });
}
(void)({ const double t240785 = 0.0; set(p_99675, NM(653), Value(t240785), SITE(152435)); t240785; });
(void)({ const double t240786 = 0.0; set(p_99675, NM(3547), Value(t240786), SITE(152436)); t240786; });
}
}
}
} else {
(void)({ const double t240788 = ({ const double t240787 = 0.0; set(p_99675, NM(3547), Value(t240787), SITE(152437)); t240787; }); set(p_99675, NM(653), Value(t240788), SITE(152438)); t240788; });
}
}
} }
bool run9_99684 = (less(get(t_99671, NM(2393), SITE(152439)), Value(0.0), 1) && less(get(t_99671, NM(1919), SITE(152440)), Value(0.0), 1)); bool crank7_99685 = (!run9_99684 && less(get(t_99671, NM(2462), SITE(152441)), Value(0.0), 1));
(void)({ const double t240795 = (equal(get(self, NM(57), SITE(152444)), TX(1572)) ? 0.0 : (({ double t240794 = ({ double t240792 = ({ Value t240791 = ({ const Value t240789[] = {Value((((num(w_99674) - num(v_99673)) / 9.0) - 0.15))}; call(G.clamp19_4666, undefined, t240789, uint32_t(1)); }); (num(t240791) * num(({ const Value t240790[] = {Value((1.0 - (num(v_99673) / 25.0)))}; call(G.clamp19_4666, undefined, t240790, uint32_t(1)); }))); }); (t240792 * (less(get(t_99671, NM(38), SITE(152442)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t240794 * std::sin((({ Value t240793 = get(self, NM(161), SITE(152443)); (num(t240793) * G.TAU62_4661); }) * 11.5))); }) * 0.022)); set(p_99675, NM(971), Value(t240795), SITE(152445)); t240795; });
Value idle5_99686 = (run9_99684 ? ({ const Value t240796[] = {Value((1.35 - ({ Value t240799 = ({ const Value t240797 = get(t_99671, NM(0), SITE(152446)); truthy(t240797) ? t240797 : Value(0.0); }); (num(t240799) / (num(({ const Value t240798 = get(get(self, NM(3527), SITE(152447)), NM(1943), SITE(152448)); truthy(t240798) ? t240798 : Value(900.0); })) * 2.6)); })))}; call(G.clamp19_4666, undefined, t240796, uint32_t(1)); }) : Value((crank7_99685 ? 0.8 : 0.0)));
(void)({ const double t240805 = ({ double t240804 = ((num(idle5_99686) * num(get(c2_99676, NM(2293), SITE(152449)))) * 0.01); (t240804 * std::sin(({ double t240803 = ({ Value t240800 = get(self, NM(161), SITE(152450)); (num(t240800) * G.TAU62_4661); }); (t240803 * Jmin(13.0, ({ double t240802 = (crank7_99685 ? 4.0 : (num(({ const Value t240801 = get(t_99671, NM(0), SITE(152451)); truthy(t240801) ? t240801 : Value(0.0); })) / 60.0)); (t240802 * num(get(c2_99676, NM(3518), SITE(152452)))); }))); }))); }); set(p_99675, NM(2293), Value(t240805), SITE(152453)); t240805; });
(void)({ const Value t240806 = p_99675; const Value t240808 = get(t240806, NM(3524), SITE(152454)); const Value t240809 = add(t240808, Value(({ double t240812 = ({ Value t240811 = (truthy(get(self, NM(2151), SITE(152458))) ? ({ const Value t240810[] = {get(self, NM(148), SITE(152455)), get(get(self, NM(2151), SITE(152456)), NM(54), SITE(152457))}; call(G.flatDrop_4729, undefined, t240810, uint32_t(2)); }) : Value(0.0)); (num(t240811) - num(get(p_99675, NM(3524), SITE(152459)))); }); (t240812 * Jmin(1.0, (num(dt_99672) * 14.0))); }))); set(t240806, NM(3524), t240809, SITE(152460)); t240809; });
return undefined;
}
// T5 146187
Value f17021(Value p_100142, double d_100143, Value P16_100132, Value k_100127, Value hx7_100137, double C1_100135, double S110_100136, double hy2_100138) { 
double X_100144 = (({ Value t242128 = element(p_100142, 0.0); (num(t242128) - num(element(element(P16_100132, 0.0), 0.0))); }) * num(k_100127)); double Y_100145 = ((-({ double t242129 = (num(element(p_100142, 1.0)) - d_100143); (t242129 - num(element(element(P16_100132, 0.0), 1.0))); })) * num(k_100127));
return listed({Value((num(add(hx7_100137, Value((X_100144 * C1_100135)))) - (Y_100145 * S110_100136))), Value(((hy2_100138 + (X_100144 * S110_100136)) + (Y_100145 * C1_100135)))});
}
// arms 146230
Value w17027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_100163 = get(self, NM(148), SITE(153709)); Value k_100164 = get(self, NM(57), SITE(153710));
return ((equal(k_100164, TX(1572)) || equal(k_100164, TX(3972))) ? TX(303) : (truthy(({ const Value t242148 = ({ Value t242143; t242143 = ({ const Value t242144 = element(G.ART_990, i_100163); if (t242144.none()) goto L242142; get(t242144, NM(404), SITE(153711)); }); L242142: t242143; }); truthy(t242148) ? t242148 : ({ Value t242146; t242146 = ({ const Value t242147 = element(G.ART_990, i_100163); if (t242147.none()) goto L242145; get(t242147, NM(661), SITE(153712)); }); L242145: t242146; }); })) ? TX(1677) : TX(2)));
}
// scaleOf 147322
Value w17103(const Call& c) { Globals& G = *now_; (void)c;     Value box10_100787 = c[0]; 
return Value((({ double t243671 = (num(get(box10_100787, NM(4), SITE(155018))) * 1.08); Jmin(t243671, ({ Value t243670 = get(box10_100787, NM(209), SITE(155019)); (num(t243670) * (1.35 - ({ double t243669 = (1.35 - (0.86 * (truthy(({ const Value t243666[] = {box10_100787}; call(G.upright3_4616, undefined, t243666, uint32_t(1)); })) ? 1.0 : G.ZOOM_4757))); (t243669 * num(({ const Value t243667[] = {Value(((({ Value t243668 = get(box10_100787, NM(4), SITE(155020)); (num(t243668) / num(get(box10_100787, NM(209), SITE(155021)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp21_4754, undefined, t243667, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// showing 147418
Value w17116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1428), SITE(155133))) && less(get(self, NM(87), SITE(155134)), Value(0.5), 1)) && !!truthy(get(self, NM(713), SITE(155135)))));
}
// function 147535
Value w17135(const Call& c) { Globals& G = *now_; (void)c;     Value n3_100896 = c[0]; Value k_100897 = c[1]; 
return Value(((num(n3_100896) * num(element(G.LAMPS_322, k_100897))) * 1.18));
}
// move3 148629
Value f17247(double px3_101346, double ms_101347, Value at15_101332) { if (missing(ms_101347)) ms_101347 = 0.0; 
Value t_101348 = call(at15_101332, undefined, nullptr, uint32_t(0));
if (!truthy(t_101348)) {
return undefined;
}
for (Walk t245554(get(t_101348, NM(3664), SITE(156971))); t245554.next();) { Value c2_101349 = t245554.now();
{
(void)({ Value t245556 = get(c2_101349, NM(22), SITE(156972)); ({ const Value t245555 = (truthy(ms_101347) ? glue({TX(14000), Value(ms_101347), TX(14001)}) : TX(255)); set(t245556, NM(3665), t245555, SITE(156973)); t245555; }); });
(void)({ Value t245558 = get(c2_101349, NM(22), SITE(156974)); ({ const Value t245557 = (truthy(px3_101346) ? glue({TX(14002), Value(px3_101346), TX(14003)}) : TX(255)); set(t245558, NM(1538), t245557, SITE(156975)); t245557; }); });
}
}
return undefined;
}
// bears2 148927
Value w17291(const Call& c) { Globals& G = *now_; (void)c;     Value i_101459 = c[0]; 
Value r_101460 = ({ const Value t245997 = element(G.REAR2_4813, i_101459); !t245997.none() ? t245997 : Value(0.56); }); Value l_101461 = ({ const Value t245998 = element(G.LIFT2_4814, i_101459); !t245998.none() ? t245998 : Value(0.2); });
return Value((less(r_101460, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r_101460, Value((num(l_101461) * 0.15)))))));
}
// hush 149879
Value w17376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t247131(({ Arr* t247132 = array(1); spread(t247132, get(self, NM(1399), SITE(158505))); Value{t247132}; })); t247131.next();) { Value v_101717 = t247131.now();
(void)({ const Value t247133 = self; ({ const Value t247134[] = {v_101717, Value(0.15)}; invoke(t247133, NM(1060), SITE(158506), t247134, uint32_t(2)); }); });
}
(void)({ const Value t247135 = Value(array()); set(self, NM(479), t247135, SITE(158507)); t247135; });
if (truthy(get(self, NM(743), SITE(158508)))) {
{
(void)({ const Value t247136 = self; ({ const Value t247137[] = {get(self, NM(743), SITE(158509)), Value(0.0), Value(0.15), Value(true)}; invoke(t247136, NM(1129), SITE(158510), t247137, uint32_t(4)); }); });
(void)({ const Value t247138 = null; set(self, NM(743), t247138, SITE(158511)); t247138; });
}
}
for (Keys t247139(get(self, NM(527), SITE(158512))); t247139.next();) { Value k_101718 = t247139.now();
if (truthy(get(element(get(self, NM(527), SITE(158513)), k_101718), NM(135), SITE(158514)))) {
{
(void)({ const Value t247140 = self; ({ const Value t247141[] = {get(element(get(self, NM(527), SITE(158515)), k_101718), NM(135), SITE(158516)), Value(0.0), Value(0.15), Value(true)}; invoke(t247140, NM(1129), SITE(158517), t247141, uint32_t(4)); }); });
(void)({ const Value t247142 = null; set(element(get(self, NM(527), SITE(158518)), k_101718), NM(135), t247142, SITE(158519)); t247142; });
}
}
}
return undefined;
}
// function 150152
Value w17407(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_101818 = c.fn->held_()[0];  Value b_101821 = c[0]; 
(void)({ const Value t247555 = b_101821; set(L3_101818, NM(135), t247555, SITE(158936)); t247555; });
(void)({ const bool t247556 = false; set(L3_101818, NM(1070), Value(t247556), SITE(158937)); t247556; });
if (!truthy(b_101821)) {
(void)({ const Value t247557 = add(get(self, NM(160), SITE(158938)), Value(60.0)); set(L3_101818, NM(1597), t247557, SITE(158939)); t247557; });
}
return undefined;
}
// function 150292
Value w17516(const Call& c) { (void)c;     Value e_101941 = c[0]; 
return Value((({ Value t248316 = ({ const Value t248311 = e_101941; ({ const Value t248312[] = {TX(3419), TX(232), TX(79)}; invoke(t248311, NM(54), SITE(159312), t248312, uint32_t(3)); }); }); (num(t248316) * num(({ Value t248315 = ({ const Value t248313 = e_101941; ({ const Value t248314[] = {Value((-3.0)), Value(2.0)}; invoke(t248313, NM(410), SITE(159313), t248314, uint32_t(2)); }); }); add(t248315, Value((0.08 * num(get(e_101941, NM(357), SITE(159314)))))); }))); }) * 0.8));
}
// function 150353
Value w17573(const Call& c) { Globals& G = *now_; (void)c;     Value e_101998 = c[0]; 
return Value((({ double t248801 = ({ Value t248799 = ({ Value t248795 = ({ const Value t248789[] = {e_101998, TX(2002), TX(79), TX(8633), TX(14172)}; call(G.at13_4849, undefined, t248789, uint32_t(5)); }); add(t248795, ({ const Value t248794 = ({ const Value t248790 = e_101998; ({ const Value t248791[] = {TX(7762), Value(700.0)}; invoke(t248790, NM(2270), SITE(159517), t248791, uint32_t(2)); }); }); truthy(t248794) ? t248794 : ({ const Value t248792 = e_101998; ({ const Value t248793[] = {TX(1363), Value(700.0)}; invoke(t248792, NM(2270), SITE(159518), t248793, uint32_t(2)); }); }); })); }); (num(t248799) * num(({ Value t248798 = ({ const Value t248796[] = {e_101998, Value(4.8), Value(8.2)}; call(G.hours_4850, undefined, t248796, uint32_t(3)); }); add(t248798, ({ const Value t248797[] = {e_101998, Value(19.0), Value(22.0)}; call(G.hours_4850, undefined, t248797, uint32_t(3)); })); }))); }); (t248801 * num(({ const Value t248800[] = {get(e_101998, NM(142), SITE(159519)), Value(10.0), Value(15.0)}; call(G.up3_4847, undefined, t248800, uint32_t(3)); }))); }) * 0.6));
}
// wet4 150373
Value w17590(const Call& c) { (void)c;     Value e_102015 = c[0]; 
return Value((truthy(get(e_102015, NM(1368), SITE(159570))) ? 1.0 : 0.0));
}
// dry5 150388
Value w17607(const Call& c) { Globals& G = *now_; (void)c;     Value e_102034 = c[0]; 
return Value((1.0 - num(({ const Value t248991[] = {Value((num(get(e_102034, NM(141), SITE(159624))) * 4.0))}; call(G.lim3_4846, undefined, t248991, uint32_t(1)); }))));
}
// function 150515
Value w17674(const Call& c) { (void)c;     Value e_102107 = c[0]; 
return Value(({ double t249333 = ({ double t249332 = ({ double t249329 = ({ Value t249328 = ({ const Value t249324 = e_102107; ({ const Value t249325[] = {TX(14169), TX(240)}; invoke(t249324, NM(54), SITE(159789), t249325, uint32_t(2)); }); }); (num(t249328) * num(({ const Value t249326 = e_102107; ({ const Value t249327[] = {Value(0.0), Value(5.0)}; invoke(t249326, NM(410), SITE(159790), t249327, uint32_t(2)); }); }))); }); (t249329 * (equal(get(e_102107, NM(409), SITE(159791)), TX(6972)) ? 1.5 : 0.5)); }); (t249332 * num(add(Value(0.5), ({ const Value t249330 = e_102107; ({ const Value t249331[] = {Value(50.0), Value(210.0)}; invoke(t249330, NM(427), SITE(159792), t249331, uint32_t(2)); }); })))); }); (t249333 * (truthy(get(e_102107, NM(1796), SITE(159793))) ? 0.5 : 1.0)); }));
}
// function 150601
Value w17754(const Call& c) { (void)c;     Value e_102187 = c[0]; 
return Value((({ Value t249858 = ({ Value t249856 = ({ const Value t249852 = e_102187; ({ const Value t249853[] = {TX(251)}; invoke(t249852, NM(54), SITE(160085), t249853, uint32_t(1)); }); }); add(t249856, Value((0.8 * num(({ const Value t249854 = e_102187; ({ const Value t249855[] = {TX(14163)}; invoke(t249854, NM(54), SITE(160086), t249855, uint32_t(1)); }); }))))); }); (num(t249858) * num(({ Value t249857 = get(e_102187, NM(298), SITE(160087)); add(t249857, Value((0.4 * num(get(e_102187, NM(3775), SITE(160088)))))); }))); }) * 0.5));
}
// function 150610
Value w17776(const Call& c) { (void)c;     Value e_102209 = c[0]; 
return ({ const Value t250028 = e_102209; ({ const Value t250029[] = {TX(251)}; invoke(t250028, NM(54), SITE(160179), t250029, uint32_t(1)); }); });
}
// cast 150828
Value w17804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_102289 = c[0]; 
Value e_102290 = get(self, NM(252), SITE(160506)); Value t_102291 = get(self, NM(160), SITE(160507)); Value far7_102292 = Value(function(w17805, "far7", 1, {self}, 2));
(void)({ const Value t250413 = ({ const Value t250411 = get(self, NM(945), SITE(160508)); ({ const Value t250412[] = {Value(function(w17806, "", 1, {far7_102292, t_102291, self}, 2))}; invoke(t250411, NM(53), SITE(160509), t250412, uint32_t(1)); }); }); set(self, NM(945), t250413, SITE(160510)); t250413; });
double rich_102293 = (less(get(e_102290, NM(141), SITE(160514)), Value(0.25), 1) ? 2.0 : (less(get(e_102290, NM(357), SITE(160513)), Value(0.5), 1) ? 3.0 : ((less(get(e_102290, NM(3774), SITE(160511)), Value(0.5), 1) || less(get(e_102290, NM(3775), SITE(160512)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_102294 = Jround(({ double t250422 = ({ double t250421 = (rich_102293 * (truthy(({ const Value t250419 = ({ const Value t250418 = ({ const Value t250417 = ({ const Value t250416 = ({ const Value t250414 = e_102290; ({ const Value t250415[] = {Value(70.0), Value(200.0)}; invoke(t250414, NM(427), SITE(160515), t250415, uint32_t(2)); }); }); truthy(t250416) ? t250416 : Value(equal(get(e_102290, NM(79), SITE(160516)), TX(80))); }); truthy(t250417) ? t250417 : Value(equal(get(e_102290, NM(79), SITE(160517)), TX(2493))); }); truthy(t250418) ? t250418 : Value(equal(get(e_102290, NM(79), SITE(160518)), TX(164))); }); truthy(t250419) ? t250419 : Value(equal(get(e_102290, NM(79), SITE(160519)), TX(34))); })) ? 1.25 : 0.9)); (t250421 * (truthy(({ const Value t250420 = get(e_102290, NM(1796), SITE(160520)); !truthy(t250420) ? t250420 : Value(less(get(e_102290, NM(142), SITE(160521)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t250422 * (1.0 - (0.65 * num(get(e_102290, NM(724), SITE(160522)))))); }));
(void)({ const double t250423 = want_102294; set(self, NM(2386), Value(t250423), SITE(160523)); t250423; });
if (((less(lengthOf(get(self, NM(945), SITE(160524)), SITE(160525)), Value(want_102294), 3) || less(t_102291, get(self, NM(531), SITE(160526)), 0)) || less(kmh_102289, Value(62.0), 1))) {
return undefined;
}
Value W9_102295 = Value(array());
Value sum5_102296 = Value(0.0);
Value busy3_102297 = ({ const bool t250426 = less(t_102291, get(self, NM(3782), SITE(160527)), 0); t250426 ? Value(t250426) : ({ const Value t250424 = get(self, NM(945), SITE(160528)); ({ const Value t250425[] = {Value(function(w17807, "", 1, {}, 2))}; invoke(t250424, NM(56), SITE(160529), t250425, uint32_t(1)); }); }); });
for (Keys t250427(G.VOX_4875); t250427.next();) { Value v_102302 = t250427.now();
{
Value V5_102303 = element(G.VOX_4875, v_102302);
if (truthy(({ const Value t250429 = get(element(V5_102303, 7.0), NM(3795), SITE(160530)); truthy(t250429) ? t250429 : ({ const Value t250428 = get(element(V5_102303, 7.0), NM(1997), SITE(160531)); !truthy(t250428) ? t250428 : busy3_102297; }); }))) {
continue;
}
Value n3_102304 = lengthOf(({ const Value t250430 = get(self, NM(945), SITE(160532)); ({ const Value t250431[] = {Value(function(w17808, "", 1, {v_102302}, 2))}; invoke(t250430, NM(53), SITE(160533), t250431, uint32_t(1)); }); }), SITE(160534));
if (less(n3_102304, ({ const Value t250432 = get(element(V5_102303, 7.0), NM(3), SITE(160535)); !t250432.none() ? t250432 : Value(2.0); }), 3)) {
continue;
}
Value w_102305 = ({ const Value t250433 = self; ({ const Value t250434[] = {v_102302}; invoke(t250433, NM(1971), SITE(160536), t250434, uint32_t(1)); }); });
if (!truthy(w_102305)) {
continue;
}
double ago_102306 = (num(t_102291) - num(({ const Value t250437 = ({ const Value t250435 = get(self, NM(12), SITE(160537)); ({ const Value t250436[] = {v_102302}; invoke(t250435, NM(203), SITE(160538), t250436, uint32_t(1)); }); }); !t250437.none() ? t250437 : Value((-1000000000.0)); })));
if (truthy(({ const Value t250440 = ({ const Value t250438 = get(element(V5_102303, 7.0), NM(1472), SITE(160539)); !truthy(t250438) ? t250438 : Value(less(Value(ago_102306), get(element(V5_102303, 7.0), NM(1472), SITE(160540)), 0)); }); truthy(t250440) ? t250440 : ({ const Value t250439 = get(element(V5_102303, 7.0), NM(1472), SITE(160541)); !truthy(t250439) ? t250439 : Value(less(t_102291, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_102305 = Value(({ Value t250442 = w_102305; (num(t250442) * (0.06 + (0.94 * num(({ const Value t250441[] = {Value((ago_102306 / 260.0))}; call(G.lim4_4868, undefined, t250441, uint32_t(1)); }))))); })));
(void)(w_102305 = Value(({ Value t250443 = w_102305; (num(t250443) * (truthy(n3_102304) ? (truthy(get(element(V5_102303, 7.0), NM(3798), SITE(160542))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t250444 = W9_102295; ({ const Value t250445[] = {listed({v_102302, w_102305})}; invoke(t250444, NM(2), SITE(160543), t250445, uint32_t(1)); }); });
(void)(sum5_102296 = ({ Value t250446 = sum5_102296; add(t250446, w_102305); }));
}
}
(void)({ const Value t250448 = add(t_102291, Value((less(lengthOf(get(self, NM(945), SITE(160545)), SITE(160546)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t250447 = self; invoke(t250447, NM(1308), SITE(160544), nullptr, uint32_t(0)); }))))))); set(self, NM(531), t250448, SITE(160547)); t250448; });
if (less(sum5_102296, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t250451 = ({ Value t250450 = ({ const Value t250449 = self; invoke(t250449, NM(1308), SITE(160548), nullptr, uint32_t(0)); }); less(t250450, Value((num(sum5_102296) * 1.6)), 1); }); !t250451 ? Value(t250451) : lengthOf(get(self, NM(945), SITE(160549)), SITE(160550)); }))) {
return undefined;
}
double q2_102298 = ({ Value t250453 = ({ const Value t250452 = self; invoke(t250452, NM(1308), SITE(160551), nullptr, uint32_t(0)); }); (num(t250453) * num(sum5_102296)); });
for (Walk t250454(W9_102295); t250454.next();) { const Value t250455 = listOf(t250454.now()); Value v_102308 = element(t250455, 0.0); Value w_102309 = element(t250455, 1.0);
if (((q2_102298 = (q2_102298 - num(w_102309))) <= 0.0)) {
{
(void)({ const Value t250456 = self; ({ const Value t250457[] = {v_102308}; invoke(t250456, NM(17), SITE(160552), t250457, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// function 151866
Value w17934(const Call& c) { (void)c;      
return null;
}
// function 152476
Value w17986(const Call& c) { (void)c;   const Value m3_103042 = c.fn->held_()[0];  Value k_103048 = c[0]; 
return element(m3_103042, k_103048);
}
// function 152476
Value w17987(const Call& c) { (void)c;   const Value style_103046 = c.fn->held_()[0]; const Value m3_103042 = c.fn->held_()[1];  Value k_103049 = c[0]; 
return made(SHAPE(2423), {k_103049, style_103046, get(element(m3_103042, k_103049), NM(1545), SITE(163089))});
}
// drop 152735
Value w18024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253432 = add(({ const Value t253431 = get(self, NM(396), SITE(163416)); truthy(t253431) ? t253431 : Value(0.0); }), Value(1.0)); set(self, NM(396), t253432, SITE(163417)); t253432; });
(void)({ const bool t253434 = ({ const bool t253433 = false; set(self, NM(1960), Value(t253433), SITE(163418)); t253433; }); set(self, NM(2408), Value(t253434), SITE(163419)); t253434; });
(void)({ const double t253435 = 0.0; set(self, NM(1073), Value(t253435), SITE(163420)); t253435; });
(void)({ const Value t253436 = Value(object()); set(self, NM(194), t253436, SITE(163421)); t253436; });
(void)({ const Value t253437 = self; invoke(t253437, NM(2448), SITE(163422), nullptr, uint32_t(0)); });
(void)({ const Value t253438 = get(self, NM(209), SITE(163423)); ({ const Value t253439[] = {TX(14278), made(SHAPE(2430), {Value(object()), Value(24000.0), Value(true)})}; invoke(t253438, NM(2389), SITE(163424), t253439, uint32_t(2)); }); });
return undefined;
}
// function 152779
static Sleeper g18035(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_103163 = c.fn->held_()[0]; const Value take3_103167 = c.fn->held_()[1];  
Value P16_103202 = get(self, NM(797), SITE(163504)); Value id_103203 = ({ Value t253580; t253580 = ({ const Value t253581 = P16_103202; if (t253581.none()) goto L253579; get(t253581, NM(50), SITE(163505)); }); L253579: t253580; });
if ((!truthy(P16_103202) || ({ Value t253582 = get(P16_103202, NM(2196), SITE(163506)); !equal(t253582, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t253584; t253584 = ({ const Value t253585 = P16_103202; if (t253585.none()) goto L253583; get(t253585, NM(2196), SITE(163507)); }); L253583: t253584; }))) {
co_return undefined;
}
}
}
(void)({ const bool t253586 = false; set(P16_103202, NM(2196), Value(t253586), SITE(163508)); t253586; });
Value j_103204 = (co_await Wait{({ const Value t253588 = ({ const Value t253587[] = {f18027(add(id_103203, TX(14282)))}; call(global(NM(1247), SITE(163509)), undefined, t253587, uint32_t(1)); }); ({ const Value t253589[] = {Value(function(w18036, "", 0, {}, 2))}; invoke(t253588, NM(2668), SITE(163510), t253589, uint32_t(1)); }); })});
if (((!truthy(({ Value t253591; t253591 = ({ const Value t253592 = j_103204; if (t253592.none()) goto L253590; get(t253592, NM(1254), SITE(163511)); }); L253590: t253591; })) || !truthy(call(on13_103163, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(797), SITE(163512)), P16_103202))) {
co_return undefined;
}
Value d_103205 = (co_await Wait{({ const Value t253593 = j_103204; invoke(t253593, NM(1255), SITE(163513), nullptr, uint32_t(0)); })}); Value files_103206 = ({ const Value t253594 = get(d_103205, NM(719), SITE(163514)); truthy(t253594) ? t253594 : listed({add(id_103203, TX(14158))}); }); Value all6_103207 = ({ const Value t253595 = global(NM(51), SITE(163515)); ({ const Value t253596[] = {({ const Value t253597 = get(d_103205, NM(3688), SITE(163516)); truthy(t253597) ? t253597 : d_103205; })}; invoke(t253595, NM(52), SITE(163517), t253596, uint32_t(1)); }); });
{ Box* i_103209 = box(Value(0.0));
for (bool t253598 = false;; t253598 = true) { if (t253598) { i_103209 = box(i_103209->v); (i_103209->v = Value((num(i_103209->v) + 1.0)));
 } if (!({ Value t253599 = i_103209->v; less(t253599, lengthOf(files_103206, SITE(163518)), 0); })) break;
if (truthy(call(on13_103163, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t253600[] = {id_103203, element(files_103206, i_103209->v), ({ const Value t253601 = all6_103207; ({ const Value t253602[] = {Value(function(w18037, "", 1, {Value(reinterpret_cast<uint64_t>(i_103209), 0)}, 2))}; invoke(t253601, NM(53), SITE(163519), t253602, uint32_t(1)); }); }), ({ const Value t253603 = get(d_103205, NM(1629), SITE(163520)); truthy(t253603) ? t253603 : Value(24000.0); })}; call(take3_103167, undefined, t253600, uint32_t(4)); })});
}
} }
Value g_103208 = element(get(self, NM(194), SITE(163521)), id_103203);
(void)eraseAt(get(self, NM(194), SITE(163522)), id_103203);
if ((!truthy(g_103208) || !equal(get(self, NM(797), SITE(163523)), P16_103202))) {
co_return undefined;
}
(void)({ const bool t253604 = true; set(P16_103202, NM(2196), Value(t253604), SITE(163524)); t253604; });
for (Walk t253605(({ const Value t253607 = global(NM(51), SITE(163525)); ({ const Value t253608[] = {g_103208}; invoke(t253607, NM(52), SITE(163526), t253608, uint32_t(1)); }); })); t253605.next();) { const Value t253606 = listOf(t253605.now()); Value k_103211 = element(t253606, 0.0); Value l_103212 = element(t253606, 1.0);
for (Walk t253609(l_103212); t253609.next();) { Value c2_103213 = t253609.now();
{
Value q2_103214 = ({ Value t253611; t253611 = ({ const Value t253612 = element(get(P16_103202, NM(565), SITE(163527)), k_103211); if (t253612.none()) goto L253610; ({ const Value t253613[] = {Value(function(w18038, "", 1, {c2_103213}, 2))}; invoke(t253612, NM(386), SITE(163528), t253613, uint32_t(1)); }); }); L253610: t253611; });
if (truthy(q2_103214)) {
(void)({ const Value t253614 = global(NM(51), SITE(163529)); ({ const Value t253615[] = {q2_103214, made(SHAPE(2433), {get(c2_103213, NM(59), SITE(163530)), Value(false)})}; invoke(t253614, NM(459), SITE(163531), t253615, uint32_t(2)); }); });
} else {
if (truthy(get(P16_103202, NM(133), SITE(163532)))) {
(void)({ const Value t253619 = ({ const Value t253617 = get(P16_103202, NM(565), SITE(163533)); const Value t253618 = k_103211; Value t253616 = element(t253617, t253618); if (!truthy(t253616)) { t253616 = Value(array()); put(t253617, t253618, t253616); } t253616; }); ({ const Value t253620[] = {c2_103213}; invoke(t253619, NM(2), SITE(163534), t253620, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w18035(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18035(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152993
Value w18102(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_103374 = c[0]; 
return ({ const Value t254054 = ({ const Value t254052 = global(NM(51), SITE(163849)); ({ const Value t254053[] = {get(self, NM(581), SITE(163850))}; invoke(t254052, NM(1336), SITE(163851), t254053, uint32_t(1)); }); }); ({ const Value t254055[] = {Value(function(w18103, "", 2, {k2_103374, self}, 2)), Value(0.5)}; invoke(t254054, NM(475), SITE(163852), t254055, uint32_t(2)); }); });
}
// plan 153353
Value w18143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103514 = c[0]; Value h4_103515 = c[1]; 
Value A3_103516 = ({ Value t254442 = G.ART_990; element(t254442, get(self, NM(148), SITE(164309))); }); Value v_103517 = get(self, NM(194), SITE(164310)); Value len2_103518 = lengthOf(A3_103516, SITE(164311)); double k_103519 = ({ double t254445 = (num(w_103514) / num(({ Value t254443 = add(len2_103518, Value(G.LEFT2_4928)); add(t254443, Value(G.RIGHT2_4929)); }))); double t254446 = ({ double t254444 = (num(h4_103515) * 0.43); (t254444 / num(get(A3_103516, NM(42), SITE(164312)))); }); Jmin(Jmin(t254445, t254446), (num(h4_103515) * 0.3)); }); double g_103520 = Jround((num(h4_103515) - num(({ const Value t254447[] = {Value((0.96 * k_103519)), Value((num(h4_103515) * 0.15)), Value((num(h4_103515) * 0.27))}; call(G.clamp23_4924, undefined, t254447, uint32_t(3)); })))); double rest5_103521 = (num(w_103514) - (k_103519 * num(({ Value t254448 = add(len2_103518, Value(G.LEFT2_4928)); add(t254448, Value(G.RIGHT2_4929)); }))));
(void)({ const double t254449 = k_103519; set(v_103517, NM(87), Value(t254449), SITE(164313)); t254449; });
(void)({ const double t254450 = g_103520; set(v_103517, NM(8), Value(t254450), SITE(164314)); t254450; });
(void)({ const Value t254451 = w_103514; set(v_103517, NM(4), t254451, SITE(164315)); t254451; });
(void)({ const Value t254452 = h4_103515; set(v_103517, NM(209), t254452, SITE(164316)); t254452; });
(void)({ const double t254454 = ({ double t254453 = ((G.LEFT2_4928 * k_103519) + (rest5_103521 * 0.47)); (t254453 - (num(get(A3_103516, NM(669), SITE(164317))) * k_103519)); }); set(self, NM(617), Value(t254454), SITE(164318)); t254454; });
(void)({ const double t254455 = (rest5_103521 / k_103519); set(self, NM(3878), Value(t254455), SITE(164319)); t254455; });
(void)({ const double t254456 = (g_103520 - (0.3 * k_103519)); set(self, NM(657), Value(t254456), SITE(164320)); t254456; });
(void)({ const double t254457 = (g_103520 - (0.2 * k_103519)); set(self, NM(127), Value(t254457), SITE(164321)); t254457; });
Value sw_103522 = ({ const Value t254458[] = {Value((num(w_103514) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp23_4924, undefined, t254458, uint32_t(3)); });
double y02_103523 = Jmax(15.0, (num(h4_103515) * 0.1)); Value sh3_103524 = ({ const Value t254459[] = {Value((((g_103520 - (num(get(A3_103516, NM(42), SITE(164322))) * k_103519)) - 7.0) - y02_103523)), Value(38.0), Value((num(sw_103522) * 0.46))}; call(G.clamp23_4924, undefined, t254459, uint32_t(3)); });
Value E2_103525 = ({ Value t254461; t254461 = ({ const Value t254462 = get(A3_103516, NM(607), SITE(164323)); if (t254462.none()) goto L254460; element(t254462, 0.0); }); L254460: t254461; }); double hose2_103526 = (truthy(({ const Value t254471 = ({ const Value t254469 = ({ const Value t254468 = ({ const Value t254467 = E2_103525; !truthy(t254467) ? t254467 : Value(!truthy(({ const Value t254466[] = {get(self, NM(148), SITE(164328))}; call(G.stubs_1877, undefined, t254466, uint32_t(1)); }))); }); !truthy(t254468) ? t254468 : Value(!equal(get(get(self, NM(2069), SITE(164329)), NM(57), SITE(164330)), TX(162))); }); !truthy(t254469) ? t254469 : Value(less(get(E2_103525, NM(8), SITE(164331)), Value(1.6), 2)); }); !truthy(t254471) ? t254471 : Value(({ Value t254470 = get(E2_103525, NM(7), SITE(164332)); less(t254470, add(get(A3_103516, NM(669), SITE(164333)), Value(0.5)), 2); })); })) ? (num(({ const Value t254463 = get(self, NM(194), SITE(164324)); ({ const Value t254464[] = {Value(({ Value t254465 = get(E2_103525, NM(7), SITE(164325)); Jmin(num(t254465), num(get(A3_103516, NM(669), SITE(164326)))); }))}; invoke(t254463, NM(122), SITE(164327), t254464, uint32_t(1)); }); })) - (0.7 * k_103519)) : 0.0);
if (truthy(hose2_103526)) {
(void)(sw_103522 = ({ const Value t254472[] = {Value((num(add(({ const Value t254473 = get(self, NM(194), SITE(164334)); ({ const Value t254474[] = {get(A3_103516, NM(720), SITE(164335))}; invoke(t254473, NM(122), SITE(164336), t254474, uint32_t(1)); }); }), Value((1.95 * k_103519)))) - hose2_103526)), Value(Jmin(130.0, num(sw_103522))), sw_103522}; call(G.clamp23_4924, undefined, t254472, uint32_t(3)); }));
}
(void)({ const Value t254480 = listed({({ const Value t254475[] = {Value(Jmax(({ Value t254479 = ({ const Value t254476 = get(self, NM(194), SITE(164337)); ({ const Value t254477[] = {Value((num(({ Value t254478 = get(A3_103516, NM(669), SITE(164338)); add(t254478, get(A3_103516, NM(720), SITE(164339))); })) / 2.0))}; invoke(t254476, NM(122), SITE(164340), t254477, uint32_t(1)); }); }); (num(t254479) - (num(sw_103522) / 2.0)); }), hose2_103526)), Value(8.0), Value(((num(w_103514) - num(sw_103522)) - 8.0))}; call(G.clamp23_4924, undefined, t254475, uint32_t(3)); }), Value(y02_103523), sw_103522, sh3_103524}); set(self, NM(372), t254480, SITE(164341)); t254480; });
if (truthy(({ const Value t254482 = get(self, NM(78), SITE(164342)); !truthy(t254482) ? t254482 : ({ const Value t254481[] = {get(self, NM(148), SITE(164343))}; call(G.stubs_1877, undefined, t254481, uint32_t(1)); }); }))) {
{
double a2_103527 = (num(({ const Value t254483 = get(self, NM(194), SITE(164344)); ({ const Value t254484[] = {get(element(({ const Value t254485[] = {get(self, NM(148), SITE(164345))}; call(G.pipesOf2_1876, undefined, t254485, uint32_t(1)); }), 0.0), NM(7), SITE(164346))}; invoke(t254483, NM(122), SITE(164347), t254484, uint32_t(1)); }); })) - 8.0);
if (((a2_103527 - num(sw_103522)) < 8.0)) {
(void)(sw_103522 = Value(Jmax(100.0, (a2_103527 - 8.0))));
}
(void)({ const Value t254487 = listed({Value(Jmax(8.0, ({ Value t254486 = element(get(self, NM(372), SITE(164348)), 0.0); Jmin(num(t254486), (a2_103527 - num(sw_103522))); }))), Value(y02_103523), sw_103522, sh3_103524}); set(self, NM(372), t254487, SITE(164349)); t254487; });
}
}
return undefined;
}
// function 156565
Value w18437(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_105164 = c[0]; 
return (equal(Value(kindOf(q3_105164)), TX(143)) ? ({ const Value t259679[] = {get(self, NM(298), SITE(169541))}; call(q3_105164, undefined, t259679, uint32_t(1)); }) : q3_105164);
}
// function 156578
Value w18441(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_105169 = c[0]; Value v_105170 = c[1]; 
return ({ const Value t259684 = get(self, NM(3637), SITE(169545)); ({ const Value t259685[] = {TX(66), made(SHAPE(1096), {k_105169, v_105170})}; invoke(t259684, NM(2389), SITE(169546), t259685, uint32_t(2)); }); });
}
// move3 157342
Value w18527(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* f3_105494 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_105490 = c.fn->held_()[1];  Value e_105512 = c[0]; 
if ((!truthy(f3_105494->v) || ({ Value t260307 = get(e_105512, NM(2427), SITE(169998)); !equal(t260307, get(f3_105494->v, NM(50), SITE(169999))); }))) {
return undefined;
}
double dx_105513 = ({ Value t260308 = get(e_105512, NM(2422), SITE(170000)); (num(t260308) - num(get(f3_105494->v, NM(7), SITE(170001)))); }); double dy_105514 = ({ Value t260309 = get(e_105512, NM(2423), SITE(170002)); (num(t260309) - num(get(f3_105494->v, NM(8), SITE(170003)))); });
if (!truthy(get(f3_105494->v, NM(81), SITE(170004)))) {
{
if (((std::fabs(dx_105513) < 9.0) || (std::fabs(dx_105513) < (1.2 * std::fabs(dy_105514))))) {
return undefined;
}
(void)({ const bool t260310 = true; set(f3_105494->v, NM(81), Value(t260310), SITE(170005)); t260310; });
(void)({ const bool t260311 = true; set(self, NM(3726), Value(t260311), SITE(170006)); t260311; });
(void)({ Value t260313 = f3_105494->v; ({ const Value t260312 = get(e_105512, NM(2422), SITE(170007)); set(t260313, NM(7), t260312, SITE(170008)); t260312; }); });
}
}
Value n3_105515 = ({ const Value t260314 = global(NM(580), SITE(170009)); invoke(t260314, NM(581), SITE(170010), nullptr, uint32_t(0)); }); Value W9_105516 = ({ const Value t260315 = get(el2_105490, NM(3626), SITE(170011)); truthy(t260315) ? t260315 : Value(1.0); });
(void)({ Value t260320 = f3_105494->v; ({ const Value t260319 = ({ const Value t260316[] = {get(f3_105494->v, NM(194), SITE(170012)), Value(({ double t260318 = ({ Value t260317 = get(e_105512, NM(2422), SITE(170013)); (num(t260317) - num(get(f3_105494->v, NM(1238), SITE(170014)))); }); (t260318 / Jmax(4.0, (num(n3_105515) - num(get(f3_105494->v, NM(160), SITE(170015)))))); })), Value(0.5)}; call(G.mix16_5009, undefined, t260316, uint32_t(3)); }); set(t260320, NM(194), t260319, SITE(170016)); t260319; }); });
(void)({ Value t260322 = f3_105494->v; ({ const Value t260321 = get(e_105512, NM(2422), SITE(170017)); set(t260322, NM(1238), t260321, SITE(170018)); t260321; }); });
(void)({ const Value t260323 = n3_105515; set(f3_105494->v, NM(160), t260323, SITE(170019)); t260323; });
double a2_105517 = ({ Value t260325 = get(f3_105494->v, NM(54), SITE(170020)); (num(t260325) - (({ Value t260324 = get(e_105512, NM(2422), SITE(170021)); (num(t260324) - num(get(f3_105494->v, NM(7), SITE(170022)))); }) / num(W9_105516))); });
if ((a2_105517 < 0.0)) {
(void)(a2_105517 = (a2_105517 * 0.25));
}
if (({ double t260326 = a2_105517; (t260326 > (G.PAGES_5011 - 1.0)); })) {
(void)(a2_105517 = ({ double t260328 = (G.PAGES_5011 - 1.0); (t260328 + ((({ double t260327 = a2_105517; (t260327 - G.PAGES_5011); }) + 1.0) * 0.25)); }));
}
(void)({ const Value t260330 = ({ const Value t260329[] = {Value(a2_105517), Value((num(get(f3_105494->v, NM(54), SITE(170023))) - 1.0)), add(get(f3_105494->v, NM(54), SITE(170024)), Value(1.0))}; call(G.clamp28_5007, undefined, t260329, uint32_t(3)); }); set(self, NM(82), t260330, SITE(170025)); t260330; });
return undefined;
}
// code 157946
Value w18588(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_105763 = c.fn->held_()[0]; const Value p_105761 = c.fn->held_()[1];  Value c2_105770 = c[0]; 
return ({ const Value t261048 = ({ const Value t261047[] = {c2_105770}; call(G.codes_5025, undefined, t261047, uint32_t(1)); }); ({ const Value t261049[] = {Value(function(w18589, "", 1, {side7_105763, p_105761, self}, 2))}; invoke(t261048, NM(56), SITE(170683), t261049, uint32_t(1)); }); });
}
// none 158917
Value w18651(const Call& c) { (void)c;      
return TX(14684);
}
// tease 159189
Value w18733(const Call& c) { (void)c;      
return TX(15037);
}
// lines 159295
Value w18774(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15129)}), listed({TX(14886), TX(15130), TX(14629)}), listed({TX(2), TX(15131)}), listed({TX(15132), TX(15133), TX(15134)}), listed({TX(345), TX(1290)}), listed({TX(2), TX(15135)}), listed({TX(345), TX(15136)}), listed({TX(2572), TX(15137), TX(15138)}), listed({TX(2572), TX(15139), TX(15140)}), listed({TX(2572), TX(15141), TX(15142)})});
}
// then 159393
Value w18799(const Call& c) { (void)c;     Value x_106031 = c[0]; Value k_106032 = c[1]; 
return (equal(k_106032, TX(257)) ? listed({listed({TX(345), TX(15266)}), listed({TX(2), TX(15267)}), listed({TX(2543), TX(15268), TX(15269)})}) : (equal(k_106032, TX(2955)) ? listed({listed({TX(2), TX(15270)})}) : listed({listed({TX(2), TX(15271)})})));
}
// function 159708
Value w18885(const Call& c) { (void)c;     Value x_106119 = c[0]; 
return get(get(x_106119, NM(208), SITE(171258)), NM(2085), SITE(171259));
}
// function 160478
Value w19039(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_106397 = c.fn->held_()[0];  Value x_106398 = c[0]; 
return ({ const bool t261949 = (!truthy(get(x_106398, NM(1958), SITE(171572))) && !truthy(get(x_106398, NM(1978), SITE(171573)))); !t261949 ? Value(t261949) : ({ const Value t261948[] = {car3_106397, x_106398}; call(G.plain10_5220, undefined, t261948, uint32_t(2)); }); });
}
// asked4 160521
Value w19050(const Call& c) { (void)c;     Value s2_106420 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t262014 = get(s2_106420, NM(2156), SITE(171611)); truthy(t262014) ? t262014 : Value(0.0); }))))));
}
// function 160916
Value w19155(const Call& c) { (void)c;     Value x_106519 = c[0]; 
return Value(!truthy(get(x_106519, NM(1958), SITE(171769))));
}
// function 161852
Value w19287(const Call& c) { (void)c;   const Value s2_106849 = c.fn->held_()[0];  Value v_106850 = c[0]; 
return Value(less(v_106850, Value((1500.0 + (num(get(s2_106849, NM(65), SITE(172729))) * 90.0))), 2));
}
// function 162993
Value w19362(const Call& c) { (void)c;   const Value s2_106991 = c.fn->held_()[0]; const Value x_107009 = c.fn->held_()[1];  Value r_107010 = c[0]; 
return f5444(s2_106991, get(x_107009, NM(87), SITE(173164)), r_107010);
}
// function 163084
Value w19418(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107121 = c.fn->held_()[0];  Value k2_107136 = c[0]; 
return Value((equal(get(element(G.GEAR_5194, k2_107136), NM(700), SITE(173950)), TX(2967)) && !truthy(element(get(s2_107121, NM(38), SITE(173951)), k2_107136))));
}
// function 163119
Value w19447(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_107132 = c.fn->held_()[0];  Value k2_107175 = c[0]; 
return ({ const Value t264762[] = {({ const Value t264763[] = {now4_107132, k2_107175}; call(G.ofWorth_5218, undefined, t264763, uint32_t(2)); })}; call(G.money_5078, undefined, t264762, uint32_t(1)); });
}
// function 163173
Value w19487(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107239 = c.fn->held_()[0];  Value n3_107248 = c[0]; Value k_107249 = c[1]; 
return ({ const Value t265053[] = {n3_107248, listed({TX(3060), k_107249}), made(SHAPE(761), {glue({element(G.LEVELLINE_5132, k_107249), TX(16378), Value(Jround((num(element(G.LEVELPAY_5128, k_107249)) * 100.0))), TX(16011)}), (equal(k_107249, get(s2_107239, NM(454), SITE(174369))) ? TX(16379) : TX(2))})}; call(G.ch_5335, undefined, t265053, uint32_t(3)); });
}
// par 163180
Value w19490(const Call& c) { Globals& G = *now_; (void)c;     Value i_107254 = c[0]; 
return element(get(element(G.T4_5094, i_107254), NM(1940), SITE(174381)), 2.0);
}
// waiting 163213
Value w19496(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107266 = c[0]; 
return ({ const Value t265076 = G.TALE_5345; ({ const Value t265077[] = {s2_107266}; invoke(t265076, NM(2068), SITE(174397), t265077, uint32_t(1)); }); });
}
// function 163232
Value w19512(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t265108 = self; invoke(t265108, NM(2480), SITE(174418), nullptr, uint32_t(0)); });
}
// run 163234
Value w19513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t265110; t265110 = ({ const Value t265111 = get(get(get(self, NM(3637), SITE(174419)), NM(769), SITE(174420)), NM(1849), SITE(174421)); if (t265111.none()) goto L265109; get(t265111, NM(367), SITE(174422)); }); L265109: t265110; });
}
// land 163281
Value w19518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_107310 = ({ Value t265188; t265188 = ({ const Value t265190 = get(({ const Value t265189 = get(self, NM(3637), SITE(174517)); invoke(t265189, NM(3630), SITE(174518), nullptr, uint32_t(0)); }), NM(206), SITE(174519)); if (t265190.none()) goto L265187; get(t265190, NM(79), SITE(174520)); }); L265187: t265188; }); Value l_107311 = ({ const Value t265193 = element(G.LANDS8_5348, v_107310); truthy(t265193) ? t265193 : ({ const Value t265191 = G.LANDS8_5348; ({ const Value t265192[] = {Value(function(w19519, "", 1, {v_107310}, 2))}; invoke(t265191, NM(386), SITE(174521), t265192, uint32_t(1)); }); }); });
return ({ const Value t265194[] = {({ const Value t265198 = ({ Value t265196; t265196 = ({ const Value t265197 = l_107311; if (t265197.none()) goto L265195; get(t265197, NM(50), SITE(174522)); }); L265195: t265196; }); !t265198.none() ? t265198 : v_107310; })}; call(G.landOf3_5225, undefined, t265194, uint32_t(1)); });
}
// function 164191
Value w19614(const Call& c) { (void)c;     Value c2_107529 = c[0]; 
const Value t265817 = listOf(({ const Value t265816 = get(get(c2_107529, NM(78), SITE(175328)), NM(4043), SITE(175329)); truthy(t265816) ? t265816 : listed({get(get(c2_107529, NM(797), SITE(175330)), NM(1586), SITE(175331)), Value(2.0)}); })); Value a2_107530 = element(t265817, 0.0); Value b_107531 = element(t265817, 1.0); double u_107532 = (num(get(c2_107529, NM(160), SITE(175332))) * 2.1); Value X_107533 = add(add(a2_107530, Value((std::cos(u_107532) * 0.22))), Value((0.05 * std::sin((u_107532 * 3.7))))); Value Y_107534 = add(b_107531, Value((std::sin((u_107532 * 1.31)) * 0.15)));
(void)({ const Value t265818 = get(c2_107529, NM(259), SITE(175333)); ({ const Value t265819[] = {({ const Value t265820 = c2_107529; ({ const Value t265821[] = {X_107533}; invoke(t265820, NM(122), SITE(175334), t265821, uint32_t(1)); }); }), Value(({ Value t265822 = get(get(c2_107529, NM(565), SITE(175335)), NM(127), SITE(175336)); (num(t265822) - (num(Y_107534) * num(get(get(c2_107529, NM(565), SITE(175337)), NM(87), SITE(175338))))); })), Value(function(w19615, "", 1, {c2_107529}, 2))}; invoke(t265818, NM(54), SITE(175339), t265819, uint32_t(3)); }); });
return undefined;
}
// function 164609
Value w19655(const Call& c) { (void)c;   const Value c2_107685 = c.fn->held_()[0];  Value p_107686 = c[0]; 
(void)({ const Value t266242 = p_107686; ({ const Value t266243[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_107685, NM(160), SITE(175719))), 2.4) < 1.8) ? TX(7308) : TX(7309)), Value(0.0)}; invoke(t266242, NM(150), SITE(175720), t266243, uint32_t(5)); }); });
double u_107687 = Jmod(num(get(c2_107685, NM(160), SITE(175721))), 21.0);
if ((u_107687 < 5.0)) {
{
(void)({ const Value t266244 = p_107686; ({ const Value t266245[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16475), Value(0.0)}; invoke(t266244, NM(165), SITE(175722), t266245, uint32_t(6)); }); });
}
}
if ((u_107687 < 9.0)) {
{ double n3_107688 = 0.0;
for (; (n3_107688 < 3.0); (n3_107688 = (n3_107688 + 1.0))) {
{
Value f3_107689 = ({ Value t266247 = get(c2_107685, NM(160), SITE(175723)); f62(t266247, 0.4, n3_107688, Value(3.0), undefined); });
(void)({ const Value t266248 = p_107686; ({ const Value t266249[] = {Value((0.14 + (0.02 * std::sin(({ double t266250 = (num(get(c2_107685, NM(160), SITE(175724))) * 2.0); (t266250 + n3_107688); }))))), Value((0.16 + (num(f3_107689) * 0.32))), Value((0.03 + (num(f3_107689) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_107689))))}; invoke(t266248, NM(245), SITE(175725), t266249, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// stands 164818
Value w19721(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_5462;
}
// stove 164822
Value w19725(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_5445;
}
// function 165151
Value w19762(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107867 = c.fn->held_()[0]; const Value f3_107869 = c.fn->held_()[1]; const Value d_107870 = c.fn->held_()[2]; const double ear_107872 = num(c.fn->held_()[3]);  Value p2_107873 = c[0]; 
return ({ const Value t266709[] = {p2_107873, t_107867, f3_107869, d_107870, Value(1.0), Value(ear_107872)}; call(G.face4_5452, undefined, t266709, uint32_t(6)); });
}
// function 165609
Value w19805(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107991 = c[0]; 
double a2_107992 = (truthy(get(get(c2_107991, NM(78), SITE(176277)), NM(3542), SITE(176278))) ? 0.5 : (num(get(c2_107991, NM(160), SITE(176276))) * 1.9)); double R5_107993 = 1.08; double Y_107994 = ({ Value t267013 = get(get(c2_107991, NM(565), SITE(176279)), NM(127), SITE(176280)); (num(t267013) - ({ double t267012 = (G.HIGH6_5428 - 0.45); (t267012 * num(get(get(c2_107991, NM(565), SITE(176281)), NM(87), SITE(176282)))); })); });
(void)({ const Value t267014 = get(c2_107991, NM(259), SITE(176283)); ({ const Value t267015[] = {({ const Value t267016 = c2_107991; ({ const Value t267017[] = {get(get(c2_107991, NM(797), SITE(176284)), NM(1722), SITE(176285))}; invoke(t267016, NM(122), SITE(176286), t267017, uint32_t(1)); }); }), Value(Y_107994), Value(function(w19806, "", 1, {Value(a2_107992), Value(R5_107993)}, 2))}; invoke(t267014, NM(54), SITE(176287), t267015, uint32_t(3)); }); });
return undefined;
}
// answer 165709
Value w19828(const Call& c) { (void)c;     Value shop2_108080 = c[0]; Value id_108081 = c[1]; Value n3_108082 = c[2]; Value S37_108083 = c[3]; 
if ((equal(id_108081, TX(1260)) || equal(id_108081, TX(4034)))) {
{
(void)({ const Value t267189[] = {TX(7009)}; call(S37_108083, undefined, t267189, uint32_t(1)); });
if ((equal(n3_108082, Value(3.0)) && !truthy(get(shop2_108080, NM(2119), SITE(176452))))) {
(void)({ const Value t267190 = shop2_108080; ({ const Value t267191[] = {TX(2972), TX(16603), Value(0.6)}; invoke(t267190, NM(4061), SITE(176453), t267191, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_108081, TX(4027))) {
{
(void)({ const Value t267192[] = {TX(4489), Value((-6.0))}; call(S37_108083, undefined, t267192, uint32_t(2)); });
if ((!truthy(get(shop2_108080, NM(2119), SITE(176454))) && equal(n3_108082, Value(1.0)))) {
(void)({ const Value t267193 = shop2_108080; ({ const Value t267194[] = {TX(2972), TX(16604), Value(0.5)}; invoke(t267193, NM(4061), SITE(176455), t267194, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_108081, TX(4031))) {
{
(void)({ const Value t267195[] = {TX(4021), Value((-8.0))}; call(S37_108083, undefined, t267195, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_108081, TX(4032))) {
{
(void)({ const Value t267196[] = {TX(1480), Value((-6.0))}; call(S37_108083, undefined, t267196, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_108081, TX(4030)) || equal(id_108081, TX(4028)))) {
{
(void)({ const Value t267197[] = {TX(16605)}; call(S37_108083, undefined, t267197, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t267198 = id_108081; ({ const Value t267199[] = {TX(1679)}; invoke(t267198, NM(385), SITE(176456), t267199, uint32_t(1)); }); }))) {
{
(void)({ const Value t267200[] = {TX(640)}; call(S37_108083, undefined, t267200, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// idle 166031
Value w19913(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_7479;
}
// function 167181
Value w20027(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108463 = c[0]; 
const Value t268296 = c2_108463; needObject(t268296); Value P16_108464 = get(t268296, NM(797), SITE(177224)); Value V5_108465 = get(t268296, NM(565), SITE(177225)); Value X_108466 = get(t268296, NM(122), SITE(177226)); Value s2_108467 = get(t268296, NM(78), SITE(177227)); Value t_108468 = get(t268296, NM(160), SITE(177228)); Value tube7_108469 = ({ const Value t268297[] = {get(P16_108464, NM(227), SITE(177229)), TX(4278)}; call(G.has9_5526, undefined, t268297, uint32_t(2)); }); double o_108470 = (truthy(get(s2_108467, NM(4067), SITE(177231))) ? 0.0 : (truthy(get(s2_108467, NM(2290), SITE(177230))) ? ((std::sin((num(t_108468) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_108469)) {
{
for (Walk t268298(listed({Value((num(get(P16_108464, NM(167), SITE(177232))) - 1.15)), add(get(P16_108464, NM(167), SITE(177233)), Value(1.15))})); t268298.next();) { Value m3_108471 = t268298.now();
(void)({ const Value t268299 = get(c2_108463, NM(259), SITE(177234)); ({ const Value t268300[] = {({ const Value t268301[] = {m3_108471}; call(X_108466, undefined, t268301, uint32_t(1)); }), Value(({ Value t268303 = get(V5_108465, NM(127), SITE(177235)); (num(t268303) - ({ double t268302 = (G.HIGH8_5518 - 0.06); (t268302 * num(get(V5_108465, NM(87), SITE(177236)))); })); })), Value(function(w20028, "", 1, {Value(o_108470)}, 2))}; invoke(t268299, NM(54), SITE(177237), t268300, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t268304 = get(c2_108463, NM(259), SITE(177238)); ({ const Value t268305[] = {({ const Value t268306[] = {get(P16_108464, NM(292), SITE(177239))}; call(X_108466, undefined, t268306, uint32_t(1)); }), Value(({ Value t268308 = get(V5_108465, NM(127), SITE(177240)); (num(t268308) - ({ double t268307 = G.HIGH8_5518; (t268307 * num(get(V5_108465, NM(87), SITE(177241)))); })); })), Value(function(w20029, "", 1, {Value(o_108470), t_108468, s2_108467}, 2))}; invoke(t268304, NM(54), SITE(177242), t268305, uint32_t(3)); }); });
return undefined;
}
// function 167216
Value w20034(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108486 = c.fn->held_()[0];  Value p_108487 = c[0]; 
return ({ const Value t268353[] = {p_108487, get(c2_108486, NM(160), SITE(177273)), get(c2_108486, NM(78), SITE(177274))}; call(G.machine_5527, undefined, t268353, uint32_t(3)); });
}
// function 167221
Value w20040(const Call& c) { (void)c;   const Value c2_108492 = c.fn->held_()[0]; const double u_108493 = num(c.fn->held_()[1]);  Value p_108495 = c[0]; 
if (truthy(get(get(c2_108492, NM(78), SITE(177303)), NM(4070), SITE(177304)))) {
return undefined;
}
(void)({ const Value t268371 = p_108495; ({ const Value t268372[] = {Value(0.0), Value((-0.0 - ((u_108493 * u_108493) * 0.22))), Value(0.006), Value(0.011), TX(16747), Value(0.0)}; invoke(t268371, NM(252), SITE(177305), t268372, uint32_t(6)); }); });
return undefined;
}
// at 167454
Value w20078(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108590 = c.fn->held_()[0]; const Value t0_108592 = c.fn->held_()[1];  Value t_108593 = c[0]; 
return made(SHAPE(2673), {({ const Value t268650 = w_108590; ({ const Value t268651[] = {t_108593}; invoke(t268650, NM(54), SITE(177532), t268651, uint32_t(1)); }); }), made(SHAPE(2684), {({ const Value t268652[] = {t_108593, add(t0_108592, Value(0.2)), add(t0_108592, Value(3.5))}; call(G.on5_5515, undefined, t268652, uint32_t(3)); })})});
}
// at 167494
Value w20093(const Call& c) { (void)c;   const Value w_108625 = c.fn->held_()[0];  Value t_108627 = c[0]; 
return made(SHAPE(2665), {({ const Value t268754 = w_108625; ({ const Value t268755[] = {t_108627}; invoke(t268754, NM(54), SITE(177607), t268755, uint32_t(1)); }); })});
}
// function 167923
Value w20164(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108800 = c[0]; 
return ({ const Value t269324[] = {p2_108800, Value(0.8)}; call(G.shadesOn_5569, undefined, t269324, uint32_t(2)); });
}
// view 169592
Value w20289(const Call& c) { (void)c;   const Value P16_109141 = c.fn->held_()[0]; const double hole5_109143 = num(c.fn->held_()[1]); const Value a2_109142 = c.fn->held_()[2];  Value t_109147 = c[0]; 
return (less(t_109147, Value(1.5), 0) ? listed({Value((num(({ Value t269937 = get(P16_109141, NM(12), SITE(178306)); add(t269937, get(P16_109141, NM(332), SITE(178307))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_109147, Value(8.6), 0) ? listed({Value((num(f20288(t_109147, hole5_109143, a2_109142)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t269938 = get(P16_109141, NM(12), SITE(178308)); add(t269938, get(P16_109141, NM(332), SITE(178309))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 169644
Value w20302(const Call& c) { (void)c;   const double a2_109175 = num(c.fn->held_()[0]);  Value p_109187 = c[0]; 
return ({ const Value t270043 = p_109187; ({ const Value t270044[] = {Value((a2_109175 - 0.7)), Value(0.0), Value(function(w20303, "", 1, {}, 2))}; invoke(t270043, NM(463), SITE(178388), t270044, uint32_t(3)); }); });
}
// far7 169688
Value f20320(Value t_109230, Value a2_109224, double v_109225) { 
return add(a2_109224, Value(({ double t270144 = ((v_109225 * 1.9) * num(t_109230)); (t270144 * (1.0 - Jmin(0.12, (num(t_109230) * 0.02)))); })));
}
// function 171090
Value w20557(const Call& c) { (void)c;   const Value P16_109839 = c.fn->held_()[0];  Value p2_109881 = c[0]; 
return f5655(p2_109881, P16_109839, Value(true));
}
// job 171397
Value w20621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110053 = c[0]; Value was_110054 = c[1]; Value next3_110055 = c[2]; 
Value gone2_110056 = ({ const Value t272878 = get(was_110054, NM(1434), SITE(181054)); ({ const Value t272879[] = {Value(function(w20622, "", 1, {next3_110055}, 2))}; invoke(t272878, NM(386), SITE(181055), t272879, uint32_t(1)); }); }); Value m3_110057 = get(get(self, NM(393), SITE(181056)), NM(2696), SITE(181057));
if (truthy(({ const Value t272880 = gone2_110056; !truthy(t272880) ? t272880 : Value(!truthy(get(m3_110057, NM(491), SITE(181058)))); }))) {
{
(void)({ const Value t272882 = made(SHAPE(1087), {get(gone2_110056, NM(148), SITE(181059)), ({ const Value t272881[] = {gone2_110056}; call(G.coatOf_5168, undefined, t272881, uint32_t(1)); })}); set(m3_110057, NM(491), t272882, SITE(181060)); t272882; });
(void)({ const Value t272883 = get(self, NM(393), SITE(181061)); invoke(t272883, NM(35), SITE(181062), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t272890 = ({ const Value t272885 = ({ const bool t272884 = equal(element(a2_110053, 0.0), TX(2507)); !t272884 ? Value(t272884) : get(was_110054, NM(2074), SITE(181063)); }); !truthy(t272885) ? t272885 : Value(!truthy(get(get(was_110054, NM(2074), SITE(181064)), NM(444), SITE(181065)))); }); !truthy(t272890) ? t272890 : ({ Value t272887; t272887 = ({ const Value t272888 = get(get(was_110054, NM(2074), SITE(181066)), NM(1995), SITE(181067)); if (t272888.none()) goto L272886; ({ const Value t272889[] = {Value(function(w20624, "", 1, {}, 2))}; invoke(t272888, NM(56), SITE(181068), t272889, uint32_t(1)); }); }); L272886: t272887; }); }))) {
{
(void)({ const Value t272891 = (truthy(get(get(was_110054, NM(2074), SITE(181075)), NM(2203), SITE(181076))) ? TX(17007) : (truthy(get(get(was_110054, NM(2074), SITE(181073)), NM(2088), SITE(181074))) ? glue({get(get(was_110054, NM(2074), SITE(181069)), NM(2088), SITE(181070)), TX(17008), (less(get(get(was_110054, NM(2074), SITE(181071)), NM(2088), SITE(181072)), Value(1.0), 1) ? TX(8063) : TX(2))}) : TX(17009))); set(m3_110057, NM(1314), t272891, SITE(181077)); t272891; });
(void)({ const Value t272892 = get(self, NM(393), SITE(181078)); invoke(t272892, NM(35), SITE(181079), nullptr, uint32_t(0)); });
}
}
Value own9_110058 = ({ const Value t272893 = self; ({ const Value t272894[] = {a2_110053, was_110054, next3_110055}; invoke(t272893, NM(1914), SITE(181080), t272894, uint32_t(3)); }); });
if (!equal(own9_110058, ({ 0.0; undefined; }))) {
return own9_110058;
}
Value id_110059 = (equal(element(a2_110053, 0.0), TX(2720)) ? element(a2_110053, 2.0) : element(a2_110053, 1.0)); Value b_110060 = ({ const Value t272895 = get(was_110054, NM(1434), SITE(181081)); ({ const Value t272896[] = {Value(function(w20625, "", 1, {id_110059}, 2))}; invoke(t272895, NM(386), SITE(181082), t272896, uint32_t(1)); }); }); Value c2_110061 = ({ const Value t272897 = get(next3_110055, NM(1434), SITE(181083)); ({ const Value t272898[] = {Value(function(w20626, "", 1, {id_110059}, 2))}; invoke(t272897, NM(386), SITE(181084), t272898, uint32_t(1)); }); }); Value spare4_110062 = ({ const bool t272902 = equal(element(a2_110053, 0.0), TX(2952)); !t272902 ? Value(t272902) : ({ Value t272900; t272900 = ({ const Value t272901 = b_110060; if (t272901.none()) goto L272899; get(t272901, NM(1997), SITE(181085)); }); L272899: t272900; }); }); Value act5_110063 = (truthy(spare4_110062) ? f6219(listed({TX(968), id_110059, get(get(b_110060, NM(1997), SITE(181086)), NM(124), SITE(181087))})) : f6219(a2_110053));
if ((!truthy(act5_110063) || !truthy(c2_110061))) {
return null;
}
Value who3_110064 = (truthy(spare4_110062) ? TX(2967) : ({ const Value t272904 = ({ const Value t272903[] = {a2_110053}; call(G.whoFor_5639, undefined, t272903, uint32_t(1)); }); truthy(t272904) ? t272904 : null; })); Value room8_110065 = ({ const Value t272905 = self; ({ const Value t272906[] = {who3_110064}; invoke(t272905, NM(54), SITE(181088), t272906, uint32_t(1)); }); });
return ({ const Value t272907 = self; ({ const Value t272908[] = {next3_110055, id_110059, room8_110065, act5_110063, made(SHAPE(2761), {(equal(element(a2_110053, 0.0), TX(2720)) ? element(a2_110053, 1.0) : element(a2_110053, 2.0)), (equal(element(a2_110053, 0.0), TX(1107)) ? ({ const Value t272909[] = {b_110060}; call(G.coatOf_5168, undefined, t272909, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_110053, 0.0), TX(4615)) ? Value(num(element(a2_110053, 2.0))) : ({ 0.0; undefined; })), ((equal(who3_110064, TX(2967)) && !equal(({ const Value t272910[] = {room8_110065}; call(G.HOST_5693, undefined, t272910, uint32_t(1)); }), who3_110064)) ? who3_110064 : null), Value((equal(who3_110064, TX(2971)) && ({ Value t272913 = ({ const Value t272911[] = {c2_110061}; call(G.loose2_5699, undefined, t272911, uint32_t(1)); }); less(t272913, ({ const Value t272912[] = {b_110060}; call(G.loose2_5699, undefined, t272912, uint32_t(1)); }), 1); }))), Value(function(w20627, "engine", 1, {next3_110055, c2_110061, self}, 2))})}; invoke(t272907, NM(1040), SITE(181089), t272908, uint32_t(5)); }); });
}
// function 171621
Value w20661(const Call& c) { (void)c;     Value p2_110168 = c[0]; 
(void)({ const Value t273157 = p2_110168; ({ const Value t273158[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4223)}; invoke(t273157, NM(259), SITE(181318), t273158, uint32_t(2)); }); });
(void)({ const Value t273159 = p2_110168; ({ const Value t273160[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4663), Value(0.02)}; invoke(t273159, NM(210), SITE(181319), t273160, uint32_t(3)); }); });
(void)({ const Value t273161 = p2_110168; ({ const Value t273162[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4663), Value(0.02)}; invoke(t273161, NM(202), SITE(181320), t273162, uint32_t(7)); }); });
return undefined;
}
// leads 171720
Value w20683(const Call& c) { (void)c;     Value who3_110224 = c[0]; Value G17_110225 = c[1]; Value t_110226 = c[2]; Value dx_110227 = c[3]; 
return made(SHAPE(2768), {who3_110224, add(Value((num(get(get(G17_110225, NM(392), SITE(181386)), NM(7), SITE(181387))) - 0.25)), dx_110227), Value(1.0), TX(88), t_110226, Value(1.0), Value(1.0), Value((num(dx_110227) / 0.42)), made(SHAPE(646), {listed({Value(0.4), Value(((-0.12) + (equal(get(G17_110225, NM(57), SITE(181388)), TX(1572)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G17_110225, NM(57), SITE(181389)), TX(1572)) ? 0.0 : (-0.3))))}), Value((equal(get(G17_110225, NM(57), SITE(181390)), TX(1572)) ? 0.12 : 0.6))})});
}
// dataOf 171800
Value w20696(const Call& c) { Globals& G = *now_; (void)c;     Value s2_110244 = c[0]; Value l_110245 = c[1]; Value coat3_110246 = c[2]; 
return made(SHAPE(2770), {get(l_110245, NM(50), SITE(181406)), get(get(l_110245, NM(1075), SITE(181407)), NM(148), SITE(181408)), ({ const Value t273265[] = {get(l_110245, NM(1075), SITE(181409))}; call(coat3_110246, undefined, t273265, uint32_t(1)); }), ({ const Value t273266[] = {get(l_110245, NM(139), SITE(181410))}; call(G.sellerOf_5246, undefined, t273266, uint32_t(1)); }), ({ const Value t273267[] = {get(l_110245, NM(1075), SITE(181411))}; call(G.marks4_5708, undefined, t273267, uint32_t(1)); }), get(s2_110244, NM(1983), SITE(181412)), ({ double t273268 = ((num(get(s2_110244, NM(427), SITE(181413))) - 1.0) * 20.0); add(Value(t273268), get(s2_110244, NM(1983), SITE(181414))); })});
}
// function 172540
Value w20795(const Call& c) { Globals& G = *now_; (void)c;   const Value b_110556 = c.fn->held_()[0]; const Value y_110592 = c.fn->held_()[1];  Value __110593 = c[0]; Value i_110594 = c[1]; 
return listed({({ const Value t274128[] = {element(b_110556, 0.0), element(b_110556, 1.0), Value((num(i_110594) / 23.0))}; call(G.mix34_5760, undefined, t274128, uint32_t(3)); }), add(y_110592, Value((0.05 * std::sin(num(add(Value((num(i_110594) * 1.3)), y_110592))))))});
}
// quiet 173149
Value w20883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t275003; t275003 = ({ const Value t275004 = get(get(self, NM(3637), SITE(182532)), NM(1051), SITE(182533)); if (t275004.none()) goto L275002; invoke(t275004, NM(4088), SITE(182534), nullptr, uint32_t(0)); }); L275002: t275003; });
if (truthy(get(self, NM(1998), SITE(182535)))) {
{
(void)({ const Value t275005 = null; set(self, NM(1998), t275005, SITE(182536)); t275005; });
(void)({ Value t275007; t275007 = ({ const Value t275008 = get(get(self, NM(3637), SITE(182537)), NM(1077), SITE(182538)); if (t275008.none()) goto L275006; invoke(t275008, NM(984), SITE(182539), nullptr, uint32_t(0)); }); L275006: t275007; });
}
}
return undefined;
}
// draw 173476
Value w20909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275502 = self; needObject(t275502); Value x_111056 = get(t275502, NM(7), SITE(183039)); Value w_111057 = get(t275502, NM(4), SITE(183040)); Value h4_111058 = get(t275502, NM(209), SITE(183041)); Value L3_111059 = get(t275502, NM(198), SITE(183042)); Value pd_111060 = get(t275502, NM(3902), SITE(183043)); Value C6_111061 = get(self, NM(1383), SITE(183044)); Value P16_111062 = get(L3_111059, NM(2751), SITE(183045)); Value V5_111063 = made(SHAPE(1991), {({ double t275504 = ({ Value t275503 = get(P16_111062, NM(7), SITE(183046)); (num(t275503) * num(get(C6_111061, NM(78), SITE(183047)))); }); add(Value(t275504), get(C6_111061, NM(7), SITE(183048))); }), ({ double t275506 = ({ Value t275505 = get(P16_111062, NM(8), SITE(183049)); (num(t275505) * num(get(C6_111061, NM(78), SITE(183050)))); }); add(Value(t275506), get(C6_111061, NM(8), SITE(183051))); }), Value(({ Value t275507 = get(P16_111062, NM(4), SITE(183052)); (num(t275507) * num(get(C6_111061, NM(78), SITE(183053)))); })), Value(({ Value t275508 = get(P16_111062, NM(209), SITE(183054)); (num(t275508) * num(get(C6_111061, NM(78), SITE(183055)))); }))});
(void)({ const Value t275509 = x_111056; ({ const Value t275510[] = {pd_111060, Value(0.0), Value(0.0), pd_111060, Value(0.0), Value(0.0)}; invoke(t275509, NM(572), SITE(183056), t275510, uint32_t(6)); }); });
(void)({ const double t275511 = 1.0; set(x_111056, NM(30), Value(t275511), SITE(183057)); t275511; });
(void)({ const Value t275512 = TX(128); set(x_111056, NM(243), t275512, SITE(183058)); t275512; });
(void)({ const Value t275513 = TX(17308); set(x_111056, NM(27), t275513, SITE(183059)); t275513; });
(void)({ const Value t275514 = x_111056; ({ const Value t275515[] = {Value(0.0), Value(0.0), w_111057, h4_111058}; invoke(t275514, NM(46), SITE(183060), t275515, uint32_t(4)); }); });
(void)({ const Value t275516 = V5_111063; set(self, NM(565), t275516, SITE(183061)); t275516; });
(void)({ const Value t275517 = x_111056; invoke(t275517, NM(35), SITE(183062), nullptr, uint32_t(0)); });
(void)({ const Value t275518 = x_111056; invoke(t275518, NM(186), SITE(183063), nullptr, uint32_t(0)); });
(void)({ const Value t275519 = x_111056; ({ const Value t275520[] = {Value(0.0), Value(0.0), w_111057, get(L3_111059, NM(566), SITE(183064))}; invoke(t275519, NM(250), SITE(183065), t275520, uint32_t(4)); }); });
(void)({ const Value t275521 = x_111056; invoke(t275521, NM(322), SITE(183066), nullptr, uint32_t(0)); });
(void)({ const Value t275522 = x_111056; invoke(t275522, NM(186), SITE(183067), nullptr, uint32_t(0)); });
(void)({ const Value t275523 = x_111056; ({ const Value t275524[] = {get(V5_111063, NM(7), SITE(183068)), get(V5_111063, NM(8), SITE(183069)), get(V5_111063, NM(4), SITE(183070)), get(V5_111063, NM(209), SITE(183071))}; invoke(t275523, NM(250), SITE(183072), t275524, uint32_t(4)); }); });
(void)({ const Value t275525 = x_111056; invoke(t275525, NM(322), SITE(183073), nullptr, uint32_t(0)); });
Value s2_111064 = get(self, NM(713), SITE(183074));
if (truthy(({ const bool t275526 = less(get(s2_111064, NM(753), SITE(183075)), Value(0.5), 0); !t275526 ? Value(t275526) : get(s2_111064, NM(96), SITE(183076)); }))) {
(void)({ const Value t275527 = self; ({ const Value t275528[] = {get(s2_111064, NM(96), SITE(183077)), V5_111063, ({ const Value t275529 = get(s2_111064, NM(4123), SITE(183078)); !t275529.none() ? t275529 : Value(0.0); })}; invoke(t275527, NM(1320), SITE(183079), t275528, uint32_t(3)); }); });
} else {
(void)({ const Value t275530 = self; ({ const Value t275531[] = {get(s2_111064, NM(1074), SITE(183080)), V5_111063, (({ Value t275532 = get(s2_111064, NM(1074), SITE(183082)); equal(t275532, get(self, NM(81), SITE(183083))); }) ? get(self, NM(160), SITE(183081)) : Value(0.0))}; invoke(t275530, NM(1320), SITE(183084), t275531, uint32_t(3)); }); });
}
if (less(get(s2_111064, NM(753), SITE(183085)), Value(1.0), 0)) {
(void)({ const Value t275533 = self; ({ const Value t275534[] = {get(s2_111064, NM(753), SITE(183086)), V5_111063}; invoke(t275533, NM(987), SITE(183087), t275534, uint32_t(2)); }); });
}
(void)({ const Value t275535 = self; ({ const Value t275536[] = {V5_111063}; invoke(t275535, NM(301), SITE(183088), t275536, uint32_t(1)); }); });
(void)({ const Value t275537 = x_111056; invoke(t275537, NM(40), SITE(183089), nullptr, uint32_t(0)); });
(void)({ const Value t275538 = x_111056; invoke(t275538, NM(35), SITE(183090), nullptr, uint32_t(0)); });
(void)({ const Value t275539 = x_111056; invoke(t275539, NM(186), SITE(183091), nullptr, uint32_t(0)); });
(void)({ const Value t275540 = x_111056; ({ const Value t275541[] = {Value(0.0), Value(0.0), w_111057, get(L3_111059, NM(566), SITE(183092))}; invoke(t275540, NM(250), SITE(183093), t275541, uint32_t(4)); }); });
(void)({ const Value t275542 = x_111056; invoke(t275542, NM(322), SITE(183094), nullptr, uint32_t(0)); });
(void)({ const Value t275543 = x_111056; ({ const Value t275544[] = {get(C6_111061, NM(7), SITE(183095)), get(C6_111061, NM(8), SITE(183096))}; invoke(t275543, NM(207), SITE(183097), t275544, uint32_t(2)); }); });
(void)({ const Value t275545 = x_111056; ({ const Value t275546[] = {get(C6_111061, NM(78), SITE(183098)), get(C6_111061, NM(78), SITE(183099))}; invoke(t275545, NM(182), SITE(183100), t275546, uint32_t(2)); }); });
(void)({ const Value t275547 = x_111056; ({ const Value t275548[] = {get(({ const Value t275549 = self; ({ const Value t275550[] = {TX(1426)}; invoke(t275549, NM(4128), SITE(183101), t275550, uint32_t(1)); }); }), NM(167), SITE(183102)), Value(0.0), Value(0.0), w_111057, get(L3_111059, NM(566), SITE(183103))}; invoke(t275547, NM(47), SITE(183104), t275548, uint32_t(5)); }); });
(void)({ const Value t275551 = self; invoke(t275551, NM(3209), SITE(183105), nullptr, uint32_t(0)); });
(void)({ const Value t275552 = self; invoke(t275552, NM(2079), SITE(183106), nullptr, uint32_t(0)); });
(void)({ const Value t275553 = self; invoke(t275553, NM(4129), SITE(183107), nullptr, uint32_t(0)); });
(void)({ const Value t275554 = x_111056; invoke(t275554, NM(40), SITE(183108), nullptr, uint32_t(0)); });
(void)({ const Value t275555 = x_111056; ({ const Value t275556[] = {get(({ const Value t275557 = self; ({ const Value t275558[] = {TX(1002)}; invoke(t275557, NM(4128), SITE(183109), t275558, uint32_t(1)); }); }), NM(167), SITE(183110)), Value(0.0), Value((num(get(L3_111059, NM(566), SITE(183111))) - 2.0)), w_111057, Value(((num(h4_111058) - num(get(L3_111059, NM(566), SITE(183112)))) + 2.0))}; invoke(t275555, NM(47), SITE(183113), t275556, uint32_t(5)); }); });
(void)({ const Value t275559 = self; invoke(t275559, NM(2249), SITE(183114), nullptr, uint32_t(0)); });
(void)({ const Value t275560 = self; invoke(t275560, NM(1402), SITE(183115), nullptr, uint32_t(0)); });
(void)({ const Value t275561 = self; invoke(t275561, NM(292), SITE(183116), nullptr, uint32_t(0)); });
return undefined;
}
// tip 175140
Value w21136(const Call& c) { (void)c;     Value q2_112053 = c[0]; 
return made(SHAPE(2814), {TX(1001), Value(9.6), Value(8.0), listed({TX(3401), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4489), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4489), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4489), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4489), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4674), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w21137, "live", 2, {q2_112053}, 2))});
}
// lamp 176133
Value w21310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_112492 = c[0]; Value more8_112493 = c[1]; 
Value E2_112494 = get(self, NM(458), SITE(185162)); Value y_112495 = ({ const Value t279145 = l_112492; ({ const Value t279146[] = {TX(20)}; invoke(t279145, NM(43), SITE(185163), t279146, uint32_t(1)); }); }); Value M7_112496 = get(self, NM(1341), SITE(185164));
(void)({ const Value t279147 = TX(128); set(y_112495, NM(243), t279147, SITE(185165)); t279147; });
(void)({ const Value t279148 = glue({TX(2494), get(E2_112494, NM(1184), SITE(185166)), TX(22)}); set(y_112495, NM(27), t279148, SITE(185167)); t279148; });
(void)({ const Value t279149 = y_112495; ({ const Value t279150[] = {Value(0.0), Value(0.0), get(l_112492, NM(29), SITE(185168)), get(l_112492, NM(42), SITE(185169))}; invoke(t279149, NM(46), SITE(185170), t279150, uint32_t(4)); }); });
(void)({ const Value t279151 = TX(640); set(y_112495, NM(243), t279151, SITE(185171)); t279151; });
for (Walk t279152(({ Arr* t279154 = array(2); spread(t279154, ({ const Value t279155 = get(E2_112494, NM(293), SITE(185172)); truthy(t279155) ? t279155 : Value(array()); })); spread(t279154, more8_112493); Value{t279154}; })); t279152.next();) { const Value t279153 = listOf(t279152.now()); Value a2_112497 = element(t279153, 0.0); Value b_112498 = element(t279153, 1.0); Value r_112499 = element(t279153, 2.0); Value q2_112500 = element(t279153, 3.0); Value c2_112501 = element(t279153, 4.0); Value al_112502 = element(t279153, 5.0);
(void)({ double t279157 = (num(a2_112497) * num(M7_112496)); double t279158 = ({ Value t279156 = get(self, NM(262), SITE(185173)); (num(t279156) - (num(b_112498) * num(M7_112496))); }); double t279159 = (num(r_112499) * num(M7_112496)); f1857(y_112495, Value(t279157), Value(t279158), Value(t279159), Value((num(q2_112500) * num(M7_112496))), c2_112501, al_112502); });
}
return undefined;
}
// trees2 176466
Value w21327(const Call& c) { Globals& G = *now_; (void)c;     Value p_112575 = c[0]; Value w_112576 = c[1]; Value y_112577 = c[2]; Value t279266 = c[3]; if (t279266.undef()) t279266 = TX(17786); Value c2_112578 = t279266; Value t279267 = c[4]; if (t279267.undef()) t279267 = Value(16.0); Value n3_112579 = t279267; 
{ double i_112580 = 0.0;
for (; less(Value(i_112580), n3_112579, 0); (i_112580 = (i_112580 + 1.0))) {
{
double r_112581 = (0.22 + (0.2 * num(({ const Value t279269[] = {Value(5.0), Value(i_112580)}; call(G.hash_260, undefined, t279269, uint32_t(2)); }))));
(void)({ const Value t279270 = p_112575; ({ const Value t279271[] = {Value(((({ double t279273 = (i_112580 + 0.5); (t279273 + (0.4 * (num(({ const Value t279272[] = {Value(6.0), Value(i_112580)}; call(G.hash_260, undefined, t279272, uint32_t(2)); })) - 0.5))); }) / num(n3_112579)) * num(w_112576))), add(y_112577, Value((r_112581 * 0.7))), Value(r_112581), c2_112578, Value(0.0)}; invoke(t279270, NM(150), SITE(185237), t279271, uint32_t(5)); }); });
}
} }
(void)({ const Value t279274 = p_112575; ({ const Value t279275[] = {Value((-0.1)), Value((num(y_112577) - 0.2)), add(w_112576, Value(0.2)), Value(0.32), c2_112578, Value(0.0)}; invoke(t279274, NM(165), SITE(185238), t279275, uint32_t(6)); }); });
return undefined;
}
// function 177017
Value w21425(const Call& c) { (void)c;   const Value q3_112897 = c.fn->held_()[0];  Value p2_112899 = c[0]; 
(void)({ const Value t280125 = p2_112899; ({ const Value t280126[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17921)}; invoke(t280125, NM(165), SITE(185641), t280126, uint32_t(5)); }); });
if (!equal(get(q3_112897, NM(1066), SITE(185642)), TX(4021))) {
(void)({ const Value t280127 = p2_112899; ({ const Value t280128[] = {Value(0.5), Value(1.05), Value(function(w21426, "", 1, {}, 2))}; invoke(t280127, NM(463), SITE(185643), t280128, uint32_t(3)); }); });
}
if (equal(get(q3_112897, NM(1066), SITE(185644)), TX(2232))) {
{
(void)({ const Value t280129 = p2_112899; ({ const Value t280130[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(17802)}; invoke(t280129, NM(165), SITE(185645), t280130, uint32_t(5)); }); });
(void)({ const Value t280131 = p2_112899; ({ const Value t280132[] = {TX(17928), Value(0.43), Value(1.49), Value(0.17), TX(3907)}; invoke(t280131, NM(160), SITE(185646), t280132, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t280135 = ({ const Value t280133 = q3_112897; ({ const Value t280134[] = {TX(2202), TX(2232)}; invoke(t280133, NM(4137), SITE(185647), t280134, uint32_t(2)); }); }); !truthy(t280135) ? t280135 : Value(!equal(get(q3_112897, NM(1066), SITE(185648)), TX(2232))); }))) {
(void)({ const Value t280136 = p2_112899; ({ const Value t280137[] = {Value(1.55), Value(1.05), Value(function(w21427, "", 1, {}, 2))}; invoke(t280136, NM(463), SITE(185649), t280137, uint32_t(3)); }); });
}
return undefined;
}
// function 177366
Value w21490(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113039 = c[0]; 
return ({ const Value t280593[] = {p2_113039, made(SHAPE(814), {Value(0.0)})}; call(G.compressor_1812, undefined, t280593, uint32_t(2)); });
}
// function 177875
Value w21576(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113295 = c[0]; 
(void)({ const Value t281246 = p2_113295; ({ const Value t281247[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4156), G.INK22_5942, Value(0.02)}; invoke(t281246, NM(165), SITE(186131), t281247, uint32_t(7)); }); });
(void)({ const Value t281248 = p2_113295; ({ const Value t281249[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(18125), G.INK22_5942, Value(0.01)}; invoke(t281248, NM(165), SITE(186132), t281249, uint32_t(7)); }); });
(void)({ const Value t281250 = p2_113295; ({ const Value t281251[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_5942, Value(0.012)}; invoke(t281250, NM(202), SITE(186133), t281251, uint32_t(7)); }); });
return undefined;
}
// dotnear 178030
Value w21604(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113390 = c[0]; 
return ({ const Value t281531[] = {Value(1.7), Value(0.0), Value(function(w21605, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4484), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4674), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w21606, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281531, uint32_t(4)); });
}
// ninety4 178147
Value w21632(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113478 = c[0]; 
return ({ const Value t281716[] = {Value(0.86), Value(0.0), Value(function(w21633, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(7133), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1861), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w21634, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281716, uint32_t(4)); });
}
// what 178272
Value w21662(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113566 = c[0]; 
return ({ const Value t281920 = p2_113566; ({ const Value t281921[] = {TX(18227), TX(18228), G.INK22_5942, Value(0.004)}; invoke(t281920, NM(253), SITE(186449), t281921, uint32_t(4)); }); });
}
// pics 179425
Value w21843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t283544 = ({ const Value t283542 = get(self, NM(355), SITE(187939)); ({ const Value t283543[] = {TX(18377)}; invoke(t283542, NM(2443), SITE(187940), t283543, uint32_t(1)); }); }); ({ const Value t283545[] = {Value(function(w21844, "", 1, {}, 2))}; invoke(t283544, NM(21), SITE(187941), t283545, uint32_t(1)); }); });
return undefined;
}
// steps 179593
Value w21925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_114180 = c[0]; 
Value c2_114181 = ({ const Value t284141 = ({ Value t284138; t284138 = ({ const Value t284139 = get(self, NM(3637), SITE(188535)); const Value t284140 = get(t284139, NM(4124), SITE(188536)); if (t284140.none()) goto L284137; call(t284140, t284139, nullptr, uint32_t(0)); }); L284137: t284138; }); truthy(t284141) ? t284141 : Value(object()); }); Value it_114182 = ({ const Value t284142[] = {get(get(r_114180, NM(1075), SITE(188537)), NM(148), SITE(188538))}; call(G.ride5_5104, undefined, t284142, uint32_t(1)); }); bool foot8_114183 = equal(get(c2_114181, NM(84), SITE(188539)), Value(2.0)); Value keys4_114184 = get(c2_114181, NM(474), SITE(188540)); Value k_114185 = (truthy(keys4_114184) ? Value(function(w21926, "", 1, {keys4_114184}, 2)) : Value(function(w21927, "", 0, {}, 2))); bool pro2_114186 = equal(get(r_114180, NM(296), SITE(188541)), TX(3421)); bool shift_114187 = less(get(c2_114181, NM(84), SITE(188542)), Value(0.0), 1); Value live3_114188 = ({ Value t284144; t284144 = get(({ const Value t284146 = ({ Value t284145 = G.LEVELS3_4430; element(t284145, get(r_114180, NM(454), SITE(188543))); }); if (t284146.none()) goto L284143; get(t284146, NM(206), SITE(188544)); }), NM(945), SITE(188545)); L284143: t284144; }); Value l_114189 = ({ Arr* t284147 = array(6); spread(t284147, (truthy(live3_114188) ? listed({listed({TX(4655), glue({TX(18494), ({ const Value t284148[] = {TX(5032)}; call(G.chip2_348, undefined, t284148, uint32_t(1)); }), TX(18495), ({ const Value t284149[] = {TX(5022)}; call(G.chip2_348, undefined, t284149, uint32_t(1)); }), TX(2888), (equal(get(c2_114181, NM(84), SITE(188546)), Value(2.0)) ? glue({TX(18496), ({ const Value t284150[] = {TX(378)}; call(k_114185, undefined, t284150, uint32_t(1)); }), TX(18497)}) : TX(2))})})}) : Value(array()))); t284147->push(listed({TX(14152), glue({TX(18498), ({ const Value t284151[] = {TX(5019)}; call(G.chip2_348, undefined, t284151, uint32_t(1)); }), ({ const Value t284152[] = {TX(14152)}; call(k_114185, undefined, t284152, uint32_t(1)); }), TX(18499)})})); spread(t284147, (truthy(get(c2_114181, NM(49), SITE(188548))) ? listed({listed({TX(1897), glue({TX(18500), (foot8_114183 ? glue({TX(18501), ({ const Value t284153[] = {TX(378)}; call(k_114185, undefined, t284153, uint32_t(1)); }), TX(18502)}) : glue({TX(18503), ({ const Value t284154[] = {TX(4897)}; call(k_114185, undefined, t284154, uint32_t(1)); }), TX(18504)})), (equal(get(c2_114181, NM(1492), SITE(188547)), Value(2.0)) ? glue({TX(18505), it_114182, TX(18506)}) : glue({TX(18507), (equal(it_114182, TX(1572)) ? TX(8995) : TX(6903)), TX(2888)}))})})}) : Value(array()))); t284147->push(listed({TX(47), glue({TX(18508), ({ const Value t284155[] = {TX(4977)}; call(k_114185, undefined, t284155, uint32_t(1)); }), TX(249), ({ const Value t284156[] = {TX(5217)}; call(G.chip2_348, undefined, t284156, uint32_t(1)); }), TX(18509), ({ const Value t284157[] = {TX(4897)}; call(k_114185, undefined, t284157, uint32_t(1)); }), TX(249), ({ const Value t284158[] = {TX(5037)}; call(G.chip2_348, undefined, t284158, uint32_t(1)); }), TX(18510), it_114182, TX(249), (truthy(get(c2_114181, NM(49), SITE(188549))) ? TX(18511) : TX(18512)), TX(18513), (foot8_114183 ? (truthy(get(c2_114181, NM(49), SITE(188550))) ? TX(18514) : glue({TX(18515), ({ const Value t284159[] = {TX(378)}; call(k_114185, undefined, t284159, uint32_t(1)); }), TX(18516)})) : TX(2))})})); t284147->push(listed({TX(14140), glue({TX(18517), (pro2_114186 ? TX(18518) : TX(18519)), TX(18520), (foot8_114183 ? glue({TX(18521)}) : TX(2))})})); t284147->push(listed({TX(2539), glue({(shift_114187 ? glue({TX(18522), ({ const Value t284160[] = {TX(378)}; call(k_114185, undefined, t284160, uint32_t(1)); }), TX(18523), (foot8_114183 ? TX(18524) : TX(2)), TX(2849)}) : TX(2)), TX(18525), (!truthy(({ const Value t284161[] = {get(r_114180, NM(454), SITE(188551))}; call(G.stopsFor_4433, undefined, t284161, uint32_t(1)); })) ? TX(2) : glue({TX(18526), it_114182, TX(18527)})), TX(2888)})})); Value{t284147}; });
return glue({TX(18528), ({ const Value t284164 = ({ const Value t284162 = l_114189; ({ const Value t284163[] = {Value(function(w21928, "", 1, {keys4_114184, c2_114181, Value(shift_114187), self}, 2))}; invoke(t284162, NM(16), SITE(188552), t284163, uint32_t(1)); }); }); ({ const Value t284165[] = {TX(2)}; invoke(t284164, NM(17), SITE(188553), t284165, uint32_t(1)); }); }), TX(2783)});
}
// function 179907
Value w22016(const Call& c) { (void)c;      
return Value(1.0);
}
// isHand 181103
Value w22133(const Call& c) { Globals& G = *now_; (void)c;     Value t_114521 = c[0]; 
return ({ const bool t285555 = less(get(t_114521, NM(1909), SITE(189897)), Value(4.0), 1); t285555 ? Value(t285555) : ((equal(get(G.S36_6058, NM(1161), SITE(189898)), TX(2874)) && equal(get(t_114521, NM(38), SITE(189899)), Value(0.0))) ? Value((!truthy(G.handOn_6150) || G.pulled_6155)) : G.handOn_6150); });
}
// gearAuto 181186
Value w22153(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t285624 = !less(get(get(G.host3_6039, NM(581), SITE(189968)), NM(38), SITE(189969)), Value(0.0), 1); !t285624 ? Value(t285624) : get(G.S36_6058, NM(1814), SITE(189970)); }))) {
return call(G.down4_6213, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t285625 = true; set(G.S36_6058, NM(1787), Value(t285625), SITE(189971)); t285625; });
(void)({ const Value t285626 = G.host3_6039; ({ const Value t285627[] = {TX(4974), made(SHAPE(67), {Value((less(get(get(G.host3_6039, NM(581), SITE(189972)), NM(38), SITE(189973)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t285626, NM(2389), SITE(189974), t285627, uint32_t(2)); }); });
return undefined;
}
// function 181690
Value w22279(const Call& c) { Globals& G = *now_; (void)c;     Value k_114704 = c[0]; 
return glue({({ const Value t286227 = ({ Value t286225; t286225 = ({ const Value t286226 = element(G.SAY3_3693, k_114704); if (t286226.none()) goto L286224; element(t286226, 0.0); }); L286224: t286225; }); truthy(t286227) ? t286227 : TX(2); }), TX(2852), ({ Value t286231 = ({ const Value t286228 = element(get(element(G.SITES_3703, k_114704), NM(65), SITE(190518)), 0.0); invoke(t286228, NM(2060), SITE(190519), nullptr, uint32_t(0)); }); add(t286231, ({ const Value t286229 = get(element(G.SITES_3703, k_114704), NM(65), SITE(190520)); ({ const Value t286230[] = {Value(1.0)}; invoke(t286229, NM(237), SITE(190521), t286230, uint32_t(1)); }); })); }), (truthy(({ const Value t286232 = element(G.LANDOF_6060, k_114704); truthy(t286232) ? t286232 : get(element(G.SITES_3703, k_114704), NM(79), SITE(190522)); })) ? TX(2) : TX(18907))});
}
// function 181699
Value w22284(const Call& c) { Globals& G = *now_; (void)c;     const Value t286266 = listOf(c[0]); Value k_114709 = element(t286266, 0.0); Value n3_114710 = element(t286266, 1.0); 
return (equal(k_114709, TX(5075)) ? ({ const Value t286267[] = {TX(5075), n3_114710, get(G.S36_6058, NM(2401), SITE(190544)), Value(1.4)}; call(G.slide3_6297, undefined, t286267, uint32_t(4)); }) : (equal(k_114709, TX(1086)) ? ({ const Value t286269 = ({ const Value t286268[] = {k_114709, n3_114710, element(get(G.S36_6058, NM(753), SITE(190545)), k_114709), Value(1.0)}; call(G.slide3_6297, undefined, t286268, uint32_t(4)); }); ({ const Value t286270[] = {regex(TX(18956), ""), glue({TX(18957), Value((truthy(get(get(G.S36_6058, NM(753), SITE(190548)), NM(2402), SITE(190549))) ? std::log2(num(get(get(G.S36_6058, NM(753), SITE(190546)), NM(2402), SITE(190547)))) : (-1.1))), TX(6571)})}; invoke(t286269, NM(1575), SITE(190550), t286270, uint32_t(2)); }); }) : ({ const Value t286271[] = {k_114709, n3_114710, element(get(G.S36_6058, NM(753), SITE(190551)), k_114709), Value(1.6)}; call(G.slide3_6297, undefined, t286271, uint32_t(4)); })));
}
// function 181711
Value w22291(const Call& c) { (void)c;     Value a2_114717 = c[0]; 
return listed({element(a2_114717, 0.0), element(a2_114717, 1.0)});
}
// function 181864
Value w22349(const Call& c) { Globals& G = *now_; (void)c;     Value k_114791 = c[0]; 
return Value(({ Value t286643 = element(get(G.S36_6058, NM(2359), SITE(190839)), k_114791); equal(t286643, element(G.TALKS_6057, k_114791)); }));
}
// tank 182311
Value w22398(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_6058, NM(1075), SITE(191161)), NM(552), SITE(191162)), NM(256), SITE(191163));
}
// function 182564
Value w22478(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_6184, undefined, nullptr, uint32_t(0));
}
// function 182566
Value w22480(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t287255 = true; set(G.S36_6058, NM(1787), Value(t287255), SITE(191340)); t287255; });
(void)({ const Value t287256 = G.host3_6039; ({ const Value t287257[] = {TX(4974), made(SHAPE(67), {Value(0.0)})}; invoke(t287256, NM(2389), SITE(191341), t287257, uint32_t(2)); }); });
return undefined;
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f9, "roadshape.js:44 stretches"},
{(const void*)f76, "shadows.js:17 profile"},
{(const void*)w123, "mould.js:34 moveTo"},
{(const void*)w126, "mould.js:35 quadraticCurveTo"},
{(const void*)w214, "germanyview.js:108 function"},
{(const void*)f272, "alpsview.js:183 gallery"}, {(const void*)w272, "alpsview.js:183 gallery"},
{(const void*)f331, "road.js:67 vary"},
{(const void*)w342, "road.js:121 function"},
{(const void*)w359, "road.js:139 function"},
{(const void*)w367, "road.js:142 function"},
{(const void*)f396, "road.js:23 order3"},
{(const void*)f461, "road.js:203 pressure"},
{(const void*)w516, "carlines.js:78 function"},
{(const void*)f588, "carart.js:1236 f3"},
{(const void*)w623, "carart.js:1301 function"},
{(const void*)f674, "carart.js:1440 disc"},
{(const void*)w785, "figure.js:168 function"},
{(const void*)w812, "figure.js:207 banana"},
{(const void*)w821, "figure.js:208 case"},
{(const void*)w1030, "stationroom.js:97 function"},
{(const void*)f1046, "stationkinds.js:142 g"},
{(const void*)w1194, "stationlocal.js:70 function"},
{(const void*)w1227, "stationlocal.js:93 function"},
{(const void*)g1328, "stationlocal.js:154 moonhop"}, {(const void*)w1328, "stationlocal.js:154 moonhop"},
{(const void*)g1459, "stationwild.js:56 function"}, {(const void*)w1459, "stationwild.js:56 function"},
{(const void*)w1600, "stationmoonrest.js:30 function"},
{(const void*)w1614, "stationmoonrest.js:38 function"},
{(const void*)g1635, "stationplays.js:25 poo"}, {(const void*)w1635, "stationplays.js:25 poo"},
{(const void*)g1644, "stationplays.js:44 wash"}, {(const void*)w1644, "stationplays.js:44 wash"},
{(const void*)w1667, "stationmoon.js:17 function"},
{(const void*)g1699, "stationmoon.js:31 function"}, {(const void*)w1699, "stationmoon.js:31 function"},
{(const void*)f1735, "stationway.js:33 bodies2"},
{(const void*)f1826, "clouds.js:212 h4"},
{(const void*)f1864, "shopthings.js:70 engine"}, {(const void*)w1864, "shopthings.js:70 engine"},
{(const void*)f1896, "roadcut.js:21 pt"},
{(const void*)f1905, "roadcut.js:35 at15"},
{(const void*)w1949, "roadpaint.js:30 function"},
{(const void*)f1979, "roadpaint.js:66 some2"},
{(const void*)f2055, "light.js:122 grey_"},
{(const void*)f2137, "roadview.js:401 sideStreets"},
{(const void*)f2154, "roadview.js:428 rivers"},
{(const void*)f2178, "roadview.js:461 r"},
{(const void*)f2317, "roadview.js:731 plate6"},
{(const void*)w2336, "roadview.js:765 function"},
{(const void*)w2345, "roadview.js:789 function"},
{(const void*)f2400, "roadview.js:217 go4"},
{(const void*)w2507, "roadview.js:894 function"},
{(const void*)w2513, "alpsvillage.js:34 function"},
{(const void*)f2607, "nevadaland.js:40 strata"},
{(const void*)w2806, "africaview.js:134 function"},
{(const void*)w2830, "stalls.js:51 function"},
{(const void*)w2900, "asiaview.js:162 function"},
{(const void*)w2952, "asiaplaces.js:71 function"},
{(const void*)f2955, "asiaplaces.js:77 over11"}, {(const void*)w2955, "asiaplaces.js:77 over11"},
{(const void*)f3041, "floridaview.js:71 thicket2"},
{(const void*)w3144, "floridacity.js:38 function"},
{(const void*)w3185, "moontown.js:143 tree"},
{(const void*)w3257, "mooncity.js:110 function"},
{(const void*)w3283, "mooncity.js:128 function"},
{(const void*)w3285, "mooncity.js:129 function"},
{(const void*)w3288, "mooncity.js:129 function"},
{(const void*)f3308, "mooncity.js:164 basalt"},
{(const void*)f3345, "mooncity.js:199 P16"},
{(const void*)f3533, "japankit.js:141 lo"},
{(const void*)f3563, "japantokyo.js:12 street5"},
{(const void*)w3630, "japantokyo.js:161 function"},
{(const void*)f3743, "japansights.js:71 levelcrossing"}, {(const void*)w3743, "japansights.js:71 levelcrossing"},
{(const void*)f3760, "japanplaces.js:6 r"},
{(const void*)w3947, "earth.js:73 function"},
{(const void*)f4039, "gallery.js:13 build4"},
{(const void*)f4041, "gallery.js:15 at15"},
{(const void*)f4074, "portal.js:54 f3"},
{(const void*)f4080, "borewall.js:8 pool4"},
{(const void*)f4092, "borewall.js:29 hoop"},
{(const void*)f4114, "fans.js:31 css12"},
{(const void*)f4255, "backs.js:17 paintBack"},
{(const void*)f4436, "houses.js:35 up6"},
{(const void*)f4474, "loose.js:31 blaze"},
{(const void*)f5036, "rear.js:63 at15"},
{(const void*)f5151, "stage.js:13 bubble2"},
{(const void*)w5301, "story.js:573 function"},
{(const void*)w5334, "career.js:76 function"},
{(const void*)f5358, "career.js:289 ladderWithout"},
{(const void*)w5371, "career.js:359 function"},
{(const void*)f5391, "career.js:402 within4"},
{(const void*)f5417, "career.js:467 mk"},
{(const void*)f5435, "career.js:658 u"},
{(const void*)f5505, "career.js:847 finishLadder"},
{(const void*)w5528, "career.js:898 function"},
{(const void*)f5588, "shopyard.js:6 yard2"},
{(const void*)w5640, "shoprudy.js:40 function"},
{(const void*)f5662, "shopmarta.js:10 M7"},
{(const void*)f5695, "shopunder.js:31 oil2"},
{(const void*)w5748, "shopollie.js:72 function"},
{(const void*)f5794, "shopdrive.js:17 plan7"}, {(const void*)w5794, "shopdrive.js:17 plan7"},
{(const void*)w5890, "shophome.js:68 function"},
{(const void*)w5950, "shopshed.js:143 view"},
{(const void*)f5965, "shopshed.js:169 found"},
{(const void*)f6038, "shopshed.js:257 landed"}, {(const void*)w6038, "shopshed.js:257 landed"},
{(const void*)f6381, "main.js:77 keepWear"}, {(const void*)w6381, "main.js:77 keepWear"},
{(const void*)f6433, "main.js:520 sitIn"},
{(const void*)w6476, "clocks.js:1 Clocks"},
{(const void*)w6510, "draw.js:39 function"},
{(const void*)w6511, "draw.js:39 function"},
{(const void*)w6579, "draw.js:214 function"},
{(const void*)w6718, "dials2.js:75 back"},
{(const void*)w6744, "dials2.js:159 function"},
{(const void*)w6772, "dials2.js:230 function"},
{(const void*)w6824, "dials2.js:363 live"},
{(const void*)w6867, "swaps.js:420 kitOf"},
{(const void*)w7008, "dials.js:277 band"},
{(const void*)w7051, "dials.js:375 rowOf"},
{(const void*)w7086, "dials.js:413 cell"},
{(const void*)w7321, "report.js:7 function"},
{(const void*)w7337, "report.js:20 function"},
{(const void*)w7393, "noise.js:7 noise"},
{(const void*)w7445, "motion.js:138 tail"},
{(const void*)w7458, "keysigns.js:18 N2O"},
{(const void*)w7553, "germanykit.js:68 mirrorPx"},
{(const void*)w7748, "germanydom.js:93 oldmarket"},
{(const void*)w7799, "pumproofs.js:40 function"},
{(const void*)f7840, "germanystation.js:67 face5"},
{(const void*)w8031, "germanysights.js:99 function"},
{(const void*)w8082, "germanyland.js:18 rhine"},
{(const void*)w8134, "germanyland.js:135 function"},
{(const void*)w8160, "germanyregions.js:7 winter"},
{(const void*)w8187, "germanylittles.js:8 table"},
{(const void*)w8216, "germanylittles.js:65 cranes"},
{(const void*)w8293, "meadow.js:26 tinged"},
{(const void*)w8317, "loads.js:24 function"},
{(const void*)w8344, "carlines.js:70 bezierCurveTo"},
{(const void*)w8504, "roadcars.js:86 bags"},
{(const void*)w8589, "roadfast.js:77 function"},
{(const void*)w8612, "roadclose.js:44 roomy"},
{(const void*)w8671, "roadroom.js:28 others"},
{(const void*)w8746, "roadround.js:10 side"},
{(const void*)w8816, "traffic.js:153 function"},
{(const void*)w8843, "figure.js:15 hips"},
{(const void*)w8853, "figure.js:25 lick"},
{(const void*)w8890, "figure.js:63 trumpet"},
{(const void*)w9022, "roadbeasts.js:41 eye"},
{(const void*)w9046, "roadside.js:48 function"},
{(const void*)w9049, "roadside.js:53 rail"},
{(const void*)f9094, "roadyard.js:64 at15"},
{(const void*)g9126, "stationroom.js:28 visit"}, {(const void*)w9126, "stationroom.js:28 visit"},
{(const void*)w9134, "stationroom.js:47 function"},
{(const void*)w9142, "stationkinds.js:20 say2"},
{(const void*)w9146, "stationkinds.js:22 top"},
{(const void*)f9157, "stationkinds.js:57 part2"},
{(const void*)g9343, "stationplays.js:87 function"}, {(const void*)w9343, "stationplays.js:87 function"},
{(const void*)g9394, "stationplays.js:114 function"}, {(const void*)w9394, "stationplays.js:114 function"},
{(const void*)w9456, "stationlife.js:73 p"},
{(const void*)w9505, "stationlife.js:136 function"},
{(const void*)w9576, "stationlife.js:217 function"},
{(const void*)w9844, "roadage.js:90 free4"},
{(const void*)w9928, "cloudpaint.js:72 within3"},
{(const void*)w9938, "cloudpaint.js:119 arc"},
{(const void*)w10086, "wild.js:56 chair"},
{(const void*)w10146, "wild.js:149 swarm"},
{(const void*)w10159, "weatherview.js:48 rainAt"},
{(const void*)w10264, "shopthings.js:94 boxjack"},
{(const void*)w10300, "shopthings.js:127 function"},
{(const void*)w10332, "shopwrecks.js:62 hung"},
{(const void*)w10432, "light.js:29 function"},
{(const void*)w10433, "light.js:29 function"},
{(const void*)w10513, "roadview.js:139 pine"},
{(const void*)w10558, "alpssights.js:22 bell3"},
{(const void*)w10573, "alpssights.js:44 woodbridge"},
{(const void*)w10613, "alpssights.js:105 r"},
{(const void*)f10646, "alpsvillage.js:50 h4"},
{(const void*)w10728, "alpsregions.js:7 between2"},
{(const void*)w10764, "alpslittles.js:25 function"},
{(const void*)w10800, "alpslittles.js:85 skirack"},
{(const void*)w10821, "alps.js:65 function"},
{(const void*)w10843, "nevadaview.js:13 area"},
{(const void*)w10892, "nevadaview.js:163 diner"},
{(const void*)w10893, "nevadaview.js:164 function"},
{(const void*)f10934, "nevadaview.js:252 d"},
{(const void*)f10936, "nevadaview.js:255 d"},
{(const void*)w10947, "nevadaview.js:268 bighorns"},
{(const void*)w11140, "nevadasights.js:22 fighter"},
{(const void*)w11202, "nevadasights.js:88 function"},
{(const void*)w11289, "nevadalittles.js:21 umbrella3"},
{(const void*)w11350, "nevadalittles.js:101 schoolkids"},
{(const void*)w11568, "africaplants.js:32 quiver"},
{(const void*)w11660, "africalittles.js:71 tyreman"},
{(const void*)w11681, "africalittles.js:93 angler"},
{(const void*)w11719, "africaview.js:33 lodge"},
{(const void*)w11730, "africaview.js:43 farm"},
{(const void*)w11803, "stalls.js:18 function"},
{(const void*)f11896, "asiaview.js:11 Y"}, {(const void*)w11896, "asiaview.js:11 Y"},
{(const void*)w12034, "asiaview.js:328 pupils"},
{(const void*)w12306, "africaplaces.js:223 longhorns"},
{(const void*)w12324, "africa.js:9 dryDay2"},
{(const void*)w12342, "africa.js:32 byNorth"},
{(const void*)w12398, "asiabazaar.js:17 function"},
{(const void*)w12437, "asiabazaar.js:56 fronts10"},
{(const void*)w12549, "floridaview.js:63 function"},
{(const void*)w12588, "floridaview.js:179 shrimpers"},
{(const void*)w12641, "floridaview.js:243 bonfire"},
{(const void*)w12652, "floridaview.js:254 iguana"},
{(const void*)w12678, "floridaview.js:282 cattle"},
{(const void*)w12691, "floridaview.js:297 pondfountain"},
{(const void*)w12736, "floridaplaces.js:142 rows_"},
{(const void*)w12802, "floridaplaces.js:209 function"},
{(const void*)w12829, "floridaplaces.js:235 bigdish"},
{(const void*)w12887, "floridacity.js:5 city"},
{(const void*)w12891, "floridacity.js:8 function"},
{(const void*)w12896, "floridacity.js:23 back2"},
{(const void*)f13063, "moonstamp.js:64 r"},
{(const void*)w13157, "moontown.js:104 football"},
{(const void*)w13216, "mooncity.js:123 look"},
{(const void*)w13232, "mooncity.js:134 dusty"},
{(const void*)f13290, "moonlockview.js:73 p"}, {(const void*)w13290, "moonlockview.js:73 p"},
{(const void*)w13404, "dreamview.js:113 shuttlepad"},
{(const void*)w13414, "dreamview.js:124 bigdome"},
{(const void*)w13415, "dreamview.js:125 greenhouse"},
{(const void*)w13530, "japankit.js:104 shape7"},
{(const void*)w13593, "japantokyo.js:156 function"},
{(const void*)w13661, "japanplaces.js:42 sawmill"},
{(const void*)w13802, "japanlittles.js:102 dango"},
{(const void*)w13906, "japan.js:32 function"},
{(const void*)w13957, "stamps.js:22 draw4"},
{(const void*)w13985, "stamps.js:51 grow"},
{(const void*)w14009, "coarse.js:75 HOME3"},
{(const void*)w14035, "earth.js:36 spread2"},
{(const void*)w14086, "roofs.js:69 function"},
{(const void*)f14121, "rails.js:14 about2"},
{(const void*)w14179, "sites.js:15 function"},
{(const void*)w14358, "alive.js:18 paint"},
{(const void*)w14436, "moon.js:26 function"},
{(const void*)w14573, "moon.js:152 o"},
{(const void*)w14690, "moon.js:238 put7"},
{(const void*)w14969, "scene.js:196 function"},
{(const void*)w14984, "scene.js:206 function"},
{(const void*)w15069, "scene.js:284 o"},
{(const void*)w15120, "scene.js:353 stamp"},
{(const void*)w15221, "sky.js:69 function"},
{(const void*)w15245, "pen.js:30 gx"},
{(const void*)w15254, "pen.js:43 box"},
{(const void*)w15299, "traffic.js:39 ears2"},
{(const void*)w15391, "traffic.js:249 nose"},
{(const void*)w15561, "traffic.js:540 function"},
{(const void*)w15602, "traffic.js:616 rear"},
{(const void*)w15680, "eight.js:104 rear"},
{(const void*)f15716, "eight.js:509 q2"},
{(const void*)f15723, "eight.js:577 key7"},
{(const void*)w15725, "eight.js:606 front"},
{(const void*)w15749, "young.js:13 function"},
{(const void*)w15812, "young.js:458 function"},
{(const void*)w15872, "street.js:128 front"},
{(const void*)f15914, "street.js:505 dim15"},
{(const void*)w15925, "icons.js:5 function"},
{(const void*)w16005, "tells.js:7 dark4"},
{(const void*)w16011, "cars3.js:28 horn"},
{(const void*)w16196, "hoods.js:91 draw"},
{(const void*)w16279, "fleet.js:17 specOf"},
{(const void*)w16386, "moonview.js:48 function"},
{(const void*)w16643, "room.js:9 R4"},
{(const void*)w16983, "scene.js:428 body"},
{(const void*)f17021, "scene.js:609 T5"},
{(const void*)w17027, "scene.js:616 arms"},
{(const void*)w17103, "ride.js:6 scaleOf"},
{(const void*)w17116, "ride.js:28 showing"},
{(const void*)w17135, "ride.js:67 function"},
{(const void*)f17247, "garage.js:34 move3"},
{(const void*)w17291, "ground.js:20 bears2"},
{(const void*)w17376, "crowd.js:251 hush"},
{(const void*)w17407, "crowd.js:314 function"},
{(const void*)w17516, "surroundlife.js:116 function"},
{(const void*)w17573, "surroundlife.js:176 function"},
{(const void*)w17590, "surroundlife.js:197 wet4"},
{(const void*)w17607, "surroundlife.js:206 dry5"},
{(const void*)w17674, "surround.js:72 function"},
{(const void*)w17754, "surround.js:156 function"},
{(const void*)w17776, "surround.js:166 function"},
{(const void*)w17804, "surround.js:215 cast"},
{(const void*)w17934, "station.js:155 function"},
{(const void*)w17986, "radio.js:34 function"},
{(const void*)w17987, "radio.js:34 function"},
{(const void*)w18024, "announcer.js:50 drop"},
{(const void*)g18035, "announcer.js:64 function"}, {(const void*)w18035, "announcer.js:64 function"},
{(const void*)w18102, "announcer.js:117 function"},
{(const void*)w18143, "stage.js:76 plan"},
{(const void*)w18437, "tour.js:190 function"},
{(const void*)w18441, "tour.js:192 function"},
{(const void*)w18527, "hello.js:33 move3"},
{(const void*)w18588, "pad.js:43 code"},
{(const void*)w18651, "story.js:70 none"},
{(const void*)w18733, "story.js:228 tease"},
{(const void*)w18774, "story.js:286 lines"},
{(const void*)w18799, "story.js:333 then"},
{(const void*)w18885, "story.js:486 function"},
{(const void*)w19039, "career.js:319 function"},
{(const void*)w19050, "career.js:348 asked4"},
{(const void*)w19155, "career.js:501 function"},
{(const void*)w19287, "career.js:649 function"},
{(const void*)w19362, "career.js:966 function"},
{(const void*)w19418, "career.js:1009 function"},
{(const void*)w19447, "career.js:1024 function"},
{(const void*)w19487, "career.js:1048 function"},
{(const void*)w19490, "career.js:1052 par"},
{(const void*)w19496, "career.js:1065 waiting"},
{(const void*)w19512, "careerrun.js:18 function"},
{(const void*)w19513, "careerrun.js:19 run"},
{(const void*)w19518, "careerrun.js:35 land"},
{(const void*)w19614, "shoprudy.js:73 function"},
{(const void*)w19655, "shopmarta.js:35 function"},
{(const void*)w19721, "shopollie.js:1 stands"},
{(const void*)w19725, "shopollie.js:1 stove"},
{(const void*)w19762, "shopollie.js:42 function"},
{(const void*)w19805, "shopollie.js:108 function"},
{(const void*)w19828, "shopollie.js:126 answer"},
{(const void*)w19913, "shophome.js:1 idle"},
{(const void*)w20027, "shophome.js:89 function"},
{(const void*)w20034, "shophome.js:91 function"},
{(const void*)w20040, "shophome.js:94 function"},
{(const void*)w20078, "shophome.js:133 at"},
{(const void*)w20093, "shophome.js:137 at"},
{(const void*)w20164, "shopshed.js:72 function"},
{(const void*)w20289, "shoplife.js:20 view"},
{(const void*)w20302, "shoplife.js:23 function"},
{(const void*)f20320, "shoplife.js:28 far7"},
{(const void*)w20557, "shop.js:86 function"},
{(const void*)w20621, "shopview.js:33 job"},
{(const void*)w20661, "shopdeal.js:47 function"},
{(const void*)w20683, "shopdeal.js:81 leads"},
{(const void*)w20696, "shopdeal.js:109 dataOf"},
{(const void*)w20795, "firstplaces.js:73 function"},
{(const void*)w20883, "firstevening.js:54 quiet"},
{(const void*)w20909, "firstevening.js:119 draw"},
{(const void*)w21136, "weekcard.js:90 tip"},
{(const void*)w21310, "weekcard.js:212 lamp"},
{(const void*)w21327, "storyart.js:22 trees2"},
{(const void*)w21425, "storyart.js:99 function"},
{(const void*)w21490, "storyart.js:131 function"},
{(const void*)w21576, "storyart.js:180 function"},
{(const void*)w21604, "storyart.js:190 dotnear"},
{(const void*)w21632, "storyart.js:200 ninety4"},
{(const void*)w21662, "storyart.js:209 what"},
{(const void*)w21843, "careerview.js:136 pics"},
{(const void*)w21925, "careerview.js:216 steps"},
{(const void*)w22016, "main.js:42 function"},
{(const void*)w22133, "main.js:287 isHand"},
{(const void*)w22153, "main.js:296 gearAuto"},
{(const void*)w22279, "main.js:403 function"},
{(const void*)w22284, "main.js:407 function"},
{(const void*)w22291, "main.js:413 function"},
{(const void*)w22349, "main.js:452 function"},
{(const void*)w22398, "main.js:515 tank"},
{(const void*)w22478, "main.js:552 function"},
{(const void*)w22480, "main.js:552 function"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
