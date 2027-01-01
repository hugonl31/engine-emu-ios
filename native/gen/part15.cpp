#include "game.hpp"
// free4 9584
bool f46(Value a2_9019, Value b_9020, bool all6_9021, Value items_9011) { 
return !truthy(({ const Value t617 = items_9011; ({ const Value t618[] = {Value(function(w47, "", 1, {Value(all6_9021), b_9020, a2_9019}, 2))}; invoke(t617, NM(73), SITE(288), t618, uint32_t(1)); }); }));
}
// function 11382
Value w88(const Call& c) { (void)c;   const Value r4_9302 = c.fn->held_()[0];  Value q2_9308 = c[0]; 
return ({ Arr* t983 = array(2); spread(t983, q2_9308); t983->push(add(r4_9302, Value(1.5))); Value{t983}; });
}
// function 25214
Value w357(const Call& c) { (void)c;   const Value ctx_10757 = c.fn->held_()[0]; const Value rgb12_10795 = c.fn->held_()[1]; const Value base11_10785 = c.fn->held_()[2]; const double fin2_10772 = num(c.fn->held_()[3]); const double u_10783 = num(c.fn->held_()[4]);  Value q2_11145 = c[0]; 
return f323(q2_11145, 0.0, ctx_10757, rgb12_10795, base11_10785, fin2_10772, u_10783);
}
// draw 37314
Value w374(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_11252 = c.fn->held_()[0]; const Value far8_11253 = c.fn->held_()[1]; const Value q2_11250 = c.fn->held_()[2]; const Value P15_11248 = c.fn->held_()[3];  Value tall2_11267 = c[0]; 
(void)({ const Value t5793 = tall2_11267; set(near14_11252, NM(294), t5793, SITE(3488)); t5793; });
if (truthy(far8_11253)) {
(void)({ const Value t5794 = tall2_11267; set(far8_11253, NM(294), t5794, SITE(3489)); t5794; });
}
(void)({ Value t5796; t5796 = ({ const Value t5797 = q2_11250; const Value t5798 = get(t5797, NM(453), SITE(3490)); if (t5798.none()) goto L5795; ({ const Value t5799[] = {P15_11248, near14_11252, far8_11253}; call(t5798, t5797, t5799, uint32_t(3)); }); }); L5795: t5796; });
if (truthy(far8_11253)) {
(void)({ const Value t5800[] = {far8_11253, q2_11250, P15_11248, Value(true)}; call(G.wall_972, undefined, t5800, uint32_t(4)); });
}
(void)({ const Value t5801[] = {near14_11252, q2_11250, P15_11248, Value(false)}; call(G.wall_972, undefined, t5801, uint32_t(4)); });
return undefined;
}
// streets 37641
Value f378(Value w_11286, Value a2_11287, Value b_11288) { Globals& G = *now_; 
Value out10_11289 = Value(array());
if (truthy(get(w_11286, NM(457), SITE(3512)))) {
return out10_11289;
}
if (!truthy(get(get(w_11286, NM(104), SITE(3513)), NM(458), SITE(3514)))) {
{
for (Walk t5823(({ const Value t5824 = w_11286; ({ const Value t5825[] = {a2_11287, b_11288, TX(486)}; invoke(t5824, NM(100), SITE(3515), t5825, uint32_t(3)); }); })); t5823.next();) { Value t_11290 = t5823.now();
if (!truthy(get(t_11290, NM(459), SITE(3516)))) {
{
const Value t5826 = listOf(f377(w_11286, t_11290)); Value p_11291 = element(t5826, 0.0); Value q2_11292 = element(t5826, 1.0);
if ((less(q2_11292, a2_11287, 1) && less(p_11291, b_11288, 0))) {
(void)({ const Value t5827 = out10_11289; ({ const Value t5828[] = {made(SHAPE(54), {p_11291, q2_11292, get(get(({ const Value t5829 = w_11286; ({ const Value t5830[] = {Value((num(add(p_11291, q2_11292)) / 2.0))}; invoke(t5829, NM(455), SITE(3517), t5830, uint32_t(1)); }); }), NM(329), SITE(3518)), NM(256), SITE(3519)), listed({Value(false), Value(false)})})}; invoke(t5827, NM(2), SITE(3520), t5828, uint32_t(1)); }); });
}
}
}
}
return out10_11289;
}
}
{ Value X_11293 = a2_11287; double n3_11294 = 0.0;
for (; (less(X_11293, b_11288, 0) && (n3_11294 < 20.0)); (n3_11294 = (n3_11294 + 1.0))) {
{
Value c2_11295 = ({ const Value t5832 = w_11286; ({ const Value t5833[] = {X_11293}; invoke(t5832, NM(455), SITE(3521), t5833, uint32_t(1)); }); }); Value m3_11296 = (truthy(({ const Value t5836 = get(get(c2_11295, NM(329), SITE(3524)), NM(462), SITE(3525)); !truthy(t5836) ? t5836 : get(get(c2_11295, NM(329), SITE(3526)), NM(256), SITE(3527)); })) ? ({ const Value t5834[] = {w_11286, Value((num(({ Value t5835 = get(c2_11295, NM(461), SITE(3522)); add(t5835, get(c2_11295, NM(101), SITE(3523))); })) / 2.0))}; call(G.lookOf_995, undefined, t5834, uint32_t(2)); }) : null);
if (truthy(m3_11296)) {
{
Value G23_11297 = ({ const Value t5837[] = {get(m3_11296, NM(256), SITE(3528))}; call(G.lotOf_994, undefined, t5837, uint32_t(1)); }); Value p_11298 = (truthy(get(m3_11296, NM(123), SITE(3531))) ? Value((num(G23_11297) * Jround((num(get(m3_11296, NM(60), SITE(3529))) / num(G23_11297))))) : get(m3_11296, NM(60), SITE(3530))); Value q2_11299 = (truthy(get(m3_11296, NM(220), SITE(3534))) ? Value((num(G23_11297) * Jround((num(get(m3_11296, NM(129), SITE(3532))) / num(G23_11297))))) : get(m3_11296, NM(129), SITE(3533)));
if ((less(q2_11299, a2_11287, 1) && less(p_11298, b_11288, 0))) {
(void)({ const Value t5838 = out10_11289; ({ const Value t5839[] = {made(SHAPE(54), {p_11298, q2_11299, get(m3_11296, NM(256), SITE(3535)), listed({get(m3_11296, NM(123), SITE(3536)), get(m3_11296, NM(220), SITE(3537))})})}; invoke(t5838, NM(2), SITE(3538), t5839, uint32_t(1)); }); });
}
}
}
(void)(X_11293 = add(get(c2_11295, NM(101), SITE(3539)), Value(0.5)));
}
} }
return out10_11289;
}
// lone 37675
Value f380(Value time_11308, Value rate_11309, Value j_11310, Value seed2_11311) { Globals& G = *now_; if (missing(seed2_11311)) seed2_11311 = Value(0.0); 
double p_11312 = ({ double t5844 = ({ double t5842 = (num(time_11308) * num(rate_11309)); (t5842 * (0.72 + (0.56 * num(({ const Value t5841[] = {Value(double(i32(num(seed2_11311)) | i32(0.0))), j_11310, Value(31.0)}; call(G.hash_268, undefined, t5841, uint32_t(3)); }))))); }); (t5844 + (9.0 * num(({ const Value t5843[] = {Value(double(i32(num(seed2_11311)) | i32(0.0))), j_11310, Value(32.0)}; call(G.hash_268, undefined, t5843, uint32_t(3)); })))); }); double k_11313 = std::floor(p_11312);
return listed({Value((p_11312 - k_11313)), Value(function(w381, "", 1, {seed2_11311, j_11310, Value(k_11313)}, 2))});
}
// at19 37815
Value f393(Value c2_11368, Value x_11369, Value y_11370, Box* M7_11356) { 
(void)({ Value t5905 = M7_11356->v; if (!truthy(t5905)) { t5905 = ({ const Value t5906 = c2_11368; invoke(t5906, NM(471), SITE(3571), nullptr, uint32_t(0)); }); M7_11356->v = t5905; } t5905; });
return listed({({ double t5908 = ({ double t5907 = (num(get(M7_11356->v, NM(60), SITE(3572))) * num(x_11369)); (t5907 + (num(get(M7_11356->v, NM(186), SITE(3573))) * num(y_11370))); }); add(Value(t5908), get(M7_11356->v, NM(472), SITE(3574))); }), ({ double t5910 = ({ double t5909 = (num(get(M7_11356->v, NM(129), SITE(3575))) * num(x_11369)); (t5909 + (num(get(M7_11356->v, NM(473), SITE(3576))) * num(y_11370))); }); add(Value(t5910), get(M7_11356->v, NM(116), SITE(3577))); })});
}
// long 38184
Value w436(const Call& c) { (void)c;   Box* P15_11526 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11594 = c[0]; Value b_11595 = c[1]; Value w_11596 = c[2]; Value h4_11597 = c[3]; Value rise_11598 = c[4]; Value wall6_11599 = c[5]; Value roof6_11600 = c[6]; Value t6208 = c[7]; if (t6208.undef()) t6208 = Value(0.0); Value hip_11601 = t6208; Value t6209 = c[8]; if (t6209.undef()) t6209 = Value(0.5); Value ov5_11602 = t6209; 
(void)({ const Value t6210 = P15_11526->v; ({ const Value t6211[] = {a2_11594, b_11595, w_11596, h4_11597, wall6_11599}; invoke(t6210, NM(488), SITE(3739), t6211, uint32_t(5)); }); });
(void)({ const Value t6212 = P15_11526->v; ({ const Value t6213[] = {listed({listed({Value((num(a2_11594) - num(ov5_11602))), Value((num(add(b_11595, h4_11597)) - 0.2))}), listed({add(Value((num(a2_11594) - (num(ov5_11602) * 0.4))), hip_11601), add(add(b_11595, h4_11597), rise_11598)}), listed({Value((num(({ Value t6214 = add(a2_11594, w_11596); add(t6214, Value((num(ov5_11602) * 0.4))); })) - num(hip_11601))), add(add(b_11595, h4_11597), rise_11598)}), listed({add(add(a2_11594, w_11596), ov5_11602), Value((num(add(b_11595, h4_11597)) - 0.2))})}), ({ const Value t6215 = P15_11526->v; ({ const Value t6216[] = {roof6_11600}; invoke(t6215, NM(491), SITE(3740), t6216, uint32_t(1)); }); })}; invoke(t6212, NM(487), SITE(3741), t6213, uint32_t(2)); }); });
return undefined;
}
// journey 47603
Value f699(Value j_13572, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132) { 
return f694(journeys9_13142->v, j_13572, Value(function(w700, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), j_13572, Value(reinterpret_cast<uint64_t>(seed2_13132), 0)}, 2)), 6.0);
}
// folkIn 49289
Value f823(Value w_14140, Value a2_14141, Value b_14142, Value time_14143, Value q2_14144) { Globals& G = *now_; if (missing(q2_14144)) q2_14144 = Value(object()); 
Value out10_14145 = Value(array()); Value land2_14146 = get(w_14140, NM(104), SITE(6888));
if (truthy(({ const bool t11038 = equal(get(land2_14146, NM(80), SITE(6889)), TX(191)); t11038 ? Value(t11038) : get(w_14140, NM(457), SITE(6890)); }))) {
return out10_14145;
}
Value built3_14147 = ({ double t11039 = (num(a2_14141) - 400.0); f378(w_14140, Value(t11039), add(b_14142, Value(400.0))); });
{ double f3_14148 = (std::floor((num(a2_14141) / G.FIELD2_1544)) - 2.0);
for (; ({ double t11041 = f3_14148; (t11041 <= (std::floor((num(b_14142) / G.FIELD2_1544)) + 2.0)); }); (f3_14148 = (f3_14148 + 1.0))) {
{
double s0_14149 = ({ double t11042 = f3_14148; (t11042 * G.FIELD2_1544); });
if ((s0_14149 < 0.0)) {
continue;
}
Value c2_14150 = ({ const Value t11043 = w_14140; ({ const Value t11044[] = {Value(s0_14149)}; invoke(t11043, NM(455), SITE(6891), t11044, uint32_t(1)); }); }); Value R6_14151 = get(c2_14150, NM(329), SITE(6892));
if (!truthy(({ Value t11046; t11046 = ({ const Value t11047 = R6_14151; if (t11047.none()) goto L11045; get(t11047, NM(462), SITE(6893)); }); L11045: t11046; }))) {
continue;
}
double n0_14152 = ({ double t11058 = ({ double t11056 = ({ double t11054 = (1.6 * num(({ const Value t11049 = ({ Value t11048 = G.MANY3_1546; element(t11048, get(c2_14150, NM(199), SITE(6894))); }); !t11049.none() ? t11049 : Value(2.8); }))); (t11054 * num(({ const Value t11050[] = {({ const Value t11051 = get(q2_14144, NM(633), SITE(6895)); !t11051.none() ? t11051 : Value(13.0); }), ({ const Value t11052 = G.LATE3_1547; ({ const Value t11053[] = {get(c2_14150, NM(199), SITE(6896))}; invoke(t11052, NM(84), SITE(6897), t11053, uint32_t(1)); }); })}; call(G.busy2_1548, undefined, t11050, uint32_t(2)); }))); }); (t11056 * (1.0 - (0.6 * num(({ const Value t11055 = get(q2_14144, NM(542), SITE(6898)); truthy(t11055) ? t11055 : Value(0.0); }))))); }); (t11058 * (less(({ const Value t11057 = get(q2_14144, NM(608), SITE(6899)); !t11057.none() ? t11057 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t11059((truthy(get(q2_14144, NM(783), SITE(6900))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t11059.next();) { Value side8_14153 = t11059.now();
{
double e_14154 = (less(side8_14153, Value(0.0), 1) ? 40.0 : 0.0); Value h0_14155 = ({ const Value t11060[] = {get(w_14140, NM(516), SITE(6901)), Value((5200.0 + e_14154)), Value(f3_14148)}; call(G.hash_268, undefined, t11060, uint32_t(3)); }); double n3_14156 = std::floor(num(({ double t11062 = (n0_14152 * (0.35 + (1.3 * num(h0_14155)))); add(Value(t11062), ({ const Value t11061[] = {get(w_14140, NM(516), SITE(6902)), Value((5201.0 + e_14154)), Value(f3_14148)}; call(G.hash_268, undefined, t11061, uint32_t(3)); })); })));
{ double j_14157 = 0.0;
for (; (j_14157 < n3_14156); (j_14157 = (j_14157 + 1.0))) {
(void)({ double t11064 = f3_14148; f826(w_14140, c2_14150, t11064, j_14157, side8_14153, time_14143, a2_14141, b_14142, q2_14144, out10_14145, built3_14147); });
} }
}
}
}
} }
return (truthy(get(q2_14144, NM(424), SITE(6903))) ? out10_14145 : f824(out10_14145));
}
// when 50369
Value f871(Value C7_14521, Value d_14522, double m3_14523) { Globals& G = *now_; 
double u_14524 = ({ const double t11610 = Jsign(m3_14523); truthy(t11610) ? t11610 : 1.0; });
if (less(Value((num(element(({ const Value t11611[] = {C7_14521, Value(1.0)}; call(G.at4_1619, undefined, t11611, uint32_t(2)); }), 0.0)) * u_14524)), d_14522, 2)) {
return get(C7_14521, NM(807), SITE(7377));
}
double a2_14525 = 0.0; double b_14526 = 1.0;
{ double i_14527 = 15.0;
for (; (i_14527 > 0.0); (i_14527 = (i_14527 - 1.0))) {
if (less(Value((num(element(({ const Value t11613[] = {C7_14521, Value((i_14527 / 16.0))}; call(G.at4_1619, undefined, t11613, uint32_t(2)); }), 0.0)) * u_14524)), d_14522, 0)) {
{
(void)(a2_14525 = (i_14527 / 16.0));
(void)(b_14526 = (a2_14525 + (1.0 / 16.0)));
break;
}
}
} }
if ((!truthy(a2_14525) && less(d_14522, Value(0.0), 2))) {
return Value(0.0);
}
{ double i_14528 = 0.0;
for (; (i_14528 < 6.0); (i_14528 = (i_14528 + 1.0))) {
{
double c2_14529 = (({ double t11615 = a2_14525; (t11615 + b_14526); }) / 2.0);
if (less(Value((num(element(({ const Value t11616[] = {C7_14521, Value(c2_14529)}; call(G.at4_1619, undefined, t11616, uint32_t(2)); }), 0.0)) * u_14524)), d_14522, 0)) {
(void)(a2_14525 = c2_14529);
} else {
(void)(b_14526 = c2_14529);
}
}
} }
return Value(({ double t11617 = b_14526; (t11617 * num(get(C7_14521, NM(807), SITE(7378)))); }));
}
// cig 58013
Value w1003(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value c2_15485 = c.fn->held_()[3]; const Value time_15495 = c.fn->held_()[4]; const Value disc2_15492 = c.fn->held_()[5]; const Value line10_15489 = c.fn->held_()[6]; const Value w_15486 = c.fn->held_()[7];   
(void)({ Value t14155 = listed({listed({x_15496, add(y_15497, Value(0.02))}), listed({add(x_15496, Value(0.07)), add(y_15497, Value(0.03))})}); f984(t14155, 0.018, ({ const Value t14154[] = {TX(819)}; call(tint4_15488, undefined, t14154, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ const Value t14156 = c2_15485; invoke(t14156, NM(35), SITE(9228), nullptr, uint32_t(0)); });
{ double i_15529 = 0.0;
for (; (i_15529 < 4.0); (i_15529 = (i_15529 + 1.0))) {
{
Value u_15530 = f379(time_15495, 0.3, i_15529, Value(4.0), undefined);
(void)({ const double t14158 = (0.22 * (1.0 - num(u_15530))); set(c2_15485, NM(30), Value(t14158), SITE(9229)); t14158; });
(void)({ const Value t14159[] = {({ Value t14162 = add(x_15496, Value(0.08)); add(t14162, Value((0.08 * num(({ const Value t14160[] = {Value(({ double t14161 = (num(u_15530) * 5.0); (t14161 + i_15529); }))}; call(G.sin3_1887, undefined, t14160, uint32_t(1)); }))))); }), ({ Value t14163 = add(y_15497, Value(0.05)); add(t14163, Value((num(u_15530) * 0.6))); }), Value((0.03 + (0.07 * num(u_15530)))), ({ const Value t14164[] = {TX(820)}; call(tint4_15488, undefined, t14164, uint32_t(1)); }), Value(false)}; call(disc2_15492, undefined, t14159, uint32_t(5)); });
}
} }
(void)({ const Value t14165 = c2_15485; invoke(t14165, NM(40), SITE(9230), nullptr, uint32_t(0)); });
return undefined;
}
// crate 58259
Value w1070(const Call& c) { (void)c;   const Value S44_15493 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value disc2_15492 = c.fn->held_()[3]; const Value o_15494 = c.fn->held_()[4]; const Value area6_15491 = c.fn->held_()[5];   
(void)({ Value t14450 = add(element(S44_15493, 0.0), Value(0.1)); double t14451 = (num(y_15497) - 0.04); f983(t14450, Value(t14451), 0.46, 0.28, ({ const Value t14449[] = {TX(889)}; call(tint4_15488, undefined, t14449, uint32_t(1)); }), undefined, area6_15491); });
{ double i_15555 = 0.0;
for (; (i_15555 < 4.0); (i_15555 = (i_15555 + 1.0))) {
(void)({ const Value t14453[] = {({ Value t14454 = add(element(S44_15493, 0.0), Value(0.17)); add(t14454, Value((i_15555 * 0.1))); }), add(y_15497, Value(0.26)), Value(0.055), ({ const Value t14455[] = {({ const Value t14457 = get(o_15494, NM(792), SITE(9259)); truthy(t14457) ? t14457 : ({ Value t14456 = listed({TX(866), TX(890)}); element(t14456, double(i32(i_15555) & i32(1.0))); }); })}; call(tint4_15488, undefined, t14455, uint32_t(1)); }), Value(false)}; call(disc2_15492, undefined, t14453, uint32_t(5)); });
} }
return undefined;
}
// headload 58296
Value w1077(const Call& c) { (void)c;   const Value area6_15491 = c.fn->held_()[0]; const Value S44_15493 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value disc2_15492 = c.fn->held_()[3];   
(void)({ const Value t14493[] = {listed({listed({Value((num(element(S44_15493, 0.0)) - 0.26)), add(element(S44_15493, 1.0), Value(0.34))}), listed({add(element(S44_15493, 0.0), Value(0.32)), add(element(S44_15493, 1.0), Value(0.34))}), listed({add(element(S44_15493, 0.0), Value(0.24)), add(element(S44_15493, 1.0), Value(0.52))}), listed({Value((num(element(S44_15493, 0.0)) - 0.18)), add(element(S44_15493, 1.0), Value(0.52))})}), ({ const Value t14494[] = {TX(896)}; call(tint4_15488, undefined, t14494, uint32_t(1)); })}; call(area6_15491, undefined, t14493, uint32_t(2)); });
{ double i_15557 = 0.0;
for (; (i_15557 < 4.0); (i_15557 = (i_15557 + 1.0))) {
(void)({ const Value t14496[] = {Value(({ double t14497 = (num(element(S44_15493, 0.0)) - 0.15); (t14497 + (i_15557 * 0.12)); })), add(element(S44_15493, 1.0), Value(0.55)), Value(0.07), ({ const Value t14498[] = {({ Value t14499 = listed({TX(809), TX(897), TX(890), TX(809)}); element(t14499, i_15557); })}; call(tint4_15488, undefined, t14498, uint32_t(1)); }), Value(false)}; call(disc2_15492, undefined, t14496, uint32_t(5)); });
} }
return undefined;
}
// put7 62018
Value f1207(Value V5_16722, double k_16723, Value x_16724, double y_16725, double w_16726, double h4_16727, Value heap5_16689) { Globals& G = *now_; 
return ({ const Value t18838 = element(heap5_16689, Jmod(k_16723, 7.0)); ({ const Value t18839[] = {listed({({ const Value t18840 = V5_16722; ({ const Value t18841[] = {x_16724}; invoke(t18840, NM(481), SITE(11918), t18841, uint32_t(1)); }); }), ({ const Value t18842 = V5_16722; ({ const Value t18843[] = {Value((y_16725 + h4_16727)), x_16724}; invoke(t18842, NM(485), SITE(11919), t18843, uint32_t(2)); }); }), ({ const Value t18844[] = {Value(0.7), Value((w_16726 * num(get(V5_16722, NM(302), SITE(11920)))))}; call(G.max7_2070, undefined, t18844, uint32_t(2)); }), Value((h4_16727 * num(get(V5_16722, NM(302), SITE(11921)))))})}; invoke(t18838, NM(2), SITE(11922), t18839, uint32_t(1)); }); });
}
// function 62139
Value w1218(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16646 = c.fn->held_()[0]; const Value p_16651 = c.fn->held_()[1]; const Value css12_16648 = c.fn->held_()[2]; const Value I2_16663 = c.fn->held_()[3]; const Value T6_16641 = c.fn->held_()[4]; const Value n3_16653 = c.fn->held_()[5];   
Value V5_16787 = ({ const Value t18904[] = {add(get(G.IN_2078, NM(149), SITE(11955)), Value(0.3))}; call(box11_16646, undefined, t18904, uint32_t(1)); });
for (Walk t18905(listed({Value((-0.62)), Value(0.62)})); t18905.next();) { Value e_16788 = t18905.now();
{
(void)({ const Value t18906 = V5_16787; ({ const Value t18907[] = {Value((num(add(get(p_16651, NM(807), SITE(11956)), e_16788)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f1198(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653)}; invoke(t18906, NM(120), SITE(11957), t18907, uint32_t(5)); }); });
(void)({ const Value t18908 = V5_16787; ({ const Value t18909[] = {Value((num(add(get(p_16651, NM(807), SITE(11958)), e_16788)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f1198(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16648, I2_16663, T6_16641, n3_16653), Value(false)}; invoke(t18908, NM(120), SITE(11959), t18909, uint32_t(6)); }); });
}
}
return undefined;
}
// text 62888
Value w1263(const Call& c) { (void)c; Value self = c.self;  const Value K2_17006 = c.fn->held_()[0]; const double m3_17022 = num(c.fn->held_()[1]); const Value c2_17010 = c.fn->held_()[2];  Value t_17054 = c[0]; Value x_17055 = c[1]; Value y_17056 = c[2]; Value h4_17057 = c[3]; Value col_17058 = c[4]; Value t19363 = c[5]; if (t19363.undef()) t19363 = Value(600.0); Value w_17059 = t19363; Value t19364 = c[6]; if (t19364.undef()) t19364 = TX(13); Value al_17060 = t19364; 
(void)({ const Value t19367 = ({ const Value t19365 = K2_17006; ({ const Value t19366[] = {Value(Jmax(7.0, (num(h4_17057) * m3_17022))), w_17059}; invoke(t19365, NM(514), SITE(12283), t19366, uint32_t(2)); }); }); set(c2_17010, NM(26), t19367, SITE(12284)); t19367; });
(void)({ const Value t19368 = al_17060; set(c2_17010, NM(31), t19368, SITE(12285)); t19368; });
(void)({ const Value t19369 = col_17058; set(c2_17010, NM(27), t19369, SITE(12286)); t19369; });
(void)({ const Value t19370 = c2_17010; ({ const Value t19371[] = {t_17054, ({ const Value t19372 = self; ({ const Value t19373[] = {x_17055}; invoke(t19372, NM(481), SITE(12287), t19373, uint32_t(1)); }); }), ({ const Value t19374 = self; ({ const Value t19375[] = {y_17056, x_17055}; invoke(t19374, NM(485), SITE(12288), t19375, uint32_t(2)); }); })}; invoke(t19370, NM(33), SITE(12289), t19371, uint32_t(3)); }); });
(void)({ const Value t19376 = TX(13); set(c2_17010, NM(31), t19376, SITE(12290)); t19376; });
return undefined;
}
// function 63665
Value w1305(const Call& c) { (void)c;   const Value look7_17246 = c.fn->held_()[0]; const Value P15_17247 = c.fn->held_()[1]; const Value x_17276 = c.fn->held_()[2];  Value K3_17278 = c[0]; Value B14_17279 = c[1]; 
return (truthy(get(look7_17246, NM(1115), SITE(12653))) ? ({ const Value t19871 = look7_17246; ({ const Value t19872[] = {K3_17278, B14_17279, look7_17246, P15_17247, x_17276, Value(0.0)}; invoke(t19871, NM(1115), SITE(12652), t19872, uint32_t(6)); }); }) : f1334(B14_17279, look7_17246, P15_17247, x_17276, 0.0));
}
// n 64617
Value w1425(const Call& c) { (void)c;     Value S44_17641 = c[0]; 
return ({ const Value t21528 = S44_17641; ({ const Value t21529[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t21528, NM(1137), SITE(13613), t21529, uint32_t(4)); }); });
}
// function 65660
Value w1582(const Call& c) { (void)c;   const Value S44_17986 = c.fn->held_()[0];  Value a2_17990 = c[0]; Value i_17991 = c[1]; 
return ({ const Value t23876 = a2_17990; ({ const Value t23877[] = {Value(({ double t23878 = (num(get(S44_17986, NM(7), SITE(15191))) - 0.9); (t23878 + (num(i_17991) * 0.9)); })), get(S44_17986, NM(522), SITE(15192))}; invoke(t23876, NM(1136), SITE(15193), t23877, uint32_t(2)); }); });
}
// function 65768
Value w1600(const Call& c) { (void)c;     Value a2_18032 = c[0]; 
return Value(({ const double t24219 = 0.0; set(a2_18032, NM(907), Value(t24219), SITE(15428)); t24219; }));
}
// function 66495
Value w1679(const Call& c) { (void)c;     Value q2_18195 = c[0]; 
return ({ const Value t25600 = q2_18195; ({ const Value t25601[] = {TX(1212), Value(3.0)}; invoke(t25600, NM(1140), SITE(16423), t25601, uint32_t(2)); }); });
}
// function 66864
static Sleeper g1721(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18309 = c[0]; 
Value l_18310 = ({ const Value t26252 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t26253[] = {Value(function(w1722, "", 2, {S44_18309}, 2))}; invoke(t26252, NM(16), SITE(16804), t26253, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26254 = S44_18309; ({ Arr* t26255 = array(1); spread(t26255, ({ const Value t26256 = l_18310; ({ const Value t26257[] = {Value(function(w1723, "", 1, {S44_18309}, 2))}; invoke(t26256, NM(16), SITE(16805), t26257, uint32_t(1)); }); })); const Value t26255r = invoke(t26254, NM(292), SITE(16806), t26255->a, uint32_t(t26255->n)); keep(t26255); t26255r; }); })});
for (Walk t26258(listed({TX(1181), TX(1497), TX(1510), ({ const Value t26259 = S44_18309; ({ const Value t26260[] = {TX(1432), TX(966)}; invoke(t26259, NM(1137), SITE(16807), t26260, uint32_t(2)); }); }), TX(1181)})); t26258.next();) { Value p_18315 = t26258.now();
(void)(co_await Each{({ const Value t26261 = S44_18309; ({ Arr* t26262 = array(1); spread(t26262, ({ const Value t26263 = l_18310; ({ const Value t26264[] = {Value(function(w1724, "", 2, {p_18315}, 2))}; invoke(t26263, NM(16), SITE(16808), t26264, uint32_t(1)); }); })); const Value t26262r = invoke(t26261, NM(292), SITE(16809), t26262->a, uint32_t(t26262->n)); keep(t26262); t26262r; }); })});
}
(void)({ const Value t26265 = S44_18309; ({ const Value t26266[] = {TX(1491), Value((-23.0)), element(l_18310, 1.0)}; invoke(t26265, NM(1122), SITE(16810), t26266, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26267 = S44_18309; ({ Arr* t26268 = array(1); spread(t26268, ({ const Value t26269 = l_18310; ({ const Value t26270[] = {Value(function(w1725, "", 1, {}, 2))}; invoke(t26269, NM(16), SITE(16811), t26270, uint32_t(1)); }); })); const Value t26268r = invoke(t26267, NM(292), SITE(16812), t26268->a, uint32_t(t26268->n)); keep(t26268); t26268r; }); })});
(void)(co_await Each{({ const Value t26271 = S44_18309; ({ Arr* t26272 = array(1); spread(t26272, ({ const Value t26273 = l_18310; ({ const Value t26274[] = {Value(function(w1726, "", 1, {}, 2))}; invoke(t26273, NM(16), SITE(16813), t26274, uint32_t(1)); }); })); const Value t26272r = invoke(t26271, NM(292), SITE(16814), t26272->a, uint32_t(t26272->n)); keep(t26272); t26272r; }); })});
co_return undefined;
}
Value w1721(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1721(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67014
static Sleeper g1745(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18369 = c[0]; 
Value T6_18370 = ({ const Value t26584 = get(S44_18369, NM(1093), SITE(17024)); ({ const Value t26585[] = {S44_18369, get(S44_18369, NM(7), SITE(17025))}; invoke(t26584, NM(1174), SITE(17026), t26585, uint32_t(2)); }); });
if (!truthy(T6_18370)) {
co_return undefined;
}
const Value t26587 = listOf(({ const Value t26586[] = {T6_18370}; call(G.seats2_2161, undefined, t26586, uint32_t(1)); })); Value p_18371 = element(t26587, 0.0); Value q2_18372 = element(t26587, 1.0); Value a2_18373 = ({ const Value t26588 = S44_18369; ({ const Value t26589[] = {({ const Value t26590 = S44_18369; ({ const Value t26591[] = {TX(1168), TX(1122)}; invoke(t26590, NM(1137), SITE(17027), t26591, uint32_t(2)); }); }), TX(13)}; invoke(t26588, NM(1138), SITE(17028), t26589, uint32_t(2)); }); }); Value b_18374 = ({ const Value t26592 = S44_18369; ({ const Value t26593[] = {TX(1345), TX(13)}; invoke(t26592, NM(1138), SITE(17029), t26593, uint32_t(2)); }); });
(void)({ const Value t26594 = b_18374; const Value t26596 = get(t26594, NM(7), SITE(17030)); const double t26597 = (num(t26596) - 0.9); set(t26594, NM(7), Value(t26597), SITE(17031)); t26597; });
(void)(co_await Each{({ const Value t26598 = S44_18369; ({ const Value t26599[] = {({ const Value t26600 = a2_18373; ({ const Value t26601[] = {element(p_18371, 0.0), element(p_18371, 1.0)}; invoke(t26600, NM(1136), SITE(17032), t26601, uint32_t(2)); }); }), ({ const Value t26602 = b_18374; ({ const Value t26603[] = {element(q2_18372, 0.0), element(q2_18372, 1.0)}; invoke(t26602, NM(1136), SITE(17033), t26603, uint32_t(2)); }); })}; invoke(t26598, NM(292), SITE(17034), t26599, uint32_t(2)); }); })});
(void)({ const Value t26604 = element(p_18371, 2.0); set(a2_18373, NM(370), t26604, SITE(17035)); t26604; });
(void)({ const Value t26605 = element(q2_18372, 2.0); set(b_18374, NM(370), t26605, SITE(17036)); t26605; });
(void)({ const Value t26607 = ({ const Value t26606 = TX(1204); set(a2_18373, NM(361), t26606, SITE(17037)); t26606; }); set(a2_18373, NM(698), t26607, SITE(17038)); t26607; });
(void)({ const Value t26608 = TX(1203); set(a2_18373, NM(84), t26608, SITE(17039)); t26608; });
(void)({ const Value t26610 = ({ const Value t26609 = TX(1323); set(b_18374, NM(361), t26609, SITE(17040)); t26609; }); set(b_18374, NM(698), t26610, SITE(17041)); t26610; });
Value off3_18375 = ({ const Value t26611 = S44_18369; ({ const Value t26612[] = {TX(1203), a2_18373, Value((-19.0))}; invoke(t26611, NM(1153), SITE(17042), t26612, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26613 = b_18374; ({ const Value t26614[] = {TX(1467), Value(8.0)}; invoke(t26613, NM(1140), SITE(17043), t26614, uint32_t(2)); }); })});
Value c2_18376 = ({ const Value t26615 = S44_18369; ({ const Value t26616[] = {TX(1134), TX(9)}; invoke(t26615, NM(1138), SITE(17044), t26616, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26617 = c2_18376; ({ const Value t26618[] = {add(get(T6_18370, NM(7), SITE(17045)), Value(2.4)), Value(24.0)}; invoke(t26617, NM(1136), SITE(17046), t26618, uint32_t(2)); }); })});
(void)({ const double t26619 = (-1.0); set(c2_18376, NM(370), Value(t26619), SITE(17047)); t26619; });
(void)(co_await Each{({ const Value t26620 = c2_18376; ({ const Value t26621[] = {TX(1431), Value(6.0)}; invoke(t26620, NM(1140), SITE(17048), t26621, uint32_t(2)); }); })});
if (truthy(({ const Value t26622 = S44_18369; ({ const Value t26623[] = {Value(0.6)}; invoke(t26622, NM(124), SITE(17049), t26623, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26624 = c2_18376; ({ const Value t26625[] = {TX(1430), Value(9.0)}; invoke(t26624, NM(1140), SITE(17050), t26625, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26626 = c2_18376; ({ const Value t26627[] = {TX(1264), Value(1.6)}; invoke(t26626, NM(1140), SITE(17051), t26627, uint32_t(2)); }); })});
(void)({ const Value t26628 = S44_18369; ({ const Value t26629[] = {({ const Value t26630 = c2_18376; ({ const Value t26631[] = {Value(1.0)}; invoke(t26630, NM(143), SITE(17052), t26631, uint32_t(1)); }); })}; invoke(t26628, NM(453), SITE(17053), t26629, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26632 = b_18374; ({ const Value t26633[] = {TX(1323), ({ const Value t26634 = S44_18369; ({ const Value t26635[] = {Value(12.0), Value(26.0)}; invoke(t26634, NM(126), SITE(17054), t26635, uint32_t(2)); }); })}; invoke(t26632, NM(1140), SITE(17055), t26633, uint32_t(2)); }); })});
(void)call(off3_18375, undefined, nullptr, uint32_t(0));
(void)({ const Value t26636 = ({ 0.0; undefined; }); set(a2_18373, NM(84), t26636, SITE(17056)); t26636; });
(void)({ const double t26638 = ({ const double t26637 = 0.0; set(b_18374, NM(698), Value(t26637), SITE(17057)); t26637; }); set(a2_18373, NM(698), Value(t26638), SITE(17058)); t26638; });
(void)({ const Value t26639 = S44_18369; ({ const Value t26640[] = {TX(1422), Value((-24.0)), b_18374}; invoke(t26639, NM(1122), SITE(17059), t26640, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26641 = S44_18369; ({ const Value t26642[] = {({ const Value t26643 = a2_18373; ({ const Value t26644[] = {TX(1181), Value(2.0)}; invoke(t26643, NM(1140), SITE(17060), t26644, uint32_t(2)); }); }), ({ const Value t26645 = b_18374; ({ const Value t26646[] = {TX(1431), Value(2.0)}; invoke(t26645, NM(1140), SITE(17061), t26646, uint32_t(2)); }); })}; invoke(t26641, NM(292), SITE(17062), t26642, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26647 = S44_18369; ({ const Value t26648[] = {({ const Value t26649 = a2_18373; ({ const Value t26650[] = {Value((-1.0))}; invoke(t26649, NM(143), SITE(17063), t26650, uint32_t(1)); }); }), ({ const Value t26651 = b_18374; ({ const Value t26652[] = {Value((-1.0))}; invoke(t26651, NM(143), SITE(17064), t26652, uint32_t(1)); }); })}; invoke(t26647, NM(292), SITE(17065), t26648, uint32_t(2)); }); })});
co_return undefined;
}
Value w1745(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1745(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67566
Value w1800(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18553 = c.fn->held_()[0];  Value a2_18556 = c[0]; Value i_18557 = c[1]; 
return ({ const Value t27848 = a2_18556; ({ const Value t27849[] = {add(Value((num(get(S44_18553, NM(7), SITE(17828))) - 2.0)), i_18557), ({ Value t27850 = get(S44_18553, NM(522), SITE(17829)); add(t27850, Value(((num(i_18557) - 1.0) * 0.12))); }), G.slow2_2167}; invoke(t27848, NM(1136), SITE(17830), t27849, uint32_t(3)); }); });
}
// function 69365
Value w1879(const Call& c) { (void)c;     Value a2_18821 = c[0]; 
(void)({ const Value t29453 = ({ 0.0; undefined; }); set(a2_18821, NM(84), t29453, SITE(18899)); t29453; });
(void)({ const Value t29454 = a2_18821; const Value t29456 = get(t29454, NM(7), SITE(18900)); const double t29457 = (num(t29456) - 1.0); set(t29454, NM(7), Value(t29457), SITE(18901)); t29457; });
return undefined;
}
// function 69561
Value w1916(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_18916 = c.fn->held_()[0];  Value t_18918 = c[0]; 
return Value(less(({ const Value t29782[] = {Value((num(x2_18916) - num(t_18918)))}; call(G.abs7_2192, undefined, t29782, uint32_t(1)); }), Value(1.6), 0));
}
// function 72297
Value w1960(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19123 = c.fn->held_()[0]; const Value C7_19126 = c.fn->held_()[1]; const Value c2_19117 = c.fn->held_()[2]; const Value o_19122 = c.fn->held_()[3]; const bool big4_19128 = truthy(c.fn->held_()[4]); const Value name_19118 = c.fn->held_()[5];   
if (truthy(get(q2_19123, NM(1213), SITE(19787)))) {
{
(void)({ const Value t30507 = get(C7_19126, NM(116), SITE(19788)); set(c2_19117, NM(27), t30507, SITE(19789)); t30507; });
(void)({ const Value t30508 = c2_19117; ({ const Value t30509[] = {get(q2_19123, NM(129), SITE(19790))}; invoke(t30508, NM(204), SITE(19791), t30509, uint32_t(1)); }); });
}
}
(void)f1957(TX(74), q2_19123, big4_19128, name_19118, c2_19117, C7_19126);
if (truthy(get(o_19122, NM(906), SITE(19792)))) {
{
(void)({ const Value t30510 = c2_19117; invoke(t30510, NM(35), SITE(19793), nullptr, uint32_t(0)); });
(void)({ const Value t30511 = c2_19117; ({ const Value t30512[] = {get(q2_19123, NM(129), SITE(19794))}; invoke(t30511, NM(121), SITE(19795), t30512, uint32_t(1)); }); });
(void)({ const Value t30513 = get(C7_19126, NM(117), SITE(19796)); set(c2_19117, NM(27), t30513, SITE(19797)); t30513; });
(void)({ const Value t30514 = c2_19117; ({ const Value t30515[] = {({ Value t30517 = G.PATCH2_2255; element(t30517, ({ Value t30516 = get(o_19122, NM(906), SITE(19798)); Jmod(num(t30516), num(lengthOf(G.PATCH2_2255, SITE(19799)))); })); })}; invoke(t30514, NM(204), SITE(19800), t30515, uint32_t(1)); }); });
(void)({ const Value t30518 = c2_19117; invoke(t30518, NM(40), SITE(19801), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t30519 = get(q2_19123, NM(1225), SITE(19802)); !truthy(t30519) ? t30519 : Value(big4_19128); }))) {
{
(void)({ const Value t30520 = get(C7_19126, NM(473), SITE(19803)); set(c2_19117, NM(289), t30520, SITE(19804)); t30520; });
(void)({ const double t30521 = 0.06; set(c2_19117, NM(290), Value(t30521), SITE(19805)); t30521; });
(void)({ const Value t30522 = c2_19117; ({ const Value t30523[] = {get(q2_19123, NM(1225), SITE(19806))}; invoke(t30522, NM(291), SITE(19807), t30523, uint32_t(1)); }); });
}
}
return undefined;
}
// hourAt 75790
Value f2034(Value tz_20400, Value when2_20401) { if (missing(when2_20401)) when2_20401 = construct(global(NM(745), SITE(21175)), nullptr, uint32_t(0)); 
{ try {
Value p_20402 = ({ const Value t32686 = global(NM(50), SITE(21176)); ({ const Value t32687[] = {({ const Value t32691 = ({ const Value t32689 = ({ const Value t32688[] = {TX(1819), made(SHAPE(398), {tz_20400, TX(1820), TX(1820), TX(1821)})}; construct(get(global(NM(1385), SITE(21177)), NM(1386), SITE(21178)), t32688, uint32_t(2)); }); ({ const Value t32690[] = {when2_20401}; invoke(t32689, NM(1387), SITE(21179), t32690, uint32_t(1)); }); }); ({ const Value t32692[] = {Value(function(w2035, "", 1, {}, 2))}; invoke(t32691, NM(16), SITE(21180), t32692, uint32_t(1)); }); })}; invoke(t32686, NM(1388), SITE(21181), t32687, uint32_t(1)); }); });
return Value(({ double t32693 = num(get(p_20402, NM(633), SITE(21182))); (t32693 + (num(get(p_20402, NM(1383), SITE(21183))) / 60.0)); }));
}
 catch (Thrown& t32685) { (void)t32685; 
return ({ Value t32696 = ({ const Value t32694 = when2_20401; invoke(t32694, NM(1389), SITE(21184), nullptr, uint32_t(0)); }); add(t32696, Value((num(({ const Value t32695 = when2_20401; invoke(t32695, NM(1390), SITE(21185), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// function 79161
Value w2081(const Call& c) { (void)c;   const Value f3_20673 = c.fn->held_()[0];  Value q2_20674 = c[0]; 
return Value((truthy(element(q2_20674, f3_20673)) ? 1.0 : 0.0));
}
// function 80065
Value w2145(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_21145 = c.fn->held_()[0]; const double s0_21146 = num(c.fn->held_()[1]); const Value c2_21068 = c.fn->held_()[2]; const Value PX_21069 = c.fn->held_()[3]; const Value PY_21070 = c.fn->held_()[4]; const Value H7_21078 = c.fn->held_()[5];  const Value t34242 = listOf(c[0]); Value x_21147 = element(t34242, 0.0); Value o_21148 = element(t34242, 1.0); Value i_21149 = c[1]; 
Value X_21150 = add(x_21147, Value((({ double t34244 = (num(x_21147) - num(get(m3_21145, NM(60), SITE(22074)))); (t34244 < (({ Value t34243 = get(m3_21145, NM(129), SITE(22075)); (num(t34243) - num(get(m3_21145, NM(60), SITE(22076)))); }) / 2.0)); }) ? (-s0_21146) : s0_21146))); Value z_21151 = add(Value(G.OURS_289), o_21148);
(void)({ const Value t34245 = c2_21068; const Value t34246 = element(t34245, (truthy(i_21149) ? TX(257) : TX(258))); ({ const Value t34247[] = {({ const Value t34248[] = {X_21150, z_21151}; call(PX_21069, undefined, t34248, uint32_t(2)); }), ({ const Value t34249[] = {({ const Value t34250[] = {X_21150}; call(H7_21078, undefined, t34250, uint32_t(1)); }), z_21151}; call(PY_21070, undefined, t34249, uint32_t(2)); })}; call(t34246, t34245, t34247, uint32_t(2)); }); });
return undefined;
}
// light5 80241
Value f2167(Value q2_21328, Value mixc18_21290, Value L5_21291) { 
return ({ const Value t34521[] = {get(L5_21291, NM(49), SITE(22241)), ({ const Value t34522 = L5_21291; ({ const Value t34523[] = {q2_21328}; invoke(t34522, NM(193), SITE(22242), t34523, uint32_t(1)); }); }), Value(0.75)}; call(mixc18_21290, undefined, t34521, uint32_t(3)); });
}
// function 80327
Value w2187(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21401 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34609 = G.OURS_289; (t34609 + ({ double t34608 = G.LANE_288; (t34608 * (num(l_21401->v) - 0.5)); })); }));
}
// crossings 80474
Value f2230(Value K2_21517, Value R6_21518, Value col_21519) { Globals& G = *now_; 
const Value t34722 = K2_21517; needObject(t34722); Value c2_21520 = get(t34722, NM(186), SITE(22370)); Value PX_21521 = get(t34722, NM(523), SITE(22371)); Value PY_21522 = get(t34722, NM(524), SITE(22372)); Value world_21523 = get(t34722, NM(515), SITE(22373)); Value css12_21524 = get(t34722, NM(479), SITE(22374)); Value near14_21525 = get(t34722, NM(450), SITE(22375)); Value smear_21526 = get(t34722, NM(618), SITE(22376)); Value H7_21527 = get(world_21523, NM(42), SITE(22377));
for (Walk t34723(near14_21525); t34723.next();) { Value i_21533 = t34723.now();
{
if (((!equal(get(i_21533, NM(83), SITE(22378)), TX(616)) || ({ Value t34724 = get(i_21533, NM(103), SITE(22379)); less(t34724, Value((num(get(R6_21518, NM(613), SITE(22380))) - 14.0)), 0); })) || ({ Value t34725 = get(i_21533, NM(103), SITE(22381)); less(t34725, add(get(R6_21518, NM(614), SITE(22382)), Value(14.0)), 1); }))) {
continue;
}
Value q2_21534 = ({ const Value t34726 = world_21523; ({ const Value t34727[] = {get(i_21533, NM(103), SITE(22383))}; invoke(t34726, NM(661), SITE(22384), t34727, uint32_t(1)); }); }); Value a2_21535 = ({ const Value t34728[] = {q2_21534}; call(G.nearOf_298, undefined, t34728, uint32_t(1)); }); Value b_21536 = ({ const Value t34729[] = {q2_21534}; call(G.farOf_299, undefined, t34729, uint32_t(1)); }); double m3_21537 = ({ double t34732 = ({ double t34731 = G.OURS_289; (t34731 + ({ double t34730 = G.LANE_288; (t34730 * (num(get(q2_21534, NM(126), SITE(22385))) - 0.5)); })); }); (t34732 + (num(get(q2_21534, NM(1430), SITE(22386))) / 2.0)); });
(void)({ const Value t34733 = c2_21520; invoke(t34733, NM(119), SITE(22387), nullptr, uint32_t(0)); });
(void)({ double t34734 = (num(get(i_21533, NM(103), SITE(22388))) - 3.4); Value t34735 = add(get(i_21533, NM(103), SITE(22389)), Value(3.4)); double t34736 = (num(b_21536) - 0.1); f2231(Value(t34734), t34735, Value(t34736), add(b_21536, Value(5.0)), c2_21520, PX_21521, PY_21522, H7_21527); });
(void)({ const Value t34738 = ({ const Value t34737[] = {get(R6_21518, NM(1428), SITE(22390))}; call(css12_21524, undefined, t34737, uint32_t(1)); }); set(c2_21520, NM(27), t34738, SITE(22391)); t34738; });
(void)({ const Value t34739 = c2_21520; invoke(t34739, NM(204), SITE(22392), nullptr, uint32_t(0)); });
(void)({ const Value t34740 = c2_21520; invoke(t34740, NM(119), SITE(22393), nullptr, uint32_t(0)); });
{ Value z_21538 = add(a2_21535, Value(0.5));
for (; ({ Value t34742 = z_21538; less(t34742, Value((num(b_21536) - 0.4)), 0); }); (void)(z_21538 = add(z_21538, Value(1.0)))) {
{
(void)({ double t34745 = ({ double t34743 = (num(get(i_21533, NM(103), SITE(22394))) - 7.0); (t34743 - (num(smear_21526) * 0.2)); }); double t34746 = ({ double t34744 = (num(get(i_21533, NM(103), SITE(22395))) - 4.2); (t34744 + (num(smear_21526) * 0.2)); }); Value t34747 = z_21538; f2231(Value(t34745), Value(t34746), t34747, add(z_21538, Value(0.5)), c2_21520, PX_21521, PY_21522, H7_21527); });
(void)({ double t34750 = ({ Value t34748 = add(get(i_21533, NM(103), SITE(22396)), Value(4.2)); (num(t34748) - (num(smear_21526) * 0.2)); }); Value t34751 = ({ Value t34749 = add(get(i_21533, NM(103), SITE(22397)), Value(7.0)); add(t34749, Value((num(smear_21526) * 0.2))); }); Value t34752 = z_21538; f2231(Value(t34750), t34751, t34752, add(z_21538, Value(0.5)), c2_21520, PX_21521, PY_21522, H7_21527); });
}
} }
(void)({ double t34753 = (num(get(i_21533, NM(103), SITE(22398))) - 8.6); double t34754 = (num(get(i_21533, NM(103), SITE(22399))) - 8.1); f2231(Value(t34753), Value(t34754), add(a2_21535, Value(0.3)), Value((m3_21537 - 0.2)), c2_21520, PX_21521, PY_21522, H7_21527); });
(void)({ Value t34755 = add(get(i_21533, NM(103), SITE(22400)), Value(8.1)); Value t34756 = add(get(i_21533, NM(103), SITE(22401)), Value(8.6)); f2231(t34755, t34756, Value((m3_21537 + 0.2)), Value((num(b_21536) - 0.3)), c2_21520, PX_21521, PY_21522, H7_21527); });
(void)({ const Value t34758 = ({ const Value t34757[] = {col_21519, Value((0.8 / (1.0 + (num(smear_21526) * 0.3))))}; call(css12_21524, undefined, t34757, uint32_t(2)); }); set(c2_21520, NM(27), t34758, SITE(22402)); t34758; });
(void)({ const Value t34759 = c2_21520; invoke(t34759, NM(204), SITE(22403), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grey_ 80992
Value f2251(Value v_21862) { Globals& G = *now_; 
(void)(v_21862 = ({ const Value t35499[] = {v_21862, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t35499, uint32_t(3)); }));
return element(({ const Value t35500[] = {listed({v_21862, v_21862, v_21862})}; call(G.lab_2587, undefined, t35500, uint32_t(1)); }), 0.0);
}
// put7 81001
Value f2253(Value o_21865, Value M7_21866, double grey2_21712, Value land2_21736, Value dusty2_21714, Value share__21721) { Globals& G = *now_; 
double g_21867 = (num(({ Value t35508 = ({ Value t35507 = element(o_21865, 0.0); add(t35507, element(o_21865, 1.0)); }); add(t35508, element(o_21865, 2.0)); })) / 3.0); double r4_21868 = ({ Value t35510 = ({ const Value t35509[] = {element(o_21865, 0.0), Value(g_21867), Value(grey2_21712)}; call(G.mix3_265, undefined, t35509, uint32_t(3)); }); (num(t35510) * num(element(M7_21866, 0.0))); }); double e_21869 = ({ Value t35512 = ({ const Value t35511[] = {element(o_21865, 1.0), Value(g_21867), Value(grey2_21712)}; call(G.mix3_265, undefined, t35511, uint32_t(3)); }); (num(t35512) * num(element(M7_21866, 1.0))); }); double b_21870 = ({ Value t35514 = ({ const Value t35513[] = {element(o_21865, 2.0), Value(g_21867), Value(grey2_21712)}; call(G.mix3_265, undefined, t35513, uint32_t(3)); }); (num(t35514) * num(element(M7_21866, 2.0))); });
return listed({({ const Value t35515[] = {element(land2_21736, 0.0), (truthy(dusty2_21714) ? ({ const Value t35516[] = {Value(r4_21868), Value((g_21867 * 0.8)), Value((num(dusty2_21714) * 0.5))}; call(G.mix3_265, undefined, t35516, uint32_t(3)); }) : Value(r4_21868)), share__21721}; call(G.mix3_265, undefined, t35515, uint32_t(3)); }), ({ const Value t35517[] = {element(land2_21736, 1.0), (truthy(dusty2_21714) ? ({ const Value t35518[] = {Value(e_21869), Value((g_21867 * 0.62)), Value((num(dusty2_21714) * 0.5))}; call(G.mix3_265, undefined, t35518, uint32_t(3)); }) : Value(e_21869)), share__21721}; call(G.mix3_265, undefined, t35517, uint32_t(3)); }), ({ const Value t35519[] = {element(land2_21736, 2.0), (truthy(dusty2_21714) ? ({ const Value t35520[] = {Value(b_21870), Value((g_21867 * 0.4)), Value((num(dusty2_21714) * 0.5))}; call(G.mix3_265, undefined, t35520, uint32_t(3)); }) : Value(b_21870)), share__21721}; call(G.mix3_265, undefined, t35519, uint32_t(3)); })});
}
// R6 82537
Value f2283(double n3_22484, Value world_22160, Box* i_22462) { Globals& G = *now_; 
return ({ const Value t37443[] = {get(world_22160, NM(516), SITE(24011)), Value((912.0 + n3_22484)), i_22462->v}; call(G.hash_268, undefined, t37443, uint32_t(3)); });
}
// parcels 83544
Value f2341(double n3_22948, Value z_22949, double i0_22950, double N8_22951, Value x02_22952, double dx_22953, Box* FARS2_22289, Value world_22160, Box* f3_22179, Box* Y_22326, Box* land2_22176, Box* RG_22172, Box* PX_22194, Value box11_22159, Box* right2_22193, Box* seaNow_22284, Value rill_22240, Box* PY_22195, Box* c2_22158, Box* frost_22249, Box* L5_22216, Box* dry6_22250, Box* now4_22241, Box* doy_22205, Box* across4_22342, Box* tone3_22259, Box* carX_22189, Box* s2_22181, Box* dz_22171, Box* yh_22191, Box* H0_22188, Box* bare6_22207, Box* here3_22186, Box* snowy7_22248, Box* white2_22210, Box* ground8_22252, Box* w_22163, Box* sunX_22200, Box* airy2_22257, Value st6_22161) { Globals& G = *now_; 
Value z2_22954 = element(G.Z3_2646, (n3_22948 + 1.0));
if ((!truthy(z2_22954) || less(z2_22954, FARS2_22289->v, 0))) {
return undefined;
}
double W9_22955 = ((num(z_22949) * 0.42) + 26.0); double off4_22956 = (W9_22955 * num(({ const Value t38382[] = {get(world_22160, NM(516), SITE(24529)), Value(949.0), Value(n3_22948)}; call(G.hash_268, undefined, t38382, uint32_t(3)); }))); double a2_22957 = (std::floor((((i0_22950 * dx_22953) - off4_22956) / W9_22955)) - 1.0); double b_22958 = (std::ceil(((((i0_22950 + N8_22951) * dx_22953) - off4_22956) / W9_22955)) + 1.0); double dx2_22959 = ((G.STEP8_2647 * num(z2_22954)) / num(f3_22179->v));
{ double i_22965 = a2_22957;
for (; (i_22965 <= b_22958); (i_22965 = (i_22965 + 1.0))) {
{
double X_22966 = ((i_22965 * W9_22955) + off4_22956); const Value t38386 = listOf(({ const Value t38384 = world_22160; ({ const Value t38385[] = {Value(X_22966)}; invoke(t38384, NM(658), SITE(24530), t38385, uint32_t(1)); }); })); Value ka_22967 = element(t38386, 0.0); Value kb_22968 = element(t38386, 1.0); Value t_22969 = element(t38386, 2.0); Value R6_22970 = (less(({ const Value t38387[] = {get(world_22160, NM(516), SITE(24531)), Value(951.0), Value(i_22965), Value(n3_22948)}; call(G.hash_268, undefined, t38387, uint32_t(4)); }), t_22969, 0) ? kb_22968 : ka_22967); Value l_22971 = get(element(RG_22172->v, R6_22970), NM(1076), SITE(24532));
if (((!truthy(lengthOf(l_22971, SITE(24533))) || ({ Value t38389 = ({ const Value t38388[] = {get(world_22160, NM(516), SITE(24534)), Value((950.0 + n3_22948)), Value(i_22965)}; call(G.hash_268, undefined, t38388, uint32_t(3)); }); less(t38389, get(element(RG_22172->v, R6_22970), NM(1539), SITE(24535)), 1); })) || (less(z_22949, Value(300.0), 0) && ({ Value t38390 = f814(world_22160, Value((X_22966 + (W9_22955 / 2.0))), Value((-1.0))); less(t38390, Value((num(z_22949) - 36.0)), 0); })))) {
continue;
}
double xb_22972 = (X_22966 + (W9_22955 * (less(({ const Value t38391[] = {get(world_22160, NM(516), SITE(24536)), Value(955.0), Value(i_22965), Value(n3_22948)}; call(G.hash_268, undefined, t38391, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_22973 = listed({f2590(Value(X_22966), z_22949, carX_22189, s2_22181, f3_22179, dz_22171), f2590(Value(xb_22972), z_22949, carX_22189, s2_22181, f3_22179, dz_22171), f2590(Value(xb_22972), z2_22954, carX_22189, s2_22181, f3_22179, dz_22171), f2590(Value(X_22966), z2_22954, carX_22189, s2_22181, f3_22179, dz_22171)});
if ((({ double t38393 = ({ Value t38392 = element(p_22973, 1.0); Jmax(num(t38392), num(element(p_22973, 2.0))); }); less(Value(t38393), get(box11_22159, NM(7), SITE(24537)), 0); }) || less(Value(({ Value t38394 = element(p_22973, 0.0); Jmin(num(t38394), num(element(p_22973, 3.0))); })), right2_22193->v, 1))) {
continue;
}
if (truthy(({ const Value t38399 = ({ const Value t38395 = seaNow_22284->v; !truthy(t38395) ? t38395 : Value((less(f2343(X_22966, land2_22176, n3_22948, f3_22179, dx2_22959), Value(2.0), 0) || less(f2343(xb_22972, land2_22176, n3_22948, f3_22179, dx2_22959), Value(2.0), 0))); }); truthy(t38399) ? t38399 : ({ const Value t38398 = rill_22240; !truthy(t38398) ? t38398 : Value(((less(f2343(X_22966, land2_22176, n3_22948, f3_22179, dx2_22959), rill_22240, 0) || less(f2343(xb_22972, land2_22176, n3_22948, f3_22179, dx2_22959), rill_22240, 0)) || less(({ const Value t38396 = land2_22176->v; ({ const Value t38397[] = {Value(X_22966), z_22949}; invoke(t38396, NM(81), SITE(24538), t38397, uint32_t(2)); }); }), rill_22240, 0))); }); }))) {
continue;
}
if (truthy(({ const Value t38411 = ({ Value t38401; t38401 = ({ const Value t38402 = get(land2_22176->v, NM(1503), SITE(24539)); if (t38402.none()) goto L38400; lengthOf(t38402, SITE(24540)); }); L38400: t38401; }); !truthy(t38411) ? t38411 : Value((((less(({ const Value t38403 = land2_22176->v; ({ const Value t38404[] = {Value(X_22966), z_22949}; invoke(t38403, NM(531), SITE(24541), t38404, uint32_t(2)); }); }), Value(1.5), 1) || less(({ const Value t38405 = land2_22176->v; ({ const Value t38406[] = {Value(xb_22972), z_22949}; invoke(t38405, NM(531), SITE(24542), t38406, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38407 = land2_22176->v; ({ const Value t38408[] = {Value(((X_22966 + xb_22972) / 2.0)), z_22949}; invoke(t38407, NM(531), SITE(24543), t38408, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38409 = land2_22176->v; ({ const Value t38410[] = {Value(((X_22966 + xb_22972) / 2.0)), z2_22954}; invoke(t38409, NM(531), SITE(24544), t38410, uint32_t(2)); }); }), Value(1.5), 1))); }))) {
continue;
}
Value y_22974 = listed({f2342(Value(X_22966), dx_22953, i0_22950, N8_22951, Y_22326), f2342(Value(xb_22972), dx_22953, i0_22950, N8_22951, Y_22326), Value(f2591(f2343(xb_22972, land2_22176, n3_22948, f3_22179, dx2_22959), z2_22954, yh_22191, H0_22188, f3_22179, dz_22171)), Value(f2591(f2343(X_22966, land2_22176, n3_22948, f3_22179, dx2_22959), z2_22954, yh_22191, H0_22188, f3_22179, dz_22171))});
double open11_22975 = (({ double t38414 = ({ Value t38412 = element(y_22974, 2.0); (num(t38412) - num(element(y_22974, 1.0))); }); Jmax(t38414, ({ Value t38413 = element(y_22974, 3.0); (num(t38413) - num(element(y_22974, 0.0))); })); }) - 1.5);
if ((open11_22975 <= 0.0)) {
continue;
}
Value was_22976 = get(c2_22158->v, NM(30), SITE(24545));
(void)({ Value t38416 = c2_22158->v; ({ const double t38415 = (num(was_22976) * Jmin(1.0, (open11_22975 / 1.5))); set(t38416, NM(30), Value(t38415), SITE(24546)); t38415; }); });
Value q2_22977 = f2607(f2602(({ const Value t38417 = L5_22216->v; ({ const Value t38418[] = {({ const Value t38419[] = {get(get(world_22160, NM(104), SITE(24547)), NM(80), SITE(24548)), f2608(f2603(element(l_22971, double(i32(({ Value t38421 = ({ const Value t38420[] = {get(world_22160, NM(516), SITE(24549)), Value(952.0), Value(i_22965), Value(n3_22948)}; call(G.hash_268, undefined, t38420, uint32_t(4)); }); (num(t38421) * num(lengthOf(l_22971, SITE(24550)))); })) | i32(0.0))), doy_22205), world_22160, bare6_22207, doy_22205, here3_22186), doy_22205->v, ({ const Value t38422[] = {get(world_22160, NM(516), SITE(24551)), Value(956.0), Value(i_22965), Value(n3_22948)}; call(G.hash_268, undefined, t38422, uint32_t(4)); }), ({ const Value t38423[] = {get(world_22160, NM(516), SITE(24552)), Value(957.0), Value(i_22965), Value(n3_22948)}; call(G.hash_268, undefined, t38423, uint32_t(4)); })}; call(G.mown_1606, undefined, t38419, uint32_t(5)); })}; invoke(t38417, NM(193), SITE(24553), t38418, uint32_t(1)); }); }), L5_22216), undefined, snowy7_22248, white2_22210);
if (less(get(L5_22216->v, NM(874), SITE(24554)), Value(0.002), 1)) {
(void)({ Value t38425 = c2_22158->v; ({ const Value t38424 = f2332(z_22949, q2_22977, Value(less(z_22949, Value(400.0), 2)), Value(0.85), ground8_22252, c2_22158, box11_22159, right2_22193, L5_22216, w_22163, sunX_22200, airy2_22257, st6_22161, here3_22186); set(t38425, NM(27), t38424, SITE(24555)); t38424; }); });
} else {
(void)({ Value t38428 = c2_22158->v; ({ const Value t38427 = ({ const Value t38426[] = {f2611(z_22949, q2_22977, ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), Value(0.85)}; call(G.css2_2576, undefined, t38426, uint32_t(2)); }); set(t38428, NM(27), t38427, SITE(24556)); t38427; }); });
}
(void)({ const Value t38429 = c2_22158->v; invoke(t38429, NM(119), SITE(24557), nullptr, uint32_t(0)); });
(void)({ const Value t38430 = c2_22158->v; ({ const Value t38431[] = {element(p_22973, 0.0), add(element(y_22974, 0.0), Value(0.5))}; invoke(t38430, NM(326), SITE(24558), t38431, uint32_t(2)); }); });
(void)({ const Value t38432 = c2_22158->v; ({ const Value t38433[] = {Value((num(({ Value t38434 = element(p_22973, 0.0); add(t38434, element(p_22973, 1.0)); })) / 2.0)), add(f2342(Value(((X_22966 + xb_22972) / 2.0)), dx_22953, i0_22950, N8_22951, Y_22326), Value(0.5))}; invoke(t38432, NM(276), SITE(24559), t38433, uint32_t(2)); }); });
(void)({ const Value t38435 = c2_22158->v; ({ const Value t38436[] = {element(p_22973, 1.0), add(element(y_22974, 1.0), Value(0.5))}; invoke(t38435, NM(276), SITE(24560), t38436, uint32_t(2)); }); });
(void)({ const Value t38437 = c2_22158->v; ({ const Value t38438[] = {element(p_22973, 2.0), Value(({ Value t38439 = element(y_22974, 1.0); Jmax(num(t38439), num(element(y_22974, 2.0))); }))}; invoke(t38437, NM(276), SITE(24561), t38438, uint32_t(2)); }); });
(void)({ const Value t38440 = c2_22158->v; ({ const Value t38441[] = {element(p_22973, 3.0), Value(({ Value t38442 = element(y_22974, 0.0); Jmax(num(t38442), num(element(y_22974, 3.0))); }))}; invoke(t38440, NM(276), SITE(24562), t38441, uint32_t(2)); }); });
(void)({ const Value t38443[] = {Value(function(w2344, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; call(G.plain2_1077, undefined, t38443, uint32_t(1)); });
if (((less(z_22949, Value(500.0), 0) && !truthy(get(element(RG_22172->v, R6_22970), NM(1538), SITE(24563)))) && less(({ const Value t38444[] = {get(world_22160, NM(516), SITE(24564)), Value(953.0), Value(i_22965), Value(n3_22948)}; call(G.hash_268, undefined, t38444, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t38445 = c2_22158->v; invoke(t38445, NM(119), SITE(24565), nullptr, uint32_t(0)); });
{ double e_22978 = 1.0;
for (; (e_22978 < 7.0); (e_22978 = (e_22978 + 1.0))) {
{
double u_22979 = (e_22978 / 7.0);
(void)({ const Value t38447 = c2_22158->v; ({ const Value t38448[] = {({ const Value t38449[] = {element(p_22973, 0.0), element(p_22973, 1.0), Value(u_22979)}; call(G.mix3_265, undefined, t38449, uint32_t(3)); }), add(f2342(({ const Value t38450[] = {Value(X_22966), Value(xb_22972), Value(u_22979)}; call(G.mix3_265, undefined, t38450, uint32_t(3)); }), dx_22953, i0_22950, N8_22951, Y_22326), Value(1.0))}; invoke(t38447, NM(326), SITE(24566), t38448, uint32_t(2)); }); });
(void)({ const Value t38451 = c2_22158->v; ({ const Value t38452[] = {({ const Value t38453[] = {element(p_22973, 3.0), element(p_22973, 2.0), Value(u_22979)}; call(G.mix3_265, undefined, t38453, uint32_t(3)); }), Value(({ Value t38455 = element(y_22974, 0.0); Jmax(num(t38455), num(({ const Value t38454[] = {element(y_22974, 3.0), element(y_22974, 2.0), Value(u_22979)}; call(G.mix3_265, undefined, t38454, uint32_t(3)); }))); }))}; invoke(t38451, NM(276), SITE(24567), t38452, uint32_t(2)); }); });
}
} }
(void)({ Value t38459 = c2_22158->v; ({ const Value t38458 = ({ const Value t38456[] = {({ const Value t38457[] = {q2_22977, get(L5_22216->v, NM(104), SITE(24568)), Value(0.6)}; call(G.mixc3_2577, undefined, t38457, uint32_t(3)); }), Value(0.5)}; call(G.css2_2576, undefined, t38456, uint32_t(2)); }); set(t38459, NM(289), t38458, SITE(24569)); t38458; }); });
(void)({ const double t38460 = 0.7; set(c2_22158->v, NM(290), Value(t38460), SITE(24570)); t38460; });
(void)({ const Value t38461 = c2_22158->v; invoke(t38461, NM(291), SITE(24571), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38462 = was_22976; set(c2_22158->v, NM(30), t38462, SITE(24572)); t38462; });
}
} }
return undefined;
}
// forest 83587
Value w2345(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22160 = c.fn->held_()[0]; Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* Y_22326 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* B14_22327 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* SP_22261 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* snowy7_22248 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22161 = c.fn->held_()[21]; Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value n3_22980 = c[0]; Value z_22981 = c[1]; Value i0_22982 = c[2]; Value N8_22983 = c[3]; Value x02_22984 = c[4]; const Value t38468 = listOf(c[5]); Value lo_22985 = element(t38468, 0.0); Value hi_22986 = element(t38468, 1.0); Value col_22987 = element(t38468, 2.0); 
bool any2_22988 = false;
double full_22989 = (less(hi_22986, Value(2400.0), 1) ? 0.74 : 1.0); Value T7_22990 = get(G.WOOD4_2643, NM(807), SITE(24577)); Value U2_22991 = get(G.WOOD4_2643, NM(1081), SITE(24578)); Value sd_22992 = get(world_22160, NM(516), SITE(24579)); Value kz_22993 = ({ const Value t38469[] = {Value(((num(f3_22179->v) / num(add(z_22981, dz_22171->v))) * 9.0)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t38469, uint32_t(3)); }); double M8_22994 = 12.0; double dz__22995 = ((G.STEP8_2647 * num(z_22981)) / num(f3_22179->v)); Value keep5_22996 = ({ const Value t38471 = land2_22176->v; Value t38470 = get(t38471, NM(1540), SITE(24580)); if (!truthy(t38470)) { t38470 = construct(global(NM(653), SITE(24582)), nullptr, uint32_t(0)); set(t38471, NM(1540), t38470, SITE(24581)); } t38470; });
Value P16_22997 = ({ const Value t38472 = keep5_22996; ({ const Value t38473[] = {z_22981}; invoke(t38472, NM(75), SITE(24583), t38473, uint32_t(1)); }); });
if (!truthy(P16_22997)) {
(void)({ const Value t38474 = keep5_22996; ({ const Value t38475[] = {z_22981, (P16_22997 = made(SHAPE(464), {Value(0.0), ({ const Value t38476[] = {Value(1024.0)}; construct(global(NM(1411), SITE(24584)), t38476, uint32_t(1)); }), ({ const Value t38477[] = {Value((1024.0 * M8_22994))}; construct(global(NM(205), SITE(24585)), t38477, uint32_t(1)); })}))}; invoke(t38474, NM(76), SITE(24586), t38475, uint32_t(2)); }); });
}
if (!equal(get(P16_22997, NM(4), SITE(24587)), Value(dz__22995))) {
{
(void)({ const double t38478 = dz__22995; set(P16_22997, NM(4), Value(t38478), SITE(24588)); t38478; });
(void)({ const Value t38479 = get(P16_22997, NM(780), SITE(24589)); ({ const Value t38480[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38479, NM(204), SITE(24590), t38480, uint32_t(1)); }); });
}
}
Value V6_22998 = get(P16_22997, NM(296), SITE(24591)); bool closed2_22999 = (less(get(element(RG_22172->v, ra_22211->v), NM(1115), SITE(24592)), Value(0.9), 1) && less(get(element(RG_22172->v, rb_22212->v), NM(1115), SITE(24593)), Value(0.9), 1));
(void)(N8_22983 = Value(Jmin(num(N8_22983), 700.0)));
{ double i_23000 = 0.0;
for (; ({ double t38482 = i_23000; less(Value(t38482), N8_22983, 0); }); (i_23000 = (i_23000 + 1.0))) {
{
Value j_23001 = add(i0_22982, Value(i_23000)); double at19_23002 = double(i32(num(j_23001)) & i32(1023.0)); double e_23003 = (at19_23002 * M8_22994);
if (!equal(element(get(P16_22997, NM(780), SITE(24594)), at19_23002), j_23001)) {
{
(void)({ const Value t38483 = j_23001; put(get(P16_22997, NM(780), SITE(24595)), Value(at19_23002), t38483); t38483; });
Value g_23006 = ({ const Value t38484[] = {sd_22992, add(Value(770.0), n3_22980), Value((num(j_23001) / 23.0))}; call(G.noise_269, undefined, t38484, uint32_t(3)); });
(void)({ const double t38488 = ({ double t38487 = (110.0 * num(({ const Value t38485[] = {sd_22992, add(Value(760.0), n3_22980), Value((num(j_23001) / 9.0))}; call(G.noise_269, undefined, t38485, uint32_t(3)); }))); (t38487 + (34.0 * (num(({ const Value t38486[] = {sd_22992, Value(772.0), j_23001, n3_22980}; call(G.hash_268, undefined, t38486, uint32_t(4)); })) - 0.5))); }); put(V6_22998, Value(e_23003), Value(t38488)); t38488; });
(void)({ const double t38492 = ({ double t38491 = (46.0 * num(({ const Value t38489[] = {sd_22992, add(Value(774.0), n3_22980), Value((num(j_23001) / 5.3))}; call(G.noise_269, undefined, t38489, uint32_t(3)); }))); (t38491 + (22.0 * (num(({ const Value t38490[] = {sd_22992, Value(775.0), j_23001, n3_22980}; call(G.hash_268, undefined, t38490, uint32_t(4)); })) - 0.5))); }); put(V6_22998, Value((e_23003 + 1.0)), Value(t38492)); t38492; });
(void)({ const Value t38494 = ({ Value t38493 = add(f2352((num(j_23001) * dz__22995), world_22160), Value(14.0)); add(t38493, Value((60.0 * num(g_23006)))); }); put(V6_22998, Value((e_23003 + 2.0)), t38494); t38494; });
(void)({ const Value t38500 = ({ const Value t38495[] = {Value(({ double t38499 = (0.34 * num(({ const Value t38496[] = {g_23006, Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t38496, uint32_t(3)); }))); (t38499 + (0.55 * num(({ const Value t38497[] = {({ const Value t38498[] = {sd_22992, add(Value(768.0), n3_22980), Value((num(j_23001) / 62.0))}; call(G.noise_269, undefined, t38498, uint32_t(3)); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t38497, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t38495, uint32_t(1)); }); put(V6_22998, Value((e_23003 + 3.0)), t38500); t38500; });
(void)({ const double t38504 = ({ double t38503 = (0.13 * num(({ const Value t38501[] = {sd_22992, Value(767.0), Value((num(j_23001) / 5.3)), n3_22980}; call(G.noise_269, undefined, t38501, uint32_t(4)); }))); (t38503 + (0.1 * (num(({ const Value t38502[] = {sd_22992, Value(766.0), j_23001, n3_22980}; call(G.hash_268, undefined, t38502, uint32_t(4)); })) - 0.5))); }); put(V6_22998, Value((e_23003 + 4.0)), Value(t38504)); t38504; });
(void)({ const double t38506 = (0.3 + (0.4 * num(({ const Value t38505[] = {sd_22992, Value(777.0), j_23001, n3_22980}; call(G.hash_268, undefined, t38505, uint32_t(4)); })))); put(V6_22998, Value((e_23003 + 5.0)), Value(t38506)); t38506; });
(void)({ const Value t38510 = ({ const Value t38507 = Value(function(w2346, "", 1, {}, 2)); ({ const Value t38508[] = {({ const Value t38509[] = {sd_22992, Value(776.0), j_23001, n3_22980}; call(G.hash_268, undefined, t38509, uint32_t(4)); })}; call(t38507, undefined, t38508, uint32_t(1)); }); }); put(V6_22998, Value((e_23003 + 6.0)), t38510); t38510; });
(void)({ const double t38512 = (0.7 * num(({ const Value t38511[] = {sd_22992, Value(778.0), j_23001, n3_22980}; call(G.hash_268, undefined, t38511, uint32_t(4)); }))); put(V6_22998, Value((e_23003 + 7.0)), Value(t38512)); t38512; });
(void)({ const double t38514 = (0.8 + (1.6 * num(({ const Value t38513[] = {sd_22992, Value(764.0), j_23001, n3_22980}; call(G.hash_268, undefined, t38513, uint32_t(4)); })))); put(V6_22998, Value((e_23003 + 8.0)), Value(t38514)); t38514; });
(void)({ const Value t38516 = ({ const Value t38515[] = {sd_22992, Value(763.0), j_23001, n3_22980}; call(G.hash_268, undefined, t38515, uint32_t(4)); }); put(V6_22998, Value((e_23003 + 9.0)), t38516); t38516; });
(void)({ const Value t38518 = ({ const Value t38517[] = {sd_22992, Value(762.0), j_23001, n3_22980}; call(G.hash_268, undefined, t38517, uint32_t(4)); }); put(V6_22998, Value((e_23003 + 10.0)), t38518); t38518; });
(void)({ const Value t38520 = ({ const Value t38519[] = {sd_22992, Value(761.0), j_23001, n3_22980}; call(G.hash_268, undefined, t38519, uint32_t(4)); }); put(V6_22998, Value((e_23003 + 11.0)), t38520); t38520; });
}
}
(void)({ double t38524 = i_23000; ({ const double t38523 = ({ Value t38522 = element(Y_22326->v, i_23000); Jmax(num(t38522), ({ double t38521 = f2591(add(hi_22986, element(V6_22998, e_23003)), z_22981, yh_22191, H0_22188, f3_22179, dz_22171); Jmin(t38521, num(element(B14_22327->v, i_23000))); })); }); put(T7_22990, Value(t38524), Value(t38523)); t38523; }); });
double band7_23004 = Jmax(0.0, ({ double t38527 = ({ double t38526 = f2591(Value(({ Value t38525 = add(lo_22985, element(V6_22998, (e_23003 + 1.0))); Jmax(num(t38525), num(element(V6_22998, (e_23003 + 2.0)))); })), z_22981, yh_22191, H0_22188, f3_22179, dz_22171); Jmin(t38526, num(element(B14_22327->v, i_23000))); }); (t38527 - num(element(T7_22990, i_23000))); })); double open11_23005 = (num(element(V6_22998, (e_23003 + 3.0))) * full_22989);
(void)({ double t38531 = i_23000; ({ const double t38530 = ({ Value t38529 = element(T7_22990, i_23000); Jmax(num(t38529), num(({ Value t38528 = add(element(T7_22990, i_23000), Value((band7_23004 * (1.0 - open11_23005)))); add(t38528, Value(((Jmin(band7_23004, 90.0) * num(element(V6_22998, (e_23003 + 4.0)))) * Jmin(1.0, (4.0 * (1.0 - open11_23005)))))); }))); }); put(U2_22991, Value(t38531), Value(t38530)); t38530; }); });
if (({ Value t38532 = element(U2_22991, i_23000); less(t38532, add(element(T7_22990, i_23000), Value(1.0)), 1); })) {
(void)(any2_22988 = true);
}
}
} }
if (!any2_22988) {
return undefined;
}
(void)({ const Value t38533 = c2_22158->v; invoke(t38533, NM(119), SITE(24596), nullptr, uint32_t(0)); });
(void)({ const Value t38534 = c2_22158->v; ({ const Value t38535[] = {x02_22984, element(T7_22990, 0.0)}; invoke(t38534, NM(326), SITE(24597), t38535, uint32_t(2)); }); });
{ double i_23008 = 1.0;
for (; ({ double t38537 = i_23008; less(Value(t38537), N8_22983, 0); }); (i_23008 = (i_23008 + 1.0))) {
{
Value x_23009 = add(x02_22984, Value(({ double t38538 = i_23008; (t38538 * num(SP_22261->v)); }))); bool on14_23010 = ({ Value t38539 = element(U2_22991, i_23008); less(t38539, add(element(T7_22990, i_23008), Value(1.5)), 1); }); double e_23011 = (double(i32(num(add(i0_22982, Value(i_23008)))) & i32(1023.0)) * M8_22994);
if ((on14_23010 && ({ Value t38540 = element(U2_22991, (i_23008 - 1.0)); less(t38540, add(element(T7_22990, (i_23008 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t38541 = c2_22158->v; ({ const Value t38542[] = {Value((num(x_23009) - ({ Value t38543 = SP_22261->v; (num(t38543) * num(element(V6_22998, (e_23011 + 5.0)))); }))), Value(({ double t38545 = (num(({ Value t38544 = element(T7_22990, i_23008); add(t38544, element(T7_22990, (i_23008 - 1.0))); })) / 2.0); (t38545 - num(element(V6_22998, (e_23011 + 6.0)))); }))}; invoke(t38541, NM(276), SITE(24598), t38542, uint32_t(2)); }); });
}
(void)({ const Value t38546 = c2_22158->v; ({ const Value t38547[] = {x_23009, Value(({ Value t38548 = element(T7_22990, i_23008); (num(t38548) - num((on14_23010 ? element(V6_22998, (e_23011 + 7.0)) : Value(0.0)))); }))}; invoke(t38546, NM(276), SITE(24599), t38547, uint32_t(2)); }); });
}
} }
{ double i_23012 = (num(N8_22983) - 1.0);
for (; (i_23012 >= 0.0); (i_23012 = (i_23012 - 1.0))) {
{
(void)({ const Value t38550 = c2_22158->v; ({ const Value t38551[] = {add(x02_22984, Value(({ double t38552 = i_23012; (t38552 * num(SP_22261->v)); }))), element(U2_22991, i_23012)}; invoke(t38550, NM(276), SITE(24600), t38551, uint32_t(2)); }); });
if (truthy(({ const Value t38556 = ({ const double t38554 = i_23012; !truthy(t38554) ? Value(t38554) : Value(({ Value t38553 = element(U2_22991, i_23012); less(t38553, add(element(T7_22990, i_23012), Value(4.0)), 1); })); }); !truthy(t38556) ? t38556 : Value(({ Value t38555 = element(U2_22991, (i_23012 - 1.0)); less(t38555, add(element(T7_22990, (i_23012 - 1.0)), Value(4.0)), 1); })); }))) {
{
double e_23013 = (double(i32(num(add(i0_22982, Value(i_23012)))) & i32(1023.0)) * M8_22994);
(void)({ const Value t38557 = c2_22158->v; ({ const Value t38558[] = {add(x02_22984, Value(({ double t38560 = ({ double t38559 = i_23012; (t38559 - num(element(V6_22998, (e_23013 + 5.0)))); }); (t38560 * num(SP_22261->v)); }))), Value(({ double t38562 = (num(({ Value t38561 = element(U2_22991, i_23012); add(t38561, element(U2_22991, (i_23012 - 1.0))); })) / 2.0); (t38562 - num(element(V6_22998, (e_23013 + 8.0)))); }))}; invoke(t38557, NM(276), SITE(24601), t38558, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t38563 = c2_22158->v; invoke(t38563, NM(277), SITE(24602), nullptr, uint32_t(0)); });
if (!closed2_22999) {
{ double i_23014 = 1.0;
for (; ({ double t38565 = i_23014; (t38565 < (num(N8_22983) - 1.0)); }); (i_23014 = (i_23014 + 1.0))) {
{
double e_23015 = (double(i32(num(add(i0_22982, Value(i_23014)))) & i32(1023.0)) * M8_22994); Value r4_23016 = element(V6_22998, (e_23015 + 9.0));
if (less(r4_23016, Value(0.3), 1)) {
continue;
}
Value k2_23017 = ({ const Value t38566[] = {Value(({ Value t38567 = element(U2_22991, i_23014); (num(t38567) - num(element(T7_22990, i_23014))); })), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t38566, uint32_t(3)); });
if (less(k2_23017, Value(0.05), 0)) {
continue;
}
Value a2_23018 = element(V6_22998, (e_23015 + 10.0)); Value b_23019 = element(V6_22998, (e_23015 + 11.0)); double h5_23020 = (((1.4 + (2.6 * num(a2_23018))) * num(k2_23017)) * num(kz_22993)); Value y_23021 = ({ Value t38569 = add(element(U2_22991, i_23014), Value(1.0)); add(t38569, Value((((4.0 + Jmin(34.0, (0.3 * ({ Value t38568 = element(U2_22991, i_23014); (num(t38568) - num(element(T7_22990, i_23014))); })))) * num(b_23019)) * num(b_23019)))); }); double w2_23022 = (h5_23020 * (0.9 + (2.2 * num(r4_23016)))); Value x_23023 = add(x02_22984, Value(({ double t38570 = (num(add(Value(i_23014), a2_23018)) - 0.5); (t38570 * num(SP_22261->v)); })));
if (less(y_23021, Value((num(element(B14_22327->v, i_23014)) - 1.0)), 1)) {
continue;
}
(void)({ const Value t38571 = c2_22158->v; ({ const Value t38572[] = {Value((num(x_23023) - w2_23022)), y_23021}; invoke(t38571, NM(326), SITE(24603), t38572, uint32_t(2)); }); });
(void)({ const Value t38573 = c2_22158->v; ({ const Value t38574[] = {Value((num(x_23023) - (w2_23022 * 0.6))), Value((num(y_23021) - (h5_23020 * 0.8)))}; invoke(t38573, NM(276), SITE(24604), t38574, uint32_t(2)); }); });
(void)({ const Value t38575 = c2_22158->v; ({ const Value t38576[] = {add(x_23023, Value((w2_23022 * 0.1))), Value((num(y_23021) - h5_23020))}; invoke(t38575, NM(276), SITE(24605), t38576, uint32_t(2)); }); });
(void)({ const Value t38577 = c2_22158->v; ({ const Value t38578[] = {add(x_23023, Value((w2_23022 * 0.7))), Value((num(y_23021) - (h5_23020 * 0.6)))}; invoke(t38577, NM(276), SITE(24606), t38578, uint32_t(2)); }); });
(void)({ const Value t38579 = c2_22158->v; ({ const Value t38580[] = {add(x_23023, Value(w2_23022)), y_23021}; invoke(t38579, NM(276), SITE(24607), t38580, uint32_t(2)); }); });
(void)({ const Value t38581 = c2_22158->v; invoke(t38581, NM(277), SITE(24608), nullptr, uint32_t(0)); });
}
} }
}
(void)({ Value t38586 = c2_22158->v; ({ const Value t38585 = ({ const Value t38582[] = {f2611(z_22981, f2607(({ const Value t38583 = L5_22216->v; ({ const Value t38584[] = {col_22987}; invoke(t38583, NM(193), SITE(24609), t38584, uint32_t(1)); }); }), Value(0.5), snowy7_22248, white2_22210), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), Value(0.9)}; call(G.css2_2576, undefined, t38582, uint32_t(2)); }); set(t38586, NM(27), t38585, SITE(24610)); t38585; }); });
(void)({ const Value t38587 = c2_22158->v; invoke(t38587, NM(204), SITE(24611), nullptr, uint32_t(0)); });
return undefined;
}
// foam 83792
double f2359(double i_23116, Value world_22160, double n3_23091, double i0_23094, Box* time_22173, Value z_23092) { Globals& G = *now_; 
return ({ Value t38788 = ({ const Value t38784[] = {Value(({ double t38786 = (0.35 + (0.9 * num(({ const Value t38785[] = {get(world_22160, NM(516), SITE(24698)), Value((759.0 + n3_23091)), Value(((i0_23094 + i_23116) * 0.83))}; call(G.noise_269, undefined, t38785, uint32_t(3)); })))); (t38786 + (0.35 * std::sin(((num(time_22173->v) * 0.8) + ((i0_23094 + i_23116) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_264, undefined, t38784, uint32_t(3)); }); (num(t38788) * num(({ const Value t38787[] = {Value((1500.0 / num(z_23092))), Value(0.5), Value(1.5)}; call(G.clamp4_264, undefined, t38787, uint32_t(3)); }))); });
}
// function 84137
Value w2392(const Call& c) { (void)c;   const double X_23343 = num(c.fn->held_()[0]); const Value z_23344 = c.fn->held_()[1]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23345 = c[0]; 
return Value((((!truthy(get(b_23345, NM(137), SITE(24991))) && less(get(b_23345, NM(693), SITE(24992)), Value(15.0), 3)) && (std::fabs((X_23343 - num(f2390(b_23345, z_23344, land2_22176)))) < 13.0)) && ({ Value t39321 = ({ const Value t39319 = land2_22176->v; ({ const Value t39320[] = {Value(X_23343), z_23344}; invoke(t39319, NM(531), SITE(24993), t39320, uint32_t(2)); }); }); less(t39321, Value((num(get(b_23345, NM(693), SITE(24994))) * 0.4)), 1); })));
}
// function 84157
Value w2397(const Call& c) { (void)c;   const Value u_23376 = c.fn->held_()[0];  Value e_23379 = c[0]; 
return Value(less(u_23376, element(e_23379, 1.0), 0));
}
// put7 85119
Value f2460(Value n3_23866, Value x2_23867, Value y2_23868, Value col_23869, Value o_23870, Box* c2_22158, double m3_23847, Value ink2_23850, Value fill_23851, Box* tone3_22259, Value z_23844, Box* L5_22216, Box* ground8_22252, Box* airy2_22257, Value st6_22161, Box* here3_22186) { if (missing(o_23870)) o_23870 = Value(object()); 
return ({ Value t41025 = c2_22158->v; f923(t41025, n3_23866, x2_23867, y2_23868, Value(m3_23847), ({ Obj* t41024 = object(4); t41024->put(NM(49), ink2_23850); t41024->put(NM(204), f2458(col_23869, undefined, tone3_22259, z_23844, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186)); t41024->put(NM(4), Value(1.0)); copyInto(t41024, o_23870); Value{t41024}; })); });
}
Value w2460(const Call& c) { (void)c; Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23847 = num(c.fn->held_()[1]); const Value ink2_23850 = c.fn->held_()[2]; const Value fill_23851 = c.fn->held_()[3]; Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_23844 = c.fn->held_()[5]; Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22161 = c.fn->held_()[9]; Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2460(c[0], c[1], c[2], c[3], c[4], c2_22158, m3_23847, ink2_23850, fill_23851, tone3_22259, z_23844, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186)); }
// rail4 85787
Value f2506(Value a2_24171, Value b_24172, Value z__24173, Value up__24174, Value alpha_24175, Value tip2_24176, Box* X0_22294, Box* X1_22295, Box* f3_22179, Box* dz_22171, Box* c2_22158, Box* along4_22390, Box* PX_22194, Box* PY_22195, Value world_22160, Box* L5_22216, Box* pale2_22254, Box* smear_22260, Box* carX_22189, Box* s2_22181, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
(void)(a2_24171 = Value(Jmax(num(a2_24171), num(X0_22294->v))));
(void)(b_24172 = Value(Jmin(num(b_24172), num(X1_22295->v))));
if (({ Value t41657 = b_24172; less(t41657, a2_24171, 2); })) {
return undefined;
}
Value zf_24177 = (equal(Value(kindOf(z__24173)), TX(505)) ? z__24173 : Value(function(w2507, "", 0, {z__24173}, 2))); Value z_24178 = ({ const Value t41658[] = {Value((num(({ Value t41659 = a2_24171; add(t41659, b_24172); })) / 2.0))}; call(zf_24177, undefined, t41658, uint32_t(1)); }); Value up6_24179 = up__24174; double m3_24181 = (num(f3_22179->v) / num(add(z_24178, dz_22171->v)));
(void)({ const Value t41660 = c2_22158->v; invoke(t41660, NM(119), SITE(26379), nullptr, uint32_t(0)); });
Value XS_24182 = ({ Value t41661 = a2_24171; f2476(t41661, b_24172, Value(3.0)); }); double n3_24183 = (num(lengthOf(XS_24182, SITE(26380))) - 1.0);
{ double i_24187 = 0.0;
for (; (i_24187 <= n3_24183); (i_24187 = (i_24187 + 1.0))) {
{
Value X_24188 = element(XS_24182, i_24187);
(void)({ const Value t41663 = c2_22158->v; const Value t41664 = element(t41663, (truthy(i_24187) ? TX(257) : TX(258))); ({ const Value t41665[] = {f2590(X_24188, ({ const Value t41666[] = {X_24188}; call(zf_24177, undefined, t41666, uint32_t(1)); }), carX_22189, s2_22181, f3_22179, dz_22171), Value(({ double t41671 = (num(({ Value t41669 = ({ const Value t41667 = world_22160; ({ const Value t41668[] = {X_24188}; invoke(t41667, NM(42), SITE(26381), t41668, uint32_t(1)); }); }); add(t41669, Value(f2508(X_24188, up__24174, tip2_24176))); })) - 0.16); f2591(Value(t41671), ({ const Value t41670[] = {X_24188}; call(zf_24177, undefined, t41670, uint32_t(1)); }), yh_22191, H0_22188, f3_22179, dz_22171); }))}; call(t41664, t41663, t41665, uint32_t(2)); }); });
}
} }
Value steel_24184 = ({ const Value t41672[] = {({ const Value t41673 = L5_22216->v; ({ const Value t41674[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t41673, NM(193), SITE(26382), t41674, uint32_t(1)); }); }), pale2_22254->v, Value(0.3)}; call(G.mixc3_2577, undefined, t41672, uint32_t(3)); });
(void)({ Value t41678 = c2_22158->v; ({ const Value t41677 = ({ const Value t41675[] = {({ const Value t41676[] = {steel_24184, G.BLACK8_2656, Value(0.22)}; call(G.mixc3_2577, undefined, t41676, uint32_t(3)); }), alpha_24175}; call(G.css2_2576, undefined, t41675, uint32_t(2)); }); set(t41678, NM(289), t41677, SITE(26383)); t41677; }); });
(void)({ const double t41679 = Jmax(1.2, (0.31 * m3_24181)); set(c2_22158->v, NM(290), Value(t41679), SITE(26384)); t41679; });
(void)({ const Value t41680 = c2_22158->v; invoke(t41680, NM(291), SITE(26385), nullptr, uint32_t(0)); });
if ((m3_24181 > 5.0)) {
{
(void)({ Value t41683 = c2_22158->v; ({ const Value t41682 = ({ const Value t41681[] = {steel_24184, alpha_24175}; call(G.css2_2576, undefined, t41681, uint32_t(2)); }); set(t41683, NM(289), t41682, SITE(26386)); t41682; }); });
(void)({ const Value t41684 = c2_22158->v; invoke(t41684, NM(35), SITE(26387), nullptr, uint32_t(0)); });
for (Walk t41685(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t41685.next();) { const Value t41686 = listOf(t41685.now()); Value e_24189 = element(t41686, 0.0); Value w2_24190 = element(t41686, 1.0);
{
(void)({ const Value t41687 = c2_22158->v; ({ const Value t41688[] = {Value(0.0), Value((num(e_24189) * m3_24181))}; invoke(t41687, NM(187), SITE(26388), t41688, uint32_t(2)); }); });
(void)({ Value t41690 = c2_22158->v; ({ const double t41689 = (num(w2_24190) * m3_24181); set(t41690, NM(290), Value(t41689), SITE(26389)); t41689; }); });
(void)({ const Value t41691 = c2_22158->v; invoke(t41691, NM(291), SITE(26390), nullptr, uint32_t(0)); });
(void)({ const Value t41692 = c2_22158->v; ({ const Value t41693[] = {Value(0.0), Value(((-num(e_24189)) * m3_24181))}; invoke(t41692, NM(187), SITE(26391), t41693, uint32_t(2)); }); });
}
}
(void)({ const Value t41694 = c2_22158->v; invoke(t41694, NM(40), SITE(26392), nullptr, uint32_t(0)); });
}
}
double fade2_24185 = (1.0 - num(({ const Value t41695[] = {Value((num(smear_22260->v) / 2.2))}; call(G.clamp4_264, undefined, t41695, uint32_t(1)); })));
if ((fade2_24185 > 0.03)) {
{
(void)({ const Value t41696 = c2_22158->v; invoke(t41696, NM(119), SITE(26393), nullptr, uint32_t(0)); });
{ double X_24191 = (std::ceil((num(a2_24171) / 4.0)) * 4.0);
for (; ({ double t41698 = X_24191; less(Value(t41698), b_24172, 0); }); (void)(X_24191 = (X_24191 + 4.0))) {
{
Value H7_24192 = ({ const Value t41699 = world_22160; ({ const Value t41700[] = {Value(X_24191)}; invoke(t41699, NM(42), SITE(26394), t41700, uint32_t(1)); }); }); Value x_24193 = ({ double t41702 = X_24191; f2590(Value(t41702), ({ const Value t41701[] = {Value(X_24191)}; call(zf_24177, undefined, t41701, uint32_t(1)); }), carX_22189, s2_22181, f3_22179, dz_22171); });
(void)({ const Value t41703 = c2_22158->v; ({ const Value t41704[] = {x_24193, Value(f2591(H7_24192, ({ const Value t41705[] = {Value(X_24191)}; call(zf_24177, undefined, t41705, uint32_t(1)); }), yh_22191, H0_22188, f3_22179, dz_22171))}; invoke(t41703, NM(326), SITE(26395), t41704, uint32_t(2)); }); });
(void)({ const Value t41706 = c2_22158->v; ({ const Value t41707[] = {x_24193, Value(({ Value t41709 = add(H7_24192, Value(Jmax(0.0, f2508(Value(X_24191), up__24174, tip2_24176)))); f2591(t41709, ({ const Value t41708[] = {Value(X_24191)}; call(zf_24177, undefined, t41708, uint32_t(1)); }), yh_22191, H0_22188, f3_22179, dz_22171); }))}; invoke(t41706, NM(276), SITE(26396), t41707, uint32_t(2)); }); });
}
} }
(void)({ Value t41715 = c2_22158->v; ({ const Value t41714 = ({ const Value t41710[] = {({ const Value t41711[] = {({ const Value t41712 = L5_22216->v; ({ const Value t41713[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t41712, NM(193), SITE(26397), t41713, uint32_t(1)); }); }), pale2_22254->v, Value(0.25)}; call(G.mixc3_2577, undefined, t41711, uint32_t(3)); }), Value((num(alpha_24175) * fade2_24185))}; call(G.css2_2576, undefined, t41710, uint32_t(2)); }); set(t41715, NM(289), t41714, SITE(26398)); t41714; }); });
(void)({ const double t41716 = Jmax(0.8, (0.1 * m3_24181)); set(c2_22158->v, NM(290), Value(t41716), SITE(26399)); t41716; });
(void)({ const Value t41717 = c2_22158->v; invoke(t41717, NM(291), SITE(26400), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2506(const Call& c) { (void)c; Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22160 = c.fn->held_()[8]; Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2506(c[0], c[1], c[2], c[3], c[4], c[5], X0_22294, X1_22295, f3_22179, dz_22171, c2_22158, along4_22390, PX_22194, PY_22195, world_22160, L5_22216, pale2_22254, smear_22260, carX_22189, s2_22181, yh_22191, H0_22188)); }
// street9 86046
Value f2528(Value t_24320, Box* near14_22310, Box* X0_22294, Box* X1_22295, Box* f3_22179, Box* dz_22171, Box* smear_22260, Box* PX_22194, Box* PY_22195, Value world_22160, Box* L5_22216, Box* glare2_22233, Box* thick_22235, Box* line10_22255, Box* c2_22158, Box* mo_22165, Box* carX_22189, Box* s2_22181, Box* yh_22191, Box* H0_22188, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Value box11_22159, Box* right2_22193, Box* land2_22176, Box* v_22168, Box* vel_22167, Box* k_22178, Box* bot_22192, Box* pale2_22254, Box* white2_22210, Box* here3_22186, Box* here__22214, Box* time_22173, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* tone3_22259, Box* across4_22342, Box* airy2_22257, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* clearOf_22317, Box* kit__22266) { Globals& G = *now_; 
{ Box* X_24321 = box(Value((std::ceil((({ Value t42032 = ({ const Value t42031[] = {t_24320, near14_22310->v, Value(20.0)}; call(G.begins_998, undefined, t42031, uint32_t(3)); }); Jmax(num(t42032), (num(X0_22294->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t42030 = false;; t42030 = true) { if (t42030) { X_24321 = box(X_24321->v); (void)(X_24321->v = add(X_24321->v, Value(35.0)));
 } if (!({ Value t42034 = X_24321->v; less(t42034, Value(({ double t42033 = (num(get(t_24320, NM(101), SITE(26581))) - 20.0); Jmin(t42033, num(add(X1_22295->v, Value(14.0)))); })), 0); })) break;
{
Value z_24322 = add(f2634(X_24321->v, world_22160), Value(1.3)); double m3_24323 = (num(f3_22179->v) / num(add(z_24322, dz_22171->v))); double up6_24324 = 8.0; double soft9_24325 = ((num(smear_22260->v) * m3_24323) * 0.35); double q2_24326 = (1.0 / (1.0 + (soft9_24325 / 14.0)));
if (truthy(({ const Value t42035 = near14_22310->v; ({ const Value t42036[] = {Value(function(w2529, "", 1, {Value(reinterpret_cast<uint64_t>(X_24321), 0)}, 2))}; invoke(t42035, NM(73), SITE(26582), t42036, uint32_t(1)); }); }))) {
continue;
}
Value x_24327 = f2590(X_24321->v, z_24322, carX_22189, s2_22181, f3_22179, dz_22171); double y_24328 = f2591(({ const Value t42037 = world_22160; ({ const Value t42038[] = {X_24321->v}; invoke(t42037, NM(42), SITE(26583), t42038, uint32_t(1)); }); }), z_24322, yh_22191, H0_22188, f3_22179, dz_22171); double top3_24329 = (y_24328 - (up6_24324 * m3_24323));
Value on14_24330 = ({ const Value t42039[] = {L5_22216->v, ({ const Value t42040[] = {get(world_22160, NM(516), SITE(26584)), Value(1400.0), Value(Jround((num(X_24321->v) / 35.0)))}; call(G.hash_268, undefined, t42040, uint32_t(3)); })}; call(G.street_2615, undefined, t42039, uint32_t(2)); }); double fall3_24331 = (num(on14_24330) * (0.12 + (0.88 * num(glare2_22233->v))));
if (less(on14_24330, Value(0.01), 1)) {
{
(void)({ Value t42041 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); Value t42042 = G.WARM11_2652; f2270(t42041, x_24327, (top3_24329 + 2.0), y_24328, (0.5 * m3_24323), ((6.0 * m3_24323) + soft9_24325), t42042, (((0.02 + (0.42 * num(thick_22235->v))) * fall3_24331) * q2_24326)); });
}
}
(void)({ Value t42046 = c2_22158->v; ({ const Value t42045 = ({ const Value t42043[] = {({ const Value t42044[] = {line10_22255->v, G.WHITE10_2653, Value(0.15)}; call(G.mixc3_2577, undefined, t42044, uint32_t(3)); }), Value((0.8 * q2_24326))}; call(G.css2_2576, undefined, t42043, uint32_t(2)); }); set(t42046, NM(289), t42045, SITE(26585)); t42045; }); });
(void)({ const double t42047 = (1.5 + (soft9_24325 * 0.3)); set(c2_22158->v, NM(290), Value(t42047), SITE(26586)); t42047; });
(void)({ const Value t42048 = c2_22158->v; invoke(t42048, NM(119), SITE(26587), nullptr, uint32_t(0)); });
(void)({ const Value t42049 = c2_22158->v; ({ const Value t42050[] = {x_24327, Value(y_24328)}; invoke(t42049, NM(326), SITE(26588), t42050, uint32_t(2)); }); });
(void)({ const Value t42051 = c2_22158->v; ({ const Value t42052[] = {x_24327, Value((top3_24329 + 1.0))}; invoke(t42051, NM(276), SITE(26589), t42052, uint32_t(2)); }); });
(void)({ const Value t42053 = c2_22158->v; invoke(t42053, NM(291), SITE(26590), nullptr, uint32_t(0)); });
(void)({ Value t42059 = c2_22158->v; ({ const Value t42058 = ({ const Value t42054[] = {({ const Value t42055[] = {line10_22255->v, ({ const Value t42056[] = {G.WARM11_2652, G.WHITE10_2653, Value(0.35)}; call(G.mixc3_2577, undefined, t42056, uint32_t(3)); }), on14_24330}; call(G.mixc3_2577, undefined, t42055, uint32_t(3)); }), ({ const Value t42057[] = {Value(q2_24326), Value((0.45 + (0.55 * q2_24326))), on14_24330}; call(G.mix3_265, undefined, t42057, uint32_t(3)); })}; call(G.css2_2576, undefined, t42054, uint32_t(2)); }); set(t42059, NM(27), t42058, SITE(26591)); t42058; }); });
(void)({ const Value t42060 = c2_22158->v; ({ const Value t42061[] = {Value(((num(x_24327) - (0.7 * m3_24323)) - (soft9_24325 / 2.0))), Value(top3_24329), Value(((1.4 * m3_24323) + soft9_24325)), Value(2.4)}; invoke(t42060, NM(46), SITE(26592), t42061, uint32_t(4)); }); });
if (less(on14_24330, Value(0.01), 1)) {
(void)({ Value t42062 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); f2269(t42062, x_24327, top3_24329, (7.0 * m3_24323), G.WARM11_2652, ((0.75 * fall3_24331) * q2_24326)); });
}
if (less(on14_24330, Value(0.05), 1)) {
(void)({ Value t42064; t42064 = ({ const Value t42065 = mo_22165->v; if (t42065.none()) goto L42063; ({ const Value t42066[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), x_24327, Value((top3_24329 + 1.2)), Value(m3_24323), G.WARM11_2652, on14_24330}; invoke(t42065, NM(133), SITE(26593), t42066, uint32_t(6)); }); }); L42063: t42064; });
}
}
} }
return undefined;
}
// function 92417
Value w2900(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_26506 = c.fn->held_()[0]; const Value H7_26507 = c.fn->held_()[1]; const double s2_26508 = num(c.fn->held_()[2]);  Value K3_26514 = c[0]; Value P16_26515 = c[1]; 
Value L5_26516 = get(K3_26514, NM(207), SITE(29339)); Value c2_26517 = get(K3_26514, NM(186), SITE(29340)); double a3_26518 = (num(W9_26506) * 0.1); double w2_26519 = (num(W9_26506) * 0.56); double b_26520 = 3.0; double h4_26521 = (num(H7_26507) - 1.0); Value C7_26522 = ({ const Value t46300[] = {K3_26514, Value(Jmod(s2_26508, 13.0)), Value(9.0)}; call(G.hue2_2934, undefined, t46300, uint32_t(3)); }); Value D11_26523 = ({ const Value t46301[] = {K3_26514, Value(Jmod((s2_26508 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_2934, undefined, t46301, uint32_t(3)); }); double lum2_26524 = (0.3 + (0.7 * num(get(L5_26516, NM(65), SITE(29341)))));
(void)({ const Value t46302 = P16_26515; ({ const Value t46303[] = {Value(a3_26518), Value(b_26520), Value(w2_26519), Value(h4_26521), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t46302, NM(488), SITE(29342), t46303, uint32_t(5)); }); });
(void)({ const Value t46304 = c2_26517; invoke(t46304, NM(35), SITE(29343), nullptr, uint32_t(0)); });
(void)({ const Value t46305 = P16_26515; ({ const Value t46306[] = {listed({listed({Value((a3_26518 + 0.4)), Value((b_26520 + 0.4))}), listed({Value(((a3_26518 + w2_26519) - 0.4)), Value((b_26520 + 0.4))}), listed({Value(((a3_26518 + w2_26519) - 0.4)), Value(((b_26520 + h4_26521) - 0.4))}), listed({Value((a3_26518 + 0.4)), Value(((b_26520 + h4_26521) - 0.4))})})}; invoke(t46305, NM(314), SITE(29344), t46306, uint32_t(1)); }); });
(void)({ const Value t46307 = c2_26517; invoke(t46307, NM(121), SITE(29345), nullptr, uint32_t(0)); });
{ double e_26525 = 0.0;
for (; (e_26525 < 5.0); (e_26525 = (e_26525 + 1.0))) {
{
double u_26526 = (0.5 + (0.5 * std::sin(({ double t46310 = (({ Value t46309 = get(K3_26514, NM(507), SITE(29346)); (num(t46309) * (0.23 + (0.05 * e_26525))); }) + s2_26508); (t46310 + (e_26525 * 1.9)); })))); double v_26527 = (0.5 + (0.5 * std::sin((({ double t46311 = (num(get(K3_26514, NM(507), SITE(29347))) * 0.19); (t46311 + (e_26525 * 2.3)); }) + s2_26508)))); double R6_26528 = (h4_26521 * (0.5 + (0.16 * e_26525))); Value g_26529 = ({ const Value t46312 = c2_26517; ({ const Value t46313[] = {({ const Value t46314 = P16_26515; ({ const Value t46315[] = {Value((a3_26518 + (w2_26519 * u_26526)))}; invoke(t46314, NM(481), SITE(29348), t46315, uint32_t(1)); }); }), ({ const Value t46316 = P16_26515; ({ const Value t46317[] = {Value((b_26520 + (h4_26521 * v_26527)))}; invoke(t46316, NM(485), SITE(29349), t46317, uint32_t(1)); }); }), Value(0.0), ({ const Value t46318 = P16_26515; ({ const Value t46319[] = {Value((a3_26518 + (w2_26519 * u_26526)))}; invoke(t46318, NM(481), SITE(29350), t46319, uint32_t(1)); }); }), ({ const Value t46320 = P16_26515; ({ const Value t46321[] = {Value((b_26520 + (h4_26521 * v_26527)))}; invoke(t46320, NM(485), SITE(29351), t46321, uint32_t(1)); }); }), Value((R6_26528 * num(get(P16_26515, NM(302), SITE(29352)))))}; invoke(t46312, NM(44), SITE(29353), t46313, uint32_t(6)); }); });
(void)({ const Value t46322 = g_26529; ({ const Value t46323[] = {Value(0.0), ({ const Value t46324 = K3_26514; ({ const Value t46325[] = {(truthy(double(i32(e_26525) & i32(1.0))) ? C7_26522 : D11_26523), Value((0.8 * lum2_26524))}; invoke(t46324, NM(479), SITE(29354), t46325, uint32_t(2)); }); })}; invoke(t46322, NM(45), SITE(29355), t46323, uint32_t(2)); }); });
(void)({ const Value t46326 = g_26529; ({ const Value t46327[] = {Value(1.0), ({ const Value t46328 = K3_26514; ({ const Value t46329[] = {(truthy(double(i32(e_26525) & i32(1.0))) ? C7_26522 : D11_26523), Value(0.0)}; invoke(t46328, NM(479), SITE(29356), t46329, uint32_t(2)); }); })}; invoke(t46326, NM(45), SITE(29357), t46327, uint32_t(2)); }); });
(void)({ const Value t46330 = g_26529; set(c2_26517, NM(27), t46330, SITE(29358)); t46330; });
(void)({ const Value t46331 = c2_26517; ({ const Value t46332[] = {({ const Value t46333 = P16_26515; ({ const Value t46334[] = {Value(a3_26518)}; invoke(t46333, NM(481), SITE(29359), t46334, uint32_t(1)); }); }), ({ const Value t46335 = P16_26515; ({ const Value t46336[] = {Value((b_26520 + h4_26521))}; invoke(t46335, NM(485), SITE(29360), t46336, uint32_t(1)); }); }), Value((w2_26519 * num(get(P16_26515, NM(302), SITE(29361))))), Value((h4_26521 * num(get(P16_26515, NM(302), SITE(29362)))))}; invoke(t46331, NM(46), SITE(29363), t46332, uint32_t(4)); }); });
}
} }
(void)({ const Value t46337 = P16_26515; ({ const Value t46338[] = {element(listed({TX(2115), TX(2116), TX(2117), TX(2118), TX(2119), TX(2120)}), Jmod(s2_26508, 6.0)), Value((a3_26518 + (w2_26519 / 2.0))), Value((b_26520 + (h4_26521 * 0.34))), Value(Jmin((h4_26521 * 0.44), (w2_26519 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t46337, NM(39), SITE(29364), t46338, uint32_t(7)); }); });
(void)({ const Value t46339 = c2_26517; invoke(t46339, NM(40), SITE(29365), nullptr, uint32_t(0)); });
if (less(get(L5_26516, NM(65), SITE(29366)), Value(0.02), 1)) {
(void)({ const Value t46340[] = {K3_26514, ({ const Value t46341 = P16_26515; ({ const Value t46342[] = {Value((a3_26518 + (w2_26519 / 2.0)))}; invoke(t46341, NM(481), SITE(29367), t46342, uint32_t(1)); }); }), ({ const Value t46343 = P16_26515; ({ const Value t46344[] = {Value((b_26520 + (h4_26521 / 2.0)))}; invoke(t46343, NM(485), SITE(29368), t46344, uint32_t(1)); }); }), Value(((w2_26519 * 0.8) * num(get(P16_26515, NM(302), SITE(29369))))), C7_26522, Value((0.2 * num(get(L5_26516, NM(65), SITE(29370)))))}; call(G.glow2_2848, undefined, t46340, uint32_t(6)); });
}
return undefined;
}
// function 101310
Value w3103(const Call& c) { (void)c;   const Value c2_27878 = c.fn->held_()[0];   
return ({ const Value t49418 = c2_27878; invoke(t49418, NM(204), SITE(31204), nullptr, uint32_t(0)); });
}
// function 101363
Value w3109(const Call& c) { (void)c;   const Value c2_27946 = c.fn->held_()[0];  Value p_27968 = c[0]; Value i_27969 = c[1]; 
return ({ const Value t49513 = c2_27946; const Value t49514 = element(t49513, (truthy(i_27969) ? TX(257) : TX(258))); ({ const Value t49515[] = {element(p_27968, 0.0), element(p_27968, 1.0)}; call(t49514, t49513, t49515, uint32_t(2)); }); });
}
// function 103759
Value w3182(const Call& c) { (void)c;   const Value z_28650 = c.fn->held_()[0];  Value q2_28673 = c[0]; 
return Value(((((equal(get(q2_28673, NM(83), SITE(32138)), TX(587)) && ({ Value t51041 = get(q2_28673, NM(522), SITE(32139)); less(t51041, add(z_28650, Value(60.0)), 0); })) && ({ Value t51042 = get(q2_28673, NM(522), SITE(32140)); less(t51042, Value((num(z_28650) - 60.0)), 1); })) || equal(get(q2_28673, NM(83), SITE(32141)), TX(54))) || equal(get(q2_28673, NM(83), SITE(32142)), TX(55))));
}
// function 104228
Value w3220(const Call& c) { (void)c;   const Value c2_29004 = c.fn->held_()[0]; const Value PX_29008 = c.fn->held_()[1]; const double z_29013 = num(c.fn->held_()[2]); const double m3_29014 = num(c.fn->held_()[3]); const Value PY_29009 = c.fn->held_()[4]; const Value world_29007 = c.fn->held_()[5];  Value X_29050 = c[0]; Value i_29051 = c[1]; 
return ({ const Value t51938 = c2_29004; const Value t51939 = element(t51938, (truthy(i_29051) ? TX(257) : TX(258))); ({ const Value t51940[] = {({ const Value t51941[] = {X_29050, Value(z_29013)}; call(PX_29008, undefined, t51941, uint32_t(2)); }), Value((f3219(X_29050, PY_29009, world_29007, z_29013, m3_29014) - (1.1 * m3_29014)))}; call(t51939, t51938, t51940, uint32_t(2)); }); });
}
// function 105803
Value w3262(const Call& c) { (void)c;   const double w_29386 = num(c.fn->held_()[0]); const double h4_29414 = num(c.fn->held_()[1]);  Value __29416 = c[0]; Value e_29417 = c[1]; 
return listed({listed({Value((1.0 + (((w_29386 - 2.0) * num(add(e_29417, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_29386 - 2.0) * num(add(e_29417, Value(1.0)))) / 6.0))), Value(h4_29414)})});
}
// lev 109868
Value f3293(Value X_29717, Value K2_29694, Value world_29701) { 
return ({ Value t53247 = ({ Value t53242; t53242 = ({ const Value t53244 = get(({ Value t53243 = get(K2_29694, NM(619), SITE(33329)); element(t53243, get(K2_29694, NM(620), SITE(33330))); }), NM(676), SITE(33331)); if (t53244.none()) goto L53241; get(t53244, NM(677), SITE(33332)); }); L53241: t53242; }); add(t53247, Value(Jmax(0.0, (num(({ const Value t53245 = world_29701; ({ const Value t53246[] = {X_29717}; invoke(t53245, NM(42), SITE(33333), t53246, uint32_t(1)); }); })) - 5.5)))); });
}
// litAt 118016
Value f3546(double u_31629, Value mixc18_31611, Value day17_31618) { 
return ({ const Value t57763[] = {({ const Value t57764[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_31629)}; call(mixc18_31611, undefined, t57764, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_31618))))}; call(mixc18_31611, undefined, t57763, uint32_t(3)); });
}
// G23 119731
Value f3680(double X_32642, Value K2_32629) { 
return ({ const Value t59968 = get(K2_32629, NM(515), SITE(37367)); ({ const Value t59969[] = {Value(X_32642)}; invoke(t59968, NM(42), SITE(37368), t59969, uint32_t(1)); }); });
}
// function 121701
Value w3754(const Call& c) { (void)c;   const Value K2_33188 = c.fn->held_()[0]; const Value L5_33200 = c.fn->held_()[1];  Value q2_33207 = c[0]; 
return ({ const Value t61137 = K2_33188; ({ const Value t61138[] = {({ const Value t61139 = L5_33200; ({ const Value t61140[] = {q2_33207}; invoke(t61139, NM(193), SITE(38110), t61140, uint32_t(1)); }); }), get(L5_33200, NM(104), SITE(38111)), Value(0.14)}; invoke(t61137, NM(480), SITE(38112), t61138, uint32_t(3)); }); });
}
// r4 123155
Value f3818(Value e_33722, Value sd_33670, Value z_33689, Box* i_33693) { Globals& G = *now_; 
return ({ const Value t62141[] = {sd_33670, add(add(Value(4300.0), z_33689), e_33722), i_33693->v}; call(G.hash_268, undefined, t62141, uint32_t(3)); });
}
Value w3818(const Call& c) { (void)c; const Value sd_33670 = c.fn->held_()[0]; const Value z_33689 = c.fn->held_()[1]; Box* i_33693 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3818(c[0], sd_33670, z_33689, i_33693)); }
// function 123224
Value w3829(const Call& c) { (void)c;   const Value c2_33736 = c.fn->held_()[0];   
return ({ const Value t62321 = c2_33736; invoke(t62321, NM(204), SITE(38847), nullptr, uint32_t(0)); });
}
// function 123534
Value w3856(const Call& c) { (void)c;     Value v_34028 = c[0]; 
return Value((num(v_34028) * 0.74));
}
// function 123553
Value w3861(const Call& c) { (void)c;     Value v_34038 = c[0]; 
return Value((num(v_34038) * 0.8));
}
// function 123585
Value w3870(const Call& c) { (void)c;   const Value a2_34065 = c.fn->held_()[0]; const Value w_34066 = c.fn->held_()[1];  Value __34077 = c[0]; Value e_34078 = c[1]; Value l_34079 = c[2]; 
Value x_34080 = ({ Value t63093 = add(a2_34065, Value(0.8)); add(t63093, Value(({ double t63092 = ((num(w_34066) - 1.6) * num(e_34078)); (t63092 / Jmax(3.0, (double(i32((num(w_34066) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_34080, Value(4.0)}), listed({x_34080, Value(5.2)})});
}
// ok2 124018
Value f3911(double X_34367, Value K2_34352) { Globals& G = *now_; 
Value q2_34368 = ({ const Value t63907[] = {K2_34352, Value(X_34367)}; call(G.lookAt2_3983, undefined, t63907, uint32_t(2)); });
return ({ const Value t63913 = ({ const Value t63910 = q2_34368; !truthy(t63910) ? t63910 : ({ const Value t63908 = listed({TX(2395), TX(2105), TX(2394)}); ({ const Value t63909[] = {get(q2_34368, NM(256), SITE(39514))}; invoke(t63908, NM(443), SITE(39515), t63909, uint32_t(1)); }); }); }); !truthy(t63913) ? t63913 : ({ const Value t63911 = K2_34352; ({ const Value t63912[] = {Value(X_34367), Value(14.0)}; invoke(t63911, NM(530), SITE(39516), t63912, uint32_t(2)); }); }); });
}
// scramble 124623
Value f3964(Value K2_34704, Value i_34705, Value T6_34706) { Globals& G = *now_; 
Value P15_34707 = ({ const Value t64720[] = {K2_34704, T6_34706}; call(G.at10_4034, undefined, t64720, uint32_t(2)); }); Value f3_34708 = ({ const Value t64721[] = {K2_34704}; call(G.near6_3193, undefined, t64721, uint32_t(1)); }); const Value t64722 = K2_34704; needObject(t64722); Value L5_34709 = get(t64722, NM(207), SITE(39939)); Value c2_34710 = get(t64722, NM(186), SITE(39940)); Value s2_34711 = get(i_34705, NM(516), SITE(39941)); const Value t64723 = T6_34706; needObject(t64723); Value r4_34712 = get(t64723, NM(61), SITE(39942));
(void)({ const Value t64724 = P15_34707; ({ const Value t64725[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t64726[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_34708, undefined, t64726, uint32_t(1)); })}; invoke(t64724, NM(488), SITE(39943), t64725, uint32_t(5)); }); });
(void)({ const Value t64727[] = {K2_34704, P15_34707, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_34711, made(SHAPE(619), {Value(0.8), Value(0.6)})}; call(G.panes4_3933, undefined, t64727, uint32_t(10)); });
(void)({ const Value t64728[] = {K2_34704, P15_34707, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_34711}; call(G.face4_4043, undefined, t64728, uint32_t(8)); });
(void)({ const Value t64729[] = {K2_34704, P15_34707, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_34711, Value(3.0))}; call(G.face4_4043, undefined, t64729, uint32_t(8)); });
{ double e_34718 = 0.0;
for (; (e_34718 < 4.0); (e_34718 = (e_34718 + 1.0))) {
(void)({ const Value t64731[] = {K2_34704, P15_34707, Value(((-16.4) + (e_34718 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t64732[] = {get(G.WORD_3923, NM(226), SITE(39944)), ({ const Value t64733[] = {Value((20.0 + e_34718))}; call(r4_34712, undefined, t64733, uint32_t(1)); })}; call(G.pickOf3_3981, undefined, t64732, uint32_t(2)); }), ({ Value t64735 = G.BAND_3913; element(t64735, ({ const Value t64734[] = {add(s2_34711, Value(e_34718)), Value(8.0)}; call(G.mod2_3980, undefined, t64734, uint32_t(2)); })); }), made(SHAPE(637), {Value(1.0)})}; call(G.plate5_3932, undefined, t64731, uint32_t(9)); });
} }
(void)({ const Value t64736 = P15_34707; ({ const Value t64737[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t64738[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_34708, undefined, t64738, uint32_t(1)); })}; invoke(t64736, NM(488), SITE(39945), t64737, uint32_t(5)); }); });
(void)({ const Value t64739[] = {K2_34704, P15_34707, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_34711, Value(9.0)), made(SHAPE(619), {Value(0.8), Value(0.6)})}; call(G.panes4_3933, undefined, t64739, uint32_t(10)); });
(void)({ const Value t64740[] = {K2_34704, P15_34707, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_34711, Value(6.0))}; call(G.face4_4043, undefined, t64740, uint32_t(8)); });
(void)({ const Value t64741[] = {K2_34704, P15_34707, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t64742[] = {get(G.WORD_3923, NM(1769), SITE(39946)), ({ const Value t64743[] = {Value(3.0)}; call(r4_34712, undefined, t64743, uint32_t(1)); })}; call(G.pickOf3_3981, undefined, t64742, uint32_t(2)); }), ({ Value t64745 = G.BAND_3913; element(t64745, ({ const Value t64744[] = {add(s2_34711, Value(2.0)), Value(8.0)}; call(G.mod2_3980, undefined, t64744, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3932, undefined, t64741, uint32_t(9)); });
Value g_34713 = ({ const Value t64746 = c2_34710; ({ const Value t64747[] = {({ const Value t64748 = P15_34707; ({ const Value t64749[] = {Value((-9.0))}; invoke(t64748, NM(481), SITE(39947), t64749, uint32_t(1)); }); }), Value(0.0), ({ const Value t64750 = P15_34707; ({ const Value t64751[] = {Value(9.0)}; invoke(t64750, NM(481), SITE(39948), t64751, uint32_t(1)); }); }), Value(0.0)}; invoke(t64746, NM(301), SITE(39949), t64747, uint32_t(4)); }); }); Value ga_34714 = ({ const Value t64752 = L5_34709; ({ const Value t64753[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t64752, NM(193), SITE(39950), t64753, uint32_t(1)); }); }); Value hi_34715 = ({ const Value t64754 = K2_34704; ({ const Value t64755[] = {ga_34714, get(L5_34709, NM(506), SITE(39951)), Value(0.45)}; invoke(t64754, NM(480), SITE(39952), t64755, uint32_t(3)); }); });
(void)({ const Value t64756 = g_34713; ({ const Value t64757[] = {Value(0.0), ({ const Value t64758 = K2_34704; ({ const Value t64759[] = {({ const Value t64760 = K2_34704; ({ const Value t64761[] = {ga_34714, G.BLACK21_3909, Value(0.3)}; invoke(t64760, NM(480), SITE(39953), t64761, uint32_t(3)); }); })}; invoke(t64758, NM(479), SITE(39954), t64759, uint32_t(1)); }); })}; invoke(t64756, NM(45), SITE(39955), t64757, uint32_t(2)); }); });
(void)({ const Value t64762 = g_34713; ({ const Value t64763[] = {Value(0.36), ({ const Value t64764 = K2_34704; ({ const Value t64765[] = {hi_34715}; invoke(t64764, NM(479), SITE(39956), t64765, uint32_t(1)); }); })}; invoke(t64762, NM(45), SITE(39957), t64763, uint32_t(2)); }); });
(void)({ const Value t64766 = g_34713; ({ const Value t64767[] = {Value(1.0), ({ const Value t64768 = K2_34704; ({ const Value t64769[] = {({ const Value t64770 = K2_34704; ({ const Value t64771[] = {ga_34714, G.BLACK21_3909, Value(0.34)}; invoke(t64770, NM(480), SITE(39958), t64771, uint32_t(3)); }); })}; invoke(t64768, NM(479), SITE(39959), t64769, uint32_t(1)); }); })}; invoke(t64766, NM(45), SITE(39960), t64767, uint32_t(2)); }); });
(void)({ const Value t64772 = P15_34707; ({ const Value t64773[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_34713}; invoke(t64772, NM(488), SITE(39961), t64773, uint32_t(5)); }); });
{ double e_34719 = 1.0;
for (; (e_34719 < 9.0); (e_34719 = (e_34719 + 1.0))) {
(void)({ const Value t64775 = P15_34707; ({ const Value t64776[] = {Value((-9.0)), Value((e_34719 * 3.0)), Value(18.0), Value(0.3), ({ const Value t64777[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_34708, undefined, t64777, uint32_t(1)); }), Value(false)}; invoke(t64775, NM(488), SITE(39962), t64776, uint32_t(6)); }); });
} }
if (less(({ const Value t64778[] = {K2_34704}; call(G.eve3_3926, undefined, t64778, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_34720 = 0.0;
for (; (e_34720 < 8.0); (e_34720 = (e_34720 + 1.0))) {
if (((e_34720 < 3.0) || less(({ const Value t64780[] = {Value((30.0 + e_34720))}; call(r4_34712, undefined, t64780, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t64781 = P15_34707; ({ const Value t64782[] = {Value((-9.0)), Value(((e_34720 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t64783 = K2_34704; ({ const Value t64784[] = {({ const Value t64785 = K2_34704; ({ const Value t64786[] = {G.WARM25_3907, G.COOL5_3908, ({ const Value t64787[] = {Value((40.0 + e_34720))}; call(r4_34712, undefined, t64787, uint32_t(1)); })}; invoke(t64785, NM(480), SITE(39963), t64786, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t64788[] = {K2_34704}; call(G.eve3_3926, undefined, t64788, uint32_t(1)); }))))}; invoke(t64783, NM(479), SITE(39964), t64784, uint32_t(2)); }); }), Value(false)}; invoke(t64781, NM(488), SITE(39965), t64782, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t64789[] = {K2_34704, P15_34707, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t64791 = listed({TX(2481), TX(2482), TX(2483)}); element(t64791, ({ const Value t64790[] = {s2_34711, Value(3.0)}; call(G.mod2_3980, undefined, t64790, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate5_3932, undefined, t64789, uint32_t(9)); });
(void)({ const Value t64792 = P15_34707; ({ const Value t64793[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t64794 = K2_34704; ({ const Value t64795[] = {({ const Value t64796 = K2_34704; ({ const Value t64797[] = {({ const Value t64798 = L5_34709; ({ const Value t64799[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t64798, NM(193), SITE(39966), t64799, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t64800[] = {K2_34704}; call(G.eve3_3926, undefined, t64800, uint32_t(1)); })))))}; invoke(t64796, NM(480), SITE(39967), t64797, uint32_t(3)); }); })}; invoke(t64794, NM(479), SITE(39968), t64795, uint32_t(1)); }); })}; invoke(t64792, NM(488), SITE(39969), t64793, uint32_t(5)); }); });
(void)({ const Value t64801 = P15_34707; ({ const Value t64802[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t64803[] = {K2_34704, ({ Value t64805 = G.BAND_3913; element(t64805, ({ const Value t64804[] = {s2_34711, Value(8.0)}; call(G.mod2_3980, undefined, t64804, uint32_t(2)); })); }), Value(0.8)}; call(G.lit6_3928, undefined, t64803, uint32_t(3)); })}; invoke(t64801, NM(488), SITE(39970), t64802, uint32_t(5)); }); });
(void)({ const Value t64806 = P15_34707; ({ const Value t64807[] = {({ const Value t64808[] = {get(G.WORD_3923, NM(1083), SITE(39971)), ({ const Value t64809[] = {Value(4.0)}; call(r4_34712, undefined, t64809, uint32_t(1)); })}; call(G.pickOf3_3981, undefined, t64808, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t64810 = K2_34704; ({ const Value t64811[] = {G.WHITE25_3906, Value(0.95)}; invoke(t64810, NM(479), SITE(39972), t64811, uint32_t(2)); }); })}; invoke(t64806, NM(39), SITE(39973), t64807, uint32_t(5)); }); });
(void)({ const Value t64812 = P15_34707; ({ const Value t64813[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t64814[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_34708, undefined, t64814, uint32_t(1)); })}; invoke(t64812, NM(488), SITE(39974), t64813, uint32_t(5)); }); });
(void)({ const Value t64815 = P15_34707; ({ const Value t64816[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t64817 = K2_34704; ({ const Value t64818[] = {({ const Value t64819 = K2_34704; ({ const Value t64820[] = {({ const Value t64821 = L5_34709; ({ const Value t64822[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t64821, NM(193), SITE(39975), t64822, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t64823[] = {K2_34704}; call(G.eve3_3926, undefined, t64823, uint32_t(1)); })))))}; invoke(t64819, NM(480), SITE(39976), t64820, uint32_t(3)); }); })}; invoke(t64817, NM(479), SITE(39977), t64818, uint32_t(1)); }); })}; invoke(t64815, NM(488), SITE(39978), t64816, uint32_t(5)); }); });
double y_34716 = (-1.05);
(void)({ const Value t64824 = P15_34707; ({ const Value t64825[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t64826[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_34708, undefined, t64826, uint32_t(1)); }), Value(false)}; invoke(t64824, NM(487), SITE(39979), t64825, uint32_t(3)); }); });
{ double e_34721 = 0.0;
for (; (e_34721 < 11.0); (e_34721 = (e_34721 + 1.0))) {
{
double x_34722 = ((-8.2) + (e_34721 * 1.62));
(void)({ const Value t64828 = P15_34707; ({ const Value t64829[] = {listed({listed({Value(x_34722), Value((-0.16))}), listed({Value((x_34722 + 0.8)), Value((-0.16))}), listed({Value(((x_34722 + 0.8) + ((x_34722 + 0.8) * 0.12))), Value(y_34716)}), listed({Value((x_34722 + (x_34722 * 0.12))), Value(y_34716)})}), ({ const Value t64830[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_34708, undefined, t64830, uint32_t(1)); }), Value(false)}; invoke(t64828, NM(487), SITE(39980), t64829, uint32_t(3)); }); });
}
} }
double walk6_34717 = Jmod(num(({ double t64832 = (num(get(K2_34704, NM(507), SITE(39981))) * 0.036); add(Value(t64832), ({ const Value t64831[] = {Value(5.0)}; call(r4_34712, undefined, t64831, uint32_t(1)); })); })), 1.0);
(void)({ const Value t64833[] = {K2_34704, Value((num(get(i_34705, NM(103), SITE(39982))) - 13.0)), Value((num(get(i_34705, NM(522), SITE(39983))) - 0.6)), Value(6.0), s2_34711, Value(7.0)}; call(G.crowd3_4036, undefined, t64833, uint32_t(6)); });
(void)({ const Value t64834[] = {K2_34704, add(get(i_34705, NM(103), SITE(39984)), Value(13.0)), Value((num(get(i_34705, NM(522), SITE(39985))) - 0.6)), Value(6.0), add(s2_34711, Value(1.0)), Value(7.0)}; call(G.crowd3_4036, undefined, t64834, uint32_t(6)); });
{ double e_34723 = 0.0;
for (; (e_34723 < 9.0); (e_34723 = (e_34723 + 1.0))) {
{
double d_34724 = (truthy(double(i32(e_34723) & i32(1.0))) ? 1.0 : (-1.0)); double u_34725 = (((walk6_34717 * 34.0) - 4.0) - (2.4 * num(({ const Value t64836[] = {s2_34711, Value(e_34723), Value(8.0)}; call(G.hash_268, undefined, t64836, uint32_t(3)); })))); Value a2_34726 = ({ const Value t64837[] = {Value(u_34725), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3976, undefined, t64837, uint32_t(4)); });
if (less(a2_34726, Value(0.02), 1)) {
{
Value g0_34727 = get(c2_34710, NM(30), SITE(39986));
(void)({ const double t64838 = (num(g0_34727) * num(a2_34726)); set(c2_34710, NM(30), Value(t64838), SITE(39987)); t64838; });
(void)({ const Value t64839 = K2_34704; ({ const Value t64840[] = {add(get(i_34705, NM(103), SITE(39988)), Value((d_34724 * (u_34725 - 13.0)))), Value(({ double t64841 = (num(get(i_34705, NM(522), SITE(39989))) - 0.3); (t64841 - (0.5 * Jmod(e_34723, 3.0))); })), ({ Obj* t64842 = object(4); copyInto(t64842, ({ const Value t64843 = K2_34704; ({ const Value t64844[] = {Value(({ double t64845 = (num(s2_34711) * 3.0); (t64845 + e_34723); }))}; invoke(t64843, NM(578), SITE(39990), t64844, uint32_t(1)); }); })); t64842->put(NM(370), Value(d_34724)); t64842->put(NM(784), Value(((u_34725 / 0.72) * M_PI))); t64842->put(NM(84), ((Jmod(e_34723, 4.0) == 1.0) ? TX(510) : ({ 0.0; undefined; }))); Value{t64842}; })}; invoke(t64839, NM(579), SITE(39991), t64840, uint32_t(3)); }); });
(void)({ const Value t64846 = g0_34727; set(c2_34710, NM(30), t64846, SITE(39992)); t64846; });
}
}
}
} }
(void)f3965(K2_34704, P15_34707, (-10.6), 0.0, s2_34711);
(void)f3965(K2_34704, P15_34707, 10.6, 1.0, s2_34711);
return undefined;
}
Value w3964(const Call& c) { (void)c;  return Value(f3964(c[0], c[1], c[2])); }
// gamehall 124879
Value f3985(Value K2_34891, Value i_34892, Value T6_34893) { Globals& G = *now_; 
Value P15_34894 = ({ const Value t65320[] = {K2_34891, T6_34893}; call(G.at10_4034, undefined, t65320, uint32_t(2)); }); const Value t65321 = K2_34891; needObject(t65321); Value L5_34895 = get(t65321, NM(207), SITE(40191)); Value f3_34896 = ({ const Value t65322[] = {K2_34891}; call(G.near6_3193, undefined, t65322, uint32_t(1)); }); Value s2_34897 = get(i_34892, NM(516), SITE(40192)); Value q2_34898 = ({ Value t65324 = G.BAND_3913; element(t65324, ({ const Value t65323[] = {s2_34897, Value(7.0)}; call(G.mod2_3980, undefined, t65323, uint32_t(2)); })); }); Value q22_34899 = ({ Value t65326 = G.BAND_3913; element(t65326, ({ const Value t65325[] = {add(s2_34897, Value(3.0)), Value(7.0)}; call(G.mod2_3980, undefined, t65325, uint32_t(2)); })); });
(void)({ const Value t65327 = P15_34894; ({ const Value t65328[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t65329[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_34896, undefined, t65329, uint32_t(1)); })}; invoke(t65327, NM(488), SITE(40193), t65328, uint32_t(5)); }); });
(void)({ const Value t65330 = P15_34894; ({ const Value t65331[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t65332[] = {K2_34891, q2_34898, Value(0.9)}; call(G.lit6_3928, undefined, t65332, uint32_t(3)); })}; invoke(t65330, NM(488), SITE(40194), t65331, uint32_t(5)); }); });
(void)({ const Value t65333 = P15_34894; ({ const Value t65334[] = {TX(2524), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t65335 = K2_34891; ({ const Value t65336[] = {G.WHITE25_3906, Value(0.97)}; invoke(t65335, NM(479), SITE(40195), t65336, uint32_t(2)); }); })}; invoke(t65333, NM(39), SITE(40196), t65334, uint32_t(5)); }); });
(void)({ const Value t65337 = P15_34894; ({ const Value t65338[] = {({ Value t65340 = listed({TX(2483), TX(2525), TX(2526)}); element(t65340, ({ const Value t65339[] = {s2_34897, Value(3.0)}; call(G.mod2_3980, undefined, t65339, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t65341 = K2_34891; ({ const Value t65342[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t65341, NM(479), SITE(40197), t65342, uint32_t(2)); }); })}; invoke(t65337, NM(39), SITE(40198), t65338, uint32_t(5)); }); });
(void)({ const Value t65343 = P15_34894; ({ const Value t65344[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t65345 = K2_34891; ({ const Value t65346[] = {({ const Value t65347 = K2_34891; ({ const Value t65348[] = {({ const Value t65349 = L5_34895; ({ const Value t65350[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t65349, NM(193), SITE(40199), t65350, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t65351[] = {K2_34891}; call(G.eve3_3926, undefined, t65351, uint32_t(1)); })))))}; invoke(t65347, NM(480), SITE(40200), t65348, uint32_t(3)); }); })}; invoke(t65345, NM(479), SITE(40201), t65346, uint32_t(1)); }); })}; invoke(t65343, NM(488), SITE(40202), t65344, uint32_t(5)); }); });
(void)({ const Value t65352 = P15_34894; ({ const Value t65353[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t65354[] = {K2_34891, q22_34899, Value(0.7)}; call(G.lit6_3928, undefined, t65354, uint32_t(3)); })}; invoke(t65352, NM(488), SITE(40203), t65353, uint32_t(5)); }); });
Value l_34900 = Value(array());
{ double e_34902 = 0.0;
for (; (e_34902 <= 26.0); (e_34902 = (e_34902 + 1.0))) {
(void)({ const Value t65356 = l_34900; ({ const Value t65357[] = {listed({Value(((-19.0) + ((e_34902 * 38.0) / 26.0))), Value(11.2)})}; invoke(t65356, NM(2), SITE(40204), t65357, uint32_t(1)); }); });
} }
(void)({ const Value t65358[] = {K2_34891, P15_34894, l_34900, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t65359[] = {K2_34891}; call(G.eve3_3926, undefined, t65359, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3256, undefined, t65358, uint32_t(6)); });
Value l2_34901 = Value(array());
{ double e_34903 = 0.0;
for (; (e_34903 <= 14.0); (e_34903 = (e_34903 + 1.0))) {
(void)({ const Value t65361 = l2_34901; ({ const Value t65362[] = {listed({Value(((-8.0) + ((e_34903 * 16.0) / 14.0))), Value(7.0)})}; invoke(t65361, NM(2), SITE(40205), t65362, uint32_t(1)); }); });
} }
(void)({ const Value t65363[] = {K2_34891, P15_34894, l2_34901, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t65364[] = {K2_34891}; call(G.eve3_3926, undefined, t65364, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3256, undefined, t65363, uint32_t(6)); });
(void)({ const Value t65365[] = {K2_34891, P15_34894, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_34898}; call(G.pole2_4040, undefined, t65365, uint32_t(8)); });
(void)({ const Value t65366[] = {K2_34891, P15_34894, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(304), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(647), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate5_3932, undefined, t65366, uint32_t(9)); });
(void)({ const Value t65367[] = {K2_34891, P15_34894, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2527), q22_34899}; call(G.plate5_3932, undefined, t65367, uint32_t(8)); });
{ double e_34904 = 0.0;
for (; (e_34904 < 5.0); (e_34904 = (e_34904 + 1.0))) {
if (less(({ const Value t65369 = T6_34893; ({ const Value t65370[] = {Value((10.0 + e_34904))}; invoke(t65369, NM(61), SITE(40206), t65370, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t65371[] = {K2_34891, Value(({ double t65372 = (num(get(i_34892, NM(103), SITE(40207))) - 15.0); (t65372 + (e_34904 * 6.4)); })), Value((num(get(i_34892, NM(522), SITE(40208))) - 4.0)), ({ Value t65374 = listed({TX(2438), TX(2439), TX(139), TX(2441), TX(137)}); element(t65374, ({ const Value t65373[] = {add(s2_34897, Value((e_34904 * 3.0))), Value(5.0)}; call(G.mod2_3980, undefined, t65373, uint32_t(2)); })); }), Value((truthy(double(i32(e_34904) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_34897, Value(e_34904))}; call(G.park3_4037, undefined, t65371, uint32_t(6)); });
}
} }
return undefined;
}
Value w3985(const Call& c) { (void)c;  return Value(f3985(c[0], c[1], c[2])); }
// marks2 129704
Value f4092(Value w_35838, Value land2_35839, Value a2_35840, Value b_35841, Value fine2_35842) { Globals& G = *now_; 
Value l_35843 = Value(array());
for (Walk t67342((truthy(get(w_35838, NM(457), SITE(41299))) ? G.NONE5_4200 : ({ const Value t67343 = w_35838; ({ const Value t67344[] = {Value((num(a2_35840) - 180.0)), add(b_35841, Value(180.0)), TX(592)}; invoke(t67343, NM(100), SITE(41298), t67344, uint32_t(3)); }); }))); t67342.next();) { Value q2_35844 = t67342.now();
{
for (Walk t67345(listed({listed({get(q2_35844, NM(103), SITE(41300)), Value(1.0)}), listed({get(q2_35844, NM(101), SITE(41301)), Value((-1.0))})})); t67345.next();) { const Value t67346 = listOf(t67345.now()); Value m3_35845 = element(t67346, 0.0); Value dir_35846 = element(t67346, 1.0);
for (Walk t67347(row({-14.0, -8.0, -3.5, -0.01, 0.01, 1.99, 2.01, 7.0, 15.0, 25.0})); t67347.next();) { Value e_35847 = t67347.now();
(void)({ const Value t67348 = l_35843; ({ const Value t67349[] = {add(m3_35845, Value((num(dir_35846) * num(e_35847))))}; invoke(t67348, NM(2), SITE(41302), t67349, uint32_t(1)); }); });
}
}
if ((!truthy(get(q2_35844, NM(137), SITE(41303))) && less(get(q2_35844, NM(693), SITE(41304)), Value(4.0), 1))) {
(void)({ const Value t67350 = l_35843; ({ Arr* t67351 = array(1); spread(t67351, ({ const Value t67352 = f4219(land2_35839, q2_35844); ({ const Value t67353[] = {Value(function(w4093, "", 2, {fine2_35842}, 2))}; invoke(t67352, NM(70), SITE(41305), t67353, uint32_t(1)); }); })); const Value t67351r = invoke(t67350, NM(2), SITE(41306), t67351->a, uint32_t(t67351->n)); keep(t67351); t67351r; }); });
}
}
}
return l_35843;
}
// function 130423
Value w4230(const Call& c) { Globals& G = *now_; (void)c;   const double key7_36625 = num(c.fn->held_()[0]); Box* m3_36649 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_36626 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_36651 = c[0]; 
return ({ const Value t68689[] = {Value(key7_36625), ({ Value t68690 = add(Value(1850.0), e_36651); add(t68690, Value((50.0 * num(m3_36649->v)))); }), i_36626->v}; call(G.hash_268, undefined, t68689, uint32_t(3)); });
}
// function 134889
Value w4472(const Call& c) { (void)c;   const Value h4_38633 = c.fn->held_()[0]; const Value j_38636 = c.fn->held_()[1];  Value e_38639 = restArgs(c, 0); 
return ({ Arr* t71948 = array(3); t71948->push(j_38636); t71948->push(Value(7.0)); spread(t71948, e_38639); const Value t71948r = call(h4_38633, undefined, t71948->a, uint32_t(t71948->n)); keep(t71948); t71948r; });
}
// tape2 135017
Value f4489(double x_38757, double w_38758, double n3_38759, Value L5_38528, Value R6_38529, Value out10_38527) { 
{ double i_38760 = 0.0;
for (; (i_38760 < 24.0); (i_38760 = (i_38760 + 1.0))) {
{ double j_38761 = 0.0;
for (; (j_38761 < n3_38759); (j_38761 = (j_38761 + 1.0))) {
{
Value o_38762 = add(L5_38528, Value((({ double t72067 = (num(R6_38529) - num(L5_38528)); (t72067 * i_38760); }) / 24.0))); Value e_38763 = add(L5_38528, Value((({ double t72068 = (num(R6_38529) - num(L5_38528)); (t72068 * (i_38760 + 1.0)); }) / 24.0))); double u_38764 = (x_38757 + (j_38761 * w_38758));
(void)({ const Value t72069 = out10_38527; ({ const Value t72070[] = {made(SHAPE(682), {listed({listed({Value(u_38764), o_38762}), listed({Value((u_38764 + w_38758)), o_38762}), listed({Value((u_38764 + w_38758)), e_38763}), listed({Value(u_38764), e_38763})}), (truthy(double(i32(({ double t72071 = i_38760; (t72071 + j_38761); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t72069, NM(2), SITE(44249), t72070, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// side8 135134
Value f4508(Value lo_38855, Value hi_38856, Value p_38848) { 
Value out10_38857 = Value(array());
{ double i_38858 = 0.0;
for (; ({ double t72258 = i_38858; less(Value(t72258), lengthOf(p_38848, SITE(44351)), 0); }); (i_38858 = (i_38858 + 1.0))) {
{
Value q2_38859 = element(p_38848, i_38858); Value r4_38860 = element(p_38848, ({ double t72259 = (i_38858 + 1.0); Jmod(t72259, num(lengthOf(p_38848, SITE(44352)))); })); bool a2_38861 = (less(element(q2_38859, 1.0), lo_38855, 3) && less(element(q2_38859, 1.0), hi_38856, 2)); Value cross6_38862 = ({ const Value t72262 = ({ const Value t72260 = listed({lo_38855, hi_38856}); ({ const Value t72261[] = {Value(function(w4509, "", 1, {q2_38859, r4_38860}, 2))}; invoke(t72260, NM(70), SITE(44353), t72261, uint32_t(1)); }); }); ({ const Value t72263[] = {Value(function(w4510, "", 2, {r4_38860, q2_38859}, 2))}; invoke(t72262, NM(78), SITE(44354), t72263, uint32_t(1)); }); });
if (a2_38861) {
(void)({ const Value t72264 = out10_38857; ({ const Value t72265[] = {q2_38859}; invoke(t72264, NM(2), SITE(44355), t72265, uint32_t(1)); }); });
}
for (Walk t72266(cross6_38862); t72266.next();) { Value v_38866 = t72266.now();
(void)({ const Value t72267 = out10_38857; ({ const Value t72268[] = {listed({({ Value t72273 = element(q2_38859, 0.0); add(t72273, Value(({ double t72272 = ({ double t72270 = ({ Value t72269 = element(r4_38860, 0.0); (num(t72269) - num(element(q2_38859, 0.0))); }); (t72270 * (num(v_38866) - num(element(q2_38859, 1.0)))); }); (t72272 / ({ Value t72271 = element(r4_38860, 1.0); (num(t72271) - num(element(q2_38859, 1.0))); })); }))); }), v_38866})}; invoke(t72267, NM(2), SITE(44356), t72268, uint32_t(1)); }); });
}
}
} }
return out10_38857;
}
// parkedAt 135798
Value f4568(Value w_39488, Value i_39489) { Globals& G = *now_; 
Value l_39490 = ({ const Value t73145 = G.kept12_4469; ({ const Value t73146[] = {i_39489}; invoke(t73145, NM(75), SITE(44744), t73146, uint32_t(1)); }); });
if (truthy(l_39490)) {
return l_39490;
}
(void)({ const Value t73147 = G.kept12_4469; ({ const Value t73148[] = {i_39489, (l_39490 = Value(array()))}; invoke(t73147, NM(76), SITE(44745), t73148, uint32_t(2)); }); });
if (!equal(get(i_39489, NM(83), SITE(44746)), TX(54))) {
return l_39490;
}
Value land2_39491 = get(get(w_39488, NM(104), SITE(44747)), NM(843), SITE(44748)); Value kinds4_39492 = ({ const Value t73157 = ({ const Value t73156 = ({ const Value t73155 = ({ const Value t73154 = ({ Value t73150; t73150 = ({ const Value t73151 = get(w_39488, NM(104), SITE(44749)); const Value t73152 = get(t73151, NM(601), SITE(44750)); if (t73152.none()) goto L73149; ({ const Value t73153[] = {w_39488, get(i_39489, NM(103), SITE(44751))}; call(t73152, t73151, t73153, uint32_t(2)); }); }); L73149: t73150; }); !truthy(t73154) ? t73154 : get(land2_39491, NM(1863), SITE(44752)); }); truthy(t73155) ? t73155 : get(land2_39491, NM(1524), SITE(44753)); }); truthy(t73156) ? t73156 : listed({listed({TX(138), Value(2.0)}), listed({TX(137), Value(2.0)}), listed({TX(187), Value(2.0)}), listed({TX(139), Value(1.4)}), listed({TX(186), Value(1.6)})}); }); ({ const Value t73158[] = {Value(function(w4569, "", 1, {}, 2))}; invoke(t73157, NM(70), SITE(44754), t73158, uint32_t(1)); }); });
double n3_39494 = 0.0; Value last4_39495 = TX(2);
for (Walk t73159(G.BAYS_4457); t73159.next();) { const Value t73160 = listOf(t73159.now()); Value b0_39498 = element(t73160, 0.0); Value b1_39499 = element(t73160, 1.0);
{ Value q2_39500 = b0_39498; double e_39501 = 0.0;
for (; ({ Value t73164 = ({ Value t73163 = q2_39500; add(t73163, Value(G.BAY3_4454)); }); less(t73164, add(b1_39499, Value(0.1)), 2); }); (void)(q2_39500 = ({ Value t73161 = q2_39500; add(t73161, Value(G.BAY3_4454)); })), (e_39501 = (e_39501 + 1.0))) {
{
if ((less(f4570(({ double t73165 = e_39501; (t73165 + (less(b0_39498, Value(0.0), 1) ? 40.0 : 0.0)); }), w_39488, i_39489), Value(0.3), 1) || (n3_39494 > 5.0))) {
continue;
}
Value k_39502 = element(({ const Value t73166[] = {kinds4_39492, f4570(({ double t73167 = (100.0 + e_39501); (t73167 + (n3_39494 * 7.0)); }), w_39488, i_39489)}; call(G.pick2_1696, undefined, t73166, uint32_t(2)); }), 0.0); Value paint4_39503 = ({ Value t73170 = get(land2_39491, NM(193), SITE(44755)); element(t73170, double(i32(({ Value t73169 = f4570(({ double t73168 = (200.0 + e_39501); (t73168 + (n3_39494 * 5.0)); }), w_39488, i_39489); (num(t73169) * num(lengthOf(get(land2_39491, NM(193), SITE(44756)), SITE(44757)))); })) | i32(0.0))); });
if (({ Value t73171 = add(k_39502, paint4_39503); equal(t73171, last4_39495); })) {
continue;
}
(void)(last4_39495 = add(k_39502, paint4_39503));
(n3_39494 = (n3_39494 + 1.0));
(void)({ const Value t73172 = l_39490; ({ const Value t73173[] = {made(SHAPE(701), {k_39502, TX(2), Value(1.0), ({ Value t73175 = ({ Value t73174 = get(i_39489, NM(103), SITE(44758)); add(t73174, q2_39500); }); add(t73175, Value((G.BAY3_4454 / 2.0))); }), Value(21.7), Value((less(f4570((300.0 + n3_39494), w_39488, i_39489), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_39503, TX(2611), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_39494))})}; invoke(t73172, NM(2), SITE(44759), t73173, uint32_t(1)); }); });
}
} }
}
return l_39490;
}
// function 137885
Value w4610(const Call& c) { (void)c;     Value q2_39706 = c[0]; 
return get(q2_39706, NM(4), SITE(45644));
}
// box11 138214
Value f4694(Value l_40130) { 
return ({ const Value t74507 = l_40130; ({ const Value t74508[] = {Value(function(w4695, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t74507, NM(132), SITE(46115), t74508, uint32_t(2)); }); });
}
// function 138294
Value w4711(const Call& c) { (void)c;     Value s2_40192 = c[0]; 
return ({ Value t74565 = get(s2_40192, NM(129), SITE(46201)); add(t74565, get(s2_40192, NM(1084), SITE(46202))); });
}
// H7 138589
Value f4749(Value x_40464, double b_40465, Value ground8_40441, Value off3_40440, Value sg_40444, Value M7_40445, Value cols3_40446, Value sc_40436, Value out10_40438) { 
Value p_40466 = f4747(x_40464, cols3_40446, sc_40436, M7_40445, sg_40444, out10_40438);
return ({ const Value t74951[] = {p_40466, ({ Value t74953 = ({ const Value t74952[] = {p_40466}; call(off3_40440, undefined, t74952, uint32_t(1)); }); add(t74953, Value((num(sg_40444) * b_40465))); }), Value((num(M7_40445) - (num(sg_40444) * num(x_40464))))}; call(ground8_40441, undefined, t74951, uint32_t(3)); });
}
// Y 140578
double f4923(Value h4_41626, double u_41619) { Globals& G = *now_; 
return ({ double t77150 = (G.H5_4662 - 4.0); (t77150 - (num(h4_41626) * u_41619)); });
}
// find2 144113
Value f5009(Value y_42152, double dir_42153, Value from4_42131, Value len3_42130, Value corner5_42135, Value turn8_42139, Value W9_42127, double reach9_42138, Value X_42128) { Globals& G = *now_; 
Value z0_42154 = ((dir_42153 > 0.0) ? from4_42131 : len3_42130);
double q2_42155 = 0.0;
if (((!truthy(corner5_42135) || (dir_42153 < 0.0)) || !truthy(({ const Value t77768[] = {corner5_42135, y_42152}; call(G.round12_4759, undefined, t77768, uint32_t(2)); })))) {
{
Value l_42156 = element(turn8_42139, ((dir_42153 > 0.0) ? 0.0 : 1.0)); Value w_42157 = ({ const Value t77769[] = {y_42152}; call(W9_42127, undefined, t77769, uint32_t(1)); });
{ double i_42158 = (num(lengthOf(l_42156, SITE(48347))) - 1.0);
for (; (i_42158 >= 0.0); (i_42158 = (i_42158 - 1.0))) {
if (((num(w_42157) * num(element(l_42156, i_42158))) > 0.43)) {
return add(z0_42154, Value(((dir_42153 * (i_42158 + 1.0)) / 2.0)));
}
} }
return z0_42154;
}
}
{ double d_42159 = 0.0;
for (; (d_42159 < reach9_42138); (void)(d_42159 = (d_42159 + 0.5))) {
if ((std::fabs(({ Value t77774 = ({ const Value t77772[] = {y_42152, add(z0_42154, Value((dir_42153 * (d_42159 + 0.5))))}; call(X_42128, undefined, t77772, uint32_t(2)); }); (num(t77774) - num(({ const Value t77773[] = {y_42152, add(z0_42154, Value((dir_42153 * d_42159)))}; call(X_42128, undefined, t77773, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_42155 = (d_42159 + 0.5));
}
} }
return add(z0_42154, Value((dir_42153 * q2_42155)));
}
// function 144124
Value w5012(const Call& c) { (void)c;   const Value from4_42131 = c.fn->held_()[0]; const Value len3_42130 = c.fn->held_()[1]; const Value corner5_42135 = c.fn->held_()[2]; const Value turn8_42139 = c.fn->held_()[3]; const Value W9_42127 = c.fn->held_()[4]; const double reach9_42138 = num(c.fn->held_()[5]); const Value X_42128 = c.fn->held_()[6];  Value y_42163 = c[0]; 
return f5009(y_42163, (-1.0), from4_42131, len3_42130, corner5_42135, turn8_42139, W9_42127, reach9_42138, X_42128);
}
// tone 144351
Value w5058(const Call& c) { (void)c;     Value q2_42433 = c[0]; 
return q2_42433;
}
// plain10 144435
Value f5080(double w_42508, double h4_42509, double belt2_42510, Value box11_42511) { 
double W9_42512 = (w_42508 / 2.0); Value sec7_42513 = (truthy(box11_42511) ? listed({listed({Value((W9_42512 * 0.8)), Value(26.0)}), listed({Value((W9_42512 * 0.97)), Value(34.0)}), listed({Value(W9_42512), Value(60.0)}), listed({Value(W9_42512), Value((h4_42509 * 0.93))}), listed({Value((W9_42512 * 0.97)), Value((h4_42509 * 0.98))}), listed({Value((W9_42512 * 0.8)), Value(h4_42509)}), listed({Value(0.0), Value(h4_42509)})}) : listed({listed({Value((W9_42512 * 0.78)), Value(16.0)}), listed({Value((W9_42512 * 0.92)), Value(22.0)}), listed({Value(W9_42512), Value(45.0)}), listed({Value((W9_42512 * 0.99)), Value((belt2_42510 * 0.85))}), listed({Value((W9_42512 * 0.93)), Value(belt2_42510)}), listed({Value((W9_42512 * 0.74)), Value((h4_42509 * 0.93))}), listed({Value((W9_42512 * 0.6)), Value((h4_42509 * 0.985))}), listed({Value((W9_42512 * 0.3)), Value(h4_42509)}), listed({Value(0.0), Value(h4_42509)})}));
Value glass3_42515 = glue({TX(89), Value(((-W9_42512) * 0.68)), TX(1), Value((belt2_42510 + 2.0)), TX(69), Value(((-W9_42512) * 0.56)), TX(1), Value((h4_42509 * 0.93)), TX(69), Value((W9_42512 * 0.56)), TX(1), Value((h4_42509 * 0.93)), TX(69), Value((W9_42512 * 0.68)), TX(1), Value((belt2_42510 + 2.0)), TX(91)}); double low9_42516 = Jmin(belt2_42510, 100.0);
return made(SHAPE(760), {Value(w_42508), Value(h4_42509), Value(belt2_42510), sec7_42513, (truthy(box11_42511) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w5086, "rear", 1, {box11_42511, glass3_42515, Value(h4_42509), Value(W9_42512), Value(low9_42516), sec7_42513}, 0)), Value(function(w5087, "front", 1, {box11_42511, Value(W9_42512), Value(h4_42509), glass3_42515, Value(low9_42516), sec7_42513}, 0))});
}
// topH 144673
Value w5110(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_42677 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_42678 = num(c.fn->held_()[1]); const double zH_42564 = num(c.fn->held_()[2]); const Value Ol_42549 = c.fn->held_()[3]; Box* a2_42679 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_42705 = c[0]; 
double v_42706 = (num(z_42705) - num(z0_42677->v));
if (((v_42706 >= n3_42678) || less(z_42705, Value((zH_42564 - 6.0)), 0))) {
return null;
}
if ((v_42706 <= 0.0)) {
return ({ const Value t79337 = Ol_42549; ({ const Value t79338[] = {z_42705}; invoke(t79337, NM(285), SITE(49283), t79338, uint32_t(1)); }); });
}
double i_42707 = std::floor(v_42706);
return ({ const Value t79339[] = {element(a2_42679->v, i_42707), element(a2_42679->v, (i_42707 + 1.0)), Value((v_42706 - i_42707))}; call(G.mix3_265, undefined, t79339, uint32_t(3)); });
}
// lid7 144682
Value f5112(double z_42719, Value E2_42526, Value Ol_42549, Value len3_42541) { Globals& G = *now_; 
return (truthy(({ const Value t79344 = get(E2_42526, NM(1253), SITE(49287)); !truthy(t79344) ? t79344 : Value(less(Value(z_42719), element(({ const Value t79342 = get(E2_42526, NM(1253), SITE(49288)); ({ const Value t79343[] = {Value((-1.0))}; invoke(t79342, NM(81), SITE(49289), t79343, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t79341[] = {get(E2_42526, NM(1253), SITE(49286)), Value(z_42719)}; call(G.line6_4763, undefined, t79341, uint32_t(2)); }) : f5101(Value(z_42719), Ol_42549, len3_42541));
}
// card5 144716
Value f5118(Value z_42757, double r4_42758, double dir_42759, double X_42753, double Y_42754, Value put7_42583, Value V5_42582, Value len3_42541, double tw_42545, double kE_42547, double S44_42535, double sideY_42544, double th2_42546, double TT_42537) { 
Value a2_42760 = listed({Value((-X_42753)), Value(0.0), z_42757}); Value b_42761 = listed({Value(X_42753), Value(0.0), z_42757}); Value d_42762 = listed({Value(X_42753), Value(Y_42754), z_42757}); Value e_42763 = listed({Value((-X_42753)), Value(Y_42754), z_42757}); double m3_42764 = (truthy(r4_42758) ? 2.0 : 1.0); Value n3_42766 = listed({Value(0.0), Value(0.0), Value(((dir_42759 > 0.0) ? (-1.0) : 1.0))});
for (Walk t79353(listed({a2_42760, b_42761, d_42762, a2_42760, d_42762, e_42763})); t79353.next();) { Value p_42768 = t79353.now();
(void)f5117(p_42768, f5119(p_42768, dir_42759, r4_42758, tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537), Value(6.0), Value(m3_42764), n3_42766, V5_42582, len3_42541);
}
return undefined;
}
// function 144756
Value w5127(const Call& c) { (void)c;     Value p_42839 = c[0]; Value q2_42840 = c[1]; 
return Value((num(p_42839) - num(q2_42840)));
}
// on14 144952
Value f5182(Value z_43035, double x_43036, Value n3_42799, Value m3_42800, double M7_42793, Value ring7_42797) { Globals& G = *now_; 
double i_43037 = 0.0;
while ((({ double t79687 = i_43037; (t79687 < (num(n3_42799) - 2.0)); }) && less(f5151(Value((i_43037 + 1.0)), ring7_42797), z_43035, 0))) {
(i_43037 = (i_43037 + 1.0));
}
Value u_43038 = ({ const Value t79688[] = {Value(({ double t79690 = (num(z_43035) - num(f5151(Value(i_43037), ring7_42797))); (t79690 / ({ Value t79689 = f5151(Value((i_43037 + 1.0)), ring7_42797); (num(t79689) - num(f5151(Value(i_43037), ring7_42797))); })); }))}; call(G.clamp4_264, undefined, t79688, uint32_t(1)); });
return add(({ const Value t79691[] = {f5183(element(ring7_42797, i_43037), m3_42800, M7_42793, x_43036), f5183(element(ring7_42797, (i_43037 + 1.0)), m3_42800, M7_42793, x_43036), u_43038}; call(G.mix3_265, undefined, t79691, uint32_t(3)); }), Value(0.5));
}
// function 145129
Value w5214(const Call& c) { (void)c;   const Value roof6_42787 = c.fn->held_()[0]; const double H7_43281 = num(c.fn->held_()[1]); Box* run9_43282 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top3_43268 = c.fn->held_()[3]; const double dz_43272 = num(c.fn->held_()[4]); Box* best2_43283 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end2_43284 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_43291 = c[0]; Value i_43292 = c[1]; 
(void)(run9_43282->v = (truthy(({ const Value t79795 = ({ const Value t79794 = t_43291; !truthy(t79794) ? t79794 : Value(less(t_43291, add(roof6_42787, Value(((H7_43281 - num(roof6_42787)) * 0.55))), 1)); }); !truthy(t79795) ? t79795 : Value((!truthy(run9_43282->v) || (std::fabs((num(t_43291) - num(element(top3_43268, (num(i_43292) - 1.0))))) < 9.0))); })) ? add(run9_43282->v, Value(dz_43272)) : Value(0.0)));
if (({ Value t79796 = run9_43282->v; less(t79796, best2_43283->v, 1); })) {
{
(void)(best2_43283->v = run9_43282->v);
(void)(end2_43284->v = i_43292);
}
}
return undefined;
}
// four4 145167
Value f5218(Value q2_43335, Value k_43336, Value n4_43337, Value uv_43338, double m4_43339, Value out__42818, Value put7_42583, Value shine5_42816, Value V5_42582, Value len3_42541) { if (missing(m4_43339)) m4_43339 = 0.0; 
for (Walk t79815((truthy(({ const Value t79816[] = {element(q2_43335, 0.0), element(q2_43335, 1.0), element(q2_43335, 2.0), n4_43337}; call(out__42818, undefined, t79816, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79815.next();) { Value i_43340 = t79815.now();
(void)({ Value t79818 = element(q2_43335, i_43340); Value t79819 = (truthy(uv_43338) ? ({ const Value t79817[] = {element(q2_43335, i_43340)}; call(uv_43338, undefined, t79817, uint32_t(1)); }) : (equal(k_43336, Value(5.0)) ? shine5_42816 : listed({Value(0.0), Value(0.0)}))); f5117(t79818, t79819, (equal(k_43336, Value(5.0)) ? Value(0.0) : k_43336), Value(m4_43339), n4_43337, V5_42582, len3_42541); });
}
return undefined;
}
// function 145269
Value w5251(const Call& c) { (void)c;     Value v_43521 = c[0]; 
return Value((-num(v_43521)));
}
// function 146519
Value w5303(const Call& c) { (void)c;     Value d_43742 = c[0]; 
return listed({add(get(d_43742, NM(103), SITE(49713)), Value(40.0)), Value((num(get(d_43742, NM(101), SITE(49714))) - 40.0))});
}
// function 156170
Value w5415(const Call& c) { (void)c;     Value e_44687 = c[0]; 
return Value((num(get(e_44687, NM(7), SITE(51172))) - 0.02));
}
// function 162313
Value w5464(const Call& c) { (void)c;   const Value was_45155 = c.fn->held_()[0];  Value q3_45161 = c[0]; 
return Value(({ Value t83126 = get(q3_45161, NM(22), SITE(51785)); !equal(t83126, ({ Value t83124; t83124 = ({ const Value t83125 = was_45155; if (t83125.none()) goto L83123; get(t83125, NM(22), SITE(51786)); }); L83123: t83124; })); }));
}
// at19 165296
Value f5506(Value s2_45390, Value c2_45372, double n3_45374, Value L5_45373) { Globals& G = *now_; 
double q2_45391 = (num(({ const Value t83562[] = {Value(({ double t83563 = (num(s2_45390) - num(get(c2_45372, NM(103), SITE(52162)))); (t83563 / num(get(c2_45372, NM(85), SITE(52163)))); }))}; call(G.clamp29_5455, undefined, t83562, uint32_t(1)); })) * n3_45374); double i_45392 = Jmin((n3_45374 - 1.0), double(i32(q2_45391) | i32(0.0)));
return ({ Value t83565 = element(L5_45373, i_45392); add(t83565, Value((({ Value t83564 = element(L5_45373, (i_45392 + 1.0)); (num(t83564) - num(element(L5_45373, i_45392))); }) * (q2_45391 - i_45392)))); });
}
// function 165542
Value w5528(const Call& c) { (void)c;   const Value fx2_45496 = c.fn->held_()[0]; const Value fy2_45497 = c.fn->held_()[1];  Value i_45507 = c[0]; 
return ({ const Value t83772 = ({ const Value t83770 = listed({Value(0.0), Value(1.0)}); ({ const Value t83771[] = {Value(function(w5529, "", 1, {fx2_45496, i_45507, fy2_45497}, 2))}; invoke(t83770, NM(16), SITE(52369), t83771, uint32_t(1)); }); }); ({ const Value t83773[] = {TX(2)}; invoke(t83772, NM(17), SITE(52370), t83773, uint32_t(1)); }); });
}
// function 171848
Value w5577(const Call& c) { (void)c;   const Value c2_45806 = c.fn->held_()[0];  Value q2_45812 = c[0]; 
return Value(({ Value t84359 = get(q2_45812, NM(6), SITE(52973)); equal(t84359, get(c2_45806, NM(532), SITE(52974))); }));
}
// function 171592
Value w5633(const Call& c) { (void)c;   const Value eid_45957 = c.fn->held_()[0];  Value x_45961 = c[0]; 
return Value(({ Value t84773 = get(x_45961, NM(80), SITE(53389)); equal(t84773, Value(num(eid_45957))); }));
}
// function 174172
Value w5846(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46673 = c.fn->held_()[0];  Value c2_46677 = c[0]; 
return ({ const Value t86754 = ({ const Value t86753[] = {s2_46673, c2_46677}; call(G.ready6_5850, undefined, t86753, uint32_t(2)); }); !truthy(t86754) ? t86754 : Value(!truthy(get(c2_46677, NM(2161), SITE(55194)))); });
}
// function 174216
Value w5851(const Call& c) { (void)c;   const Value n3_46696 = c.fn->held_()[0];  Value x_46697 = c[0]; 
return Value(equal(get(x_46697, NM(1633), SITE(55217)), n3_46696));
}
// function 176312
Value w5999(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47139 = c.fn->held_()[0];  Value c2_47195 = c[0]; 
return ({ const Value t88949[] = {s2_47139, ({ Obj* t88950 = object(1); copyInto(t88950, c2_47195); Value{t88950}; })}; call(G.guard_5997, undefined, t88949, uint32_t(2)); });
}
// function 177414
Value w6052(const Call& c) { (void)c;   const Value u_47439 = c.fn->held_()[0]; const Value v_47440 = c.fn->held_()[1]; const Value n3_47442 = c.fn->held_()[2]; const Value s2_47389 = c.fn->held_()[3];  Value p3_47443 = c[0]; 
(void)({ const Value t89537 = p3_47443; ({ const Value t89538[] = {Value(0.0), Value(0.0), u_47439, v_47440, TX(4140)}; invoke(t89537, NM(61), SITE(57820), t89538, uint32_t(5)); }); });
(void)({ const Value t89539 = p3_47443; ({ const Value t89540[] = {Value(0.01), Value(0.014), Value((num(u_47439) - 0.02)), Value((num(v_47440) - 0.024)), element(listed({TX(4141), TX(4142), TX(4016)}), n3_47442), Value(0.0)}; invoke(t89539, NM(61), SITE(57821), t89540, uint32_t(6)); }); });
(void)({ const Value t89541 = p3_47443; ({ const Value t89542[] = {((equal(n3_47442, Value(0.0)) && !looseEqual(get(s2_47389, NM(2413), SITE(57823)), null)) ? get(s2_47389, NM(2413), SITE(57822)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_47442)), Value(0.05), Value(0.03), Value((truthy(n3_47442) ? 0.024 : 0.032)), made(SHAPE(986), {Value(1.0), Value(0.0)})}; invoke(t89541, NM(1146), SITE(57824), t89542, uint32_t(5)); }); });
if ((!truthy(n3_47442) && !looseEqual(get(s2_47389, NM(2413), SITE(57825)), null))) {
{
(void)({ const Value t89543 = p3_47443; ({ const Value t89544[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(4143), Value(0.016)}; invoke(t89543, NM(117), SITE(57826), t89544, uint32_t(3)); }); });
(void)({ const Value t89545 = p3_47443; ({ const Value t89546[] = {Value(0.035), Value(0.088), Value(0.011), TX(4144), Value(0.0)}; invoke(t89545, NM(171), SITE(57827), t89546, uint32_t(5)); }); });
}
}
return undefined;
}
// view 181897
Value w6456(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48723 = c.fn->held_()[0]; const Value end2_48730 = c.fn->held_()[1]; const Value G23_48724 = c.fn->held_()[2];  Value t_48733 = c[0]; 
return listed({({ const Value t92823[] = {Value((num(get(P15_48723, NM(186), SITE(59661))) - 1.7)), Value((num(add(end2_48730, get(G23_48724, NM(166), SITE(59662)))) / 2.0)), ({ const Value t92824[] = {t_48733, Value(3.4), Value(5.4)}; call(G.S37_6224, undefined, t92824, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92823, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// function 182402
Value w6573(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49144 = c.fn->held_()[0]; const Value n3_49145 = c.fn->held_()[1]; const Value c2_49143 = c.fn->held_()[2];  Value p3_49166 = c[0]; 
return ({ const Value t93668[] = {p3_49166, get(G23_49144, NM(532), SITE(60224)), n3_49145, Value(0.4), get(c2_49143, NM(1232), SITE(60225))}; call(G.wheel4_2435, undefined, t93668, uint32_t(5)); });
}
// hoisting 182467
Value f6590(Value c2_49216, Value G23_49217, Value y_49218, double dx_49219, double pump_49220) { Globals& G = *now_; 
const Value t93753 = ({ const Value t93752[] = {G23_49217}; call(G.arch3_6291, undefined, t93752, uint32_t(1)); }); needObject(t93753); Value d_49221 = get(t93753, NM(473), SITE(60262)); Value post2_49222 = get(t93753, NM(766), SITE(60263)); Value out10_49223 = get(t93753, NM(143), SITE(60264)); Value hook_49224 = add(add(y_49218, get(G23_49217, NM(552), SITE(60265))), Value(0.2)); double arm3_49225 = std::asin(num(({ const Value t93754[] = {Value(((num(add(hook_49224, Value(0.1))) - 1.42) / Jmax(num(out10_49223), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp53_6279, undefined, t93754, uint32_t(3)); }))); double L5_49226 = ((num(out10_49223) / std::cos(arm3_49225)) - 0.2); Value X_49227 = add(post2_49222, Value((num(d_49221) * dx_49219)));
return made(SHAPE(1132), {X_49227, d_49221, Value(function(w6591, "draw", 2, {X_49227, Value(arm3_49225), Value(L5_49226), Value(pump_49220), y_49218, G23_49217, d_49221, out10_49223}, 2)), Value((num(X_49227) - (num(d_49221) * num(out10_49223))))});
}
// function 182541
Value w6612(const Call& c) { (void)c;   const Value t_49297 = c.fn->held_()[0];  Value q2_49304 = c[0]; 
return Value((less(t_49297, q2_49304, 0) ? 0.0 : std::exp(((-(num(t_49297) - num(q2_49304))) * 14.0))));
}
// function 189759
Value w6779(const Call& c) { (void)c;   const Value f3_50041 = c.fn->held_()[0]; const Value c2_50048 = c.fn->held_()[1]; const Value d_50044 = c.fn->held_()[2]; const Value o_50040 = c.fn->held_()[3]; const double W9_50047 = num(c.fn->held_()[4]); const Value fat_50046 = c.fn->held_()[5]; const double lw_50049 = num(c.fn->held_()[6]); const double breath_50043 = num(c.fn->held_()[7]); const Value old3_50045 = c.fn->held_()[8]; const double sway2_50050 = num(c.fn->held_()[9]);  Value p2_50051 = c[0]; 

if (equal(get(o_50040, NM(257), SITE(61376)), TX(1399))) {
(void)f6780(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_50051, f3_50041);
}
if (truthy(({ const bool t95271 = equal(get(o_50040, NM(257), SITE(61377)), TX(1378)); !t95271 ? Value(t95271) : get(o_50040, NM(57), SITE(61378)); }))) {
{
(void)f6780(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_50040, NM(57), SITE(61379))}), p2_50051, f3_50041);
(void)({ Value t95274 = ({ const Value t95272 = get(o_50040, NM(2519), SITE(61380)); truthy(t95272) ? t95272 : TX(4985); }); Value t95275 = element(get(o_50040, NM(57), SITE(61381)), 0.0); Value t95276 = element(get(o_50040, NM(57), SITE(61382)), 1.0); Value t95277 = ({ const Value t95273 = get(o_50040, NM(2520), SITE(61383)); truthy(t95273) ? t95273 : Value(0.0); }); f6786(p2_50051, t95274, t95275, t95276, t95277, 1.0, made(SHAPE(1192), {get(f3_50041, NM(284), SITE(61384)), get(f3_50041, NM(1245), SITE(61385)), Value(0.0)})); });
}
}
(void)({ const Value t95278 = p2_50051; ({ const Value t95279[] = {Value(0.0), Value(0.0), Value(function(w6783, "", 1, {Value(W9_50047), fat_50046, c2_50048, Value(lw_50049), f3_50041}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_50043))}; invoke(t95278, NM(638), SITE(61386), t95279, uint32_t(6)); }); });
(void)({ const Value t95280 = p2_50051; ({ const Value t95281[] = {Value(((0.012 + (0.03 * num(old3_50045))) + (sway2_50050 * 0.4))), Value((0.165 - (0.02 * num(old3_50045)))), Value(function(w6784, "", 1, {f3_50041, o_50040, old3_50045, Value(sway2_50050)}, 2)), Value(0.0)}; invoke(t95280, NM(638), SITE(61387), t95281, uint32_t(4)); }); });
if (equal(get(f3_50041, NM(2521), SITE(61388)), TX(286))) {
{
(void)({ const Value t95282 = p2_50051; ({ const Value t95283[] = {TX(4986), c2_50048, Value(1.0), Value(lw_50049)}; invoke(t95282, NM(473), SITE(61389), t95283, uint32_t(4)); }); });
(void)({ const Value t95284 = p2_50051; ({ const Value t95285[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4987), Value(0.006)}; invoke(t95284, NM(117), SITE(61390), t95285, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_50041, NM(2521), SITE(61391)), TX(2578))) {
(void)({ const Value t95286 = p2_50051; ({ const Value t95287[] = {TX(4988), (equal(c2_50048, get(f3_50041, NM(176), SITE(61394))) ? get(f3_50041, NM(65), SITE(61392)) : get(f3_50041, NM(176), SITE(61393))), Value(1.0), Value(0.003)}; invoke(t95286, NM(473), SITE(61395), t95287, uint32_t(4)); }); });
} else {
if (equal(get(f3_50041, NM(2521), SITE(61396)), TX(4989))) {
{
(void)({ const Value t95288 = p2_50051; ({ const Value t95289[] = {TX(4990), get(f3_50041, NM(176), SITE(61397)), Value(1.0), Value(0.003)}; invoke(t95288, NM(473), SITE(61398), t95289, uint32_t(4)); }); });
(void)({ const Value t95290 = p2_50051; ({ const Value t95291[] = {TX(4991), get(f3_50041, NM(65), SITE(61399)), Value(0.0)}; invoke(t95290, NM(473), SITE(61400), t95291, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_50041, NM(2521), SITE(61401)), TX(225))) {
(void)({ const Value t95292 = p2_50051; ({ const Value t95293[] = {TX(4992), get(f3_50041, NM(65), SITE(61402)), Value(1.0), Value(0.003)}; invoke(t95292, NM(473), SITE(61403), t95293, uint32_t(4)); }); });
} else {
if (equal(get(f3_50041, NM(2521), SITE(61404)), TX(2592))) {
{
(void)({ const Value t95294 = p2_50051; ({ const Value t95295[] = {TX(4993), get(f3_50041, NM(65), SITE(61405)), Value(1.0), Value(lw_50049)}; invoke(t95294, NM(473), SITE(61406), t95295, uint32_t(4)); }); });
(void)({ const Value t95296 = p2_50051; ({ const Value t95297[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4994), Value(0.008)}; invoke(t95296, NM(117), SITE(61407), t95297, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t95298 = get(f3_50041, NM(2522), SITE(61408)); truthy(t95298) ? t95298 : get(o_50040, NM(2522), SITE(61409)); }))) {
{
(void)({ const Value t95299 = p2_50051; ({ const Value t95300[] = {TX(4995), TX(4996), Value(1.0), Value(0.0035)}; invoke(t95299, NM(473), SITE(61410), t95300, uint32_t(4)); }); });
for (Walk t95301(listed({Value((-0.28)), Value((-0.31))})); t95301.next();) { Value y_50064 = t95301.now();
(void)({ const Value t95302 = p2_50051; ({ const Value t95303[] = {listed({listed({Value(0.085), y_50064}), listed({Value(0.165), add(y_50064, Value(0.01))})}), TX(4997), Value(0.007)}; invoke(t95302, NM(117), SITE(61411), t95303, uint32_t(3)); }); });
}
}
}
Value S44_50054 = listed({Value(((-0.1) * W9_50047)), Value((-0.1))});
if (equal(get(o_50040, NM(257), SITE(61412)), TX(1399))) {
{
(void)f6781(listed({S44_50054, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_50051, c2_50048, f3_50041, d_50044);
(void)f6786(p2_50051, TX(577), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1193), {get(f3_50041, NM(284), SITE(61413)), get(f3_50041, NM(1245), SITE(61414))}));
}
} else {
if (equal(get(o_50040, NM(257), SITE(61415)), TX(4998))) {
{
(void)f6781(listed({S44_50054, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_50051, c2_50048, f3_50041, d_50044);
(void)({ const Value t95304 = p2_50051; ({ const Value t95305[] = {TX(4999), c2_50048, Value(0.0)}; invoke(t95304, NM(473), SITE(61416), t95305, uint32_t(3)); }); });
(void)({ const Value t95306 = p2_50051; ({ const Value t95307[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(5000), Value(0.009)}; invoke(t95306, NM(117), SITE(61417), t95307, uint32_t(3)); }); });
}
} else {
if (equal(get(o_50040, NM(257), SITE(61418)), TX(1378))) {
{
Value h4_50065 = f6781(listed({S44_50054, ({ const Value t95308 = get(o_50040, NM(249), SITE(61419)); truthy(t95308) ? t95308 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_50040, NM(81), SITE(61420))}), MISSING, p2_50051, c2_50048, f3_50041, d_50044);
if (truthy(get(o_50040, NM(603), SITE(61421)))) {
(void)({ const Value t95309 = o_50040; ({ const Value t95310[] = {p2_50051, h4_50065}; invoke(t95309, NM(603), SITE(61422), t95310, uint32_t(2)); }); });
}
(void)({ Value t95313 = ({ const Value t95311 = get(o_50040, NM(1520), SITE(61423)); truthy(t95311) ? t95311 : TX(4985); }); Value t95314 = element(h4_50065, 0.0); Value t95315 = element(h4_50065, 1.0); Value t95316 = ({ const Value t95312 = get(o_50040, NM(889), SITE(61424)); truthy(t95312) ? t95312 : Value(0.0); }); f6786(p2_50051, t95313, t95314, t95315, t95316, 1.0, made(SHAPE(1193), {get(f3_50041, NM(284), SITE(61425)), get(f3_50041, NM(1245), SITE(61426))})); });
}
} else {
(void)f6781(listed({S44_50054, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_50051, c2_50048, f3_50041, d_50044);
}
}
}
return undefined;
}
// slip2 194886
Value f6845(Value t_50255) { Globals& G = *now_; 
if (truthy(get(G.S43_6792, NM(654), SITE(62042)))) {
return ({ const Value t95940 = G.runs4_7117; ({ const Value t95941[] = {({ const Value t95942[] = {TX(5066)}; call(G.__6765, undefined, t95942, uint32_t(1)); }), t_50255}; invoke(t95940, NM(2222), SITE(62043), t95941, uint32_t(2)); }); });
}
Value r4_50256 = get(G.S43_6792, NM(563), SITE(62044)); Value c2_50257 = ({ Value t95943 = G.cars5_6770; element(t95943, get(G.S43_6792, NM(532), SITE(62045))); }); Value b_50258 = ({ const Value t95944[] = {get(G.S43_6792, NM(532), SITE(62046))}; call(G.best_6823, undefined, t95944, uint32_t(1)); }); bool foul_50259 = less(get(t_50255, NM(1911), SITE(62047)), Value(0.0), 1); Value mine7_50260 = (!looseEqual(get(r4_50256, NM(2105), SITE(62050)), null) ? ({ Value t95945 = get(t_50255, NM(1600), SITE(62048)); add(t95945, get(r4_50256, NM(2105), SITE(62049))); }) : null); Value rv_50261 = call(G.rivalData_6825, undefined, nullptr, uint32_t(0)); Value theirs2_50262 = ({ const Value t95946 = rv_50261; !truthy(t95946) ? t95946 : get(rv_50261, NM(707), SITE(62051)); });
(void)({ const bool t95947 = true; set(r4_50256, NM(555), Value(t95947), SITE(62052)); t95947; });
bool counts_50263 = (!looseEqual(get(r4_50256, NM(2105), SITE(62053)), null) && !foul_50259); bool record_50264 = ((counts_50263 && !truthy(get(r4_50256, NM(729), SITE(62054)))) && (!truthy(b_50258) || ({ Value t95948 = get(r4_50256, NM(2105), SITE(62055)); less(t95948, get(b_50258, NM(2105), SITE(62056)), 0); })));
if (record_50264) {
(void)({ const Value t95949 = G.strip5_6784; ({ const Value t95950[] = {Value(101.0)}; invoke(t95949, NM(2255), SITE(62057), t95950, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t95952 = ({ const Value t95951 = theirs2_50262; !truthy(t95951) ? t95951 : Value(counts_50263); }); !truthy(t95952) ? t95952 : Value(less(mine7_50260, theirs2_50262, 0)); }))) {
(void)({ const Value t95953 = G.strip5_6784; ({ const Value t95954[] = {Value(102.0), Value(1.0)}; invoke(t95953, NM(2255), SITE(62058), t95954, uint32_t(2)); }); });
}
}
Value title_50265 = (looseEqual(get(r4_50256, NM(2105), SITE(62061)), null) ? TX(2946) : (foul_50259 ? TX(2885) : (record_50264 ? glue({({ const Value t95955[] = {get(r4_50256, NM(2105), SITE(62059))}; call(G.f2_6832, undefined, t95955, uint32_t(1)); }), TX(5071)}) : ({ const Value t95956[] = {get(r4_50256, NM(2105), SITE(62060))}; call(G.f2_6832, undefined, t95956, uint32_t(1)); })))); Value sub3_50266 = Value(array());
if (!looseEqual(get(r4_50256, NM(2210), SITE(62062)), null)) {
(void)({ const Value t95957 = sub3_50266; ({ const Value t95958[] = {glue({TX(5072), ({ const Value t95959 = G.U_21; ({ const Value t95960[] = {get(r4_50256, NM(2210), SITE(62063))}; invoke(t95959, NM(296), SITE(62064), t95960, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(62065)), TX(2884)})}; invoke(t95957, NM(2), SITE(62066), t95958, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r4_50256, NM(12), SITE(62067)), null) && !looseEqual(get(r4_50256, NM(2105), SITE(62068)), null))) {
(void)({ const Value t95961 = sub3_50266; ({ const Value t95962[] = {glue({TX(5073), ({ const Value t95963 = G.U_21; ({ const Value t95964[] = {TX(2639), get(r4_50256, NM(12), SITE(62069))}; invoke(t95963, NM(103), SITE(62070), t95964, uint32_t(2)); }); }), TX(5074)})}; invoke(t95961, NM(2), SITE(62071), t95962, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t95966 = ({ const Value t95965 = theirs2_50262; !truthy(t95965) ? t95965 : Value(counts_50263); }); !truthy(t95966) ? t95966 : Value(!truthy(get(rv_50261, NM(779), SITE(62072)))); }))) {
(void)({ const Value t95967 = sub3_50266; ({ const Value t95968[] = {(equal(get(rv_50261, NM(91), SITE(62073)), TX(5056)) ? glue({TX(5075), ({ const Value t95969[] = {Value(std::fabs((num(theirs2_50262) - num(mine7_50260))))}; call(G.f2_6832, undefined, t95969, uint32_t(1)); }), TX(5076), (less(mine7_50260, theirs2_50262, 0) ? TX(5077) : TX(583)), TX(5078)}) : (less(mine7_50260, theirs2_50262, 0) ? glue({TX(5079), ({ const Value t95970[] = {Value((num(theirs2_50262) - num(mine7_50260)))}; call(G.f2_6832, undefined, t95970, uint32_t(1)); }), TX(2940)}) : glue({TX(5080), ({ const Value t95971[] = {Value((num(mine7_50260) - num(theirs2_50262)))}; call(G.f2_6832, undefined, t95971, uint32_t(1)); }), TX(2940)})))}; invoke(t95967, NM(2), SITE(62074), t95968, uint32_t(1)); }); });
}
if (truthy(({ const Value t95972 = get(r4_50256, NM(729), SITE(62075)); !truthy(t95972) ? t95972 : Value(counts_50263); }))) {
(void)({ const Value t95973 = sub3_50266; ({ const Value t95974[] = {glue({get(r4_50256, NM(729), SITE(62076)), TX(5081)})}; invoke(t95973, NM(2), SITE(62077), t95974, uint32_t(1)); }); });
}
(void)({ const Value t95975 = sub3_50266; ({ Arr* t95976 = array(1); spread(t95976, ({ const Value t95979 = ({ Arr* t95977 = array(1); spread(t95977, ({ const Value t95978[] = {get(r4_50256, NM(1884), SITE(62078))}; construct(global(NM(306), SITE(62079)), t95978, uint32_t(1)); })); Value{t95977}; }); ({ const Value t95980[] = {Value(function(w6846, "", 1, {}, 2))}; invoke(t95979, NM(16), SITE(62080), t95980, uint32_t(1)); }); })); const Value t95976r = invoke(t95975, NM(2), SITE(62081), t95976->a, uint32_t(t95976->n)); keep(t95976); t95976r; }); });
bool broken_50267 = ((less(get(t_50255, NM(2001), SITE(62082)), Value(99.0), 0) || less(get(t_50255, NM(2008), SITE(62083)), Value(99.0), 0)) || less(get(t_50255, NM(2260), SITE(62084)), Value(0.0), 1)); bool finished_50268 = (less(get(t_50255, NM(2001), SITE(62085)), Value(0.0), 2) || less(get(t_50255, NM(2008), SITE(62086)), Value(0.0), 2));
Value old3_50269 = ({ const Value t95984 = ({ Value t95982; t95982 = ({ const Value t95983 = b_50258; if (t95983.none()) goto L95981; get(t95983, NM(2560), SITE(62087)); }); L95981: t95982; }); truthy(t95984) ? t95984 : Value(array()); }); Value rows6_50270 = ({ const Value t95989 = ({ const Value t95987 = ({ const Value t95985 = G.SPLITS_26; ({ const Value t95986[] = {Value(function(w6847, "", 1, {}, 2))}; invoke(t95985, NM(70), SITE(62088), t95986, uint32_t(1)); }); }); ({ const Value t95988[] = {Value(function(w6848, "", 2, {r4_50256, old3_50269}, 2))}; invoke(t95987, NM(16), SITE(62089), t95988, uint32_t(1)); }); }); ({ const Value t95990[] = {TX(2)}; invoke(t95989, NM(17), SITE(62090), t95990, uint32_t(1)); }); });
(void)f6838(t_50255);
if (truthy(({ const Value t95997 = ({ const Value t95994 = ({ Value t95992; t95992 = ({ const Value t95993 = rv_50261; if (t95993.none()) goto L95991; get(t95993, NM(779), SITE(62091)); }); L95991: t95992; }); !truthy(t95994) ? t95994 : call(G.friend_5189, undefined, nullptr, uint32_t(0)); }); truthy(t95997) ? t95997 : ({ const Value t95996 = get(G.evening2_7028, NM(2569), SITE(62092)); !truthy(t95996) ? t95996 : Value(({ Value t95995 = get(get(G.evening2_7028, NM(2569), SITE(62093)), NM(61), SITE(62094)); equal(t95995, get(G.S43_6792, NM(563), SITE(62095))); })); }); }))) {
return ({ const Value t95998 = G.evening2_7028; ({ const Value t95999[] = {t_50255, ({ const Value t96003 = ({ const Value t96001 = ({ Arr* t96000 = array(2); t96000->push((record_50264 ? TX(5082) : TX(2))); spread(t96000, sub3_50266); Value{t96000}; }); ({ const Value t96002[] = {global(NM(332), SITE(62096))}; invoke(t96001, NM(70), SITE(62097), t96002, uint32_t(1)); }); }); ({ const Value t96004[] = {TX(67)}; invoke(t96003, NM(17), SITE(62098), t96004, uint32_t(1)); }); })}; invoke(t95998, NM(2222), SITE(62099), t95999, uint32_t(2)); }); });
}
Value el2_50271 = ({ const Value t96005[] = {TX(5066)}; call(G.__6765, undefined, t96005, uint32_t(1)); });
(void)({ const Value t96016 = glue({TX(2945), title_50265, TX(2948), ({ const Value t96006 = sub3_50266; ({ const Value t96007[] = {TX(67)}; invoke(t96006, NM(17), SITE(62100), t96007, uint32_t(1)); }); }), TX(2949), ({ const Value t96008[] = {get(G.S43_6792, NM(677), SITE(62101)), call(G.ruled2_6876, undefined, nullptr, uint32_t(0))}; call(G.levelName_4808, undefined, t96008, uint32_t(2)); }), TX(5083), ({ const Value t96009[] = {get(get(G.S43_6792, NM(1146), SITE(62102)), NM(91), SITE(62103))}; call(G.esc3_7051, undefined, t96009, uint32_t(1)); }), TX(5084), get(G.U_21, NM(126), SITE(62104)), TX(5085), (truthy(b_50258) ? TX(5086) : TX(2)), TX(5087), (truthy(({ const Value t96011 = lengthOf(get(r4_50256, NM(2560), SITE(62106)), SITE(62107)); truthy(t96011) ? t96011 : Value(foul_50259); })) ? ({ const Value t96010[] = {get(t_50255, NM(1600), SITE(62105))}; call(G.f2_6832, undefined, t96010, uint32_t(1)); }) : TX(2921)), TX(5088), rows6_50270, TX(5089), (truthy(lengthOf(get(r4_50256, NM(2283), SITE(62111)), SITE(62112))) ? glue({TX(5090), ({ const Value t96014 = ({ const Value t96012 = get(r4_50256, NM(2283), SITE(62108)); ({ const Value t96013[] = {Value(function(w6849, "", 2, {}, 2))}; invoke(t96012, NM(16), SITE(62109), t96013, uint32_t(1)); }); }); ({ const Value t96015[] = {TX(2)}; invoke(t96014, NM(17), SITE(62110), t96015, uint32_t(1)); }); }), TX(2849)}) : TX(2)), TX(5091), ((broken_50267 && equal(get(get(G.S43_6792, NM(2548), SITE(62113)), NM(2549), SITE(62114)), Value(2.0))) ? glue({TX(5092), (finished_50268 ? TX(5093) : TX(2)), TX(5094)}) : TX(2)), ((finished_50268 && equal(get(get(G.S43_6792, NM(2548), SITE(62115)), NM(2549), SITE(62116)), Value(2.0))) ? TX(2) : TX(5095)), TX(2849)}); set(el2_50271, NM(108), t96016, SITE(62117)); t96016; });
return undefined;
}
// roofed2 195905
Value f6861() { Globals& G = *now_; 
if (truthy(({ const Value t96202 = ({ const Value t96199 = get(G.flat11_7006, NM(2579), SITE(62305)); truthy(t96199) ? t96199 : Value(!truthy(({ const Value t96197 = get(G.body2_6766, NM(18), SITE(62306)); ({ const Value t96198[] = {TX(5117)}; invoke(t96197, NM(2097), SITE(62307), t96198, uint32_t(1)); }); }))); }); truthy(t96202) ? t96202 : Value(!truthy(({ const Value t96200 = get(G.body2_6766, NM(18), SITE(62308)); ({ const Value t96201[] = {TX(1951)}; invoke(t96200, NM(2097), SITE(62309), t96201, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r4_50326 = (equal(get(G.S43_6792, NM(545), SITE(62312)), TX(52)) ? get(G.strip5_6784, NM(1603), SITE(62310)) : get(G.tour_7109, NM(1603), SITE(62311))); Value v_50327 = (truthy(r4_50326) ? ({ const Value t96203 = r4_50326; ({ const Value t96204[] = {Value(0.0), global(NM(9), SITE(62313))}; invoke(t96203, NM(1960), SITE(62314), t96204, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_50327, Value(9000.0), 1)) {
return undefined;
}
Value cab3_50328 = get(r4_50326, NM(1582), SITE(62315)); Value q2_50329 = ({ const Value t96212 = ({ Value t96206; t96206 = ({ const Value t96208 = ({ const Value t96207 = cab3_50328; if (t96207.none()) goto L96205; get(t96207, NM(2227), SITE(62316)); }); if (t96208.none()) goto L96205; get(t96208, NM(146), SITE(62317)); }); L96205: t96206; }); !truthy(t96212) ? t96212 : ({ Value t96210; t96210 = ({ const Value t96211 = get(cab3_50328, NM(1032), SITE(62318)); if (t96211.none()) goto L96209; element(t96211, 0.0); }); L96209: t96210; }); }); Value top3_50330 = (truthy(q2_50329) ? Value(Jmin(num(v_50327), (({ Value t96213 = element(q2_50329, 1.0); (num(t96213) - num(element(q2_50329, 2.0))); }) - 23.0))) : v_50327); double y_50331 = Jround(({ double t96216 = (num(global(NM(10), SITE(62319))) - num(top3_50330)); (t96216 - num(get(({ const Value t96215 = ({ const Value t96214[] = {(equal(get(G.S43_6792, NM(545), SITE(62320)), TX(52)) ? TX(5125) : TX(5126))}; call(G.__6765, undefined, t96214, uint32_t(1)); }); invoke(t96215, NM(11), SITE(62321), nullptr, uint32_t(0)); }), NM(13), SITE(62322)))); }));
if ((std::fabs((y_50331 - G.roofAt2_6993)) > 10.0)) {
{
(void)(G.roofAt2_6993 = y_50331);
(void)({ const Value t96217 = get(G.body2_6766, NM(22), SITE(62323)); ({ const Value t96218[] = {TX(5127), add(Value(y_50331), TX(8))}; invoke(t96217, NM(23), SITE(62324), t96218, uint32_t(2)); }); });
}
}
return undefined;
}
// heatCard 197254
Value f6896() { Globals& G = *now_; 
Value h4_50407 = get(G.tour_7109, NM(2540), SITE(62931)); Value f3_50408 = Value(function(w6897, "f3", 0, {h4_50407}, 2));
(void)({ const Value t96761 = get(get(h4_50407, NM(219), SITE(62932)), NM(2087), SITE(62933)); set(h4_50407, NM(1311), t96761, SITE(62934)); t96761; });
if (truthy(({ const Value t96762 = get(G.pad2_7180, NM(220), SITE(62935)); !truthy(t96762) ? t96762 : call(G.open9_7148, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t96763[] = {f3_50408}; call(G.keep3_7170, undefined, t96763, uint32_t(1)); });
} else {
(void)f6897(h4_50407);
}
return undefined;
}
Value w6896(const Call& c) { (void)c;  return Value(f6896()); }
// frame4 198335
Value f6915(Value now4_50530) { Globals& G = *now_; 
(void)({ const Value t97615[] = {G.frame4_8537}; call(global(NM(2647), SITE(63889)), undefined, t97615, uint32_t(1)); });
if ((((num(now4_50530) - num(G.drawnAt_7224)) < 11.5) && less(now4_50530, G.drawnAt_7224, 3))) {
return undefined;
}
(void)(G.drawnAt_7224 = now4_50530);
if (truthy(({ const Value t97617 = G.sheet9_7017; !truthy(t97617) ? t97617 : Value(({ Value t97616 = G.laid2_7018; !equal(t97616, call(G.flatWay_7032, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6869(G.sheet9_7017, Value(true));
}
(void)({ const Value t97618 = G.report_247; ({ const Value t97619[] = {now4_50530}; invoke(t97618, NM(1148), SITE(63890), t97619, uint32_t(1)); }); });
{ Finally fin_97620([&] {
(void)({ const Value t97621 = G.report_247; invoke(t97621, NM(1159), SITE(63891), nullptr, uint32_t(0)); });
});
{
(void)f6916(now4_50530);
(void)f6898(now4_50530);
}
}
return undefined;
}
Value w6915(const Call& c) { (void)c;  return Value(f6915(c[0])); }
// constructor 160
Value w6971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t98038 = c[0]; if (t98038.undef()) t98038 = Value(3.0); Value most2_50611 = t98038; Value t98039 = c[1]; if (t98039.undef()) t98039 = Value(1.7); Value least_50612 = t98039; Value t98040 = c[2]; if (t98040.undef()) t98040 = most2_50611; Value roll6_50613 = t98040; 
(void)({ const Value t98041 = most2_50611; set(self, NM(13), t98041, SITE(64317)); t98041; });
(void)({ const Value t98042 = least_50612; set(self, NM(1674), t98042, SITE(64318)); t98042; });
(void)({ const Value t98043 = roll6_50613; set(self, NM(374), t98043, SITE(64319)); t98043; });
(void)({ const Value t98044 = most2_50611; set(self, NM(3), t98044, SITE(64320)); t98044; });
(void)({ const double t98045 = 1.0; set(self, NM(152), Value(t98045), SITE(64321)); t98045; });
(void)({ const double t98046 = 0.0; set(self, NM(1163), Value(t98046), SITE(64322)); t98046; });
(void)({ const double t98047 = 0.0; set(self, NM(819), Value(t98047), SITE(64323)); t98047; });
(void)({ const double t98048 = 0.0; set(self, NM(1000), Value(t98048), SITE(64324)); t98048; });
(void)({ const double t98049 = 8.0; set(self, NM(1079), Value(t98049), SITE(64325)); t98049; });
(void)({ const double t98050 = 16.0; set(self, NM(2684), Value(t98050), SITE(64326)); t98050; });
(void)({ const double t98051 = 0.0; set(self, NM(433), Value(t98051), SITE(64327)); t98051; });
(void)({ const double t98052 = 1000000000.0; set(self, NM(145), Value(t98052), SITE(64328)); t98052; });
(void)({ const double t98053 = 0.0; set(self, NM(1294), Value(t98053), SITE(64329)); t98053; });
(void)({ const bool t98054 = false; set(self, NM(2685), Value(t98054), SITE(64330)); t98054; });
(void)({ const bool t98055 = false; set(self, NM(2686), Value(t98055), SITE(64331)); t98055; });
(void)({ const double t98056 = 0.0; set(self, NM(698), Value(t98056), SITE(64332)); t98056; });
(void)({ const double t98057 = 0.0; set(self, NM(1245), Value(t98057), SITE(64333)); t98057; });
(void)({ const Value t98058 = null; set(self, NM(1313), t98058, SITE(64334)); t98058; });
(void)({ const double t98059 = 0.0; set(self, NM(2687), Value(t98059), SITE(64335)); t98059; });
(void)({ const double t98060 = 0.0; set(self, NM(1771), Value(t98060), SITE(64336)); t98060; });
(void)({ const double t98061 = 0.0; set(self, NM(126), Value(t98061), SITE(64337)); t98061; });
return self;
}
// function 763
Value w7043(const Call& c) { Globals& G = *now_; (void)c;   const Value shot3_50832 = c.fn->held_()[0]; const Value t_50826 = c.fn->held_()[1]; const Value calm2_50827 = c.fn->held_()[2];  Value c2_50836 = c[0]; Value i_50837 = c[1]; 
return (truthy(({ const Value t98730 = shot3_50832; !truthy(t98730) ? t98730 : Value(!truthy(i_50837)); })) ? ({ const Value t98728[] = {t_50826}; call(G.nitrous_84, undefined, t98728, uint32_t(1)); }) : ({ const Value t98729[] = {c2_50836, t_50826, calm2_50827}; call(G.value_106, undefined, t98729, uint32_t(3)); }));
}
// footing 797
Value w7049(const Call& c) { Globals& G = *now_; (void)c;     Value x_50861 = c[0]; Value t_50862 = c[1]; Value l_50863 = c[2]; Value e_50864 = c[3]; Value y_50865 = c[4]; Value says_50866 = c[5]; Value L5_50867 = c[6]; Value sign4_50868 = c[7]; Value over25_50869 = c[8]; Value us_50870 = c[9]; Value bare6_50871 = c[10]; Value t98769 = c[11]; if (t98769.undef()) t98769 = Value(19.0); Value fz_50872 = t98769; 
Value grey2_50873 = G.NAME_98;
(void)({ const Value t98770 = TX(5441); set(x_50861, NM(37), t98770, SITE(65045)); t98770; });
(void)({ const double t98771 = 5.0; set(x_50861, NM(25), Value(t98771), SITE(65046)); t98771; });
Box* X_50874 = box(l_50863);
if (!truthy(get(says_50866, NM(38), SITE(65047)))) {
{
(void)({ Value t98773 = (equal(get(t_50862, NM(38), SITE(65050)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50862, NM(38), SITE(65049))) ? TX(18) : get(t_50862, NM(38), SITE(65048)))); Value t98774 = add(X_50874->v, Value(9.0)); Value t98775 = ({ const Value t98772[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98772, uint32_t(2)); }); f4(x_50861, t98773, t98774, y_50865, t98775, (truthy(get(t_50862, NM(2607), SITE(65052))) ? get(G.C_30, NM(32), SITE(65051)) : grey2_50873), TX(11)); });
(void)(X_50874->v = add(X_50874->v, Value(30.0)));
}
}
if (!truthy(get(says_50866, NM(1119), SITE(65053)))) {
{
(void)({ const Value t98777 = ({ const Value t98776[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98776, uint32_t(2)); }); set(x_50861, NM(26), t98777, SITE(65054)); t98777; });
Value n3_50875 = get(({ const Value t98778 = x_50861; ({ const Value t98779[] = {TX(5442)}; invoke(t98778, NM(28), SITE(65055), t98779, uint32_t(1)); }); }), NM(29), SITE(65056));
(void)({ double t98783 = Jround(({ double t98781 = std::fabs(num(({ const Value t98780 = get(t_50862, NM(1992), SITE(65057)); truthy(t98780) ? t98780 : Value(0.0); }))); (t98781 * num(get(G.U_21, NM(152), SITE(65058)))); })); Value t98784 = add(X_50874->v, n3_50875); Value t98785 = ({ const Value t98782[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98782, uint32_t(2)); }); f4(x_50861, Value(t98783), t98784, y_50865, t98785, (truthy(over25_50869) ? get(G.C_30, NM(32), SITE(65059)) : get(G.C_30, NM(39), SITE(65060))), undefined); });
(void)({ const Value t98786[] = {x_50861, get(G.U_21, NM(126), SITE(65061)), add(add(X_50874->v, n3_50875), Value(4.0)), y_50865, Value(12.0), grey2_50873}; call(G.label_60, undefined, t98786, uint32_t(6)); });
(void)(X_50874->v = ({ Value t98787 = X_50874->v; add(t98787, add(n3_50875, Value(42.0))); }));
}
}
if (!truthy(bare6_50871)) {
{
if (truthy(sign4_50868)) {
{
(void)({ const Value t98788[] = {x_50861, add(X_50874->v, Value(15.0)), Value((num(y_50865) - 11.0)), Value(15.0), sign4_50868, us_50870, over25_50869}; call(G.roundel_103, undefined, t98788, uint32_t(7)); });
(void)(X_50874->v = add(X_50874->v, Value(42.0)));
}
}
if (truthy(({ const Value t98791 = ({ const Value t98790 = ({ const Value t98789 = get(G.HUD_71, NM(2304), SITE(65062)); !truthy(t98789) ? t98789 : Value(!truthy(get(G.HUD_71, NM(147), SITE(65063)))); }); !truthy(t98790) ? t98790 : Value(!truthy(get(G.EYE_113, NM(654), SITE(65064)))); }); !truthy(t98791) ? t98791 : Value(less(lengthOf(L5_50867, SITE(65065)), Value(2.0), 1)); }))) {
(void)({ const Value t98793 = ({ const Value t98792[] = {element(L5_50867, 2.0), t_50862}; call(G.swap_85, undefined, t98792, uint32_t(2)); }); put(L5_50867, Value(2.0), t98793); t98793; });
}
Value W9_50876 = ({ const Value t98794 = L5_50867; ({ const Value t98795[] = {Value(function(w7050, "", 1, {x_50861, fz_50872}, 2))}; invoke(t98794, NM(16), SITE(65066), t98795, uint32_t(1)); }); });
while ((less(lengthOf(W9_50876, SITE(65067)), Value(1.0), 1) && ({ Value t98796 = f7051(W9_50876); less(t98796, Value((num(e_50864) - num(X_50874->v))), 1); }))) {
{
(void)({ const Value t98797 = W9_50876; invoke(t98797, NM(79), SITE(65068), nullptr, uint32_t(0)); });
(void)({ const Value t98798 = L5_50867; invoke(t98798, NM(79), SITE(65069), nullptr, uint32_t(0)); });
}
}
double gap3_50878 = (less(lengthOf(W9_50876, SITE(65072)), Value(1.0), 1) ? Jmin(30.0, ({ double t98802 = ({ double t98801 = (num(e_50864) - num(X_50874->v)); (t98801 - num(({ const Value t98799 = W9_50876; ({ const Value t98800[] = {Value(function(w7053, "", 2, {}, 2)), Value(0.0)}; invoke(t98799, NM(132), SITE(65070), t98800, uint32_t(2)); }); }))); }); (t98802 / (num(lengthOf(W9_50876, SITE(65071))) - 1.0)); })) : 0.0);
(void)({ const Value t98803 = L5_50867; ({ const Value t98804[] = {Value(function(w7054, "", 2, {x_50861, Value(reinterpret_cast<uint64_t>(X_50874), 0), y_50865, fz_50872, grey2_50873, W9_50876, Value(gap3_50878)}, 2))}; invoke(t98803, NM(21), SITE(65073), t98804, uint32_t(1)); }); });
}
}
(void)({ const Value t98805 = TX(496); set(x_50861, NM(37), t98805, SITE(65074)); t98805; });
(void)({ const double t98806 = 0.0; set(x_50861, NM(25), Value(t98806), SITE(65075)); t98806; });
return undefined;
}
// berth 909
Value w7068(const Call& c) { Globals& G = *now_; (void)c;     Value w_50960 = c[0]; 
return ((!truthy(get(G.low_68, NM(2579), SITE(65167))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? ({ const Value t98945[] = {w_50960}; call(G.flanks_110, undefined, t98945, uint32_t(1)); }) : (truthy(call(G.eights_108, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_107 + 3.0)), Value((({ double t98946 = (num(w_50960) - num(call(G.eights_108, undefined, nullptr, uint32_t(0)))); (t98946 + G.COL_107); }) + 3.0))}) : (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t98950 = !truthy(get(G.EYE_113, NM(654), SITE(65165))); !t98950 ? Value(t98950) : get(G.HUD_71, NM(474), SITE(65166)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_77, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_77, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_113, NM(654), SITE(65164))) ? Value((truthy(({ const bool t98949 = less(global(NM(9), SITE(65159)), Value(700.0), 0); !t98949 ? Value(t98949) : ({ const Value t98947 = get(get(global(NM(5), SITE(65160)), NM(6), SITE(65161)), NM(18), SITE(65162)); ({ const Value t98948[] = {TX(2904)}; invoke(t98947, NM(2097), SITE(65163), t98948, uint32_t(1)); }); }); })) ? Jmax(14.0, (num(w_50960) - 246.0)) : 14.0)) : add(call(G.slim_77, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t98951[] = {Value((num(w_50960) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98951, uint32_t(3)); }), Value(0.0)}))));
}
// seen 981
Value w7087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_51001 = c[0]; Value cab3_51002 = c[1]; 
return ((!truthy(get(G.EYE_113, NM(654), SITE(65256))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? get(self, NM(186), SITE(65250)) : (truthy(cab3_51002) ? get(self, NM(2713), SITE(65251)) : (less(n3_51001, lengthOf(get(self, NM(293), SITE(65254)), SITE(65255)), 0) ? get(self, NM(186), SITE(65252)) : get(self, NM(293), SITE(65253)))));
}
// function 1109
Value w7106(const Call& c) { (void)c;   const double dot4_51108 = num(c.fn->held_()[0]); const double minus_51109 = num(c.fn->held_()[1]); const double n3_51107 = num(c.fn->held_()[2]); const double fs_51102 = num(c.fn->held_()[3]); const Value cw_51098 = c.fn->held_()[4]; const Value x_51092 = c.fn->held_()[5];  const Value t99281 = listOf(c[0]); Value unit5_51110 = element(t99281, 2.0); Value dec_51111 = element(t99281, 3.0); Value top3_51112 = element(t99281, 4.0); Value t99282 = element(t99281, 7.0); if (t99282.undef()) t99282 = Value(0.0); Value low9_51113 = t99282; 

return Value(Jmin(fs_51102, ({ double t99286 = ((num(cw_51098) - num(get(({ const Value t99283 = x_51092; ({ const Value t99284[] = {unit5_51110}; invoke(t99283, NM(28), SITE(65536), t99284, uint32_t(1)); }); }), NM(29), SITE(65537)))) - 11.0); (t99286 / ({ Value t99285 = f7107(top3_51112, dec_51111, dot4_51108, minus_51109, n3_51107); Jmax(num(t99285), num(f7107(low9_51113, dec_51111, dot4_51108, minus_51109, n3_51107))); })); })));
}
// Y 1395
Value w7146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_51319 = num(c.fn->held_()[0]); const Value k_51318 = c.fn->held_()[1]; const double H7_51306 = num(c.fn->held_()[2]);  Value v_51324 = c[0]; 
return Value((y02_51319 - (num(({ const Value t99773[] = {Value((num(v_51324) / num(element(get(self, NM(13), SITE(65955)), k_51318))))}; call(G.clamp_34, undefined, t99773, uint32_t(1)); })) * (H7_51306 - 20.0))));
}
// function 2588
Value w7252(const Call& c) { (void)c;   const Value clamp66_51380 = c.fn->held_()[0]; const Value p_52017 = c.fn->held_()[1];  const Value t101469 = listOf(c[0]); Value x_52023 = element(t101469, 0.0); Value f3_52024 = element(t101469, 1.0); Value bad_52025 = element(t101469, 2.0); 
double h4_52026 = (72.0 * num(({ const Value t101470[] = {f3_52024}; call(clamp66_51380, undefined, t101470, uint32_t(1)); })));
(void)({ const Value t101471 = p_52017; ({ const Value t101472[] = {Value((num(x_52023) - 4.0)), Value((49.0 - h4_52026)), Value(8.0), Value(h4_52026), (truthy(bad_52025) ? TX(5729) : TX(5884))}; invoke(t101471, NM(120), SITE(66974), t101472, uint32_t(5)); }); });
return undefined;
}
// max 2823
Value w7269(const Call& c) { (void)c;     Value r4_52159 = c[0]; 
return Value((std::ceil(((num(r4_52159) * 1.1) / 1000.0)) * 1000.0));
}
// cap 4439
Value w7371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52816 = c[0]; Value px3_52817 = c[1]; Value py2_52818 = c[2]; Value size2_52819 = c[3]; Value color_52820 = c[4]; Value t103334 = c[5]; if (t103334.undef()) t103334 = Value(object()); Value o_52821 = t103334; 
if (({ double t103336 = (num(size2_52819) * num(get(self, NM(152), SITE(68067)))); less(Value(t103336), ({ const Value t103335 = get(o_52821, NM(123), SITE(68068)); truthy(t103335) ? t103335 : Value(7.4); }), 1); })) {
(void)({ const Value t103337 = self; ({ const Value t103338[] = {s2_52816, px3_52817, py2_52818, size2_52819, color_52820, ({ Obj* t103339 = object(2); t103339->put(NM(4), Value(500.0)); copyInto(t103339, o_52821); Value{t103339}; })}; invoke(t103337, NM(39), SITE(68069), t103338, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t103340 = element(G.SIGN_146, s2_52816); !truthy(t103340) ? t103340 : Value(!equal(get(o_52821, NM(626), SITE(68070)), Value(0.0))); }))) {
{
double h4_52822 = ({ double t103341 = (num(size2_52819) * 1.35); Jmax(t103341, (8.6 / num(get(self, NM(152), SITE(68071))))); });
(void)({ const Value t103342 = self; ({ const Value t103343[] = {element(G.SIGN_146, s2_52816), add(px3_52817, Value((equal(get(o_52821, NM(265), SITE(68072)), TX(13)) ? (h4_52822 / 2.0) : 0.0))), py2_52818, Value(h4_52822), color_52820}; invoke(t103342, NM(626), SITE(68073), t103343, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 5170
Value w7463(const Call& c) { (void)c;     Value q2_53330 = c[0]; Value i_53331 = c[1]; 
return Value((num(q2_53330) * (truthy(double(i32(num(i_53331)) & i32(1.0))) ? 0.965 : 0.975)));
}
// back 5952
Value w7518(const Call& c) { Globals& G = *now_; (void)c;     Value p_53643 = c[0]; Value S44_53644 = c[1]; 
(void)({ const Value t105534 = p_53643; ({ const Value t105535[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5832), TX(6443), Value(1.4)}; invoke(t105534, NM(509), SITE(69485), t105535, uint32_t(5)); }); });
(void)({ const Value t105536 = p_53643; ({ const Value t105537[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(6012)}; invoke(t105536, NM(509), SITE(69486), t105537, uint32_t(3)); }); });
(void)({ const Value t105538 = p_53643; ({ const Value t105539[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6444)}; invoke(t105538, NM(349), SITE(69487), t105539, uint32_t(4)); }); });
(void)({ const Value t105540 = p_53643; ({ const Value t105541[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6445), TX(6446)}; invoke(t105540, NM(925), SITE(69488), t105541, uint32_t(5)); }); });
(void)({ const Value t105542 = p_53643; ({ const Value t105543[] = {S44_53644, Value(85.0), made(SHAPE(1343), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6447), TX(6447), TX(6448)}), TX(6449)})}; invoke(t105542, NM(2748), SITE(69489), t105543, uint32_t(3)); }); });
(void)({ const Value t105544 = p_53643; ({ const Value t105545[] = {S44_53644, get(S44_53644, NM(24), SITE(69490)), get(S44_53644, NM(130), SITE(69491)), Value(86.0), Value(2.4), TX(6449)}; invoke(t105544, NM(1121), SITE(69492), t105545, uint32_t(6)); }); });
(void)({ const Value t105546 = p_53643; ({ const Value t105547[] = {S44_53644, Value(62.0), Value(13.5), TX(6447), made(SHAPE(1298), {({ Obj* t105548 = object(2); copyInto(t105548, G.SANS_166); t105548->put(NM(174), Value(0.14)); Value{t105548}; }), TX(6450)})}; invoke(t105546, NM(2749), SITE(69493), t105547, uint32_t(5)); }); });
(void)({ const Value t105549 = p_53643; ({ const Value t105550[] = {add(TX(5584), get(S44_53644, NM(2750), SITE(69494))), Value((-42.0)), Value(38.0), Value(8.0), TX(6451)}; invoke(t105549, NM(440), SITE(69495), t105550, uint32_t(5)); }); });
for (Walk t105551(listed({listed({Value(55.0), TX(1390)}), listed({Value(105.0), TX(1829)})})); t105551.next();) { const Value t105552 = listOf(t105551.now()); Value px3_53645 = element(t105552, 0.0); Value a2_53646 = element(t105552, 1.0);
{
double y_53647 = (equal(px3_53645, Value(55.0)) ? (-57.0) : (-40.0)); double r4_53648 = 24.0;
(void)({ const Value t105553 = p_53643; ({ const Value t105554[] = {px3_53645, Value(y_53647), Value(r4_53648), TX(6444)}; invoke(t105553, NM(349), SITE(69496), t105554, uint32_t(4)); }); });
(void)({ const Value t105555 = p_53643; ({ const Value t105556[] = {px3_53645, Value(y_53647), Value((r4_53648 - 1.2)), TX(6445), TX(6446)}; invoke(t105555, NM(925), SITE(69497), t105556, uint32_t(5)); }); });
{ double i_53649 = 0.0;
for (; (i_53649 <= 4.0); (i_53649 = (i_53649 + 1.0))) {
{
Value q2_53650 = ({ const Value t105558[] = {Value(((-70.0) + (i_53649 * 35.0)))}; call(G.clk_137, undefined, t105558, uint32_t(1)); }); double c2_53651 = std::cos(num(q2_53650)); double s2_53652 = std::sin(num(q2_53650));
(void)({ const Value t105559 = p_53643; ({ const Value t105560[] = {(equal(px3_53645, Value(55.0)) ? ((i_53649 == 4.0) ? TX(6449) : TX(6447)) : (truthy(i_53649) ? TX(6447) : TX(6449))), Value((truthy(Jmod(i_53649, 2.0)) ? 1.2 : 2.2)), add(px3_53645, Value((c2_53651 * 20.6))), Value(((y_53647 + 5.0) + (s2_53652 * 20.6))), add(px3_53645, Value((c2_53651 * 15.0))), Value(((y_53647 + 5.0) + (s2_53652 * 15.0)))}; invoke(t105559, NM(49), SITE(69498), t105560, uint32_t(6)); }); });
}
} }
(void)({ const Value t105561 = p_53643; ({ const Value t105562[] = {(equal(px3_53645, Value(55.0)) ? TX(5494) : TX(5491)), px3_53645, Value((y_53647 + 15.0)), Value(7.6), TX(6447), made(SHAPE(186), {Value(6.4)})}; invoke(t105561, NM(440), SITE(69499), t105562, uint32_t(6)); }); });
}
}
(void)({ const Value t105563 = p_53643; ({ const Value t105564[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6452), TX(6453), Value(1.4)}; invoke(t105563, NM(488), SITE(69500), t105564, uint32_t(8)); }); });
(void)({ const Value t105565 = p_53643; ({ const Value t105566[] = {TX(6362), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t105565, NM(49), SITE(69501), t105566, uint32_t(6)); }); });
return undefined;
}
// function 6249
Value w7547(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53801 = c.fn->held_()[0]; const Value S44_53799 = c.fn->held_()[1]; const Value p_53798 = c.fn->held_()[2];  Value i_53803 = c[0]; Value f3_53804 = c[1]; 
if (truthy(({ const Value t105988 = v_53801; ({ const Value t105989[] = {Value((num(f3_53804) * num(get(S44_53799, NM(130), SITE(69781)))))}; invoke(t105988, NM(66), SITE(69782), t105989, uint32_t(1)); }); }))) {
(void)({ const Value t105990 = self; ({ const Value t105991[] = {p_53798, f3_53804, (({ double t105992 = (num(f3_53804) * num(get(S44_53799, NM(130), SITE(69783)))); less(Value(t105992), get(S44_53799, NM(24), SITE(69784)), 3); }) ? TX(6226) : TX(6281))}; invoke(t105990, NM(1734), SITE(69785), t105991, uint32_t(3)); }); });
}
return undefined;
}
// X 6530
Value w7579(const Call& c) { (void)c;     Value f3_53934 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_53934))));
}
// back 6611
Value w7593(const Call& c) { (void)c; Value self = c.self;    Value p_53973 = c[0]; Value S44_53974 = c[1]; 
(void)({ const Value t106489 = p_53973; ({ const Value t106490[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t106491 = p_53973; ({ const Value t106492[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106491, NM(312), SITE(70111), t106492, uint32_t(3)); }); }), TX(5934), Value(1.0)}; invoke(t106489, NM(509), SITE(70112), t106490, uint32_t(5)); }); });
(void)({ const Value t106493 = p_53973; ({ const Value t106494[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t106495 = p_53973; ({ const Value t106496[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6621), TX(6622)}; invoke(t106495, NM(335), SITE(70113), t106496, uint32_t(6)); }); }), TX(6623)}; invoke(t106493, NM(509), SITE(70114), t106494, uint32_t(4)); }); });
(void)({ const Value t106497 = p_53973; ({ const Value t106498[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5666), TX(6624), Value(1.4)}; invoke(t106497, NM(488), SITE(70115), t106498, uint32_t(8)); }); });
double n3_53975 = ({ Value t106499 = get(S44_53974, NM(130), SITE(70116)); (num(t106499) / num(get(S44_53974, NM(2770), SITE(70117)))); });
(void)({ const Value t106500 = p_53973; ({ const Value t106501[] = {({ const Value t106502 = self; ({ const Value t106503[] = {Value(({ Value t106504 = get(S44_53974, NM(24), SITE(70118)); (num(t106504) / num(get(S44_53974, NM(130), SITE(70119)))); }))}; invoke(t106502, NM(481), SITE(70120), t106503, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t106505 = self; ({ const Value t106506[] = {Value(({ Value t106507 = get(S44_53974, NM(24), SITE(70121)); (num(t106507) / num(get(S44_53974, NM(130), SITE(70122)))); }))}; invoke(t106505, NM(481), SITE(70123), t106506, uint32_t(1)); }); })))), Value(16.0), TX(6625)}; invoke(t106500, NM(120), SITE(70124), t106501, uint32_t(5)); }); });
{ double i_53977 = 0.0;
for (; (i_53977 <= (n3_53975 * 5.0)); (i_53977 = (i_53977 + 1.0))) {
{
double f3_53978 = ((i_53977 / n3_53975) / 5.0); bool b_53979 = (Jmod(i_53977, 5.0) == 0.0);
(void)({ const Value t106509 = p_53973; ({ const Value t106510[] = {TX(6626), Value((b_53979 ? 2.4 : 1.1)), ({ const Value t106511 = self; ({ const Value t106512[] = {Value(f3_53978)}; invoke(t106511, NM(481), SITE(70125), t106512, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t106513 = self; ({ const Value t106514[] = {Value(f3_53978)}; invoke(t106513, NM(481), SITE(70126), t106514, uint32_t(1)); }); }), Value((b_53979 ? (-25.0) : (-20.0)))}; invoke(t106509, NM(49), SITE(70127), t106510, uint32_t(6)); }); });
}
} }
Value e_53976 = ({ const Value t106515 = p_53973; ({ const Value t106516[] = {S44_53974, Value((264.0 / n3_53975)), Value(12.0), Value(1.02)}; invoke(t106515, NM(529), SITE(70128), t106516, uint32_t(4)); }); });
{ Value i_53980 = Value(0.0);
for (; less(i_53980, Value(n3_53975), 2); (void)(i_53980 = add(i_53980, e_53976))) {
(void)({ const Value t106518 = p_53973; ({ const Value t106519[] = {Value(({ double t106521 = ({ Value t106520 = i_53980; (num(t106520) * num(get(S44_53974, NM(2770), SITE(70129)))); }); (t106521 / num(get(S44_53974, NM(2750), SITE(70130)))); })), ({ const Value t106522 = self; ({ const Value t106523[] = {Value((num(i_53980) / n3_53975))}; invoke(t106522, NM(481), SITE(70131), t106523, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t106525 = ((264.0 / n3_53975) * num(e_53976)); (t106525 / num(lengthOf(Value(toStr(Value(({ Value t106524 = get(S44_53974, NM(130), SITE(70132)); (num(t106524) / num(get(S44_53974, NM(2750), SITE(70133)))); })))), SITE(70134)))); }) * 0.92))), (({ double t106527 = ({ Value t106526 = i_53980; (num(t106526) * num(get(S44_53974, NM(2770), SITE(70135)))); }); less(Value(t106527), get(S44_53974, NM(24), SITE(70136)), 3); }) ? TX(5531) : TX(6626)), made(SHAPE(1272), {Value(0.72), Value(0.12), Value(0.9), TX(225)})}; invoke(t106518, NM(2747), SITE(70137), t106519, uint32_t(6)); }); });
} }
(void)({ const Value t106528 = p_53973; ({ const Value t106529[] = {add(TX(6627), get(S44_53974, NM(2750), SITE(70138))), Value(0.0), Value(62.0), Value(7.4), TX(6628), made(SHAPE(1373), {TX(5979)})}; invoke(t106528, NM(440), SITE(70139), t106529, uint32_t(6)); }); });
(void)({ const Value t106530 = p_53973; ({ const Value t106531[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6629), TX(4471)}; invoke(t106530, NM(488), SITE(70140), t106531, uint32_t(7)); }); });
(void)({ const Value t106532 = p_53973; ({ const Value t106533[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6629), TX(4471)}; invoke(t106532, NM(488), SITE(70141), t106533, uint32_t(7)); }); });
return undefined;
}
// function 7034
Value w7636(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_54192 = c.fn->held_()[0]; const Value f3_54194 = c.fn->held_()[1];  Value q2_54195 = c[0]; Value i_54196 = c[1]; 
(void)({ const Value t107089 = (truthy(get(q2_54195, NM(61), SITE(70580))) ? listed({Value(({ double t107081 = ({ Value t107080 = get(q2_54195, NM(302), SITE(70563)); (num(t107080) - num(get(q2_54195, NM(7), SITE(70564)))); }); (t107081 / num(get(q2_54195, NM(152), SITE(70565)))); })), Value(({ double t107083 = ({ Value t107082 = get(q2_54195, NM(186), SITE(70566)); (num(t107082) - num(get(q2_54195, NM(8), SITE(70567)))); }); (t107083 / num(get(q2_54195, NM(152), SITE(70568)))); })), Value(({ Value t107084 = get(q2_54195, NM(61), SITE(70569)); (num(t107084) / num(get(q2_54195, NM(152), SITE(70570)))); }))}) : (truthy(get(self, NM(15), SITE(70579))) ? listed({get(get(self, NM(857), SITE(70571)), NM(7), SITE(70572)), get(get(self, NM(857), SITE(70573)), NM(8), SITE(70574)), Value(({ double t107088 = (num(get(get(self, NM(857), SITE(70575)), NM(61), SITE(70576))) * 1.17); (t107088 * num(({ const Value t107087 = ({ Value t107086 = G.CLEAN_180; element(t107086, ({ const Value t107085[] = {get(get(self, NM(1146), SITE(70577)), NM(532), SITE(70578))}; call(G.bodyOf_127, undefined, t107085, uint32_t(1)); })); }); truthy(t107087) ? t107087 : Value(1.0); }))); }))}) : null)); set(self, NM(219), t107089, SITE(70581)); t107089; });
(void)({ const Value t107090 = x_54192; invoke(t107090, NM(35), SITE(70582), nullptr, uint32_t(0)); });
if (truthy(get(q2_54195, NM(61), SITE(70583)))) {
{
(void)({ const Value t107091 = x_54192; invoke(t107091, NM(119), SITE(70584), nullptr, uint32_t(0)); });
(void)({ const Value t107092 = x_54192; ({ const Value t107093[] = {get(q2_54195, NM(302), SITE(70585)), get(q2_54195, NM(186), SITE(70586)), get(q2_54195, NM(61), SITE(70587)), Value(0.0), Value(G.TAU2_135)}; invoke(t107092, NM(275), SITE(70588), t107093, uint32_t(5)); }); });
(void)({ const Value t107094 = x_54192; invoke(t107094, NM(121), SITE(70589), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107095 = x_54192; ({ const Value t107096[] = {get(q2_54195, NM(7), SITE(70590)), get(q2_54195, NM(8), SITE(70591))}; invoke(t107095, NM(187), SITE(70592), t107096, uint32_t(2)); }); });
(void)({ const Value t107097 = x_54192; ({ const Value t107098[] = {get(q2_54195, NM(152), SITE(70593)), get(q2_54195, NM(152), SITE(70594))}; invoke(t107097, NM(188), SITE(70595), t107098, uint32_t(2)); }); });
(void)({ const Value t107099[] = {get(q2_54195, NM(152), SITE(70596)), i_54196}; call(f3_54194, undefined, t107099, uint32_t(2)); });
(void)({ const Value t107100 = x_54192; invoke(t107100, NM(40), SITE(70597), nullptr, uint32_t(0)); });
return undefined;
}
// on 7615
Value w7702(const Call& c) { Globals& G = *now_; (void)c;     Value p_54527 = c[0]; Value v_54528 = c[1]; Value t_54529 = c[2]; Value c2_54530 = c[3]; Value D11_54531 = c[4]; 
if (truthy(get(D11_54531, NM(459), SITE(71378)))) {
{
(void)({ const Value t107834 = p_54527; ({ const Value t107835[] = {get(v_54528, NM(1119), SITE(71379)), Value(20.0), Value((-2.6)), Value(4.0), TX(6217), G.LEAN_203}; invoke(t107834, NM(2681), SITE(71380), t107835, uint32_t(6)); }); });
(void)({ const Value t107836 = p_54527; ({ const Value t107837[] = {get(G.U_21, NM(126), SITE(71381)), Value(20.0), Value(1.6), Value(1.15), TX(6723)}; invoke(t107836, NM(2791), SITE(71382), t107837, uint32_t(5)); }); });
(void)({ const Value t107838[] = {p_54527, v_54528, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6724), TX(6722), Value(3.1)}; call(G.TEMPS_216, undefined, t107838, uint32_t(8)); });
(void)({ const Value t107839 = D11_54531; ({ const Value t107840[] = {p_54527, TX(5439), Value(20.0), Value(5.4), Value(1.25), TX(6723)}; invoke(t107839, NM(233), SITE(71383), t107840, uint32_t(6)); }); });
return undefined;
}
}
double r4_54532 = 9.2; double y_54533 = (-0.4); double q2_54535 = ({ Value t107841 = get(v_54528, NM(0), SITE(71384)); (num(t107841) / num(get(v_54528, NM(130), SITE(71385)))); });
(void)({ const Value t107842[] = {p_54527, Value(0.0), Value(y_54533), Value(7.9), Value(9.1), f7703(0.0), f7703(({ Value t107843 = get(v_54528, NM(24), SITE(71386)); (num(t107843) / num(get(v_54528, NM(130), SITE(71387)))); })), TX(420)}; call(G.wedge_217, undefined, t107842, uint32_t(8)); });
(void)({ const Value t107844[] = {p_54527, Value(0.0), Value(y_54533), Value(7.9), Value(9.1), f7703(({ Value t107845 = get(v_54528, NM(24), SITE(71388)); (num(t107845) / num(get(v_54528, NM(130), SITE(71389)))); })), f7703(1.0), TX(6725)}; call(G.wedge_217, undefined, t107844, uint32_t(8)); });
if ((q2_54535 > 0.004)) {
(void)({ const Value t107846[] = {p_54527, Value(0.0), Value(y_54533), Value(7.9), Value(9.1), f7703(0.0), f7703(q2_54535), (({ Value t107847 = get(v_54528, NM(0), SITE(71390)); less(t107847, get(v_54528, NM(24), SITE(71391)), 1); }) ? TX(6226) : TX(6229))}; call(G.wedge_217, undefined, t107846, uint32_t(8)); });
}
{ double i_54537 = 0.0;
for (; ({ double t107849 = i_54537; (t107849 <= (num(get(v_54528, NM(130), SITE(71392))) / 1000.0)); }); (i_54537 = (i_54537 + 1.0))) {
{
Value g_54538 = f7703(({ double t107850 = (i_54537 * 1000.0); (t107850 / num(get(v_54528, NM(130), SITE(71393)))); })); double C7_54539 = std::cos(num(g_54538)); double s2_54540 = std::sin(num(g_54538));
(void)({ const Value t107851 = p_54527; ({ const Value t107852[] = {TX(387), Value(0.28), Value((C7_54539 * 7.8)), Value((y_54533 + (s2_54540 * 7.8))), Value((C7_54539 * 9.2)), Value((y_54533 + (s2_54540 * 9.2)))}; invoke(t107851, NM(49), SITE(71394), t107852, uint32_t(6)); }); });
(void)({ const Value t107853 = p_54527; ({ const Value t107854[] = {Value(i_54537), Value((C7_54539 * 6.7)), Value((y_54533 + (s2_54540 * 6.7))), Value(1.05), (({ double t107855 = (i_54537 * 1000.0); less(Value(t107855), get(v_54528, NM(24), SITE(71395)), 3); }) ? TX(5627) : TX(4069)), G.LEAN_203}; invoke(t107853, NM(2681), SITE(71396), t107854, uint32_t(6)); }); });
}
} }
(void)({ const Value t107856 = p_54527; ({ const Value t107857[] = {get(v_54528, NM(38), SITE(71397)), Value(0.0), Value((y_54533 - 0.2)), Value(5.4), TX(6184), made(SHAPE(1323), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t107856, NM(2681), SITE(71398), t107857, uint32_t(6)); }); });
(void)({ const Value t107858 = p_54527; ({ const Value t107859[] = {get(v_54528, NM(1119), SITE(71399)), Value(19.0), Value((-2.6)), Value(4.0), TX(6217), G.LEAN_203}; invoke(t107858, NM(2681), SITE(71400), t107859, uint32_t(6)); }); });
(void)({ const Value t107860 = p_54527; ({ const Value t107861[] = {get(G.U_21, NM(126), SITE(71401)), Value(19.0), Value(1.6), Value(1.15), TX(6723)}; invoke(t107860, NM(2791), SITE(71402), t107861, uint32_t(5)); }); });
(void)({ const Value t107862[] = {p_54527, v_54528, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6724), TX(6722), Value(3.1)}; call(G.TEMPS_216, undefined, t107862, uint32_t(8)); });
(void)({ const Value t107863 = D11_54531; ({ const Value t107864[] = {p_54527, TX(5439), Value(19.0), Value(5.4), Value(1.25), TX(6723)}; invoke(t107863, NM(233), SITE(71403), t107864, uint32_t(6)); }); });
return undefined;
}
// reach 8001
Value w7729(const Call& c) { Globals& G = *now_; (void)c;     Value i_54652 = c[0]; 
Value l_54653 = ({ const Value t108083 = ({ const Value t108082[] = {i_54652}; call(G.norm_225, undefined, t108082, uint32_t(1)); }); ({ const Value t108084[] = {Value(function(w7730, "", 1, {}, 2))}; invoke(t108083, NM(70), SITE(71583), t108084, uint32_t(1)); }); });
return (truthy(lengthOf(l_54653, SITE(71590))) ? listed({({ const Value t108085 = global(NM(14), SITE(71584)); ({ Arr* t108086 = array(1); spread(t108086, ({ const Value t108087 = l_54653; ({ const Value t108088[] = {Value(function(w7732, "", 1, {}, 2))}; invoke(t108087, NM(16), SITE(71585), t108088, uint32_t(1)); }); })); const Value t108086r = invoke(t108085, NM(134), SITE(71586), t108086->a, uint32_t(t108086->n)); keep(t108086); t108086r; }); }), ({ const Value t108089 = global(NM(14), SITE(71587)); ({ Arr* t108090 = array(1); spread(t108090, ({ const Value t108091 = l_54653; ({ const Value t108092[] = {Value(function(w7733, "", 1, {}, 2))}; invoke(t108091, NM(16), SITE(71588), t108092, uint32_t(1)); }); })); const Value t108090r = invoke(t108089, NM(130), SITE(71589), t108090->a, uint32_t(t108090->n)); keep(t108090); t108090r; }); })}) : null);
}
// function 8006
Value w7735(const Call& c) { (void)c;     Value c2_54666 = c[0]; 
return Value((!truthy(get(c2_54666, NM(150), SITE(71600))) && (equal(get(c2_54666, NM(152), SITE(71601)), TX(5464)) || equal(get(c2_54666, NM(152), SITE(71602)), TX(54)))));
}
// lone 8388
Value w7790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54942 = c[0]; Value c2_54943 = c[1]; Value ink2_54944 = c[2]; 
const Value t108713 = c2_54943; needObject(t108713); Value r4_54945 = get(t108713, NM(61), SITE(72193)); Value k_54946 = get(t108713, NM(152), SITE(72194)); const Value t108714 = listOf(get(c2_54943, NM(103), SITE(72195))); Value lo_54947 = element(t108714, 0.0); Value hi_54948 = element(t108714, 1.0); Value kc_54949 = get(p_54942, NM(2789), SITE(72196)); Value X_54950 = ({ Value t108715 = get(c2_54943, NM(7), SITE(72197)); add(t108715, element(get(c2_54943, NM(442), SITE(72198)), 0.0)); }); Value Y_54951 = ({ Value t108716 = get(c2_54943, NM(485), SITE(72199)); add(t108716, element(get(c2_54943, NM(442), SITE(72200)), 1.0)); }); double least_54952 = (G.LEAST2_197 / num(kc_54949)); double h4_54953 = Jmax((num(r4_54945) * num(({ const Value t108717 = get(c2_54943, NM(2800), SITE(72201)); truthy(t108717) ? t108717 : Value(0.24); }))), least_54952); Value I2_54954 = get(c2_54943, NM(1302), SITE(72202));
(void)({ const Value t108718 = k_54946; set(self, NM(81), t108718, SITE(72203)); t108718; });
if ((h4_54953 > (num(r4_54945) * 0.42))) {
return undefined;
}
Value lab2_54955 = get(c2_54943, NM(2806), SITE(72204));
if (!truthy(lab2_54955)) {
(void)(lab2_54955 = (equal(k_54946, TX(5413)) ? listed({listed({lo_54947, TX(4348)}), listed({Value((num(add(lo_54947, hi_54948)) / 2.0)), TX(2919)}), listed({hi_54948, TX(5502)})}) : (equal(k_54946, TX(6791)) ? listed({listed({Value(8.0), TX(5504)}), listed({Value(12.0), TX(6772)}), listed({Value(16.0), TX(5506)})}) : (equal(k_54946, TX(5228)) ? ({ const Value t108720 = ({ Arr* t108719 = array(5); t108719->push(listed({Value(std::ceil(num(lo_54947))), Value(toStr(Value(std::fabs(std::ceil(num(lo_54947))))))})); t108719->push(listed({Value(0.0), TX(10)})); t108719->push(listed({Value(1.0), TX(4905)})); spread(t108719, (less(hi_54948, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5972)})}) : Value(array()))); spread(t108719, (less(hi_54948, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6773)})}) : Value(array()))); Value{t108719}; }); ({ const Value t108721[] = {Value(function(w7791, "", 3, {}, 2))}; invoke(t108720, NM(70), SITE(72205), t108721, uint32_t(1)); }); }) : listed({listed({lo_54947, Value(toStr(lo_54947))}), listed({hi_54948, Value(toStr(hi_54948))})})))));
}
if (((equal(k_54946, TX(5413)) && !truthy(get(c2_54943, NM(2806), SITE(72206)))) && less(({ const Value t108722 = G.U_21; ({ const Value t108723[] = {TX(5297), Value(100.0)}; invoke(t108722, NM(267), SITE(72207), t108723, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_54955 = listed({listed({lo_54947, TX(5896)}), listed({Value((num(add(lo_54947, hi_54948)) / 2.0)), TX(6792)}), listed({hi_54948, TX(6793)})}));
}
if ((equal(k_54946, TX(5415)) && equal(({ const Value t108724 = G.U_21; ({ const Value t108725[] = {TX(5388)}; invoke(t108724, NM(91), SITE(72208), t108725, uint32_t(1)); }); }), TX(6794)))) {
(void)(lab2_54955 = ({ const Value t108726 = lab2_54955; ({ const Value t108727[] = {Value(function(w7793, "", 1, {}, 2))}; invoke(t108726, NM(16), SITE(72209), t108727, uint32_t(1)); }); }));
}
Value put7_54956 = Value(array());
for (Walk t108728(lab2_54955); t108728.next();) { const Value t108729 = listOf(t108728.now()); Value v_54963 = element(t108729, 0.0); Value s2_54964 = element(t108729, 1.0);
{
Value a2_54965 = ({ const Value t108730 = self; ({ const Value t108731[] = {c2_54943, v_54963}; invoke(t108730, NM(2664), SITE(72210), t108731, uint32_t(2)); }); }); double C7_54966 = std::cos(num(a2_54965)); double q2_54967 = std::sin(num(a2_54965)); double wd_54968 = ((num(lengthOf(s2_54964, SITE(72211))) * 0.72) * h4_54953); double R6_54969 = (({ Value t108732 = get(c2_54943, NM(2805), SITE(72212)); (num(t108732) - (num(r4_54945) * 0.2)); }) - (((std::fabs(C7_54966) * wd_54968) + (std::fabs(q2_54967) * h4_54953)) / 2.0)); Value e_54970 = listed({s2_54964, add(X_54950, Value((C7_54966 * R6_54969))), add(Y_54951, Value((q2_54967 * R6_54969))), Value(wd_54968)});
if (truthy(({ const Value t108733 = put7_54956; ({ const Value t108734[] = {Value(function(w7794, "", 1, {e_54970, Value(wd_54968), Value(h4_54953)}, 2))}; invoke(t108733, NM(529), SITE(72213), t108734, uint32_t(1)); }); }))) {
(void)({ const Value t108735 = put7_54956; ({ const Value t108736[] = {e_54970}; invoke(t108735, NM(2), SITE(72214), t108736, uint32_t(1)); }); });
}
}
}
for (Walk t108737(put7_54956); t108737.next();) { const Value t108738 = listOf(t108737.now()); Value s2_54972 = element(t108738, 0.0); Value a2_54973 = element(t108738, 1.0); Value b_54974 = element(t108738, 2.0);
(void)({ const Value t108739 = self; ({ const Value t108740[] = {p_54942, s2_54972, a2_54973, b_54974, Value(h4_54953), I2_54954, ({ Obj* t108741 = object(2); copyInto(t108741, get(c2_54943, NM(268), SITE(72215))); t108741->put(NM(2725), Value(0.0)); Value{t108741}; })}; invoke(t108739, NM(1901), SITE(72216), t108740, uint32_t(7)); }); });
}
bool top3_54957 = (std::fabs(({ Value t108742 = element(get(c2_54943, NM(60), SITE(72217)), 1.0); (num(t108742) - num(element(get(c2_54943, NM(60), SITE(72218)), 0.0))); })) > 200.0);
if (truthy(({ const Value t108744 = ({ const Value t108743 = get(c2_54943, NM(1630), SITE(72219)); !truthy(t108743) ? t108743 : Value(!equal(get(c2_54943, NM(1962), SITE(72220)), Value(0.0))); }); !truthy(t108744) ? t108744 : Value(!truthy(get(c2_54943, NM(488), SITE(72221)))); }))) {
{
double hi__54975 = ({ double t108746 = (num(r4_54945) * 0.42); Jmin(t108746, ({ double t108745 = (num(r4_54945) * 0.3); Jmax(t108745, (7.0 / num(kc_54949))); })); }); Value m3_54976 = ({ const Value t108747[] = {Value(((num(({ Value t108748 = element(get(c2_54943, NM(60), SITE(72222)), 0.0); add(t108748, element(get(c2_54943, NM(60), SITE(72223)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_190, undefined, t108747, uint32_t(1)); }); double d_54977 = (truthy(({ const Value t108750 = ({ const bool t108749 = top3_54957; t108749 ? Value(t108749) : element(get(c2_54943, NM(442), SITE(72224)), 0.0); }); truthy(t108750) ? t108750 : element(get(c2_54943, NM(442), SITE(72225)), 1.0); })) ? 0.5 : 0.52); Value iy_54978 = add(Y_54951, Value((num(({ const Value t108755 = ({ Value t108752; t108752 = ({ const Value t108753 = get(c2_54943, NM(1962), SITE(72226)); if (t108753.none()) goto L108751; element(t108753, 1.0); }); L108751: t108752; }); !t108755.none() ? t108755 : Value(((std::sin(num(m3_54976)) * d_54977) * (truthy(({ const Value t108754 = element(get(c2_54943, NM(442), SITE(72227)), 0.0); truthy(t108754) ? t108754 : element(get(c2_54943, NM(442), SITE(72228)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54945))));
(void)({ const Value t108756 = p_54942; ({ const Value t108757[] = {get(c2_54943, NM(1630), SITE(72229)), add(X_54950, Value((num(({ const Value t108762 = ({ Value t108759; t108759 = ({ const Value t108760 = get(c2_54943, NM(1962), SITE(72230)); if (t108760.none()) goto L108758; element(t108760, 0.0); }); L108758: t108759; }); !t108762.none() ? t108762 : Value(((std::cos(num(m3_54976)) * d_54977) * (truthy(({ const Value t108761 = element(get(c2_54943, NM(442), SITE(72231)), 0.0); truthy(t108761) ? t108761 : element(get(c2_54943, NM(442), SITE(72232)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54945)))), iy_54978, Value(hi__54975), ({ const Value t108763[] = {get(c2_54943, NM(190), SITE(72233)), get(c2_54943, NM(126), SITE(72234)), Value(0.85)}; call(ink2_54944, undefined, t108763, uint32_t(3)); })}; invoke(t108756, NM(1630), SITE(72235), t108757, uint32_t(5)); }); });
if (equal(k_54946, TX(6795))) {
(void)({ const Value t108764 = p_54942; ({ const Value t108765[] = {TX(304), add(X_54950, Value((num(r4_54945) * 0.34))), iy_54978, Value((hi__54975 * 0.8)), ({ const Value t108766[] = {get(c2_54943, NM(190), SITE(72236)), get(c2_54943, NM(126), SITE(72237)), Value(0.85)}; call(ink2_54944, undefined, t108766, uint32_t(3)); })}; invoke(t108764, NM(2791), SITE(72238), t108765, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t108769 = ({ const Value t108768 = ({ const Value t108767 = get(c2_54943, NM(1630), SITE(72239)); !truthy(t108767) ? t108767 : Value(!equal(get(c2_54943, NM(1962), SITE(72240)), Value(0.0))); }); !truthy(t108768) ? t108768 : get(c2_54943, NM(488), SITE(72241)); }); !truthy(t108769) ? t108769 : Value(less(element(get(c2_54943, NM(488), SITE(72242)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t108770 = p_54942; ({ const Value t108771[] = {get(c2_54943, NM(1630), SITE(72243)), X_54950, ({ Value t108772 = get(c2_54943, NM(485), SITE(72244)); add(t108772, Value((num(element(get(c2_54943, NM(488), SITE(72245)), 1.0)) * 0.27))); }), Value(({ double t108773 = (num(element(get(c2_54943, NM(488), SITE(72246)), 1.0)) * 0.3); Jmax(t108773, (7.0 / num(kc_54949))); })), ({ const Value t108774[] = {get(c2_54943, NM(190), SITE(72247)), get(c2_54943, NM(126), SITE(72248)), Value(0.85)}; call(ink2_54944, undefined, t108774, uint32_t(3)); })}; invoke(t108770, NM(1630), SITE(72249), t108771, uint32_t(5)); }); });
} else {
if (((equal(k_54946, TX(5228)) && !equal(get(c2_54943, NM(1962), SITE(72250)), Value(0.0))) && ({ double t108775 = ((num(r4_54945) * 0.3) * num(kc_54949)); (t108775 > G.LEAST2_197); }))) {
(void)({ const Value t108776 = p_54942; ({ const Value t108777[] = {TX(5505), X_54950, add(Y_54951, Value((num(r4_54945) * 0.56))), Value(Jmax((num(r4_54945) * 0.2), least_54952)), ({ const Value t108778[] = {get(c2_54943, NM(190), SITE(72251)), get(c2_54943, NM(126), SITE(72252)), Value(0.85)}; call(ink2_54944, undefined, t108778, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t108776, NM(2791), SITE(72253), t108777, uint32_t(8)); }); });
}
}
}
return undefined;
}
// leaves 10680
Value w8003(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55977 = c[0]; Value w_55978 = c[1]; Value h4_55979 = c[2]; Value n3_55980 = c[3]; Value q2_55981 = c[4]; Value sd_55982 = c[5]; Value top3_55983 = c[6]; 
{ double e_55984 = 0.0;
for (; less(Value(e_55984), n3_55980, 0); (e_55984 = (e_55984 + 1.0))) {
{
double x_55985 = (num(w_55978) * num(({ const Value t111021[] = {sd_55982, Value(e_55984), Value(1.0)}; call(G.hash_268, undefined, t111021, uint32_t(3)); }))); double y_55986 = (num(h4_55979) * num(({ const Value t111022[] = {sd_55982, Value(e_55984), Value(2.0)}; call(G.hash_268, undefined, t111022, uint32_t(3)); }))); double a2_55987 = ((num(({ const Value t111023[] = {sd_55982, Value(e_55984), Value(3.0)}; call(G.hash_268, undefined, t111023, uint32_t(3)); })) - 0.5) * 1.8); double l_55988 = (9.0 + (9.0 * num(({ const Value t111024[] = {sd_55982, Value(e_55984), Value(4.0)}; call(G.hash_268, undefined, t111024, uint32_t(3)); })))); double X_55989 = (x_55985 + (l_55988 * std::sin(a2_55987))); double Y_55990 = (y_55986 + (l_55988 * std::cos(a2_55987))); double b_55991 = (2.6 + (2.0 * num(({ const Value t111025[] = {sd_55982, Value(e_55984), Value(5.0)}; call(G.hash_268, undefined, t111025, uint32_t(3)); })))); double k_55992 = (0.62 + (0.5 * num(({ const Value t111026[] = {sd_55982, Value(e_55984), Value(6.0)}; call(G.hash_268, undefined, t111026, uint32_t(3)); }))));
(void)({ const Value t111027 = P15_55977; ({ const Value t111028[] = {glue({TX(89), Value(x_55985), TX(1), Value(y_55986), TX(90), Value((((x_55985 + X_55989) / 2.0) - (b_55991 * std::cos(a2_55987)))), TX(1), Value((((y_55986 + Y_55990) / 2.0) + (b_55991 * std::sin(a2_55987)))), TX(67), Value(X_55989), TX(1), Value(Y_55990), TX(90), Value((((x_55985 + X_55989) / 2.0) + (b_55991 * std::cos(a2_55987)))), TX(1), Value((((y_55986 + Y_55990) / 2.0) - (b_55991 * std::sin(a2_55987)))), TX(67), Value(x_55985), TX(1), Value(y_55986), TX(91)}), ({ const Value t111030 = (truthy(({ const Value t111029 = top3_55983; !truthy(t111029) ? t111029 : Value((Jmod(e_55984, 5.0) == 0.0)); })) ? top3_55983 : q2_55981); ({ const Value t111031[] = {Value(function(w8004, "", 1, {Value(k_55992)}, 2))}; invoke(t111030, NM(16), SITE(74030), t111031, uint32_t(1)); }); })}; invoke(t111027, NM(116), SITE(74031), t111028, uint32_t(2)); }); });
}
} }
return undefined;
}
// unit 11026
Value w8033(const Call& c) { (void)c;     Value v_56112 = c[0]; 
double g_56113 = ({ const double t111183 = ({ Value t111181 = element(v_56112, 0.0); Value t111182 = element(v_56112, 1.0); Jhypot({num(t111181), num(t111182), num(element(v_56112, 2.0))}); }); truthy(t111183) ? t111183 : 1.0; });
return listed({Value((num(element(v_56112, 0.0)) / g_56113)), Value((num(element(v_56112, 1.0)) / g_56113)), Value((num(element(v_56112, 2.0)) / g_56113))});
}
// function 11353
Value w8090(const Call& c) { (void)c;     const Value t111651 = listOf(c[0]); Value x_56327 = element(t111651, 0.0); Value y_56328 = element(t111651, 1.0); 
return listed({Value((-num(x_56327))), y_56328});
}
// back 12466
Value w8172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56549 = c[0]; 
(void)({ const Value t112602 = P15_56549; ({ const Value t112603[] = {({ const Value t112604[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx3_445, undefined, t112604, uint32_t(5)); }), Value(0.7), TX(129), Value(0.45)}; invoke(t112602, NM(117), SITE(74495), t112603, uint32_t(4)); }); });
(void)({ const Value t112605[] = {P15_56549, ({ const Value t112606[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx3_445, undefined, t112606, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t112605, uint32_t(5)); });
(void)({ const Value t112607 = P15_56549; ({ const Value t112608[] = {({ const Value t112609[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx3_445, undefined, t112609, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t112607, NM(116), SITE(74496), t112608, uint32_t(3)); }); });
(void)({ const Value t112610 = P15_56549; ({ const Value t112611[] = {TX(7010), Value(1.2), TX(70), Value(0.8)}; invoke(t112610, NM(117), SITE(74497), t112611, uint32_t(4)); }); });
(void)({ const Value t112612[] = {P15_56549, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_489, undefined, t112612, uint32_t(6)); });
(void)({ const Value t112613 = P15_56549; ({ const Value t112614[] = {({ const Value t112615[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx3_445, undefined, t112615, uint32_t(5)); }), TX(281), Value(0.28)}; invoke(t112613, NM(116), SITE(74498), t112614, uint32_t(3)); }); });
(void)({ const Value t112616[] = {P15_56549, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents_508, undefined, t112616, uint32_t(6)); });
(void)({ const Value t112617[] = {P15_56549, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(7011), Value(true), Value(2.0), TX(116)}; call(G.lam_7263, undefined, t112617, uint32_t(6)); });
(void)({ const Value t112618[] = {P15_56549, Value(48.0), Value(70.0), TX(116), Value(126.0), Value(118.0)}; call(G.bump_7266, undefined, t112618, uint32_t(6)); });
(void)({ const Value t112619 = P15_56549; ({ const Value t112620[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t112619, NM(136), SITE(74499), t112620, uint32_t(4)); }); });
for (Walk t112621(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t112621.next();) { Value x_56550 = t112621.now();
(void)({ const Value t112622 = P15_56549; ({ const Value t112623[] = {({ const Value t112624[] = {Value((num(x_56550) - 3.0)), Value(355.0), add(x_56550, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx3_445, undefined, t112624, uint32_t(5)); }), TX(59)}; invoke(t112622, NM(116), SITE(74500), t112623, uint32_t(2)); }); });
}
(void)({ const Value t112625 = P15_56549; ({ const Value t112626[] = {({ const Value t112627[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112627, uint32_t(5)); }), TX(59)}; invoke(t112625, NM(129), SITE(74501), t112626, uint32_t(2)); }); });
(void)({ const Value t112628 = P15_56549; ({ const Value t112629[] = {TX(287), ({ const Value t112630[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx3_445, undefined, t112630, uint32_t(5)); })}; invoke(t112628, NM(133), SITE(74502), t112629, uint32_t(2)); }); });
(void)({ const Value t112631 = P15_56549; ({ const Value t112632[] = {({ const Value t112633[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx3_445, undefined, t112633, uint32_t(5)); }), TX(70)}; invoke(t112631, NM(116), SITE(74503), t112632, uint32_t(2)); }); });
(void)({ const Value t112634[] = {P15_56549, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe_460, undefined, t112634, uint32_t(4)); });
return undefined;
}
// lid 12974
Value w8206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56620 = c[0]; 
for (Walk t113216(listed({Value(98.0), Value(128.0), Value(158.0)})); t113216.next();) { Value y_56621 = t113216.now();
{
(void)({ const Value t113217 = P15_56620; ({ const Value t113218[] = {({ const Value t113219[] = {Value((-122.0)), y_56621, Value(122.0), add(y_56621, Value(5.0))}; call(G.bx3_445, undefined, t113219, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113217, NM(116), SITE(74669), t113218, uint32_t(2)); }); });
}
}
return undefined;
}
// back 13211
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56662 = c[0]; 
(void)({ const Value t113545[] = {P15_56662, ({ const Value t113546[] = {G.TROL_514}; call(G.shell_450, undefined, t113546, uint32_t(1)); }), Value(function(w8229, "", 0, {P15_56662}, 2))}; call(G.inside3_452, undefined, t113545, uint32_t(3)); });
for (Walk t113547(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113547.next();) { Value x_56663 = t113547.now();
(void)({ const Value t113548[] = {P15_56662, ({ const Value t113549[] = {Value((num(x_56663) - 32.0)), Value(146.0), add(x_56663, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx3_445, undefined, t113549, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one_488, undefined, t113548, uint32_t(5)); });
}
for (Walk t113550(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113550.next();) { Value x_56664 = t113550.now();
(void)({ const Value t113551 = P15_56662; ({ const Value t113552[] = {({ const Value t113553[] = {Value((num(x_56664) - 34.6)), Value(143.4), add(x_56664, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx3_445, undefined, t113553, uint32_t(5)); }), Value(1.6), TX(165), Value(0.8)}; invoke(t113551, NM(117), SITE(74764), t113552, uint32_t(4)); }); });
}
for (Walk t113554(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t113554.next();) { Value x_56665 = t113554.now();
(void)({ const Value t113555 = P15_56662; ({ const Value t113556[] = {({ const Value t113557[] = {Value((num(x_56665) - 16.0)), Value(52.0), add(x_56665, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113557, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113555, NM(117), SITE(74765), t113556, uint32_t(4)); }); });
}
(void)f96(P15_56662, TX(60), Value(100.0), 122.0, 6.4, TX(116), undefined);
(void)f96(P15_56662, TX(143), Value(84.0), 122.0, 5.0, TX(116), undefined);
(void)({ const Value t113558 = P15_56662; ({ const Value t113559[] = {TX(144), ({ const Value t113560[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov3_446, undefined, t113560, uint32_t(3)); })}; invoke(t113558, NM(133), SITE(74766), t113559, uint32_t(2)); }); });
(void)({ const Value t113561 = P15_56662; ({ const Value t113562[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t113561, NM(136), SITE(74767), t113562, uint32_t(4)); }); });
(void)({ const Value t113563 = P15_56662; ({ const Value t113564[] = {({ const Value t113565[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx3_445, undefined, t113565, uint32_t(5)); }), TX(119)}; invoke(t113563, NM(116), SITE(74768), t113564, uint32_t(2)); }); });
(void)({ const Value t113566 = P15_56662; ({ const Value t113567[] = {TX(287), ({ const Value t113568[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx3_445, undefined, t113568, uint32_t(5)); })}; invoke(t113566, NM(133), SITE(74769), t113567, uint32_t(2)); }); });
return undefined;
}
// nose 13322
Value w8236(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56675 = c[0]; 
(void)({ Value t113661 = ({ const Value t113660[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_444, undefined, t113660, uint32_t(4)); }); f97(P15_56675, t113661, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t113662 = P15_56675; ({ const Value t113663[] = {TX(143), ({ const Value t113664[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx3_445, undefined, t113664, uint32_t(5)); })}; invoke(t113662, NM(133), SITE(74795), t113663, uint32_t(2)); }); });
(void)({ const Value t113665 = P15_56675; ({ const Value t113666[] = {({ const Value t113667[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113667, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113665, NM(117), SITE(74796), t113666, uint32_t(4)); }); });
(void)({ const Value t113668[] = {P15_56675, ({ const Value t113669[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx3_445, undefined, t113669, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole_470, undefined, t113668, uint32_t(4)); });
(void)({ const Value t113670[] = {P15_56675, Value(38.0)}; call(G.keip_516, undefined, t113670, uint32_t(2)); });
return undefined;
}
// nose 14079
Value w8287(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56805 = c[0]; 
(void)f130(P15_56805, made(SHAPE(1428), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(152), listed({Value(50.0), Value(88.0), TX(116)}), Value(function(w8288, "lamps", 1, {}, 0)), TX(53), Value(1.0)}));
(void)({ const Value t114303 = P15_56805; ({ const Value t114304[] = {({ const Value t114305[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx3_445, undefined, t114305, uint32_t(5)); }), TX(165)}; invoke(t114303, NM(116), SITE(74984), t114304, uint32_t(2)); }); });
(void)({ const Value t114306 = P15_56805; ({ const Value t114307[] = {({ const Value t114308[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx3_445, undefined, t114308, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t114306, NM(127), SITE(74985), t114307, uint32_t(4)); }); });
(void)({ const Value t114309 = P15_56805; ({ const Value t114310[] = {({ const Value t114311[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx3_445, undefined, t114311, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t114309, NM(116), SITE(74986), t114310, uint32_t(2)); }); });
{ double x_56808 = 12.0;
for (; (x_56808 < 96.0); (void)(x_56808 = (x_56808 + 21.0))) {
(void)({ const Value t114313 = P15_56805; ({ const Value t114314[] = {({ const Value t114315[] = {Value(x_56808), Value(308.0), Value(3.0)}; call(G.ov3_446, undefined, t114315, uint32_t(3)); }), (truthy(Jmod(x_56808, 2.0)) ? TX(149) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t114313, NM(129), SITE(74987), t114314, uint32_t(2)); }); });
} }
(void)({ const Value t114316 = P15_56805; ({ const Value t114317[] = {({ const Value t114318[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx3_445, undefined, t114318, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t114316, NM(116), SITE(74988), t114317, uint32_t(3)); }); });
return undefined;
}
// first 16134
Value w8448(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57221 = c[0]; 
for (Walk t116671(listed({Value((-60.0)), Value(60.0)})); t116671.next();) { Value x_57222 = t116671.now();
(void)({ const Value t116672[] = {P15_57221, x_57222, Value(327.0)}; call(G.beacon_568, undefined, t116672, uint32_t(3)); });
}
return undefined;
}
// nose 16187
Value w8455(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57233 = c[0]; 
for (Walk t116732(listed({Value(0.0), Value(46.0), Value(92.0)})); t116732.next();) { Value x_57234 = t116732.now();
(void)({ const Value t116733 = P15_57233; ({ const Value t116734[] = {({ const Value t116735[] = {listed({Value((num(x_57234) - (truthy(x_57234) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57234, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57234) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116736 = (num(x_57234) * 1.24); (t116736 - (truthy(x_57234) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116735, uint32_t(4)); }), TX(281)}; invoke(t116733, NM(129), SITE(75808), t116734, uint32_t(2)); }); });
}
(void)({ const Value t116737 = P15_57233; ({ const Value t116738[] = {({ const Value t116739[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116739, uint32_t(5)); }), TX(113)}; invoke(t116737, NM(116), SITE(75809), t116738, uint32_t(2)); }); });
(void)({ const Value t116740 = P15_57233; ({ const Value t116741[] = {({ const Value t116742[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx3_445, undefined, t116742, uint32_t(4)); }), TX(119)}; invoke(t116740, NM(129), SITE(75810), t116741, uint32_t(2)); }); });
return undefined;
}
// function 16257
Value w8463(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57246 = c.fn->held_()[0];   
Value p_57247 = ({ const Value t116768[] = {t_57246}; call(G.pts_575, undefined, t116768, uint32_t(1)); }); Value q2_57248 = ({ const Value t116772 = ({ const Value t116771 = ({ const Value t116769 = p_57247; ({ const Value t116770[] = {Value(function(w8464, "", 1, {}, 2))}; invoke(t116769, NM(70), SITE(75823), t116770, uint32_t(1)); }); }); invoke(t116771, NM(59), SITE(75824), nullptr, uint32_t(0)); }); ({ const Value t116773[] = {Value(function(w8465, "", 1, {}, 2))}; invoke(t116772, NM(16), SITE(75825), t116773, uint32_t(1)); }); });
return f149(({ Arr* t116774 = array(2); spread(t116774, p_57247); spread(t116774, q2_57248); Value{t116774}; }), Value(true));
}
// dash 17161
Value w8498(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57472 = c[0]; 
Value TOP17_57473 = TX(7695); Value SHINY_57474 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t118674 = P15_57472; ({ const Value t118675[] = {({ const Value t118676[] = {add(TOP17_57473, TX(7696))}; call(G.s_576, undefined, t118676, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t118674, NM(116), SITE(76469), t118675, uint32_t(2)); }); });
(void)({ const Value t118677 = P15_57472; ({ const Value t118678[] = {({ const Value t118679[] = {add(TOP17_57473, TX(7697))}; call(G.s_576, undefined, t118679, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t118677, NM(127), SITE(76470), t118678, uint32_t(4)); }); });
(void)({ const Value t118680 = P15_57472; ({ const Value t118681[] = {({ const Value t118682[] = {TX(7698)}; call(G.s_576, undefined, t118682, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t118680, NM(117), SITE(76471), t118681, uint32_t(4)); }); });
(void)({ const Value t118683 = P15_57472; ({ const Value t118684[] = {({ const Value t118685[] = {TX(7699)}; call(G.s_576, undefined, t118685, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118683, NM(116), SITE(76472), t118684, uint32_t(2)); }); });
(void)({ const Value t118686 = P15_57472; ({ const Value t118687[] = {({ const Value t118688[] = {TX(7700)}; call(G.s_576, undefined, t118688, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t118686, NM(117), SITE(76473), t118687, uint32_t(4)); }); });
for (Walk t118689(listed({Value((-60.0))})); t118689.next();) { Value x_57477 = t118689.now();
{
Value V5_57478 = ({ const Value t118690[] = {glue({Value((num(x_57477) - 7.0)), TX(7701), add(x_57477, Value(6.4)), TX(7702), add(x_57477, Value(7.4)), TX(7337), add(x_57477, Value(5.0)), TX(7703), Value((num(x_57477) - 6.0)), TX(7704)})}; call(G.s_576, undefined, t118690, uint32_t(1)); });
(void)({ const Value t118691 = P15_57472; ({ const Value t118692[] = {V5_57478, TX(70)}; invoke(t118691, NM(116), SITE(76474), t118692, uint32_t(2)); }); });
(void)({ const Value t118693 = P15_57472; ({ const Value t118694[] = {V5_57478, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t118693, NM(117), SITE(76475), t118694, uint32_t(4)); }); });
{ double i_57479 = 0.0;
for (; (i_57479 < 8.0); (i_57479 = (i_57479 + 1.0))) {
(void)({ const Value t118696 = P15_57472; ({ const Value t118697[] = {glue({TX(89), Value((num(x_57477) - 6.0)), TX(1), ({ const Value t118698[] = {Value(((-28.0) - (i_57479 * 2.2)))}; call(G.n2_574, undefined, t118698, uint32_t(1)); }), TX(69), add(x_57477, Value(6.4)), TX(1), ({ const Value t118699[] = {Value(((-27.0) - (i_57479 * 2.2)))}; call(G.n2_574, undefined, t118699, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118696, NM(117), SITE(76476), t118697, uint32_t(4)); }); });
} }
}
}
for (Walk t118700(listed({TX(7705), TX(7706)})); t118700.next();) { Value q2_57480 = t118700.now();
{
(void)({ const Value t118701 = P15_57472; ({ const Value t118702[] = {({ const Value t118703[] = {q2_57480}; call(G.s_576, undefined, t118703, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118701, NM(116), SITE(76477), t118702, uint32_t(2)); }); });
(void)({ const Value t118704 = P15_57472; ({ const Value t118705[] = {({ const Value t118706[] = {q2_57480}; call(G.s_576, undefined, t118706, uint32_t(1)); }), Value((equal(element(q2_57480, 0.0), TX(114)) ? (-49.0) : 27.0)), Value((equal(element(q2_57480, 0.0), TX(114)) ? (-40.0) : 38.0)), SHINY_57474}; invoke(t118704, NM(131), SITE(76478), t118705, uint32_t(4)); }); });
(void)({ const Value t118707 = P15_57472; ({ const Value t118708[] = {({ const Value t118709[] = {q2_57480}; call(G.s_576, undefined, t118709, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t118707, NM(117), SITE(76479), t118708, uint32_t(4)); }); });
}
}
(void)({ const Value t118710 = P15_57472; ({ const Value t118711[] = {({ const Value t118712[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118712, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118710, NM(116), SITE(76480), t118711, uint32_t(2)); }); });
(void)({ const Value t118713 = P15_57472; ({ const Value t118714[] = {({ const Value t118715[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box3_580, undefined, t118715, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t118713, NM(117), SITE(76481), t118714, uint32_t(4)); }); });
(void)({ const Value t118716 = P15_57472; ({ const Value t118717[] = {({ const Value t118718[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118718, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t118716, NM(116), SITE(76482), t118717, uint32_t(2)); }); });
(void)({ const Value t118719 = P15_57472; ({ const Value t118720[] = {({ const Value t118721[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring_579, undefined, t118721, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t118719, NM(117), SITE(76483), t118720, uint32_t(4)); }); });
(void)({ const Value t118722 = P15_57472; ({ const Value t118723[] = {TX(7707), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t118722, NM(117), SITE(76484), t118723, uint32_t(4)); }); });
for (Walk t118724(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t118724.next();) { Value y_57481 = t118724.now();
(void)({ const Value t118725 = P15_57472; ({ const Value t118726[] = {({ const Value t118727[] = {Value((-31.0)), y_57481, Value(2.6), Value(1.7), Value(0.3)}; call(G.box3_580, undefined, t118727, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t118725, NM(116), SITE(76485), t118726, uint32_t(2)); }); });
}
Value H7_57475 = ({ const Value t118728[] = {TX(7708)}; call(G.m_577, undefined, t118728, uint32_t(1)); });
(void)({ const Value t118729 = P15_57472; ({ const Value t118730[] = {H7_57475, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t118729, NM(116), SITE(76486), t118730, uint32_t(2)); }); });
(void)({ const Value t118731 = P15_57472; ({ const Value t118732[] = {H7_57475, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t118731, NM(127), SITE(76487), t118732, uint32_t(4)); }); });
(void)({ const Value t118733 = P15_57472; ({ const Value t118734[] = {H7_57475, Value(0.4), TX(70), Value(0.8)}; invoke(t118733, NM(117), SITE(76488), t118734, uint32_t(4)); }); });
(void)({ const Value t118735 = P15_57472; ({ const Value t118736[] = {({ const Value t118737[] = {TX(7709)}; call(G.m_577, undefined, t118737, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t118735, NM(117), SITE(76489), t118736, uint32_t(4)); }); });
(void)({ const Value t118738 = P15_57472; ({ const Value t118739[] = {({ const Value t118740[] = {TX(7710)}; call(G.m_577, undefined, t118740, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t118738, NM(116), SITE(76490), t118739, uint32_t(2)); }); });
for (Walk t118741(listed({Value((-1.0)), Value(1.0)})); t118741.next();) { Value k_57482 = t118741.now();
{
Value T6_57483 = ({ const Value t118742[] = {add(({ const Value t118745 = ({ const Value t118743 = listed({TX(7711), TX(7712), TX(7713), TX(7714), TX(7715), TX(7716), TX(7717), TX(7718), TX(7719), TX(7720)}); ({ const Value t118744[] = {Value(function(w8499, "", 1, {k_57482}, 2))}; invoke(t118743, NM(16), SITE(76491), t118744, uint32_t(1)); }); }); ({ const Value t118746[] = {TX(67)}; invoke(t118745, NM(17), SITE(76492), t118746, uint32_t(1)); }); }), TX(7611))}; call(G.s_576, undefined, t118742, uint32_t(1)); });
(void)({ const Value t118747 = P15_57472; ({ const Value t118748[] = {T6_57483, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t118747, NM(116), SITE(76493), t118748, uint32_t(2)); }); });
(void)({ const Value t118749 = P15_57472; ({ const Value t118750[] = {T6_57483, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t118749, NM(117), SITE(76494), t118750, uint32_t(4)); }); });
(void)({ const Value t118751 = P15_57472; ({ const Value t118752[] = {T6_57483, Value(0.65), TX(152), Value(1.0)}; invoke(t118751, NM(117), SITE(76495), t118752, uint32_t(4)); }); });
(void)({ const Value t118753 = P15_57472; ({ const Value t118754[] = {T6_57483, Value(0.22), TX(92), Value(0.7)}; invoke(t118753, NM(117), SITE(76496), t118754, uint32_t(4)); }); });
}
}
(void)({ const Value t118755 = P15_57472; ({ const Value t118756[] = {({ const Value t118757[] = {TX(7721)}; call(G.m_577, undefined, t118757, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t118755, NM(116), SITE(76497), t118756, uint32_t(2)); }); });
(void)({ const Value t118758 = P15_57472; ({ const Value t118759[] = {({ const Value t118760[] = {TX(7721)}; call(G.m_577, undefined, t118760, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t118758, NM(117), SITE(76498), t118759, uint32_t(4)); }); });
(void)({ const Value t118761 = P15_57472; ({ const Value t118762[] = {({ const Value t118763[] = {TX(7722)}; call(G.m_577, undefined, t118763, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t118761, NM(116), SITE(76499), t118762, uint32_t(2)); }); });
for (Walk t118764(listed({Value(42.0), Value(57.0)})); t118764.next();) { Value x_57487 = t118764.now();
{
(void)({ const Value t118765 = P15_57472; ({ const Value t118766[] = {({ const Value t118767[] = {x_57487, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118767, uint32_t(5)); }), TX(70)}; invoke(t118765, NM(116), SITE(76500), t118766, uint32_t(2)); }); });
(void)({ const Value t118768 = P15_57472; ({ const Value t118769[] = {({ const Value t118770[] = {x_57487, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box3_580, undefined, t118770, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t118768, NM(117), SITE(76501), t118769, uint32_t(4)); }); });
{ double i_57488 = 0.0;
for (; (i_57488 < 4.0); (i_57488 = (i_57488 + 1.0))) {
(void)({ const Value t118772 = P15_57472; ({ const Value t118773[] = {glue({TX(89), Value((num(x_57487) - 6.0)), TX(1), ({ const Value t118774[] = {Value(((-27.6) + (i_57488 * 1.75)))}; call(G.n2_574, undefined, t118774, uint32_t(1)); }), TX(7723)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t118772, NM(117), SITE(76502), t118773, uint32_t(4)); }); });
} }
(void)({ const Value t118775 = P15_57472; ({ const Value t118776[] = {glue({TX(89), x_57487, TX(7724)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t118775, NM(117), SITE(76503), t118776, uint32_t(4)); }); });
}
}
Value S44_57476 = ({ const Value t118777[] = {TX(7725)}; call(G.s_576, undefined, t118777, uint32_t(1)); });
(void)({ const Value t118778 = P15_57472; ({ const Value t118779[] = {S44_57476, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118778, NM(116), SITE(76504), t118779, uint32_t(2)); }); });
(void)({ const Value t118780 = P15_57472; ({ const Value t118781[] = {S44_57476, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t118780, NM(117), SITE(76505), t118781, uint32_t(4)); }); });
(void)({ const Value t118782 = P15_57472; ({ const Value t118783[] = {({ const Value t118784[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118784, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t118782, NM(116), SITE(76506), t118783, uint32_t(2)); }); });
(void)({ const Value t118785 = P15_57472; ({ const Value t118786[] = {({ const Value t118787[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box3_580, undefined, t118787, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t118785, NM(127), SITE(76507), t118786, uint32_t(4)); }); });
for (Walk t118788(({ const Value t118790 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t118790, NM(71), SITE(76508), nullptr, uint32_t(0)); })); t118788.next();) { const Value t118789 = listOf(t118788.now()); Value i_57489 = element(t118789, 0.0); Value y_57490 = element(t118789, 1.0);
(void)({ const Value t118791 = P15_57472; ({ const Value t118792[] = {glue({TX(7726), y_57490, TX(2726), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_57489)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t118791, NM(117), SITE(76509), t118792, uint32_t(4)); }); });
}
(void)({ const Value t118793 = P15_57472; ({ const Value t118794[] = {({ const Value t118795[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring_579, undefined, t118795, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t118793, NM(116), SITE(76510), t118794, uint32_t(3)); }); });
(void)({ const Value t118796 = P15_57472; ({ const Value t118797[] = {({ const Value t118798[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118798, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t118796, NM(116), SITE(76511), t118797, uint32_t(2)); }); });
(void)({ const Value t118799 = P15_57472; ({ const Value t118800[] = {({ const Value t118801[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring_579, undefined, t118801, uint32_t(3)); }), Value(0.7), TX(152), Value(1.0)}; invoke(t118799, NM(117), SITE(76512), t118800, uint32_t(4)); }); });
for (Walk t118802(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t118802.next();) { Value x_57491 = t118802.now();
for (Walk t118803(listed({Value((-44.0)), Value((-46.6))})); t118803.next();) { Value y_57492 = t118803.now();
(void)({ const Value t118804 = P15_57472; ({ const Value t118805[] = {({ const Value t118806[] = {x_57491, y_57492, Value(3.8), Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t118806, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t118804, NM(116), SITE(76513), t118805, uint32_t(2)); }); });
}
}
(void)({ const Value t118807 = P15_57472; ({ const Value t118808[] = {({ const Value t118809[] = {TX(7727)}; call(G.s_576, undefined, t118809, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t118807, NM(116), SITE(76514), t118808, uint32_t(2)); }); });
for (Walk t118810(listed({Value(41.0), Value(50.0), Value(59.0)})); t118810.next();) { Value x_57493 = t118810.now();
{
(void)({ const Value t118811 = P15_57472; ({ const Value t118812[] = {({ const Value t118813[] = {x_57493, Value((-53.6)), Value(3.0)}; call(G.ring_579, undefined, t118813, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118811, NM(116), SITE(76515), t118812, uint32_t(2)); }); });
(void)({ const Value t118814 = P15_57472; ({ const Value t118815[] = {({ const Value t118816[] = {x_57493, Value((-53.6)), Value(2.8)}; call(G.ring_579, undefined, t118816, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t118814, NM(117), SITE(76516), t118815, uint32_t(4)); }); });
(void)({ const Value t118817 = P15_57472; ({ const Value t118818[] = {glue({TX(89), x_57493, TX(7728)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t118817, NM(117), SITE(76517), t118818, uint32_t(4)); }); });
}
}
{ double x_57494 = 39.0;
for (; (x_57494 < 63.0); (void)(x_57494 = (x_57494 + 4.0))) {
(void)({ const Value t118820 = P15_57472; ({ const Value t118821[] = {({ const Value t118822[] = {Value(x_57494), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box3_580, undefined, t118822, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118820, NM(116), SITE(76518), t118821, uint32_t(2)); }); });
} }
(void)({ const Value t118823 = P15_57472; ({ const Value t118824[] = {({ const Value t118825[] = {TX(7729)}; call(G.s_576, undefined, t118825, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t118823, NM(116), SITE(76519), t118824, uint32_t(2)); }); });
(void)({ const Value t118826 = P15_57472; ({ const Value t118827[] = {({ const Value t118828[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118828, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t118826, NM(116), SITE(76520), t118827, uint32_t(2)); }); });
(void)({ const Value t118829 = P15_57472; ({ const Value t118830[] = {({ const Value t118831[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring_579, undefined, t118831, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118829, NM(117), SITE(76521), t118830, uint32_t(4)); }); });
(void)({ const Value t118832 = P15_57472; ({ const Value t118833[] = {({ const Value t118834[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring_579, undefined, t118834, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t118832, NM(127), SITE(76522), t118833, uint32_t(4)); }); });
for (Walk t118835(listed({Value(45.4), Value(50.0), Value(54.6)})); t118835.next();) { Value x_57495 = t118835.now();
(void)({ const Value t118836 = P15_57472; ({ const Value t118837[] = {glue({TX(89), x_57495, TX(7730)}), Value(1.1), TX(70), Value(1.0)}; invoke(t118836, NM(117), SITE(76523), t118837, uint32_t(4)); }); });
}
(void)({ const Value t118838 = P15_57472; ({ const Value t118839[] = {TX(7731), Value(1.1), TX(70), Value(1.0)}; invoke(t118838, NM(117), SITE(76524), t118839, uint32_t(4)); }); });
(void)({ const Value t118840 = P15_57472; ({ const Value t118841[] = {TX(7732), Value(1.1), TX(70), Value(1.0)}; invoke(t118840, NM(117), SITE(76525), t118841, uint32_t(4)); }); });
(void)({ const Value t118842 = P15_57472; ({ const Value t118843[] = {({ const Value t118844[] = {TX(7733)}; call(G.s_576, undefined, t118844, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(92)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t118842, NM(131), SITE(76526), t118843, uint32_t(4)); }); });
(void)({ const Value t118845 = P15_57472; ({ const Value t118846[] = {({ const Value t118847[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box3_580, undefined, t118847, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(92)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t118845, NM(131), SITE(76527), t118846, uint32_t(4)); }); });
for (Walk t118848(listed({Value((-61.4)), Value((-65.2))})); t118848.next();) { Value y_57496 = t118848.now();
(void)({ const Value t118849 = P15_57472; ({ const Value t118850[] = {glue({TX(7734), y_57496, TX(7735)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t118849, NM(117), SITE(76528), t118850, uint32_t(4)); }); });
}
(void)({ const Value t118851 = P15_57472; ({ const Value t118852[] = {({ const Value t118853[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring_579, undefined, t118853, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t118851, NM(116), SITE(76529), t118852, uint32_t(2)); }); });
(void)({ const Value t118854 = P15_57472; ({ const Value t118855[] = {({ const Value t118856[] = {TX(7515)}; call(G.s_576, undefined, t118856, uint32_t(1)); }), TX(70)}; invoke(t118854, NM(116), SITE(76530), t118855, uint32_t(2)); }); });
(void)({ const Value t118857 = P15_57472; ({ const Value t118858[] = {({ const Value t118859[] = {TX(7609)}; call(G.s_576, undefined, t118859, uint32_t(1)); }), TX(70)}; invoke(t118857, NM(116), SITE(76531), t118858, uint32_t(2)); }); });
(void)({ const Value t118860 = P15_57472; ({ const Value t118861[] = {({ const Value t118862[] = {TX(7610)}; call(G.s_576, undefined, t118862, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118860, NM(116), SITE(76532), t118861, uint32_t(2)); }); });
return undefined;
}
// function 19772
Value w8583(const Call& c) { (void)c;     Value v_57961 = c[0]; Value i_57962 = c[1]; Value l_57963 = c[2]; 
return listed({element(v_57961, 0.0), element(v_57961, 1.0), element(v_57961, 2.0), Value(({ Value t121521 = element(v_57961, 3.0); (num(t121521) * (truthy(({ const Value t121520 = i_57962; !truthy(t121520) ? t121520 : Value(less(i_57962, Value((num(lengthOf(l_57963, SITE(77564))) - 1.0)), 0)); })) ? 1.0 : 0.3)); }))});
}
// front 26374
Value w8759(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58571 = c[0]; 
(void)({ const Value t124240 = P15_58571; ({ const Value t124241[] = {({ const Value t124242[] = {TX(8547)}; call(G.half_737, undefined, t124242, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124240, NM(127), SITE(78602), t124241, uint32_t(4)); }); });
(void)({ const Value t124243 = P15_58571; ({ const Value t124244[] = {({ const Value t124245[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box4_742, undefined, t124245, uint32_t(4)); }), TX(70)}; invoke(t124243, NM(116), SITE(78603), t124244, uint32_t(2)); }); });
(void)({ const Value t124246 = P15_58571; ({ const Value t124247[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t124246, NM(150), SITE(78604), t124247, uint32_t(3)); }); });
(void)({ const Value t124248[] = {P15_58571, ({ const Value t124249[] = {G.E58f_766}; call(G.half_737, undefined, t124249, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint_744, undefined, t124248, uint32_t(6)); });
(void)({ const Value t124250[] = {P15_58571, ({ const Value t124251[] = {TX(8548)}; call(G.half_737, undefined, t124251, uint32_t(1)); }), ({ const Value t124252[] = {TX(8549)}; call(G.half_737, undefined, t124252, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane2_746, undefined, t124250, uint32_t(5)); });
(void)({ const Value t124253 = P15_58571; ({ const Value t124254[] = {({ const Value t124255[] = {TX(8550)}; call(G.run2_740, undefined, t124255, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124253, NM(117), SITE(78605), t124254, uint32_t(4)); }); });
(void)({ const Value t124256 = P15_58571; ({ const Value t124257[] = {({ const Value t124258[] = {TX(8551)}; call(G.run2_740, undefined, t124258, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124256, NM(117), SITE(78606), t124257, uint32_t(4)); }); });
(void)({ const Value t124259 = P15_58571; ({ const Value t124260[] = {({ const Value t124261[] = {TX(8552)}; call(G.half_737, undefined, t124261, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t124259, NM(127), SITE(78607), t124260, uint32_t(4)); }); });
(void)({ const Value t124262 = P15_58571; ({ const Value t124263[] = {({ const Value t124264[] = {TX(8553)}; call(G.run2_740, undefined, t124264, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124262, NM(128), SITE(78608), t124263, uint32_t(4)); }); });
(void)({ const Value t124265 = P15_58571; ({ const Value t124266[] = {({ const Value t124267[] = {TX(8554)}; call(G.shut_739, undefined, t124267, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124265, NM(135), SITE(78609), t124266, uint32_t(4)); }); });
(void)({ const Value t124268 = P15_58571; ({ const Value t124269[] = {({ const Value t124270[] = {TX(8555)}; call(G.arch_738, undefined, t124270, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t124268, NM(117), SITE(78610), t124269, uint32_t(4)); }); });
(void)({ const Value t124271 = P15_58571; ({ const Value t124272[] = {({ const Value t124273[] = {TX(8556)}; call(G.half_737, undefined, t124273, uint32_t(1)); }), TX(70)}; invoke(t124271, NM(116), SITE(78611), t124272, uint32_t(2)); }); });
for (Walk t124274(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t124274.next();) { Value y_58572 = t124274.now();
(void)({ const Value t124275 = P15_58571; ({ const Value t124276[] = {({ const Value t124277[] = {glue({TX(8485), y_58572, TX(7305), Value((36.0 + ((num(y_58572) - 56.0) * 0.2))), TX(1), y_58572, TX(7305), Value((36.2 + ((num(y_58572) - 56.0) * 0.2))), TX(1), add(y_58572, Value(1.7)), TX(8487), add(y_58572, Value(1.7)), TX(253)})}; call(G.half_737, undefined, t124277, uint32_t(1)); }), y_58572, add(y_58572, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t124275, NM(127), SITE(78612), t124276, uint32_t(4)); }); });
}
(void)({ const Value t124278 = P15_58571; ({ const Value t124279[] = {({ const Value t124280[] = {TX(8557)}; call(G.shut_739, undefined, t124280, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t124278, NM(129), SITE(78613), t124279, uint32_t(3)); }); });
(void)({ const Value t124281 = P15_58571; ({ const Value t124282[] = {TX(117), ({ const Value t124283[] = {TX(8558)}; call(G.shut_739, undefined, t124283, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t124281, NM(133), SITE(78614), t124282, uint32_t(3)); }); });
(void)({ const Value t124284 = P15_58571; ({ const Value t124285[] = {({ const Value t124286[] = {TX(8558)}; call(G.shut_739, undefined, t124286, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t124284, NM(135), SITE(78615), t124285, uint32_t(4)); }); });
for (Walk t124287(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t124287.next();) { Value x_58573 = t124287.now();
(void)({ const Value t124288 = P15_58571; ({ const Value t124289[] = {glue({TX(89), x_58573, TX(8559)}), Value(0.25), TX(119), Value(0.45)}; invoke(t124288, NM(128), SITE(78616), t124289, uint32_t(4)); }); });
}
(void)({ const Value t124290 = P15_58571; ({ const Value t124291[] = {({ const Value t124292[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov4_741, undefined, t124292, uint32_t(3)); }), Value(0.35), TX(119), Value(0.4)}; invoke(t124290, NM(128), SITE(78617), t124291, uint32_t(4)); }); });
(void)({ const Value t124293 = P15_58571; ({ const Value t124294[] = {TX(143), ({ const Value t124295[] = {TX(8560)}; call(G.shut_739, undefined, t124295, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t124293, NM(133), SITE(78618), t124294, uint32_t(3)); }); });
(void)({ const Value t124296 = P15_58571; ({ const Value t124297[] = {({ const Value t124298[] = {TX(8561)}; call(G.shut_739, undefined, t124298, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t124296, NM(129), SITE(78619), t124297, uint32_t(2)); }); });
(void)({ const Value t124299 = P15_58571; ({ const Value t124300[] = {({ const Value t124301[] = {TX(8562)}; call(G.half_737, undefined, t124301, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t124299, NM(127), SITE(78620), t124300, uint32_t(4)); }); });
(void)({ const Value t124302 = P15_58571; ({ const Value t124303[] = {({ const Value t124304[] = {TX(8563)}; call(G.arch_738, undefined, t124304, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t124302, NM(117), SITE(78621), t124303, uint32_t(4)); }); });
(void)({ const Value t124305 = P15_58571; ({ const Value t124306[] = {({ const Value t124307[] = {TX(8564)}; call(G.arch_738, undefined, t124307, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t124305, NM(117), SITE(78622), t124306, uint32_t(4)); }); });
(void)({ const Value t124308 = P15_58571; ({ const Value t124309[] = {({ const Value t124310[] = {TX(8565)}; call(G.half_737, undefined, t124310, uint32_t(1)); }), TX(70)}; invoke(t124308, NM(116), SITE(78623), t124309, uint32_t(2)); }); });
for (Walk t124311(listed({Value(37.0), Value(39.6)})); t124311.next();) { Value y_58574 = t124311.now();
(void)({ const Value t124312 = P15_58571; ({ const Value t124313[] = {glue({TX(8566), y_58574, TX(8567)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t124312, NM(117), SITE(78624), t124313, uint32_t(4)); }); });
}
(void)({ const Value t124314 = P15_58571; ({ const Value t124315[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t124314, NM(136), SITE(78625), t124315, uint32_t(4)); }); });
(void)({ const Value t124316 = P15_58571; ({ const Value t124317[] = {({ const Value t124318[] = {TX(8568)}; call(G.half_737, undefined, t124318, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(1973), Value(0.1)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t124316, NM(127), SITE(78626), t124317, uint32_t(4)); }); });
(void)({ const Value t124319 = P15_58571; ({ const Value t124320[] = {({ const Value t124321[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box4_742, undefined, t124321, uint32_t(5)); }), TX(70)}; invoke(t124319, NM(129), SITE(78627), t124320, uint32_t(2)); }); });
(void)({ const Value t124322 = P15_58571; ({ const Value t124323[] = {({ const Value t124324[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t124324, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t124322, NM(129), SITE(78628), t124323, uint32_t(2)); }); });
(void)({ const Value t124325 = P15_58571; ({ const Value t124326[] = {({ const Value t124327[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t124327, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124325, NM(135), SITE(78629), t124326, uint32_t(4)); }); });
for (Walk t124328(listed({Value(52.0), Value(56.0), Value(60.0)})); t124328.next();) { Value x_58575 = t124328.now();
(void)({ const Value t124329 = P15_58571; ({ const Value t124330[] = {glue({TX(89), x_58575, TX(8569)}), Value(0.25), TX(119), Value(0.5)}; invoke(t124329, NM(128), SITE(78630), t124330, uint32_t(4)); }); });
}
(void)({ const Value t124331 = P15_58571; ({ const Value t124332[] = {({ const Value t124333[] = {TX(8570)}; call(G.run2_740, undefined, t124333, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124331, NM(128), SITE(78631), t124332, uint32_t(4)); }); });
return undefined;
}
// ell 28245
Value w8855(const Call& c) { (void)c;     Value x_58957 = c[0]; Value y_58958 = c[1]; Value a2_58959 = c[2]; Value t126927 = c[3]; if (t126927.undef()) t126927 = a2_58959; Value b_58960 = t126927; 
return glue({TX(89), Value((num(x_58957) - num(a2_58959))), TX(1), y_58958, TX(6931), a2_58959, TX(1), b_58960, TX(2758), Value((2.0 * num(a2_58959))), TX(6932), a2_58959, TX(1), b_58960, TX(2758), Value(((-2.0) * num(a2_58959))), TX(6905)});
}
// t 29755
Value f8920(Value q2_59341, Value r4_59342, Value s3_59343, double z_59344) { 
if ((!truthy(q2_59341) || !truthy(s3_59343))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_59345 = ({ const double t129430 = ({ double t129429 = ({ Value t129427 = element(r4_59342, 0.0); (num(t129427) - num(element(q2_59341, 0.0))); }); Jhypot(t129429, ({ Value t129428 = element(r4_59342, 1.0); (num(t129428) - num(element(q2_59341, 1.0))); })); }); truthy(t129430) ? t129430 : 1.0; }); double l2_59346 = ({ const double t129434 = ({ double t129433 = ({ Value t129431 = element(s3_59343, 0.0); (num(t129431) - num(element(r4_59342, 0.0))); }); Jhypot(t129433, ({ Value t129432 = element(s3_59343, 1.0); (num(t129432) - num(element(r4_59342, 1.0))); })); }); truthy(t129434) ? t129434 : 1.0; }); double k_59347 = ((z_59344 / 3.0) / (l1_59345 + l2_59346));
return listed({Value((({ Value t129435 = element(s3_59343, 0.0); (num(t129435) - num(element(q2_59341, 0.0))); }) * k_59347)), Value((({ Value t129436 = element(s3_59343, 1.0); (num(t129436) - num(element(q2_59341, 1.0))); }) * k_59347))});
}
// mirror2 29836
Value w8940(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59431 = c[0]; Value x_59432 = c[1]; Value y_59433 = c[2]; Value t129572 = c[3]; if (t129572.undef()) t129572 = Value(25.0); Value w_59434 = t129572; Value t129573 = c[4]; if (t129573.undef()) t129573 = Value(6.4); Value h4_59435 = t129573; 
(void)(y_59433 = add(y_59433, Value(7.0)));
(void)({ const Value t129574 = P15_59431; ({ const Value t129575[] = {({ const Value t129576[] = {x_59432, y_59433, w_59434, h4_59435, Value(2.4)}; call(G.rr_837, undefined, t129576, uint32_t(5)); }), TX(70)}; invoke(t129574, NM(116), SITE(80599), t129575, uint32_t(2)); }); });
(void)({ const Value t129577 = P15_59431; ({ const Value t129578[] = {({ const Value t129579[] = {add(x_59432, Value(1.0)), add(y_59433, Value(1.0)), Value((num(w_59434) - 2.0)), Value((num(h4_59435) - 2.0)), Value(1.8)}; call(G.rr_837, undefined, t129579, uint32_t(5)); }), y_59433, add(y_59433, h4_59435), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t129577, NM(127), SITE(80600), t129578, uint32_t(4)); }); });
(void)({ const Value t129580 = P15_59431; ({ const Value t129581[] = {glue({TX(89), Value((num(add(x_59432, Value((num(w_59434) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_59433, h4_59435)) - 0.5)), TX(9540)}), TX(70)}; invoke(t129580, NM(116), SITE(80601), t129581, uint32_t(2)); }); });
return undefined;
}
// sp 30439
Value f8962(Value a2_59533, Value w_59534, Value P15_59531) { 
double q2_59535 = ((num(a2_59533) * M_PI) / 180.0); double c2_59536 = std::cos(q2_59535); double s2_59537 = std::sin(q2_59535); Value d_59539 = glue({TX(89), f8963(4.0, 2.4, c2_59536, s2_59537), TX(69), f8963(15.0, 1.5, c2_59536, s2_59537), TX(90), f8963(18.0, 1.6, c2_59536, s2_59537), TX(67), f8963(19.4, 3.8, c2_59536, s2_59537), TX(69), f8963(19.4, (-3.8), c2_59536, s2_59537), TX(90), f8963(18.0, (-1.6), c2_59536, s2_59537), TX(67), f8963(15.0, (-1.5), c2_59536, s2_59537), TX(69), f8963(4.0, (-2.4), c2_59536, s2_59537), TX(91)});
(void)({ const Value t130677 = P15_59531; ({ const Value t130678[] = {d_59539, TX(128)}; invoke(t130677, NM(116), SITE(81014), t130678, uint32_t(2)); }); });
(void)({ const Value t130679 = P15_59531; ({ const Value t130680[] = {d_59539, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t130679, NM(127), SITE(81015), t130680, uint32_t(4)); }); });
(void)({ const Value t130681 = P15_59531; ({ const Value t130682[] = {d_59539, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t130681, NM(117), SITE(81016), t130682, uint32_t(4)); }); });
(void)({ const Value t130683 = P15_59531; ({ const Value t130684[] = {glue({TX(89), f8963(5.0, 0.0, c2_59536, s2_59537), TX(69), f8963(16.0, 0.0, c2_59536, s2_59537)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t130683, NM(117), SITE(81017), t130684, uint32_t(4)); }); });
return undefined;
}
// function 32857
Value w9053(const Call& c) { (void)c;   const Value s2_60188 = c.fn->held_()[0];  const Value t134847 = listOf(c[0]); Value x_60192 = element(t134847, 0.0); Value y_60193 = element(t134847, 1.0); 
return glue({Value((num(s2_60188) * num(x_60192))), TX(1), y_60193});
}
// draw 34405
Value w9105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60529 = c[0]; 
(void)({ const Value t137754[] = {P15_60529, Value(3.6), Value(25.0)}; call(G.stalks_751, undefined, t137754, uint32_t(3)); });
Value c2_60530 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t137755(listed({Value((-1.0)), Value(1.0)})); t137755.next();) { Value k_60532 = t137755.now();
(void)({ const Value t137756[] = {P15_60529, listed({listed({Value((num(k_60532) * 5.0)), Value(1.4)}), listed({Value((num(k_60532) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_60530}; call(G.spoke2_749, undefined, t137756, uint32_t(5)); });
}
(void)({ const Value t137757[] = {P15_60529, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60530}; call(G.spoke2_749, undefined, t137757, uint32_t(5)); });
(void)({ const Value t137758[] = {P15_60529, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60530}; call(G.spoke2_749, undefined, t137758, uint32_t(5)); });
(void)({ const Value t137759[] = {P15_60529, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t137759, uint32_t(4)); });
Value h4_60531 = ({ const Value t137760[] = {TX(11119)}; call(G.half_737, undefined, t137760, uint32_t(1)); });
(void)({ const Value t137761 = P15_60529; ({ const Value t137762[] = {h4_60531, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t137761, NM(127), SITE(83666), t137762, uint32_t(4)); }); });
(void)({ const Value t137763 = P15_60529; ({ const Value t137764[] = {h4_60531, Value(0.45), TX(70), Value(0.8)}; invoke(t137763, NM(117), SITE(83667), t137764, uint32_t(4)); }); });
(void)({ const Value t137765 = P15_60529; ({ const Value t137766[] = {({ const Value t137767[] = {TX(11120)}; call(G.arch_738, undefined, t137767, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t137765, NM(117), SITE(83668), t137766, uint32_t(4)); }); });
return undefined;
}
// draw 34631
Value w9122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60600 = c[0]; 
Value c2_60601 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t138146[] = {P15_60600, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_60601}; call(G.spoke2_749, undefined, t138146, uint32_t(5)); });
(void)({ const Value t138147[] = {P15_60600, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_60601}; call(G.spoke2_749, undefined, t138147, uint32_t(5)); });
(void)({ const Value t138148[] = {P15_60600, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_60601}; call(G.spoke2_749, undefined, t138148, uint32_t(5)); });
for (Walk t138149(listed({TX(11198), TX(11199), TX(11200)})); t138149.next();) { Value s2_60602 = t138149.now();
(void)({ const Value t138150 = P15_60600; ({ const Value t138151[] = {s2_60602, Value(0.5), TX(92), Value(0.14)}; invoke(t138150, NM(117), SITE(83821), t138151, uint32_t(4)); }); });
}
(void)({ const Value t138152[] = {P15_60600, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim_748, undefined, t138152, uint32_t(4)); });
(void)({ const Value t138153 = P15_60600; ({ const Value t138154[] = {({ const Value t138155[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t138155, uint32_t(3)); }), c2_60601}; invoke(t138153, NM(116), SITE(83822), t138154, uint32_t(2)); }); });
(void)({ const Value t138156 = P15_60600; ({ const Value t138157[] = {({ const Value t138158[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t138158, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t138156, NM(117), SITE(83823), t138157, uint32_t(4)); }); });
{ double i_60603 = 0.0;
for (; (i_60603 < 6.0); (i_60603 = (i_60603 + 1.0))) {
{
double t_60604 = (((i_60603 * M_PI) / 3.0) + 0.52);
(void)({ const Value t138160 = P15_60600; ({ const Value t138161[] = {({ const Value t138162[] = {Value((std::cos(t_60604) * 4.3)), Value((std::sin(t_60604) * 4.3)), Value(0.5)}; call(G.ov4_741, undefined, t138162, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138160, NM(116), SITE(83824), t138161, uint32_t(2)); }); });
}
} }
(void)({ const Value t138163 = P15_60600; ({ const Value t138164[] = {({ const Value t138165[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138165, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t138163, NM(127), SITE(83825), t138164, uint32_t(4)); }); });
(void)({ const Value t138166 = P15_60600; ({ const Value t138167[] = {({ const Value t138168[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138168, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t138166, NM(117), SITE(83826), t138167, uint32_t(4)); }); });
return undefined;
}
// N3 35053
Value w9133(const Call& c) { (void)c;     Value v_60712 = c[0]; 
return Value(num(({ const Value t138868 = v_60712; ({ const Value t138869[] = {Value(2.0)}; invoke(t138868, NM(437), SITE(84078), t138869, uint32_t(1)); }); })));
}
// draw 35252
Value w9167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60904 = c[0]; Value L5_60905 = c[1]; Value X_60906 = c[2]; 
const Value t139265 = listOf(({ const Value t139264[] = {P15_60904, L5_60905, X_60906, made(SHAPE(1487), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain_938, undefined, t139264, uint32_t(4)); })); Value x_60907 = element(t139265, 0.0); Value y_60908 = element(t139265, 1.0);
(void)({ const Value t139266[] = {P15_60904, ({ const Value t139267[] = {Value((num(x_60907) * 0.6)), Value(0.0), Value((num(x_60907) * 0.36)), Value((num(y_60908) - 3.0))}; call(G.two3_935, undefined, t139267, uint32_t(4)); }), Value(0.24)}; call(G.fold_928, undefined, t139266, uint32_t(3)); });
return undefined;
}
// curve2 35618
Value w9221(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61174 = c[0]; Value shut3_61175 = c[1]; 
Value n3_61176 = lengthOf(a2_61174, SITE(84268));

Value d_61180 = glue({TX(89), ({ const Value t139868[] = {element(element(a2_61174, 0.0), 0.0)}; call(G.R3_945, undefined, t139868, uint32_t(1)); }), TX(1), ({ const Value t139869[] = {element(element(a2_61174, 0.0), 1.0)}; call(G.R3_945, undefined, t139869, uint32_t(1)); })});
{ double i_61189 = 0.0;
for (; ({ double t139871 = i_61189; less(Value(t139871), (truthy(shut3_61175) ? n3_61176 : Value((num(n3_61176) - 1.0))), 0); }); (i_61189 = (i_61189 + 1.0))) {
{
Value p_61190 = f9222(i_61189, shut3_61175, a2_61174, n3_61176); Value q2_61191 = f9222((i_61189 + 1.0), shut3_61175, a2_61174, n3_61176); double l_61192 = (f9223(p_61190, q2_61191) / 3.0); Value s2_61193 = f9224(i_61189, shut3_61175, n3_61176, a2_61174); Value t_61194 = f9224((truthy(shut3_61175) ? Jmod((i_61189 + 1.0), num(n3_61176)) : (i_61189 + 1.0)), shut3_61175, n3_61176, a2_61174);
if ((!truthy(s2_61193) && !truthy(t_61194))) {
{
(void)(d_61180 = ({ Value t139874 = d_61180; add(t139874, glue({TX(69), ({ const Value t139872[] = {element(q2_61191, 0.0)}; call(G.R3_945, undefined, t139872, uint32_t(1)); }), TX(1), ({ const Value t139873[] = {element(q2_61191, 1.0)}; call(G.R3_945, undefined, t139873, uint32_t(1)); })})); }));
continue;
}
}
Value c2_61195 = (truthy(s2_61193) ? listed({({ Value t139875 = element(p_61190, 0.0); add(t139875, Value((num(element(s2_61193, 0.0)) * l_61192))); }), ({ Value t139876 = element(p_61190, 1.0); add(t139876, Value((num(element(s2_61193, 1.0)) * l_61192))); })}) : listed({({ const Value t139877[] = {element(p_61190, 0.0), element(q2_61191, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139877, uint32_t(3)); }), ({ const Value t139878[] = {element(p_61190, 1.0), element(q2_61191, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139878, uint32_t(3)); })})); Value e_61196 = (truthy(t_61194) ? listed({Value(({ Value t139879 = element(q2_61191, 0.0); (num(t139879) - (num(element(t_61194, 0.0)) * l_61192)); })), Value(({ Value t139880 = element(q2_61191, 1.0); (num(t139880) - (num(element(t_61194, 1.0)) * l_61192)); }))}) : listed({({ const Value t139881[] = {element(q2_61191, 0.0), element(p_61190, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139881, uint32_t(3)); }), ({ const Value t139882[] = {element(q2_61191, 1.0), element(p_61190, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139882, uint32_t(3)); })}));
(void)(d_61180 = ({ Value t139889 = d_61180; add(t139889, glue({TX(124), ({ const Value t139883[] = {element(c2_61195, 0.0)}; call(G.R3_945, undefined, t139883, uint32_t(1)); }), TX(1), ({ const Value t139884[] = {element(c2_61195, 1.0)}; call(G.R3_945, undefined, t139884, uint32_t(1)); }), TX(67), ({ const Value t139885[] = {element(e_61196, 0.0)}; call(G.R3_945, undefined, t139885, uint32_t(1)); }), TX(1), ({ const Value t139886[] = {element(e_61196, 1.0)}; call(G.R3_945, undefined, t139886, uint32_t(1)); }), TX(67), ({ const Value t139887[] = {element(q2_61191, 0.0)}; call(G.R3_945, undefined, t139887, uint32_t(1)); }), TX(1), ({ const Value t139888[] = {element(q2_61191, 1.0)}; call(G.R3_945, undefined, t139888, uint32_t(1)); })})); }));
}
} }
return ({ Value t139890 = d_61180; add(t139890, (truthy(shut3_61175) ? TX(91) : TX(2))); });
}
// g 35681
Value w9237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61244 = c[0]; Value stops2_61245 = c[1]; Value t139983 = c[2]; if (t139983.undef()) t139983 = Value(0.0); Value o_61246 = t139983; 
const Value t139986 = listOf(({ const Value t139984 = self; ({ const Value t139985[] = {t_61244, o_61246}; invoke(t139984, NM(227), SITE(84313), t139985, uint32_t(2)); }); })); Value a2_61247 = element(t139986, 0.0); Value b_61248 = element(t139986, 1.0);
(void)({ const Value t139987 = get(self, NM(887), SITE(84314)); ({ const Value t139988[] = {({ const Value t139989 = self; ({ const Value t139990[] = {t_61244, Value(true), o_61246}; invoke(t139989, NM(473), SITE(84315), t139990, uint32_t(3)); }); }), a2_61247, b_61248, stops2_61245}; invoke(t139987, NM(127), SITE(84316), t139988, uint32_t(4)); }); });
return undefined;
}
// door 36804
Value w9330(const Call& c) { (void)c;     Value D11_61618 = c[0]; 
(void)({ const Value t141518 = D11_61618; ({ const Value t141519[] = {TX(11502), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t141518, NM(116), SITE(85083), t141519, uint32_t(2)); }); });
(void)({ const Value t141520 = D11_61618; ({ const Value t141521[] = {TX(11503), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t141520, NM(117), SITE(85084), t141521, uint32_t(4)); }); });
(void)({ const Value t141522 = D11_61618; ({ const Value t141523[] = {TX(11502), Value(0.35), TX(70), Value(0.8)}; invoke(t141522, NM(48), SITE(85085), t141523, uint32_t(4)); }); });
(void)({ const Value t141524 = D11_61618; ({ const Value t141525[] = {({ const Value t141526 = D11_61618; ({ const Value t141527[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t141526, NM(488), SITE(85086), t141527, uint32_t(5)); }); }), TX(70)}; invoke(t141524, NM(116), SITE(85087), t141525, uint32_t(2)); }); });
(void)({ const Value t141528 = D11_61618; ({ const Value t141529[] = {TX(11504), TX(116), Value(0.85), Value(1.6)}; invoke(t141528, NM(116), SITE(85088), t141529, uint32_t(4)); }); });
(void)({ const Value t141530 = D11_61618; ({ const Value t141531[] = {TX(11505), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141530, NM(116), SITE(85089), t141531, uint32_t(4)); }); });
(void)({ const Value t141532 = D11_61618; ({ const Value t141533[] = {TX(11506), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t141532, NM(117), SITE(85090), t141533, uint32_t(5)); }); });
(void)({ const Value t141534 = D11_61618; ({ const Value t141535[] = {TX(11507), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t141534, NM(116), SITE(85091), t141535, uint32_t(4)); }); });
(void)({ const Value t141536 = D11_61618; ({ const Value t141537[] = {TX(11508), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t141536, NM(117), SITE(85092), t141537, uint32_t(5)); }); });
return undefined;
}
// function 38975
Value w9458(const Call& c) { (void)c;     Value p_62121 = c[0]; Value q2_62122 = c[1]; 
return Value(({ bool t142819 = equal(get(q2_62122, NM(83), SITE(85930)), TX(2274)); (double(t142819) - double(equal(get(p_62121, NM(83), SITE(85931)), TX(2274)))); }));
}
// barge 39421
Value w9485(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62261 = c[0]; Value i_62262 = c[1]; Value T6_62263 = c[2]; 
const Value t143115 = T6_62263; needObject(t143115); Value r4_62264 = get(t143115, NM(61), SITE(86155)); Value R6_62265 = ({ const Value t143116[] = {K2_62261}; call(G.river_1106, undefined, t143116, uint32_t(1)); });
if (!truthy(R6_62265)) {
return undefined;
}
double len3_62266 = (less(({ const Value t143117[] = {Value(1.0)}; call(r4_62264, undefined, t143117, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_62267 = (less(({ const Value t143118[] = {Value(2.0)}; call(r4_62264, undefined, t143118, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62268 = ({ Value t143121 = get(i_62262, NM(103), SITE(86156)); add(t143121, ({ const Value t143119[] = {K2_62261, Value(520.0), Value(3.4), ({ const Value t143120[] = {Value(3.0)}; call(r4_62264, undefined, t143120, uint32_t(1)); }), Value(dir_62267)}; call(G.run4_1107, undefined, t143119, uint32_t(5)); })); }); Value z_62269 = get(i_62262, NM(522), SITE(86157)); double m3_62270 = ({ Value t143122 = get(K2_62261, NM(116), SITE(86158)); (num(t143122) / num(add(z_62269, get(K2_62261, NM(517), SITE(86159))))); }); Value X_62271 = ({ const Value t143123 = K2_62261; ({ const Value t143124[] = {x_62268, z_62269}; invoke(t143123, NM(523), SITE(86160), t143124, uint32_t(2)); }); });
if ((less(X_62271, Value((num(get(get(K2_62261, NM(488), SITE(86161)), NM(7), SITE(86162))) - (130.0 * m3_62270))), 0) || less(X_62271, add(get(K2_62261, NM(526), SITE(86163)), Value((130.0 * m3_62270))), 1))) {
return undefined;
}
Value y_62272 = ({ const Value t143125 = K2_62261; ({ const Value t143126[] = {get(R6_62265, NM(677), SITE(86164)), z_62269}; invoke(t143125, NM(524), SITE(86165), t143126, uint32_t(2)); }); }); Value P15_62273 = ({ const Value t143127[] = {K2_62261, X_62271, y_62272, Value(m3_62270), get(T6_62263, NM(49), SITE(86166)), Value(dir_62267)}; call(G.pen_1102, undefined, t143127, uint32_t(6)); }); Value load_62274 = ({ const Value t143128[] = {Value(4.0)}; call(r4_62264, undefined, t143128, uint32_t(1)); }); double up6_62275 = (less(load_62274, Value(0.25), 0) ? 3.0 : 1.5); double h4_62276 = (len3_62266 / 2.0);
(void)({ const double t143129 = 0.9; set(get(K2_62261, NM(186), SITE(86167)), NM(290), Value(t143129), SITE(86168)); t143129; });
(void)({ const Value t143130[] = {K2_62261, Value((num(X_62271) - ((dir_62267 * h4_62276) * m3_62270))), y_62272, Value(m3_62270), Value(dir_62267), Value(26.0)}; call(G.wake_1108, undefined, t143130, uint32_t(6)); });
(void)({ const Value t143131 = P15_62273; ({ const Value t143132[] = {listed({listed({Value((-h4_62276)), Value(0.0)}), listed({Value((-h4_62276)), Value((up6_62275 + 0.7))}), listed({Value(((-h4_62276) + 14.0)), Value((up6_62275 + 0.5))}), listed({Value((h4_62276 - 9.0)), Value(up6_62275)}), listed({Value((h4_62276 - 0.5)), Value((up6_62275 + 1.3))}), listed({Value((h4_62276 - 3.0)), Value(0.0)})}), ({ const Value t143133 = T6_62263; ({ const Value t143134[] = {({ Value t143136 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t143136, double(i32((num(({ const Value t143135[] = {Value(5.0)}; call(r4_62264, undefined, t143135, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143133, NM(484), SITE(86169), t143134, uint32_t(1)); }); })}; invoke(t143131, NM(487), SITE(86170), t143132, uint32_t(2)); }); });
(void)({ const Value t143137 = P15_62273; ({ const Value t143138[] = {listed({listed({Value((-h4_62276)), Value((up6_62275 + 0.35))}), listed({Value((-h4_62276)), Value((up6_62275 + 0.7))}), listed({Value(((-h4_62276) + 14.0)), Value((up6_62275 + 0.5))}), listed({Value((h4_62276 - 9.0)), Value(up6_62275)}), listed({Value((h4_62276 - 0.5)), Value((up6_62275 + 1.3))}), listed({Value((h4_62276 - 0.7)), Value((up6_62275 + 0.9))}), listed({Value((h4_62276 - 9.0)), Value((up6_62275 - 0.3))}), listed({Value(((-h4_62276) + 14.0)), Value((up6_62275 + 0.2))})}), ({ const Value t143139 = T6_62263; ({ const Value t143140[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t143139, NM(484), SITE(86171), t143140, uint32_t(1)); }); }), Value(false)}; invoke(t143137, NM(487), SITE(86172), t143138, uint32_t(3)); }); });
if ((less(load_62274, Value(0.25), 3) && less(load_62274, Value(0.62), 0))) {
{
Value l_62279 = listed({listed({Value(((-h4_62276) + 17.0)), Value(up6_62275)})});
{ double a2_62280 = ((-h4_62276) + 19.0);
for (; (a2_62280 < (h4_62276 - 13.0)); (void)(a2_62280 = (a2_62280 + 6.0))) {
(void)({ const Value t143142 = l_62279; ({ const Value t143143[] = {listed({Value(a2_62280), Value(((up6_62275 + 1.4) + (0.9 * num(({ const Value t143144[] = {Value(6.0), Value(double(i32(a2_62280) | i32(0.0)))}; call(r4_62264, undefined, t143144, uint32_t(2)); })))))}), listed({Value((a2_62280 + 3.0)), Value((up6_62275 + 1.9))})}; invoke(t143142, NM(2), SITE(86173), t143143, uint32_t(2)); }); });
} }
(void)({ const Value t143145 = l_62279; ({ const Value t143146[] = {listed({Value((h4_62276 - 11.0)), Value(up6_62275)})}; invoke(t143145, NM(2), SITE(86174), t143146, uint32_t(1)); }); });
(void)({ const Value t143147 = P15_62273; ({ const Value t143148[] = {l_62279, ({ const Value t143149 = T6_62263; ({ const Value t143150[] = {(less(load_62274, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t143149, NM(484), SITE(86175), t143150, uint32_t(1)); }); })}; invoke(t143147, NM(487), SITE(86176), t143148, uint32_t(2)); }); });
}
} else {
if (less(load_62274, Value(0.62), 3)) {
{ double a2_62281 = ((-h4_62276) + 17.0);
for (; (a2_62281 < (h4_62276 - 14.0)); (void)(a2_62281 = (a2_62281 + 6.3))) {
{ double q2_62282 = 0.0;
for (; (q2_62282 < 2.0); (q2_62282 = (q2_62282 + 1.0))) {
if (less(({ const Value t143153[] = {Value(7.0), Value(double(i32(({ double t143154 = (a2_62281 * 2.0); (t143154 + q2_62282); })) | i32(0.0)))}; call(r4_62264, undefined, t143153, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t143155 = P15_62273; ({ const Value t143156[] = {Value(a2_62281), Value((up6_62275 + (q2_62282 * 2.5))), Value(6.1), Value(2.5), ({ const Value t143157 = T6_62263; ({ const Value t143158[] = {({ Value t143161 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t143161, double(i32((num(({ const Value t143159[] = {Value(8.0), Value(double(i32(({ double t143160 = (a2_62281 * 2.0); (t143160 + q2_62282); })) | i32(0.0)))}; call(r4_62264, undefined, t143159, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t143157, NM(484), SITE(86177), t143158, uint32_t(1)); }); })}; invoke(t143155, NM(488), SITE(86178), t143156, uint32_t(5)); }); });
} else {
(void)({ const Value t143162 = P15_62273; ({ const Value t143163[] = {Value(((-h4_62276) + 17.0)), Value(up6_62275), Value((len3_62266 - 31.0)), Value(0.9), ({ const Value t143164 = T6_62263; ({ const Value t143165[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t143164, NM(484), SITE(86179), t143165, uint32_t(1)); }); })}; invoke(t143162, NM(488), SITE(86180), t143163, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t143166 = P15_62273; ({ const Value t143167[] = {Value(((-h4_62276) + 17.0)), Value(up6_62275), Value((len3_62266 - 31.0)), Value(1.2), ({ const Value t143168 = T6_62263; ({ const Value t143169[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t143168, NM(484), SITE(86181), t143169, uint32_t(1)); }); })}; invoke(t143166, NM(488), SITE(86182), t143167, uint32_t(5)); }); });
}
}
(void)({ const Value t143170 = P15_62273; ({ const Value t143171[] = {Value(((-h4_62276) + 2.0)), Value((up6_62275 + 0.6)), Value(11.0), Value(2.7), ({ const Value t143172 = T6_62263; ({ const Value t143173[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t143172, NM(484), SITE(86183), t143173, uint32_t(1)); }); })}; invoke(t143170, NM(488), SITE(86184), t143171, uint32_t(5)); }); });
(void)({ const Value t143174 = P15_62273; ({ const Value t143175[] = {Value(((-h4_62276) + 7.0)), Value((up6_62275 + 3.3)), Value(4.6), Value(2.3), ({ const Value t143176 = T6_62263; ({ const Value t143177[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t143176, NM(484), SITE(86185), t143177, uint32_t(1)); }); })}; invoke(t143174, NM(488), SITE(86186), t143175, uint32_t(5)); }); });
(void)({ const Value t143178 = P15_62273; ({ const Value t143179[] = {Value(((-h4_62276) + 7.3)), Value((up6_62275 + 4.0)), Value(4.0), Value(1.1), ({ const Value t143180[] = {K2_62261, Value(0.1)}; call(G.pane5_1103, undefined, t143180, uint32_t(2)); })}; invoke(t143178, NM(488), SITE(86187), t143179, uint32_t(5)); }); });
(void)({ const Value t143181 = P15_62273; ({ const Value t143182[] = {listed({listed({listed({Value(((-h4_62276) + 0.6)), Value((up6_62275 + 0.7))}), listed({Value(((-h4_62276) + 0.6)), Value((up6_62275 + 4.4))})}), listed({listed({Value((h4_62276 - 4.0)), Value((up6_62275 + 0.8))}), listed({Value((h4_62276 - 4.0)), Value((up6_62275 + 4.8))})})}), get(T6_62263, NM(49), SITE(86188)), Value(0.8)}; invoke(t143181, NM(210), SITE(86189), t143182, uint32_t(3)); }); });
const Value t143183 = K2_62261; needObject(t143183); Value c2_62277 = get(t143183, NM(186), SITE(86190)); double t_62278 = (num(get(K2_62261, NM(507), SITE(86191))) * 3.0);
(void)({ const Value t143184 = c2_62277; invoke(t143184, NM(119), SITE(86192), nullptr, uint32_t(0)); });
(void)({ const Value t143185 = c2_62277; ({ const Value t143186[] = {({ const Value t143187 = P15_62273; ({ const Value t143188[] = {Value(((-h4_62276) + 0.6))}; invoke(t143187, NM(481), SITE(86193), t143188, uint32_t(1)); }); }), ({ const Value t143189 = P15_62273; ({ const Value t143190[] = {Value((up6_62275 + 4.4))}; invoke(t143189, NM(485), SITE(86194), t143190, uint32_t(1)); }); })}; invoke(t143185, NM(326), SITE(86195), t143186, uint32_t(2)); }); });
(void)({ const Value t143191 = c2_62277; ({ const Value t143192[] = {({ const Value t143193 = P15_62273; ({ const Value t143194[] = {Value(((-h4_62276) - 2.2))}; invoke(t143193, NM(481), SITE(86196), t143194, uint32_t(1)); }); }), ({ const Value t143195 = P15_62273; ({ const Value t143196[] = {Value(((up6_62275 + 4.2) + (0.3 * std::sin(t_62278))))}; invoke(t143195, NM(485), SITE(86197), t143196, uint32_t(1)); }); })}; invoke(t143191, NM(276), SITE(86198), t143192, uint32_t(2)); }); });
(void)({ const Value t143197 = c2_62277; ({ const Value t143198[] = {({ const Value t143199 = P15_62273; ({ const Value t143200[] = {Value(((-h4_62276) - 2.2))}; invoke(t143199, NM(481), SITE(86199), t143200, uint32_t(1)); }); }), ({ const Value t143201 = P15_62273; ({ const Value t143202[] = {Value(((up6_62275 + 2.9) + (0.3 * std::sin(t_62278))))}; invoke(t143201, NM(485), SITE(86200), t143202, uint32_t(1)); }); })}; invoke(t143197, NM(276), SITE(86201), t143198, uint32_t(2)); }); });
(void)({ const Value t143203 = c2_62277; ({ const Value t143204[] = {({ const Value t143205 = P15_62273; ({ const Value t143206[] = {Value(((-h4_62276) + 0.6))}; invoke(t143205, NM(481), SITE(86202), t143206, uint32_t(1)); }); }), ({ const Value t143207 = P15_62273; ({ const Value t143208[] = {Value((up6_62275 + 3.0))}; invoke(t143207, NM(485), SITE(86203), t143208, uint32_t(1)); }); })}; invoke(t143203, NM(276), SITE(86204), t143204, uint32_t(2)); }); });
(void)({ const Value t143211 = ({ const Value t143209 = T6_62263; ({ const Value t143210[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t143209, NM(484), SITE(86205), t143210, uint32_t(1)); }); }); set(c2_62277, NM(27), t143211, SITE(86206)); t143211; });
(void)({ const Value t143212 = c2_62277; invoke(t143212, NM(204), SITE(86207), nullptr, uint32_t(0)); });
if (less(get(get(K2_62261, NM(207), SITE(86208)), NM(65), SITE(86209)), Value(0.01), 1)) {
{
(void)({ const Value t143218 = ({ const Value t143213 = K2_62261; ({ const Value t143214[] = {G.WHITE5_1098, ({ const Value t143215 = get(K2_62261, NM(207), SITE(86210)); ({ const Value t143216[] = {({ const Value t143217[] = {Value(9.0)}; call(r4_62264, undefined, t143217, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t143215, NM(220), SITE(86211), t143216, uint32_t(4)); }); })}; invoke(t143213, NM(479), SITE(86212), t143214, uint32_t(2)); }); }); set(c2_62277, NM(27), t143218, SITE(86213)); t143218; });
(void)({ const Value t143219 = c2_62277; ({ const Value t143220[] = {Value((num(({ const Value t143221 = P15_62273; ({ const Value t143222[] = {Value((h4_62276 - 4.0))}; invoke(t143221, NM(481), SITE(86214), t143222, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t143223 = P15_62273; ({ const Value t143224[] = {Value((up6_62275 + 5.0))}; invoke(t143223, NM(485), SITE(86215), t143224, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t143219, NM(46), SITE(86216), t143220, uint32_t(4)); }); });
}
}
(void)({ const Value t143225[] = {K2_62261, Value((num(X_62271) - (h4_62276 * m3_62270))), add(X_62271, Value((h4_62276 * m3_62270))), y_62272, Value(((0.7 * up6_62275) * m3_62270))}; call(G.mirror4_1109, undefined, t143225, uint32_t(5)); });
return undefined;
}
// mat5 40315
Value f9564(Value q2_62766, Value a2_62767, Value base11_62763, Value made5_62764, Value mixc18_62761, Value K2_62756, Value T6_62757, Value L5_62759, Value css12_62760, Value v_62762, Value c2_62758) { Globals& G = *now_; 
if (!truthy(get(q2_62766, NM(1113), SITE(86974)))) {
return ({ const Value t144461[] = {q2_62766, a2_62767}; call(base11_62763, undefined, t144461, uint32_t(2)); });
}
Value key7_62768 = ({ const Value t144462 = q2_62766; invoke(t144462, NM(17), SITE(86975), nullptr, uint32_t(0)); });
Box* g_62769 = box(({ const Value t144463 = made5_62764; ({ const Value t144464[] = {key7_62768}; invoke(t144463, NM(75), SITE(86976), t144464, uint32_t(1)); }); }));
if (!truthy(g_62769->v)) {
{
double k_62770 = ({ Value t144465 = element(q2_62766, 0.0); (num(t144465) / num(element(G.STONE_1148, 0.0))); }); Value b_62771 = ({ const Value t144466[] = {({ const Value t144467 = K2_62756; ({ const Value t144468[] = {get(T6_62757, NM(522), SITE(86977)), ({ const Value t144469 = L5_62759; ({ const Value t144470[] = {q2_62766}; invoke(t144469, NM(193), SITE(86978), t144470, uint32_t(1)); }); })}; invoke(t144467, NM(372), SITE(86979), t144468, uint32_t(2)); }); }), get(L5_62759, NM(104), SITE(86980)), Value((0.5 * (1.0 - num(get(L5_62759, NM(502), SITE(86981))))))}; call(mixc18_62761, undefined, t144466, uint32_t(3)); });
(void)(g_62769->v = ({ const Value t144471 = c2_62758; ({ const Value t144472[] = {Value(0.0), get(T6_62757, NM(8), SITE(86982)), Value(0.0), Value(({ Value t144473 = get(T6_62757, NM(8), SITE(86983)); (num(t144473) - (160.0 * num(get(T6_62757, NM(302), SITE(86984))))); }))}; invoke(t144471, NM(301), SITE(86985), t144472, uint32_t(4)); }); }));
(void)f9565(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_62769, css12_62760, mixc18_62761, b_62771, k_62770, v_62762);
(void)f9565(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_62769, css12_62760, mixc18_62761, b_62771, k_62770, v_62762);
(void)f9565(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_62769, css12_62760, mixc18_62761, b_62771, k_62770, v_62762);
(void)f9565(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_62769, css12_62760, mixc18_62761, b_62771, k_62770, v_62762);
(void)f9565(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_62769, css12_62760, mixc18_62761, b_62771, k_62770, v_62762);
(void)f9565(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_62769, css12_62760, mixc18_62761, b_62771, k_62770, v_62762);
(void)({ const Value t144474 = made5_62764; ({ const Value t144475[] = {key7_62768, g_62769->v}; invoke(t144474, NM(76), SITE(86986), t144475, uint32_t(2)); }); });
}
}
return g_62769->v;
}
Value w9564(const Call& c) { (void)c; const Value base11_62763 = c.fn->held_()[0]; const Value made5_62764 = c.fn->held_()[1]; const Value mixc18_62761 = c.fn->held_()[2]; const Value K2_62756 = c.fn->held_()[3]; const Value T6_62757 = c.fn->held_()[4]; const Value L5_62759 = c.fn->held_()[5]; const Value css12_62760 = c.fn->held_()[6]; const Value v_62762 = c.fn->held_()[7]; const Value c2_62758 = c.fn->held_()[8]; return Value(f9564(c[0], c[1], base11_62763, made5_62764, mixc18_62761, K2_62756, T6_62757, L5_62759, css12_62760, v_62762, c2_62758)); }
// cab 40513
Value w9586(const Call& c) { (void)c;     Value K2_62856 = c[0]; Value X_62857 = c[1]; Value z_62858 = c[2]; Value t144644 = c[3]; if (t144644.undef()) t144644 = TX(187); Value k_62859 = t144644; Value t144645 = c[4]; if (t144645.undef()) t144645 = TX(11606); Value paint4_62860 = t144645; 
return ({ const Value t144646 = K2_62856; ({ const Value t144647[] = {made(SHAPE(521), {k_62859, X_62857, Value(1.0), Value(0.0), Value(4.6), paint4_62860, Value(0.0), Value(1.0), Value(true)}), z_62858, Value(function(w9587, "", 1, {K2_62856, z_62858}, 2))}; invoke(t144646, NM(1604), SITE(87113), t144647, uint32_t(3)); }); });
}
// function 40527
Value w9591(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62863 = c.fn->held_()[0]; const Value K2_62862 = c.fn->held_()[1];  Value z_62868 = c[0]; 
{ double e_62869 = 0.0;
for (; (e_62869 < 6.0); (e_62869 = (e_62869 + 1.0))) {
if (less(({ const Value t144686[] = {get(i_62863, NM(516), SITE(87143)), Value(e_62869), Value(3.0)}; call(G.hash_268, undefined, t144686, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t144687[] = {K2_62862, Value(({ double t144688 = (num(get(i_62863, NM(103), SITE(87144))) - 30.0); (t144688 + (e_62869 * 6.2)); })), z_62868, (truthy(double(i32(e_62869) & i32(1.0))) ? TX(139) : TX(187))}; call(G.cab_1166, undefined, t144687, uint32_t(4)); });
}
} }
return undefined;
}
// function 41171
Value w9671(const Call& c) { Globals& G = *now_; (void)c;     Value x_63182 = c[0]; 
return ({ Value t145429 = ({ const Value t145427 = G.SWEPT_1243; ({ const Value t145428[] = {Value(Jmax(num(x_63182), (-11.5))), Value(15.7)}; invoke(t145427, NM(140), SITE(87613), t145428, uint32_t(2)); }); }); add(t145429, get(G.SWEPT_1243, NM(68), SITE(87614))); });
}
// alpvillage 41958
Value w9769(const Call& c) { (void)c;     Value K2_63583 = c[0]; Value i_63584 = c[1]; Value T6_63585 = c[2]; 
const Value t146483 = T6_63585; needObject(t146483); Value m3_63586 = get(t146483, NM(302), SITE(88244)); Value r4_63587 = get(t146483, NM(61), SITE(88245)); Value g_63588 = ({ const Value t146484 = K2_63583; ({ const Value t146485[] = {Value(0.55), m3_63586}; invoke(t146484, NM(34), SITE(88246), t146485, uint32_t(2)); }); }); double mm_63589 = (num(m3_63586) * num(g_63588)); double n3_63590 = (8.0 + double(i32((num(({ const Value t146486[] = {Value(1.0)}; call(r4_63587, undefined, t146486, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_63592 = Value(array());
{ double j_63594 = 0.0;
for (; (j_63594 < n3_63590); (j_63594 = (j_63594 + 1.0))) {
{
double a2_63595 = ({ double t146489 = ((j_63594 - (n3_63590 / 2.0)) * 12.5); (t146489 + (num(({ const Value t146488[] = {Value(2.0), Value(j_63594)}; call(r4_63587, undefined, t146488, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_63595 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t146490 = l_63592; ({ const Value t146491[] = {listed({Value(a2_63595), Value(((num(({ const Value t146492[] = {Value(3.0), Value(j_63594)}; call(r4_63587, undefined, t146492, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_63594)})}; invoke(t146490, NM(2), SITE(88247), t146491, uint32_t(1)); }); });
}
} }
(void)({ const Value t146493 = l_63592; ({ const Value t146494[] = {Value(function(w9771, "", 2, {}, 2))}; invoke(t146493, NM(78), SITE(88248), t146494, uint32_t(1)); }); });
(void)({ double t146495 = (num(get(T6_63585, NM(481), SITE(88249))) - (4.0 * mm_63589)); double t146496 = (f9770(0.0, T6_63585) - (3.0 * mm_63589)); f542(K2_63583, Value(t146495), Value(t146496), Value((mm_63589 * 1.12)), made(SHAPE(1534), {get(i_63584, NM(516), SITE(88250)), get(T6_63585, NM(484), SITE(88251)), get(T6_63585, NM(49), SITE(88252))})); });
for (Walk t146497(l_63592); t146497.next();) { const Value t146498 = listOf(t146497.now()); Value a2_63598 = element(t146498, 0.0); Value up6_63599 = element(t146498, 1.0); Value j_63600 = element(t146498, 2.0);
(void)({ Value t146504 = ({ Value t146499 = get(T6_63585, NM(481), SITE(88253)); add(t146499, Value((num(a2_63598) * mm_63589))); }); double t146505 = (({ Value t146500 = get(T6_63585, NM(8), SITE(88254)); (num(t146500) - (num(up6_63599) * mm_63589)); }) + 1.5); double t146506 = (mm_63589 * (0.92 + (0.16 * num(({ const Value t146501[] = {Value(5.0), j_63600}; call(r4_63587, undefined, t146501, uint32_t(2)); }))))); f536(K2_63583, t146504, Value(t146505), Value(t146506), made(SHAPE(1535), {Value((8.0 + (6.0 * num(({ const Value t146502[] = {Value(4.0), j_63600}; call(r4_63587, undefined, t146502, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t146503[] = {Value(6.0), j_63600}; call(r4_63587, undefined, t146503, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_63584, NM(516), SITE(88255))) * 7.0)), j_63600), get(T6_63585, NM(484), SITE(88256)), get(T6_63585, NM(49), SITE(88257))})); });
}
return undefined;
}
// function 42163
Value w9791(const Call& c) { (void)c;   const Value T6_63711 = c.fn->held_()[0]; const Value K2_63709 = c.fn->held_()[1]; const Value i_63710 = c.fn->held_()[2]; const Value P15_63712 = c.fn->held_()[3];  Value q2_63743 = c[0]; 
return Value(({ double t146946 = (f9787(element(q2_63743, 0.0), K2_63709, i_63710, P15_63712) + 4.0); Jmax(t146946, ({ Value t146945 = element(q2_63743, 1.0); (num(t146945) - ({ double t146944 = (24.0 + (74.0 * num(({ const Value t146942 = T6_63711; ({ const Value t146943[] = {Value(9.0), Value(Jround(num(element(q2_63743, 0.0))))}; invoke(t146942, NM(61), SITE(88585), t146943, uint32_t(2)); }); })))); (t146944 * num(get(K2_63709, NM(559), SITE(88586)))); })); })); }));
}
// storehouses 43876
Value w9896(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64497 = c[0]; Value i_64498 = c[1]; Value T6_64499 = c[2]; 
Value R6_64500 = ({ const Value t149257[] = {K2_64497}; call(G.river2_1313, undefined, t149257, uint32_t(1)); }); Value y_64501 = (truthy(R6_64500) ? ({ const Value t149258 = K2_64497; ({ const Value t149259[] = {get(R6_64500, NM(677), SITE(90269)), get(i_64498, NM(522), SITE(90270))}; invoke(t149258, NM(524), SITE(90271), t149259, uint32_t(2)); }); }) : get(T6_64499, NM(8), SITE(90272))); double n3_64502 = 7.0;
{ double e_64503 = 0.0;
for (; (e_64503 < n3_64502); (e_64503 = (e_64503 + 1.0))) {
{
double w_64504 = 23.0; Value P15_64505 = ({ Value t149262 = ({ Obj* t149261 = object(2); copyInto(t149261, T6_64499); t149261->put(NM(8), y_64501); Value{t149261}; }); f419(K2_64497, t149262, made(SHAPE(1085), {Value(((e_64503 - (n3_64502 / 2.0)) * w_64504))})); }); Value s2_64506 = ({ Value t149263 = get(i_64498, NM(516), SITE(90273)); add(t149263, Value((e_64503 * 5.0))); }); double h4_64507 = (23.0 + (5.0 * num(({ const Value t149264 = T6_64499; ({ const Value t149265[] = {Value(2.0), Value(e_64503)}; invoke(t149264, NM(61), SITE(90274), t149265, uint32_t(2)); }); })))); Value wall6_64508 = ({ Value t149268 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t149268, double(i32((num(({ const Value t149266 = T6_64499; ({ const Value t149267[] = {Value(3.0), Value(e_64503)}; invoke(t149266, NM(61), SITE(90275), t149267, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149269 = P15_64505; ({ const Value t149270[] = {Value(0.0), Value((-1.0)), Value(w_64504), Value(h4_64507), wall6_64508}; invoke(t149269, NM(488), SITE(90276), t149270, uint32_t(5)); }); });
(void)({ const Value t149271 = P15_64505; ({ const Value t149272[] = {Value(0.0), Value((-1.0)), Value(w_64504), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t149271, NM(488), SITE(90277), t149272, uint32_t(6)); }); });
(void)({ const Value t149273 = P15_64505; ({ const Value t149274[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_64506, made(SHAPE(1555), {Value(0.92), Value(0.75)})}; invoke(t149273, NM(495), SITE(90278), t149274, uint32_t(10)); }); });
bool gab_64509 = less(({ const Value t149275 = T6_64499; ({ const Value t149276[] = {Value(4.0), Value(e_64503)}; invoke(t149275, NM(61), SITE(90279), t149276, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_64509) {
(void)({ const Value t149277 = P15_64505; ({ const Value t149278[] = {listed({listed({Value((w_64504 * 0.3)), Value((h4_64507 - 1.0))}), listed({Value((w_64504 * 0.3)), Value((h4_64507 + 3.0))}), listed({Value((w_64504 * 0.37)), Value((h4_64507 + 3.0))}), listed({Value((w_64504 * 0.37)), Value((h4_64507 + 6.0))}), listed({Value((w_64504 * 0.44)), Value((h4_64507 + 6.0))}), listed({Value((w_64504 * 0.5)), Value((h4_64507 + 9.6))}), listed({Value((w_64504 * 0.56)), Value((h4_64507 + 6.0))}), listed({Value((w_64504 * 0.63)), Value((h4_64507 + 6.0))}), listed({Value((w_64504 * 0.63)), Value((h4_64507 + 3.0))}), listed({Value((w_64504 * 0.7)), Value((h4_64507 + 3.0))}), listed({Value((w_64504 * 0.7)), Value((h4_64507 - 1.0))})}), wall6_64508}; invoke(t149277, NM(487), SITE(90280), t149278, uint32_t(2)); }); });
}
(void)({ const Value t149279 = P15_64505; ({ const Value t149280[] = {({ Arr* t149281 = array(4); t149281->push(listed({Value((-0.2)), Value((h4_64507 - 1.0))})); t149281->push(listed({Value(2.4), Value((h4_64507 + 4.4))})); t149281->push(listed({Value((gab_64509 ? (w_64504 * 0.3) : (w_64504 - 2.4))), Value((h4_64507 + 4.4))})); spread(t149281, (gab_64509 ? listed({listed({Value((w_64504 * 0.3)), Value((h4_64507 - 1.0))})}) : listed({listed({Value((w_64504 + 0.2)), Value((h4_64507 - 1.0))})}))); Value{t149281}; }), ({ const Value t149282 = P15_64505; ({ const Value t149283[] = {G.COPPER2_1319}; invoke(t149282, NM(491), SITE(90281), t149283, uint32_t(1)); }); })}; invoke(t149279, NM(487), SITE(90282), t149280, uint32_t(2)); }); });
if (gab_64509) {
(void)({ const Value t149284 = P15_64505; ({ const Value t149285[] = {listed({listed({Value((w_64504 * 0.7)), Value((h4_64507 - 1.0))}), listed({Value((w_64504 * 0.7)), Value((h4_64507 + 4.4))}), listed({Value((w_64504 - 2.4)), Value((h4_64507 + 4.4))}), listed({Value((w_64504 + 0.2)), Value((h4_64507 - 1.0))})}), ({ const Value t149286 = P15_64505; ({ const Value t149287[] = {G.COPPER2_1319}; invoke(t149286, NM(491), SITE(90283), t149287, uint32_t(1)); }); })}; invoke(t149284, NM(487), SITE(90284), t149285, uint32_t(2)); }); });
}
if ((Jmod(e_64503, 3.0) == 1.0)) {
{
(void)({ const Value t149288 = P15_64505; ({ const Value t149289[] = {Value((w_64504 - 3.4)), Value(0.0), Value(5.4), Value((h4_64507 + 8.0)), wall6_64508}; invoke(t149288, NM(488), SITE(90285), t149289, uint32_t(5)); }); });
(void)({ const Value t149290 = P15_64505; ({ const Value t149291[] = {listed({listed({Value((w_64504 - 4.0)), Value((h4_64507 + 8.0))}), listed({Value((w_64504 - 0.7)), Value((h4_64507 + 17.0))}), listed({Value((w_64504 + 2.6)), Value((h4_64507 + 8.0))})}), G.COPPER2_1319}; invoke(t149290, NM(487), SITE(90286), t149291, uint32_t(2)); }); });
}
}
if (less(get(T6_64499, NM(302), SITE(90287)), Value(0.9), 1)) {
{
Value l_64510 = Value(array());
{ double q2_64511 = 0.0;
for (; (q2_64511 < 5.0); (q2_64511 = (q2_64511 + 1.0))) {
(void)({ const Value t149293 = l_64510; ({ const Value t149294[] = {listed({listed({Value(((w_64504 * 0.5) - 1.4)), Value((3.5 + (q2_64511 * 4.2)))}), listed({Value(((w_64504 * 0.5) + 1.4)), Value((3.5 + (q2_64511 * 4.2)))})})}; invoke(t149293, NM(2), SITE(90288), t149294, uint32_t(1)); }); });
} }
(void)({ const Value t149295 = P15_64505; ({ const Value t149296[] = {l_64510, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t149295, NM(210), SITE(90289), t149296, uint32_t(3)); }); });
}
}
(void)({ const Value t149297 = P15_64505; ({ const Value t149298[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_64507)}), listed({Value(w_64504), Value(h4_64507)}), listed({Value(w_64504), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t149297, NM(493), SITE(90290), t149298, uint32_t(3)); }); });
}
} }
(void)({ const Value t149299[] = {K2_64497, f419(K2_64497, ({ Obj* t149300 = object(2); copyInto(t149300, T6_64499); t149300->put(NM(8), y_64501); Value{t149300}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror3_1042, undefined, t149299, uint32_t(5)); });
return undefined;
}
// hopbarn 44127
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64635 = c[0]; Value i_64636 = c[1]; Value T6_64637 = c[2]; 
Value P15_64638 = f419(K2_64635, T6_64637, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t149663 = T6_64637; ({ const Value t149664[] = {Value(1.0)}; invoke(t149663, NM(61), SITE(90514), t149664, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t149665 = P15_64638; ({ const Value t149666[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_1035, Value(0.0)}; invoke(t149665, NM(282), SITE(90515), t149666, uint32_t(8)); }); });
(void)({ const Value t149667 = P15_64638; ({ const Value t149668[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t149667, NM(488), SITE(90516), t149668, uint32_t(5)); }); });
(void)({ const Value t149669 = P15_64638; ({ const Value t149670[] = {({ const Value t149671 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t149672[] = {Value(function(w9910, "", 1, {}, 2))}; invoke(t149671, NM(16), SITE(90517), t149672, uint32_t(1)); }); }), get(P15_64638, NM(190), SITE(90518)), Value(0.6)}; invoke(t149669, NM(210), SITE(90519), t149670, uint32_t(3)); }); });
(void)({ const Value t149673 = P15_64638; ({ const Value t149674[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t149675 = P15_64638; ({ const Value t149676[] = {G.TILE_1035}; invoke(t149675, NM(491), SITE(90520), t149676, uint32_t(1)); }); })}; invoke(t149673, NM(487), SITE(90521), t149674, uint32_t(2)); }); });
(void)({ const Value t149677 = P15_64638; ({ const Value t149678[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t149677, NM(488), SITE(90522), t149678, uint32_t(5)); }); });
(void)({ const Value t149679 = P15_64638; ({ const Value t149680[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_64636, NM(516), SITE(90523))}; invoke(t149679, NM(495), SITE(90524), t149680, uint32_t(9)); }); });
(void)({ const Value t149681 = P15_64638; ({ const Value t149682[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_1035}; invoke(t149681, NM(494), SITE(90525), t149682, uint32_t(7)); }); });
(void)({ const Value t149683 = P15_64638; ({ const Value t149684[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_64636, NM(516), SITE(90526)), Value(2.0))}; invoke(t149683, NM(495), SITE(90527), t149684, uint32_t(9)); }); });
if ((less(get(get(K2_64635, NM(207), SITE(90528)), NM(502), SITE(90529)), Value(0.1), 1) && less(get(K2_64635, NM(559), SITE(90530)), Value(0.3), 0))) {
(void)({ const Value t149685 = P15_64638; ({ const Value t149686[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t149685, NM(488), SITE(90531), t149686, uint32_t(6)); }); });
}
(void)({ const Value t149687 = P15_64638; ({ const Value t149688[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t149687, NM(496), SITE(90532), t149688, uint32_t(5)); }); });
(void)({ const Value t149689 = P15_64638; ({ const Value t149690[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t149689, NM(490), SITE(90533), t149690, uint32_t(5)); }); });
return undefined;
}
// lakes 44956
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value X_65126 = c[0]; Value z_65127 = c[1]; Value base11_65128 = c[2]; Value k_65129 = c[3]; Value sd_65130 = c[4]; Value w_65131 = c[5]; 
Value V5_65132 = get(G.LEVEL2_1328, NM(1708), SITE(91451)); Value B14_65133 = ({ const Value t151268[] = {w_65131, X_65126}; call(G.far3_1114, undefined, t151268, uint32_t(2)); }); Value q2_65134 = ({ const Value t151269[] = {sd_65130, add(Value(1440.0), k_65129), Value((num(X_65126) / ((num(z_65127) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151269, uint32_t(3)); }); Value R6_65135 = ({ const Value t151270[] = {sd_65130, add(Value(1430.0), k_65129), Value((num(X_65126) / ((num(z_65127) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151270, uint32_t(3)); });
if (less(z_65127, Value(62.0), 0)) {
return Value(({ Value t151272 = add(V5_65132, Value(1.4)); Jmax(num(t151272), ({ double t151271 = (num(base11_65128) - 1.5); (t151271 + (0.4 * num(q2_65134))); })); }));
}
if (less(z_65127, Value(78.0), 0)) {
return (less(B14_65133, Value(90.0), 0) ? Value(({ Value t151274 = add(V5_65132, Value(1.2)); Jmax(num(t151274), ({ double t151273 = (num(base11_65128) - 2.6); (t151273 + (0.5 * num(q2_65134))); })); })) : ({ const Value t151275[] = {Value((num(base11_65128) - 2.4)), add(V5_65132, Value(0.9)), ({ const Value t151276[] = {B14_65133, Value(80.0), Value(160.0)}; call(G.ease_267, undefined, t151276, uint32_t(3)); })}; call(G.mix3_265, undefined, t151275, uint32_t(3)); }));
}
Value up6_65136 = ({ Value t151282 = ({ Value t151281 = ({ Value t151280 = ({ const Value t151277[] = {Value((num(base11_65128) - 2.2)), add(V5_65132, Value(1.8)), ({ const Value t151278[] = {B14_65133, Value(80.0), Value(150.0)}; call(G.ease_267, undefined, t151278, uint32_t(3)); })}; call(G.mix3_265, undefined, t151277, uint32_t(3)); }); add(t151280, Value(({ double t151279 = (1.0 - std::exp(((-Jmax(0.0, (num(z_65127) - Jmax(70.0, num(B14_65133))))) / 900.0))); (t151279 * (16.0 + (20.0 * num(R6_65135)))); }))); }); add(t151281, Value((1.4 * num(q2_65134)))); }); add(t151282, Value((less(z_65127, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t151283[] = {Value((num(V5_65132) - 3.0)), up6_65136, ({ const Value t151284[] = {Value((num(z_65127) - num(B14_65133))), Value(((-14.0) - (num(z_65127) * 0.06))), Value((6.0 + (num(z_65127) * 0.06)))}; call(G.ease_267, undefined, t151284, uint32_t(3)); })}; call(G.mix3_265, undefined, t151283, uint32_t(3)); });
}
// function 45633
Value w10030(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65486 = c.fn->held_()[0];  Value X_65495 = c[0]; 
Value t2_65496 = ({ const Value t151969 = world_65486; ({ const Value t151970[] = {X_65495}; invoke(t151969, NM(455), SITE(91875), t151970, uint32_t(1)); }); });
return (truthy(({ const Value t151977 = ({ Value t151973; t151973 = ({ const Value t151974 = get(t2_65496, NM(329), SITE(91876)); if (t151974.none()) goto L151972; get(t151974, NM(462), SITE(91877)); }); L151972: t151973; }); truthy(t151977) ? t151977 : ({ const Value t151975 = regex(TX(486), ""); ({ const Value t151976[] = {get(t2_65496, NM(199), SITE(91878))}; invoke(t151975, NM(72), SITE(91879), t151976, uint32_t(1)); }); }); })) ? ({ const Value t151971[] = {world_65486, X_65495, Value(0.0)}; call(G.lookOf2_1351, undefined, t151971, uint32_t(3)); }) : null);
}
// allotment 46350
Value w10088(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65663 = c[0]; Value q2_65664 = c[1]; Value T6_65665 = c[2]; 
{ double e_65666 = 0.0;
for (; (e_65666 < 3.0); (e_65666 = (e_65666 + 1.0))) {
{
const Value t152303 = listOf(({ const Value t152300 = T6_65665; ({ const Value t152301[] = {({ Value t152302 = get(q2_65664, NM(103), SITE(92117)); add(t152302, Value(((e_65666 - 1.0) * 9.0))); })}; invoke(t152300, NM(81), SITE(92118), t152301, uint32_t(1)); }); })); Value x_65667 = element(t152303, 0.0); Value y_65668 = element(t152303, 1.0); Value P15_65669 = f419(K2_65663, ({ Obj* t152304 = object(3); copyInto(t152304, T6_65665); t152304->put(NM(7), x_65667); t152304->put(NM(8), y_65668); Value{t152304}; }), undefined); double s2_65670 = ({ double t152305 = (num(get(q2_65664, NM(532), SITE(92119))) * 5.0); (t152305 + e_65666); }); Value sum5_65671 = ({ const Value t152306 = get(K2_65663, NM(1483), SITE(92120)); !t152306.none() ? t152306 : Value((1.0 - num(get(K2_65663, NM(294), SITE(92121))))); });
(void)({ const Value t152307 = P15_65669; ({ const Value t152308[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t152310 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t152310, double(i32((num(({ const Value t152309[] = {Value(s2_65670), Value(1.0)}; call(G.hash_268, undefined, t152309, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t152307, NM(494), SITE(92122), t152308, uint32_t(8)); }); });
(void)({ const Value t152311 = P15_65669; ({ const Value t152312[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_65670)}; invoke(t152311, NM(495), SITE(92123), t152312, uint32_t(9)); }); });
(void)({ const Value t152313 = P15_65669; ({ const Value t152314[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t152313, NM(488), SITE(92124), t152314, uint32_t(5)); }); });
if (less(sum5_65671, Value(0.4), 1)) {
{
{ double u_65672 = 0.0;
for (; (u_65672 < 5.0); (u_65672 = (u_65672 + 1.0))) {
{
(void)({ const Value t152316 = P15_65669; ({ const Value t152317[] = {listed({listed({listed({Value((2.2 + (u_65672 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_65672 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t152316, NM(210), SITE(92125), t152317, uint32_t(3)); }); });
(void)({ const Value t152318 = P15_65669; ({ const Value t152319[] = {Value((2.2 + (u_65672 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t152318, NM(490), SITE(92126), t152319, uint32_t(6)); }); });
}
} }
(void)({ const Value t152320[] = {P15_65669, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_1393, undefined, t152320, uint32_t(5)); });
}
}
(void)({ const Value t152321 = P15_65669; ({ const Value t152322[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t152321, NM(488), SITE(92127), t152322, uint32_t(5)); }); });
if (less(({ const Value t152323[] = {Value(s2_65670), Value(2.0)}; call(G.hash_268, undefined, t152323, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t152324 = P15_65669; ({ const Value t152325[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P15_65669, NM(190), SITE(92128)), Value(1.0)}; invoke(t152324, NM(210), SITE(92129), t152325, uint32_t(3)); }); });
(void)({ const Value t152326 = P15_65669; ({ const Value t152327[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t152328 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t152328, double(i32(e_65666) & i32(1.0))); })}; invoke(t152326, NM(487), SITE(92130), t152327, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t152331 = ({ const Value t152329[] = {K2_65663}; call(G.out_1386, undefined, t152329, uint32_t(1)); }); !truthy(t152331) ? t152331 : ({ const Value t152330[] = {K2_65663}; call(G.warm3_1387, undefined, t152330, uint32_t(1)); }); }))) {
{
(void)({ const Value t152332[] = {K2_65663, q2_65664, Value((2.9 - 9.0)), made(SHAPE(1575), {TX(1079), TX(1392), Value(2.0), TX(11743)})}; call(G.one4_1388, undefined, t152332, uint32_t(4)); });
(void)({ const Value t152333[] = {K2_65663, q2_65664, Value(6.0), made(SHAPE(1576), {TX(1323), TX(1500)}), Value(1.0)}; call(G.one4_1388, undefined, t152333, uint32_t(5)); });
}
}
return undefined;
}
// species 47239
Value w10160(const Call& c) { (void)c;     Value r4_66125 = c[0]; 
return (less(r4_66125, Value(0.6), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_66125, Value(0.82), 0) ? listed({TX(499), Value(12.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// countsDown 48278
Value w10180(const Call& c) { (void)c;     Value land2_66159 = c[0]; 
return Value(!truthy(({ const Value t153618 = listed({TX(48), TX(47), TX(527), TX(531)}); ({ const Value t153619[] = {get(land2_66159, NM(80), SITE(92922))}; invoke(t153618, NM(443), SITE(92923), t153619, uint32_t(1)); }); })));
}
// function 49047
Value w10266(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double e_66492 = num(c.fn->held_()[0]); const Value F6_66491 = c.fn->held_()[1]; const Value X_66489 = c.fn->held_()[2]; const Value w_66490 = c.fn->held_()[3];   
return Value((45.0 + Jmax(0.0, Jmin(e_66492, num(({ const Value t154255[] = {Value(e_66492), Value((num(add(F6_66491, Value(3.2))) - 45.0)), ({ const Value t154256[] = {Value(std::fabs(({ Value t154261 = ({ const Value t154257 = get(self, NM(104), SITE(93392)); ({ const Value t154258[] = {X_66489, Value(53.0)}; invoke(t154257, NM(81), SITE(93393), t154258, uint32_t(2)); }); }); (num(t154261) - num(({ const Value t154259 = w_66490; ({ const Value t154260[] = {X_66489}; invoke(t154259, NM(42), SITE(93394), t154260, uint32_t(1)); }); }))); }))), Value(1.2), Value(2.6)}; call(G.ease_267, undefined, t154256, uint32_t(3)); })}; call(G.mix3_265, undefined, t154255, uint32_t(3)); }))))));
}
// h4 49635
Value w10314(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_66733 = c.fn->held_()[0];  Value e_66742 = c[0]; Value t154808 = c[1]; if (t154808.undef()) t154808 = Value(0.0); Value k_66743 = t154808; 
return ({ const Value t154809[] = {get(self, NM(516), SITE(93721)), add(Value(1430.0), e_66742), i_66733, k_66743}; call(G.hash_268, undefined, t154809, uint32_t(4)); });
}
// BOX2 49990
Value w10360(const Call& c) { (void)c;     Value a2_67032 = c[0]; Value b_67033 = c[1]; Value d_67034 = c[2]; Value e_67035 = c[3]; 
return listed({listed({a2_67032, b_67033}), listed({a2_67032, e_67035}), listed({d_67034, e_67035}), listed({d_67034, b_67033}), listed({a2_67032, b_67033})});
}
// PANES2 50753
Value w10421(const Call& c) { (void)c;     Value a2_67210 = c[0]; Value b_67211 = c[1]; Value n3_67212 = c[2]; 
return ({ const Value t155461 = ({ const Value t155459 = global(NM(122), SITE(94144)); ({ const Value t155460[] = {made(SHAPE(6), {add(n3_67212, Value(1.0))}), Value(function(w10422, "", 2, {a2_67210, b_67211, n3_67212}, 2))}; invoke(t155459, NM(123), SITE(94145), t155460, uint32_t(2)); }); }); ({ const Value t155462[] = {TX(2)}; invoke(t155461, NM(17), SITE(94146), t155462, uint32_t(1)); }); });
}
// sledge 50887
Value w10435(const Call& c) { (void)c;     Value c2_67254 = c[0]; Value a2_67255 = c[1]; Value b_67256 = c[2]; Value y_67257 = c[3]; 
double m3_67258 = (num(add(a2_67255, b_67256)) / 2.0);
(void)({ const Value t155551 = c2_67254; ({ const Value t155552[] = {Value((m3_67258 - 0.6)), add(y_67257, Value(0.08))}; invoke(t155551, NM(326), SITE(94194), t155552, uint32_t(2)); }); });
(void)({ const Value t155553 = c2_67254; ({ const Value t155554[] = {Value((m3_67258 + 0.4)), add(y_67257, Value(0.08))}; invoke(t155553, NM(276), SITE(94195), t155554, uint32_t(2)); }); });
(void)({ const Value t155555 = c2_67254; ({ const Value t155556[] = {Value((m3_67258 + 0.65)), add(y_67257, Value(0.1)), Value((m3_67258 + 0.6)), add(y_67257, Value(0.36))}; invoke(t155555, NM(327), SITE(94196), t155556, uint32_t(4)); }); });
(void)({ const Value t155557 = c2_67254; ({ const Value t155558[] = {Value((m3_67258 - 0.55)), add(y_67257, Value(0.3))}; invoke(t155557, NM(326), SITE(94197), t155558, uint32_t(2)); }); });
(void)({ const Value t155559 = c2_67254; ({ const Value t155560[] = {Value((m3_67258 + 0.5)), add(y_67257, Value(0.3))}; invoke(t155559, NM(276), SITE(94198), t155560, uint32_t(2)); }); });
(void)({ const Value t155561 = c2_67254; ({ const Value t155562[] = {Value((m3_67258 - 0.4)), add(y_67257, Value(0.08))}; invoke(t155561, NM(326), SITE(94199), t155562, uint32_t(2)); }); });
(void)({ const Value t155563 = c2_67254; ({ const Value t155564[] = {Value((m3_67258 - 0.4)), add(y_67257, Value(0.3))}; invoke(t155563, NM(276), SITE(94200), t155564, uint32_t(2)); }); });
(void)({ const Value t155565 = c2_67254; ({ const Value t155566[] = {Value((m3_67258 + 0.2)), add(y_67257, Value(0.08))}; invoke(t155565, NM(326), SITE(94201), t155566, uint32_t(2)); }); });
(void)({ const Value t155567 = c2_67254; ({ const Value t155568[] = {Value((m3_67258 + 0.2)), add(y_67257, Value(0.3))}; invoke(t155567, NM(276), SITE(94202), t155568, uint32_t(2)); }); });
return undefined;
}
// see 51579
Value w10461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67339 = c[0]; Value lane3_67340 = c[1]; 
Value T6_67341 = get(self, NM(807), SITE(94436)); Value q2_67342 = ({ Obj* t155818 = object(2); copyInto(t155818, G.DARK8_1710); copyInto(t155818, get(get(self, NM(1262), SITE(94437)), NM(65), SITE(94438))); Value{t155818}; }); bool day17_67343 = !truthy(get(T6_67341, NM(393), SITE(94439))); Value used_67344 = (truthy(lane3_67340) ? Value(1.0) : ({ const Value t155819[] = {Value(std::exp(((30.0 - num(get(T6_67341, NM(2025), SITE(94440)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t155819, uint32_t(3)); })); double p_67345 = (num((less(get(o_67339, NM(370), SITE(94442)), Value(0.0), 1) ? Value(0.95) : get(q2_67342, NM(2976), SITE(94441)))) * num(used_67344));
(void)({ const double t155820 = 0.0; set(o_67339, NM(2975), Value(t155820), SITE(94443)); t155820; });
if (less(({ const Value t155821 = self; invoke(t155821, NM(1391), SITE(94444), nullptr, uint32_t(0)); }), Value(p_67345), 1)) {
return undefined;
}
Value r4_67346 = ({ const Value t155822 = self; invoke(t155822, NM(1391), SITE(94445), nullptr, uint32_t(0)); });
bool f3_67347 = less(r4_67346, (day17_67343 ? Value(0.4) : get(q2_67342, NM(399), SITE(94446))), 0);
if (truthy(({ const bool t155828 = (less(r4_67346, Value((1.0 - num((day17_67343 ? Value(0.8) : get(q2_67342, NM(2965), SITE(94447)))))), 1) && ({ Value t155823 = get(T6_67341, NM(507), SITE(94448)); less(t155823, get(self, NM(737), SITE(94449)), 1); })); !t155828 ? Value(t155828) : ({ const Value t155824 = self; ({ const Value t155825[] = {o_67339, ({ const Value t155826[] = {get(q2_67342, NM(2090), SITE(94450)), ({ const Value t155827 = self; invoke(t155827, NM(1391), SITE(94451), nullptr, uint32_t(0)); })}; call(G.pickWay_1711, undefined, t155826, uint32_t(2)); }), (day17_67343 ? TX(11827) : TX(281))}; invoke(t155824, NM(2965), SITE(94452), t155825, uint32_t(3)); }); }); }))) {
{
(void)({ const double t155829 = 1.0; set(o_67339, NM(2975), Value(t155829), SITE(94453)); t155829; });
(void)({ const Value t155832 = ({ Value t155831 = add(get(T6_67341, NM(507), SITE(94454)), Value(0.6)); add(t155831, Value((1.6 * num(({ const Value t155830 = self; invoke(t155830, NM(1391), SITE(94455), nullptr, uint32_t(0)); }))))); }); set(self, NM(737), t155832, SITE(94456)); t155832; });
}
} else {
(void)(f3_67347 = true);
}
if (f3_67347) {
(void)({ const double t155834 = (0.9 + (0.6 * num(({ const Value t155833 = self; invoke(t155833, NM(1391), SITE(94457), nullptr, uint32_t(0)); })))); set(o_67339, NM(66), Value(t155834), SITE(94458)); t155834; });
}
return undefined;
}
// do 51602
Value w10465(const Call& c) { (void)c;   const double n3_67353 = num(c.fn->held_()[0]); const Value T6_67349 = c.fn->held_()[1];  Value q2_67357 = c[0]; 
(void)({ const double t155860 = n3_67353; set(q2_67357, NM(2980), Value(t155860), SITE(94493)); t155860; });
(void)({ const double t155861 = 0.0; set(q2_67357, NM(2981), Value(t155861), SITE(94494)); t155861; });
if (truthy(({ const Value t155865 = ({ const Value t155862 = get(T6_67349, NM(346), SITE(94495)); !truthy(t155862) ? t155862 : Value(equal(get(q2_67357, NM(753), SITE(94496)), Value(0.0))); }); !truthy(t155865) ? t155865 : Value(!truthy(get(({ const Value t155863 = get(T6_67349, NM(762), SITE(94497)); ({ const Value t155864[] = {get(q2_67357, NM(103), SITE(94498))}; invoke(t155863, NM(81), SITE(94499), t155864, uint32_t(1)); }); }), NM(695), SITE(94500)))); }))) {
(void)({ const double t155866 = n3_67353; set(q2_67357, NM(2467), Value(t155866), SITE(94501)); t155866; });
}
return undefined;
}
// function 52120
Value w10508(const Call& c) { (void)c;   const Value s2_67518 = c.fn->held_()[0];  Value o_67536 = c[0]; 
return Value((less(get(o_67536, NM(103), SITE(95062)), s2_67518, 0) && ({ Value t156384 = get(o_67536, NM(103), SITE(95063)); less(t156384, Value((num(s2_67518) - 130.0)), 1); })));
}
// constructor 52266
Value w10531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67624 = c[0]; 
(void)({ const Value t156599 = T6_67624; set(self, NM(807), t156599, SITE(95260)); t156599; });
(void)({ const Value t156600 = made(SHAPE(1636), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t156600, SITE(95261)); t156600; });
(void)({ const Value t156601 = self; invoke(t156601, NM(1398), SITE(95262), nullptr, uint32_t(0)); });
(void)({ const Value t156602 = null; set(self, NM(113), t156602, SITE(95263)); t156602; });
(void)({ const Value t156603 = null; set(self, NM(1563), t156603, SITE(95264)); t156603; });
return self;
}
// lane 52287
Value w10535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67629 = c[0]; 
return (equal(o_67629, get(self, NM(807), SITE(95284))) ? Value(({ Value t156617 = get(o_67629, NM(143), SITE(95276)); Jmax(num(t156617), num((less(get(o_67629, NM(143), SITE(95278)), Value(0.0), 0) ? get(o_67629, NM(143), SITE(95277)) : Value(0.0)))); })) : (less(get(o_67629, NM(370), SITE(95283)), Value(0.0), 1) ? get(o_67629, NM(81), SITE(95279)) : ({ Value t156618 = get(o_67629, NM(81), SITE(95280)); add(t156618, get(get(o_67629, NM(780), SITE(95281)), NM(302), SITE(95282))); })));
}
// function 52923
Value w10586(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_67908 = c.fn->held_()[0]; const double u_67910 = num(c.fn->held_()[1]); const Value t_67899 = c.fn->held_()[2]; const Value o_67909 = c.fn->held_()[3]; Box* lo_67906 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_67902 = num(c.fn->held_()[5]); Box* hi_67907 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_67911 = c[0]; Value n3_67912 = c[1]; 
double d_67913 = ({ Value t157343 = get(b_67911, NM(103), SITE(96110)); (num(t157343) - num(get(me_67908, NM(103), SITE(96111)))); }); Value L5_67914 = add(({ Value t157344 = get(b_67911, NM(140), SITE(96112)); add(t157344, get(me_67908, NM(140), SITE(96113))); }), Value(0.5));
if ((less(Value(d_67913), add(L5_67914, Value((Jmax(0.0, u_67910) * num(t_67899)))), 1) || (d_67913 < ({ double t157345 = (-num(L5_67914)); (t157345 + (Jmin(0.0, u_67910) * num(t_67899))); })))) {
return undefined;
}
Value y_67915 = ({ const Value t157346 = self; ({ const Value t157347[] = {o_67909, b_67911, n3_67912, ((u_67910 > 0.5) ? ({ const Value t157348[] = {Value(((d_67913 - num(L5_67914)) / u_67910)), Value(0.0), t_67899}; call(G.clamp4_264, undefined, t157348, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t157346, NM(2237), SITE(96114), t157347, uint32_t(5)); }); });
if (less(y_67915, Value((num(get(me_67908, NM(8), SITE(96115))) - 0.9)), 0)) {
(void)(lo_67906->v = Value(({ Value t157349 = lo_67906->v; Jmax(num(t157349), num(add(add(add(y_67915, get(b_67911, NM(4), SITE(96116))), Value(w_67902)), Value(0.06)))); })));
} else {
if (less(y_67915, add(get(me_67908, NM(8), SITE(96117)), Value(0.9)), 1)) {
(void)(hi_67907->v = Value(({ Value t157350 = hi_67907->v; Jmin(num(t157350), (((num(y_67915) - num(get(b_67911, NM(4), SITE(96118)))) - w_67902) - 0.06)); })));
}
}
return undefined;
}
// ground 53308
Value w10632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68165 = c[0]; Value v_68166 = c[1]; 
Value T6_68167 = get(self, NM(807), SITE(96599)); double l_68168 = (num(get(T6_68167, NM(85), SITE(96600))) / 2.0); double far8_68169 = ((l_68168 + 6.0) + (std::fabs(num(v_68166)) * 6.5)); double a2_68170 = (less(v_68166, Value(0.0), 0) ? (num(s2_68165) - far8_68169) : (num(s2_68165) - l_68168)); Value b_68171 = (less(v_68166, Value(0.0), 0) ? add(s2_68165, Value(l_68168)) : add(s2_68165, Value(far8_68169)));
double y_68172 = 99.0;
{ double i_68173 = std::floor((a2_68170 / 9.0)); double e_68174 = std::floor((num(b_68171) / 9.0));
for (; (i_68173 <= e_68174); (i_68173 = (i_68173 + 1.0))) {
(void)(y_68172 = ({ double t157896 = y_68172; Jmin(t157896, num(({ const Value t157894 = self; ({ const Value t157895[] = {Value(i_68173)}; invoke(t157894, NM(1413), SITE(96601), t157895, uint32_t(1)); }); }))); }));
} }
return Value(({ double t157899 = ({ double t157898 = y_68172; (t157898 - num(({ const Value t157897[] = {T6_68167}; call(G.halfOf_1757, undefined, t157897, uint32_t(1)); }))); }); (t157899 / G.LANE_288); }));
}
// slow 54276
Value w10693(const Call& c) { (void)c;     Value q2_68637 = c[0]; 
return Value(equal(get(q2_68637, NM(152), SITE(98065)), TX(2165)));
}
// frame 54445
Value w10709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68714 = c[0]; Value v_68715 = c[1]; Value off3_68716 = c[2]; 
Value T6_68717 = get(self, NM(807), SITE(98303)); Value m3_68718 = ({ const Value t159531[] = {T6_68717}; call(G.mine2_1746, undefined, t159531, uint32_t(1)); }); Value was_68719 = get(self, NM(8), SITE(98304));
(void)({ const Value t159532 = get(m3_68718, NM(8), SITE(98305)); set(self, NM(8), t159532, SITE(98306)); t159532; });
if ((!equal(was_68719, null) && less(dt_68714, Value(0.0), 1))) {
(void)({ const Value t159533 = self; const Value t159535 = get(t159533, NM(125), SITE(98307)); const Value t159536 = add(t159535, Value(({ double t159539 = ({ Value t159538 = ({ const Value t159537[] = {Value(((num(get(m3_68718, NM(8), SITE(98308))) - num(was_68719)) / num(dt_68714))), Value((-6.0)), Value(6.0)}; call(G.clamp4_264, undefined, t159537, uint32_t(3)); }); (num(t159538) - num(get(self, NM(125), SITE(98309)))); }); (t159539 * Jmin(1.0, (num(dt_68714) * 6.0))); }))); set(t159533, NM(125), t159536, SITE(98310)); t159536; });
}
if (truthy(({ const bool t159541 = less(get(T6_68717, NM(224), SITE(98311)), Value(6.0), 1); t159541 ? Value(t159541) : ({ const Value t159540 = off3_68716; !truthy(t159540) ? t159540 : Value(!less(get(T6_68717, NM(224), SITE(98312)), Value(0.0), 1)); }); }))) {
{
(void)({ const double t159543 = ({ const double t159542 = G.GONE_1784; set(self, NM(1322), Value(t159542), SITE(98313)); t159542; }); set(self, NM(12), Value(t159543), SITE(98314)); t159543; });
(void)({ const bool t159544 = false; set(self, NM(1163), Value(t159544), SITE(98315)); t159544; });
return undefined;
}
}
(void)({ const double t159548 = ({ Value t159547 = ({ Value t159546 = get(m3_68718, NM(4), SITE(98316)); add(t159546, Value(({ Value t159545 = get(m3_68718, NM(140), SITE(98317)); (num(t159545) * std::fabs(std::sin(num(get(m3_68718, NM(60), SITE(98318)))))); }))); }); (num(t159547) - num(get(m3_68718, NM(8), SITE(98319)))); }); set(self, NM(12), Value(t159548), SITE(98320)); t159548; });
(void)({ const double t159552 = ({ double t159551 = ({ Value t159549 = get(self, NM(12), SITE(98321)); (num(t159549) - (2.0 * num(get(m3_68718, NM(4), SITE(98322))))); }); (t159551 - ({ double t159550 = (2.0 * num(get(m3_68718, NM(140), SITE(98323)))); (t159550 * std::fabs(std::sin(num(get(m3_68718, NM(60), SITE(98324)))))); })); }); set(self, NM(526), Value(t159552), SITE(98325)); t159552; });
(void)({ const double t159555 = ({ Value t159554 = get(self, NM(12), SITE(98326)); Jmax(num(t159554), Jmin(1.0, num(({ Value t159553 = get(self, NM(12), SITE(98327)); add(t159553, Value((Jmax(0.0, (-num(get(self, NM(125), SITE(98328))))) * 1.4))); })))); }); set(self, NM(1322), Value(t159555), SITE(98329)); t159555; });
(void)({ const Value t159557 = ((std::fabs(num(v_68715)) < 0.05) ? add(({ const Value t159556 = get(self, NM(1851), SITE(98330)); truthy(t159556) ? t159556 : Value(0.0); }), dt_68714) : Value(0.0)); set(self, NM(1851), t159557, SITE(98331)); t159557; });
(void)({ const bool t159558 = ((less(v_68715, Value(7.0), 0) || less(get(T6_68717, NM(143), SITE(98332)), Value((-0.35)), 0)) || less(get(T6_68717, NM(224), SITE(98333)), Value(0.05), 1)); set(self, NM(1163), Value(t159558), SITE(98334)); t159558; });
return undefined;
}
// end 56709
Value w10850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69502 = c[0]; 
return Value(({ Value t162201 = ({ const Value t162195[] = {Value(({ double t162200 = ({ Value t162199 = ({ Value t162198 = add(i_69502, Value(0.15)); add(t162198, Value((0.7 * num(({ const Value t162196 = self; ({ const Value t162197[] = {Value(0.0), i_69502}; invoke(t162196, NM(140), SITE(101476), t162197, uint32_t(2)); }); }))))); }); (num(t162199) * G.G7_1864); }); (t162200 / G.STEP5_1859); }))}; call(G.round7_1866, undefined, t162195, uint32_t(1)); }); (num(t162201) * G.STEP5_1859); }));
}
// talk 57186
Value w10959(const Call& c) { Globals& G = *now_; (void)c;     Value t_70044 = c[0]; 
return made(SHAPE(1705), {listed({Value((0.3 + (0.08 * num(({ const Value t163189[] = {Value((num(t_70044) * 2.3))}; call(G.sin3_1887, undefined, t163189, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t163190[] = {Value((num(t_70044) * 3.1))}; call(G.sin3_1887, undefined, t163190, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t163191[] = {Value((num(t_70044) * 1.7))}; call(G.sin3_1887, undefined, t163191, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t163192[] = {Value(0.0), ({ const Value t163193[] = {Value((num(t_70044) * 1.9))}; call(G.sin3_1887, undefined, t163193, uint32_t(1)); })}; call(G.max3_1890, undefined, t163192, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t163194[] = {Value((num(t_70044) * 2.0))}; call(G.sin3_1887, undefined, t163194, uint32_t(1)); }))))});
}
// lotus 57256
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value t_70088 = c[0]; 
return made(SHAPE(1712), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t163262[] = {t_70088}; call(G.sin3_1887, undefined, t163262, uint32_t(1)); }))))});
}
// fan 57264
Value w10994(const Call& c) { Globals& G = *now_; (void)c;     Value t_70094 = c[0]; 
return made(SHAPE(1716), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t163269[] = {Value((num(t_70094) * 13.0))}; call(G.sin3_1887, undefined, t163269, uint32_t(1)); })))))}), G.E_1901, Value((-0.04)), Value((-0.12))});
}
// tug 57314
Value w11020(const Call& c) { Globals& G = *now_; (void)c;     Value t_70128 = c[0]; 
return made(SHAPE(1727), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t163341[] = {Value((num(t_70128) * 6.0))}; call(G.sin3_1887, undefined, t163341, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// jump 57370
Value w11061(const Call& c) { Globals& G = *now_; (void)c;     Value t_70169 = c[0]; 
Value u_70170 = ({ const Value t163412[] = {({ const Value t163413[] = {Value((num(t_70169) * 5.0))}; call(G.sin3_1887, undefined, t163413, uint32_t(1)); })}; call(G.abs2_1889, undefined, t163412, uint32_t(1)); });
return made(SHAPE(1740), {Value((0.22 * num(u_70170))), Value((0.9 - (0.08 * (1.0 - num(u_70170))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_70170))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_70170))))})});
}
// function 58322
Value w11081(const Call& c) { (void)c;   const Value s2_70202 = c.fn->held_()[0];  Value i_70204 = c[0]; 
return ({ const Value t163471[] = {({ Value t163472 = element(s2_70202, i_70204); add(t163472, element(s2_70202, i_70204)); }), Value(16.0)}; call(global(NM(414), SITE(101876)), undefined, t163471, uint32_t(2)); });
}
// function 61416
Value w11153(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70492 = c.fn->held_()[0];  Value q2_70493 = c[0]; 
bool fuel2_70494 = equal(get(i_70492, NM(83), SITE(102121)), TX(54));
return made(SHAPE(1746), {q2_70493, Value(({ double t163954 = ({ Value t163952 = ({ const Value t163949[] = {q2_70493}; call(G.verge_2033, undefined, t163949, uint32_t(1)); }); (num(t163952) - (fuel2_70494 ? (5.4 * num(({ const Value t163950[] = {Value((66.0 - num(({ const Value t163951[] = {q2_70493}; call(G.abs5_2014, undefined, t163951, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t163950, uint32_t(3)); }))) : 0.0)); }); (t163954 - ((fuel2_70494 && less(({ const Value t163953[] = {q2_70493}; call(G.abs5_2014, undefined, t163953, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8)); }))});
}
// function 61736
Value w11191(const Call& c) { (void)c;     const Value t164206 = listOf(c[0]); Value x_70615 = element(t164206, 0.0); Value z_70616 = element(t164206, 1.0); 
return listed({x_70615, z_70616, Value(true)});
}
// rows3 62247
Value w11221(const Call& c) { (void)c;     Value x02_70704 = c[0]; Value x12_70705 = c[1]; Value l_70706 = c[2]; 
return ({ const Value t164632 = l_70706; ({ const Value t164633[] = {Value(function(w11222, "", 1, {x02_70704, x12_70705}, 2))}; invoke(t164632, NM(16), SITE(102706), t164633, uint32_t(1)); }); });
}
// palm 62718
Value w11258(const Call& c) { (void)c;     Value B14_70957 = c[0]; Value T6_70958 = c[1]; Value x_70959 = c[2]; Value h4_70960 = c[3]; Value t_70961 = c[4]; 
(void)({ const Value t165431 = B14_70957; ({ const Value t165432[] = {listed({listed({Value((num(x_70959) - 0.17)), Value(0.0)}), listed({Value((num(x_70959) - 0.02)), Value((num(h4_70960) * 0.5))}), listed({add(x_70959, Value(0.2)), h4_70960}), listed({add(x_70959, Value(0.36)), h4_70960}), listed({add(x_70959, Value(0.16)), Value((num(h4_70960) * 0.5))}), listed({add(x_70959, Value(0.15)), Value(0.0)})}), ({ const Value t165433 = T6_70958; ({ const Value t165434[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t165433, NM(887), SITE(103061), t165434, uint32_t(1)); }); })}; invoke(t165431, NM(509), SITE(103062), t165432, uint32_t(2)); }); });
{ double e_70962 = 0.0;
for (; (e_70962 < 11.0); (e_70962 = (e_70962 + 1.0))) {
{
double s2_70963 = (truthy(double(i32(e_70962) & i32(1.0))) ? (-1.0) : 1.0); double f3_70964 = (std::floor((e_70962 / 2.0)) / 5.0); double l_70965 = (2.7 - (0.9 * std::fabs((f3_70964 - 0.4)))); double up6_70966 = (1.7 - (2.3 * f3_70964)); double d_70967 = ((1.15 + (0.5 * f3_70964)) + (0.05 * std::sin(({ double t165436 = (num(t_70961) * 1.3); (t165436 + e_70962); })))); Value p_70969 = Value(array());
{ double g_70972 = 0.0;
for (; (g_70972 < 6.0); (g_70972 = (g_70972 + 1.0))) {
(void)({ const Value t165438 = p_70969; ({ const Value t165439[] = {f11259((g_70972 / 5.0), 0.0, x_70959, s2_70963, l_70965, f3_70964, h4_70960, up6_70966, d_70967)}; invoke(t165438, NM(2), SITE(103063), t165439, uint32_t(1)); }); });
} }
{ double g_70973 = 4.0;
for (; (g_70973 > 0.0); (g_70973 = (g_70973 - 1.0))) {
(void)({ const Value t165441 = p_70969; ({ const Value t165442[] = {({ double t165443 = (g_70973 / 5.0); f11259(t165443, ((0.42 * std::sin(((g_70973 / 5.0) * M_PI))) + 0.08), x_70959, s2_70963, l_70965, f3_70964, h4_70960, up6_70966, d_70967); })}; invoke(t165441, NM(2), SITE(103064), t165442, uint32_t(1)); }); });
} }
(void)({ const Value t165444 = B14_70957; ({ const Value t165445[] = {p_70969, ({ const Value t165446 = T6_70958; ({ const Value t165447[] = {(truthy(Jmod(e_70962, 3.0)) ? listed({Value(96.0), Value(128.0), Value(72.0)}) : listed({Value(118.0), Value(146.0), Value(82.0)}))}; invoke(t165446, NM(887), SITE(103065), t165447, uint32_t(1)); }); }), Value(false)}; invoke(t165444, NM(509), SITE(103066), t165445, uint32_t(3)); }); });
}
} }
(void)({ const Value t165448 = B14_70957; ({ const Value t165449[] = {add(x_70959, Value(0.28)), Value((num(h4_70960) - 0.1)), Value(0.2), ({ const Value t165450 = T6_70958; ({ const Value t165451[] = {listed({Value(134.0), Value(106.0), Value(70.0)})}; invoke(t165450, NM(887), SITE(103067), t165451, uint32_t(1)); }); })}; invoke(t165448, NM(349), SITE(103068), t165449, uint32_t(4)); }); });
return undefined;
}
// come 63226
Value w11293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool left_71086 = (equal(get(self, NM(1502), SITE(103362)), TX(1564)) || equal(get(self, NM(1502), SITE(103363)), TX(1390))); Value lane3_71087 = ((equal(get(get(self, NM(532), SITE(103364)), NM(83), SITE(103365)), TX(55)) || !(less(({ const Value t165861 = self; invoke(t165861, NM(61), SITE(103366), nullptr, uint32_t(0)); }), Value(0.62), 0) == left_71086)) ? TX(1564) : TX(11873)); Value land2_71088 = get(get(get(self, NM(4), SITE(103367)), NM(104), SITE(103368)), NM(843), SITE(103369)); Value g_71089 = ({ const Value t165862 = self; ({ const Value t165863[] = {made(SHAPE(334), {lane3_71087, element(({ const Value t165864[] = {({ const Value t165873 = ({ const Value t165872 = ({ const Value t165871 = ({ const Value t165870 = ({ Value t165866; t165866 = ({ const Value t165867 = get(get(self, NM(4), SITE(103370)), NM(104), SITE(103371)); const Value t165868 = get(t165867, NM(601), SITE(103372)); if (t165868.none()) goto L165865; ({ const Value t165869[] = {get(self, NM(4), SITE(103373)), get(get(self, NM(532), SITE(103374)), NM(103), SITE(103375))}; call(t165868, t165867, t165869, uint32_t(2)); }); }); L165865: t165866; }); !truthy(t165870) ? t165870 : get(land2_71088, NM(1863), SITE(103376)); }); truthy(t165871) ? t165871 : get(land2_71088, NM(1524), SITE(103377)); }); truthy(t165872) ? t165872 : G.KINDS6_2118; }); ({ const Value t165874[] = {Value(function(w11294, "", 1, {}, 2))}; invoke(t165873, NM(70), SITE(103378), t165874, uint32_t(1)); }); }), ({ const Value t165875 = self; invoke(t165875, NM(61), SITE(103379), nullptr, uint32_t(0)); })}; call(G.pick2_1696, undefined, t165864, uint32_t(2)); }), 0.0)})}; invoke(t165862, NM(3142), SITE(103380), t165863, uint32_t(1)); }); });
if (truthy(g_71089)) {
(void)({ const bool t165877 = ({ const bool t165876 = true; set(g_71089, NM(737), Value(t165876), SITE(103381)); t165876; }); set(g_71089, NM(1398), Value(t165877), SITE(103382)); t165877; });
}
return g_71089;
}
// function 63519
Value w11331(const Call& c) { (void)c;   const Value K2_71257 = c.fn->held_()[0]; const Value g_71259 = c.fn->held_()[1]; const Value z_71260 = c.fn->held_()[2];   
return ({ const Value t166496 = K2_71257; ({ const Value t166497[] = {g_71259, z_71260}; invoke(t166496, NM(1603), SITE(104070), t166497, uint32_t(2)); }); });
}
// seats2 66587
Value w11382(const Call& c) { Globals& G = *now_; (void)c;     Value T6_71422 = c[0]; 
return listed({listed({Value(({ Value t167157 = get(T6_71422, NM(7), SITE(104552)); (num(t167157) - G.SEAT2_2127); })), Value((G.TZ_2128 - 0.04)), Value(1.0)}), listed({({ Value t167158 = get(T6_71422, NM(7), SITE(104553)); add(t167158, Value(G.SEAT2_2127)); }), Value((G.TZ_2128 - 0.04)), Value((-1.0))}), listed({Value((({ Value t167159 = get(T6_71422, NM(7), SITE(104554)); (num(t167159) - G.SEAT2_2127); }) - 0.16)), Value((G.TZ_2128 + 0.42)), Value(1.0)}), listed({add(({ Value t167160 = get(T6_71422, NM(7), SITE(104555)); add(t167160, Value(G.SEAT2_2127)); }), Value(0.16)), Value((G.TZ_2128 + 0.42)), Value((-1.0))})});
}
// function 68294
static Sleeper g11424(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71540 = c[0]; 
Value o_71541 = ({ const Value t167797 = S44_71540; ({ const Value t167798[] = {TX(1134)}; invoke(t167797, NM(1138), SITE(105025), t167798, uint32_t(1)); }); }); Value d_71542 = ({ const Value t167799 = S44_71540; ({ const Value t167800[] = {({ const Value t167801[] = {S44_71540}; call(G.breed_2176, undefined, t167801, uint32_t(1)); }), o_71541}; invoke(t167799, NM(1139), SITE(105026), t167800, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167802 = o_71541; ({ const Value t167803[] = {get(S44_71540, NM(7), SITE(105027)), get(S44_71540, NM(522), SITE(105028))}; invoke(t167802, NM(1136), SITE(105029), t167803, uint32_t(2)); }); })});
Value b_71543 = ({ const Value t167804 = S44_71540; ({ const Value t167805[] = {TX(1282), add(get(S44_71540, NM(7), SITE(105030)), Value(0.8)), Value((num(get(S44_71540, NM(522), SITE(105031))) - 0.05))}; invoke(t167804, NM(411), SITE(105032), t167805, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167806 = o_71541; ({ const Value t167807[] = {TX(1238), Value(1.6), made(SHAPE(299), {TX(1262), Value(1.0)})}; invoke(t167806, NM(1140), SITE(105033), t167807, uint32_t(3)); }); })});
(void)({ const bool t167808 = true; set(d_71542, NM(1141), Value(t167808), SITE(105034)); t167808; });
(void)(co_await Each{({ const Value t167809 = d_71542; ({ const Value t167810[] = {add(get(S44_71540, NM(7), SITE(105035)), Value(0.35)), Value((num(get(S44_71540, NM(522), SITE(105036))) - 0.06))}; invoke(t167809, NM(1136), SITE(105037), t167810, uint32_t(2)); }); })});
(void)({ const double t167811 = 1.0; set(d_71542, NM(370), Value(t167811), SITE(105038)); t167811; });
(void)({ const double t167812 = 0.9; set(d_71542, NM(1001), Value(t167812), SITE(105039)); t167812; });
(void)({ const Value t167813 = S44_71540; ({ const Value t167814[] = {TX(1372), Value((-24.0)), d_71542}; invoke(t167813, NM(1122), SITE(105040), t167814, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167815 = o_71541; ({ const Value t167816[] = {TX(1212), ({ const Value t167817 = S44_71540; ({ const Value t167818[] = {Value(5.0), Value(9.0)}; invoke(t167817, NM(126), SITE(105041), t167818, uint32_t(2)); }); })}; invoke(t167815, NM(1140), SITE(105042), t167816, uint32_t(2)); }); })});
(void)({ const double t167819 = 0.0; set(d_71542, NM(1001), Value(t167819), SITE(105043)); t167819; });
(void)(co_await Each{({ const Value t167820 = o_71541; ({ const Value t167821[] = {TX(1237), Value(1.4)}; invoke(t167820, NM(1140), SITE(105044), t167821, uint32_t(2)); }); })});
(void)({ const bool t167822 = true; set(b_71543, NM(1144), Value(t167822), SITE(105045)); t167822; });
(void)({ const bool t167823 = false; set(d_71542, NM(1141), Value(t167823), SITE(105046)); t167823; });
(void)(co_await Each{({ const Value t167824 = o_71541; invoke(t167824, NM(143), SITE(105047), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// solids 70708
Value w11644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_72241 = get(self, NM(1145), SITE(107561));
if (!truthy(P15_72241)) {
return Value(array());
}
if (({ Value t170897 = ({ Value t170895; t170895 = ({ const Value t170896 = get(self, NM(1194), SITE(107562)); if (t170896.none()) goto L170894; get(t170896, NM(887), SITE(107563)); }); L170894: t170895; }); !equal(t170897, get(P15_72241, NM(103), SITE(107564))); })) {
(void)({ const Value t170898 = made(SHAPE(1810), {get(P15_72241, NM(103), SITE(107565)), f1910(P15_72241, get(get(self, NM(4), SITE(107566)), NM(104), SITE(107567)))}); set(self, NM(1194), t170898, SITE(107568)); t170898; });
}
return get(get(self, NM(1194), SITE(107569)), NM(117), SITE(107570));
}
// word 72654
Value w11798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73169 = c[0]; Value far8_73170 = c[1]; 
for (Walk t172835(({ const Value t172836 = get(self, NM(779), SITE(108927)); invoke(t172836, NM(1419), SITE(108928), nullptr, uint32_t(0)); })); t172835.next();) { Value g_73171 = t172835.now();
{
double d_73172 = (({ Value t172837 = get(g_73171, NM(103), SITE(108929)); (num(t172837) - num(get(g_73171, NM(295), SITE(108930)))); }) - num(s2_73169));
if (((d_73172 < (((-num(get(g_73171, NM(295), SITE(108931)))) * 2.0) - 6.0)) || less(Value(d_73172), get(self, NM(214), SITE(108932)), 1))) {
continue;
}
Value N8_73173 = get(get(g_73171, NM(1204), SITE(108933)), NM(91), SITE(108934)); Value one11_73174 = get(get(g_73171, NM(1204), SITE(108935)), NM(764), SITE(108936));
if ((!truthy(get(g_73171, NM(783), SITE(108937))) && !truthy(get(g_73171, NM(1785), SITE(108938))))) {
{
if (truthy(({ const Value t172838 = get(g_73171, NM(710), SITE(108939)); truthy(t172838) ? t172838 : Value(less(get(g_73171, NM(174), SITE(108940)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t172840 = get(g_73171, NM(710), SITE(108941)); truthy(t172840) ? t172840 : ({ const bool t172839 = !truthy(get(g_73171, NM(783), SITE(108942))); !t172839 ? Value(t172839) : get(g_73171, NM(2226), SITE(108943)); }); }))) {
return (((d_73172 > (-4.0)) && (d_73172 < 60.0)) ? listed({TX(12021), TX(3062)}) : null);
}
if ((d_73172 < 45.0)) {
return ((std::fabs(num(get(self, NM(296), SITE(108946)))) < 2.0) ? listed({(truthy(get(g_73171, NM(1233), SITE(108944))) ? glue({N8_73173, TX(67), (truthy(one11_73174) ? TX(3277) : TX(12022)), TX(12023)}) : glue({N8_73173, TX(12024)})), TX(3062)}) : listed({glue({TX(12025), ({ const Value t172841 = N8_73173; invoke(t172841, NM(2208), SITE(108945), nullptr, uint32_t(0)); }), TX(12026)}), TX(3031)}));
}
return listed({glue({N8_73173, TX(12027), ({ const Value t172842[] = {Value(d_73172)}; call(far8_73170, undefined, t172842, uint32_t(1)); })}), ((d_73172 < ({ double t172844 = (std::fabs(num(get(self, NM(296), SITE(108947)))) * 5.0); (t172844 + (({ Value t172843 = get(self, NM(296), SITE(108948)); (num(t172843) * num(get(self, NM(296), SITE(108949)))); }) / 9.0)); })) ? TX(3031) : TX(5299))});
}
}
return null;
}
// engineSize 72919
Value w11843(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_2447;
}
// stand 72945
Value w11869(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_2440;
}
// lamps 76629
Value w12109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74628 = c[0]; Value o_74629 = c[1]; Value z_74630 = c[2]; 
const Value t176618 = K2_74628; needObject(t176618); Value c2_74631 = get(t176618, NM(186), SITE(111588)); Value here3_74632 = get(t176618, NM(504), SITE(111589)); Value time_74633 = get(t176618, NM(507), SITE(111590)); Value css12_74634 = get(t176618, NM(479), SITE(111591)); double m3_74635 = ({ Value t176619 = get(K2_74628, NM(116), SITE(111592)); (num(t176619) / num(add(z_74630, get(K2_74628, NM(517), SITE(111593))))); }); Value x_74636 = ({ const Value t176620 = K2_74628; ({ const Value t176621[] = {get(o_74629, NM(103), SITE(111594)), z_74630}; invoke(t176620, NM(523), SITE(111595), t176621, uint32_t(2)); }); }); double W9_74637 = (num(({ const Value t176622 = get(o_74629, NM(85), SITE(111596)); truthy(t176622) ? t176622 : Value(4.0); })) * m3_74635);
if ((less(x_74636, Value((num(get(get(K2_74628, NM(488), SITE(111597)), NM(7), SITE(111598))) - W9_74637)), 0) || less(x_74636, add(get(K2_74628, NM(526), SITE(111599)), Value(W9_74637)), 1))) {
return undefined;
}
Value H7_74638 = get(get(self, NM(4), SITE(111600)), NM(42), SITE(111601)); Value y_74639 = ({ const Value t176623 = K2_74628; ({ const Value t176624[] = {({ const Value t176625[] = {get(o_74629, NM(103), SITE(111602))}; call(H7_74638, undefined, t176625, uint32_t(1)); }), z_74630}; invoke(t176623, NM(524), SITE(111603), t176624, uint32_t(2)); }); }); Value g_74640 = ({ const Value t176626 = get(self, NM(296), SITE(111604)); ({ const Value t176627[] = {o_74629}; invoke(t176626, NM(228), SITE(111605), t176627, uint32_t(1)); }); });
if (!truthy(g_74640)) {
return undefined;
}
(void)({ const Value t176628 = c2_74631; invoke(t176628, NM(35), SITE(111606), nullptr, uint32_t(0)); });
(void)({ const Value t176629 = c2_74631; ({ const Value t176630[] = {x_74636, y_74639}; invoke(t176629, NM(187), SITE(111607), t176630, uint32_t(2)); }); });
(void)({ const Value t176631 = c2_74631; ({ const Value t176632[] = {Value((-std::atan((({ Value t176635 = ({ const Value t176633[] = {add(get(o_74629, NM(103), SITE(111608)), Value(1.0))}; call(H7_74638, undefined, t176633, uint32_t(1)); }); (num(t176635) - num(({ const Value t176634[] = {Value((num(get(o_74629, NM(103), SITE(111609))) - 1.0))}; call(H7_74638, undefined, t176634, uint32_t(1)); }))); }) / 2.0))))}; invoke(t176631, NM(279), SITE(111610), t176632, uint32_t(1)); }); });
(void)({ const Value t176636 = c2_74631; ({ const Value t176637[] = {get(o_74629, NM(370), SITE(111611)), Value(1.0)}; invoke(t176636, NM(188), SITE(111612), t176637, uint32_t(2)); }); });
Value id_74641 = ({ const Value t176638 = get(o_74629, NM(80), SITE(111613)); !t176638.none() ? t176638 : Value(double(i32((num(get(o_74629, NM(85), SITE(111614))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_74640, NM(4), SITE(111615)))) {
(void)({ const Value t176639 = self; ({ const Value t176640[] = {K2_74628, get(g_74640, NM(4), SITE(111616)), Value(m3_74635), Value((0.5 + (0.5 * std::sin(({ Value t176643 = ({ const Value t176641 = self; ({ const Value t176642[] = {here3_74632, id_74641}; invoke(t176641, NM(1049), SITE(111617), t176642, uint32_t(2)); }); }); (num(t176643) * G.TAU27_2402); }))))), Value(({ Value t176648 = ({ const Value t176644[] = {get(here3_74632, NM(542), SITE(111618)), Value(0.03), Value(0.1)}; call(G.ease_267, undefined, t176644, uint32_t(3)); }); Jmax(num(t176648), ({ Value t176647 = ({ const Value t176645[] = {get(here3_74632, NM(729), SITE(111619)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t176645, uint32_t(3)); }); (num(t176647) * num(({ const Value t176646[] = {get(o_74629, NM(296), SITE(111620)), Value(8.0), Value(16.0)}; call(G.ease_267, undefined, t176646, uint32_t(3)); }))); })); }))}; invoke(t176639, NM(3237), SITE(111621), t176640, uint32_t(5)); }); });
}
if ((less(get(here3_74632, NM(730), SITE(111622)), Value(420.0), 0) && less(({ const Value t176649[] = {id_74641, Value(71.0)}; call(G.hash_268, undefined, t176649, uint32_t(2)); }), Value(0.85), 0))) {
{
double near14_74642 = (1.0 - num(({ const Value t176650[] = {get(here3_74632, NM(730), SITE(111623)), Value(160.0), Value(420.0)}; call(G.ease_267, undefined, t176650, uint32_t(3)); }))); double r4_74643 = Jmax(2.2, (0.16 * m3_74635));
if (truthy(get(g_74640, NM(61), SITE(111624)))) {
{
(void)({ const Value t176651 = get(self, NM(296), SITE(111625)); ({ const Value t176652[] = {c2_74631, Value((num(element(get(g_74640, NM(61), SITE(111626)), 0.0)) * m3_74635)), Value(((-num(element(get(g_74640, NM(61), SITE(111627)), 1.0))) * m3_74635)), Value(((1.5 * m3_74635) * (0.5 + (0.5 * near14_74642)))), Value(((1.1 * m3_74635) * (0.5 + (0.5 * near14_74642)))), get(K2_74628, NM(1453), SITE(111628)), Value((0.8 * near14_74642))}; invoke(t176651, NM(211), SITE(111629), t176652, uint32_t(7)); }); });
(void)({ const Value t176655 = ({ const Value t176653[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t176654[] = {Value(near14_74642), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t176654, uint32_t(3)); })}; call(css12_74634, undefined, t176653, uint32_t(2)); }); set(c2_74631, NM(27), t176655, SITE(111630)); t176655; });
(void)({ const Value t176656 = c2_74631; ({ const Value t176657[] = {Value(((num(element(get(g_74640, NM(61), SITE(111631)), 0.0)) * m3_74635) - (r4_74643 * 0.3))), Value((((-num(element(get(g_74640, NM(61), SITE(111632)), 1.0))) * m3_74635) - (r4_74643 * 0.4))), Value((r4_74643 * 0.8)), Value((r4_74643 * 0.8))}; invoke(t176656, NM(46), SITE(111633), t176657, uint32_t(4)); }); });
}
}
if (truthy(get(g_74640, NM(116), SITE(111634)))) {
{
(void)({ const Value t176658 = get(self, NM(296), SITE(111635)); ({ const Value t176659[] = {c2_74631, Value((num(add(element(get(g_74640, NM(116), SITE(111636)), 0.0), Value(0.9))) * m3_74635)), Value(((-0.32) * m3_74635)), Value((2.2 * m3_74635)), Value((0.5 * m3_74635)), get(K2_74628, NM(1451), SITE(111637)), Value((0.34 * near14_74642))}; invoke(t176658, NM(211), SITE(111638), t176659, uint32_t(7)); }); });
(void)({ const Value t176662 = ({ const Value t176660[] = {get(K2_74628, NM(1451), SITE(111639)), Value((0.95 * num(({ const Value t176661[] = {Value(near14_74642), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t176661, uint32_t(3)); }))))}; call(css12_74634, undefined, t176660, uint32_t(2)); }); set(c2_74631, NM(27), t176662, SITE(111640)); t176662; });
(void)({ const Value t176663 = c2_74631; ({ const Value t176664[] = {Value(((num(element(get(g_74640, NM(116), SITE(111641)), 0.0)) * m3_74635) - 1.6)), Value(((-0.38) * m3_74635)), Value(2.2), Value(1.8)}; invoke(t176663, NM(46), SITE(111642), t176664, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t176665 = c2_74631; invoke(t176665, NM(40), SITE(111643), nullptr, uint32_t(0)); });
return undefined;
}
// creeper 78110
Value w12235(const Call& c) { (void)c;     Value p_75845 = c[0]; 
for (Walk t178842(listed({Value(0.1), Value(0.5), Value(0.92)})); t178842.next();) { Value a2_75846 = t178842.now();
(void)({ const Value t178843 = p_75845; ({ const Value t178844[] = {a2_75846, Value(0.028), Value(0.028), TX(660)}; invoke(t178843, NM(171), SITE(113461), t178844, uint32_t(4)); }); });
}
(void)({ const Value t178845 = p_75845; ({ const Value t178846[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(12094), Value(1.0), Value(0.015)}; invoke(t178845, NM(61), SITE(113462), t178846, uint32_t(7)); }); });
(void)({ const Value t178847 = p_75845; ({ const Value t178848[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4430), Value(1.0), Value(0.02)}; invoke(t178847, NM(61), SITE(113463), t178848, uint32_t(7)); }); });
return undefined;
}
// function 79077
Value w12359(const Call& c) { (void)c;     Value n3_76230 = c[0]; 
return made(SHAPE(33), {Value((2.44 + (num(n3_76230) * 0.228))), Value(1.02)});
}
// css2 80616
Value w12437(const Call& c) { (void)c;     Value c2_76683 = c[0]; Value t180740 = c[1]; if (t180740.undef()) t180740 = Value(1.0); Value a2_76684 = t180740; 
return glue({TX(218), Value(double(i32(num(element(c2_76683, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_76683, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_76683, 2.0))) | i32(0.0))), TX(1), (less(a2_76684, Value(0.004), 0) ? Value(0.0) : ({ const Value t180741 = a2_76684; ({ const Value t180742[] = {Value(3.0)}; invoke(t180741, NM(437), SITE(114616), t180742, uint32_t(1)); }); })), TX(22)});
}
// clear 81253
Value w12480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t181053(get(self, NM(302), SITE(114739))); t181053.next();) { const Value t181054 = listOf(t181053.now()); Value k_76841 = element(t181054, 0.0); Value e_76842 = element(t181054, 1.0);
(void)({ const Value t181055 = self; ({ const Value t181056[] = {k_76841, e_76842}; invoke(t181055, NM(1131), SITE(114740), t181056, uint32_t(2)); }); });
}
return undefined;
}
// deepAt 81870
Value w12515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77112 = c[0]; Value z_77113 = c[1]; Value side8_77114 = c[2]; Value f3_77115 = c[3]; 
if (truthy(get(get(get(self, NM(4), SITE(115189)), NM(104), SITE(115190)), NM(64), SITE(115191)))) {
return call(f3_77115, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t181691 = true; set(self, NM(458), Value(t181691), SITE(115192)); t181691; });
Value h4_77116 = call(f3_77115, undefined, nullptr, uint32_t(0));
(void)({ const bool t181692 = false; set(self, NM(458), Value(t181692), SITE(115193)); t181692; });
return Value((num(h4_77116) - num(({ const Value t181693 = self; ({ const Value t181694[] = {X_77112, z_77113, side8_77114}; invoke(t181693, NM(531), SITE(115194), t181694, uint32_t(3)); }); }))));
}
// woodbridge 87430
Value w12589(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77583 = c[0]; Value i_77584 = c[1]; Value T6_77585 = c[2]; 
Value R6_77586 = ({ const Value t182707[] = {K2_77583}; call(G.river3_2715, undefined, t182707, uint32_t(1)); });
if (!truthy(R6_77586)) {
return undefined;
}
double z_77587 = 128.0;
if ((less(({ const Value t182708[] = {get(K2_77583, NM(515), SITE(115741)), Value((num(get(i_77584, NM(103), SITE(115742))) - 80.0))}; call(G.far3_1114, undefined, t182708, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t182709[] = {get(K2_77583, NM(515), SITE(115743)), add(get(i_77584, NM(103), SITE(115744)), Value(80.0))}; call(G.far3_1114, undefined, t182709, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_77588 = ({ Value t182710 = get(K2_77583, NM(116), SITE(115745)); (num(t182710) / num(add(Value(z_77587), get(K2_77583, NM(517), SITE(115746))))); }); Value P15_77589 = ({ const Value t182711[] = {K2_77583, ({ Obj* t182712 = object(4); copyInto(t182712, T6_77585); t182712->put(NM(481), ({ const Value t182713 = K2_77583; ({ const Value t182714[] = {get(i_77584, NM(103), SITE(115747)), Value(z_77587)}; invoke(t182713, NM(523), SITE(115748), t182714, uint32_t(2)); }); })); t182712->put(NM(8), ({ const Value t182715 = K2_77583; ({ const Value t182716[] = {get(R6_77586, NM(677), SITE(115749)), Value(z_77587)}; invoke(t182715, NM(524), SITE(115750), t182716, uint32_t(2)); }); })); t182712->put(NM(302), Value(m3_77588)); Value{t182712}; }), made(SHAPE(273), {Value((less(({ const Value t182717 = T6_77585; ({ const Value t182718[] = {Value(1.0)}; invoke(t182717, NM(61), SITE(115751), t182718, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2726, undefined, t182711, uint32_t(3)); }); Value wood5_77590 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_77591 = 92.0;
Value st6_77592 = Value(array());
{ double e_77593 = 0.0;
for (; (e_77593 <= 16.0); (e_77593 = (e_77593 + 1.0))) {
{
double a2_77594 = ((-l_77591) + (((e_77593 * 2.0) * l_77591) / 16.0));
(void)({ const Value t182720 = st6_77592; ({ const Value t182721[] = {listed({listed({Value(a2_77594), Value((-1.0))}), listed({Value(a2_77594), Value(2.6)})}), listed({listed({Value((a2_77594 + 1.2)), Value((-1.0))}), listed({Value((a2_77594 + 1.2)), Value(2.6)})})}; invoke(t182720, NM(2), SITE(115752), t182721, uint32_t(2)); }); });
}
} }
(void)({ const Value t182722 = P15_77589; ({ const Value t182723[] = {st6_77592, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_77588)))}; invoke(t182722, NM(210), SITE(115753), t182723, uint32_t(3)); }); });
for (Walk t182724(listed({Value((-1.0)), Value(1.0)})); t182724.next();) { Value d_77595 = t182724.now();
{
(void)({ const Value t182725 = P15_77589; ({ const Value t182726[] = {listed({listed({Value((num(d_77595) * (l_77591 - 2.0))), Value((-1.0))}), listed({Value((num(d_77595) * (l_77591 - 2.0))), Value(2.4)}), listed({Value((num(d_77595) * (l_77591 + 22.0))), Value(1.6)}), listed({Value((num(d_77595) * (l_77591 + 30.0))), Value((-1.0))})}), G.STONE2_2718}; invoke(t182725, NM(487), SITE(115754), t182726, uint32_t(2)); }); });
(void)({ const Value t182727 = P15_77589; ({ const Value t182728[] = {Value((num(d_77595) * (l_77591 + 9.0))), Value(1.8), Value(12.0), TX(225), add(Value(2.0), d_77595)}; invoke(t182727, NM(500), SITE(115755), t182728, uint32_t(5)); }); });
(void)({ const Value t182729 = P15_77589; ({ const Value t182730[] = {Value((num(d_77595) * (l_77591 + 18.0))), Value(1.4), Value(9.0), TX(225), Value(4.0)}; invoke(t182729, NM(500), SITE(115756), t182730, uint32_t(5)); }); });
}
}
(void)({ const Value t182731 = P15_77589; ({ const Value t182732[] = {Value((-l_77591)), Value(2.5), Value((2.0 * l_77591)), Value(1.3), wood5_77590}; invoke(t182731, NM(488), SITE(115757), t182732, uint32_t(5)); }); });
(void)({ const Value t182733 = P15_77589; ({ const Value t182734[] = {Value((-l_77591)), Value(3.8), Value((2.0 * l_77591)), Value(1.5), ({ const Value t182735 = K2_77583; ({ const Value t182736[] = {({ const Value t182737 = K2_77583; ({ const Value t182738[] = {({ const Value t182739 = get(K2_77583, NM(207), SITE(115758)); ({ const Value t182740[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t182739, NM(193), SITE(115759), t182740, uint32_t(1)); }); }), G.WARM3_1031, Value((0.45 * num(({ const Value t182741 = get(K2_77583, NM(207), SITE(115760)); ({ const Value t182742[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t182741, NM(220), SITE(115761), t182742, uint32_t(4)); }); }))))}; invoke(t182737, NM(480), SITE(115762), t182738, uint32_t(3)); }); })}; invoke(t182735, NM(479), SITE(115763), t182736, uint32_t(1)); }); }), Value(false)}; invoke(t182733, NM(488), SITE(115764), t182734, uint32_t(6)); }); });
(void)({ const Value t182743 = P15_77589; ({ const Value t182744[] = {({ const Value t182745 = global(NM(122), SITE(115765)); ({ const Value t182746[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w12590, "", 2, {Value(l_77591)}, 2))}; invoke(t182745, NM(123), SITE(115766), t182746, uint32_t(2)); }); }), wood5_77590, Value(1.0)}; invoke(t182743, NM(210), SITE(115767), t182744, uint32_t(3)); }); });
(void)({ const Value t182747 = P15_77589; ({ const Value t182748[] = {listed({listed({Value(((-l_77591) - 1.0)), Value(5.1)}), listed({Value(((-l_77591) + 0.6)), Value(7.9)}), listed({Value((l_77591 - 0.6)), Value(7.9)}), listed({Value((l_77591 + 1.0)), Value(5.1)})}), ({ const Value t182749 = P15_77589; ({ const Value t182750[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t182749, NM(491), SITE(115768), t182750, uint32_t(1)); }); })}; invoke(t182747, NM(487), SITE(115769), t182748, uint32_t(2)); }); });
if ((less(get(K2_77583, NM(559), SITE(115770)), Value(0.3), 0) && less(get(K2_77583, NM(294), SITE(115771)), Value(0.5), 0))) {
{ double e_77598 = 0.0;
for (; (e_77598 < 46.0); (e_77598 = (e_77598 + 1.0))) {
(void)({ const Value t182752 = P15_77589; ({ const Value t182753[] = {Value((((-l_77591) + 1.0) + (e_77598 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t182754 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t182754, double(i32(e_77598) & i32(1.0))); }), Value(false)}; invoke(t182752, NM(488), SITE(115772), t182753, uint32_t(6)); }); });
} }
}
(void)({ const Value t182755 = P15_77589; ({ const Value t182756[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t182755, NM(496), SITE(115773), t182756, uint32_t(5)); }); });
(void)({ const Value t182757 = P15_77589; ({ const Value t182758[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t182759 = P15_77589; ({ const Value t182760[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t182759, NM(491), SITE(115774), t182760, uint32_t(1)); }); })}; invoke(t182757, NM(487), SITE(115775), t182758, uint32_t(2)); }); });
(void)({ const Value t182761 = P15_77589; ({ const Value t182762[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_77584, NM(516), SITE(115776))}; invoke(t182761, NM(495), SITE(115777), t182762, uint32_t(9)); }); });
(void)({ const Value t182763 = P15_77589; ({ const Value t182764[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t182763, NM(493), SITE(115778), t182764, uint32_t(3)); }); });
{ double e_77599 = 0.0;
for (; (e_77599 < 5.0); (e_77599 = (e_77599 + 1.0))) {
{
double a2_77600 = ({ double t182767 = ((-70.0) + (e_77599 * 8.0)); (t182767 + (2.0 * std::sin(({ double t182766 = (num(get(K2_77583, NM(507), SITE(115779))) * 0.2); (t182766 + e_77599); })))); });
(void)({ const Value t182768 = P15_77589; ({ const Value t182769[] = {listed({listed({Value(a2_77600), Value(0.0)}), listed({Value((a2_77600 + 0.3)), Value(0.5)}), listed({Value((a2_77600 + 1.0)), Value(0.45)}), listed({Value((a2_77600 + 1.1)), Value(1.1)}), listed({Value((a2_77600 + 1.4)), Value(0.9)}), listed({Value((a2_77600 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t182768, NM(487), SITE(115780), t182769, uint32_t(3)); }); });
}
} }
(void)({ const Value t182770[] = {K2_77583, P15_77589, Value((-l_77591)), Value(l_77591), Value(3.0)}; call(G.mirror3_1042, undefined, t182770, uint32_t(5)); });
return undefined;
}
// function 88019
Value w12646(const Call& c) { Globals& G = *now_; (void)c;   const Value K3_77990 = c.fn->held_()[0];  Value p_77994 = c[0]; 
return Value(!truthy(({ const Value t183793[] = {K3_77990, get(p_77994, NM(481), SITE(116442)), Value(9.0)}; call(G.room2_2745, undefined, t183793, uint32_t(3)); })));
}
// P15 88268
Value f12672(Value l_78121, Value f3_78122, Value c2_78095, Value x_78117, double d_78096, double m3_78119, Value y_78118, Value K2_78093) { 
(void)({ const Value t184228 = c2_78095; invoke(t184228, NM(119), SITE(116697), nullptr, uint32_t(0)); });
(void)({ const Value t184229 = l_78121; ({ const Value t184230[] = {Value(function(w12673, "", 2, {c2_78095, x_78117, Value(d_78096), Value(m3_78119), y_78118}, 2))}; invoke(t184229, NM(21), SITE(116698), t184230, uint32_t(1)); }); });
(void)({ const Value t184231 = c2_78095; invoke(t184231, NM(277), SITE(116699), nullptr, uint32_t(0)); });
(void)({ const Value t184232 = f3_78122; set(c2_78095, NM(27), t184232, SITE(116700)); t184232; });
(void)({ const Value t184233 = c2_78095; invoke(t184233, NM(204), SITE(116701), nullptr, uint32_t(0)); });
(void)({ const Value t184234 = get(K2_78093, NM(190), SITE(116702)); set(c2_78095, NM(289), t184234, SITE(116703)); t184234; });
(void)({ const double t184235 = ((m3_78119 > 2.5) ? 1.0 : 0.7); set(c2_78095, NM(290), Value(t184235), SITE(116704)); t184235; });
(void)({ const Value t184236 = c2_78095; invoke(t184236, NM(291), SITE(116705), nullptr, uint32_t(0)); });
return undefined;
}
// at19 88529
Value f12716(double X_78335, Value K2_78272) { 
return ({ const Value t184640 = get(K2_78272, NM(515), SITE(116930)); ({ const Value t184641[] = {Value(X_78335), Value(function(w12717, "", 1, {}, 2))}; invoke(t184640, NM(267), SITE(116931), t184641, uint32_t(2)); }); });
}
// out4 89031
Value w12764(const Call& c) { (void)c;     Value K2_78464 = c[0]; 
return Value((less(get(get(K2_78464, NM(207), SITE(117091)), NM(577), SITE(117092)), Value((-4.0)), 1) && less(get(get(K2_78464, NM(504), SITE(117093)), NM(542), SITE(117094)), Value(0.3), 0)));
}
// function 89409
Value w12807(const Call& c) { (void)c;   const Value K2_78697 = c.fn->held_()[0]; const Value q2_78698 = c.fn->held_()[1];  Value X_78700 = c[0]; 
return ({ const Value t185312 = get(K2_78697, NM(104), SITE(117375)); ({ const Value t185313[] = {X_78700, get(q2_78698, NM(522), SITE(117376))}; invoke(t185312, NM(81), SITE(117377), t185313, uint32_t(2)); }); });
}
// function 89787
Value w12836(const Call& c) { (void)c;   const Value h4_78798 = c.fn->held_()[0];  Value s2_78800 = c[0]; 
Value l_78801 = Value(array()); double n3_78802 = 9.0;
{ double e_78803 = 0.0;
for (; (e_78803 <= n3_78802); (e_78803 = (e_78803 + 1.0))) {
(void)({ const Value t185514 = l_78801; ({ const Value t185515[] = {listed({Value((-(0.03 + ({ double t185517 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78803) / n3_78802))))); (t185517 * (0.85 + (0.3 * num(({ const Value t185516[] = {s2_78800, Value(e_78803)}; call(h4_78798, undefined, t185516, uint32_t(2)); }))))); })))), Value(((e_78803 / n3_78802) * 0.96))})}; invoke(t185514, NM(2), SITE(117502), t185515, uint32_t(1)); }); });
} }
(void)({ const Value t185518 = l_78801; ({ const Value t185519[] = {listed({Value(0.0), Value(1.0)})}; invoke(t185518, NM(2), SITE(117503), t185519, uint32_t(1)); }); });
{ double e_78804 = n3_78802;
for (; (e_78804 >= 0.0); (e_78804 = (e_78804 - 1.0))) {
(void)({ const Value t185521 = l_78801; ({ const Value t185522[] = {listed({Value((0.03 + ({ double t185524 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78804) / n3_78802))))); (t185524 * (0.85 + (0.3 * num(({ const Value t185523[] = {s2_78800, Value(e_78804), Value(1.0)}; call(h4_78798, undefined, t185523, uint32_t(3)); }))))); }))), Value(((e_78804 / n3_78802) * 0.96))})}; invoke(t185521, NM(2), SITE(117504), t185522, uint32_t(1)); }); });
} }
(void)({ const Value t185527 = ({ const Value t185525 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t185526[] = {Value(function(w12837, "", 1, {h4_78798, s2_78800}, 2))}; invoke(t185525, NM(16), SITE(117505), t185526, uint32_t(1)); }); }); set(l_78801, NM(486), t185527, SITE(117506)); t185527; });
return l_78801;
}
// function 90651
Value w12913(const Call& c) { (void)c;     Value b_79148 = c[0]; 
return listed({listed({Value((-9.7)), b_79148}), listed({Value(9.7), b_79148})});
}
// nap 91315
Value w12980(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79581 = c[0]; Value q2_79582 = c[1]; Value T6_79583 = c[2]; 
Value P15_79584 = ({ const Value t187742[] = {K2_79581, q2_79582, T6_79583}; call(G.straight2_2886, undefined, t187742, uint32_t(3)); });
(void)({ const Value t187743 = T6_79583; ({ const Value t187744[] = {get(T6_79583, NM(7), SITE(118868)), get(T6_79583, NM(8), SITE(118869)), Value(0.9)}; invoke(t187743, NM(239), SITE(118870), t187744, uint32_t(3)); }); });
(void)({ const Value t187745[] = {K2_79581, P15_79584, Value((-0.3)), Value(Jmod(num(get(q2_79582, NM(532), SITE(118871))), 71.0))}; call(G.sleeper_2890, undefined, t187745, uint32_t(4)); });
if (less(({ const Value t187746 = T6_79583; ({ const Value t187747[] = {Value(3.0)}; invoke(t187746, NM(61), SITE(118872), t187747, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t187748[] = {K2_79581, P15_79584, Value(2.0), get(q2_79582, NM(532), SITE(118873))}; call(G.lyingDog_2891, undefined, t187748, uint32_t(4)); });
}
if (less(({ const Value t187749 = T6_79583; ({ const Value t187750[] = {Value(4.0)}; invoke(t187749, NM(61), SITE(118874), t187750, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t187751 = P15_79584; ({ const Value t187752[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t187753 = T6_79583; ({ const Value t187754[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t187753, NM(204), SITE(118875), t187754, uint32_t(1)); }); })}; invoke(t187751, NM(487), SITE(118876), t187752, uint32_t(2)); }); });
(void)({ const Value t187755 = P15_79584; ({ const Value t187756[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T6_79583, NM(190), SITE(118877)), Value(0.8)}; invoke(t187755, NM(210), SITE(118878), t187756, uint32_t(3)); }); });
(void)({ const Value t187757 = P15_79584; ({ const Value t187758[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t187759 = T6_79583; ({ const Value t187760[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t187759, NM(204), SITE(118879), t187760, uint32_t(1)); }); })}; invoke(t187757, NM(488), SITE(118880), t187758, uint32_t(5)); }); });
}
}
return undefined;
}
// nosedown 91467
Value w12998(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79697 = c[0]; Value q2_79698 = c[1]; Value T6_79699 = c[2]; 
Value cols3_79700 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_79701 = 0.0;
for (; (j_79701 < 7.0); (j_79701 = (j_79701 + 1.0))) {
{
const Value t188118 = listOf(({ const Value t188115 = T6_79699; ({ const Value t188116[] = {({ Value t188117 = get(q2_79698, NM(103), SITE(119114)); add(t188117, Value(((j_79701 - 3.0) * 3.1))); })}; invoke(t188115, NM(81), SITE(119115), t188116, uint32_t(1)); }); })); Value x_79702 = element(t188118, 0.0); Value y_79703 = element(t188118, 1.0); Value P15_79704 = ({ const Value t188119[] = {K2_79697, x_79702, y_79703, get(T6_79699, NM(302), SITE(119116)), get(T6_79699, NM(190), SITE(119117))}; call(G.pen4_2847, undefined, t188119, uint32_t(5)); });
(void)({ const Value t188120 = T6_79699; ({ const Value t188121[] = {x_79702, y_79703, Value(0.9)}; invoke(t188120, NM(239), SITE(119118), t188121, uint32_t(3)); }); });
Value l_79705 = ({ const Value t188122 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t188123[] = {Value(function(w12999, "", 1, {}, 2))}; invoke(t188122, NM(16), SITE(119119), t188123, uint32_t(1)); }); });
(void)({ const Value t188124 = P15_79704; ({ const Value t188125[] = {l_79705, ({ const Value t188126 = T6_79699; ({ const Value t188127[] = {element(cols3_79700, Jmod(num(({ double t188128 = j_79701; add(Value(t188128), get(q2_79698, NM(532), SITE(119120))); })), 7.0))}; invoke(t188126, NM(204), SITE(119121), t188127, uint32_t(1)); }); })}; invoke(t188124, NM(487), SITE(119122), t188125, uint32_t(2)); }); });
(void)({ const Value t188129 = P15_79704; ({ const Value t188130[] = {({ const Value t188131 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t188132[] = {Value(function(w13000, "", 1, {}, 2))}; invoke(t188131, NM(16), SITE(119123), t188132, uint32_t(1)); }); }), ({ const Value t188133 = T6_79699; ({ const Value t188134[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t188133, NM(204), SITE(119124), t188134, uint32_t(1)); }); })}; invoke(t188129, NM(487), SITE(119125), t188130, uint32_t(2)); }); });
for (Walk t188135(listed({Value(1.0), Value(3.7)})); t188135.next();) { Value b_79710 = t188135.now();
{
(void)({ const Value t188136 = P15_79704; ({ const Value t188137[] = {Value((0.55 + (num(b_79710) * 0.2))), b_79710, Value(0.36), ({ const Value t188138 = T6_79699; ({ const Value t188139[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t188138, NM(204), SITE(119126), t188139, uint32_t(1)); }); }), Value(true)}; invoke(t188136, NM(349), SITE(119127), t188137, uint32_t(5)); }); });
(void)({ const Value t188140 = P15_79704; ({ const Value t188141[] = {Value((0.55 + (num(b_79710) * 0.2))), b_79710, Value(0.17), ({ const Value t188142 = T6_79699; ({ const Value t188143[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t188142, NM(204), SITE(119128), t188143, uint32_t(1)); }); })}; invoke(t188140, NM(349), SITE(119129), t188141, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_79701) & i32(1.0)))) {
(void)({ const Value t188144 = P15_79704; ({ const Value t188145[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t188146 = T6_79699; ({ const Value t188147[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t188146, NM(204), SITE(119130), t188147, uint32_t(1)); }); }), Value(1.5)}; invoke(t188144, NM(210), SITE(119131), t188145, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// stampmill 93981
Value w13183(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80457 = c[0]; Value i_80458 = c[1]; Value T6_80459 = c[2]; 
Value P15_80460 = ({ const Value t189480[] = {K2_80457, T6_80459, made(SHAPE(273), {Value((less(({ const Value t189481 = T6_80459; ({ const Value t189482[] = {Value(1.0)}; invoke(t189481, NM(61), SITE(119864), t189482, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t189480, uint32_t(3)); });
(void)({ const Value t189483 = P15_80460; ({ const Value t189484[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t189485 = K2_80457; ({ const Value t189486[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t189485, NM(512), SITE(119865), t189486, uint32_t(2)); }); })}; invoke(t189483, NM(487), SITE(119866), t189484, uint32_t(2)); }); });
(void)({ const Value t189487[] = {K2_80457, P15_80460, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade5_3013, undefined, t189487, uint32_t(5)); });
{ double e_80461 = 0.0;
for (; (e_80461 < 4.0); (e_80461 = (e_80461 + 1.0))) {
{
double a2_80462 = ((-20.0) + (e_80461 * 9.0)); double b_80463 = (1.0 + (e_80461 * 5.0));
(void)({ const Value t189489 = P15_80460; ({ const Value t189490[] = {Value(a2_80462), Value((b_80463 - 2.0)), Value(10.0), Value(8.0), ({ Value t189491 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t189491, e_80461); })}; invoke(t189489, NM(488), SITE(119867), t189490, uint32_t(5)); }); });
(void)({ const Value t189492 = P15_80460; ({ const Value t189493[] = {listed({listed({Value((a2_80462 - 0.8)), Value((b_80463 + 5.0))}), listed({Value((a2_80462 - 0.8)), Value((b_80463 + 5.4))}), listed({Value((a2_80462 + 10.6)), Value((b_80463 + 8.8))}), listed({Value((a2_80462 + 10.6)), Value((b_80463 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t189492, NM(487), SITE(119868), t189493, uint32_t(2)); }); });
if (less(get(P15_80460, NM(302), SITE(119869)), Value(1.6), 1)) {
(void)({ const Value t189494 = P15_80460; ({ const Value t189495[] = {({ const Value t189496 = global(NM(122), SITE(119870)); ({ const Value t189497[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13184, "", 2, {Value(a2_80462), Value(b_80463)}, 2))}; invoke(t189496, NM(123), SITE(119871), t189497, uint32_t(2)); }); }), ({ const Value t189498 = K2_80457; ({ const Value t189499[] = {G.BLACK3_1032, Value(0.2)}; invoke(t189498, NM(479), SITE(119872), t189499, uint32_t(2)); }); }), Value(0.6)}; invoke(t189494, NM(210), SITE(119873), t189495, uint32_t(3)); }); });
}
(void)({ const Value t189500 = P15_80460; ({ const Value t189501[] = {Value((a2_80462 + 2.0)), Value((b_80463 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t189502 = get(i_80458, NM(516), SITE(119874)); add(t189502, Value(e_80461)); }), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t189500, NM(495), SITE(119875), t189501, uint32_t(10)); }); });
}
} }
(void)({ const Value t189503 = P15_80460; ({ const Value t189504[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t189503, NM(487), SITE(119876), t189504, uint32_t(2)); }); });
(void)({ const Value t189505 = P15_80460; ({ const Value t189506[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t189505, NM(210), SITE(119877), t189506, uint32_t(3)); }); });
(void)({ const Value t189507 = P15_80460; ({ const Value t189508[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t189507, NM(349), SITE(119878), t189508, uint32_t(4)); }); });
(void)({ const Value t189509 = P15_80460; ({ const Value t189510[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_3004}; invoke(t189509, NM(488), SITE(119879), t189510, uint32_t(5)); }); });
return undefined;
}
// needle 94206
Value w13206(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80606 = c[0]; Value i_80607 = c[1]; Value T6_80608 = c[2]; 
double g_80609 = Jmin(1.0, ((158.0 / num(get(T6_80608, NM(302), SITE(120119)))) / 260.0)); Value P15_80610 = ({ const Value t189898[] = {K2_80606, T6_80608, made(SHAPE(965), {Value(g_80609)})}; call(G.kit3_3000, undefined, t189898, uint32_t(3)); }); Value q2_80611 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t189899 = P15_80610; ({ const Value t189900[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_80611}; invoke(t189899, NM(487), SITE(120120), t189900, uint32_t(2)); }); });
(void)({ const Value t189901 = P15_80610; ({ const Value t189902[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t189901, NM(215), SITE(120121), t189902, uint32_t(2)); }); });
(void)({ const Value t189903 = P15_80610; ({ const Value t189904[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t189903, NM(210), SITE(120122), t189904, uint32_t(3)); }); });
(void)({ const Value t189905 = P15_80610; ({ const Value t189906[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t189905, NM(487), SITE(120123), t189906, uint32_t(2)); }); });
(void)({ const Value t189907 = P15_80610; ({ const Value t189908[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_80607, NM(516), SITE(120124)), made(SHAPE(511), {Value(1.0), Value(0.95)})}; invoke(t189907, NM(495), SITE(120125), t189908, uint32_t(10)); }); });
(void)({ const Value t189909 = P15_80610; ({ const Value t189910[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_80611}; invoke(t189909, NM(487), SITE(120126), t189910, uint32_t(2)); }); });
if (less(get(get(K2_80606, NM(207), SITE(120127)), NM(65), SITE(120128)), Value(0.02), 1)) {
{
Value C7_80612 = ({ const Value t189911[] = {K2_80606, Value(3.0), Value(18.0)}; call(G.hue2_2934, undefined, t189911, uint32_t(3)); });
(void)({ const Value t189912 = P15_80610; ({ const Value t189913[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t189914 = K2_80606; ({ const Value t189915[] = {C7_80612, Value((0.9 * num(get(get(K2_80606, NM(207), SITE(120129)), NM(65), SITE(120130)))))}; invoke(t189914, NM(479), SITE(120131), t189915, uint32_t(2)); }); }), Value(2.0)}; invoke(t189912, NM(210), SITE(120132), t189913, uint32_t(3)); }); });
(void)({ const Value t189916 = P15_80610; ({ const Value t189917[] = {Value(0.0), Value(218.0), Value(46.0), C7_80612, Value(0.24)}; invoke(t189916, NM(498), SITE(120133), t189917, uint32_t(5)); }); });
}
}
(void)({ const Value t189918 = P15_80610; ({ const Value t189919[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t189918, NM(133), SITE(120134), t189919, uint32_t(5)); }); });
return undefined;
}
// chipmunk 96021
Value w13397(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81724 = c[0]; Value q2_81725 = c[1]; Value T6_81726 = c[2]; 
double u_81727 = Jmod((num(get(K2_81724, NM(507), SITE(121991))) * 0.3), 1.0); double a2_81728 = ((-2.0) + (4.0 * num(({ const Value t192901[] = {Value(u_81727), Value(0.3), Value(0.55)}; call(G.ease_267, undefined, t192901, uint32_t(3)); }))));
Value P15_81729 = f419(K2_81724, T6_81726, undefined); double h4_81730 = (((u_81727 > 0.3) && (u_81727 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K2_81724, NM(507), SITE(121992))) * 20.0)))) : 0.0); double up6_81731 = ((u_81727 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t192902 = T6_81726; ({ const Value t192903[] = {({ Value t192904 = get(T6_81726, NM(7), SITE(121993)); add(t192904, Value((a2_81728 * num(get(T6_81726, NM(302), SITE(121994)))))); }), get(T6_81726, NM(8), SITE(121995)), Value(0.16)}; invoke(t192902, NM(239), SITE(121996), t192903, uint32_t(3)); }); });
(void)({ const Value t192905 = P15_81729; ({ const Value t192906[] = {Value(a2_81728), Value(function(w13398, "", 0, {P15_81729, Value(h4_81730), T6_81726, Value(up6_81731)}, 2))}; invoke(t192905, NM(224), SITE(121997), t192906, uint32_t(2)); }); });
return undefined;
}
// species 97531
Value w13524(const Call& c) { (void)c;     Value r4_82485 = c[0]; 
return (less(r4_82485, Value(0.66), 0) ? listed({TX(26), Value(0.4), Value(1.1)}) : (less(r4_82485, Value(0.84), 0) ? listed({TX(2568), Value(2.0), Value(4.4)}) : listed({TX(504), Value(0.6), Value(2.2)})));
}
// species 97575
Value w13526(const Call& c) { (void)c;     Value r4_82487 = c[0]; 
return (less(r4_82487, Value(0.3), 0) ? listed({TX(11895), Value(4.0), Value(11.0)}) : (less(r4_82487, Value(0.46), 0) ? listed({TX(12993), Value(2.4), Value(4.6)}) : (less(r4_82487, Value(0.66), 0) ? listed({TX(12812), Value(3.0), Value(6.5)}) : (less(r4_82487, Value(0.82), 0) ? listed({TX(12634), Value(0.7), Value(1.6)}) : listed({TX(12632), Value(1.0), Value(2.2)})))));
}
// function 97847
Value w13544(const Call& c) { (void)c;     const Value t194985 = listOf(c[0]); Value a2_82590 = element(t194985, 0.0); Value b_82591 = element(t194985, 1.0); 
return listed({a2_82590, Value((num(b_82591) - 0.008))});
}
// fig 98005
Value w13578(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195178[] = {Value(5.0), Value(function(w13579, "", 1, {}, 2))}; call(G.set6_3075, undefined, t195178, uint32_t(2)); });
}
// function 100196
Value w13827(const Call& c) { (void)c;   const Value K2_83961 = c.fn->held_()[0]; const Value c2_83967 = c.fn->held_()[1]; const Value i_83962 = c.fn->held_()[2];  Value n3_83983 = c[0]; Value X_83984 = c[1]; Value z_83985 = c[2]; Value o_83986 = c[3]; 
return f13824(X_83984, z_83985, Value(function(w13828, "", 0, {K2_83961, n3_83983, X_83984, z_83985, o_83986}, 2)), c2_83967, K2_83961, i_83962);
}
// function 100409
Value w13859(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84066 = c.fn->held_()[0]; const Value P15_84067 = c.fn->held_()[1]; const Value mat5_84068 = c.fn->held_()[2];   
{ double e_84069 = 0.0;
for (; (e_84069 < 6.0); (e_84069 = (e_84069 + 1.0))) {
(void)({ double t198801 = ((-1.7) + (e_84069 * 0.68)); Value t198802 = ({ Value t198800 = G.GRAIN2_3171; element(t198800, Jmod(double(i32(num(({ double t198799 = e_84069; add(Value(t198799), get(S44_84066, NM(532), SITE(125615))); }))) & i32(7.0)), 5.0)); }); f3069(S44_84066, t198801, t198802, 0.62, (0.5 + (0.14 * double(i32(e_84069) & i32(1.0))))); });
} }
(void)({ const Value t198803 = P15_84067; ({ const Value t198804[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t198805[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_84068, undefined, t198805, uint32_t(1)); })}; invoke(t198803, NM(488), SITE(125616), t198804, uint32_t(5)); }); });
return undefined;
}
// washing 103047
Value w14086(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85485 = c[0]; Value q2_85486 = c[1]; Value T6_85487 = c[2]; 
Value P15_85488 = ({ const Value t202589[] = {K2_85485, get(T6_85487, NM(7), SITE(127939)), get(T6_85487, NM(8), SITE(127940)), get(T6_85487, NM(302), SITE(127941)), get(T6_85487, NM(190), SITE(127942))}; call(G.pen5_3196, undefined, t202589, uint32_t(5)); });
(void)({ const double t202590 = 0.9; set(get(K2_85485, NM(186), SITE(127943)), NM(290), Value(t202590), SITE(127944)); t202590; });
(void)({ const Value t202591[] = {K2_85485, P15_85488, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t202592 = T6_85487; ({ const Value t202593[] = {Value(1.0)}; invoke(t202592, NM(61), SITE(127945), t202593, uint32_t(1)); }); }))))), Value(1.9), get(q2_85486, NM(532), SITE(127946)), get(T6_85487, NM(204), SITE(127947))}; call(G.washing_3251, undefined, t202591, uint32_t(7)); });
if (less(({ const Value t202594 = T6_85487; ({ const Value t202595[] = {Value(2.0)}; invoke(t202594, NM(61), SITE(127948), t202595, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t202596 = K2_85485; ({ const Value t202597[] = {Value((num(get(q2_85486, NM(103), SITE(127949))) - 3.8)), get(q2_85486, NM(522), SITE(127950)), ({ Obj* t202598 = object(3); copyInto(t202598, ({ const Value t202599 = K2_85485; ({ const Value t202600[] = {get(q2_85486, NM(532), SITE(127951))}; invoke(t202599, NM(578), SITE(127952), t202600, uint32_t(1)); }); })); t202598->put(NM(361), TX(1079)); t202598->put(NM(370), Value(1.0)); Value{t202598}; })}; invoke(t202596, NM(579), SITE(127953), t202597, uint32_t(3)); }); });
}
return undefined;
}
// walkers 103184
Value w14097(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85588 = c[0]; Value q2_85589 = c[1]; Value T6_85590 = c[2]; 
const Value t202836 = T6_85590; needObject(t202836); Value r4_85591 = get(t202836, NM(61), SITE(128152)); double dir_85592 = (less(({ const Value t202837[] = {Value(1.0)}; call(r4_85591, undefined, t202837, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85593 = (Jmod(({ double t202839 = (num(get(K2_85588, NM(507), SITE(128153))) * 1.1); (t202839 + (num(({ const Value t202838[] = {Value(2.0)}; call(r4_85591, undefined, t202838, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_85594 = add(get(q2_85589, NM(103), SITE(128154)), Value((dir_85592 * u_85593))); const Value t202841 = listOf(({ const Value t202840[] = {K2_85588, X_85594, get(q2_85589, NM(522), SITE(128155))}; call(G.foot4_3247, undefined, t202840, uint32_t(3)); })); Value x_85595 = element(t202841, 0.0); Value y_85596 = element(t202841, 1.0); Value m3_85597 = element(t202841, 2.0); Value P15_85598 = ({ const Value t202842[] = {K2_85588, x_85595, y_85596, m3_85597, get(T6_85590, NM(190), SITE(128156)), Value(dir_85592)}; call(G.pen5_3196, undefined, t202842, uint32_t(6)); }); Value f3_85599 = get(T6_85590, NM(204), SITE(128157)); double k_85600 = double(i32((num(({ const Value t202843[] = {Value(6.0)}; call(r4_85591, undefined, t202843, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t202844[] = {Value(3.0)}; call(r4_85591, undefined, t202844, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t202845[] = {K2_85588, X_85594, get(q2_85589, NM(522), SITE(128158)), get(q2_85589, NM(532), SITE(128159)), made(SHAPE(1543), {Value((u_85593 * 4.2)), Value(dir_85592)})}; call(G.farmer_3249, undefined, t202845, uint32_t(5)); });
if (less(m3_85597, Value(3.0), 1)) {
{
double b_85601 = (0.05 * std::sin((u_85593 * 8.4)));
(void)({ const Value t202846 = P15_85598; ({ const Value t202847[] = {listed({listed({Value((-1.1)), Value((1.34 + b_85601))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_85601))})}), null, ({ const Value t202848[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_85599, undefined, t202848, uint32_t(1)); })}; invoke(t202846, NM(722), SITE(128160), t202847, uint32_t(3)); }); });
for (Walk t202849(listed({Value((-1.1)), Value(1.1)})); t202849.next();) { Value a2_85602 = t202849.now();
{
(void)({ const Value t202850 = P15_85598; ({ const Value t202851[] = {listed({listed({listed({a2_85602, Value((1.34 + b_85601))}), listed({Value((num(a2_85602) - 0.26)), Value((0.5 + b_85601))})}), listed({listed({a2_85602, Value((1.34 + b_85601))}), listed({add(a2_85602, Value(0.26)), Value((0.5 + b_85601))})})}), get(T6_85590, NM(190), SITE(128161)), Value(0.7)}; invoke(t202850, NM(210), SITE(128162), t202851, uint32_t(3)); }); });
(void)({ const Value t202852 = P15_85598; ({ const Value t202853[] = {listed({listed({Value((num(a2_85602) - 0.34)), Value((0.5 + b_85601))}), listed({a2_85602, Value((0.2 + b_85601)), add(a2_85602, Value(0.34)), Value((0.5 + b_85601))})}), ({ const Value t202854[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_85599, undefined, t202854, uint32_t(1)); })}; invoke(t202852, NM(722), SITE(128163), t202853, uint32_t(2)); }); });
(void)({ const Value t202855 = P15_85598; ({ const Value t202856[] = {({ const Value t202857[] = {Value(k_85600), a2_85602, Value((0.56 + b_85601)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3209, undefined, t202857, uint32_t(7)); }), ({ const Value t202858[] = {({ Value t202859 = G.FRUIT3_3258; element(t202859, Jmod((k_85600 + (less(a2_85602, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_85599, undefined, t202858, uint32_t(1)); })}; invoke(t202855, NM(487), SITE(128164), t202856, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t202860 = K2_85588; ({ const Value t202861[] = {X_85594, get(q2_85589, NM(522), SITE(128165)), ({ Obj* t202862 = object(4); copyInto(t202862, ({ const Value t202863 = K2_85588; ({ const Value t202864[] = {get(q2_85589, NM(532), SITE(128166))}; invoke(t202863, NM(578), SITE(128167), t202864, uint32_t(1)); }); })); t202862->put(NM(784), Value((u_85593 * 4.2))); t202862->put(NM(370), Value(dir_85592)); t202862->put(NM(84), (less(({ const Value t202865[] = {Value(4.0)}; call(r4_85591, undefined, t202865, uint32_t(1)); }), Value(0.3), 0) ? TX(510) : ({ 0.0; undefined; }))); Value{t202862}; })}; invoke(t202860, NM(579), SITE(128168), t202861, uint32_t(3)); }); });
if (less(({ const Value t202866[] = {Value(5.0)}; call(r4_85591, undefined, t202866, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202867 = K2_85588; ({ const Value t202868[] = {Value((num(X_85594) - (dir_85592 * 0.7))), get(q2_85589, NM(522), SITE(128169)), ({ Obj* t202869 = object(4); copyInto(t202869, ({ const Value t202870 = K2_85588; ({ const Value t202871[] = {add(get(q2_85589, NM(532), SITE(128170)), Value(3.0))}; invoke(t202870, NM(578), SITE(128171), t202871, uint32_t(1)); }); })); t202869->put(NM(784), Value((u_85593 * 6.0))); t202869->put(NM(370), Value(dir_85592)); t202869->put(NM(152), Value(0.62)); Value{t202869}; })}; invoke(t202867, NM(579), SITE(128172), t202868, uint32_t(3)); }); });
}
if (less(get(get(K2_85588, NM(504), SITE(128173)), NM(542), SITE(128174)), Value(0.15), 1)) {
{
(void)({ const Value t202872 = P15_85598; ({ const Value t202873[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t202874[] = {element(G.FRUIT3_3258, k_85600)}; call(f3_85599, undefined, t202874, uint32_t(1)); })}; invoke(t202872, NM(722), SITE(128175), t202873, uint32_t(2)); }); });
(void)({ const Value t202875 = P15_85598; ({ const Value t202876[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t202875, NM(210), SITE(128176), t202876, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// jeeps 104523
Value w14158(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85965 = c[0]; Value i_85966 = c[1]; Value T6_85967 = c[2]; 
const Value t203961 = T6_85967; needObject(t203961); Value r4_85968 = get(t203961, NM(61), SITE(128823)); Value H7_85969 = Value(function(w14159, "H7", 1, {K2_85965, i_85966}, 2)); double n3_85970 = (5.0 + double(i32((num(({ const Value t203962[] = {Value(1.0)}; call(r4_85968, undefined, t203962, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P15_85971 = ({ const Value t203963[] = {K2_85965, T6_85967}; call(G.P0_3276, undefined, t203963, uint32_t(2)); });
{ double e_85973 = 0.0;
for (; (e_85973 < n3_85970); (e_85973 = (e_85973 + 1.0))) {
(void)({ const Value t203965 = K2_85965; ({ const Value t203966[] = {made(SHAPE(521), {TX(186), Value(({ double t203967 = (num(get(i_85966, NM(103), SITE(128824))) - 13.0); (t203967 + (e_85973 * 5.6)); })), Value((less(({ const Value t203968[] = {Value(2.0)}; call(r4_85968, undefined, t203968, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t203970 = listed({TX(13170), TX(13171), TX(13172), TX(13173), TX(13174), TX(13175), TX(11762)}); element(t203970, Jmod(num(({ double t203969 = e_85973; add(Value(t203969), get(i_85966, NM(516), SITE(128825))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_85966, NM(522), SITE(128826)), H7_85969}; invoke(t203965, NM(1604), SITE(128827), t203966, uint32_t(3)); }); });
} }
(void)({ const Value t203971 = P15_85971; ({ const Value t203972[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t203973 = T6_85967; ({ const Value t203974[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t203973, NM(484), SITE(128828), t203974, uint32_t(1)); }); })}; invoke(t203971, NM(487), SITE(128829), t203972, uint32_t(2)); }); });
(void)({ const Value t203975 = P15_85971; ({ const Value t203976[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t203977 = T6_85967; ({ const Value t203978[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t203977, NM(484), SITE(128830), t203978, uint32_t(1)); }); })}; invoke(t203975, NM(488), SITE(128831), t203976, uint32_t(5)); }); });
(void)({ const Value t203979 = K2_85965; ({ const Value t203980[] = {Value((num(get(i_85966, NM(103), SITE(128832))) - 19.0)), Value((num(get(i_85966, NM(522), SITE(128833))) - 0.6)), ({ Obj* t203981 = object(3); copyInto(t203981, ({ const Value t203982 = K2_85965; ({ const Value t203983[] = {get(i_85966, NM(516), SITE(128834))}; invoke(t203982, NM(578), SITE(128835), t203983, uint32_t(1)); }); })); t203981->put(NM(84), TX(1077)); t203981->put(NM(370), Value((-1.0))); Value{t203981}; })}; invoke(t203979, NM(579), SITE(128836), t203980, uint32_t(3)); }); });
{ double e_85974 = 0.0;
for (; (e_85974 < 2.0); (e_85974 = (e_85974 + 1.0))) {
(void)({ const Value t203985 = K2_85965; ({ const Value t203986[] = {Value(({ double t203987 = (num(get(i_85966, NM(103), SITE(128837))) - 15.5); (t203987 + (e_85974 * 1.2)); })), Value((num(get(i_85966, NM(522), SITE(128838))) - 1.4)), ({ Obj* t203988 = object(3); copyInto(t203988, ({ const Value t203989 = K2_85965; ({ const Value t203990[] = {({ Value t203991 = add(get(i_85966, NM(516), SITE(128839)), Value(2.0)); add(t203991, Value(e_85974)); })}; invoke(t203989, NM(578), SITE(128840), t203990, uint32_t(1)); }); })); t203988->put(NM(361), (truthy(e_85974) ? TX(1416) : TX(509))); t203988->put(NM(370), Value(1.0)); Value{t203988}; })}; invoke(t203985, NM(579), SITE(128841), t203986, uint32_t(3)); }); });
} }
if (less(get(get(K2_85965, NM(207), SITE(128842)), NM(65), SITE(128843)), Value(0.01), 1)) {
(void)({ const Value t203992[] = {K2_85965, P15_85971, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM16_3273, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t203992, uint32_t(6)); });
}
return undefined;
}
// teafactory 104628
Value w14168(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86049 = c[0]; Value i_86050 = c[1]; Value T6_86051 = c[2]; 
const Value t204230 = T6_86051; needObject(t204230); Value r4_86052 = get(t204230, NM(61), SITE(128956)); Value P15_86053 = ({ const Value t204231[] = {K2_86049, T6_86051}; call(G.P0_3276, undefined, t204231, uint32_t(2)); }); Value wall6_86054 = ({ const Value t204232 = T6_86051; ({ const Value t204233[] = {({ Value t204235 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t204235, double(i32((num(({ const Value t204234[] = {Value(1.0)}; call(r4_86052, undefined, t204234, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t204232, NM(484), SITE(128957), t204233, uint32_t(1)); }); }); Value rim4_86055 = ({ const Value t204236 = T6_86051; ({ const Value t204237[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t204236, NM(484), SITE(128958), t204237, uint32_t(1)); }); }); const Value t204238 = K2_86049; needObject(t204238); Value L5_86056 = get(t204238, NM(207), SITE(128959));
(void)({ const Value t204239 = P15_86053; ({ const Value t204240[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall6_86054}; invoke(t204239, NM(488), SITE(128960), t204240, uint32_t(5)); }); });
{ double y_86057 = 0.0;
for (; (y_86057 < 4.0); (y_86057 = (y_86057 + 1.0))) {
{
(void)({ const Value t204242 = P15_86053; ({ const Value t204243[] = {Value((-27.0)), Value(((3.2 * y_86057) + 3.1)), Value(54.0), Value(0.22), rim4_86055, Value(false)}; invoke(t204242, NM(488), SITE(128961), t204243, uint32_t(6)); }); });
{ double e_86058 = 0.0;
for (; (e_86058 < 17.0); (e_86058 = (e_86058 + 1.0))) {
(void)({ const Value t204245 = P15_86053; ({ const Value t204246[] = {Value(((-26.0) + (e_86058 * 3.1))), Value(((y_86057 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t204247[] = {K2_86049, ({ const Value t204248[] = {get(i_86050, NM(516), SITE(128962)), Value(y_86057), Value(double(i32(e_86058) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t204248, uint32_t(3)); })}; call(G.pane7_3195, undefined, t204247, uint32_t(2)); }), Value(less(get(T6_86051, NM(302), SITE(128963)), Value(2.2), 1))}; invoke(t204245, NM(488), SITE(128964), t204246, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t204249 = P15_86053; ({ const Value t204250[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t204251 = T6_86051; ({ const Value t204252[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t204251, NM(484), SITE(128965), t204252, uint32_t(1)); }); })}; invoke(t204249, NM(487), SITE(128966), t204250, uint32_t(2)); }); });
(void)({ const Value t204253 = P15_86053; ({ const Value t204254[] = {({ const Value t204255 = global(NM(122), SITE(128967)); ({ const Value t204256[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14169, "", 2, {}, 2))}; invoke(t204255, NM(123), SITE(128968), t204256, uint32_t(2)); }); }), ({ const Value t204257[] = {K2_86049, Value(0.14)}; call(G.shade7_3277, undefined, t204257, uint32_t(2)); }), Value(0.7)}; invoke(t204253, NM(210), SITE(128969), t204254, uint32_t(3)); }); });
(void)({ const Value t204258 = P15_86053; ({ const Value t204259[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t204260 = T6_86051; ({ const Value t204261[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t204260, NM(484), SITE(128970), t204261, uint32_t(1)); }); })}; invoke(t204258, NM(488), SITE(128971), t204259, uint32_t(5)); }); });
(void)({ const Value t204262 = P15_86053; ({ const Value t204263[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t204264 = T6_86051; ({ const Value t204265[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t204264, NM(484), SITE(128972), t204265, uint32_t(1)); }); })}; invoke(t204262, NM(487), SITE(128973), t204263, uint32_t(2)); }); });
(void)({ const Value t204266 = P15_86053; ({ const Value t204267[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t204268 = T6_86051; ({ const Value t204269[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t204268, NM(484), SITE(128974), t204269, uint32_t(1)); }); })}; invoke(t204266, NM(488), SITE(128975), t204267, uint32_t(5)); }); });
{ double e_86061 = 0.0;
for (; (e_86061 < 5.0); (e_86061 = (e_86061 + 1.0))) {
{
Value u_86062 = ({ Value t204271 = get(K2_86049, NM(507), SITE(128976)); f379(t204271, 0.08, e_86061, Value(5.0), undefined); });
(void)({ Value t204279 = get(K2_86049, NM(186), SITE(128977)); Value t204280 = ({ const Value t204272 = P15_86053; ({ const Value t204273[] = {Value((31.6 + ((6.0 * num(u_86062)) * num(u_86062))))}; invoke(t204272, NM(481), SITE(128978), t204273, uint32_t(1)); }); }); Value t204281 = ({ const Value t204274 = P15_86053; ({ const Value t204275[] = {Value((14.6 + (8.0 * num(u_86062))))}; invoke(t204274, NM(485), SITE(128979), t204275, uint32_t(1)); }); }); double t204282 = ({ double t204276 = (0.6 + (2.2 * num(u_86062))); (t204276 * num(get(T6_86051, NM(302), SITE(128980)))); }); Value t204283 = ({ const Value t204277 = K2_86049; ({ const Value t204278[] = {get(L5_86056, NM(506), SITE(128981)), G.WHITE15_3272, Value(0.3)}; invoke(t204277, NM(480), SITE(128982), t204278, uint32_t(3)); }); }); double t204284 = (0.36 * (1.0 - num(u_86062))); f417(t204279, t204280, t204281, t204282, t204283, Value(t204284), Value(e_86061)); });
}
} }
(void)({ const Value t204285 = P15_86053; ({ const Value t204286[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_86055}; invoke(t204285, NM(488), SITE(128983), t204286, uint32_t(5)); }); });
(void)({ const Value t204287 = P15_86053; ({ const Value t204288[] = {TX(13178), Value(0.0), Value(14.35), Value(1.4), ({ const Value t204289 = K2_86049; ({ const Value t204290[] = {G.WHITE15_3272, Value(0.94)}; invoke(t204289, NM(479), SITE(128984), t204290, uint32_t(2)); }); })}; invoke(t204287, NM(39), SITE(128985), t204288, uint32_t(5)); }); });
(void)({ const Value t204291 = K2_86049; ({ const Value t204292[] = {made(SHAPE(2080), {TX(2195), get(i_86050, NM(516), SITE(128986)), Value((num(get(i_86050, NM(103), SITE(128987))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(13133), TX(13135), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86050, NM(522), SITE(128988))) - 1.0)), Value(function(w14170, "", 1, {K2_86049, i_86050}, 2))}; invoke(t204291, NM(1604), SITE(128989), t204292, uint32_t(3)); }); });
if (less(get(L5_86056, NM(65), SITE(128990)), Value(0.01), 1)) {
(void)({ const Value t204293[] = {K2_86049, P15_86053, ({ const Value t204294 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t204295[] = {Value(function(w14171, "", 1, {}, 2))}; invoke(t204294, NM(16), SITE(128991), t204295, uint32_t(1)); }); }), G.WARM16_3273, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t204293, uint32_t(6)); });
}
return undefined;
}
// function 104815
Value w14187(const Call& c) { (void)c;   const Value K2_86175 = c.fn->held_()[0]; const Value i_86176 = c.fn->held_()[1];  Value X_86194 = c[0]; 
return ({ const Value t204668 = get(K2_86175, NM(104), SITE(129231)); ({ const Value t204669[] = {X_86194, get(i_86176, NM(522), SITE(129232))}; invoke(t204668, NM(81), SITE(129233), t204669, uint32_t(2)); }); });
}
// tinlake 104819
Value w14188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86195 = c[0]; Value i_86196 = c[1]; Value T6_86197 = c[2]; 
const Value t204670 = K2_86195; needObject(t204670); Value c2_86198 = get(t204670, NM(186), SITE(129234)); Value L5_86199 = get(t204670, NM(207), SITE(129235)); Value css12_86200 = get(t204670, NM(479), SITE(129236)); Value mixc18_86201 = get(t204670, NM(480), SITE(129237)); const Value t204671 = T6_86197; needObject(t204671); Value r4_86202 = get(t204671, NM(61), SITE(129238)); Value X_86203 = get(i_86196, NM(103), SITE(129239)); double zf_86204 = 118.0; double zn_86205 = 57.0; Value H7_86206 = ({ const Value t204672 = get(K2_86195, NM(104), SITE(129240)); ({ const Value t204673[] = {X_86203, Value(72.0)}; invoke(t204672, NM(81), SITE(129241), t204673, uint32_t(2)); }); }); Value sd_86207 = get(get(K2_86195, NM(515), SITE(129242)), NM(516), SITE(129243)); Value pale2_86210 = ({ const Value t204674 = T6_86197; ({ const Value t204675[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t204674, NM(484), SITE(129244), t204675, uint32_t(1)); }); }); Value y02_86211 = element(f14189(0.0, Value(zf_86204), K2_86195, X_86203, H7_86206), 1.0); Value y12_86212 = element(f14189(0.0, Value(zn_86205), K2_86195, X_86203, H7_86206), 1.0); double m3_86213 = ({ Value t204676 = get(K2_86195, NM(116), SITE(129245)); (num(t204676) / num(add(Value(zf_86204), get(K2_86195, NM(517), SITE(129246))))); });
{
Value Q6_86229 = ({ const Value t204677[] = {K2_86195, ({ const Value t204678 = K2_86195; ({ const Value t204679[] = {X_86203, Value(zf_86204)}; invoke(t204678, NM(523), SITE(129247), t204679, uint32_t(2)); }); }), y02_86211, Value(m3_86213), get(T6_86197, NM(49), SITE(129248))}; call(G.pen5_3196, undefined, t204677, uint32_t(5)); });
(void)({ const double t204680 = 0.8; set(c2_86198, NM(290), Value(t204680), SITE(129249)); t204680; });
for (Walk t204681(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t204681.next();) { const Value t204682 = listOf(t204681.now()); Value a2_86230 = element(t204682, 0.0); Value w_86231 = element(t204682, 1.0); Value h4_86232 = element(t204682, 2.0);
{
double h1_86233 = (num(h4_86232) * (0.7 + (0.5 * num(({ const Value t204683[] = {add(a2_86230, Value(90.0))}; call(r4_86202, undefined, t204683, uint32_t(1)); })))));
(void)({ const Value t204684 = Q6_86229; ({ const Value t204685[] = {listed({listed({Value((num(a2_86230) - num(w_86231))), Value((-1.0))}), listed({Value((num(a2_86230) - (num(w_86231) * 0.3))), Value((h1_86233 * 0.8))}), listed({a2_86230, Value(h1_86233)}), listed({add(a2_86230, Value((num(w_86231) * 0.4))), Value((h1_86233 * 0.7))}), listed({add(a2_86230, w_86231), Value((-1.0))})}), pale2_86210}; invoke(t204684, NM(487), SITE(129250), t204685, uint32_t(2)); }); });
(void)({ const Value t204686 = Q6_86229; ({ const Value t204687[] = {listed({listed({a2_86230, Value(h1_86233)}), listed({add(a2_86230, Value((num(w_86231) * 0.4))), Value((h1_86233 * 0.7))}), listed({add(a2_86230, w_86231), Value((-1.0))}), listed({add(a2_86230, Value((num(w_86231) * 0.3))), Value((-1.0))}), listed({add(a2_86230, Value((num(w_86231) * 0.16))), Value((h1_86233 * 0.5))})}), ({ const Value t204688[] = {K2_86195, Value(0.1)}; call(G.shade7_3277, undefined, t204688, uint32_t(2)); }), Value(false)}; invoke(t204686, NM(487), SITE(129251), t204687, uint32_t(3)); }); });
(void)({ const Value t204689 = Q6_86229; ({ const Value t204690[] = {listed({listed({listed({Value((num(a2_86230) - (num(w_86231) * 0.2))), Value((h1_86233 * 0.7))}), listed({Value((num(a2_86230) - (num(w_86231) * 0.4))), Value((h1_86233 * 0.2))})}), listed({listed({add(a2_86230, Value((num(w_86231) * 0.1))), Value((h1_86233 * 0.75))}), listed({a2_86230, Value((h1_86233 * 0.25))})})}), ({ const Value t204691[] = {K2_86195, Value(0.16)}; call(G.shade7_3277, undefined, t204691, uint32_t(2)); }), Value(0.7)}; invoke(t204689, NM(210), SITE(129252), t204690, uint32_t(3)); }); });
}
}
}
(void)f14190(1.1, c2_86198, sd_86207, i_86196, zn_86205, zf_86204, K2_86195, X_86203, H7_86206);
(void)({ const Value t204692 = pale2_86210; set(c2_86198, NM(27), t204692, SITE(129253)); t204692; });
(void)({ const Value t204693 = c2_86198; invoke(t204693, NM(204), SITE(129254), nullptr, uint32_t(0)); });
(void)f14190(1.0, c2_86198, sd_86207, i_86196, zn_86205, zf_86204, K2_86195, X_86203, H7_86206);
Value g_86214 = ({ const Value t204694 = c2_86198; ({ const Value t204695[] = {Value(0.0), y02_86211, Value(0.0), y12_86212}; invoke(t204694, NM(301), SITE(129255), t204695, uint32_t(4)); }); }); Value deep4_86215 = ({ const Value t204696[] = {({ const Value t204697 = L5_86199; ({ const Value t204698[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t204697, NM(193), SITE(129256), t204698, uint32_t(1)); }); }), get(L5_86199, NM(104), SITE(129257)), Value((0.1 + (0.6 * (1.0 - num(get(L5_86199, NM(502), SITE(129258)))))))}; call(mixc18_86201, undefined, t204696, uint32_t(3)); });
(void)({ const Value t204699 = g_86214; ({ const Value t204700[] = {Value(0.0), ({ const Value t204701[] = {({ const Value t204702[] = {deep4_86215, get(L5_86199, NM(506), SITE(129259)), Value(0.4)}; call(mixc18_86201, undefined, t204702, uint32_t(3)); })}; call(css12_86200, undefined, t204701, uint32_t(1)); })}; invoke(t204699, NM(45), SITE(129260), t204700, uint32_t(2)); }); });
(void)({ const Value t204703 = g_86214; ({ const Value t204704[] = {Value(1.0), ({ const Value t204705[] = {deep4_86215}; call(css12_86200, undefined, t204705, uint32_t(1)); })}; invoke(t204703, NM(45), SITE(129261), t204704, uint32_t(2)); }); });
(void)({ const Value t204706 = g_86214; set(c2_86198, NM(27), t204706, SITE(129262)); t204706; });
(void)({ const Value t204707 = c2_86198; invoke(t204707, NM(204), SITE(129263), nullptr, uint32_t(0)); });
(void)({ const Value t204709 = ({ const Value t204708[] = {get(K2_86195, NM(49), SITE(129264)), Value(0.4)}; call(css12_86200, undefined, t204708, uint32_t(2)); }); set(c2_86198, NM(289), t204709, SITE(129265)); t204709; });
(void)({ const Value t204710 = c2_86198; invoke(t204710, NM(291), SITE(129266), nullptr, uint32_t(0)); });
{ double e_86234 = 0.0;
for (; (e_86234 < 14.0); (e_86234 = (e_86234 + 1.0))) {
{
const Value t204716 = listOf(({ double t204715 = ((num(({ const Value t204712[] = {Value(e_86234)}; call(r4_86202, undefined, t204712, uint32_t(1)); })) - 0.5) * 80.0); f14189(t204715, ({ const Value t204713[] = {Value((zn_86205 + 9.0)), Value((zf_86204 - 16.0)), ({ const Value t204714[] = {Value((e_86234 + 10.0))}; call(r4_86202, undefined, t204714, uint32_t(1)); })}; call(G.mix3_265, undefined, t204713, uint32_t(3)); }), K2_86195, X_86203, H7_86206); })); Value px4_86235 = element(t204716, 0.0); Value py3_86236 = element(t204716, 1.0);
(void)({ const Value t204719 = ({ const Value t204717[] = {({ const Value t204718[] = {get(L5_86199, NM(49), SITE(129267)), G.WHITE15_3272, Value((0.5 * num(get(L5_86199, NM(502), SITE(129268)))))}; call(mixc18_86201, undefined, t204718, uint32_t(3)); }), Value(0.34)}; call(css12_86200, undefined, t204717, uint32_t(2)); }); set(c2_86198, NM(27), t204719, SITE(129269)); t204719; });
(void)({ const Value t204720 = c2_86198; ({ const Value t204721[] = {add(px4_86235, Value((2.0 * std::sin(({ double t204722 = (num(get(K2_86195, NM(507), SITE(129270))) * 0.6); (t204722 + e_86234); }))))), py3_86236, Value((6.0 + (9.0 * num(({ const Value t204723[] = {Value((e_86234 + 20.0))}; call(r4_86202, undefined, t204723, uint32_t(1)); }))))), Value(0.9)}; invoke(t204720, NM(46), SITE(129271), t204721, uint32_t(4)); }); });
}
} }
double zz_86216 = 84.0; const Value t204725 = listOf(f14189(((num(({ const Value t204724[] = {Value(30.0)}; call(r4_86202, undefined, t204724, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_86216), K2_86195, X_86203, H7_86206)); Value px3_86217 = element(t204725, 0.0); Value py2_86218 = element(t204725, 1.0); Value P15_86219 = ({ const Value t204726[] = {K2_86195, px3_86217, py2_86218, Value(({ Value t204727 = get(K2_86195, NM(116), SITE(129272)); (num(t204727) / num(add(Value(zz_86216), get(K2_86195, NM(517), SITE(129273))))); })), get(T6_86197, NM(49), SITE(129274)), Value((less(({ const Value t204728[] = {Value(31.0)}; call(r4_86202, undefined, t204728, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3196, undefined, t204726, uint32_t(6)); }); Value rust2_86220 = ({ const Value t204729 = T6_86197; ({ const Value t204730[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t204729, NM(484), SITE(129275), t204730, uint32_t(1)); }); });
(void)({ const Value t204731[] = {K2_86195, px3_86217, py2_86218, Value((10.0 * num(get(P15_86219, NM(302), SITE(129276))))), Value((1.6 * num(get(P15_86219, NM(302), SITE(129277)))))}; call(G.mirrorOf_3253, undefined, t204731, uint32_t(5)); });
(void)({ const Value t204732 = P15_86219; ({ const Value t204733[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_86220}; invoke(t204732, NM(488), SITE(129278), t204733, uint32_t(5)); }); });
(void)({ const Value t204734 = P15_86219; ({ const Value t204735[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t204736 = T6_86197; ({ const Value t204737[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t204736, NM(484), SITE(129279), t204737, uint32_t(1)); }); })}; invoke(t204734, NM(488), SITE(129280), t204735, uint32_t(5)); }); });
(void)({ const Value t204738 = P15_86219; ({ const Value t204739[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_86220}; invoke(t204738, NM(487), SITE(129281), t204739, uint32_t(2)); }); });
(void)({ const Value t204740 = P15_86219; ({ const Value t204741[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_86220, Value(Jmax(1.1, (0.36 * num(get(P15_86219, NM(302), SITE(129282))))))}; invoke(t204740, NM(210), SITE(129283), t204741, uint32_t(3)); }); });
{ double e_86237 = 0.0;
for (; (e_86237 < 4.0); (e_86237 = (e_86237 + 1.0))) {
(void)({ const Value t204743 = P15_86219; ({ const Value t204744[] = {Value(((-5.0) + (e_86237 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t204745[] = {K2_86195, Value(0.5)}; call(G.shade7_3277, undefined, t204745, uint32_t(2)); }), Value(false)}; invoke(t204743, NM(488), SITE(129284), t204744, uint32_t(6)); }); });
} }
if (less(get(L5_86199, NM(65), SITE(129285)), Value(0.01), 1)) {
(void)({ const Value t204746[] = {K2_86195, P15_86219, listed({listed({Value(0.0), Value(6.0)})}), G.WARM16_3273, Value(0.7), Value(2.0)}; call(G.lampRow_3256, undefined, t204746, uint32_t(6)); });
}
return undefined;
}
// S14 105336
Value w14229(const Call& c) { (void)c;     Value w_86582 = c[0]; Value d_86583 = c[1]; Value h4_86584 = c[2]; Value at19_86585 = c[3]; Value m3_86586 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_86582, d_86583, h4_86584}), at19_86585, m3_86586});
}
// function 106065
Value w14272(const Call& c) { (void)c;     Value __86835 = c[0]; Value e_86836 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86836) * 2.0)))}), listed({Value(((-134.0) + (num(e_86836) * 13.0))), Value(15.0)})});
}
// baldcypress 109604
Value w14563(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88049 = c[0]; 
Value bark2_88050 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_88051 = listed({bark2_88050});
{ double i_88053 = 0.0;
for (; (i_88053 < 9.0); (i_88053 = (i_88053 + 1.0))) {
{
double y_88054 = (0.42 + ((0.5 * i_88053) / 8.0)); double d_88055 = (truthy(double(i32(i_88053) & i32(1.0))) ? 1.0 : (-1.0)); double w_88056 = ({ double t209336 = (0.17 - ((0.1 * i_88053) / 8.0)); (t209336 * (0.6 + (0.6 * num(({ const Value t209335[] = {s2_88049, Value(i_88053)}; call(G.hash_268, undefined, t209335, uint32_t(2)); }))))); });
(void)({ const Value t209337 = m3_88051; ({ const Value t209338[] = {({ const Value t209339[] = {Value(0.0), Value((y_88054 - 0.02)), Value((d_88055 * w_88056)), Value((y_88054 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_3206, undefined, t209339, uint32_t(6)); })}; invoke(t209337, NM(2), SITE(131976), t209338, uint32_t(1)); }); });
(void)({ const Value t209340 = m3_88051; ({ const Value t209341[] = {({ const Value t209342[] = {Value(({ double t209343 = (num(s2_88049) * 9.0); (t209343 + i_88053); })), Value(((d_88055 * w_88056) * 0.8)), Value((y_88054 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_3209, undefined, t209342, uint32_t(7)); })}; invoke(t209340, NM(2), SITE(131977), t209341, uint32_t(1)); }); });
if (less(({ const Value t209344[] = {s2_88049, Value(i_88053), Value(4.0)}; call(G.hash_268, undefined, t209344, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t209345 = m3_88051; ({ const Value t209346[] = {listed({listed({Value((((d_88055 * w_88056) * 0.7) - 0.01)), Value((y_88054 + 0.01))}), listed({Value(((d_88055 * w_88056) * 0.7)), Value((y_88054 - 0.1))}), listed({Value((((d_88055 * w_88056) * 0.7) + 0.01)), Value((y_88054 + 0.01))})})}; invoke(t209345, NM(2), SITE(131978), t209346, uint32_t(1)); }); });
}
}
} }
for (Walk t209347(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t209347.next();) { Value x_88057 = t209347.now();
(void)({ const Value t209348 = m3_88051; ({ const Value t209349[] = {listed({listed({Value((num(x_88057) - 0.012)), Value(0.0)}), listed({Value((num(x_88057) - 0.004)), Value(0.05)}), listed({add(x_88057, Value(0.005)), Value(0.05)}), listed({add(x_88057, Value(0.012)), Value(0.0)})})}; invoke(t209348, NM(2), SITE(131979), t209349, uint32_t(1)); }); });
}
Value g_88052 = ({ const Value t209350[] = {m3_88051}; call(G.many3_3205, undefined, t209350, uint32_t(1)); });
(void)({ const Value t209351 = bark2_88050; set(g_88052, NM(52), t209351, SITE(131980)); t209351; });
(void)({ const double t209352 = 14.0; set(g_88052, NM(56), Value(t209352), SITE(131981)); t209352; });
(void)({ const Value t209353 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_88052, NM(57), t209353, SITE(131982)); t209353; });
return g_88052;
}
// kayaks 111231
Value w14691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88980 = c[0]; Value q2_88981 = c[1]; Value T6_88982 = c[2]; 
{ double j_88983 = 0.0;
for (; (j_88983 < 2.0); (j_88983 = (j_88983 + 1.0))) {
{
Value z_88984 = ({ Value t212195 = get(q2_88981, NM(522), SITE(133675)); add(t212195, Value((j_88983 * 9.0))); }); double m3_88985 = ({ Value t212196 = get(K2_88980, NM(116), SITE(133676)); (num(t212196) / num(add(z_88984, get(K2_88980, NM(517), SITE(133677))))); }); Value X_88986 = ({ Value t212202 = get(q2_88981, NM(103), SITE(133678)); add(t212202, element(({ const Value t212197[] = {Value(({ Value t212201 = ({ Value t212200 = get(K2_88980, NM(507), SITE(133679)); add(t212200, Value((num(({ const Value t212198 = T6_88982; ({ const Value t212199[] = {Value(1.0)}; invoke(t212198, NM(61), SITE(133680), t212199, uint32_t(1)); }); })) * 60.0))); }); (num(t212201) - (j_88983 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_3475, undefined, t212197, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t212203 = get(K2_88980, NM(104), SITE(133681)); ({ const Value t212204[] = {X_88986, z_88984}; invoke(t212203, NM(81), SITE(133682), t212204, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_88987 = ({ const Value t212205[] = {K2_88980, ({ const Value t212206 = K2_88980; ({ const Value t212207[] = {X_88986, z_88984}; invoke(t212206, NM(523), SITE(133683), t212207, uint32_t(2)); }); }), ({ const Value t212208 = K2_88980; ({ const Value t212209[] = {Value(0.0), z_88984}; invoke(t212208, NM(524), SITE(133684), t212209, uint32_t(2)); }); }), Value(m3_88985), get(T6_88982, NM(190), SITE(133685))}; call(G.pen5_3196, undefined, t212205, uint32_t(5)); }); double s2_88988 = std::sin(({ double t212210 = (num(get(K2_88980, NM(507), SITE(133686))) * 2.2); (t212210 + j_88983); }));
(void)({ const Value t212211 = P15_88987; ({ const Value t212212[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t212213 = T6_88982; ({ const Value t212214[] = {(truthy(j_88983) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t212213, NM(204), SITE(133687), t212214, uint32_t(1)); }); })}; invoke(t212211, NM(722), SITE(133688), t212212, uint32_t(2)); }); });
(void)({ const Value t212215 = P15_88987; ({ const Value t212216[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t212217 = T6_88982; ({ const Value t212218[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t212217, NM(204), SITE(133689), t212218, uint32_t(1)); }); }), Value(false)}; invoke(t212215, NM(488), SITE(133690), t212216, uint32_t(6)); }); });
(void)({ const Value t212219 = P15_88987; ({ const Value t212220[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t212221 = T6_88982; ({ const Value t212222[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t212221, NM(204), SITE(133691), t212222, uint32_t(1)); }); }), Value(false)}; invoke(t212219, NM(349), SITE(133692), t212220, uint32_t(5)); }); });
(void)({ const Value t212223 = P15_88987; ({ const Value t212224[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_88988)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_88988)))})})}), get(T6_88982, NM(190), SITE(133693)), Value(1.2)}; invoke(t212223, NM(210), SITE(133694), t212224, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 112761
Value w14794(const Call& c) { (void)c;     Value x_89585 = c[0]; 
return listed({x_89585, Value(3.6)});
}
// function 112914
Value w14805(const Call& c) { (void)c;     Value __89674 = c[0]; Value e_89675 = c[1]; 
return listed({Value(((-36.0) + (num(e_89675) * 9.0))), Value(3.6)});
}
// city 114124
Value w14925(const Call& c) { Globals& G = *now_; (void)c;     Value X_90508 = c[0]; Value z_90509 = c[1]; Value base11_90510 = c[2]; Value k_90511 = c[3]; Value sd_90512 = c[4]; 
Value shore6_90513 = add(({ const Value t216829[] = {sd_90512, X_90508}; call(G.SHORE_3200, undefined, t216829, uint32_t(2)); }), Value(10.0)); Value n3_90514 = ({ const Value t216830[] = {sd_90512, k_90511, Value((num(X_90508) / 60.0))}; call(G.noise_269, undefined, t216830, uint32_t(3)); });
if (less(z_90509, shore6_90513, 0)) {
return ({ Value t216835 = ({ const Value t216831[] = {Value((num(base11_90510) - 0.06)), ({ const Value t216832[] = {Value(Jmax(2.0, (num(base11_90510) - 2.6))), Value(0.9), ({ const Value t216833[] = {z_90509, Value(80.0), shore6_90513}; call(G.ease_267, undefined, t216833, uint32_t(3)); })}; call(G.mix3_265, undefined, t216832, uint32_t(3)); }), ({ const Value t216834[] = {z_90509, Value(66.0), Value(76.0)}; call(G.ease_267, undefined, t216834, uint32_t(3)); })}; call(G.mix3_265, undefined, t216831, uint32_t(3)); }); add(t216835, Value((less(z_90509, Value(76.0), 1) ? (0.2 * num(n3_90514)) : 0.0))); });
}
return Value((-8.0));
}
// function 114133
Value w14929(const Call& c) { (void)c;   const Value X_90521 = c.fn->held_()[0]; const Value e_90522 = c.fn->held_()[1];  Value q2_90523 = c[0]; 
return Value(((equal(get(q2_90523, NM(83), SITE(136288)), TX(486)) && less(X_90521, add(get(q2_90523, NM(103), SITE(136289)), e_90522), 1)) && less(X_90521, Value((num(get(q2_90523, NM(101), SITE(136290))) - num(e_90522))), 0)));
}
// field 114206
Value w14942(const Call& c) { (void)c;   const Value K2_90548 = c.fn->held_()[0]; const Value z_90551 = c.fn->held_()[1];  Value Q6_90560 = c[0]; 
return ({ const Value t216912 = get(K2_90548, NM(104), SITE(136345)); ({ const Value t216913[] = {Q6_90560, z_90551}; invoke(t216912, NM(81), SITE(136346), t216913, uint32_t(2)); }); });
}
// snow 114454
Value w14972(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 114896
Value w14996(const Call& c) { Globals& G = *now_; (void)c;     Value e_90698 = c[0]; 
return ({ const Value t217180 = ({ const Value t217179[] = {e_90698}; call(G.day15_3581, undefined, t217179, uint32_t(1)); }); !truthy(t217180) ? t217180 : Value(less(get(get(e_90698, NM(504), SITE(136504)), NM(608), SITE(136505)), Value(14.0), 1)); });
}
// door 119337
Value w15313(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91927 = c[0]; 
(void)({ const Value t219602[] = {B14_91927, G.HULL2_3786, G.DADO_3787}; call(G.base5_3785, undefined, t219602, uint32_t(3)); });
(void)({ const Value t219603 = B14_91927; ({ const Value t219604[] = {({ const Value t219605 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t219606[] = {Value(function(w15314, "", 1, {}, 2))}; invoke(t219605, NM(16), SITE(137930), t219606, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t219603, NM(487), SITE(137931), t219604, uint32_t(3)); }); });
(void)({ const Value t219607 = B14_91927; ({ const Value t219608[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t219607, NM(488), SITE(137932), t219608, uint32_t(6)); }); });
(void)({ const Value t219609 = B14_91927; ({ const Value t219610[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t219609, NM(349), SITE(137933), t219610, uint32_t(5)); }); });
(void)({ const Value t219611 = B14_91927; ({ const Value t219612[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t219611, NM(349), SITE(137934), t219612, uint32_t(5)); }); });
(void)({ const Value t219613 = B14_91927; ({ const Value t219614[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t219613, NM(49), SITE(137935), t219614, uint32_t(3)); }); });
(void)({ const Value t219615 = B14_91927; ({ const Value t219616[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t219615, NM(49), SITE(137936), t219616, uint32_t(3)); }); });
for (Walk t219617(listed({Value(0.4), Value(1.2), Value(2.0)})); t219617.next();) { Value y_91929 = t219617.now();
(void)({ const Value t219618 = B14_91927; ({ const Value t219619[] = {Value((-1.36)), y_91929, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t219618, NM(488), SITE(137937), t219619, uint32_t(5)); }); });
}
(void)({ const Value t219620 = B14_91927; ({ const Value t219621[] = {TX(13630), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t219620, NM(39), SITE(137938), t219621, uint32_t(5)); }); });
(void)({ const Value t219622 = B14_91927; ({ const Value t219623[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t219622, NM(488), SITE(137939), t219623, uint32_t(6)); }); });
(void)({ const Value t219624 = B14_91927; ({ const Value t219625[] = {TX(2384), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t219624, NM(39), SITE(137940), t219625, uint32_t(5)); }); });
(void)({ const Value t219626 = B14_91927; ({ const Value t219627[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H4_3771)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t219626, NM(49), SITE(137941), t219627, uint32_t(3)); }); });
(void)({ const Value t219628 = B14_91927; ({ const Value t219629[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H4_3771)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t219628, NM(49), SITE(137942), t219629, uint32_t(3)); }); });
{ double y_91930 = 0.3;
for (; ({ double t219631 = y_91930; (t219631 < G.H4_3771); }); (void)(y_91930 = (y_91930 + 0.34))) {
(void)({ const Value t219632 = B14_91927; ({ const Value t219633[] = {listed({listed({Value(4.4), Value(y_91930)}), listed({Value(4.9), Value(y_91930)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t219632, NM(49), SITE(137943), t219633, uint32_t(3)); }); });
} }
(void)({ const Value t219634 = B14_91927; ({ const Value t219635[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t219634, NM(488), SITE(137944), t219635, uint32_t(6)); }); });
{ double e_91931 = 0.0;
for (; (e_91931 < 4.0); (e_91931 = (e_91931 + 1.0))) {
(void)({ const Value t219637 = B14_91927; ({ const Value t219638[] = {Value((-5.0)), Value((3.3 - (e_91931 * 0.42))), Value((2.2 - (0.4 * double(i32(e_91931) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t219637, NM(488), SITE(137945), t219638, uint32_t(6)); }); });
} }
(void)({ const Value t219639[] = {B14_91927, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe2_3788, undefined, t219639, uint32_t(4)); });
(void)({ const Value t219640[] = {B14_91927, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3784, undefined, t219640, uint32_t(2)); });
return undefined;
}
// iceworks 120068
Value w15360(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92147 = c[0]; Value i_92148 = c[1]; Value T6_92149 = c[2]; 
Value P15_92150 = ({ const Value t220138[] = {K2_92147, i_92148, T6_92149}; call(G.begin2_3860, undefined, t220138, uint32_t(3)); }); Value mat5_92151 = ({ const Value t220139[] = {K2_92147, T6_92149}; call(G.matOf_3877, undefined, t220139, uint32_t(2)); }); const Value t220140 = K2_92147; needObject(t220140); Value L5_92152 = get(t220140, NM(207), SITE(138228)); Value c2_92153 = get(t220140, NM(186), SITE(138229)); Value time_92154 = get(t220140, NM(507), SITE(138230));
{ double e_92155 = 0.0;
for (; (e_92155 < 4.0); (e_92155 = (e_92155 + 1.0))) {
{
double x_92156 = ((-26.0) + (e_92155 * 9.0)); double R6_92157 = 3.8;
(void)({ const Value t220142 = P15_92150; ({ const Value t220143[] = {Value(x_92156), Value(5.2), Value(R6_92157), ({ const Value t220144[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92151, undefined, t220144, uint32_t(1)); }), Value(true)}; invoke(t220142, NM(349), SITE(138231), t220143, uint32_t(5)); }); });
(void)({ const Value t220145 = P15_92150; ({ const Value t220146[] = {listed({listed({listed({Value((x_92156 - 3.0)), Value(0.0)}), listed({Value((x_92156 - 2.0)), Value(2.4)})}), listed({listed({Value((x_92156 + 3.0)), Value(0.0)}), listed({Value((x_92156 + 2.0)), Value(2.4)})}), listed({listed({Value((x_92156 - R6_92157)), Value(5.2)}), listed({Value((x_92156 + R6_92157)), Value(5.2)})})}), null, Value(1.0)}; invoke(t220145, NM(210), SITE(138232), t220146, uint32_t(3)); }); });
}
} }
(void)({ const Value t220147 = P15_92150; ({ const Value t220148[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t220149[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_92151, undefined, t220149, uint32_t(1)); })}; invoke(t220147, NM(488), SITE(138233), t220148, uint32_t(5)); }); });
(void)({ const Value t220150 = P15_92150; ({ const Value t220151[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t220152 = K2_92147; ({ const Value t220153[] = {({ const Value t220154 = K2_92147; ({ const Value t220155[] = {({ const Value t220156 = mat5_92151; ({ const Value t220157[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t220156, NM(1757), SITE(138234), t220157, uint32_t(1)); }); }), G.WARM21_3646, Value((0.8 * num(get(L5_92152, NM(65), SITE(138235)))))}; invoke(t220154, NM(480), SITE(138236), t220155, uint32_t(3)); }); })}; invoke(t220152, NM(479), SITE(138237), t220153, uint32_t(1)); }); })}; invoke(t220150, NM(488), SITE(138238), t220151, uint32_t(5)); }); });
(void)({ const Value t220158 = P15_92150; ({ const Value t220159[] = {f3745(P15_92150, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t220158, NM(210), SITE(138239), t220159, uint32_t(3)); }); });
(void)({ const Value t220160 = P15_92150; ({ const Value t220161[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t220162[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_92151, undefined, t220162, uint32_t(1)); }), Value(1.8)}; invoke(t220160, NM(210), SITE(138240), t220161, uint32_t(3)); }); });
(void)({ const Value t220163 = P15_92150; ({ const Value t220164[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t220165[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_92151, undefined, t220165, uint32_t(1)); })}; invoke(t220163, NM(722), SITE(138241), t220164, uint32_t(2)); }); });
{ double e_92158 = 0.0;
for (; (e_92158 < 6.0); (e_92158 = (e_92158 + 1.0))) {
{
double u_92159 = Jmod(({ double t220167 = (num(time_92154) * 0.12); (t220167 + (e_92158 / 6.0)); }), 1.0);
(void)({ const Value t220168 = P15_92150; ({ const Value t220169[] = {({ const Value t220170[] = {Value((-40.0)), Value(12.0), Value(u_92159)}; call(G.mix3_265, undefined, t220170, uint32_t(3)); }), ({ const Value t220171[] = {Value(3.4), Value(8.8), Value(u_92159)}; call(G.mix3_265, undefined, t220171, uint32_t(3)); }), Value(0.5), ({ const Value t220172[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_92151, undefined, t220172, uint32_t(1)); }), Value(false)}; invoke(t220168, NM(349), SITE(138242), t220169, uint32_t(5)); }); });
}
} }
(void)({ const Value t220173[] = {K2_92147, P15_92150, Value(32.0), Value(25.6)}; call(G.blinker_3878, undefined, t220173, uint32_t(4)); });
if (less(get(L5_92152, NM(65), SITE(138243)), Value(0.02), 1)) {
for (Walk t220174(listed({Value((-10.0)), Value(20.0)})); t220174.next();) { Value x_92160 = t220174.now();
(void)({ const Value t220175[] = {K2_92147, ({ const Value t220176 = P15_92150; ({ const Value t220177[] = {x_92160}; invoke(t220176, NM(481), SITE(138244), t220177, uint32_t(1)); }); }), ({ const Value t220178 = P15_92150; ({ const Value t220179[] = {Value(6.0)}; invoke(t220178, NM(485), SITE(138245), t220179, uint32_t(1)); }); }), Value((18.0 * num(get(P15_92150, NM(302), SITE(138246))))), G.COOL2_3647, Value((0.3 * num(get(L5_92152, NM(65), SITE(138247)))))}; call(G.glow3_3197, undefined, t220175, uint32_t(6)); });
}
}
(void)({ const double t220180 = 1.0; set(c2_92153, NM(30), Value(t220180), SITE(138248)); t220180; });
return undefined;
}
// measures 120289
Value w15374(const Call& c) { (void)c;     Value B14_92266 = c[0]; 
return made(SHAPE(2190), {({ const Value t220561[] = {Value(900.0), Value(900.0), Value(190.0), TX(273), TX(2615), TX(28)}; call(B14_92266, undefined, t220561, uint32_t(6)); }), ({ const Value t220562[] = {Value(80.0), Value(16.0), Value(12.0), TX(1968), TX(149), TX(2615)}; call(B14_92266, undefined, t220562, uint32_t(6)); }), ({ const Value t220563[] = {Value(184.0), Value(60.0), Value(62.0), TX(1968), TX(273), TX(2615)}; call(B14_92266, undefined, t220563, uint32_t(6)); }), ({ const Value t220564[] = {Value(120.0), Value(10.0), Value(30.0), TX(13646), TX(128)}; call(B14_92266, undefined, t220564, uint32_t(5)); }), ({ const Value t220565[] = {Value(96.0), Value(20.0), Value(26.0), TX(2615), TX(128), TX(1812)}; call(B14_92266, undefined, t220565, uint32_t(6)); }), ({ const Value t220566[] = {Value(170.0), Value(50.0), Value(18.0), TX(128), TX(1968), TX(149)}; call(B14_92266, undefined, t220566, uint32_t(6)); }), ({ const Value t220567[] = {Value(200.0), Value(60.0), Value(90.0), TX(113)}; call(B14_92266, undefined, t220567, uint32_t(4)); }), ({ const Value t220568[] = {Value(8.0), Value(2.0), Value(2.0), TX(1371), TX(2615)}; call(B14_92266, undefined, t220568, uint32_t(5)); }), ({ const Value t220569[] = {Value(15.0), Value(1.0), Value(2.6), TX(1371), TX(149)}; call(B14_92266, undefined, t220569, uint32_t(5)); }), ({ const Value t220570[] = {Value(16.0), Value(2.0), Value(2.2), TX(149), TX(1371)}; call(B14_92266, undefined, t220570, uint32_t(5)); }), ({ const Value t220571[] = {Value(3.0), Value(1.4), Value(7.2), TX(128), TX(149)}; call(B14_92266, undefined, t220571, uint32_t(5)); }), ({ const Value t220572[] = {Value(5.0), Value(2.0), Value(1.6), TX(59), TX(1371)}; call(B14_92266, undefined, t220572, uint32_t(5)); }), ({ const Value t220573[] = {Value(1.0), Value(1.0), Value(1.95), TX(1371)}; call(B14_92266, undefined, t220573, uint32_t(4)); }), ({ const Value t220574[] = {Value(7.0), Value(2.0), Value(2.0), TX(1812), TX(149)}; call(B14_92266, undefined, t220574, uint32_t(5)); })});
}
// bare 122118
Value w15521(const Call& c) { Globals& G = *now_; (void)c;     Value d_93023 = c[0]; 
return Value(({ double t222486 = (1.0 - num(({ const Value t222484[] = {d_93023, Value(84.0), Value(108.0)}; call(G.ease_267, undefined, t222484, uint32_t(3)); }))); Jmax(t222486, num(({ const Value t222485[] = {d_93023, Value(340.0), Value(352.0)}; call(G.ease_267, undefined, t222485, uint32_t(3)); }))); }));
}
// sugi 122327
Value w15554(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93238 = c[0]; 
Value m3_93239 = listed({({ const Value t222893[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_3206, undefined, t222893, uint32_t(6)); })}); double n3_93240 = 9.0;
{ double i_93242 = 0.0;
for (; (i_93242 < n3_93240); (i_93242 = (i_93242 + 1.0))) {
{
double u_93243 = (i_93242 / (n3_93240 - 1.0)); double w_93244 = ((0.15 * Jpow((1.0 - u_93243), 0.72)) + 0.018);
for (Walk t222895(listed({Value((-1.0)), Value(1.0)})); t222895.next();) { Value d_93245 = t222895.now();
(void)({ const Value t222896 = m3_93239; ({ const Value t222897[] = {({ const Value t222898[] = {add(Value(({ double t222899 = (num(s2_93238) * 7.0); (t222899 + (i_93242 * 3.0)); })), d_93245), Value(({ double t222901 = (num(d_93245) * w_93244); (t222901 * (0.42 + (0.3 * num(({ const Value t222900[] = {s2_93238, Value(i_93242), add(d_93245, Value(2.0))}; call(G.hash_268, undefined, t222900, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_93243))), Value((w_93244 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_3209, undefined, t222898, uint32_t(7)); })}; invoke(t222896, NM(2), SITE(139817), t222897, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t222902 = m3_93239; ({ const Value t222903[] = {({ const Value t222904[] = {s2_93238, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_3209, undefined, t222904, uint32_t(7)); })}; invoke(t222902, NM(2), SITE(139818), t222903, uint32_t(1)); }); });
Value g_93241 = ({ const Value t222905[] = {m3_93239}; call(G.many3_3205, undefined, t222905, uint32_t(1)); });
(void)({ const Value t222906 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_93241, NM(52), t222906, SITE(139819)); t222906; });
(void)({ const double t222907 = 24.0; set(g_93241, NM(56), Value(t222907), SITE(139820)); t222907; });
(void)({ const Value t222908 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_93241, NM(57), t222908, SITE(139821)); t222908; });
return g_93241;
}
// function 122465
Value w15573(const Call& c) { (void)c;     const Value t223055 = listOf(c[0]); Value k_93361 = element(t223055, 0.0); const Value t223056 = listOf(element(t223055, 1.0)); Value a2_93362 = element(t223056, 0.0); Value b_93363 = element(t223056, 1.0); 
return listed({k_93361, Value(function(w15574, "", 3, {a2_93362, b_93363, k_93361}, 2))});
}
// roofOf 123141
Value w15613(const Call& c) { (void)c;     Value q2_93598 = c[0]; Value m3_93599 = c[1]; 
return add(({ Value t223479 = get(q2_93598, NM(174), SITE(140069)); add(t223479, Value((less(get(q2_93598, NM(628), SITE(140074)), Value(0.2), 0) ? (10.0 * num(m3_93599)) : (less(get(q2_93598, NM(628), SITE(140073)), Value(0.42), 0) ? (0.3 * num(get(q2_93598, NM(552), SITE(140070)))) : (less(get(q2_93598, NM(628), SITE(140072)), Value(0.56), 0) ? (0.3 * num(get(q2_93598, NM(1008), SITE(140071)))) : 0.0))))); }), Value(1.0));
}
// drivingrange 125367
Value w15685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93991 = c[0]; Value i_93992 = c[1]; Value T6_93993 = c[2]; 
Value P15_93994 = ({ const Value t224263[] = {K2_93991, T6_93993}; call(G.at10_4034, undefined, t224263, uint32_t(2)); }); Value q2_93995 = get(T6_93993, NM(484), SITE(140463)); Value l_93996 = Value(array()); Value net5_93997 = Value(array());
{ double e_93998 = (-5.0);
for (; (e_93998 <= 5.0); (e_93998 = (e_93998 + 1.0))) {
(void)({ const Value t224265 = l_93996; ({ const Value t224266[] = {listed({listed({Value((e_93998 * 13.0)), Value(0.0)}), listed({Value((e_93998 * 13.0)), Value((28.0 - (({ double t224267 = (0.3 * e_93998); (t224267 * e_93998); }) * 0.4)))})})}; invoke(t224265, NM(2), SITE(140464), t224266, uint32_t(1)); }); });
} }
{ double y_93999 = 4.0;
for (; (y_93999 < 28.0); (void)(y_93999 = (y_93999 + 4.0))) {
(void)({ const Value t224269 = net5_93997; ({ const Value t224270[] = {listed({listed({Value((-65.0)), Value(y_93999)}), listed({Value(65.0), Value(y_93999)})})}; invoke(t224269, NM(2), SITE(140465), t224270, uint32_t(1)); }); });
} }
{ double e_94000 = (-20.0);
for (; (e_94000 <= 20.0); (e_94000 = (e_94000 + 1.0))) {
(void)({ const Value t224272 = net5_93997; ({ const Value t224273[] = {listed({listed({Value((e_94000 * 3.25)), Value(0.0)}), listed({Value((e_94000 * 3.25)), Value(27.4)})})}; invoke(t224272, NM(2), SITE(140466), t224273, uint32_t(1)); }); });
} }
(void)({ const Value t224274 = P15_93994; ({ const Value t224275[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t224276 = K2_93991; ({ const Value t224277[] = {({ const Value t224278 = K2_93991; ({ const Value t224279[] = {get(i_93992, NM(522), SITE(140467)), ({ const Value t224280 = get(K2_93991, NM(207), SITE(140468)); ({ const Value t224281[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t224280, NM(193), SITE(140469), t224281, uint32_t(1)); }); })}; invoke(t224278, NM(372), SITE(140470), t224279, uint32_t(2)); }); }), Value(0.28)}; invoke(t224276, NM(479), SITE(140471), t224277, uint32_t(2)); }); }), Value(false)}; invoke(t224274, NM(488), SITE(140472), t224275, uint32_t(6)); }); });
(void)({ const Value t224282 = P15_93994; ({ const Value t224283[] = {net5_93997, ({ const Value t224284 = K2_93991; ({ const Value t224285[] = {({ const Value t224286 = K2_93991; ({ const Value t224287[] = {get(i_93992, NM(522), SITE(140473)), ({ const Value t224288 = get(K2_93991, NM(207), SITE(140474)); ({ const Value t224289[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t224288, NM(193), SITE(140475), t224289, uint32_t(1)); }); })}; invoke(t224286, NM(372), SITE(140476), t224287, uint32_t(2)); }); }), Value(0.35)}; invoke(t224284, NM(479), SITE(140477), t224285, uint32_t(2)); }); }), Value(0.6)}; invoke(t224282, NM(210), SITE(140478), t224283, uint32_t(3)); }); });
(void)({ const Value t224290 = P15_93994; ({ const Value t224291[] = {l_93996, ({ const Value t224292[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_93995, undefined, t224292, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P15_93994, NM(302), SITE(140479))))))}; invoke(t224290, NM(210), SITE(140480), t224291, uint32_t(3)); }); });
(void)({ const Value t224293 = P15_93994; ({ const Value t224294[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t224295[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_93995, undefined, t224295, uint32_t(1)); })}; invoke(t224293, NM(488), SITE(140481), t224294, uint32_t(5)); }); });
(void)({ const Value t224296 = P15_93994; ({ const Value t224297[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t224298[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_93995, undefined, t224298, uint32_t(1)); }), Value(false)}; invoke(t224296, NM(488), SITE(140482), t224297, uint32_t(6)); }); });
(void)({ const Value t224299 = P15_93994; ({ const Value t224300[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t224301[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_93995, undefined, t224301, uint32_t(1)); }), Value(false)}; invoke(t224299, NM(488), SITE(140483), t224300, uint32_t(6)); }); });
(void)({ const Value t224302 = P15_93994; ({ const Value t224303[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t224304[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_93995, undefined, t224304, uint32_t(1)); }), Value(false)}; invoke(t224302, NM(488), SITE(140484), t224303, uint32_t(6)); }); });
(void)({ const Value t224305 = P15_93994; ({ const Value t224306[] = {TX(13693), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t224307[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_93995, undefined, t224307, uint32_t(1)); })}; invoke(t224305, NM(39), SITE(140485), t224306, uint32_t(5)); }); });
if (((less(({ const Value t224308[] = {K2_93991}; call(G.eve3_3926, undefined, t224308, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t224309[] = {K2_93991}; call(G.hourOf_3915, undefined, t224309, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t224310[] = {K2_93991}; call(G.hourOf_3915, undefined, t224310, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t224311(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t224311.next();) { Value a2_94001 = t224311.now();
(void)({ const Value t224312 = T6_93993; ({ const Value t224313[] = {({ const Value t224314 = P15_93994; ({ const Value t224315[] = {a2_94001}; invoke(t224314, NM(481), SITE(140486), t224315, uint32_t(1)); }); }), ({ const Value t224316 = P15_93994; ({ const Value t224317[] = {Value(9.0)}; invoke(t224316, NM(485), SITE(140487), t224317, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t224312, NM(66), SITE(140488), t224313, uint32_t(4)); }); });
}
}
return undefined;
}
// redbridge 125961
Value w15742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94425 = c[0]; Value i_94426 = c[1]; Value T6_94427 = c[2]; 
Value P15_94428 = ({ const Value t225654[] = {K2_94425, T6_94427}; call(G.at10_4034, undefined, t225654, uint32_t(2)); }); Value f3_94429 = ({ const Value t225655[] = {K2_94425}; call(G.near6_3193, undefined, t225655, uint32_t(1)); }); Value q2_94430 = ({ const Value t225656[] = {G.VERM_3911}; call(f3_94429, undefined, t225656, uint32_t(1)); }); Value s2_94431 = get(i_94426, NM(516), SITE(141171));
(void)({ const Value t225657 = P15_94428; ({ const Value t225658[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t225659 = K2_94425; ({ const Value t225660[] = {({ const Value t225661 = K2_94425; ({ const Value t225662[] = {get(get(K2_94425, NM(207), SITE(141172)), NM(506), SITE(141173)), ({ const Value t225663 = get(K2_94425, NM(207), SITE(141174)); ({ const Value t225664[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t225663, NM(193), SITE(141175), t225664, uint32_t(1)); }); }), Value(0.45)}; invoke(t225661, NM(480), SITE(141176), t225662, uint32_t(3)); }); })}; invoke(t225659, NM(479), SITE(141177), t225660, uint32_t(1)); }); }), Value(false)}; invoke(t225657, NM(487), SITE(141178), t225658, uint32_t(3)); }); });
for (Walk t225665(listed({Value((-1.0)), Value(1.0)})); t225665.next();) { Value d_94436 = t225665.now();
{
(void)({ const Value t225666 = P15_94428; ({ const Value t225667[] = {listed({listed({Value((num(d_94436) * 11.0)), Value((-0.6))}), listed({Value((num(d_94436) * 11.6)), Value(1.6)}), listed({Value((num(d_94436) * 17.0)), Value(2.0)}), listed({Value((num(d_94436) * 18.0)), Value((-0.6))})}), ({ const Value t225668[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_94429, undefined, t225668, uint32_t(1)); })}; invoke(t225666, NM(487), SITE(141179), t225667, uint32_t(2)); }); });
(void)({ const Value t225669[] = {K2_94425, P15_94428, Value((num(d_94436) * 15.0)), Value(6.4), TX(2478), ({ const Value t225670[] = {add(s2_94431, d_94436), Value(6.0)}; call(G.mod2_3980, undefined, t225670, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3967, undefined, t225669, uint32_t(8)); });
}
}
(void)({ const Value t225671[] = {K2_94425, P15_94428, Value((-14.6)), Value(14.6), Value((-1.9)), s2_94431, Value(13.0)}; call(G.rim3_4057, undefined, t225671, uint32_t(7)); });
Value l_94433 = Value(array()); Value top3_94434 = Value(array());
{ double e_94437 = (-6.0);
for (; (e_94437 <= 6.0); (e_94437 = (e_94437 + 1.0))) {
{
double x_94438 = (e_94437 * 2.1);
(void)({ const Value t225673 = l_94433; ({ const Value t225674[] = {listed({listed({Value(x_94438), Value((f15743(Value(x_94438)) - 0.4))}), listed({Value(x_94438), Value((f15743(Value(x_94438)) + 1.3))})})}; invoke(t225673, NM(2), SITE(141180), t225674, uint32_t(1)); }); });
(void)({ const Value t225675 = top3_94434; ({ const Value t225676[] = {listed({Value(x_94438), Value((f15743(Value(x_94438)) + 1.1))})}; invoke(t225675, NM(2), SITE(141181), t225676, uint32_t(1)); }); });
}
} }
(void)({ const Value t225677 = P15_94428; ({ const Value t225678[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_94430, Value(Jmax(2.0, (0.4 * num(get(P15_94428, NM(302), SITE(141182))))))}; invoke(t225677, NM(210), SITE(141183), t225678, uint32_t(3)); }); });
(void)({ const Value t225679 = P15_94428; ({ const Value t225680[] = {listed({({ const Value t225681 = global(NM(122), SITE(141184)); ({ const Value t225682[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15744, "", 2, {}, 2))}; invoke(t225681, NM(123), SITE(141185), t225682, uint32_t(2)); }); })}), ({ const Value t225683[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94429, undefined, t225683, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P15_94428, NM(302), SITE(141186))))))}; invoke(t225679, NM(210), SITE(141187), t225680, uint32_t(3)); }); });
(void)({ const Value t225684 = P15_94428; ({ const Value t225685[] = {({ Arr* t225686 = array(2); spread(t225686, l_94433); t225686->push(top3_94434); Value{t225686}; }), q2_94430, Value(Jmax(1.3, (0.17 * num(get(P15_94428, NM(302), SITE(141188))))))}; invoke(t225684, NM(210), SITE(141189), t225685, uint32_t(3)); }); });
for (Walk t225687(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t225687.next();) { Value x_94441 = t225687.now();
(void)({ const Value t225688 = P15_94428; ({ const Value t225689[] = {x_94441, Value((f15743(x_94441) + 1.45)), Value(0.2), ({ const Value t225690[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_94429, undefined, t225690, uint32_t(1)); }), Value(false)}; invoke(t225688, NM(349), SITE(141190), t225689, uint32_t(5)); }); });
}
{ double e_94442 = 0.0;
for (; (e_94442 < 2.0); (e_94442 = (e_94442 + 1.0))) {
{
const Value t225693 = listOf(({ const Value t225692[] = {get(K2_94425, NM(507), SITE(141191)), Value(0.7), Value(24.0), Value(((12.0 * e_94442) + 5.0)), Value(3.0)}; call(G.way_3977, undefined, t225692, uint32_t(5)); })); Value u_94443 = element(t225693, 0.0); Value a2_94444 = element(t225693, 1.0); Value x_94445 = (truthy(e_94442) ? Value((-num(u_94443))) : u_94443); Value g_94446 = get(get(K2_94425, NM(186), SITE(141192)), NM(30), SITE(141193));
(void)({ Value t225695 = get(K2_94425, NM(186), SITE(141194)); ({ const double t225694 = (num(g_94446) * num(a2_94444)); set(t225695, NM(30), Value(t225694), SITE(141195)); t225694; }); });
(void)({ const Value t225696 = get(K2_94425, NM(186), SITE(141196)); invoke(t225696, NM(35), SITE(141197), nullptr, uint32_t(0)); });
(void)({ const Value t225697 = get(K2_94425, NM(186), SITE(141198)); ({ const Value t225698[] = {Value(0.0), Value(({ double t225699 = (-f15743(x_94445)); (t225699 * num(get(P15_94428, NM(302), SITE(141199)))); }))}; invoke(t225697, NM(187), SITE(141200), t225698, uint32_t(2)); }); });
(void)({ const Value t225700 = K2_94425; ({ const Value t225701[] = {add(get(i_94426, NM(103), SITE(141201)), x_94445), get(i_94426, NM(522), SITE(141202)), ({ Obj* t225702 = object(5); copyInto(t225702, ({ const Value t225703 = K2_94425; ({ const Value t225704[] = {add(s2_94431, Value(e_94442))}; invoke(t225703, NM(578), SITE(141203), t225704, uint32_t(1)); }); })); t225702->put(NM(588), TX(13721)); t225702->put(NM(258), TX(13721)); t225702->put(NM(370), Value((truthy(e_94442) ? (-1.0) : 1.0))); t225702->put(NM(784), Value(((num(u_94443) / 0.72) * M_PI))); Value{t225702}; })}; invoke(t225700, NM(579), SITE(141204), t225701, uint32_t(3)); }); });
(void)({ const Value t225705 = get(K2_94425, NM(186), SITE(141205)); invoke(t225705, NM(40), SITE(141206), nullptr, uint32_t(0)); });
(void)({ const Value t225706 = g_94446; set(get(K2_94425, NM(186), SITE(141207)), NM(30), t225706, SITE(141208)); t225706; });
}
} }
if (less(({ const Value t225707[] = {K2_94425}; call(G.eve3_3926, undefined, t225707, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t225708(listed({Value((-9.0)), Value(9.0)})); t225708.next();) { Value x_94447 = t225708.now();
{
(void)({ const Value t225709[] = {K2_94425, P15_94428, x_94447, Value((f15743(x_94447) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_3939, undefined, t225709, uint32_t(7)); });
}
}
}
(void)({ const Value t225710[] = {K2_94425, P15_94428, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_94431}; call(G.steam_3975, undefined, t225710, uint32_t(8)); });
return undefined;
}
// routesign 126612
Value w15805(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94796 = c[0]; Value q2_94797 = c[1]; Value T6_94798 = c[2]; 
Value P15_94799 = ({ const Value t226564[] = {K2_94796, T6_94798}; call(G.at11_4073, undefined, t226564, uint32_t(2)); }); Value f3_94800 = ({ const Value t226565[] = {K2_94796}; call(G.near6_3193, undefined, t226565, uint32_t(1)); }); const Value t226568 = listOf(({ Value t226567 = G.ROUTES_4087; element(t226567, ({ const Value t226566[] = {get(q2_94797, NM(532), SITE(141656)), Value(8.0)}; call(G.mod2_3980, undefined, t226566, uint32_t(2)); })); })); Value near1_94801 = element(t226568, 0.0); Value far1_94802 = element(t226568, 1.0); Value gap3_94803 = element(t226568, 2.0); Value no_94804 = element(t226568, 3.0); Value n3_94805 = ({ Value t226570; t226570 = ({ const Value t226574 = ({ Value t226573 = get(get(get(K2_94796, NM(515), SITE(141657)), NM(104), SITE(141658)), NM(649), SITE(141659)); element(t226573, get(({ const Value t226571 = get(K2_94796, NM(515), SITE(141660)); ({ const Value t226572[] = {get(q2_94797, NM(103), SITE(141661))}; invoke(t226571, NM(81), SITE(141662), t226572, uint32_t(1)); }); }), NM(623), SITE(141663))); }); if (t226574.none()) goto L226569; get(t226574, NM(366), SITE(141664)); }); L226569: t226570; });
double w_94806 = 3.4; Value col_94807 = (truthy(n3_94805) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W9_94808 = ({ const Value t226575[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94800, undefined, t226575, uint32_t(1)); });
(void)({ const Value t226576 = P15_94799; ({ const Value t226577[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t226578[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94800, undefined, t226578, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P15_94799, NM(302), SITE(141665))))))}; invoke(t226576, NM(210), SITE(141666), t226577, uint32_t(3)); }); });
(void)({ const Value t226579[] = {K2_94796, P15_94799, Value(((-w_94806) / 2.0)), Value(2.3), Value(w_94806), Value(1.7), col_94807}; call(G.blue_4084, undefined, t226579, uint32_t(7)); });
{ double e_94809 = 0.0;
for (; (e_94809 < 2.0); (e_94809 = (e_94809 + 1.0))) {
{
const Value t226582 = listOf(({ Value t226581 = G.PLACES4_4086; element(t226581, (truthy(e_94809) ? far1_94802 : near1_94801)); })); Value jp_94810 = element(t226582, 0.0); Value en_94811 = element(t226582, 1.0); double y_94812 = (3.32 - (e_94809 * 0.74)); double km_94813 = ({ double t226584 = (3.0 + double(i32((num(({ const Value t226583[] = {get(q2_94797, NM(532), SITE(141667)), Value(8.0)}; call(G.hash_268, undefined, t226583, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t226584 + (e_94809 * num(gap3_94803))); });
(void)({ const Value t226585 = P15_94799; ({ const Value t226586[] = {jp_94810, Value((-1.5)), Value(y_94812), Value(0.42), W9_94808, TX(13)}; invoke(t226585, NM(39), SITE(141668), t226586, uint32_t(6)); }); });
(void)({ const Value t226587 = P15_94799; ({ const Value t226588[] = {en_94811, Value((-0.42)), Value((y_94812 + 0.04)), Value(0.22), W9_94808, TX(13)}; invoke(t226587, NM(39), SITE(141669), t226588, uint32_t(6)); }); });
(void)({ const Value t226589 = P15_94799; ({ const Value t226590[] = {add(Value(km_94813), TX(2)), Value(1.52), Value(y_94812), Value(0.36), W9_94808, TX(9)}; invoke(t226589, NM(39), SITE(141670), t226590, uint32_t(6)); }); });
}
} }
(void)({ const Value t226591 = P15_94799; ({ const Value t226592[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t226593[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94800, undefined, t226593, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P15_94799, NM(302), SITE(141671))))))}; invoke(t226591, NM(210), SITE(141672), t226592, uint32_t(3)); }); });
(void)({ const Value t226594 = P15_94799; ({ const Value t226595[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t226596[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_94800, undefined, t226596, uint32_t(1)); })}; invoke(t226594, NM(487), SITE(141673), t226595, uint32_t(2)); }); });
(void)({ const Value t226597 = P15_94799; ({ const Value t226598[] = {Value(toStr(no_94804)), Value(0.0), Value(1.78), Value(0.27), W9_94808}; invoke(t226597, NM(39), SITE(141674), t226598, uint32_t(5)); }); });
return undefined;
}
// square 128894
Value w16002(const Call& c) { Globals& G = *now_; (void)c;     Value p_95855 = c[0]; Value o_95856 = c[1]; 
if ((!truthy(get(p_95855, NM(1856), SITE(143197))) || (std::fabs(num(o_95856)) <= G.PLAIN4_4160))) {
return p_95855;
}
Value a2_95857 = ({ const Value t229283 = get(p_95855, NM(1856), SITE(143198)); ({ const Value t229284[] = {get(p_95855, NM(1857), SITE(143199)), Value(std::fabs(num(o_95856)))}; invoke(t229283, NM(169), SITE(143200), t229284, uint32_t(2)); }); }); Value t_95858 = ({ const Value t229285 = get(p_95855, NM(1856), SITE(143201)); ({ const Value t229286[] = {get(p_95855, NM(1857), SITE(143202)), Value(std::fabs(num(o_95856))), a2_95857}; invoke(t229285, NM(1184), SITE(143203), t229286, uint32_t(3)); }); }); double c2_95859 = std::cos(num(a2_95857)); double n3_95860 = std::sin(num(a2_95857));
return ({ Obj* t229287 = object(6); copyInto(t229287, p_95855); t229287->put(NM(7), ({ Value t229288 = get(p_95855, NM(7), SITE(143204)); add(t229288, Value((n3_95860 * num(t_95858)))); })); t229287->put(NM(522), Value(({ Value t229289 = get(p_95855, NM(522), SITE(143205)); (num(t229289) - (c2_95859 * num(t_95858))); }))); t229287->put(NM(186), Value(c2_95859)); t229287->put(NM(126), Value(n3_95860)); t229287->put(NM(1856), ({ 0.0; undefined; })); Value{t229287}; });
}
// kiosk 131414
Value w16177(const Call& c) { Globals& G = *now_; (void)c;     Value l_96724 = c[0]; 
for (Walk t230553(listed({listed({Value(28.6), Value(1.0)}), listed({Value(28.6), Value(4.0)}), listed({Value(31.9), Value(4.0)})})); t230553.next();) { const Value t230554 = listOf(t230553.now()); Value o_96725 = element(t230554, 0.0); Value y_96726 = element(t230554, 1.0);
(void)({ const Value t230555[] = {l_96724, Value((-14.1)), o_96725, y_96726, Value(1.0), Value(1.7), listed({Value(74.0), Value(104.0), Value(84.0)})}; call(G.endWindow_4309, undefined, t230555, uint32_t(7)); });
}
return undefined;
}
// p 132019
Value f16238(double q2_97117) { 
return listed({Value((1.5 * std::cos((((q2_97117 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_97117 * M_PI) / 5.0) - 0.5)))))});
}
// dim8 132085
Value w16239(const Call& c) { (void)c;     Value c2_97127 = c[0]; Value k_97128 = c[1]; 
return listed({Value((num(element(c2_97127, 0.0)) * num(k_97128))), Value((num(element(c2_97127, 1.0)) * num(k_97128))), Value((num(element(c2_97127, 2.0)) * num(k_97128)))});
}
// pole 132962
Value w16267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97217 = c[0]; Value d_97218 = c[1]; Value y02_97219 = c[2]; Value y12_97220 = c[3]; Value w_97221 = c[4]; Value c2_97222 = c[5]; 
(void)({ const Value t231173 = self; ({ const Value t231174[] = {Value((num(X_97217) - (num(w_97221) / 2.0))), add(X_97217, Value((num(w_97221) / 2.0))), y02_97219, y12_97220, d_97218, c2_97222}; invoke(t231173, NM(568), SITE(144462), t231174, uint32_t(6)); }); });
(void)({ const Value t231175 = self; ({ const Value t231176[] = {X_97217, Value((num(d_97218) - (num(w_97221) / 2.0))), add(d_97218, Value((num(w_97221) / 2.0))), y02_97219, y12_97220, ({ const Value t231177[] = {c2_97222, Value(0.8)}; call(G.dim10_4389, undefined, t231177, uint32_t(2)); })}; invoke(t231175, NM(271), SITE(144463), t231176, uint32_t(6)); }); });
return undefined;
}
// gable 132970
Value w16269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97232 = c[0]; Value X1_97233 = c[1]; Value d0_97234 = c[2]; Value d1_97235 = c[3]; Value y02_97236 = c[4]; Value y12_97237 = c[5]; Value up6_97238 = c[6]; Value c2_97239 = c[7]; Value roof6_97240 = c[8]; Value t231180 = c[9]; if (t231180.undef()) t231180 = Value(0.4); Value over25_97241 = t231180; 
double m3_97242 = (num(add(d0_97234, d1_97235)) / 2.0);
(void)({ const Value t231181 = self; ({ const Value t231182[] = {X0_97232, X1_97233, d0_97234, d1_97235, y02_97236, y12_97237, c2_97239}; invoke(t231181, NM(488), SITE(144465), t231182, uint32_t(7)); }); });
for (Walk t231183(listed({X0_97232, X1_97233})); t231183.next();) { Value X_97243 = t231183.now();
(void)({ const Value t231184 = self; ({ const Value t231185[] = {listed({listed({X_97243, y12_97237, d0_97234}), listed({X_97243, y12_97237, d1_97235}), listed({X_97243, add(y12_97237, up6_97238), Value(m3_97242)}), listed({X_97243, add(y12_97237, up6_97238), Value(m3_97242)})}), ({ const Value t231186[] = {c2_97239, Value(0.74)}; call(G.dim10_4389, undefined, t231186, uint32_t(2)); })}; invoke(t231184, NM(169), SITE(144466), t231185, uint32_t(2)); }); });
}
(void)({ const Value t231187 = self; ({ const Value t231188[] = {Value((num(X0_97232) - num(over25_97241))), add(X1_97233, over25_97241), Value((num(d0_97234) - num(over25_97241))), Value(m3_97242), Value((num(y12_97237) - ({ double t231189 = (num(over25_97241) * num(up6_97238)); (t231189 / (m3_97242 - num(d0_97234))); }))), add(y12_97237, up6_97238), roof6_97240}; invoke(t231187, NM(675), SITE(144467), t231188, uint32_t(7)); }); });
(void)({ const Value t231190 = self; ({ const Value t231191[] = {Value((num(X0_97232) - num(over25_97241))), add(X1_97233, over25_97241), add(d1_97235, over25_97241), Value(m3_97242), Value((num(y12_97237) - ({ double t231192 = (num(over25_97241) * num(up6_97238)); (t231192 / (m3_97242 - num(d0_97234))); }))), add(y12_97237, up6_97238), ({ const Value t231193[] = {roof6_97240, Value(0.8)}; call(G.dim10_4389, undefined, t231193, uint32_t(2)); })}; invoke(t231190, NM(675), SITE(144468), t231191, uint32_t(7)); }); });
return undefined;
}
// write 133197
Value w16293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97402 = c[0]; Value X_97403 = c[1]; Value y_97404 = c[2]; Value d_97405 = c[3]; Value h4_97406 = c[4]; Value c2_97407 = c[5]; Value t231562 = c[6]; if (t231562.undef()) t231562 = Value(object()); const Value t231563 = t231562; needObject(t231563); Value t231564 = get(t231563, NM(661), SITE(144670)); if (t231564.undef()) t231564 = Value(0.0); Value across4_97408 = t231564; Value t231565 = get(t231563, NM(1214), SITE(144671)); if (t231565.undef()) t231565 = Value(0.13); Value thick_97409 = t231565; Value t231566 = get(t231563, NM(152), SITE(144672)); if (t231566.undef()) t231566 = Value(3.0); Value k_97410 = t231566; 
Value S44_97411 = get(self, NM(103), SITE(144673)); double e_97412 = (num(h4_97406) / 6.0); Value W9_97413 = ({ const Value t231567[] = {t_97402, h4_97406}; call(G.lettersWide_4397, undefined, t231567, uint32_t(2)); }); double w_97414 = ((num(h4_97406) * num(thick_97409)) / 2.0);
double u0_97415 = ((-num(W9_97413)) / 2.0);

for (Walk t231568(t_97402); t231568.next();) { Value q2_97419 = t231568.now();
{
Value n3_97420 = ({ const Value t231569 = element(G.NARROW_4396, q2_97419); !t231569.none() ? t231569 : Value(4.0); }); double off3_97421 = ((4.0 - num(n3_97420)) / 2.0);
for (Walk t231570(({ const Value t231571 = element(G.STROKES2_4395, q2_97419); truthy(t231571) ? t231571 : Value(array()); })); t231570.next();) { Value l_97422 = t231570.now();
{ double i_97423 = 1.0;
for (; ({ double t231573 = i_97423; less(Value(t231573), lengthOf(l_97422, SITE(144674)), 0); }); (i_97423 = (i_97423 + 1.0))) {
{
const Value t231574 = listOf(element(l_97422, (i_97423 - 1.0))); Value x02_97424 = element(t231574, 0.0); Value y02_97425 = element(t231574, 1.0); const Value t231575 = listOf(element(l_97422, i_97423)); Value x12_97426 = element(t231575, 0.0); Value y12_97427 = element(t231575, 1.0); double L5_97428 = ({ double t231576 = (num(x12_97426) - num(x02_97424)); Jhypot(t231576, (num(y12_97427) - num(y02_97425))); }); double tx_97429 = (((num(x12_97426) - num(x02_97424)) / L5_97428) * w_97414); double ty_97430 = (((num(y12_97427) - num(y02_97425)) / L5_97428) * w_97414); Value a2_97431 = listed({Value(({ double t231577 = u0_97415; (t231577 + ((num(x02_97424) - off3_97421) * e_97412)); })), Value((num(y02_97425) * e_97412))}); Value b_97432 = listed({Value(({ double t231578 = u0_97415; (t231578 + ((num(x12_97426) - off3_97421) * e_97412)); })), Value((num(y12_97427) * e_97412))});
(void)({ const Value t231579 = self; ({ const Value t231580[] = {listed({({ double t231581 = ((num(element(a2_97431, 0.0)) - tx_97429) - ty_97430); f16294(Value(t231581), Value(((num(element(a2_97431, 1.0)) - ty_97430) + tx_97429)), across4_97408, X_97403, y_97404, d_97405, S44_97411); }), ({ double t231582 = (num(add(element(b_97432, 0.0), Value(tx_97429))) - ty_97430); f16294(Value(t231582), add(add(element(b_97432, 1.0), Value(ty_97430)), Value(tx_97429)), across4_97408, X_97403, y_97404, d_97405, S44_97411); }), ({ Value t231583 = add(add(element(b_97432, 0.0), Value(tx_97429)), Value(ty_97430)); f16294(t231583, Value((num(add(element(b_97432, 1.0), Value(ty_97430))) - tx_97429)), across4_97408, X_97403, y_97404, d_97405, S44_97411); }), ({ double t231584 = ((num(element(a2_97431, 0.0)) - tx_97429) + ty_97430); f16294(Value(t231584), Value(((num(element(a2_97431, 1.0)) - ty_97430) - tx_97429)), across4_97408, X_97403, y_97404, d_97405, S44_97411); })}), c2_97407, k_97410}; invoke(t231579, NM(169), SITE(144675), t231580, uint32_t(3)); }); });
}
} }
}
(void)(u0_97415 = ({ double t231585 = u0_97415; (t231585 + (num(add(n3_97420, Value(1.4))) * e_97412)); }));
}
}
return undefined;
}
// each 133211
Value w16295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97433 = c[0]; Value fn_97434 = c[1]; 
{ Box* i_97435 = box(Value(std::ceil((((num(get(self, NM(481), SITE(144676))) - 4.0) / num(e_97433)) - 0.000001))));
for (bool t231586 = false;; t231586 = true) { if (t231586) { i_97435 = box(i_97435->v); (i_97435->v = Value((num(i_97435->v) + 1.0)));
 } if (!({ double t231587 = (num(i_97435->v) * num(e_97433)); less(Value(t231587), add(get(self, NM(481), SITE(144677)), Value(29.999)), 0); })) break;
(void)({ const Value t231588[] = {Value((num(i_97435->v) * num(e_97433))), i_97435->v, Value(function(w16296, "", 0, {Value(reinterpret_cast<uint64_t>(i_97435), 0), self}, 2))}; call(fn_97434, undefined, t231588, uint32_t(3)); });
} }
return undefined;
}
// function 133220
Value w16299(const Call& c) { (void)c;     Value q2_97448 = c[0]; 
return element(q2_97448, 2.0);
}
// drum 133250
Value w16302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97468 = c[0]; Value d_97469 = c[1]; Value y02_97470 = c[2]; Value y12_97471 = c[3]; Value r4_97472 = c[4]; Value c2_97473 = c[5]; Value top3_97474 = c[6]; 
if (!truthy(get(self, NM(1850), SITE(144709)))) {
{
(void)({ const Value t231640 = self; ({ const Value t231641[] = {Value((num(X_97468) - num(r4_97472))), add(X_97468, r4_97472), y02_97470, y12_97471, Value((num(d_97469) - num(r4_97472))), ({ const Value t231642[] = {c2_97473, Value(0.92)}; call(G.dim10_4389, undefined, t231642, uint32_t(2)); })}; invoke(t231640, NM(568), SITE(144710), t231641, uint32_t(6)); }); });
(void)({ const Value t231643 = self; ({ const Value t231644[] = {add(X_97468, Value((num(r4_97472) * 0.5))), add(X_97468, r4_97472), y02_97470, y12_97471, Value(((num(d_97469) - num(r4_97472)) - 0.005)), ({ const Value t231645[] = {c2_97473, Value(0.76)}; call(G.dim10_4389, undefined, t231645, uint32_t(2)); })}; invoke(t231643, NM(568), SITE(144711), t231644, uint32_t(6)); }); });
return undefined;
}
}
double n3_97475 = 8.0;
{ double i_97479 = 0.0;
for (; (i_97479 < n3_97475); (i_97479 = (i_97479 + 1.0))) {
(void)({ const Value t231647 = self; ({ const Value t231648[] = {listed({f16303(Value(i_97479), y02_97470, X_97468, r4_97472, d_97469), f16303(Value((i_97479 + 1.0)), y02_97470, X_97468, r4_97472, d_97469), f16303(Value((i_97479 + 1.0)), y12_97471, X_97468, r4_97472, d_97469), f16303(Value(i_97479), y12_97471, X_97468, r4_97472, d_97469)}), ({ const Value t231649[] = {c2_97473, Value((0.84 + (0.14 * std::cos((((i_97479 * M_PI) / 4.0) + 3.9)))))}; call(G.dim10_4389, undefined, t231649, uint32_t(2)); })}; invoke(t231647, NM(169), SITE(144712), t231648, uint32_t(2)); }); });
} }
if (truthy(top3_97474)) {
for (Walk t231650(listed({Value(0.0), Value(2.0), Value(4.0)})); t231650.next();) { Value i_97480 = t231650.now();
(void)({ const Value t231651 = self; ({ const Value t231652[] = {listed({f16303(i_97480, y12_97471, X_97468, r4_97472, d_97469), f16303(add(i_97480, Value(1.0)), y12_97471, X_97468, r4_97472, d_97469), f16303(add(i_97480, Value(2.0)), y12_97471, X_97468, r4_97472, d_97469), (equal(i_97480, Value(4.0)) ? f16303(Value(7.0), y12_97471, X_97468, r4_97472, d_97469) : f16303(add(i_97480, Value(3.0)), y12_97471, X_97468, r4_97472, d_97469))}), ({ const Value t231653[] = {c2_97473, Value(1.06)}; call(G.dim10_4389, undefined, t231653, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231651, NM(169), SITE(144713), t231652, uint32_t(4)); }); });
}
}
return undefined;
}
// ladder 133489
Value w16319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97643 = c[0]; Value d_97644 = c[1]; Value h4_97645 = c[2]; Value t232035 = c[3]; if (t232035.undef()) t232035 = add(d_97644, Value(0.7)); Value D11_97646 = t232035; 
for (Walk t232036(listed({Value(0.0), Value(0.42)})); t232036.next();) { Value e_97647 = t232036.now();
(void)({ const Value t232037 = self; ({ const Value t232038[] = {add(X_97643, e_97647), Value(0.0), d_97644, add(add(X_97643, e_97647), Value(0.12)), h4_97645, D11_97646, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t232037, NM(146), SITE(144868), t232038, uint32_t(8)); }); });
}
{ double i_97648 = 1.0;
for (; ({ double t232040 = i_97648; (t232040 < (num(h4_97645) / 0.32)); }); (i_97648 = (i_97648 + 1.0))) {
{
double u_97649 = ((i_97648 * 0.32) / num(h4_97645));
(void)({ const Value t232041 = self; ({ const Value t232042[] = {add(X_97643, Value((u_97649 * 0.12))), Value((i_97648 * 0.32)), Value((num(add(d_97644, Value(((num(D11_97646) - num(d_97644)) * u_97649)))) - 0.02)), add(add(X_97643, Value(0.42)), Value((u_97649 * 0.12))), Value((i_97648 * 0.32)), Value((num(add(d_97644, Value(((num(D11_97646) - num(d_97644)) * u_97649)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t232041, NM(146), SITE(144869), t232042, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 134397
Value w16402(const Call& c) { (void)c;   const Value K2_98091 = c.fn->held_()[0]; const Value SHEET4_98099 = c.fn->held_()[1];  Value a2_98149 = c[0]; 
return ({ const Value t233543 = K2_98091; ({ const Value t233544[] = {a2_98149, Value(3.2), ({ const Value t233545 = K2_98091; ({ const Value t233546[] = {SHEET4_98099}; invoke(t233545, NM(1137), SITE(145589), t233546, uint32_t(1)); }); })}; invoke(t233543, NM(1679), SITE(145590), t233544, uint32_t(3)); }); });
}
// P15 135970
Value f16477(Value L5_98454, Value col_98455, double al_98456, Value c2_98443, double k_98448) { 
(void)({ const double t234225 = al_98456; set(c2_98443, NM(30), Value(t234225), SITE(146035)); t234225; });
(void)({ const Value t234226 = col_98455; set(c2_98443, NM(27), t234226, SITE(146036)); t234226; });
(void)({ const Value t234227 = c2_98443; invoke(t234227, NM(119), SITE(146037), nullptr, uint32_t(0)); });
for (Walk t234228(L5_98454); t234228.next();) { Value o_98457 = t234228.now();
{
(void)({ const Value t234229 = o_98457; ({ const Value t234230[] = {Value(function(w16478, "", 2, {c2_98443, Value(k_98448)}, 2))}; invoke(t234229, NM(21), SITE(146038), t234230, uint32_t(1)); }); });
(void)({ const Value t234231 = c2_98443; invoke(t234231, NM(277), SITE(146039), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t234232 = c2_98443; invoke(t234232, NM(204), SITE(146040), nullptr, uint32_t(0)); });
(void)({ const double t234233 = 1.0; set(c2_98443, NM(30), Value(t234233), SITE(146041)); t234233; });
return undefined;
}
// function 136183
Value w16506(const Call& c) { (void)c;     Value q2_98636 = c[0]; 
return made(SHAPE(539), {get(q2_98636, NM(60), SITE(146294)), get(q2_98636, NM(129), SITE(146295))});
}
// lock 136549
Value w16588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98618 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_99077 = c[0]; Value q2_99078 = c[1]; 
const Value t235267 = k_99077; needObject(t235267); Value sc_99079 = get(t235267, NM(1254), SITE(146672)); Value L5_99080 = get(t235267, NM(207), SITE(146673)); Value F6_99081 = get(t235267, NM(514), SITE(146674)); Value pt_99082 = get(t235267, NM(3443), SITE(146675)); Value band7_99083 = get(t235267, NM(417), SITE(146676)); Value across4_99084 = get(t235267, NM(661), SITE(146677)); Value line10_99085 = get(t235267, NM(49), SITE(146678)); Value fine2_99086 = get(t235267, NM(285), SITE(146679)); Value out10_99087 = get(t235267, NM(143), SITE(146680)); Value S03_99088 = get(t235267, NM(3444), SITE(146681)); Value S110_99089 = get(t235267, NM(3445), SITE(146682)); double a2_99090 = Jmax(num(get(q2_99078, NM(60), SITE(146683))), num(S03_99088)); double b_99091 = Jmin(num(get(q2_99078, NM(129), SITE(146684))), num(S110_99089)); double H7_99092 = 6.2; Value l_99093 = ({ const Value t235268[] = {Value(a2_99090), Value(b_99091), Value((truthy(fine2_99086) ? 12.0 : 36.0))}; call(line10_99085, undefined, t235268, uint32_t(3)); }); bool glass3_99094 = equal(get(q2_99078, NM(83), SITE(146685)), TX(273)); double l0_99095 = (-8.2); Value r0_99096 = Value(function(w16589, "r0", 1, {}, 2)); Value at19_99097 = Value(function(w16590, "at19", 3, {pt_99082}, 2));
if ((b_99091 <= a2_99090)) {
return undefined;
}
(void)({ const Value t235269[] = {l_99093, Value(l0_99095), Value(H7_99092), r0_99096, Value(H7_99092), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band7_99083, undefined, t235269, uint32_t(7)); });
(void)({ const Value t235270[] = {l_99093, Value(function(w16591, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_99083, undefined, t235270, uint32_t(7)); });
(void)({ const Value t235271[] = {l_99093, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_99083, undefined, t235271, uint32_t(7)); });
(void)({ const Value t235272[] = {l_99093, Value((-6.3)), Value(0.22), Value(l0_99095), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_99083, undefined, t235272, uint32_t(7)); });
(void)({ const Value t235273[] = {l_99093, Value(function(w16592, "", 1, {}, 2)), Value(0.02), Value(function(w16593, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_99083, undefined, t235273, uint32_t(7)); });
(void)({ const Value t235274[] = {l_99093, Value(function(w16594, "", 1, {}, 2)), Value(0.0), Value(function(w16595, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_99083, undefined, t235274, uint32_t(7)); });
(void)({ const Value t235275[] = {l_99093, Value(function(w16596, "", 1, {}, 2)), Value(0.2), r0_99096, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_99083, undefined, t235275, uint32_t(7)); });
if (truthy(fine2_99086)) {
{
Value G23_99108 = get(q2_99078, NM(1718), SITE(146686));
{ double i_99109 = 0.0;
for (; ({ double t235277 = (i_99109 + 1.0); less(Value(t235277), lengthOf(G23_99108, SITE(146687)), 0); }); (i_99109 = (i_99109 + 1.0))) {
{
double x_99110 = Jmax(a2_99090, num(add(element(G23_99108, i_99109), Value(1.1)))); double y_99111 = Jmin(b_99091, (num(element(G23_99108, (i_99109 + 1.0))) - 1.1));
if (((y_99111 - x_99110) > 0.5)) {
for (Walk t235278(listed({Value(1.02), Value(1.47)})); t235278.next();) { Value h4_99112 = t235278.now();
(void)({ const Value t235279[] = {({ const Value t235280[] = {Value(x_99110), Value(y_99111), Value(12.0)}; call(line10_99085, undefined, t235280, uint32_t(3)); }), Value((-6.4)), h4_99112, Value((-6.4)), add(h4_99112, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band7_99083, undefined, t235279, uint32_t(7)); });
}
}
}
} }
{ Box* s2_99113 = box(Value((std::ceil((a2_99090 / 2.4)) * 2.4)));
for (bool t235281 = false;; t235281 = true) { if (t235281) { s2_99113 = box(s2_99113->v); (void)(s2_99113->v = add(s2_99113->v, Value(2.4)));
 } if (!less(s2_99113->v, Value(b_99091), 0)) break;
if (((({ Value t235282 = s2_99113->v; less(t235282, element(G23_99108, 0.0), 1); }) && ({ Value t235285 = s2_99113->v; less(t235285, ({ const Value t235283 = G23_99108; ({ const Value t235284[] = {Value((-1.0))}; invoke(t235283, NM(81), SITE(146688), t235284, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t235286 = G23_99108; ({ const Value t235287[] = {Value(function(w16597, "", 1, {Value(reinterpret_cast<uint64_t>(s2_99113), 0)}, 2))}; invoke(t235286, NM(73), SITE(146689), t235287, uint32_t(1)); }); })))) {
(void)({ const Value t235288 = sc_99079; ({ const Value t235289[] = {L5_99080, ({ const Value t235290[] = {s2_99113->v}; call(F6_99081, undefined, t235290, uint32_t(1)); }), at19_99097, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t235288, NM(766), SITE(146690), t235289, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_99094) {
{
(void)({ const Value t235291[] = {l_99093, Value((l0_99095 - 0.06)), Value(0.0), Value((l0_99095 - 0.06)), Value(H7_99092), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_99083, undefined, t235291, uint32_t(7)); });
(void)({ const Value t235292[] = {l_99093, Value(function(w16598, "", 1, {r0_99096}, 2)), Value(0.0), Value(function(w16599, "", 1, {r0_99096}, 2)), Value(H7_99092), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_99083, undefined, t235292, uint32_t(7)); });
for (Walk t235293(listed({get(q2_99078, NM(60), SITE(146691)), get(q2_99078, NM(129), SITE(146692))})); t235293.next();) { Value s2_99117 = t235293.now();
if ((less(s2_99117, S03_99088, 3) && less(s2_99117, S110_99089, 0))) {
{
Value f3_99118 = ({ const Value t235294[] = {s2_99117}; call(F6_99081, undefined, t235294, uint32_t(1)); }); Value c2_99119 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t235295[] = {s2_99117, Value((-8.7)), add(f16589(f3_99118), Value(0.5)), Value(6.04), Value(7.2), c2_99119, Value(18.0)}; call(across4_99084, undefined, t235295, uint32_t(7)); });
(void)({ const Value t235296[] = {s2_99117, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_99119, Value(18.0)}; call(across4_99084, undefined, t235296, uint32_t(7)); });
(void)({ const Value t235297[] = {s2_99117, Value((num(f16589(f3_99118)) - 0.04)), add(f16589(f3_99118), Value(0.5)), Value((-0.1)), Value(6.1), c2_99119, Value(18.0)}; call(across4_99084, undefined, t235297, uint32_t(7)); });
(void)({ const Value t235298 = _Moon_98618->v; ({ const Value t235299[] = {({ const Value t235300 = _Moon_98618->v; ({ const Value t235301[] = {f3_99118}; invoke(t235300, NM(3447), SITE(146693), t235301, uint32_t(1)); }); }), Value(7.2), Value(function(w16600, "", 4, {L5_99080, pt_99082, f3_99118, c2_99119}, 2))}; invoke(t235298, NM(3449), SITE(146694), t235299, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W9_99124 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_99125 = (-8.55); Value ro_99126 = Value(function(w16601, "ro", 1, {}, 2)); double roof6_99127 = 7.7;
for (Walk t235302(listed({Value(lo_99125), ro_99126})); t235302.next();) { Value o_99129 = t235302.now();
{
(void)({ const Value t235303[] = {l_99093, o_99129, Value((H7_99092 - 0.1)), o_99129, Value(roof6_99127), W9_99124, Value(3.0)}; call(band7_99083, undefined, t235303, uint32_t(7)); });
(void)({ const Value t235304[] = {l_99093, o_99129, Value((-1.6)), o_99129, Value(1.75), ({ const Value t235305[] = {W9_99124, Value(0.84)}; call(G.dim12_4487, undefined, t235305, uint32_t(2)); }), Value(3.0)}; call(band7_99083, undefined, t235304, uint32_t(7)); });
for (Walk t235306(f3692(q2_99078)); t235306.next();) { Value e_99130 = t235306.now();
{
if ((less(get(e_99130, NM(481), SITE(146695)), S03_99088, 0) || less(get(e_99130, NM(481), SITE(146696)), S110_99089, 3))) {
continue;
}
double x_99131 = ({ Value t235307 = get(e_99130, NM(481), SITE(146697)); (num(t235307) - (num(get(e_99130, NM(1008), SITE(146698))) / 2.0)); });
for (Walk t235308((equal(get(e_99130, NM(152), SITE(146699)), TX(581)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H7_99092)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H7_99092)})}))); t235308.next();) { const Value t235309 = listOf(t235308.now()); Value v0_99134 = element(t235309, 0.0); Value v1_99135 = element(t235309, 1.0); Value y02_99136 = element(t235309, 2.0); Value y12_99137 = element(t235309, 3.0);
(void)({ const Value t235310[] = {listed({Value(f16602(v0_99134, x_99131, e_99130)), Value(f16602(v1_99135, x_99131, e_99130))}), o_99129, y02_99136, o_99129, y12_99137, W9_99124, Value(3.0)}; call(band7_99083, undefined, t235310, uint32_t(7)); });
}
if (truthy(({ const bool t235311 = equal(get(e_99130, NM(152), SITE(146700)), TX(581)); !t235311 ? Value(t235311) : fine2_99086; }))) {
for (Walk t235312(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t235312.next();) { const Value t235313 = listOf(t235312.now()); Value v_99138 = element(t235313, 0.0); Value i_99139 = element(t235313, 1.0);
{
Value f3_99140 = ({ const Value t235314[] = {Value(f16602(v_99138, x_99131, e_99130))}; call(F6_99081, undefined, t235314, uint32_t(1)); }); Value z_99141 = (equal(Value(kindOf(o_99129)), TX(505)) ? ({ const Value t235315[] = {f3_99140}; call(o_99129, undefined, t235315, uint32_t(1)); }) : o_99129); double n3_99142 = (less(z_99141, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_99139; undefined; });
(void)({ const Value t235316 = L5_99080; ({ const Value t235317[] = {({ const Value t235318[] = {f3_99140, z_99141, Value(1.75)}; call(pt_99082, undefined, t235318, uint32_t(3)); }), ({ const Value t235319[] = {f3_99140, add(z_99141, Value(n3_99142)), Value(1.75)}; call(pt_99082, undefined, t235319, uint32_t(3)); }), ({ const Value t235320[] = {f3_99140, add(z_99141, Value(n3_99142)), Value(4.75)}; call(pt_99082, undefined, t235320, uint32_t(3)); }), ({ const Value t235321[] = {f3_99140, z_99141, Value(4.75)}; call(pt_99082, undefined, t235321, uint32_t(3)); }), ({ const Value t235322[] = {W9_99124, Value(0.6)}; call(G.dim12_4487, undefined, t235322, uint32_t(2)); }), Value(3.0)}; invoke(t235316, NM(767), SITE(146701), t235317, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t235323[] = {l_99093, Value(lo_99125), Value(roof6_99127), ro_99126, Value(roof6_99127), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band7_99083, undefined, t235323, uint32_t(7)); });
for (Walk t235324(listed({get(q2_99078, NM(60), SITE(146702)), get(q2_99078, NM(129), SITE(146703))})); t235324.next();) { Value s2_99143 = t235324.now();
if ((less(s2_99143, S03_99088, 3) && less(s2_99143, S110_99089, 0))) {
{
Value f3_99144 = ({ const Value t235325[] = {s2_99143}; call(F6_99081, undefined, t235325, uint32_t(1)); });
(void)({ const Value t235326[] = {s2_99143, Value(lo_99125), f16601(f3_99144), Value(H7_99092), Value(roof6_99127), W9_99124, Value(3.0)}; call(across4_99084, undefined, t235326, uint32_t(7)); });
(void)({ const Value t235327[] = {s2_99143, Value(lo_99125), Value(l0_99095), Value((-1.0)), Value(H7_99092), W9_99124, Value(3.0)}; call(across4_99084, undefined, t235327, uint32_t(7)); });
(void)({ const Value t235328[] = {s2_99143, f16589(f3_99144), f16601(f3_99144), Value((-1.0)), Value(H7_99092), W9_99124, Value(3.0)}; call(across4_99084, undefined, t235328, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t235329 = get(q2_99078, NM(1718), SITE(146704)); ({ const Value t235330[] = {Value(function(w16603, "", 2, {S03_99088, S110_99089, F6_99081, r0_99096, L5_99080, pt_99082, Value(l0_99095), Value(H7_99092), fine2_99086, sc_99079, at19_99097, Value(glass3_99094), q2_99078}, 2))}; invoke(t235329, NM(21), SITE(146705), t235330, uint32_t(1)); }); });
return undefined;
}
// U2 136708
Value f16630(Value v_99322) { 
return listed({element(v_99322, 0.0), add(element(v_99322, 1.0), Value(1.4)), element(v_99322, 2.0)});
}
// function 136792
Value w16648(const Call& c) { (void)c;   const Value h4_99399 = c.fn->held_()[0];  Value s2_99417 = c[0]; 
return Value((less(s2_99417, add(get(h4_99399, NM(60), SITE(146956)), Value(12.0)), 1) && less(s2_99417, Value((num(get(h4_99399, NM(129), SITE(146957))) - 12.0)), 0)));
}
// function 136827
Value w16669(const Call& c) { (void)c;   const Value o_99487 = c.fn->held_()[0];  Value f3_99494 = c[0]; 
return Value((num(({ const Value t235815[] = {f3_99494}; call(o_99487, undefined, t235815, uint32_t(1)); })) - 0.7));
}
// lake 136903
Value w16703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99620 = c[0]; Value l_99621 = c[1]; Value o_99622 = c[2]; Value z0_99623 = c[3]; Value z1_99624 = c[4]; Value U2_99625 = c[5]; 
const Value t235940 = k_99620; needObject(t235940); Value band7_99626 = get(t235940, NM(417), SITE(147095)); Value fine2_99627 = get(t235940, NM(285), SITE(147096));
(void)({ const Value t235941[] = {l_99621, ({ const Value t235942[] = {z0_99623}; call(o_99622, undefined, t235942, uint32_t(1)); }), Value(0.02), ({ const Value t235943[] = {z0_99623}; call(o_99622, undefined, t235943, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_99625, Value(3.0))}; call(band7_99626, undefined, t235941, uint32_t(7)); });
Value n3_99628 = (truthy(fine2_99627) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_99629 = 0.0;
for (; ({ double t235945 = (i_99629 + 1.0); less(Value(t235945), lengthOf(n3_99628, SITE(147097)), 0); }); (i_99629 = (i_99629 + 1.0))) {
(void)({ const Value t235946[] = {l_99621, ({ const Value t235947[] = {element(n3_99628, i_99629)}; call(o_99622, undefined, t235947, uint32_t(1)); }), Value((-2.6)), ({ const Value t235948[] = {element(n3_99628, (i_99629 + 1.0))}; call(o_99622, undefined, t235948, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_99625, Value(1.0))}; call(band7_99626, undefined, t235946, uint32_t(7)); });
} }
(void)({ const Value t235949[] = {l_99621, ({ const Value t235950[] = {z1_99624}; call(o_99622, undefined, t235950, uint32_t(1)); }), Value((-2.7)), ({ const Value t235951[] = {z1_99624}; call(o_99622, undefined, t235951, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_99625, Value(3.0))}; call(band7_99626, undefined, t235949, uint32_t(7)); });
return undefined;
}
// floor 141648
Value w16998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_100901 = c[0]; Value x_100902 = c[1]; Value z_100903 = c[2]; Value s2_100904 = c[3]; 
const Value t238477 = listOf(({ const Value t238475 = get(self, NM(174), SITE(149132)); ({ const Value t238476[] = {add(x_100902, get(out10_100901, NM(7), SITE(149133))), add(z_100903, get(out10_100901, NM(522), SITE(149134))), s2_100904}; invoke(t238475, NM(432), SITE(149135), t238476, uint32_t(3)); }); })); Value X_100905 = element(t238477, 0.0); Value l_100906 = element(t238477, 1.0); Value p_100907 = ({ const Value t238478 = self; ({ const Value t238479[] = {X_100905, out10_100901}; invoke(t238478, NM(178), SITE(149136), t238479, uint32_t(2)); }); }); Value o_100908 = ({ const Value t238480[] = {p_100907, l_100906}; call(G.unbow_4175, undefined, t238480, uint32_t(2)); }); double side8_100909 = (less(o_100908, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_100908))), add(((side8_100909 < 0.0) ? get(p_100907, NM(768), SITE(149139)) : get(p_100907, NM(774), SITE(149140))), Value(0.1)), 0) ? get(p_100907, NM(552), SITE(149137)) : ({ const Value t238481 = self; ({ const Value t238482[] = {p_100907, Value(side8_100909), Value(std::fabs(num(o_100908))), X_100905}; invoke(t238481, NM(775), SITE(149138), t238482, uint32_t(4)); }); }));
}
// function 141795
Value w17022(const Call& c) { (void)c;     Value i_101102 = c[0]; 
return Value(equal(get(i_101102, NM(83), SITE(149747)), TX(592)));
}
// function 141908
Value w17044(const Call& c) { (void)c;   const Value X2_101195 = c.fn->held_()[0];  Value t_101198 = c[0]; 
return Value((less(X2_101195, add(get(t_101198, NM(103), SITE(149921)), Value(40.0)), 1) && less(X2_101195, Value((num(get(t_101198, NM(101), SITE(149922))) - 40.0)), 0)));
}
// growing 142240
Value w17110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101432 = c[0]; 
if ((!truthy(({ const Value t239608 = self; ({ const Value t239609[] = {Value((2.0 * num(k_101432)))}; invoke(t239608, NM(1796), SITE(150184), t239609, uint32_t(1)); }); })) && !truthy(({ const Value t239610 = self; ({ const Value t239611[] = {Value(((2.0 * num(k_101432)) + 1.0))}; invoke(t239610, NM(1796), SITE(150185), t239611, uint32_t(1)); }); })))) {
return ({ const Value t239612 = self; ({ const Value t239613[] = {k_101432}; invoke(t239612, NM(3513), SITE(150186), t239613, uint32_t(1)); }); });
}
Value g_101433 = get(self, NM(3514), SITE(150187));
if ((!truthy(g_101433) || !equal(get(g_101433, NM(152), SITE(150188)), k_101432))) {
{
Value out10_101434 = ({ const Value t239614 = self; ({ const Value t239615[] = {k_101432}; invoke(t239614, NM(1567), SITE(150189), t239615, uint32_t(1)); }); });
(void)({ const Value t239616 = self; ({ const Value t239617[] = {out10_101434, Value((num(k_101432) * G.WOOD7_4694))}; invoke(t239616, NM(3510), SITE(150190), t239617, uint32_t(2)); }); });
(void)({ const Value t239618 = made(SHAPE(2325), {k_101432, out10_101434}); set(self, NM(3514), t239618, SITE(150191)); t239618; });
return null;
}
}
(void)({ const Value t239619 = null; set(self, NM(3514), t239619, SITE(150192)); t239619; });
(void)({ const Value t239620 = self; ({ const Value t239621[] = {get(g_101433, NM(143), SITE(150193)), Value(((num(k_101432) * G.WOOD7_4694) + 100.0))}; invoke(t239620, NM(3510), SITE(150194), t239621, uint32_t(2)); }); });
return ({ const Value t239622 = self; ({ const Value t239623[] = {get(g_101433, NM(143), SITE(150195))}; invoke(t239622, NM(3511), SITE(150196), t239623, uint32_t(1)); }); });
}
// T6 145518
Value f17423(double a3_103221, double b2_103222, double u_103223, Value d_103217, double C7_103218, double y_103202) { 
return listed({Value((num(d_103217) * ((18.0 + (a3_103221 * C7_103218)) + (b2_103222 * C7_103218)))), Value((((y_103202 + 34.0) - (a3_103221 * C7_103218)) + (b2_103222 * C7_103218))), Value(f17421(Value(u_103223)))});
}
// function 145752
Value w17451(const Call& c) { (void)c;     Value c2_103308 = c[0]; 
return get(c2_103308, NM(34), SITE(153953));
}
// function 145824
Value w17457(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* e_103322 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_103318 = c.fn->held_()[1]; const Value k_103319 = c.fn->held_()[2]; const Value sc_103313 = c.fn->held_()[3]; const Value q2_103320 = c.fn->held_()[4];  Value i_103325 = c[0]; Value n3_103326 = c[1]; 
Value mine7_103327 = ({ const Value t243631 = ({ const Value t243630 = get(i_103325, NM(688), SITE(154061)); truthy(t243630) ? t243630 : get(i_103325, NM(302), SITE(154062)); }); truthy(t243631) ? t243631 : Value(0.0); });
if (truthy(({ const Value t243634 = get(i_103325, NM(1082), SITE(154063)); !truthy(t243634) ? t243634 : Value(!equal(({ const Value t243632 = get(e_103322->v, NM(637), SITE(154064)); ({ const Value t243633[] = {n3_103326}; invoke(t243632, NM(75), SITE(154065), t243633, uint32_t(1)); }); }), mine7_103327)); }))) {
{
(void)({ const Value t243635 = get(e_103322->v, NM(637), SITE(154066)); ({ const Value t243636[] = {n3_103326, mine7_103327}; invoke(t243635, NM(76), SITE(154067), t243636, uint32_t(2)); }); });
(void)({ const Value t243637 = self; ({ const Value t243638[] = {TX(13945), get(self, NM(1974), SITE(154068)), map_103318, k_103319, n3_103326, (truthy(({ const Value t243649 = get(i_103325, NM(302), SITE(154093)); truthy(t243649) ? t243649 : get(i_103325, NM(688), SITE(154094)); })) ? made(SHAPE(2379), {f17454(get(i_103325, NM(302), SITE(154069))), f17454(get(i_103325, NM(234), SITE(154070))), f17454(({ Value t243640; t243640 = ({ const Value t243641 = get(i_103325, NM(778), SITE(154071)); if (t243641.none()) goto L243639; get(t243641, NM(174), SITE(154072)); }); L243639: t243640; })), Value((truthy(get(i_103325, NM(778), SITE(154081))) ? ({ const double t243645 = ({ double t243644 = ({ Value t243642 = get(get(i_103325, NM(778), SITE(154073)), NM(369), SITE(154074)); (num(t243642) - num(get(get(i_103325, NM(778), SITE(154075)), NM(368), SITE(154076)))); }); Jmax(t243644, (({ Value t243643 = get(get(i_103325, NM(778), SITE(154077)), NM(322), SITE(154078)); (num(t243643) - num(get(get(i_103325, NM(778), SITE(154079)), NM(321), SITE(154080)))); }) / 2.0)); }); truthy(t243645) ? t243645 : 0.0; }) : 0.0)), f17454(get(i_103325, NM(688), SITE(154082))), f17454(get(i_103325, NM(494), SITE(154083))), get(i_103325, NM(3528), SITE(154084)), get(i_103325, NM(481), SITE(154085)), (equal(map_103318, TX(1128)) ? f819(sc_103313, i_103325, q2_103320) : null), ({ Value t243647; t243647 = ({ const Value t243648 = get(i_103325, NM(778), SITE(154086)); if (t243648.none()) goto L243646; get(t243648, NM(66), SITE(154087)); }); L243646: t243647; }), get(i_103325, NM(1822), SITE(154088)), get(i_103325, NM(1888), SITE(154089))}) : (truthy(get(i_103325, NM(779), SITE(154092))) ? made(SHAPE(2380), {get(i_103325, NM(779), SITE(154090)), get(i_103325, NM(481), SITE(154091))}) : null))}; invoke(t243637, NM(1182), SITE(154095), t243638, uint32_t(6)); }); });
}
}
return undefined;
}
// home 145938
Value w17470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t243733; t243733 = ({ const Value t243734 = get(self, NM(152), SITE(154186)); if (t243734.none()) goto L243732; invoke(t243734, NM(3578), SITE(154187), nullptr, uint32_t(0)); }); L243732: t243733; });
(void)({ Value t243736; t243736 = ({ const Value t243737 = get(self, NM(145), SITE(154188)); if (t243737.none()) goto L243735; invoke(t243737, NM(3578), SITE(154189), nullptr, uint32_t(0)); }); L243735: t243736; });
(void)({ const Value t243739 = ({ const Value t243738 = null; set(self, NM(145), t243738, SITE(154190)); t243738; }); set(self, NM(152), t243739, SITE(154191)); t243739; });
(void)({ const Value t243741 = ({ const Value t243740[] = {made(SHAPE(1942), {get(self, NM(4), SITE(154192))}), Value(function(w17471, "", 0, {self}, 2))}; construct(G.Maker_4788, t243740, uint32_t(2)); }); set(self, NM(302), t243741, SITE(154193)); t243741; });
(void)({ const bool t243742 = true; set(get(self, NM(302), SITE(154194)), NM(459), Value(t243742), SITE(154195)); t243742; });
if (truthy(get(self, NM(1294), SITE(154196)))) {
{
(void)({ const Value t243743 = get(self, NM(302), SITE(154197)); ({ const Value t243744[] = {({ Obj* t243745 = object(2); copyInto(t243745, get(self, NM(1294), SITE(154198))); t243745->put(NM(2665), get(self, NM(161), SITE(154199))); Value{t243745}; })}; invoke(t243743, NM(81), SITE(154200), t243744, uint32_t(1)); }); });
}
}
(void)({ const Value t243746 = get(self, NM(450), SITE(154201)); invoke(t243746, NM(478), SITE(154202), nullptr, uint32_t(0)); });
(void)({ const Value t243747 = get(self, NM(62), SITE(154203)); invoke(t243747, NM(478), SITE(154204), nullptr, uint32_t(0)); });
(void)({ const Value t243748 = get(self, NM(53), SITE(154205)); invoke(t243748, NM(478), SITE(154206), nullptr, uint32_t(0)); });
return undefined;
}
// function 148296
Value w17661(const Call& c) { (void)c;   const double day17_104491 = num(c.fn->held_()[0]);  Value v_104502 = c[0]; 
return Value((num(v_104502) * day17_104491));
}
// sc0 148924
Value w17696(const Call& c) { (void)c;     Value A3_104690 = c[0]; 
return ({ const Value t247148 = get(get(A3_104690, NM(173), SITE(157114)), NM(62), SITE(157115)); invoke(t247148, NM(1419), SITE(157116), nullptr, uint32_t(0)); });
}
// peek 148967
Value w17701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104696 = c[0]; Value a2_104697 = c[1]; 
(void)({ const Value t247210 = ({ Value t247207 = get(self, NM(3586), SITE(157178)); Value t247208 = made(SHAPE(2235), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t247209 = get(self, NM(4), SITE(157179)); f2279(t247207, t247208, t247209, ({ Obj* t247206 = object(9); copyInto(t247206, st6_104696); t247206->put(NM(1460), null); t247206->put(NM(81), Value(0.5)); t247206->put(NM(545), a2_104697); t247206->put(NM(188), Value(14.0)); t247206->put(NM(1461), Value(1.0)); t247206->put(NM(450), Value(0.0)); t247206->put(NM(256), Value(0.0)); t247206->put(NM(1463), Value(function(w17702, "stamp", 1, {self}, 2))); Value{t247206}; })); }); set(self, NM(1204), t247210, SITE(157180)); t247210; });
return get(self, NM(1204), SITE(157181));
}
// of4 148977
Value f17704(Value R6_104706, Value K2_104699) { 
Value g_104707 = ({ Value t247220; t247220 = ({ const Value t247221 = R6_104706; if (t247221.none()) goto L247219; get(t247221, NM(611), SITE(157190)); }); L247219: t247220; });
return ({ const Value t247223 = (equal(Value(kindOf(g_104707)), TX(505)) ? ({ const Value t247222[] = {get(K2_104699, NM(560), SITE(157191))}; call(g_104707, undefined, t247222, uint32_t(1)); }) : g_104707); truthy(t247223) ? t247223 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// shine 149010
Value w17715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104747 = c[0]; Value r4_104748 = c[1]; Value c2_104749 = c[2]; Value a2_104750 = c[3]; 
Value e_104751 = get(self, NM(287), SITE(157239)); double x_104752 = ({ Value t247287 = element(p_104747, 0.0); (num(t247287) - num(element(e_104751, 0.0))); }); double y_104753 = ({ Value t247288 = element(p_104747, 1.0); (num(t247288) - num(element(e_104751, 1.0))); }); double z_104754 = ({ Value t247289 = element(p_104747, 2.0); (num(t247289) - num(element(e_104751, 2.0))); }); double k_104755 = (1.0 - Jmin(0.12, (0.9 / ({ const double t247290 = Jhypot({x_104752, y_104753, z_104754}); truthy(t247290) ? t247290 : 1.0; }))));
(void)({ const Value t247291 = self; ({ const Value t247292[] = {listed({add(element(e_104751, 0.0), Value((x_104752 * k_104755))), add(element(e_104751, 1.0), Value((y_104753 * k_104755))), add(element(e_104751, 2.0), Value((z_104754 * k_104755)))}), Value((num(r4_104748) * k_104755)), c2_104749, a2_104750}; invoke(t247291, NM(1054), SITE(157240), t247292, uint32_t(4)); }); });
return undefined;
}
// broken 152996
Value w18047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106775 = c[0]; Value dt_106776 = c[1]; Value v_106777 = c[2]; 
Value g_106778 = get(self, NM(3463), SITE(161937)); Value x_106779 = get(self, NM(321), SITE(161938)); Value e_106780 = add(x_106779, get(get(self, NM(186), SITE(161939)), NM(2149), SITE(161940))); Value c2_106781 = get(self, NM(2210), SITE(161941));
if (truthy(get(self, NM(2073), SITE(161942)))) {
{
Value b_106783 = get(self, NM(2073), SITE(161943));
(void)({ const Value t252913 = b_106783; const Value t252915 = get(t252913, NM(174), SITE(161944)); const Value t252916 = add(t252915, dt_106776); set(t252913, NM(174), t252916, SITE(161945)); t252916; });
double s3_106784 = std::exp(({ double t252917 = (-num(get(b_106783, NM(174), SITE(161946)))); (t252917 * (equal(get(b_106783, NM(1230), SITE(161947)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_106784 > 0.04)) {
{ Value n3_106785 = ({ const Value t252919 = self; ({ const Value t252920[] = {Value(0.0), Value(((equal(get(b_106783, NM(1230), SITE(161948)), Value(3.0)) ? 12.0 : 34.0) * s3_106784)), dt_106776}; invoke(t252919, NM(643), SITE(161949), t252920, uint32_t(3)); }); });
for (; truthy(({ const double t252921 = num(n3_106785); n3_106785 = Value((t252921 - 1.0)); t252921; })); ) {
(void)({ const Value t252922 = self; ({ const Value t252923[] = {Value((less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_106780, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t252925 = get(g_106778, NM(227), SITE(161950)); (num(t252925) * num(({ const Value t252924[] = {Value(0.3), Value(0.7)}; call(G.between4_4576, undefined, t252924, uint32_t(2)); }))); })), Value(({ double t252926 = (num(v_106777) * 0.8); (t252926 + (num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t252927[] = {Value(0.6), Value(1.8)}; call(G.between4_4576, undefined, t252927, uint32_t(2)); }), ({ const Value t252928[] = {Value(1.2), Value(2.6)}; call(G.between4_4576, undefined, t252928, uint32_t(2)); }), Value((0.8 + (s3_106784 * 0.5)))}; invoke(t252922, NM(1028), SITE(161951), t252923, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_106783, NM(1230), SITE(161952)), Value(1.0)) && less(v_106777, Value(2.0), 1)) && less(get(b_106783, NM(174), SITE(161953)), Value(0.15), 1)) && less(get(b_106783, NM(174), SITE(161954)), Value(2.6), 0)) && ({ Value t252929 = call(G.rnd2_4574, undefined, nullptr, uint32_t(0)); less(t252929, Value(((16.0 * std::exp(((-num(get(b_106783, NM(174), SITE(161955)))) * 0.9))) * num(dt_106776))), 0); }))) {
(void)({ const Value t252930 = self; ({ const Value t252931[] = {get(G.BIT_4582, NM(3465), SITE(161956)), e_106780, Value(0.25), Value((num(v_106777) * num(({ const Value t252932[] = {Value(0.7), Value(1.0)}; call(G.between4_4576, undefined, t252932, uint32_t(2)); })))), ({ const Value t252933[] = {Value((-0.5)), Value(1.5)}; call(G.between4_4576, undefined, t252933, uint32_t(2)); }), ({ const Value t252934[] = {Value(0.02), Value(0.05)}; call(G.between4_4576, undefined, t252934, uint32_t(2)); }), Value(0.03)}; invoke(t252930, NM(3464), SITE(161957), t252931, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2431), SITE(161958)), Value(0.0), 1) && less(v_106777, Value(0.5), 1))) {
{
(void)({ const Value t252937 = ({ const Value t252935 = self; ({ const Value t252936[] = {get(self, NM(3775), SITE(161959)), e_106780, Value((0.35 + (0.5 * num(get(self, NM(2431), SITE(161960)))))), Value(1.0)}; invoke(t252935, NM(997), SITE(161961), t252936, uint32_t(4)); }); }); set(self, NM(3775), t252937, SITE(161962)); t252937; });
(void)({ const double t252939 = Jmax(0.0, ({ Value t252938 = get(self, NM(2431), SITE(161963)); (num(t252938) - (num(dt_106776) * 0.12)); })); set(self, NM(2431), Value(t252939), SITE(161964)); t252939; });
if ((less(get(self, NM(2431), SITE(161965)), Value(0.3), 1) && ({ Value t252940 = call(G.rnd2_4574, undefined, nullptr, uint32_t(0)); less(t252940, Value((num(dt_106776) * 20.0)), 0); }))) {
(void)({ const Value t252941 = self; ({ const Value t252942[] = {Value(3.0), Value((num(e_106780) - 0.5)), Value(0.1), Value((num(v_106777) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t252941, NM(1028), SITE(161966), t252942, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(488), SITE(161967)))) {
{
Value b_106786 = get(self, NM(488), SITE(161968));
(void)({ const Value t252943 = b_106786; const Value t252945 = get(t252943, NM(174), SITE(161969)); const Value t252946 = add(t252945, dt_106776); set(t252943, NM(174), t252946, SITE(161970)); t252946; });
if ((((equal(get(b_106786, NM(1230), SITE(161971)), Value(2.0)) && !truthy(get(b_106786, NM(3787), SITE(161972)))) && less(get(b_106786, NM(174), SITE(161973)), Value(3.0), 0)) && less(v_106777, Value(1.5), 1))) {
{
double a2_106787 = (num(get(self, NM(507), SITE(161974))) * 26.0);
(void)({ const double t252947 = (0.06 + (0.1 * std::fabs(std::sin(a2_106787)))); set(b_106786, NM(8), Value(t252947), SITE(161975)); t252947; });
if ((std::sin(a2_106787) < 0.3)) {
{ Value n3_106788 = ({ const Value t252949 = self; ({ const Value t252950[] = {Value(1.0), Value(90.0), dt_106776}; invoke(t252949, NM(643), SITE(161976), t252950, uint32_t(3)); }); });
for (; truthy(({ const double t252951 = num(n3_106788); n3_106788 = Value((t252951 - 1.0)); t252951; })); ) {
(void)({ const Value t252952 = self; ({ const Value t252953[] = {add(x_106779, Value((num(get(self, NM(435), SITE(161977))) * 0.62))), Value(0.03), Value((num(v_106777) * num(({ const Value t252954[] = {Value(0.5), Value(0.9)}; call(G.between4_4576, undefined, t252954, uint32_t(2)); })))), ({ const Value t252955[] = {Value(0.5), Value(3.2)}; call(G.between4_4576, undefined, t252955, uint32_t(2)); }), ({ const Value t252956[] = {Value(0.2), Value(0.5)}; call(G.between4_4576, undefined, t252956, uint32_t(2)); })}; invoke(t252952, NM(3468), SITE(161978), t252953, uint32_t(5)); }); });
} }
}
(void)({ const Value t252959 = ({ const Value t252957 = self; ({ const Value t252958[] = {get(self, NM(163), SITE(161979)), add(x_106779, Value((num(get(self, NM(435), SITE(161980))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t252957, NM(997), SITE(161981), t252958, uint32_t(4)); }); }); set(self, NM(163), t252959, SITE(161982)); t252959; });
}
} else {
(void)({ const double t252960 = 0.05; set(b_106786, NM(8), Value(t252960), SITE(161983)); t252960; });
}
}
}
if (less(get(self, NM(3762), SITE(161984)), Value(0.0), 1)) {
{
(void)({ const Value t252961 = self; const Value t252963 = get(t252961, NM(3762), SITE(161985)); const double t252964 = (num(t252963) - (num(dt_106776) * 0.5)); set(t252961, NM(3762), Value(t252964), SITE(161986)); t252964; });
{ Value n3_106789 = ({ const Value t252966 = self; ({ const Value t252967[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3762), SITE(161987)))))), dt_106776}; invoke(t252966, NM(643), SITE(161988), t252967, uint32_t(3)); }); });
for (; truthy(({ const double t252968 = num(n3_106789); n3_106789 = Value((t252968 - 1.0)); t252968; })); ) {
(void)({ const Value t252969 = self; ({ const Value t252970[] = {Value((less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t252972 = add(x_106779, Value(({ Value t252971 = get(self, NM(435), SITE(161989)); (num(t252971) * (equal(get(self, NM(2009), SITE(161990)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t252972, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t252973 = (num(v_106777) * 0.7); (t252973 + (num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t252974[] = {Value(0.1), Value(0.9)}; call(G.between4_4576, undefined, t252974, uint32_t(2)); }), ({ const Value t252975[] = {Value(1.2), Value(2.2)}; call(G.between4_4576, undefined, t252975, uint32_t(2)); }), Value(1.1)}; invoke(t252969, NM(1028), SITE(161991), t252970, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2260), SITE(161992)))) {
{
Value b_106790 = get(self, NM(2260), SITE(161993));
(void)({ const Value t252976 = b_106790; const Value t252978 = get(t252976, NM(174), SITE(161994)); const Value t252979 = add(t252978, dt_106776); set(t252976, NM(174), t252979, SITE(161995)); t252979; });
if ((less(v_106777, Value(1.5), 1) && !truthy(c2_106781))) {
{
Value wx_106791 = add(x_106779, (truthy(get(b_106790, NM(81), SITE(161998))) ? get(g_106778, NM(149), SITE(161996)) : get(g_106778, NM(148), SITE(161997))));
{ Value n3_106792 = ({ const Value t252981 = self; ({ const Value t252982[] = {Value(2.0), Value((num(({ const Value t252983[] = {Value((num(v_106777) / 25.0))}; call(G.clamp20_5027, undefined, t252983, uint32_t(1)); })) * 70.0)), dt_106776}; invoke(t252981, NM(643), SITE(161999), t252982, uint32_t(3)); }); });
for (; truthy(({ const double t252984 = num(n3_106792); n3_106792 = Value((t252984 - 1.0)); t252984; })); ) {
(void)({ const Value t252985 = self; ({ const Value t252986[] = {Value((num(wx_106791) - 0.05)), Value(0.03), Value((num(v_106777) * num(({ const Value t252987[] = {Value(0.4), Value(0.85)}; call(G.between4_4576, undefined, t252987, uint32_t(2)); })))), ({ const Value t252988[] = {Value(0.4), Value(4.0)}; call(G.between4_4576, undefined, t252988, uint32_t(2)); }), ({ const Value t252989[] = {Value(0.2), Value(0.55)}; call(G.between4_4576, undefined, t252989, uint32_t(2)); })}; invoke(t252985, NM(3468), SITE(162000), t252986, uint32_t(5)); }); });
} }
if (({ Value t252991 = call(G.rnd2_4574, undefined, nullptr, uint32_t(0)); less(t252991, Value(((num(dt_106776) * num(({ const Value t252990[] = {Value((num(v_106777) / 15.0))}; call(G.clamp20_5027, undefined, t252990, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t252992 = self; ({ const Value t252993[] = {get(G.BIT_4582, NM(1274), SITE(162001)), wx_106791, Value(0.3), Value((num(v_106777) * num(({ const Value t252994[] = {Value(0.4), Value(0.9)}; call(G.between4_4576, undefined, t252994, uint32_t(2)); })))), ({ const Value t252995[] = {Value(1.0), Value(4.0)}; call(G.between4_4576, undefined, t252995, uint32_t(2)); }), ({ const Value t252996[] = {Value(0.06), Value(0.26)}; call(G.between4_4576, undefined, t252996, uint32_t(2)); }), Value(0.045)}; invoke(t252992, NM(3464), SITE(162002), t252993, uint32_t(7)); }); });
}
{ Value n3_106793 = ({ const Value t252998 = self; ({ const Value t252999[] = {Value(3.0), Value(14.0), dt_106776}; invoke(t252998, NM(643), SITE(162003), t252999, uint32_t(3)); }); });
for (; truthy(({ const double t253000 = num(n3_106793); n3_106793 = Value((t253000 - 1.0)); t253000; })); ) {
(void)({ const Value t253001 = self; ({ const Value t253002[] = {Value(0.0), wx_106791, Value(0.08), Value((num(v_106777) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t253001, NM(1028), SITE(162004), t253002, uint32_t(7)); }); });
} }
(void)({ const Value t253005 = ({ const Value t253003 = self; ({ const Value t253004[] = {get(self, NM(3774), SITE(162005)), wx_106791, Value(0.7), Value(2.0)}; invoke(t253003, NM(997), SITE(162006), t253004, uint32_t(4)); }); }); set(self, NM(3774), t253005, SITE(162007)); t253005; });
}
}
}
}
if (less(get(self, NM(3760), SITE(162008)), Value(0.0), 3)) {
{
(void)({ const Value t253006 = self; const Value t253008 = get(t253006, NM(3760), SITE(162009)); const Value t253009 = add(t253008, dt_106776); set(t253006, NM(3760), t253009, SITE(162010)); t253009; });
double s3_106794 = std::exp(((-num(get(self, NM(3760), SITE(162011)))) * 0.3));
if (((s3_106794 > 0.08) && less(get(t_106775, NM(2543), SITE(162012)), Value(0.0), 1))) {
{ Value n3_106795 = ({ const Value t253011 = self; ({ const Value t253012[] = {Value(6.0), Value((42.0 * s3_106794)), dt_106776}; invoke(t253011, NM(643), SITE(162013), t253012, uint32_t(3)); }); });
for (; truthy(({ const double t253013 = num(n3_106795); n3_106795 = Value((t253013 - 1.0)); t253013; })); ) {
(void)({ const Value t253014 = self; ({ const Value t253015[] = {Value(3.0), Value((1.6 + s3_106794)), Value(1.1), Value(1.3)}; invoke(t253014, NM(3784), SITE(162014), t253015, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_106775, NM(2710), SITE(162015)), Value(114.0), 1) && !truthy(({ const Value t253016 = G.AIR_4; ({ const Value t253017[] = {get(self, NM(532), SITE(162016))}; invoke(t253016, NM(84), SITE(162017), t253017, uint32_t(1)); }); }))) && !truthy(c2_106781))) {
{ Value n3_106796 = ({ const Value t253019 = self; ({ const Value t253020[] = {Value(6.0), Value((10.0 + ((num(get(t_106775, NM(2710), SITE(162018))) - 114.0) * 2.0))), dt_106776}; invoke(t253019, NM(643), SITE(162019), t253020, uint32_t(3)); }); });
for (; truthy(({ const double t253021 = num(n3_106796); n3_106796 = Value((t253021 - 1.0)); t253021; })); ) {
(void)({ const Value t253022 = self; ({ const Value t253023[] = {Value(1.0), add(x_106779, (({ Value t253024 = get(get(self, NM(186), SITE(162023)), NM(2149), SITE(162024)); less(t253024, Value((num(get(self, NM(435), SITE(162025))) * 0.45)), 1); }) ? Value((num(get(g_106778, NM(166), SITE(162020))) - 0.35)) : get(get(self, NM(186), SITE(162021)), NM(2149), SITE(162022)))), Value((num(get(g_106778, NM(227), SITE(162026))) * 0.55)), add(v_106777, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t253025[] = {Value(1.5), Value(3.0)}; call(G.between4_4576, undefined, t253025, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t253022, NM(1028), SITE(162027), t253023, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(1129), SITE(162028)), Value(0.0), 1)) {
{
(void)({ const Value t253026 = self; const Value t253028 = get(t253026, NM(1129), SITE(162029)); const double t253029 = (num(t253028) - (num(dt_106776) * 0.3)); set(t253026, NM(1129), Value(t253029), SITE(162030)); t253029; });
{ Value n3_106797 = ({ const Value t253031 = self; ({ const Value t253032[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(1129), SITE(162031)))))), dt_106776}; invoke(t253031, NM(643), SITE(162032), t253032, uint32_t(3)); }); });
for (; truthy(({ const double t253033 = num(n3_106797); n3_106797 = Value((t253033 - 1.0)); t253033; })); ) {
(void)({ const Value t253034 = self; ({ const Value t253035[] = {Value((less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_106780, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_106778, NM(227), SITE(162033))) * 0.6)), Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t253036[] = {Value(1.5), Value(3.0)}; call(G.between4_4576, undefined, t253036, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t253034, NM(1028), SITE(162034), t253035, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3771), SITE(162035)))) {
(void)({ const Value t253038 = ({ const Value t253037 = get(t_106775, NM(1326), SITE(162036)); truthy(t253037) ? t253037 : Value(0.0); }); set(self, NM(1439), t253038, SITE(162037)); t253038; });
}
double s2_106782 = ({ const double t253042 = ({ Value t253041 = ({ const Value t253039 = get(t_106775, NM(1326), SITE(162038)); truthy(t253039) ? t253039 : Value(0.0); }); Jmin(num(t253041), ({ Value t253040 = get(self, NM(1439), SITE(162039)); (num(t253040) * (1.0 - num(get(self, NM(3771), SITE(162040))))); })); }); set(self, NM(1326), Value(t253042), SITE(162041)); t253042; });
if ((s2_106782 > 0.02)) {
{
{ Value n3_106798 = ({ const Value t253044 = self; ({ const Value t253045[] = {Value(7.0), Value((8.0 + (34.0 * s2_106782))), dt_106776}; invoke(t253044, NM(643), SITE(162042), t253045, uint32_t(3)); }); });
for (; truthy(({ const double t253046 = num(n3_106798); n3_106798 = Value((t253046 - 1.0)); t253046; })); ) {
(void)({ const Value t253047 = self; ({ const Value t253048[] = {Value(2.0), add(e_106780, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_106782))))), Value((num(get(g_106778, NM(227), SITE(162043))) * (0.5 + (0.4 * s2_106782)))), Value(({ double t253049 = (num(v_106777) * 0.6); (t253049 + (num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t253050[] = {Value(1.6), Value(3.2)}; call(G.between4_4576, undefined, t253050, uint32_t(2)); }), ({ const Value t253051[] = {Value(1.6), Value(3.0)}; call(G.between4_4576, undefined, t253051, uint32_t(2)); }), Value((0.7 + s2_106782))}; invoke(t253047, NM(1028), SITE(162044), t253048, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(940), SITE(162045))) && less(v_106777, Value(0.5), 0)) && less(get(t_106775, NM(1913), SITE(162046)), Value(4.0), 3))) {
(void)({ const Value t253052 = self; ({ const Value t253053[] = {x_106779}; invoke(t253052, NM(3794), SITE(162047), t253053, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t253059 = ({ const bool t253054 = less(get(self, NM(3771), SITE(162048)), Value(0.9), 1); !t253054 ? Value(t253054) : get(self, NM(940), SITE(162049)); }); !truthy(t253059) ? t253059 : Value(less(({ const Value t253055 = self; const Value t253057 = get(t253055, NM(3770), SITE(162050)); const Value t253058 = add(t253057, dt_106776); set(t253055, NM(3770), t253058, SITE(162051)); t253058; }), Value(14.0), 0)); }))) {
{ Value n3_106799 = ({ const Value t253061 = self; ({ const Value t253062[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3770), SITE(162052)))) / 4.5)))), dt_106776}; invoke(t253061, NM(643), SITE(162053), t253062, uint32_t(3)); }); });
for (; truthy(({ const double t253063 = num(n3_106799); n3_106799 = Value((t253063 - 1.0)); t253063; })); ) {
(void)({ const Value t253064 = self; ({ const Value t253065[] = {Value(1.0), add(e_106780, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_106778, NM(227), SITE(162054))) * 0.6)), Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t253066[] = {Value(0.8), Value(1.6)}; call(G.between4_4576, undefined, t253066, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t253064, NM(1028), SITE(162055), t253065, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// X 153630
Value f18071(Value m3_107098, Value ox_107090, Value k_107092) { 
return add(ox_107090, Value((num(m3_107098) * num(k_107092))));
}
// function 153790
Value w18084(const Call& c) { (void)c;   const Value n3_107160 = c.fn->held_()[0]; const Value x_107144 = c.fn->held_()[1]; const Value ox_107145 = c.fn->held_()[2]; const Value k_107147 = c.fn->held_()[3]; const Value y_107146 = c.fn->held_()[4];  Value p_107174 = c[0]; Value i_107175 = c[1]; 
return ({ const Value t254054 = ({ const Value t254051 = i_107175; !truthy(t254051) ? t254051 : Value(less(i_107175, Value((num(n3_107160) - 1.0)), 0)); }); !truthy(t254054) ? t254054 : ({ const Value t254052 = x_107144; ({ const Value t254053[] = {add(ox_107145, Value((num(element(p_107174, 0.0)) * num(k_107147)))), Value((num(y_107146) - ((num(element(p_107174, 1.0)) - 0.012) * num(k_107147))))}; invoke(t254052, NM(276), SITE(163024), t254053, uint32_t(2)); }); }); });
}
// clamp22 154852
Value w18153(const Call& c) { (void)c;     Value x_107764 = c[0]; Value t255536 = c[1]; if (t255536.undef()) t255536 = Value(0.0); Value a2_107765 = t255536; Value t255537 = c[2]; if (t255537.undef()) t255537 = Value(1.0); Value b_107766 = t255537; 
return (less(x_107764, a2_107765, 0) ? a2_107765 : (less(x_107764, b_107766, 1) ? b_107766 : x_107764));
}
// end 154898
Value w18160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255587 = self; invoke(t255587, NM(1004), SITE(164373), nullptr, uint32_t(0)); });
(void)({ Value t255589; t255589 = ({ const Value t255590 = get(self, NM(1510), SITE(164374)); if (t255590.none()) goto L255588; invoke(t255590, NM(101), SITE(164375), nullptr, uint32_t(0)); }); L255588: t255589; });
(void)({ const Value t255591 = null; set(self, NM(1510), t255591, SITE(164376)); t255591; });
(void)({ const double t255592 = 0.0; set(self, NM(152), Value(t255592), SITE(164377)); t255592; });
(void)({ const bool t255593 = false; set(self, NM(3848), Value(t255593), SITE(164378)); t255593; });
return undefined;
}
// mood 155304
Value w18214(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107993 = c[0]; Value dt_107994 = c[1]; 
double u_107995 = Jmin(1.0, ({ Value t256267 = ({ const Value t256262 = get(t_107993, NM(1912), SITE(165096)); truthy(t256262) ? t256262 : Value(0.0); }); (num(t256267) / num(({ const Value t256266 = ({ Value t256264; t256264 = ({ const Value t256265 = get(self, NM(1565), SITE(165097)); if (t256265.none()) goto L256263; get(t256265, NM(1853), SITE(165098)); }); L256263: t256264; }); truthy(t256266) ? t256266 : Value(402.0); }))); })); double to2_107996 = ((less(get(t_107993, NM(1913), SITE(165101)), Value(4.0), 3) || equal(get(t_107993, NM(1913), SITE(165102)), Value(3.0))) ? 0.95 : (equal(get(t_107993, NM(1913), SITE(165100)), Value(2.0)) ? (0.45 + (0.4 * u_107995)) : (equal(get(t_107993, NM(1913), SITE(165099)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t256274 = ({ Value t256273 = ({ const Value t256268 = get(self, NM(403), SITE(165103)); !t256268.none() ? t256268 : Value(0.16); }); add(t256273, Value(({ double t256272 = (to2_107996 - num(({ const Value t256269 = get(self, NM(403), SITE(165104)); !t256269.none() ? t256269 : Value(0.16); }))); (t256272 * (1.0 - std::exp(({ double t256271 = (-num(dt_107994)); (t256271 * (less(Value(to2_107996), ({ const Value t256270 = get(self, NM(403), SITE(165105)); !t256270.none() ? t256270 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(403), t256274, SITE(165106)); t256274; });
return get(self, NM(403), SITE(165107));
}
// paint 155325
Value w18218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108013 = c[0]; Value rival_108014 = c[1]; Value dt_108015 = c[2]; 
if (truthy(({ const bool t256308 = !truthy(get(self, NM(1603), SITE(165130))); !t256308 ? Value(t256308) : ({ const Value t256303 = get(get(self, NM(103), SITE(165131)), NM(721), SITE(165132)); ({ const Value t256304[] = {({ const Value t256305 = G.TICK_248; invoke(t256305, NM(81), SITE(165133), nullptr, uint32_t(0)); }), ({ const Value t256307 = get(t_108013, NM(1527), SITE(165134)); !t256307.none() ? t256307 : Value((num(({ const Value t256306 = get(t_108013, NM(1992), SITE(165135)); truthy(t256306) ? t256306 : Value(0.0); })) / 3.6)); })}; invoke(t256303, NM(655), SITE(165136), t256304, uint32_t(2)); }); }); }))) {
(void)({ const Value t256309 = get(self, NM(103), SITE(165137)); invoke(t256309, NM(1961), SITE(165138), nullptr, uint32_t(0)); });
}
{
Value A3_108067 = get(self, NM(732), SITE(165139)); Value B14_108068 = get(get(global(NM(5), SITE(165140)), NM(6), SITE(165141)), NM(18), SITE(165142));
(void)({ const Value t256310 = G.EYE_113; const Value t256312 = get(t256310, NM(36), SITE(165143)); const Value t256313 = add(t256312, Value(((truthy(({ const Value t256320 = A3_108067; !truthy(t256320) ? t256320 : Value(!truthy(({ const Value t256318 = B14_108068; ({ const Value t256319[] = {TX(2647)}; invoke(t256318, NM(2097), SITE(165146), t256319, uint32_t(1)); }); }))); })) ? ({ Value t256317 = ({ const Value t256314[] = {Value((((num(({ Value t256316 = ({ Value t256315 = element(A3_108067, 0.0); add(t256315, element(A3_108067, 1.0)); }); add(t256316, element(A3_108067, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp23_5123, undefined, t256314, uint32_t(1)); }); (num(t256317) - num(get(G.EYE_113, NM(36), SITE(165144)))); }) : (-num(get(G.EYE_113, NM(36), SITE(165145))))) * 0.06))); set(t256310, NM(36), t256313, SITE(165147)); t256313; });
Value on15_108069 = ({ const Value t256321 = B14_108068; ({ const Value t256322[] = {TX(290)}; invoke(t256321, NM(2097), SITE(165148), t256322, uint32_t(1)); }); });
if ((truthy(on15_108069) ? less(get(G.EYE_113, NM(36), SITE(165149)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(165150)), Value(0.65), 1))) {
(void)({ const Value t256323 = B14_108068; ({ const Value t256324[] = {TX(290), Value(!truthy(on15_108069))}; invoke(t256323, NM(19), SITE(165151), t256324, uint32_t(2)); }); });
}
}
Value x_108016 = ({ const Value t256325 = get(self, NM(103), SITE(165152)); invoke(t256325, NM(1293), SITE(165153), nullptr, uint32_t(0)); });
if ((!truthy(x_108016) || !truthy(get(self, NM(1565), SITE(165154))))) {
return undefined;
}
const Value t256326 = get(self, NM(103), SITE(165155)); needObject(t256326); Value w_108017 = get(t256326, NM(4), SITE(165156)); Value h4_108018 = get(t256326, NM(140), SITE(165157)); Value hh_108019 = add(h4_108018, get(get(self, NM(103), SITE(165158)), NM(394), SITE(165159))); Value FIN_108020 = get(get(self, NM(1565), SITE(165160)), NM(1853), SITE(165161)); Value end2_108021 = add(FIN_108020, get(get(self, NM(1565), SITE(165162)), NM(2024), SITE(165163))); Value pos_108022 = ({ const Value t256327 = get(t_108013, NM(1912), SITE(165164)); truthy(t256327) ? t256327 : Value(0.0); }); Value f3_108023 = ({ const Value t256328 = self; invoke(t256328, NM(386), SITE(165165), nullptr, uint32_t(0)); }); Value wide4_108024 = get(f3_108023, NM(62), SITE(165166)); Value menus_108025 = ({ const Value t256333 = ({ const Value t256329 = get(get(global(NM(5), SITE(165167)), NM(6), SITE(165168)), NM(18), SITE(165169)); ({ const Value t256330[] = {TX(5354)}; invoke(t256329, NM(2097), SITE(165170), t256330, uint32_t(1)); }); }); truthy(t256333) ? t256333 : Value(!truthy(({ const Value t256331 = get(get(global(NM(5), SITE(165171)), NM(6), SITE(165172)), NM(18), SITE(165173)); ({ const Value t256332[] = {TX(5196)}; invoke(t256331, NM(2097), SITE(165174), t256332, uint32_t(1)); }); }))); }); bool over25_108026 = (!truthy(wide4_108024) && less(get(f3_108023, NM(13), SITE(165175)), Value(0.0), 1)); double mapH_108027 = (truthy(wide4_108024) ? 48.0 : (truthy(({ const Value t256335 = get(G.HUD_71, NM(474), SITE(165176)); !truthy(t256335) ? t256335 : Value(!truthy(({ const Value t256334 = get(G.HUD_71, NM(147), SITE(165177)); !truthy(t256334) ? t256334 : Value(less(global(NM(10), SITE(165178)), Value(680.0), 1)); }))); })) ? 0.0 : (over25_108026 ? 50.0 : Jmin(58.0, (num(h4_108018) * 0.34))))); Value menu_108028 = ({ const Value t256336 = wide4_108024; !truthy(t256336) ? t256336 : menus_108025; }); Value veil4_108029 = ({ const Value t256340 = (({ Value t256339 = get(self, NM(1062), SITE(165181)); equal(t256339, ({ 0.0; undefined; })); }) ? Value(num(menus_108025)) : ({ Value t256338 = get(self, NM(1062), SITE(165179)); add(t256338, Value(({ double t256337 = (num(menus_108025) - num(get(self, NM(1062), SITE(165180)))); (t256337 * Jmin(1.0, (num(dt_108015) * 6.0))); }))); })); set(self, NM(1062), t256340, SITE(165182)); t256340; }); Value roof6_108030 = ({ const Value t256345 = ({ const Value t256342 = ({ const bool t256341 = over25_108026; !t256341 ? Value(t256341) : Value(mapH_108027); }); !truthy(t256342) ? t256342 : Value(!truthy(get(f3_108023, NM(260), SITE(165183)))); }); !truthy(t256345) ? t256345 : ({ const Value t256343 = get(get(global(NM(5), SITE(165184)), NM(6), SITE(165185)), NM(18), SITE(165186)); ({ const Value t256344[] = {TX(5117)}; invoke(t256343, NM(2097), SITE(165187), t256344, uint32_t(1)); }); }); }); double crown3_108031 = (over25_108026 ? ({ Value t256346 = get(f3_108023, NM(13), SITE(165188)); (num(t256346) - num((truthy(roof6_108030) ? add(get(f3_108023, NM(1502), SITE(165189)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side8_108032 = ({ const Value t256353 = ({ const Value t256348 = ({ const Value t256347 = wide4_108024; !truthy(t256347) ? t256347 : Value(!truthy(get(f3_108023, NM(58), SITE(165190)))); }); !truthy(t256348) ? t256348 : get(self, NM(1850), SITE(165191)); }); !truthy(t256353) ? t256353 : Value(equal(({ Value t256350; t256350 = get(({ const Value t256351 = self; const Value t256352 = get(t256351, NM(3871), SITE(165192)); if (t256352.none()) goto L256349; call(t256352, t256351, nullptr, uint32_t(0)); }), NM(1464), SITE(165193)); L256349: t256350; }), Value(0.0))); }); Value map_108033 = Value(function(w18219, "map", 0, {roof6_108030, Value(over25_108026), Value(mapH_108027), h4_108018, Value(crown3_108031), menu_108028, wide4_108024, t_108013, x_108016, w_108017, f3_108023, rival_108014, end2_108021, FIN_108020, side8_108032, self}, 2));
if ((!truthy(wide4_108024) && !over25_108026)) {
(void)call(map_108033, undefined, nullptr, uint32_t(0));
}
Value top3_108034 = (truthy(wide4_108024) ? Value(4.0) : (over25_108026 ? add(get(f3_108023, NM(13), SITE(165194)), Value((truthy(mapH_108027) ? 68.0 : 16.0))) : Value((mapH_108027 + 10.0)))); double high4_108035 = (over25_108026 ? 0.0 : (num(top3_108034) - 4.0)); double H7_108036 = (num(h4_108018) - num(top3_108034)); Value tall2_108037 = ({ const Value t256354 = wide4_108024; truthy(t256354) ? t256354 : Value((H7_108036 > 230.0)); }); Value sky3_108038 = (truthy(wide4_108024) ? get(f3_108023, NM(13), SITE(165195)) : (over25_108026 ? Value(((crown3_108031 + mapH_108027) + 8.0)) : top3_108034)); double k0_108039 = ({ Value t256357 = (truthy(wide4_108024) ? ({ const Value t256355[] = {Value((num(w_108017) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp23_5123, undefined, t256355, uint32_t(3)); }) : Value((truthy(tall2_108037) ? 17.0 : (less(w_108017, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t256357), (((H7_108036 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t256356 = G.ART2_708; element(t256356, get(self, NM(83), SITE(165196))); }), NM(42), SITE(165197)))))); }); Value sc_108040 = get(self, NM(2217), SITE(165198)); bool on14_108041 = less(get(sc_108040, NM(677), SITE(165199)), Value(0.0), 1);
(void)({ const Value t256358 = sc_108040; ({ const Value t256359[] = {t_108013, dt_108015, pos_108022}; invoke(t256358, NM(655), SITE(165200), t256359, uint32_t(3)); }); });
Value cam_108042 = ({ const Value t256360 = self; ({ const Value t256361[] = {({ const Value t256362 = sc_108040; invoke(t256362, NM(1530), SITE(165201), nullptr, uint32_t(0)); }), t_108013, dt_108015, w_108017, Value(k0_108039)}; invoke(t256360, NM(3872), SITE(165202), t256361, uint32_t(5)); }); }); Value mo_108043 = get(self, NM(1460), SITE(165203)); Value a2_108044 = ({ Value t256363 = G.ART2_708; element(t256363, get(self, NM(83), SITE(165204))); }); Value at19_108045 = (on14_108041 ? get(cam_108042, NM(81), SITE(165205)) : Value(0.36)); bool quiet4_108046 = ((std::fabs((num(get(cam_108042, NM(1461), SITE(165206))) - 1.0)) < 0.02) && less(get(t_108013, NM(1913), SITE(165207)), Value(4.0), 0));
(void)({ const Value t256364 = mo_108043; ({ const Value t256365[] = {t_108013, dt_108015, made(SHAPE(2506), {at19_108045, Value(Jmin(0.3, ((num(lengthOf(a2_108044, SITE(165208))) * k0_108039) / num(w_108017)))), Value(0.08), get(element(get(a2_108044, NM(236), SITE(165209)), 0.0), NM(61), SITE(165210)), Value(0.1)})}; invoke(t256364, NM(655), SITE(165211), t256365, uint32_t(3)); }); });
Value hold4_108047 = ({ const Value t256366 = mo_108043; ({ const Value t256367[] = {(truthy(({ const Value t256369 = ({ const Value t256368 = rival_108014; !truthy(t256368) ? t256368 : Value(less(get(t_108013, NM(1913), SITE(165213)), Value(2.0), 3)); }); !truthy(t256369) ? t256369 : Value(quiet4_108046); })) ? Value((num(get(rival_108014, NM(1912), SITE(165212))) - num(pos_108022))) : null), Value(k0_108039), w_108017, at19_108045, lengthOf(a2_108044, SITE(165214)), dt_108015}; invoke(t256366, NM(99), SITE(165215), t256367, uint32_t(6)); }); }); double near14_108048 = (truthy(wide4_108024) ? (num(h4_108018) * num(get(f3_108023, NM(433), SITE(165216)))) : ({ Value t256373 = add(top3_108034, Value(({ double t256370 = (H7_108036 - num(get(f3_108023, NM(434), SITE(165217)))); (t256370 * (less(get(G.HUD_71, NM(474), SITE(165218)), Value(2.0), 1) ? 0.56 : 0.9)); }))); Value t256374 = ((less(get(f3_108023, NM(159), SITE(165220)), Value(200.0), 1) && !truthy(get(self, NM(1850), SITE(165221)))) ? Value((num(get(f3_108023, NM(159), SITE(165219))) - 16.0)) : h4_108018); Jmin(Jmin(num(t256373), num(t256374)), num(((((over25_108026 && !truthy(get(self, NM(1850), SITE(165224)))) && less(get(G.HUD_71, NM(474), SITE(165225)), Value(3.0), 0)) && !truthy(({ const Value t256371 = get(get(global(NM(5), SITE(165226)), NM(6), SITE(165227)), NM(18), SITE(165228)); ({ const Value t256372[] = {TX(1951)}; invoke(t256371, NM(2097), SITE(165229), t256372, uint32_t(1)); }); }))) ? Value((truthy(get(G.HUD_71, NM(474), SITE(165223))) ? ((num(h4_108018) - num(get(f3_108023, NM(434), SITE(165222)))) - 40.0) : (num(h4_108018) - 40.0))) : h4_108018))); })); bool flat22_108049 = ((over25_108026 && !truthy(get(self, NM(1850), SITE(165230)))) && !truthy(get(G.HUD_71, NM(474), SITE(165231)))); double room9_108050 = ({ double t256375 = (near14_108048 - num(sky3_108038)); (t256375 - (less(global(NM(10), SITE(165232)), Value(680.0), 1) ? 52.0 : 46.0)); }); double most2_108051 = (flat22_108049 ? (((room9_108050 - 25.0) > ((num(get(a2_108044, NM(42), SITE(165235))) * k0_108039) * 0.8)) ? ((room9_108050 - 25.0) / num(get(a2_108044, NM(42), SITE(165233)))) : Jmax(8.0, ((room9_108050 - 2.0) / num(get(a2_108044, NM(42), SITE(165234)))))) : 99.0); double k_108052 = ({ double t256377 = ({ double t256376 = (k0_108039 * num(get(cam_108042, NM(1461), SITE(165236)))); Jmin(Jmin(most2_108051, t256376), Jmax(k0_108039, ((H7_108036 * 0.86) / Jmax(1.0, num(get(cam_108042, NM(226), SITE(165237))))))); }); (t256377 * (truthy(get(mo_108043, NM(220), SITE(165239))) ? (Jmin(1.0, num(get(mo_108043, NM(57), SITE(165238)))) * num(hold4_108047)) : 1.0)); }); double eye5_108053 = ({ double t256381 = (on14_108041 ? ({ Value t256378 = get(cam_108042, NM(3753), SITE(165240)); (num(t256378) - ((num(get(cam_108042, NM(81), SITE(165241))) * num(w_108017)) / k_108052)); }) : (num(pos_108022) - ((num(w_108017) * 0.36) / k_108052))); (t256381 - num((truthy(get(mo_108043, NM(220), SITE(165243))) ? ({ const Value t256379 = mo_108043; ({ const Value t256380[] = {w_108017, Value(k_108052)}; invoke(t256379, NM(1462), SITE(165242), t256380, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_108054 = Value(function(w18222, "X", 1, {Value(eye5_108053), Value(k_108052)}, 2)); bool beside8_108055 = ({ const bool t256382 = (flat22_108049 && ((room9_108050 - 25.0) <= ((num(get(a2_108044, NM(42), SITE(165244))) * k0_108039) * 0.8))); set(self, NM(432), Value(t256382), SITE(165245)); t256382; }); Value lane3_108056 = listed({Value((near14_108048 - (beside8_108055 ? Jmin((H7_108036 * 0.46), 32.0) : (truthy(tall2_108037) ? Jmin((H7_108036 * 0.46), (4.7 * k0_108039)) : (H7_108036 * 0.46))))), Value(near14_108048)});
(void)({ const double t256383 = (flat22_108049 ? (less(global(NM(10), SITE(165246)), Value(680.0), 1) ? 20.0 : 14.0) : 0.0); set(self, NM(893), Value(t256383), SITE(165247)); t256383; });
(void)({ const Value t256384 = listed({Value(f18222(Value((num(pos_108022) - num(lengthOf(a2_108044, SITE(165248))))), eye5_108053, k_108052)), Value((near14_108048 - (num(get(a2_108044, NM(42), SITE(165249))) * k_108052))), Value(f18222(pos_108022, eye5_108053, k_108052)), Value(near14_108048)}); set(self, NM(1892), t256384, SITE(165250)); t256384; });
bool help_108057 = ((less(get(self, NM(1583), SITE(165251)), Value(0.0), 1) && less(get(t_108013, NM(1913), SITE(165252)), Value(2.0), 2)) && less(pos_108022, Value(30.0), 0));
if (help_108057) {
(void)({ const Value t256385 = get(self, NM(1924), SITE(165253)); ({ const Value t256386[] = {dt_108015, pos_108022, ({ const Value t256387 = get(t_108013, NM(1913), SITE(165254)); truthy(t256387) ? t256387 : Value(0.0); })}; invoke(t256385, NM(655), SITE(165255), t256386, uint32_t(3)); }); });
}
{
double to2_108096 = ((less(get(t_108013, NM(1913), SITE(165256)), Value(2.0), 0) && less(pos_108022, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_108097 = ({ const Value t256388 = get(self, NM(1059), SITE(165257)); !t256388.none() ? t256388 : Value(to2_108096); });
(void)({ const Value t256390 = add(o_108097, ({ const Value t256389[] = {Value((to2_108096 - num(o_108097))), Value(((-num(dt_108015)) * 1.1)), Value((num(dt_108015) * 0.6))}; call(G.clamp23_5123, undefined, t256389, uint32_t(3)); })); set(self, NM(1059), t256390, SITE(165258)); t256390; });
}
Value ve_108058 = (truthy(({ Value t256392; t256392 = ({ const Value t256393 = get(self, NM(3864), SITE(165260)); if (t256393.none()) goto L256391; get(t256393, NM(504), SITE(165261)); }); L256391: t256392; })) ? get(self, NM(3864), SITE(165259)) : null); Value cheer_108059 = ({ const Value t256394 = self; ({ const Value t256395[] = {t_108013, dt_108015}; invoke(t256394, NM(2297), SITE(165262), t256395, uint32_t(2)); }); });
if (truthy(ve_108058)) {
(void)({ const Value t256396 = cheer_108059; set(ve_108058, NM(403), t256396, SITE(165263)); t256396; });
}
Value flat12_108060 = Value(function(w18223, "flat12", 0, {x_108016, dt_108015, mo_108043, Value(k_108052), Value(high4_108035), w_108017, hh_108019, lane3_108056, ve_108058, t_108013, top3_108034, Value(eye5_108053), Value(on14_108041), cam_108042, Value(k0_108039), FIN_108020, X_108054, end2_108021, sky3_108038, wide4_108024, h4_108018, f3_108023, Value(H7_108036), rival_108014, pos_108022, sc_108040, Value(help_108057), a2_108044, self}, 2));
Value ride6_108061 = ({ const Value t256397 = self; ({ const Value t256398[] = {ve_108058, FIN_108020, end2_108021}; invoke(t256397, NM(656), SITE(165264), t256398, uint32_t(3)); }); });
if (!truthy(ride6_108061)) {
{
(void)call(flat12_108060, undefined, nullptr, uint32_t(0));
(void)({ const Value t256404 = (truthy(({ Value t256401; t256401 = ({ const Value t256403 = ({ const Value t256402 = ve_108058; if (t256402.none()) goto L256400; get(t256402, NM(1204), SITE(165267)); }); if (t256403.none()) goto L256400; get(t256403, NM(207), SITE(165268)); }); L256400: t256401; })) ? ({ const Value t256399[] = {get(get(ve_108058, NM(1204), SITE(165265)), NM(207), SITE(165266))}; call(G.within_349, undefined, t256399, uint32_t(1)); }) : null); set(self, NM(732), t256404, SITE(165269)); t256404; });
}
} else {
{
Value R6_108126 = get(self, NM(329), SITE(165270)); Value g_108127 = ({ const Value t256409 = ({ Value t256406; t256406 = ({ const Value t256407 = self; const Value t256408 = get(t256407, NM(3871), SITE(165271)); if (t256408.none()) goto L256405; call(t256408, t256407, nullptr, uint32_t(0)); }); L256405: t256406; }); truthy(t256409) ? t256409 : Value(object()); }); Value c2_108128 = get(sc_108040, NM(1930), SITE(165272)); Value v_108129 = ({ const Value t256411 = get(t_108013, NM(1527), SITE(165273)); !t256411.none() ? t256411 : Value((num(({ const Value t256410 = get(t_108013, NM(1992), SITE(165274)); truthy(t256410) ? t256410 : Value(0.0); })) / 3.6)); }); Value coat3_108130 = ({ const Value t256416 = rival_108014; !truthy(t256416) ? t256416 : ({ const Value t256413 = rival_108014; Value t256412 = get(t256413, NM(1232), SITE(165275)); if (!truthy(t256412)) { t256412 = ({ const Value t256414[] = {get(rival_108014, NM(83), SITE(165277)), ({ const Value t256415[] = {get(rival_108014, NM(91), SITE(165278))}; call(G.idOf_384, undefined, t256415, uint32_t(1)); })}; call(G.other_387, undefined, t256414, uint32_t(2)); }); set(t256413, NM(1232), t256412, SITE(165276)); } t256412; }); });
(void)({ const Value t256417 = get(ve_108058, NM(507), SITE(165279)); set(R6_108126, NM(507), t256417, SITE(165280)); t256417; });
Value hurt_108131 = ({ const Value t256418 = self; ({ const Value t256419[] = {t_108013, rival_108014, dt_108015, get(R6_108126, NM(103), SITE(165281))}; invoke(t256418, NM(705), SITE(165282), t256419, uint32_t(4)); }); }); Value W9_108132 = (truthy(({ const Value t256424 = ({ const Value t256420 = get(sc_108040, NM(2210), SITE(165284)); !truthy(t256420) ? t256420 : get(sc_108040, NM(677), SITE(165285)); }); truthy(t256424) ? t256424 : ({ Value t256422; t256422 = ({ const Value t256423 = get(self, NM(1572), SITE(165286)); if (t256423.none()) goto L256421; get(t256423, NM(459), SITE(165287)); }); L256421: t256422; }); })) ? get(self, NM(1572), SITE(165283)) : null);
(void)({ const Value t256426 = (truthy(W9_108132) ? ({ const Value t256425 = get(W9_108132, NM(159), SITE(165288)); truthy(t256425) ? t256425 : Value(less(pos_108022, Value(0.0), 0)); }) : Value((less(get(sc_108040, NM(677), SITE(165289)), Value(0.0), 1) && (less(lengthOf(get(sc_108040, NM(200), SITE(165290)), SITE(165291)), Value(0.0), 1) || !!truthy(get(sc_108040, NM(2270), SITE(165292))))))); set(R6_108126, NM(143), t256426, SITE(165293)); t256426; });
if (truthy(({ const Value t256427 = rival_108014; !truthy(t256427) ? t256427 : Value(less(dt_108015, Value(0.0), 1)); }))) {
{
Value o_108140 = ({ const Value t256429 = self; Value t256428 = get(t256429, NM(3870), SITE(165294)); if (!truthy(t256428)) { t256428 = made(SHAPE(2507), {get(rival_108014, NM(1912), SITE(165296)), Value(0.0)}); set(t256429, NM(3870), t256428, SITE(165295)); } t256428; });
if ((std::fabs(({ Value t256430 = get(rival_108014, NM(1912), SITE(165297)); (num(t256430) - num(get(o_108140, NM(124), SITE(165298)))); })) > 30.0)) {
(void)({ const double t256431 = 0.0; set(o_108140, NM(296), Value(t256431), SITE(165299)); t256431; });
} else {
(void)({ const Value t256432 = o_108140; const Value t256434 = get(t256432, NM(296), SITE(165300)); const Value t256435 = add(t256434, Value(({ double t256438 = ({ double t256437 = (({ Value t256436 = get(rival_108014, NM(1912), SITE(165301)); (num(t256436) - num(get(o_108140, NM(124), SITE(165302)))); }) / num(dt_108015)); (t256437 - num(get(o_108140, NM(296), SITE(165303)))); }); (t256438 * Jmin(1.0, (num(dt_108015) * 8.0))); }))); set(t256432, NM(296), t256435, SITE(165304)); t256435; });
}
(void)({ const double t256441 = ((({ Value t256440 = get(o_108140, NM(296), SITE(165305)); less(t256440, Value((num(({ const Value t256439 = get(o_108140, NM(4), SITE(165306)); !t256439.none() ? t256439 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_108014, NM(1912), SITE(165307)), FIN_108020, 1)) ? 1.0 : 0.0); set(self, NM(3873), Value(t256441), SITE(165308)); t256441; });
(void)({ const Value t256442 = get(o_108140, NM(296), SITE(165309)); set(o_108140, NM(4), t256442, SITE(165310)); t256442; });
(void)({ const Value t256443 = get(rival_108014, NM(1912), SITE(165311)); set(o_108140, NM(124), t256443, SITE(165312)); t256443; });
}
}
Value dead2_108133 = ({ const Value t256444 = W9_108132; !truthy(t256444) ? t256444 : Value(less(get(get(W9_108132, NM(124), SITE(165313)), NM(1991), SITE(165314)), Value(0.12), 1)); }); Value st6_108134 = made(SHAPE(2508), {({ double t256446 = ({ Value t256445 = add(get(R6_108126, NM(103), SITE(165315)), pos_108022); (num(t256445) - (num(lengthOf(a2_108044, SITE(165316))) / 2.0)); }); add(Value(t256446), (truthy(W9_108132) ? get(get(W9_108132, NM(124), SITE(165317)), NM(615), SITE(165318)) : Value(0.0))); }), v_108129, get(ve_108058, NM(507), SITE(165319)), get(get(self, NM(3865), SITE(165320)), NM(633), SITE(165321)), get(self, NM(83), SITE(165322)), lengthOf(a2_108044, SITE(165323)), Value((({ Value t256447 = get(t_108013, NM(449), SITE(165324)); equal(t256447, ({ 0.0; undefined; })); }) || less(get(t_108013, NM(449), SITE(165325)), Value(0.0), 1))), ({ const Value t256448 = sc_108040; ({ const Value t256449[] = {t_108013, get(R6_108126, NM(103), SITE(165326)), ({ const Value t256453 = ({ Value t256451; t256451 = get(({ const Value t256452 = get(ride6_108061, NM(1510), SITE(165327)); if (t256452.none()) goto L256450; get(t256452, NM(1195), SITE(165328)); }), NM(271), SITE(165329)); L256450: t256451; }); truthy(t256453) ? t256453 : Value(0.0); })}; invoke(t256448, NM(184), SITE(165330), t256449, uint32_t(3)); }); }), mo_108043, ({ const Value t256454 = get(sc_108040, NM(197), SITE(165331)); !truthy(t256454) ? t256454 : made(SHAPE(2509), {(truthy(dead2_108133) ? Value(0.0) : get(get(sc_108040, NM(197), SITE(165332)), NM(433), SITE(165333))), (truthy(dead2_108133) ? Value(0.0) : get(get(sc_108040, NM(197), SITE(165334)), NM(227), SITE(165335))), get(get(sc_108040, NM(197), SITE(165336)), NM(392), SITE(165337)), get(get(sc_108040, NM(197), SITE(165338)), NM(158), SITE(165339))}); }), made(SHAPE(2510), {get(ve_108058, NM(234), SITE(165340)), ({ const Value t256455 = get(t_108013, NM(1913), SITE(165341)); truthy(t256455) ? t256455 : Value(0.0); }), ({ const Value t256456 = get(t_108013, NM(500), SITE(165342)); truthy(t256456) ? t256456 : Value(0.0); }), ({ const Value t256457 = get(t_108013, NM(1911), SITE(165343)); truthy(t256457) ? t256457 : Value(0.0); }), get(self, NM(1895), SITE(165344)), cheer_108059, pos_108022, (help_108057 ? get(self, NM(1924), SITE(165345)) : null), (truthy(({ const Value t256458 = c2_108128; !truthy(t256458) ? t256458 : Value(!truthy(get(c2_108128, NM(2053), SITE(165346)))); })) ? c2_108128 : null), ({ const Value t256463 = rival_108014; !truthy(t256463) ? t256463 : made(SHAPE(2511), {get(rival_108014, NM(1572), SITE(165347)), get(rival_108014, NM(83), SITE(165348)), coat3_108130, get(rival_108014, NM(1912), SITE(165349)), ({ const Value t256462 = ({ Value t256460; t256460 = ({ const Value t256461 = get(self, NM(3870), SITE(165350)); if (t256461.none()) goto L256459; get(t256461, NM(296), SITE(165351)); }); L256459: t256460; }); truthy(t256462) ? t256462 : Value(0.0); }), get(self, NM(3873), SITE(165352))}); })})});
double B14_108135 = (H7_108036 + 4.0); double was_108136 = (less(w_108017, Value(B14_108135), 1) ? (B14_108135 * 0.86) : (num(w_108017) * 0.76)); double lens0_108137 = Jmin((was_108136 * 1.25), (num(w_108017) * 0.76)); Value far8_108138 = made(SHAPE(2512), {Value(lens0_108137), Value((1.0 - (((((less(w_108017, Value(B14_108135), 1) ? 0.64 : 0.6) * B14_108135) * lens0_108137) / was_108136) / num(h4_108018))))});
if ((less(get(f3_108023, NM(159), SITE(165353)), Value(200.0), 1) && !truthy(get(g_108127, NM(1464), SITE(165354))))) {
{
double low9_108141 = ((num(get(f3_108023, NM(159), SITE(165355))) - 6.0) - high4_108035);
(void)({ const double t256464 = Jmin((lens0_108137 * 0.92), (low9_108141 * 0.5)); set(far8_108138, NM(3861), Value(t256464), SITE(165356)); t256464; });
(void)({ const double t256467 = ({ double t256466 = (low9_108141 - ({ Value t256465 = get(far8_108138, NM(3861), SITE(165357)); (num(t256465) * G.TYRE2_5129); })); (t256466 / (num(h4_108018) - high4_108035)); }); set(far8_108138, NM(506), Value(t256467), SITE(165358)); t256467; });
}
} else {
if (!truthy(get(g_108127, NM(1464), SITE(165359)))) {
{
double box11_108142 = (num(h4_108018) - high4_108035); double low9_108143 = ((box11_108142 - num(get(f3_108023, NM(434), SITE(165360)))) - Jmax(22.0, (box11_108142 * 0.07)));
(void)({ const double t256468 = Jmin(num(get(far8_108138, NM(3861), SITE(165361))), (low9_108143 * 0.56)); set(far8_108138, NM(3861), Value(t256468), SITE(165362)); t256468; });
(void)({ const double t256471 = ({ Value t256470 = get(far8_108138, NM(506), SITE(165363)); Jmin(num(t256470), ((low9_108143 - ({ Value t256469 = get(far8_108138, NM(3861), SITE(165364)); (num(t256469) * G.TYRE2_5129); })) / box11_108142)); }); set(far8_108138, NM(506), Value(t256471), SITE(165365)); t256471; });
}
}
}
(void)({ const Value t256472 = x_108016; invoke(t256472, NM(35), SITE(165366), nullptr, uint32_t(0)); });
(void)({ const Value t256473 = x_108016; invoke(t256473, NM(119), SITE(165367), nullptr, uint32_t(0)); });
(void)({ const Value t256474 = x_108016; ({ const Value t256475[] = {Value(0.0), Value(high4_108035), w_108017, Value((num(hh_108019) - high4_108035))}; invoke(t256474, NM(120), SITE(165368), t256475, uint32_t(4)); }); });
(void)({ const Value t256476 = x_108016; invoke(t256476, NM(121), SITE(165369), nullptr, uint32_t(0)); });
Value lit33_108139 = ({ const Value t256477 = ride6_108061; ({ const Value t256478[] = {x_108016, made(SHAPE(2513), {Value(0.0), Value(high4_108035), w_108017, Value((num(h4_108018) - high4_108035)), get(get(self, NM(103), SITE(165370)), NM(394), SITE(165371))}), st6_108134, ({ Obj* t256479 = object(16); copyInto(t256479, (over25_108026 ? far8_108138 : Value(object()))); t256479->put(NM(434), get(f3_108023, NM(434), SITE(165372))); t256479->put(NM(191), Value(({ double t256483 = (((equal(get(g_108127, NM(1464), SITE(165374)), Value(2.0)) && less(get(G.HUD_71, NM(474), SITE(165375)), Value(3.0), 0)) && less(get(f3_108023, NM(159), SITE(165376)), Value(200.0), 1)) ? ((num(h4_108018) - num(get(f3_108023, NM(159), SITE(165373)))) + 14.0) : 0.0); Jmax(t256483, num(({ Value t256482 = add(Value(6.0), get(f3_108023, NM(434), SITE(165377))); add(t256482, (equal(get(g_108127, NM(1464), SITE(165381)), Value(2.0)) ? ({ const Value t256481 = ({ const Value t256480[] = {Value(1.0)}; call(G.stoop_70, undefined, t256480, uint32_t(1)); }); truthy(t256481) ? t256481 : Value(((over25_108026 && (equal(get(G.HUD_71, NM(474), SITE(165379)), Value(1.0)) || equal(get(G.HUD_71, NM(474), SITE(165380)), Value(2.0)))) ? (less(global(NM(10), SITE(165378)), Value(680.0), 1) ? 60.0 : 66.0) : 0.0)); }) : Value(0.0))); }))); }))); t256479->put(NM(710), Value((over25_108026 && less(get(G.HUD_71, NM(474), SITE(165382)), Value(2.0), 1)))); t256479->put(NM(1572), (on14_108041 ? get(self, NM(1572), SITE(165383)) : null)); t256479->put(NM(2241), hurt_108131); t256479->put(NM(1464), ({ const Value t256484 = get(g_108127, NM(1464), SITE(165384)); truthy(t256484) ? t256484 : Value(0.0); })); t256479->put(NM(174), t_108013); t256479->put(NM(2444), get(self, NM(1146), SITE(165385))); t256479->put(NM(450), Value(({ Value t256487 = ({ const Value t256485[] = {({ const Value t256486 = get(self, NM(1059), SITE(165386)); truthy(t256486) ? t256486 : Value(0.0); })}; call(G.ease12_5125, undefined, t256485, uint32_t(1)); }); (num(t256487) * (truthy(wide4_108024) ? 0.4 : 1.0)); }))); t256479->put(NM(62), wide4_108024); t256479->put(NM(654), Value(1.0)); t256479->put(NM(175), Value(function(w18226, "floor", 0, {f3_108023}, 2))); t256479->put(NM(260), get(f3_108023, NM(260), SITE(165387))); t256479->put(NM(66), Value((truthy(({ const Value t256489 = ({ const Value t256488 = get(sc_108040, NM(197), SITE(165388)); !truthy(t256488) ? t256488 : Value(!truthy(dead2_108133)); }); !truthy(t256489) ? t256489 : Value((less(get(get(sc_108040, NM(197), SITE(165389)), NM(433), SITE(165390)), Value(0.3), 1) || less(get(get(sc_108040, NM(197), SITE(165391)), NM(227), SITE(165392)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t256479->put(NM(2450), get(self, NM(2450), SITE(165393))); Value{t256479}; }), flat12_108060}; invoke(t256477, NM(451), SITE(165394), t256478, uint32_t(5)); }); });
if (truthy(({ Value t256491; t256491 = ({ const Value t256492 = lit33_108139; if (t256492.none()) goto L256490; get(t256492, NM(189), SITE(165395)); }); L256490: t256491; }))) {
(void)({ const Value t256494 = ({ const Value t256493[] = {get(lit33_108139, NM(189), SITE(165396))}; call(G.within_349, undefined, t256493, uint32_t(1)); }); set(self, NM(732), t256494, SITE(165397)); t256494; });
}
if (less(get(self, NM(2450), SITE(165398)), Value(0.01), 1)) {
(void)({ const Value t256495 = self; const Value t256497 = get(t256495, NM(2450), SITE(165399)); const double t256498 = (num(t256497) * (1.0 - (num(dt_108015) * 3.0))); set(t256495, NM(2450), Value(t256498), SITE(165400)); t256498; });
}
if (truthy(({ const Value t256512 = ({ const Value t256504 = ({ const Value t256503 = ({ const Value t256502 = ({ const Value t256501 = get(ride6_108061, NM(2641), SITE(165401)); !truthy(t256501) ? t256501 : ({ const bool t256500 = !truthy(get(G.HUD_71, NM(474), SITE(165402))); t256500 ? Value(t256500) : ({ const Value t256499 = get(G.HUD_71, NM(147), SITE(165403)); !truthy(t256499) ? t256499 : Value((mapH_108027 > 0.0)); }); }); }); !truthy(t256502) ? t256502 : rival_108014; }); !truthy(t256503) ? t256503 : Value((std::fabs((num(get(rival_108014, NM(1912), SITE(165404))) - num(pos_108022))) > 25.0)); }); !truthy(t256504) ? t256504 : Value(less(get(t_108013, NM(1913), SITE(165405)), Value(3.0), 0)); }); !truthy(t256512) ? t256512 : Value(!truthy(({ const Value t256511 = ({ const bool t256507 = !truthy(wide4_108024); !t256507 ? Value(t256507) : ({ const Value t256505 = get(get(global(NM(5), SITE(165406)), NM(6), SITE(165407)), NM(18), SITE(165408)); ({ const Value t256506[] = {TX(5117)}; invoke(t256505, NM(2097), SITE(165409), t256506, uint32_t(1)); }); }); }); !truthy(t256511) ? t256511 : Value(({ Value t256510 = add(sky3_108038, Value(26.0)); less(t256510, ({ const Value t256508 = ride6_108061; ({ const Value t256509[] = {Value(0.0), Value((num(w_108017) * 0.5))}; invoke(t256508, NM(1960), SITE(165410), t256509, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t256514 = ({ const Value t256513[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t256513, uint32_t(2)); }); set(x_108016, NM(26), t256514, SITE(165411)); t256514; });
Value s2_108144 = glue({get(rival_108014, NM(91), SITE(165412)), TX(67), ({ const Value t256515 = Value(std::fabs((num(get(rival_108014, NM(1912), SITE(165413))) - num(pos_108022)))); ({ const Value t256516[] = {Value(0.0)}; invoke(t256515, NM(437), SITE(165414), t256516, uint32_t(1)); }); }), TX(14089), (less(get(rival_108014, NM(1912), SITE(165415)), pos_108022, 0) ? TX(2907) : TX(2904))});
(void)({ const Value t256517 = ve_108058; ({ const Value t256518[] = {x_108016, s2_108144, add(get(f3_108023, NM(3874), SITE(165416)), Value(8.0)), add(sky3_108038, Value((truthy(wide4_108024) ? 18.0 : 20.0))), get(G.C_30, NM(39), SITE(165417))}; invoke(t256517, NM(39), SITE(165418), t256518, uint32_t(5)); }); });
}
}
(void)({ const Value t256519 = x_108016; invoke(t256519, NM(40), SITE(165419), nullptr, uint32_t(0)); });
}
}
{
Value c2_108145 = ({ const Value t256521 = self; Value t256520 = get(t256521, NM(1073), SITE(165420)); if (!truthy(t256520)) { t256520 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t256521, NM(1073), t256520, SITE(165421)); } t256520; }); Value K2_108146 = ({ Value t256523; t256523 = ({ const Value t256524 = ve_108058; if (t256524.none()) goto L256522; get(t256524, NM(1204), SITE(165422)); }); L256522: t256523; }); Value B14_108147 = made(SHAPE(2513), {Value(0.0), Value(high4_108035), w_108017, Value((num(h4_108018) - high4_108035)), get(get(self, NM(103), SITE(165423)), NM(394), SITE(165424))});
if (less(({ const Value t256525 = c2_108145; ({ const Value t256526[] = {({ const Value t256531 = ({ const Value t256527 = get(self, NM(1850), SITE(165425)); !truthy(t256527) ? t256527 : Value(!truthy(get(get(self, NM(3865), SITE(165426)), NM(2603), SITE(165427)))); }); !truthy(t256531) ? t256531 : Value(!truthy(({ Value t256529; t256529 = ({ const Value t256530 = get(self, NM(329), SITE(165428)); if (t256530.none()) goto L256528; get(t256530, NM(143), SITE(165429)); }); L256528: t256529; }))); }), ride6_108061, ({ const Value t256533 = get(t_108013, NM(1527), SITE(165430)); !t256533.none() ? t256533 : Value((num(({ const Value t256532 = get(t_108013, NM(1992), SITE(165431)); truthy(t256532) ? t256532 : Value(0.0); })) / 3.6)); }), dt_108015}; invoke(t256525, NM(655), SITE(165432), t256526, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t256534 = c2_108145; ({ const Value t256535[] = {x_108016, B14_108147, ({ Value t256537; t256537 = ({ const Value t256538 = K2_108146; if (t256538.none()) goto L256536; get(t256538, NM(207), SITE(165433)); }); L256536: t256537; }), ({ Value t256540; t256540 = ({ const Value t256541 = ve_108058; if (t256541.none()) goto L256539; get(t256541, NM(1428), SITE(165434)); }); L256539: t256540; }), ({ const Value t256545 = ({ Value t256543; t256543 = ({ const Value t256544 = ride6_108061; if (t256544.none()) goto L256542; get(t256544, NM(506), SITE(165435)); }); L256542: t256543; }); !t256545.none() ? t256545 : Value((truthy(wide4_108024) ? 0.32 : 0.5)); })}; invoke(t256534, NM(451), SITE(165436), t256535, uint32_t(5)); }); });
}
}
bool cab3_108062 = (!!truthy(({ Value t256547; t256547 = ({ const Value t256548 = ride6_108061; if (t256548.none()) goto L256546; get(t256548, NM(2641), SITE(165437)); }); L256546: t256547; })) && equal(({ Value t256550; t256550 = get(({ const Value t256551 = self; const Value t256552 = get(t256551, NM(3871), SITE(165438)); if (t256552.none()) goto L256549; call(t256552, t256551, nullptr, uint32_t(0)); }), NM(1464), SITE(165439)); L256549: t256550; }), Value(2.0)));
if (truthy(wide4_108024)) {
{
Value q2_108148 = ({ const Value t256553 = x_108016; ({ const Value t256554[] = {Value(0.0), Value((num(h4_108018) * 0.56)), Value(0.0), h4_108018}; invoke(t256553, NM(301), SITE(165440), t256554, uint32_t(4)); }); });
(void)({ const Value t256555 = q2_108148; ({ const Value t256556[] = {Value(0.0), TX(5443)}; invoke(t256555, NM(45), SITE(165441), t256556, uint32_t(2)); }); });
(void)({ const Value t256557 = q2_108148; ({ const Value t256558[] = {Value(0.24), glue({TX(21), (cab3_108062 ? Value(0.0) : ({ Value t256559 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t256559, get(G.HUD_71, NM(474), SITE(165442))); })), TX(22)})}; invoke(t256557, NM(45), SITE(165443), t256558, uint32_t(2)); }); });
(void)({ const Value t256560 = q2_108148; ({ const Value t256561[] = {Value(1.0), glue({TX(21), (less(get(G.HUD_71, NM(474), SITE(165445)), Value(2.0), 1) ? Value(0.0) : (cab3_108062 ? Value(0.3) : ({ Value t256562 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t256562, get(G.HUD_71, NM(474), SITE(165444))); }))), TX(22)})}; invoke(t256560, NM(45), SITE(165446), t256561, uint32_t(2)); }); });
(void)({ const Value t256563 = q2_108148; set(x_108016, NM(27), t256563, SITE(165447)); t256563; });
(void)({ const Value t256564 = x_108016; ({ const Value t256565[] = {Value(0.0), Value((num(h4_108018) * 0.56)), w_108017, Value((num(h4_108018) * 0.44))}; invoke(t256564, NM(46), SITE(165448), t256565, uint32_t(4)); }); });
Value u_108149 = ({ const Value t256566 = x_108016; ({ const Value t256567[] = {Value(0.0), Value(0.0), Value(0.0), sky3_108038}; invoke(t256566, NM(301), SITE(165449), t256567, uint32_t(4)); }); });
(void)({ const Value t256568 = u_108149; ({ const Value t256569[] = {Value(0.0), TX(14090)}; invoke(t256568, NM(45), SITE(165450), t256569, uint32_t(2)); }); });
(void)({ const Value t256570 = u_108149; ({ const Value t256571[] = {Value(1.0), TX(5443)}; invoke(t256570, NM(45), SITE(165451), t256571, uint32_t(2)); }); });
(void)({ const Value t256572 = u_108149; set(x_108016, NM(27), t256572, SITE(165452)); t256572; });
(void)({ const Value t256573 = x_108016; ({ const Value t256574[] = {Value(0.0), Value(0.0), w_108017, sky3_108038}; invoke(t256573, NM(46), SITE(165453), t256574, uint32_t(4)); }); });
(void)call(map_108033, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t256575[] = {({ Value t256577; t256577 = get(({ const Value t256578 = self; const Value t256579 = get(t256578, NM(3871), SITE(165454)); if (t256579.none()) goto L256576; call(t256579, t256578, nullptr, uint32_t(0)); }), NM(1464), SITE(165455)); L256576: t256577; }), ride6_108061}; call(G.glare_101, undefined, t256575, uint32_t(2)); });
if (truthy(({ const Value t256581 = ({ const bool t256580 = over25_108026; !t256580 ? Value(t256580) : get(f3_108023, NM(434), SITE(165456)); }); !truthy(t256581) ? t256581 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t256582[] = {x_108016, w_108017, Value(({ double t256583 = ((num(h4_108018) - num(get(f3_108023, NM(434), SITE(165457)))) - 30.0); (t256583 - (60.0 * num(get(G.HUD_71, NM(1452), SITE(165458))))); })), h4_108018, Value(({ double t256584 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1452), SITE(165459))))); (t256584 * num(get(G.EYE_113, NM(36), SITE(165460)))); }))}; call(G.dusk_102, undefined, t256582, uint32_t(5)); });
}
if (over25_108026) {
{
Value q2_108150 = ({ const Value t256585 = x_108016; ({ const Value t256586[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t256587 = add(get(f3_108023, NM(13), SITE(165461)), Value(34.0)); (num(t256587) * (0.35 + (0.3 * num(veil4_108029)))); }))}; invoke(t256585, NM(301), SITE(165462), t256586, uint32_t(4)); }); });
(void)({ const Value t256588 = q2_108150; ({ const Value t256589[] = {Value(0.0), glue({TX(21), Value((0.5 * Jmax(0.3, num(veil4_108029)))), TX(22)})}; invoke(t256588, NM(45), SITE(165463), t256589, uint32_t(2)); }); });
(void)({ const Value t256590 = q2_108150; ({ const Value t256591[] = {Value(1.0), TX(5443)}; invoke(t256590, NM(45), SITE(165464), t256591, uint32_t(2)); }); });
(void)({ const Value t256592 = q2_108150; set(x_108016, NM(27), t256592, SITE(165465)); t256592; });
(void)({ const Value t256593 = x_108016; ({ const Value t256594[] = {Value(0.0), Value(0.0), w_108017, add(get(f3_108023, NM(13), SITE(165466)), Value(34.0))}; invoke(t256593, NM(46), SITE(165467), t256594, uint32_t(4)); }); });
(void)call(map_108033, undefined, nullptr, uint32_t(0));
if ((less(get(G.HUD_71, NM(474), SITE(165468)), Value(3.0), 0) && !truthy(call(G.few_83, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t256595 = self; ({ const Value t256596[] = {x_108016, t_108013, w_108017, h4_108018, Value(cab3_108062), ({ const Value t256599 = menus_108025; !truthy(t256599) ? t256599 : ({ const Value t256597 = get(get(global(NM(5), SITE(165469)), NM(6), SITE(165470)), NM(18), SITE(165471)); ({ const Value t256598[] = {TX(1951)}; invoke(t256597, NM(2097), SITE(165472), t256598, uint32_t(1)); }); }); })}; invoke(t256595, NM(191), SITE(165473), t256596, uint32_t(6)); }); });
}
}
}
(void)({ const Value t256600 = null; set(self, NM(2526), t256600, SITE(165474)); t256600; });
if ((less(get(t_108013, NM(1913), SITE(165475)), Value(2.0), 2) && less(pos_108022, Value(40.0), 0))) {
(void)({ const Value t256601 = self; ({ const Value t256602[] = {x_108016, add((truthy(wide4_108024) ? get(f3_108023, NM(3874), SITE(165476)) : (truthy(get(f3_108023, NM(280), SITE(165478))) ? get(f3_108023, NM(117), SITE(165477)) : Value(6.0))), Value(4.0)), Value((num(w_108017) - num((truthy(wide4_108024) ? get(f3_108023, NM(1683), SITE(165479)) : (truthy(get(f3_108023, NM(280), SITE(165481))) ? add(get(f3_108023, NM(61), SITE(165480)), Value(4.0)) : Value(12.0)))))), add(sky3_108038, Value((truthy(tall2_108037) ? 8.0 : 2.0))), Value(Jmin((H7_108036 - 6.0), (truthy(wide4_108024) ? 152.0 : (truthy(tall2_108037) ? 178.0 : 124.0)))), t_108013, rival_108014, pos_108022, w_108017, h4_108018}; invoke(t256601, NM(500), SITE(165482), t256602, uint32_t(10)); }); });
}
(void)({ const Value t256603 = self; ({ const Value t256604[] = {f3_108023, (truthy(({ const Value t256611 = ({ const Value t256607 = wide4_108024; truthy(t256607) ? t256607 : Value(less(get(t_108013, NM(1913), SITE(165485)), Value(1.0), 1)); }); truthy(t256611) ? t256611 : Value(!truthy(({ Value t256609; t256609 = ({ const Value t256610 = ride6_108061; if (t256610.none()) goto L256608; get(t256610, NM(2641), SITE(165486)); }); L256608: t256609; }))); })) ? null : ({ const Value t256605 = self; ({ const Value t256606[] = {get(ride6_108061, NM(1510), SITE(165483)), Value(high4_108035), w_108017, hh_108019}; invoke(t256605, NM(3418), SITE(165484), t256606, uint32_t(4)); }); }))}; invoke(t256603, NM(2198), SITE(165487), t256604, uint32_t(2)); }); });
Value bar4_108063 = ({ const Value t256620 = ({ const Value t256619 = ({ const Value t256616 = ({ const Value t256613 = ({ const Value t256612 = wide4_108024; !truthy(t256612) ? t256612 : Value(less(w_108017, Value(700.0), 0)); }); !truthy(t256613) ? t256613 : Value(less(get(G.HUD_71, NM(474), SITE(165488)), Value(2.0), 1)); }); !truthy(t256616) ? t256616 : ({ const Value t256614 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t256615[] = {get(self, NM(532), SITE(165489))}; invoke(t256614, NM(443), SITE(165490), t256615, uint32_t(1)); }); }); }); !truthy(t256619) ? t256619 : ({ const Value t256617 = get(get(global(NM(5), SITE(165491)), NM(6), SITE(165492)), NM(18), SITE(165493)); ({ const Value t256618[] = {TX(5117)}; invoke(t256617, NM(2097), SITE(165494), t256618, uint32_t(1)); }); }); }); !truthy(t256620) ? t256620 : get(self, NM(1603), SITE(165495)); }); double Yb_108064 = (num(h4_108018) - num((truthy(get(f3_108023, NM(137), SITE(165497))) ? Value(12.0) : get(f3_108023, NM(1182), SITE(165496))))); Value Xb_108065 = (truthy(bar4_108063) ? add(({ const Value t256621 = get(self, NM(1603), SITE(165498)); ({ const Value t256622[] = {Value((num(w_108017) * 0.5)), Value((Yb_108064 - 64.0)), Value((num(w_108017) - num(get(f3_108023, NM(61), SITE(165499))))), Value(Yb_108064), Value(1.0)}; invoke(t256621, NM(710), SITE(165500), t256622, uint32_t(5)); }); }), Value(6.0)) : Value(0.0));
Value say6_108066 = (!truthy(wide4_108024) ? null : (truthy(({ const Value t256632 = bar4_108063; !truthy(t256632) ? t256632 : Value((((num(w_108017) - num(get(f3_108023, NM(61), SITE(165522)))) - num(Xb_108065)) > 90.0)); })) ? made(SHAPE(2514), {Xb_108065, Value(((num(w_108017) - num(get(f3_108023, NM(61), SITE(165501)))) - num(Xb_108065))), Value(Yb_108064), Value(((num(w_108017) - num(get(f3_108023, NM(61), SITE(165502)))) - num(Xb_108065)))}) : (truthy(({ const bool t256631 = less(get(G.HUD_71, NM(474), SITE(165520)), Value(2.0), 1); !t256631 ? Value(t256631) : get(f3_108023, NM(137), SITE(165521)); })) ? ({ const Value t256623 = self; ({ const Value t256624[] = {get(f3_108023, NM(117), SITE(165503)), Value((num(w_108017) - num(get(f3_108023, NM(61), SITE(165504))))), Value((num(h4_108018) - 12.0)), get(f3_108023, NM(58), SITE(165505))}; invoke(t256623, NM(49), SITE(165506), t256624, uint32_t(4)); }); }) : (less(get(G.HUD_71, NM(474), SITE(165519)), Value(2.0), 1) ? made(SHAPE(2515), {Value((num(w_108017) * 0.25)), Value((num(w_108017) * 0.5)), Value((num(h4_108018) - num((truthy(get(f3_108023, NM(260), SITE(165508))) ? Value(12.0) : get(f3_108023, NM(1182), SITE(165507))))))}) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ const Value t256625 = self; ({ const Value t256626[] = {get(f3_108023, NM(117), SITE(165509)), Value((num(w_108017) - num(get(f3_108023, NM(61), SITE(165510))))), Value((num(h4_108018) - num(get(f3_108023, NM(1182), SITE(165511))))), get(f3_108023, NM(58), SITE(165512))}; invoke(t256625, NM(49), SITE(165513), t256626, uint32_t(4)); }); }) : ({ const Value t256627 = self; ({ const Value t256628[] = {(truthy(side8_108032) ? Value((num(w_108017) * 0.605)) : get(f3_108023, NM(117), SITE(165514))), Value((num(w_108017) - num(get(f3_108023, NM(61), SITE(165515))))), Value(({ double t256630 = (num(h4_108018) - num(get(f3_108023, NM(3875), SITE(165516)))); (t256630 - num(({ const Value t256629 = get(self, NM(226), SITE(165517)); !t256629.none() ? t256629 : Value(34.0); }))); }))}; invoke(t256627, NM(2971), SITE(165518), t256628, uint32_t(3)); }); }))))));
{
Value T6_108151 = get(self, NM(2526), SITE(165523));
if (truthy(({ const Value t256638 = ({ const Value t256635 = ({ const Value t256633 = say6_108066; !truthy(t256633) ? t256633 : T6_108151; }); !truthy(t256635) ? t256635 : Value(({ double t256634 = (num(get(say6_108066, NM(8), SITE(165524))) - 36.0); less(Value(t256634), element(T6_108151, 3.0), 0); })); }); !truthy(t256638) ? t256638 : Value(({ Value t256637 = ({ Value t256636 = get(say6_108066, NM(7), SITE(165525)); add(t256636, get(say6_108066, NM(4), SITE(165526))); }); less(t256637, Value((num(element(T6_108151, 0.0)) - 8.0)), 1); })); }))) {
{
double r4_108152 = (num(element(T6_108151, 0.0)) - 8.0); Value l_108153 = (truthy(({ const Value t256640 = ({ const Value t256639 = wide4_108024; !truthy(t256639) ? t256639 : Value(less(w_108017, Value(700.0), 0)); }); !truthy(t256640) ? t256640 : get(self, NM(1850), SITE(165529)); })) ? get(say6_108066, NM(7), SITE(165527)) : Value(Jmin(num(get(say6_108066, NM(7), SITE(165528))), (r4_108152 - 200.0))));
(void)(say6_108066 = made(SHAPE(2514), {l_108153, Value((r4_108152 - num(l_108153))), get(say6_108066, NM(8), SITE(165530)), Value((r4_108152 - num(l_108153)))}));
}
}
}
(void)({ Value t256641 = say6_108066; f2(t256641, get(get(self, NM(103), SITE(165531)), NM(547), SITE(165532))); });
if ((!truthy(wide4_108024) && less(get(G.HUD_71, NM(474), SITE(165533)), Value(3.0), 0))) {
{
Value in__108154 = (truthy(({ const Value t256648 = ({ const Value t256643 = get(get(global(NM(5), SITE(165535)), NM(6), SITE(165536)), NM(18), SITE(165537)); ({ const Value t256644[] = {TX(5117)}; invoke(t256643, NM(2097), SITE(165538), t256644, uint32_t(1)); }); }); !truthy(t256648) ? t256648 : ({ Value t256646; t256646 = ({ const Value t256647 = get(self, NM(1603), SITE(165539)); if (t256647.none()) goto L256645; get(t256647, NM(2641), SITE(165540)); }); L256645: t256646; }); })) ? ({ const Value t256642[] = {get(self, NM(1603), SITE(165534)), Value(0.0), w_108017}; call(G.crest_47, undefined, t256642, uint32_t(3)); }) : Value(9999.0)); double top4_108155 = (num(h4_108018) - 50.0); Value m3_108156 = get(self, NM(1892), SITE(165541));
Value T6_108157 = get(self, NM(2526), SITE(165542)); double at__108158 = (less(in__108154, Value(9000.0), 0) ? (truthy(({ const Value t256657 = ({ const Value t256654 = ({ const Value t256651 = ({ const Value t256649 = T6_108157; !truthy(t256649) ? t256649 : Value(!truthy(get(G.HUD_71, NM(474), SITE(165543)))); }); !truthy(t256651) ? t256651 : Value(({ Value t256650 = element(T6_108157, 3.0); less(t256650, Value((num(in__108154) - 28.0)), 1); })); }); !truthy(t256654) ? t256654 : Value(!truthy(({ const Value t256652 = get(get(global(NM(5), SITE(165544)), NM(6), SITE(165545)), NM(18), SITE(165546)); ({ const Value t256653[] = {TX(1951)}; invoke(t256652, NM(2097), SITE(165547), t256653, uint32_t(1)); }); }))); }); !truthy(t256657) ? t256657 : Value(less(({ const Value t256655 = get(self, NM(1603), SITE(165548)); ({ const Value t256656[] = {Value(8.0), Value((num(h4_108018) - 28.0)), Value((num(w_108017) - 8.0)), Value((num(h4_108018) - 4.0)), Value(1.0)}; invoke(t256655, NM(710), SITE(165549), t256656, uint32_t(5)); }); }), Value(8.0), 2)); })) ? (num(h4_108018) - 6.0) : (num(in__108154) - 8.0)) : (truthy(({ const Value t256666 = ({ const Value t256664 = ({ const bool t256663 = !truthy(get(self, NM(1850), SITE(165557))); !t256663 ? Value(t256663) : m3_108156; }); !truthy(t256664) ? t256664 : Value(less(element(m3_108156, 3.0), Value((top4_108155 - 24.0)), 1)); }); !truthy(t256666) ? t256666 : Value(({ Value t256665 = element(m3_108156, 1.0); less(t256665, Value(((crown3_108031 + mapH_108027) + (truthy(get(self, NM(893), SITE(165558))) ? 20.0 : 52.0))), 1); })); })) ? ({ double t256659 = ({ Value t256658 = element(m3_108156, 1.0); (num(t256658) - (truthy(get(G.HUD_71, NM(474), SITE(165550))) ? 8.0 : 4.0)); }); Jmin(t256659, (truthy(get(G.HUD_71, NM(474), SITE(165551))) ? 10000.0 : top4_108155)); }) : (truthy(({ const bool t256662 = !truthy(get(G.HUD_71, NM(474), SITE(165552))); !t256662 ? Value(t256662) : ({ const Value t256660 = get(get(global(NM(5), SITE(165553)), NM(6), SITE(165554)), NM(18), SITE(165555)); ({ const Value t256661[] = {TX(1951)}; invoke(t256660, NM(2097), SITE(165556), t256661, uint32_t(1)); }); }); })) ? (num(h4_108018) - (truthy(menus_108025) ? 2.0 : 43.0)) : top4_108155)));
if (truthy(({ const Value t256667 = get(self, NM(432), SITE(165559)); !truthy(t256667) ? t256667 : m3_108156; }))) {
(void)({ const Value t256668[] = {Value((num(element(m3_108156, 3.0)) - 6.0)), Value((truthy(T6_108157) ? ((num(w_108017) - num(element(T6_108157, 0.0))) + 6.0) : 8.0)), Value((({ Value t256669 = element(m3_108156, 2.0); Jmin(num(t256669), (num(w_108017) * 0.45)); }) + 8.0))}; call(G.tell_46, undefined, t256668, uint32_t(3)); });
} else {
(void)({ const Value t256670[] = {Value(at__108158), Value((truthy(({ const Value t256672 = ({ const Value t256671 = T6_108157; !truthy(t256671) ? t256671 : Value(less(element(T6_108157, 3.0), Value((at__108158 - 20.0)), 1)); }); !truthy(t256672) ? t256672 : Value(less(element(T6_108157, 1.0), Value(at__108158), 0)); })) ? ((num(w_108017) - num(element(T6_108157, 0.0))) + 8.0) : 8.0))}; call(G.tell_46, undefined, t256670, uint32_t(2)); });
}
}
}
return undefined;
}
// function 155990
Value w18260(const Call& c) { (void)c;   const Value c2_108299 = c.fn->held_()[0];  Value h4_108300 = c[0]; 
return ({ const Value t257419 = h4_108300; const Value t257420 = element(t257419, Value(1.0)); ({ const Value t257421[] = {c2_108299}; call(t257420, t257419, t257421, uint32_t(1)); }); });
}
// function 156068
Value w18284(const Call& c) { (void)c;   const Value id_108332 = c.fn->held_()[0];  Value p_108334 = c[0]; 
return Value(!equal(get(p_108334, NM(80), SITE(166341)), id_108332));
}
// all5 156102
Value w18288(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257563 = G.store4_5158; ({ const Value t257564[] = {TX(2866), Value(object())}; invoke(t257563, NM(75), SITE(166378), t257564, uint32_t(2)); }); });
}
// traffic 157299
Value w18401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108680 = c[0]; Value c2_108681 = c[1]; 
Value X_108682 = get(H7_108680, NM(1565), SITE(167484)); Value L5_108683 = get(get(H7_108680, NM(1195), SITE(167485)), NM(117), SITE(167486));
for (Walk t258642(L5_108683); t258642.next();) { Value o_108685 = t258642.now();
if (({ Value t258643 = get(o_108685, NM(1291), SITE(167487)); equal(t258643, ({ 0.0; undefined; })); })) {
{
(void)({ const double t258649 = ({ double t258648 = G.CAR0_5218; (t258648 + ({ const Value t258644 = self; const Value t258646 = get(t258644, NM(3150), SITE(167488)); const double t258647 = (num(t258646) + 1.0); set(t258644, NM(3150), Value(t258647), SITE(167489)); t258647; })); }); set(o_108685, NM(1291), Value(t258649), SITE(167490)); t258649; });
(void)({ const Value t258650 = self; ({ const Value t258651[] = {get(G.SAY4_5216, NM(3929), SITE(167491)), ({ Arr* t258652 = array(7); t258652->push(get(o_108685, NM(1291), SITE(167492))); t258652->push(({ const Value t258653[] = {Value(({ Value t258654 = get(o_108685, NM(103), SITE(167493)); (num(t258654) - num(get(X_108682, NM(461), SITE(167494)))); })), Value(100.0)}; call(G.r_5233, undefined, t258653, uint32_t(2)); })); t258652->push(({ const Value t258655[] = {get(o_108685, NM(8), SITE(167495)), Value(100.0)}; call(G.r_5233, undefined, t258655, uint32_t(2)); })); t258652->push(({ const Value t258656[] = {get(o_108685, NM(296), SITE(167496)), Value(100.0)}; call(G.r_5233, undefined, t258656, uint32_t(2)); })); t258652->push(({ const Value t258657[] = {get(o_108685, NM(4), SITE(167497)), Value(100.0)}; call(G.r_5233, undefined, t258657, uint32_t(2)); })); t258652->push(({ const Value t258658[] = {get(o_108685, NM(2011), SITE(167498))}; call(G.r_5233, undefined, t258658, uint32_t(1)); })); spread(t258652, ({ const Value t258659[] = {({ const Value t258665 = listed({get(o_108685, NM(152), SITE(167499)), ({ const Value t258660 = get(o_108685, NM(148), SITE(167500)); truthy(t258660) ? t258660 : TX(2); }), ({ const Value t258661 = get(o_108685, NM(193), SITE(167501)); truthy(t258661) ? t258661 : TX(2); }), ({ const Value t258662 = get(o_108685, NM(1150), SITE(167502)); truthy(t258662) ? t258662 : TX(2); }), ({ const Value t258663 = get(o_108685, NM(136), SITE(167503)); truthy(t258663) ? t258663 : TX(2); }), ({ const Value t258664 = get(o_108685, NM(834), SITE(167504)); truthy(t258664) ? t258664 : TX(2); })}); ({ const Value t258666[] = {TX(254)}; invoke(t258665, NM(17), SITE(167505), t258666, uint32_t(1)); }); })}; call(G.spell2_5231, undefined, t258659, uint32_t(1)); })); Value{t258652}; })}; invoke(t258650, NM(1182), SITE(167506), t258651, uint32_t(2)); }); });
}
}
}
if ((((num(c2_108681) - num(get(self, NM(3919), SITE(167507)))) < 100.0) || !truthy(lengthOf(L5_108683, SITE(167508))))) {
return undefined;
}
(void)({ const Value t258667 = c2_108681; set(self, NM(3919), t258667, SITE(167509)); t258667; });
(void)({ const double t258668 = (1.0 - num(get(self, NM(295), SITE(167510)))); set(self, NM(295), Value(t258668), SITE(167511)); t258668; });
Value l_108684 = listed({get(self, NM(80), SITE(167512)), ({ const Value t258669[] = {c2_108681, Value(10.0)}; call(G.r_5233, undefined, t258669, uint32_t(2)); }), Value(0.0)});
{ Value i_108686 = get(self, NM(295), SITE(167513));
for (; ({ Value t258671 = i_108686; less(t258671, lengthOf(L5_108683, SITE(167514)), 0); }); (void)(i_108686 = add(i_108686, Value(2.0)))) {
{
Value o_108687 = element(L5_108683, i_108686);
({ const Value t258672 = l_108684; const Value t258673 = Value(2.0); const Value t258674 = element(t258672, t258673); const double t258675 = (num(t258674) + 1.0); put(t258672, t258673, Value(t258675)); t258675; });
(void)({ const Value t258676 = l_108684; ({ const Value t258677[] = {get(o_108687, NM(1291), SITE(167515)), ({ const Value t258678[] = {Value(({ Value t258679 = get(o_108687, NM(103), SITE(167516)); (num(t258679) - num(get(X_108682, NM(461), SITE(167517)))); })), Value(100.0)}; call(G.r_5233, undefined, t258678, uint32_t(2)); }), ({ const Value t258680[] = {get(o_108687, NM(8), SITE(167518)), Value(100.0)}; call(G.r_5233, undefined, t258680, uint32_t(2)); }), ({ const Value t258681[] = {get(o_108687, NM(296), SITE(167519)), Value(100.0)}; call(G.r_5233, undefined, t258681, uint32_t(2)); }), ({ const Value t258682[] = {get(o_108687, NM(861), SITE(167520)), Value(100.0)}; call(G.r_5233, undefined, t258682, uint32_t(2)); }), Value(({ double t258688 = ({ Value t258684 = add(({ const Value t258683 = get(o_108687, NM(626), SITE(167521)); truthy(t258683) ? t258683 : Value(0.0); }), Value(1.0)); double(i32(num(t258684)) | i32((less(get(o_108687, NM(3806), SITE(167522)), Value(40.0), 1) ? 4.0 : 0.0))); }); double(i32(t258688) | i32(double(int32_t(u32(num(({ const Value t258685[] = {({ const Value t258686[] = {({ const Value t258687 = get(o_108687, NM(392), SITE(167523)); truthy(t258687) ? t258687 : Value(0.0); })}; call(G.clamp4_264, undefined, t258686, uint32_t(1)); }), Value(15.0)}; call(G.r_5233, undefined, t258685, uint32_t(2)); }))) << (u32(3.0) & 31))))); }))}; invoke(t258676, NM(2), SITE(167524), t258677, uint32_t(6)); }); });
}
} }
(void)({ const Value t258689 = get(self, NM(153), SITE(167525)); ({ const Value t258690[] = {add(Value(1.0), get(self, NM(295), SITE(167526))), l_108684}; invoke(t258689, NM(234), SITE(167527), t258690, uint32_t(2)); }); });
return undefined;
}
// cast 158446
Value w18483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_109161 = c[0]; Value l_109162 = c[1]; 
(void)({ const Value t259829 = get(self, NM(126), SITE(168536)); ({ const Value t259830[] = {s2_109161, l_109162}; invoke(t259829, NM(234), SITE(168537), t259830, uint32_t(2)); }); });
return undefined;
}
// two 158682
Value w18511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109228 = ({ const Value t260117 = get(self, NM(2537), SITE(168850)); !truthy(t260117) ? t260117 : get(self, NM(1400), SITE(168851)); });
return Value((!!truthy(n3_109228) && ({ Value t260118 = get(n3_109228, NM(1145), SITE(168852)); equal(t260118, Value(G.TOGETHER_5319)); })));
}
// end 158727
Value w18519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value was_109234 = get(self, NM(736), SITE(168887)); Value n3_109235 = get(self, NM(1400), SITE(168888));
if (truthy(({ const Value t260153 = ({ const Value t260152 = ({ const Value t260151 = was_109234; !truthy(t260151) ? t260151 : Value(!truthy(get(self, NM(778), SITE(168889)))); }); !truthy(t260152) ? t260152 : Value(!equal(get(n3_109235, NM(2235), SITE(168890)), null)); }); !truthy(t260153) ? t260153 : get(get(get(self, NM(60), SITE(168891)), NM(857), SITE(168892)), NM(563), SITE(168893)); }))) {
(void)({ const Value t260157 = made(SHAPE(2554), {get(get(get(self, NM(60), SITE(168894)), NM(857), SITE(168895)), NM(563), SITE(168896)), ({ Obj* t260154 = object(2); t260154->put(NM(12), Value(true)); copyInto(t260154, ({ const Value t260155 = self; ({ const Value t260156[] = {n3_109235}; invoke(t260155, NM(2251), SITE(168897), t260156, uint32_t(1)); }); })); Value{t260154}; })}); set(self, NM(2569), t260157, SITE(168898)); t260157; });
}
(void)({ const Value t260161 = ({ const Value t260160 = ({ const Value t260159 = ({ const Value t260158 = TX(2); set(self, NM(2334), t260158, SITE(168899)); t260158; }); set(self, NM(2832), t260159, SITE(168900)); t260159; }); set(self, NM(3961), t260160, SITE(168901)); t260160; }); set(self, NM(2537), t260161, SITE(168902)); t260161; });
(void)({ const Value t260162 = get(self, NM(670), SITE(168903)); invoke(t260162, NM(1818), SITE(168904), nullptr, uint32_t(0)); });
if (truthy(n3_109235)) {
(void)({ const Value t260163 = n3_109235; invoke(t260163, NM(1059), SITE(168905), nullptr, uint32_t(0)); });
}
const Value t260164 = get(self, NM(60), SITE(168906)); needObject(t260164); Value S44_109236 = get(t260164, NM(857), SITE(168907));
(void)({ const Value t260165 = null; set(self, NM(2181), t260165, SITE(168908)); t260165; });
(void)({ const Value t260166 = TX(2); set(self, NM(2506), t260166, SITE(168909)); t260166; });
(void)({ const Value t260167 = self; invoke(t260167, NM(3966), SITE(168910), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(778), SITE(168911)))) {
{
(void)({ const bool t260168 = true; set(get(self, NM(778), SITE(168912)), NM(12), Value(t260168), SITE(168913)); t260168; });
(void)({ const Value t260169 = self; invoke(t260169, NM(233), SITE(168914), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1316), SITE(168915)))) {
{
(void)({ const Value t260170 = global(NM(50), SITE(168916)); ({ const Value t260171[] = {S44_109236, get(self, NM(1316), SITE(168917))}; invoke(t260170, NM(55), SITE(168918), t260171, uint32_t(2)); }); });
(void)({ const Value t260172 = null; set(self, NM(1316), t260172, SITE(168919)); t260172; });
(void)({ const Value t260173 = get(get(self, NM(60), SITE(168920)), NM(3864), SITE(168921)); ({ const Value t260174[] = {({ const Value t260175 = get(S44_109236, NM(1903), SITE(168922)); truthy(t260175) ? t260175 : null; })}; invoke(t260173, NM(1903), SITE(168923), t260174, uint32_t(1)); }); });
(void)({ Value t260177 = get(get(self, NM(60), SITE(168925)), NM(1274), SITE(168926)); ({ const Value t260176 = get(S44_109236, NM(1895), SITE(168924)); set(t260177, NM(1895), t260176, SITE(168927)); t260176; }); });
if ((equal(get(S44_109236, NM(1230), SITE(168928)), TX(52)) && !(!looseEqual(({ Value t260179; t260179 = ({ const Value t260180 = get(S44_109236, NM(563), SITE(168929)); if (t260180.none()) goto L260178; get(t260180, NM(2105), SITE(168930)); }); L260178: t260179; }), null) || less(get(({ const Value t260181 = get(self, NM(60), SITE(168931)); invoke(t260181, NM(219), SITE(168932), nullptr, uint32_t(0)); }), NM(1913), SITE(168933)), Value(0.0), 1)))) {
(void)({ const Value t260182 = get(self, NM(60), SITE(168934)); invoke(t260182, NM(3967), SITE(168935), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t260183 = get(self, NM(60), SITE(168936)); invoke(t260183, NM(1551), SITE(168937), nullptr, uint32_t(0)); });
}
}
}
if (truthy(was_109234)) {
(void)({ const Value t260184 = get(self, NM(60), SITE(168938)); invoke(t260184, NM(3968), SITE(168939), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 159485
Value w18581(const Call& c) { (void)c;     Value p_109439 = c[0]; 
return Value(less(get(p_109439, NM(4027), SITE(169929)), Value(1.0), 1));
}
// function 159826
Value w18632(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t261728 = false; set(self, NM(4049), Value(t261728), SITE(170556)); t261728; });
return undefined;
}
// hours 160071
Value w18657(const Call& c) { Globals& G = *now_; (void)c;     Value e_109698 = c[0]; Value a2_109699 = c[1]; Value b_109700 = c[2]; Value t262062 = c[3]; if (t262062.undef()) t262062 = Value(0.25); Value f3_109701 = t262062; 
return Value(({ Value t262065 = ({ const Value t262063[] = {get(e_109698, NM(633), SITE(170899)), Value((num(a2_109699) - num(f3_109701))), a2_109699}; call(G.up3_5351, undefined, t262063, uint32_t(3)); }); (num(t262065) * (1.0 - num(({ const Value t262064[] = {get(e_109698, NM(633), SITE(170900)), b_109700, add(b_109700, f3_109701)}; call(G.up3_5351, undefined, t262064, uint32_t(3)); })))); }));
}
// function 160142
Value w18722(const Call& c) { Globals& G = *now_; (void)c;     Value e_109768 = c[0]; 
return Value((({ Value t262570 = ({ const Value t262567[] = {e_109768, TX(14448), TX(14450), TX(2247), TX(488)}; call(G.at16_5353, undefined, t262567, uint32_t(5)); }); (num(t262570) * num(({ const Value t262568 = e_109768; ({ const Value t262569[] = {Value(0.0), Value(5.0)}; invoke(t262568, NM(624), SITE(171152), t262569, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160145
Value w18725(const Call& c) { (void)c;     Value e_109771 = c[0]; 
return Value((({ Value t262590 = ({ const Value t262586 = e_109771; ({ const Value t262587[] = {TX(618)}; invoke(t262586, NM(81), SITE(171160), t262587, uint32_t(1)); }); }); (num(t262590) * num(({ const Value t262588 = e_109771; ({ const Value t262589[] = {Value((-1.0)), Value(4.0)}; invoke(t262588, NM(624), SITE(171161), t262589, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160306
Value w18868(const Call& c) { (void)c;     Value e_109917 = c[0]; 
return Value(1.0);
}
// function 160419
Value w18931(const Call& c) { (void)c;     Value e_109985 = c[0]; 
return Value((({ Value t263907 = ({ Value t263904 = get(e_109985, NM(549), SITE(171786)); add(t263904, Value((0.4 * num(get(e_109985, NM(426), SITE(171787)))))); }); (num(t263907) * num(add(Value(0.5), ({ const Value t263905 = e_109985; ({ const Value t263906[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t263905, NM(652), SITE(171788), t263906, uint32_t(3)); }); })))); }) * 0.9));
}
// function 160500
Value w19011(const Call& c) { Globals& G = *now_; (void)c;     Value e_110065 = c[0]; 
return Value(({ double t264456 = ({ Value t264453 = ({ Value t264451 = get(e_110065, NM(549), SITE(172092)); add(t264451, Value((0.6 * num(get(e_110065, NM(426), SITE(172093)))))); }); (num(t264453) * num(({ const Value t264452[] = {get(e_110065, NM(608), SITE(172094)), Value(11.0), Value(17.0)}; call(G.up4_5373, undefined, t264452, uint32_t(3)); }))); }); (t264456 * num(({ const Value t264454 = e_110065; ({ const Value t264455[] = {TX(24), TX(2102), TX(179), TX(600), TX(486), TX(13078)}; invoke(t264454, NM(81), SITE(172095), t264455, uint32_t(6)); }); }))); }));
}
// function 160501
Value w19014(const Call& c) { (void)c;     Value e_110068 = c[0]; 
return Value(({ double t264473 = ({ Value t264470 = ({ const Value t264466 = e_110068; ({ const Value t264467[] = {Value(2.0), Value(10.0)}; invoke(t264466, NM(624), SITE(172101), t264467, uint32_t(2)); }); }); (num(t264470) * num(({ const Value t264468 = e_110068; ({ const Value t264469[] = {TX(34)}; invoke(t264468, NM(81), SITE(172102), t264469, uint32_t(1)); }); }))); }); (t264473 * num(({ const Value t264471 = e_110068; ({ const Value t264472[] = {Value(38.0)}; invoke(t264471, NM(96), SITE(172103), t264472, uint32_t(1)); }); }))); }));
}
// warm 161334
Value w19129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110473 = c[0]; 
if (truthy(({ const Value t266048 = ({ const bool t266047 = less(get(self, NM(515), SITE(173546)), Value(0.004), 1); !t266047 ? Value(t266047) : ({ const Value t266046 = self; invoke(t266046, NM(4047), SITE(173547), nullptr, uint32_t(0)); }); }); !truthy(t266048) ? t266048 : Value(equal(get(get(get(self, NM(140), SITE(173548)), NM(2220), SITE(173549)), NM(754), SITE(173550)), TX(14432))); }))) {
for (Walk t266049(({ const Value t266050 = L5_110473; ({ const Value t266051[] = {Value(0.0), Value(6.0)}; invoke(t266050, NM(74), SITE(173551), t266051, uint32_t(2)); }); })); t266049.next();) { Value k_110474 = t266049.now();
(void)({ const Value t266052 = self; ({ const Value t266053[] = {k_110474}; invoke(t266052, NM(1329), SITE(173552), t266053, uint32_t(1)); }); });
}
}
return undefined;
}
// guests 161511
Value w19145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_110541 = c[0]; Value state4_110542 = c[1]; 
if (truthy(({ const Value t266313 = get(self, NM(1135), SITE(173796)); truthy(t266313) ? t266313 : Value(less(get(self, NM(450), SITE(173797)), Value(0.1), 0)); }))) {
{
(void)({ const Value t266314 = get(self, NM(1516), SITE(173798)); invoke(t266314, NM(478), SITE(173799), nullptr, uint32_t(0)); });
(void)({ const Value t266315 = null; set(self, NM(459), t266315, SITE(173800)); t266315; });
return undefined;
}
}
if (truthy(list5_110541)) {
{
for (Walk t266316(list5_110541); t266316.next();) { Value g_110548 = t266316.now();
{
Box* q2_110549 = box(({ const Value t266317 = get(self, NM(1516), SITE(173801)); ({ const Value t266318[] = {g_110548}; invoke(t266317, NM(75), SITE(173802), t266318, uint32_t(1)); }); }));
if (!truthy(q2_110549->v)) {
(void)({ const Value t266319 = get(self, NM(1516), SITE(173803)); ({ const Value t266320[] = {g_110548, (q2_110549->v = made(SHAPE(2630), {Value((less(({ const Value t266321 = self; invoke(t266321, NM(1391), SITE(173804), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t266322 = self; invoke(t266322, NM(1391), SITE(173805), nullptr, uint32_t(0)); }))))}))}; invoke(t266319, NM(76), SITE(173806), t266320, uint32_t(2)); }); });
}
Value C8_110550 = Value(function(w19146, "C8", 3, {Value(reinterpret_cast<uint64_t>(q2_110549), 0), self}, 2));
if (((!truthy(get(q2_110549->v, NM(638), SITE(173807))) && less(get(g_110548, NM(296), SITE(173808)), Value(9.0), 0)) && less(get(g_110548, NM(174), SITE(173809)), Value(0.0), 0))) {
{
(void)({ const bool t266323 = true; set(q2_110549->v, NM(638), Value(t266323), SITE(173810)); t266323; });
(void)({ const Value t266324[] = {TX(5055), Value(0.0), Value((-13.0))}; call(C8_110550, undefined, t266324, uint32_t(3)); });
}
}
if (truthy(get(g_110548, NM(2217), SITE(173811)))) {
(void)({ Value t266329 = q2_110549->v; ({ const bool t266328 = ({ Value t266327 = q2_110549->v; ({ const bool t266326 = ({ const bool t266325 = true; set(q2_110549->v, NM(442), Value(t266325), SITE(173812)); t266325; }); set(t266327, NM(606), Value(t266326), SITE(173813)); t266326; }); }); set(t266329, NM(143), Value(t266328), SITE(173814)); t266328; }); });
}
if (((!truthy(get(q2_110549->v, NM(143), SITE(173815))) && less(get(g_110548, NM(174), SITE(173816)), Value(0.6), 1)) && !truthy(get(g_110548, NM(1144), SITE(173817))))) {
{
(void)({ const bool t266330 = true; set(q2_110549->v, NM(143), Value(t266330), SITE(173818)); t266330; });
(void)({ const Value t266331[] = {TX(1583), Value(0.0), Value((-14.0))}; call(C8_110550, undefined, t266331, uint32_t(3)); });
(void)({ const Value t266332[] = {(less(({ const Value t266333 = self; invoke(t266333, NM(1391), SITE(173819), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1522) : TX(1621)), add(Value(1.4), ({ const Value t266334 = self; invoke(t266334, NM(1391), SITE(173820), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C8_110550, undefined, t266332, uint32_t(3)); });
}
}
if (truthy(({ const Value t266338 = ({ const Value t266337 = ({ const Value t266335 = get(q2_110549->v, NM(143), SITE(173821)); !truthy(t266335) ? t266335 : Value(!truthy(get(q2_110549->v, NM(606), SITE(173822)))); }); !truthy(t266337) ? t266337 : Value(({ Value t266336 = get(g_110548, NM(174), SITE(173823)); less(t266336, add(Value(24.0), get(q2_110549->v, NM(473), SITE(173824))), 1); })); }); !truthy(t266338) ? t266338 : Value(!truthy(get(g_110548, NM(1144), SITE(173825)))); }))) {
{
(void)({ const bool t266339 = true; set(q2_110549->v, NM(606), Value(t266339), SITE(173826)); t266339; });
if (less(({ const Value t266340 = self; invoke(t266340, NM(1391), SITE(173827), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t266341 = self; ({ const Value t266342[] = {TX(1592), Value(0.0), Value((-20.0)), made(SHAPE(2578), {Value(0.5), Value(0.3)})}; invoke(t266341, NM(4040), SITE(173828), t266342, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t266343 = !truthy(get(q2_110549->v, NM(442), SITE(173829))); !t266343 ? Value(t266343) : get(g_110548, NM(1144), SITE(173830)); }))) {
{
(void)({ const bool t266344 = true; set(q2_110549->v, NM(442), Value(t266344), SITE(173831)); t266344; });
(void)({ const Value t266345[] = {(less(({ const Value t266346 = self; invoke(t266346, NM(1391), SITE(173832), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1522) : TX(1621)), Value(0.0), Value((-12.0))}; call(C8_110550, undefined, t266345, uint32_t(3)); });
(void)({ const Value t266347[] = {TX(1600), Value(0.9), Value((-14.0))}; call(C8_110550, undefined, t266347, uint32_t(3)); });
(void)({ const Value t266348[] = {TX(5031), Value(2.6), Value((-14.0))}; call(C8_110550, undefined, t266348, uint32_t(3)); });
}
}
}
}
for (Walk t266349(({ const Value t266350 = get(self, NM(1516), SITE(173833)); invoke(t266350, NM(112), SITE(173834), nullptr, uint32_t(0)); })); t266349.next();) { Value g_110554 = t266349.now();
if (!truthy(({ const Value t266351 = list5_110541; ({ const Value t266352[] = {g_110554}; invoke(t266351, NM(443), SITE(173835), t266352, uint32_t(1)); }); }))) {
(void)({ const Value t266353 = get(self, NM(1516), SITE(173836)); ({ const Value t266354[] = {g_110554}; invoke(t266353, NM(115), SITE(173837), t266354, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_110543 = (equal(state4_110542, TX(490)) || equal(state4_110542, TX(1107)));
if ((busy3_110543 && !truthy(get(self, NM(459), SITE(173838))))) {
(void)({ const Value t266357 = made(SHAPE(2631), {({ Value t266356 = add(get(self, NM(174), SITE(173839)), Value(6.0)); add(t266356, Value((6.0 * num(({ const Value t266355 = self; invoke(t266355, NM(1391), SITE(173840), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(459), t266357, SITE(173841)); t266357; });
}
Value o_110544 = get(self, NM(459), SITE(173842));
if ((((!truthy(o_110544) || !busy3_110543) || ({ Value t266358 = get(self, NM(174), SITE(173843)); less(t266358, get(o_110544, NM(113), SITE(173844)), 0); })) || less(get(o_110544, NM(126), SITE(173845)), Value(3.0), 1))) {
return undefined;
}
({ const Value t266359 = o_110544; const Value t266361 = get(t266359, NM(126), SITE(173846)); const double t266362 = (num(t266361) + 1.0); set(t266359, NM(126), Value(t266362), SITE(173847)); t266362; });
(void)({ const Value t266365 = ({ Value t266364 = add(get(self, NM(174), SITE(173848)), Value(16.0)); add(t266364, Value((30.0 * num(({ const Value t266363 = self; invoke(t266363, NM(1391), SITE(173849), nullptr, uint32_t(0)); }))))); }); set(o_110544, NM(113), t266365, SITE(173850)); t266365; });
double side8_110545 = (less(({ const Value t266366 = self; invoke(t266366, NM(1391), SITE(173851), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C7_110546 = Value(function(w19147, "C7", 3, {Value(side8_110545), self}, 2)); double stay_110547 = (18.0 + (40.0 * num(({ const Value t266367 = self; invoke(t266367, NM(1391), SITE(173852), nullptr, uint32_t(0)); }))));
(void)({ const Value t266368[] = {TX(5055), Value(0.0), Value((-13.0))}; call(C7_110546, undefined, t266368, uint32_t(3)); });
(void)({ const Value t266369[] = {TX(1583), Value(6.6), Value((-14.0))}; call(C7_110546, undefined, t266369, uint32_t(3)); });
(void)({ const Value t266370[] = {TX(1522), Value(8.4), Value((-12.0))}; call(C7_110546, undefined, t266370, uint32_t(3)); });
if (less(({ const Value t266371 = self; invoke(t266371, NM(1391), SITE(173853), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t266372 = self; ({ const Value t266373[] = {TX(1592), Value(14.0), Value((-20.0)), made(SHAPE(2632), {Value(0.5), Value(0.3), TX(3637)})}; invoke(t266372, NM(4040), SITE(173854), t266373, uint32_t(4)); }); });
}
(void)({ const Value t266374[] = {TX(1621), Value(stay_110547), Value((-12.0))}; call(C7_110546, undefined, t266374, uint32_t(3)); });
(void)({ const Value t266375[] = {TX(1600), Value((stay_110547 + 0.9)), Value((-14.0))}; call(C7_110546, undefined, t266375, uint32_t(3)); });
(void)({ const Value t266376[] = {TX(5031), Value((stay_110547 + 2.6)), Value((-14.0))}; call(C7_110546, undefined, t266376, uint32_t(3)); });
return undefined;
}
// pick 161598
Value w19149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_110564 = ({ const Value t266429 = self; Value t266428 = get(t266429, NM(2131), SITE(173906)); if (!truthy(t266428)) { t266428 = Value(object()); set(t266429, NM(2131), t266428, SITE(173907)); } t266428; }); Value L5_110565 = ({ const Value t266432 = ({ const Value t266430 = global(NM(50), SITE(173908)); ({ const Value t266431[] = {get(self, NM(4120), SITE(173909))}; invoke(t266430, NM(112), SITE(173910), t266431, uint32_t(1)); }); }); ({ const Value t266433[] = {Value(function(w19150, "", 1, {self}, 2))}; invoke(t266432, NM(70), SITE(173911), t266433, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110565, SITE(173912)))) {
return null;
}
Value old3_110566 = ({ const Value t266434 = L5_110565; ({ const Value t266435[] = {Value(function(w19151, "", 1, {H7_110564}, 2))}; invoke(t266434, NM(70), SITE(173913), t266435, uint32_t(1)); }); }); double base11_110567 = num((truthy(lengthOf(old3_110566, SITE(173917))) ? ({ const Value t266436 = global(NM(14), SITE(173914)); ({ Arr* t266437 = array(1); spread(t266437, ({ const Value t266438 = old3_110566; ({ const Value t266439[] = {Value(function(w19152, "", 1, {H7_110564}, 2))}; invoke(t266438, NM(16), SITE(173915), t266439, uint32_t(1)); }); })); const Value t266437r = invoke(t266436, NM(134), SITE(173916), t266437->a, uint32_t(t266437->n)); keep(t266437); t266437r; }); }) : Value(0.0)));
for (Walk t266440(L5_110565); t266440.next();) { Value k2_110578 = t266440.now();
(void)({ const Value t266442 = H7_110564; const Value t266443 = k2_110578; Value t266441 = element(t266442, t266443); if (!truthy(t266441)) { t266441 = listed({Value(base11_110567), Value(0.0)}); put(t266442, t266443, t266441); } t266441; });
}
double few2_110568 = num(({ const Value t266444 = global(NM(14), SITE(173918)); ({ Arr* t266445 = array(1); spread(t266445, ({ const Value t266446 = L5_110565; ({ const Value t266447[] = {Value(function(w19153, "", 1, {H7_110564}, 2))}; invoke(t266446, NM(16), SITE(173919), t266447, uint32_t(1)); }); })); const Value t266445r = invoke(t266444, NM(134), SITE(173920), t266445->a, uint32_t(t266445->n)); keep(t266445); t266445r; }); })); Value late3_110569 = ({ const Value t266453 = ({ const Value t266451 = ({ const Value t266449 = ({ Arr* t266448 = array(1); spread(t266448, L5_110565); Value{t266448}; }); ({ const Value t266450[] = {Value(function(w19154, "", 1, {H7_110564}, 2))}; invoke(t266449, NM(70), SITE(173921), t266450, uint32_t(1)); }); }); ({ const Value t266452[] = {Value(function(w19155, "", 2, {H7_110564}, 2))}; invoke(t266451, NM(78), SITE(173922), t266452, uint32_t(1)); }); }); ({ const Value t266454[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L5_110565, SITE(173923))) / 3.0)) | i32(0.0))))}; invoke(t266453, NM(74), SITE(173924), t266454, uint32_t(2)); }); }); Value F6_110570 = ({ const Value t266455 = L5_110565; ({ const Value t266456[] = {Value(function(w19156, "", 1, {H7_110564, Value(few2_110568)}, 2))}; invoke(t266455, NM(70), SITE(173925), t266456, uint32_t(1)); }); }); Value G23_110571 = ({ const Value t266457 = F6_110570; ({ const Value t266458[] = {Value(function(w19157, "", 1, {late3_110569}, 2))}; invoke(t266457, NM(70), SITE(173926), t266458, uint32_t(1)); }); }); Value N8_110572 = ({ const Value t266459 = F6_110570; ({ const Value t266460[] = {Value(function(w19158, "", 1, {late3_110569}, 2))}; invoke(t266459, NM(70), SITE(173927), t266460, uint32_t(1)); }); });
Value from4_110573 = (truthy(lengthOf(G23_110571, SITE(173929))) ? G23_110571 : (truthy(lengthOf(N8_110572, SITE(173928))) ? N8_110572 : F6_110570)); Value k_110574 = element(from4_110573, double(i32(({ Value t266462 = ({ const Value t266461 = self; invoke(t266461, NM(1391), SITE(173930), nullptr, uint32_t(0)); }); (num(t266462) * num(lengthOf(from4_110573, SITE(173931)))); })) | i32(0.0)));
(void)({ const Value t266465 = listed({Value((few2_110568 + 1.0)), ({ const Value t266464 = add(({ const Value t266463 = get(H7_110564, NM(81), SITE(173932)); truthy(t266463) ? t266463 : Value(0.0); }), Value(1.0)); set(H7_110564, NM(81), t266464, SITE(173933)); t266464; })}); put(H7_110564, k_110574, t266465); t266465; });
(void)({ Value t266467; t266467 = ({ const Value t266468 = self; const Value t266469 = get(t266468, NM(3169), SITE(173934)); if (t266469.none()) goto L266466; ({ const Value t266470[] = {H7_110564}; call(t266469, t266468, t266470, uint32_t(1)); }); }); L266466: t266467; });
return k_110574;
}
// function 161603
Value w19156(const Call& c) { (void)c;   const Value H7_110564 = c.fn->held_()[0]; const double few2_110568 = num(c.fn->held_()[1]);  Value k2_110583 = c[0]; 
return Value(equal(element(element(H7_110564, k2_110583), 0.0), Value(few2_110568)));
}
// D11 161792
Value f19186(Value s2_110656, Value c2_110643) { 
Value d_110657 = ({ const Value t266798 = c2_110643; ({ const Value t266799[] = {Value(0.4)}; invoke(t266798, NM(4058), SITE(174308), t266799, uint32_t(1)); }); });
(void)({ const Value t266800 = s2_110656; set(get(d_110657, NM(4059), SITE(174309)), NM(114), t266800, SITE(174310)); t266800; });
return d_110657;
}
// whereabouts 161889
Value w19191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110682 = c[0]; 
Value p_110683 = get(v_110682, NM(124), SITE(174364)); Value e_110684 = ({ const Value t266849 = get(get(self, NM(4123), SITE(174365)), NM(472), SITE(174366)); truthy(t266849) ? t266849 : made(SHAPE(2640), {Value(15.0), TX(49), TX(265)}); }); double dx_110685 = ({ Value t266850 = get(get(p_110683, NM(81), SITE(174367)), NM(7), SITE(174368)); (num(t266850) - num(get(get(self, NM(4123), SITE(174369)), NM(1912), SITE(174370)))); }); double d_110686 = Jmax(5.0, ({ Value t266851 = get(get(p_110683, NM(81), SITE(174371)), NM(522), SITE(174372)); Jhypot({dx_110685, num(t266851), num(get(get(p_110683, NM(81), SITE(174373)), NM(140), SITE(174374)))}); })); Value t_110687 = get(self, NM(174), SITE(174375)); double sway2_110688 = (Jmin(3.2, (d_110686 / 260.0)) * ({ double t266856 = ({ double t266854 = (std::sin(num(({ double t266852 = (num(t_110687) * 0.83); add(Value(t266852), get(p_110683, NM(516), SITE(174376))); }))) * 0.5); (t266854 + (std::sin(({ double t266853 = (num(t_110687) * 2.1); (t266853 + (num(get(p_110683, NM(516), SITE(174377))) * 3.0)); })) * 0.3)); }); (t266856 + (std::sin(({ double t266855 = (num(t_110687) * 0.31); (t266855 + (num(get(p_110683, NM(516), SITE(174378))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2641), {Value(d_110686), ({ const Value t266857[] = {Value(({ double t266863 = (num(({ const Value t266858 = self; ({ const Value t266859[] = {Value(dx_110685), get(get(p_110683, NM(81), SITE(174379)), NM(522), SITE(174380)), get(p_110683, NM(123), SITE(174381))}; invoke(t266858, NM(4151), SITE(174382), t266859, uint32_t(3)); }); })) * 0.85); (t266863 * (1.0 - ({ Value t266862 = ({ const Value t266860 = get(p_110683, NM(62), SITE(174383)); truthy(t266860) ? t266860 : Value(0.0); }); (num(t266862) / num(add(add(Value(d_110686), ({ const Value t266861 = get(p_110683, NM(62), SITE(174384)); truthy(t266861) ? t266861 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5385, undefined, t266857, uint32_t(3)); }), Value(({ double t266865 = (({ Value t266864 = get(p_110683, NM(1123), SITE(174385)); (num(t266864) - (14.0 * std::log10((d_110686 / num(get(p_110683, NM(536), SITE(174386))))))); }) + (sway2_110688 * 0.8)); (t266865 + (8.0 * num(get(get(self, NM(4123), SITE(174387)), NM(144), SITE(174388))))); })), Value(({ double t266872 = ({ Value t266869 = get(e_110684, NM(608), SITE(174389)); f5460(Value(d_110686), t266869, ({ Value t266868 = ({ Value t266866 = G.HUMID_5396; element(t266866, get(self, NM(104), SITE(174390))); }); add(t266868, Value((20.0 * num(({ const Value t266867[] = {Value((num(get(self, NM(542), SITE(174391))) * 2.0))}; call(G.lim5_5385, undefined, t266867, uint32_t(1)); }))))); })); }); (t266872 * num(({ const Value t266870 = self; ({ const Value t266871[] = {Value(d_110686), get(p_110683, NM(516), SITE(174392))}; invoke(t266870, NM(4152), SITE(174393), t266871, uint32_t(2)); }); }))); })), ({ const Value t266873 = self; ({ const Value t266874[] = {Value(d_110686), get(get(p_110683, NM(81), SITE(174394)), NM(140), SITE(174395))}; invoke(t266873, NM(611), SITE(174396), t266874, uint32_t(2)); }); }), Value(({ Value t266876 = add(get(({ Value t266875 = G.ECHO_5377; element(t266875, get(e_110684, NM(4093), SITE(174397))); }), NM(729), SITE(174398)), Value((7.0 * std::log10((d_110686 / 300.0))))); (num(t266876) - (truthy(get(e_110684, NM(4092), SITE(174399))) ? 9.0 : 0.0)); })), (truthy(get(p_110683, NM(2877), SITE(174403))) ? Value(({ double t266879 = ({ Value t266877 = get(p_110683, NM(1723), SITE(174400)); (num(t266877) * G.SOUND_5388); }); (t266879 / ({ double t266878 = G.SOUND_5388; (t266878 + ((dx_110685 * num(get(p_110683, NM(2877), SITE(174401)))) / d_110686)); })); })) : get(p_110683, NM(1723), SITE(174402)))});
}
// function 162887
Value w19351(const Call& c) { (void)c;     Value a2_111245 = c[0]; Value b_111246 = c[1]; 
return add(a2_111245, b_111246);
}
// function 163589
Value w19403(const Call& c) { (void)c;     Value q2_111537 = c[0]; Value n3_111538 = c[1]; 
return listed({Value((num(n3_111538) * 100.0)), q2_111537});
}
// yard 165622
Value w19606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t272015 = get(self, NM(638), SITE(178819)); !truthy(t272015) ? t272015 : ({ const Value t272014[] = {get(self, NM(473), SITE(178820)), get(self, NM(442), SITE(178821))}; call(G.inYard_2026, undefined, t272014, uint32_t(2)); }); });
}
// leaping 167565
Value w19750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113367 = c[0]; 
Value L5_113368 = get(self, NM(1231), SITE(181380));
if (!truthy(L5_113368)) {
return undefined;
}
(void)({ const Value t274667 = L5_113368; const Value t274669 = get(t274667, NM(1245), SITE(181381)); const Value t274670 = add(t274669, dt_113367); set(t274667, NM(1245), t274670, SITE(181382)); t274670; });
Value u_113369 = (truthy(({ const Value t274677 = ({ const Value t274676 = get(self, NM(1850), SITE(181388)); !truthy(t274676) ? t274676 : ({ Value t274674; t274674 = ({ const Value t274675 = get(self, NM(1603), SITE(181389)); if (t274675.none()) goto L274673; get(t274675, NM(1510), SITE(181390)); }); L274673: t274674; }); }); !truthy(t274677) ? t274677 : Value(less(get(L5_113368, NM(1245), SITE(181391)), Value(8.0), 0)); })) ? ({ const Value t274671 = get(get(get(self, NM(1603), SITE(181383)), NM(1510), SITE(181384)), NM(544), SITE(181385)); ({ const Value t274672[] = {get(L5_113368, NM(428), SITE(181386))}; invoke(t274671, NM(3089), SITE(181387), t274672, uint32_t(1)); }); }) : Value(1.0));
(void)({ const Value t274680 = ({ Value t274679 = get(L5_113368, NM(123), SITE(181392)); add(t274679, Value((({ Value t274678 = get(L5_113368, NM(428), SITE(181393)); (num(t274678) - num(get(L5_113368, NM(123), SITE(181394)))); }) * num(u_113369)))); }); set(self, NM(633), t274680, SITE(181395)); t274680; });
if (less(u_113369, Value(1.0), 3)) {
(void)({ const Value t274681 = null; set(self, NM(1231), t274681, SITE(181396)); t274681; });
}
return undefined;
}
// function 169310
Value w19928(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277434 = self; invoke(t277434, NM(4284), SITE(184574), nullptr, uint32_t(0)); });
}
// clamp39 169843
Value w19980(const Call& c) { (void)c;     Value x_114391 = c[0]; 
return (less(x_114391, Value(0.0), 0) ? Value(0.0) : (less(x_114391, Value(1.0), 1) ? Value(1.0) : x_114391));
}
// raw 169895
Value w19990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114406 = c[0]; Value code_114407 = c[1]; 
if (!truthy(code_114407)) {
return Value(0.0);
}
if (truthy(({ const Value t278085 = code_114407; ({ const Value t278086[] = {TX(1)}; invoke(t278085, NM(443), SITE(185182), t278086, uint32_t(1)); }); }))) {
return ({ const Value t278087 = global(NM(14), SITE(185183)); ({ Arr* t278088 = array(1); spread(t278088, ({ const Value t278090 = ({ const Value t278089[] = {code_114407}; call(G.codes_5615, undefined, t278089, uint32_t(1)); }); ({ const Value t278091[] = {Value(function(w19991, "", 1, {p_114406, self}, 2))}; invoke(t278090, NM(16), SITE(185184), t278091, uint32_t(1)); }); })); const Value t278088r = invoke(t278087, NM(130), SITE(185185), t278088->a, uint32_t(t278088->n)); keep(t278088); t278088r; }); });
}
if (equal(element(code_114407, 0.0), TX(74))) {
{
Value n3_114412 = ({ const Value t278092[] = {({ const Value t278093 = code_114407; ({ const Value t278094[] = {Value(1.0)}; invoke(t278093, NM(74), SITE(185187), t278094, uint32_t(1)); }); })}; call(global(NM(414), SITE(185186)), undefined, t278092, uint32_t(1)); }); Value b_114413 = element(get(p_114406, NM(2695), SITE(185188)), n3_114412);
if (truthy(({ const Value t278095 = code_114407; ({ const Value t278096[] = {TX(978)}; invoke(t278095, NM(202), SITE(185189), t278096, uint32_t(1)); }); }))) {
return Value((truthy(element(get(self, NM(282), SITE(185190)), n3_114412)) ? 1.0 : 0.0));
}
return (truthy(b_114413) ? ({ const Value t278097 = get(b_114413, NM(114), SITE(185191)); truthy(t278097) ? t278097 : Value((truthy(get(b_114413, NM(3045), SITE(185192))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_114408 = num(({ const Value t278098 = code_114407; ({ const Value t278099[] = {Value(1.0), Value((-1.0))}; invoke(t278098, NM(74), SITE(185193), t278099, uint32_t(2)); }); })); Value v_114409 = ({ const Value t278100 = element(get(p_114406, NM(4299), SITE(185194)), i_114408); !t278100.none() ? t278100 : Value(0.0); }); Value r4_114410 = ({ const Value t278101 = element(get(self, NM(698), SITE(185195)), i_114408); !t278101.none() ? t278101 : Value(0.0); });
return (truthy(({ const Value t278106 = code_114407; ({ const Value t278107[] = {TX(2974)}; invoke(t278106, NM(202), SITE(185196), t278107, uint32_t(1)); }); })) ? ({ const Value t278102[] = {Value(({ double t278103 = (num(v_114409) - num(r4_114410)); (t278103 / (1.0 - num(r4_114410))); }))}; call(G.clamp39_5627, undefined, t278102, uint32_t(1)); }) : ({ const Value t278104[] = {Value(({ double t278105 = (num(r4_114410) - num(v_114409)); (t278105 / num(add(Value(1.0), r4_114410))); }))}; call(G.clamp39_5627, undefined, t278104, uint32_t(1)); }));
}
// ranks 171285
Value w20091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value O2_114874 = get(self, NM(3749), SITE(186966));
{ double i_114875 = 1.0;
for (; ({ double t279781 = i_114875; less(Value(t279781), lengthOf(O2_114874, SITE(186967)), 0); }); (i_114875 = (i_114875 + 1.0))) {
{
Value o_114876 = element(O2_114874, i_114875); Value k_114877 = ({ const Value t279782 = self; ({ const Value t279783[] = {o_114876}; invoke(t279782, NM(221), SITE(186968), t279783, uint32_t(1)); }); });
double j_114878 = (i_114875 - 1.0);
while (((j_114878 >= 0.0) && less(({ const Value t279784 = self; ({ const Value t279785[] = {element(O2_114874, j_114878)}; invoke(t279784, NM(221), SITE(186969), t279785, uint32_t(1)); }); }), k_114877, 0))) {
{
(void)({ double t279787 = (j_114878 + 1.0); ({ const Value t279786 = element(O2_114874, j_114878); put(O2_114874, Value(t279787), t279786); t279786; }); });
(j_114878 = (j_114878 - 1.0));
}
}
(void)({ const Value t279788 = o_114876; put(O2_114874, Value((j_114878 + 1.0)), t279788); t279788; });
}
} }
return undefined;
}
// eveningsOf 171459
Value w20109(const Call& c) { Globals& G = *now_; (void)c;     Value k_114931 = c[0]; 
return ({ const Value t279902 = get(element(G.KITS_130, k_114931), NM(880), SITE(187143)); ({ const Value t279903[] = {Value(function(w20110, "", 2, {}, 2)), Value(0.0)}; invoke(t279902, NM(132), SITE(187144), t279903, uint32_t(2)); }); });
}
// cap2 171943
Value w20112(const Call& c) { (void)c;     Value t_114935 = c[0]; 
return ({ Value t279909 = ({ const Value t279906 = element(t_114935, 0.0); invoke(t279906, NM(1697), SITE(187147), nullptr, uint32_t(0)); }); add(t279909, ({ const Value t279907 = t_114935; ({ const Value t279908[] = {Value(1.0)}; invoke(t279907, NM(74), SITE(187148), t279908, uint32_t(1)); }); })); });
}
// none 172025
Value w20137(const Call& c) { (void)c;      
return TX(15008);
}
// tease 172203
Value w20191(const Call& c) { (void)c;      
return TX(15203);
}
// log 172334
Value w20232(const Call& c) { (void)c;      
return TX(15398);
}
// only 172339
Value w20234(const Call& c) { Globals& G = *now_; (void)c;     Value x_115044 = c[0]; 
return ({ const Value t279965 = ({ const Value t279964[] = {x_115044}; call(G.know_5698, undefined, t279964, uint32_t(1)); }); !truthy(t279965) ? t279965 : Value(equal(get(get(x_115044, NM(473), SITE(187258)), NM(4328), SITE(187259)), TX(3493))); });
}
// act 172722
Value w20340(const Call& c) { (void)c;     Value x_115159 = c[0]; Value k_115160 = c[1]; Value D11_115161 = c[2]; 
(void)({ Value t280063 = get(x_115159, NM(116), SITE(187453)); ({ const double t280062 = (truthy(({ const Value t280061 = get(get(x_115159, NM(116), SITE(187451)), NM(2230), SITE(187452)); truthy(t280061) ? t280061 : Value(!equal(k_115160, TX(2681))); })) ? 1.0 : 0.0); set(t280063, NM(2230), Value(t280062), SITE(187454)); t280062; }); });
if (!equal(k_115160, TX(2681))) {
(void)({ const Value t280064 = D11_115161; ({ const Value t280065[] = {get(x_115159, NM(103), SITE(187455))}; invoke(t280064, NM(2337), SITE(187456), t280065, uint32_t(1)); }); });
}
return undefined;
}
// function 172817
Value w20372(const Call& c) { (void)c;     Value x_115179 = c[0]; 
return Value((equal(get(get(get(x_115179, NM(103), SITE(187474)), NM(2212), SITE(187475)), NM(101), SITE(187476)), TX(3238)) || equal(get(get(get(x_115179, NM(103), SITE(187477)), NM(2212), SITE(187478)), NM(101), SITE(187479)), TX(2594))));
}
// function 172819
Value w20374(const Call& c) { (void)c;     Value x_115181 = c[0]; 
return Value(equal(get(get(get(x_115181, NM(103), SITE(187483)), NM(2212), SITE(187484)), NM(101), SITE(187485)), TX(3240)));
}
// rounds 174196
Value w20575(const Call& c) { (void)c;     Value s2_115528 = c[0]; Value t280654 = c[1]; if (t280654.undef()) t280654 = Value(8.0); Value n3_115529 = t280654; 
return made(SHAPE(2827), {TX(3501), n3_115529, glue({TX(15947), n3_115529, TX(15948)})});
}
// function 174436
Value w20681(const Call& c) { Globals& G = *now_; (void)c;     Value x_115628 = c[0]; 
return Value(equal(get(({ Value t280842 = G.FAULTS_5771; element(t280842, get(x_115628, NM(116), SITE(188061))); }), NM(1870), SITE(188062)), TX(2386)));
}
// function 174542
Value w20701(const Call& c) { (void)c;   const Value c2_115682 = c.fn->held_()[0];  Value x_115684 = c[0]; 
return Value(!equal(x_115684, c2_115682));
}
// rescue 174798
Value w20724(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115784 = c[0]; 
(void)({ const Value t281458[] = {s2_115784}; call(G.free2_5926, undefined, t281458, uint32_t(1)); });
(void)({ const Value t281459[] = {Value(less(get(s2_115784, NM(2121), SITE(188476)), Value(0.0), 0)), TX(16101)}; call(G.need2_5925, undefined, t281459, uint32_t(2)); });
double v_115785 = ((-num(get(s2_115784, NM(2121), SITE(188477)))) + 500.0);
(void)({ const Value t281465 = ({ Obj* t281460 = object(3); copyInto(t281460, get(s2_115784, NM(2190), SITE(188478))); t281460->put(NM(12), add(({ const Value t281464 = ({ Value t281462; t281462 = ({ const Value t281463 = get(s2_115784, NM(2190), SITE(188479)); if (t281463.none()) goto L281461; get(t281463, NM(12), SITE(188480)); }); L281461: t281462; }); truthy(t281464) ? t281464 : Value(0.0); }), Value(Jround((v_115785 * 1.12))))); t281460->put(NM(1313), Value(v_115785)); Value{t281460}; }); set(s2_115784, NM(2190), t281465, SITE(188481)); t281465; });
(void)f5774(s2_115784, Value(v_115785), TX(3354));
(void)({ const Value t281466[] = {s2_115784, glue({({ const Value t281467[] = {Value(v_115785)}; call(G.money_5738, undefined, t281467, uint32_t(1)); }), TX(16102)}), TX(3031)}; call(G.note_5815, undefined, t281466, uint32_t(3)); });
return undefined;
}
// function 174971
Value w20743(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115806 = c.fn->held_()[0];  Value c3_115829 = c[0]; 
return ({ const Value t281798 = ({ const Value t281797[] = {s2_115806, c3_115829}; call(G.fit2_5917, undefined, t281797, uint32_t(2)); }); !truthy(t281798) ? t281798 : Value(!truthy(get(c3_115829, NM(2153), SITE(188749)))); });
}
// fits 175206
Value w20768(const Call& c) { (void)c;     Value i_115893 = c[0]; 
return Value(!truthy(({ const Value t281981 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t281982[] = {i_115893}; invoke(t281981, NM(443), SITE(188921), t281982, uint32_t(1)); }); })));
}
// skyText 175266
Value w20791(const Call& c) { (void)c;     Value e_115933 = c[0]; 
return (equal(({ Value t282047; t282047 = ({ const Value t282048 = get(e_115933, NM(544), SITE(188982)); if (t282048.none()) goto L282046; get(t282048, NM(542), SITE(188983)); }); L282046: t282047; }), TX(3557)) ? TX(16236) : (equal(({ Value t282044; t282044 = ({ const Value t282045 = get(e_115933, NM(544), SITE(188980)); if (t282045.none()) goto L282043; get(t282045, NM(542), SITE(188981)); }); L282043: t282044; }), TX(3558)) ? TX(16237) : TX(2)));
}
// function 176476
Value w20919(const Call& c) { Globals& G = *now_; (void)c;     Value k2_116213 = c[0]; 
return ({ const Value t283293[] = {get(element(G.GEAR_5854, k2_116213), NM(91), SITE(190205)), listed({TX(2785), k2_116213}), made(SHAPE(2860), {get(element(G.GEAR_5854, k2_116213), NM(718), SITE(190206)), ({ const Value t283294 = get(element(G.GEAR_5854, k2_116213), NM(2188), SITE(190207)); truthy(t283294) ? t283294 : Value(0.0); }), glue({TX(16352), get(element(G.GEAR_5854, k2_116213), NM(2307), SITE(190208)), TX(2884)})})}; call(G.ch_5995, undefined, t283293, uint32_t(3)); });
}
// startWord 176628
Value w21018(const Call& c) { (void)c;     Value rt_116371 = c[0]; Value pro2_116372 = c[1]; 
Value s2_116373 = ({ const Value t283716 = Value(std::fabs(num(rt_116371))); ({ const Value t283717[] = {Value(2.0)}; invoke(t283716, NM(437), SITE(190674), t283717, uint32_t(1)); }); }); Value when2_116374 = (truthy(pro2_116372) ? TX(16707) : TX(16708));
return (less(rt_116371, Value((-0.25)), 0) ? glue({s2_116373, TX(16709), when2_116374, TX(2884)}) : (less(rt_116371, Value((-0.05)), 0) ? glue({s2_116373, TX(16710)}) : (less(rt_116371, Value(0.0), 0) ? TX(16711) : (less(rt_116371, Value(0.06), 0) ? TX(16712) : (less(rt_116371, Value(0.2), 0) ? TX(2) : (less(rt_116371, Value(0.4), 0) ? glue({TX(16713), when2_116374, TX(16714)}) : (less(rt_116371, Value(1.2), 0) ? glue({TX(16715), s2_116373, TX(16716), when2_116374, TX(2884)}) : glue({s2_116373, TX(16717), when2_116374, TX(2884)}))))))));
}
// tick 176809
Value w21046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t284004 = get(self, NM(3871), SITE(191052)); needObject(t284004); Value S44_116456 = get(t284004, NM(857), SITE(191053)); Value host5_116457 = get(t284004, NM(2428), SITE(191054)); Value r4_116458 = get(S44_116456, NM(654), SITE(191055)); Value t_116459 = get(host5_116457, NM(219), SITE(191056));
if ((!truthy(r4_116458) || ({ Value t284005 = get(t_116459, NM(2596), SITE(191057)); equal(t284005, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t284006 = self; ({ const Value t284007[] = {r4_116458, t_116459}; invoke(t284006, NM(1973), SITE(191058), t284007, uint32_t(2)); }); });
if (truthy(get(r4_116458, NM(762), SITE(191059)))) {
return ({ const Value t284008 = self; ({ const Value t284009[] = {r4_116458, t_116459}; invoke(t284008, NM(4367), SITE(191060), t284009, uint32_t(2)); }); });
}
if ((less(get(t_116459, NM(2543), SITE(191061)), Value(0.0), 1) && less(get(t_116459, NM(1992), SITE(191062)), Value(5.0), 1))) {
{
({ const Value t284010 = r4_116458; const Value t284012 = get(t284010, NM(126), SITE(191063)); const double t284013 = (num(t284012) + 1.0); set(t284010, NM(126), Value(t284013), SITE(191064)); t284013; });
if (({ Value t284014 = get(t_116459, NM(0), SITE(191065)); less(t284014, Value((num(get(t_116459, NM(2006), SITE(191066))) * 0.82)), 1); })) {
({ const Value t284015 = r4_116458; const Value t284017 = get(t284015, NM(203), SITE(191067)); const double t284018 = (num(t284017) + 1.0); set(t284015, NM(203), Value(t284018), SITE(191068)); t284018; });
}
}
}
if (truthy(({ const bool t284021 = ((!truthy(get(r4_116458, NM(2626), SITE(191069))) && !truthy(get(r4_116458, NM(2251), SITE(191070)))) && less(get(t_116459, NM(1913), SITE(191071)), Value(1.0), 0)); !t284021 ? Value(t284021) : ({ const Value t284019 = self; ({ const Value t284020[] = {r4_116458, t_116459}; invoke(t284019, NM(159), SITE(191072), t284020, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t284022 = true; set(r4_116458, NM(2626), Value(t284022), SITE(191073)); t284022; });
(void)({ const Value t284023 = get(self, NM(3871), SITE(191074)); ({ const Value t284024[] = {TX(16727), TX(5299), Value(9000.0)}; invoke(t284023, NM(1182), SITE(191075), t284024, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r4_116458, NM(670), SITE(191076))) && !truthy(get(r4_116458, NM(3199), SITE(191077)))) && !truthy(get(r4_116458, NM(2251), SITE(191078)))) && less(get(t_116459, NM(1913), SITE(191079)), Value(1.0), 3)) && (({ Value t284026 = ({ const Value t284025 = global(NM(218), SITE(191080)); invoke(t284025, NM(219), SITE(191081), nullptr, uint32_t(0)); }); (num(t284026) - num(get(S44_116456, NM(2546), SITE(191082)))); }) > 600.0))) {
{
(void)({ const bool t284027 = true; set(r4_116458, NM(3199), Value(t284027), SITE(191083)); t284027; });
(void)({ Value t284029; t284029 = ({ const Value t284030 = r4_116458; const Value t284031 = get(t284030, NM(3075), SITE(191084)); if (t284031.none()) goto L284028; call(t284031, t284030, nullptr, uint32_t(0)); }); L284028: t284029; });
}
}
if (truthy(({ const Value t284034 = get(r4_116458, NM(2138), SITE(191085)); !truthy(t284034) ? t284034 : Value((({ Value t284033 = ({ const Value t284032 = global(NM(218), SITE(191086)); invoke(t284032, NM(219), SITE(191087), nullptr, uint32_t(0)); }); (num(t284033) - num(get(S44_116456, NM(2546), SITE(191088)))); }) > 1500.0)); }))) {
(void)({ const Value t284035 = self; ({ const Value t284036[] = {r4_116458, t_116459}; invoke(t284035, NM(2201), SITE(191089), t284036, uint32_t(2)); }); });
}
return undefined;
}
// function 177561
Value w21104(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116584 = c[0]; 
Value on14_116585 = ({ const Value t284378[] = {get(c2_116584, NM(174), SITE(191560)), get(c2_116584, NM(103), SITE(191561))}; call(G.lampOf2_6035, undefined, t284378, uint32_t(2)); }); Value B14_116586 = get(get(c2_116584, NM(806), SITE(191562)), NM(456), SITE(191563));
(void)({ const Value t284379 = get(get(c2_116584, NM(887), SITE(191564)), NM(197), SITE(191565)); ({ const Value t284380[] = {Value(function(w21105, "", 2, {c2_116584, B14_116586, on14_116585}, 2))}; invoke(t284379, NM(21), SITE(191566), t284380, uint32_t(1)); }); });
return undefined;
}
// cat 177673
Value w21138(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_8364;
}
// star 178274
Value w21239(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_6109;
}
// under9 178589
Value w21276(const Call& c) { Globals& G = *now_; (void)c;     Value p_116974 = c[0]; Value t285367 = c[1]; if (t285367.undef()) t285367 = Value(object()); Value s2_116975 = t285367; 
(void)({ const Value t285368 = p_116974; ({ const Value t285369[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t285368, NM(239), SITE(192438), t285369, uint32_t(3)); }); });
(void)({ const Value t285370 = p_116974; ({ const Value t285371[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(12118)}; invoke(t285370, NM(61), SITE(192439), t285371, uint32_t(5)); }); });
for (Walk t285372(listed({Value(0.12), Value(0.62)})); t285372.next();) { Value a2_116977 = t285372.now();
(void)({ const Value t285373 = p_116974; ({ const Value t285374[] = {a2_116977, Value(0.05), Value(0.05), G.IRON_6101}; invoke(t285373, NM(171), SITE(192440), t285374, uint32_t(4)); }); });
}
Value c2_116976 = ({ const Value t285375 = get(s2_116975, NM(186), SITE(192441)); truthy(t285375) ? t285375 : TX(16850); });
(void)({ const Value t285376 = p_116974; ({ const Value t285377[] = {TX(16851), ({ const Value t285378 = p_116974; ({ const Value t285379[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16852)}), listed({Value(1.0), c2_116976})}; invoke(t285378, NM(127), SITE(192442), t285379, uint32_t(6)); }); })}; invoke(t285376, NM(473), SITE(192443), t285377, uint32_t(2)); }); });
(void)({ const Value t285380[] = {p_116974, listed({TX(16853), TX(16854), TX(16855)})}; call(G.folds_6110, undefined, t285380, uint32_t(2)); });
if (truthy(get(s2_116975, NM(167), SITE(192444)))) {
(void)({ const Value t285381 = p_116974; ({ const Value t285382[] = {Value(0.4), Value(0.4), Value(function(w21277, "", 1, {s2_116975}, 2)), Value((-0.05))}; invoke(t285381, NM(638), SITE(192445), t285382, uint32_t(4)); }); });
}
return undefined;
}
// function 178596
Value w21277(const Call& c) { (void)c;   const Value s2_116975 = c.fn->held_()[0];  Value p2_116978 = c[0]; 
(void)({ const Value t285383 = p2_116978; ({ const Value t285384[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16848)}; invoke(t285383, NM(61), SITE(192446), t285384, uint32_t(5)); }); });
(void)({ const Value t285385 = p2_116978; ({ const Value t285386[] = {get(s2_116975, NM(167), SITE(192447)), Value(0.0), Value((-0.012)), Value(0.045), TX(4605)}; invoke(t285385, NM(174), SITE(192448), t285386, uint32_t(5)); }); });
return undefined;
}
// raised 179229
Value w21346(const Call& c) { Globals& G = *now_; (void)c;     Value G23_117197 = c[0]; 
return ({ Obj* t285900 = object(5); copyInto(t285900, G23_117197); t285900->put(NM(2419), ({ Value t285901 = get(G23_117197, NM(2419), SITE(192853)); add(t285901, Value(G.DECK3_6094)); })); t285900->put(NM(227), ({ Value t285902 = get(G23_117197, NM(227), SITE(192854)); add(t285902, Value(G.DECK3_6094)); })); t285900->put(NM(813), ({ Value t285903 = get(G23_117197, NM(813), SITE(192855)); add(t285903, Value(G.DECK3_6094)); })); t285900->put(NM(149), get(G23_117197, NM(149), SITE(192856))); Value{t285900}; });
}
// function 179333
Value w21365(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117243 = c[0]; 
return ({ const Value t285970[] = {p2_117243, made(SHAPE(1035), {TX(4383)})}; call(G.mug_2463, undefined, t285970, uint32_t(2)); });
}
// fits2 180043
Value w21498(const Call& c) { (void)c;     Value G23_117457 = c[0]; 
return Value(!equal(get(G23_117457, NM(83), SITE(193381)), TX(769)));
}
// function 180869
Value w21586(const Call& c) { (void)c;   const Value a2_117677 = c.fn->held_()[0]; const Value t_117674 = c.fn->held_()[1]; const Value run9_117676 = c.fn->held_()[2]; const Value t1_117673 = c.fn->held_()[3];  Value p_117678 = c[0]; 
return ({ const Value t287264 = p_117678; ({ const Value t287265[] = {a2_117677, Value(0.0), Value(function(w21587, "", 1, {t_117674, run9_117676}, 2)), Value(0.0), Value((less(t_117674, t1_117673, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t287264, NM(638), SITE(193873), t287265, uint32_t(6)); }); });
}
// play 181550
Value w21729(const Call& c) { (void)c;   const Value d_118052 = c.fn->held_()[0];  Value c2_118053 = c[0]; 
return f6461(c2_118053, d_118052);
}
// mist4 182151
Value w21766(const Call& c) { (void)c;     Value q2_118145 = c[0]; Value col_118146 = c[1]; Value down5_118147 = c[2]; 
return Value(function(w21767, "", 3, {col_118146, q2_118145, down5_118147}, 2));
}
// db4 183733
Value w21960(const Call& c) { (void)c;     Value v_118662 = c[0]; 
return Value(Jpow(10.0, (num(v_118662) / 20.0)));
}
// go4 184213
Value w22016(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_118821 = c.fn->held_()[0];   
(void)({ const Value t290327 = null; set(self, NM(563), t290327, SITE(196207)); t290327; });
(void)({ const Value t290328 = null; set(self, NM(428), t290328, SITE(196208)); t290328; });
(void)({ Value t290330; t290330 = ({ const Value t290331 = o_118821; const Value t290332 = get(t290331, NM(1082), SITE(196209)); if (t290332.none()) goto L290329; call(t290332, t290331, nullptr, uint32_t(0)); }); L290329: t290330; });
return undefined;
}
// function 184634
Value w22088(const Call& c) { (void)c;   const Value f3_119038 = c.fn->held_()[0];  Value p2_119039 = c[0]; 
return ({ const Value t291204 = p2_119039; ({ const Value t291205[] = {TX(247), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_119038)))), glue({TX(17076), Value((1.0 - num(f3_119038))), TX(22)})}; invoke(t291204, NM(174), SITE(197065), t291205, uint32_t(5)); }); });
}
// function 184754
Value w22111(const Call& c) { (void)c;     Value p2_119128 = c[0]; 
for (Walk t291406(listed({Value(0.03), Value(0.022), Value(0.014)})); t291406.next();) { Value r4_119129 = t291406.now();
(void)({ const Value t291407 = p2_119128; ({ const Value t291408[] = {Value(0.0), Value(0.0), Value((num(r4_119129) * 0.72)), r4_119129, Value(0.0), TX(17318), Value(0.006)}; invoke(t291407, NM(472), SITE(197290), t291408, uint32_t(7)); }); });
}
return undefined;
}
// ends 185567
Value w22251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t292201 = get(self, NM(563), SITE(197987)); invoke(t292201, NM(1136), SITE(197988), nullptr, uint32_t(0)); });
return undefined;
}
// way 186351
Value w22360(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119916 = c[0]; 
Value t_119917 = get(c2_119916, NM(174), SITE(198661)); Value A3_119918 = ({ Value t293393 = G.ART2_708; element(t293393, get(get(get(c2_119916, NM(473), SITE(198662)), NM(2190), SITE(198663)), NM(532), SITE(198664))); }); double wb_119919 = ({ Value t293394 = get(element(get(A3_119918, NM(236), SITE(198665)), 1.0), NM(7), SITE(198666)); (num(t293394) - num(get(element(get(A3_119918, NM(236), SITE(198667)), 0.0), NM(7), SITE(198668)))); }); double X1_119920 = ({ Value t293397 = ({ Value t293395 = add(get(G.TRUCK2_6468, NM(270), SITE(198669)), Value(wb_119919)); add(t293395, get(element(get(A3_119918, NM(236), SITE(198670)), 0.0), NM(7), SITE(198671))); }); (num(t293397) - (num(({ Value t293396 = get(A3_119918, NM(394), SITE(198672)); add(t293396, get(A3_119918, NM(166), SITE(198673))); })) / 2.0)); }); double X0_119921 = ((X1_119920 - (num(get(c2_119916, NM(296), SITE(198674))) / 2.0)) - 9.0); Value u_119922 = ({ const Value t293398[] = {Value(({ double t293400 = (num(t_119917) - G.COME_6463); (t293400 / ({ double t293399 = G.STOP2_6464; (t293399 - G.COME_6463); })); }))}; call(G.clamp59_6421, undefined, t293398, uint32_t(1)); }); Value v_119923 = ({ const Value t293401[] = {Value(({ double t293403 = (num(t_119917) - G.GO4_6466); (t293403 / ({ double t293402 = G.OFF4_6467; (t293402 - G.GO4_6466); })); }))}; call(G.clamp59_6421, undefined, t293401, uint32_t(1)); }); Value X_119924 = (less(t_119917, Value(G.GO4_6466), 0) ? ({ const Value t293404[] = {Value(X0_119921), Value(X1_119920), Value((1.0 - Jpow((1.0 - num(u_119922)), 2.3)))}; call(G.mix31_6422, undefined, t293404, uint32_t(3)); }) : Value((X1_119920 + ({ double t293405 = ((num(get(c2_119916, NM(296), SITE(198675))) / 2.0) + 6.0); (t293405 * Jpow(num(v_119923), 2.1)); })))); double lift6_119925 = ((0.34 * (1.0 - num(({ const Value t293406[] = {t_119917, Value((G.STOP2_6464 + 0.35)), Value(G.DOWN2_6465)}; call(G.st3_6424, undefined, t293406, uint32_t(3)); })))) + 0.09); double arm3_119926 = ({ double t293408 = (lift6_119925 * (less(t_119917, Value(G.DOWN2_6465), 0) ? 1.0 : 1.0)); (t293408 + (0.12 * num(({ const Value t293407[] = {t_119917, Value((G.GO4_6466 - 0.5)), Value((G.GO4_6466 + 0.3))}; call(G.st3_6424, undefined, t293407, uint32_t(3)); })))); });
return made(SHAPE(3064), {A3_119918, Value(wb_119919), X_119924, Value(X1_119920), Value(X0_119921), Value(arm3_119926), Value(Jmax(0.0, (lift6_119925 - 0.09))), Value(less(t_119917, Value(G.DOWN2_6465), 1)), Value((less(t_119917, Value(G.COME_6463), 1) && less(t_119917, Value((G.OFF4_6467 + 0.2)), 0)))});
}
// function 188125
Value w22592(const Call& c) { Globals& G = *now_; (void)c;   const double n3_120896 = num(c.fn->held_()[0]);  Value p2_120897 = c[0]; 
{ double i_120898 = 0.0;
for (; (i_120898 < n3_120896); (i_120898 = (i_120898 + 1.0))) {
{
double e_120899 = ({ double t295941 = ((i_120898 - ((n3_120896 - 1.0) / 2.0)) * ((n3_120896 > 5.0) ? 0.085 : 0.12)); (t295941 + ((num(({ const Value t295940[] = {Value(61.0), Value(i_120898)}; call(G.hash_268, undefined, t295940, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_120900 = ({ Value t295943 = G.BAND3_6544; element(t295943, ({ double t295942 = i_120898; Jmod(t295942, num(lengthOf(G.BAND3_6544, SITE(200700)))); })); }); double l_120901 = (0.088 + (0.014 * num(({ const Value t295944[] = {Value(62.0), Value(i_120898)}; call(G.hash_268, undefined, t295944, uint32_t(2)); }))));
(void)({ const Value t295945 = p2_120897; ({ const Value t295946[] = {Value(0.0), Value(0.0), Value(function(w22593, "", 1, {Value(l_120901), c2_120900}, 2)), Value(e_120899)}; invoke(t295945, NM(638), SITE(200701), t295946, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 188671
Value w22668(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121198 = c[0]; 
(void)({ const Value t296682 = p2_121198; ({ const Value t296683[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17921), G.INK21_6549, Value(0.01)}; invoke(t296682, NM(61), SITE(201041), t296683, uint32_t(7)); }); });
{ Box* i_121199 = box(Value(0.0));
for (bool t296684 = false;; t296684 = true) { if (t296684) { i_121199 = box(i_121199->v); (i_121199->v = Value((num(i_121199->v) + 1.0)));
 } if (!less(i_121199->v, Value(11.0), 0)) break;
(void)({ const Value t296685 = p2_121198; ({ const Value t296686[] = {Value((0.09 + (num(i_121199->v) * 0.13))), Value(0.16), Value(function(w22669, "", 1, {Value(reinterpret_cast<uint64_t>(i_121199), 0)}, 2)), Value(0.0)}; invoke(t296685, NM(638), SITE(201042), t296686, uint32_t(4)); }); });
} }
return undefined;
}
// him2 188734
Value f22682(bool back6_121232, Value p_121226, Value t_121227, double r4_121231, double l_121230) { Globals& G = *now_; 
if (back6_121232) {
(void)({ const Value t296747 = p_121226; ({ const Value t296748[] = {Value(0.0), Value(0.12), Value(function(w22683, "", 1, {t_121227, Value(r4_121231), Value(l_121230)}, 2))}; invoke(t296747, NM(638), SITE(201071), t296748, uint32_t(3)); }); });
} else {
(void)({ const Value t296749[] = {p_121226, t_121227, TX(4880), listed({listed({Value(0.0), Value(l_121230)}), listed({Value(2.6), Value(r4_121231)}), listed({Value(2.7), Value(r4_121231)})}), Value(object())}; call(G.walk4_6560, undefined, t296749, uint32_t(5)); });
}
return undefined;
}
// back 189071
Value w22735(const Call& c) { Globals& G = *now_; (void)c;     Value p_121373 = c[0]; Value w_121374 = c[1]; Value h4_121375 = c[2]; 
(void)({ const Value t297115[] = {p_121373, Value((-0.1)), add(w_121374, Value(0.2)), h4_121375, TX(17960)}; call(G.block7_6571, undefined, t297115, uint32_t(5)); });
(void)({ const Value t297116 = p_121373; ({ const Value t297117[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17961), G.INK21_6549}; invoke(t297116, NM(61), SITE(201223), t297117, uint32_t(6)); }); });
(void)({ const Value t297118 = p_121373; ({ const Value t297119[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17962), Value(0.0)}; invoke(t297118, NM(61), SITE(201224), t297119, uint32_t(6)); }); });
for (Walk t297120(listed({Value(0.86), Value(1.32)})); t297120.next();) { Value y_121376 = t297120.now();
{
(void)({ const Value t297121 = p_121373; ({ const Value t297122[] = {Value(0.2), y_121376, Value(2.9), Value(0.04), TX(17963)}; invoke(t297121, NM(61), SITE(201225), t297122, uint32_t(5)); }); });
for (Walk t297123(listed({Value(0.4), Value(2.8)})); t297123.next();) { Value a2_121377 = t297123.now();
(void)({ const Value t297124 = p_121373; ({ const Value t297125[] = {listed({listed({a2_121377, y_121376}), listed({add(a2_121377, Value(0.04)), y_121376}), listed({add(a2_121377, Value(0.04)), Value((num(y_121376) - 0.14))})}), TX(12118)}; invoke(t297124, NM(124), SITE(201226), t297125, uint32_t(2)); }); });
}
}
}
{ double i_121378 = 0.0;
for (; (i_121378 < 17.0); (i_121378 = (i_121378 + 1.0))) {
{
double r4_121379 = ((i_121378 > 8.0) ? 1.0 : 0.0); double a2_121380 = (0.28 + ((i_121378 - (r4_121379 * 9.0)) * (truthy(r4_121379) ? 0.35 : 0.31))); double H7_121381 = (0.17 + (0.07 * num(({ const Value t297127[] = {Value(2.0), Value(i_121378)}; call(G.hash_268, undefined, t297127, uint32_t(2)); })))); double y_121382 = (truthy(r4_121379) ? 1.36 : 0.9);
(void)({ const Value t297128 = p_121373; ({ const Value t297129[] = {Value(a2_121380), Value(y_121382), Value(0.19), Value(H7_121381), ({ const Value t297130 = p_121373; ({ const Value t297131[] = {Value(a2_121380), Value(0.0), Value((a2_121380 + 0.19)), Value(0.0), listed({Value(0.0), TX(5700)}), listed({Value(0.35), ({ Value t297133 = listed({TX(17834), TX(17964), TX(17965), TX(17966), TX(17967)}); element(t297133, double(i32((num(({ const Value t297132[] = {Value(i_121378), Value(6.0)}; call(G.hash_268, undefined, t297132, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17968)})}; invoke(t297130, NM(127), SITE(201227), t297131, uint32_t(7)); }); }), G.INK21_6549, Value(0.012)}; invoke(t297128, NM(61), SITE(201228), t297129, uint32_t(7)); }); });
(void)({ const Value t297134 = p_121373; ({ const Value t297135[] = {Value((a2_121380 + 0.02)), Value((y_121382 + (H7_121381 * 0.32))), Value(0.15), Value((H7_121381 * 0.34)), TX(17969), Value(0.0)}; invoke(t297134, NM(61), SITE(201229), t297135, uint32_t(6)); }); });
(void)({ const Value t297136 = p_121373; ({ const Value t297137[] = {Value((a2_121380 - 0.005)), Value(((y_121382 + H7_121381) - 0.03)), Value(0.2), Value(0.035), TX(4471), G.INK21_6549, Value(0.008)}; invoke(t297136, NM(61), SITE(201230), t297137, uint32_t(7)); }); });
}
} }
(void)({ const Value t297138 = p_121373; ({ const Value t297139[] = {Value(3.45), Value(0.95), Value(function(w22736, "", 1, {}, 2))}; invoke(t297138, NM(638), SITE(201231), t297139, uint32_t(3)); }); });
(void)({ const Value t297140[] = {p_121373, w_121374, TX(17970), Value(0.08)}; call(G.tarmac2_6570, undefined, t297140, uint32_t(4)); });
(void)({ const Value t297141 = p_121373; ({ const Value t297142[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(12118), G.INK21_6549}; invoke(t297141, NM(61), SITE(201232), t297142, uint32_t(6)); }); });
(void)({ const Value t297143 = p_121373; ({ const Value t297144[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17971), Value(0.0)}; invoke(t297143, NM(61), SITE(201233), t297144, uint32_t(6)); }); });
(void)({ const Value t297145 = p_121373; ({ const Value t297146[] = {Value(5.2), Value(0.98), Value(function(w22738, "", 1, {}, 2))}; invoke(t297145, NM(638), SITE(201234), t297146, uint32_t(3)); }); });
return undefined;
}
// function 189585
Value w22826(const Call& c) { (void)c;   const Value E2_121586 = c.fn->held_()[0]; const Value W9_121587 = c.fn->held_()[1]; const double h4_121593 = num(c.fn->held_()[2]);  Value p2_121604 = c[0]; 
return ({ const Value t297842 = E2_121586; ({ const Value t297843[] = {p2_121604, W9_121587, Value(h4_121593)}; invoke(t297842, NM(158), SITE(201557), t297843, uint32_t(3)); }); });
}
// function 190012
Value w22862(const Call& c) { (void)c;   const Value x02_121771 = c.fn->held_()[0]; const Value x12_121773 = c.fn->held_()[1]; const Value y02_121772 = c.fn->held_()[2]; const Value y12_121774 = c.fn->held_()[3]; const Value sag_121775 = c.fn->held_()[4];  Value __121780 = c[0]; Value i_121781 = c[1]; 
return f22861((num(i_121781) / 20.0), x02_121771, x12_121773, y02_121772, y12_121774, sag_121775);
}
// function 190379
Value w22926(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121963 = c.fn->held_()[0];  Value p2_121973 = c[0]; 
(void)({ const Value t298665 = p2_121973; ({ const Value t298666[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4701), G.INK22_6604, Value(0.002), Value(0.0015)}; invoke(t298665, NM(61), SITE(201975), t298666, uint32_t(8)); }); });
(void)({ const Value t298667 = p2_121973; ({ const Value t298668[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t298669 = p2_121973; ({ const Value t298670[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(18164)}), listed({Value(0.4), TX(18217)}), listed({Value(1.0), TX(18218)})}; invoke(t298669, NM(127), SITE(201976), t298670, uint32_t(7)); }); }), Value(0.0)}; invoke(t298667, NM(61), SITE(201977), t298668, uint32_t(6)); }); });
(void)({ const Value t298671 = p2_121973; ({ const Value t298672[] = {Value(0.15), Value(0.055), Value(function(w22927, "", 1, {q2_121963}, 2))}; invoke(t298671, NM(638), SITE(201978), t298672, uint32_t(3)); }); });
(void)({ const Value t298673[] = {p2_121973, Value(0.15), Value(0.225), TX(18125)}; call(G.magnet_6649, undefined, t298673, uint32_t(4)); });
return undefined;
}
// back 190817
Value w23005(const Call& c) { Globals& G = *now_; (void)c;     Value p_122147 = c[0]; Value w_122148 = c[1]; Value h4_122149 = c[2]; Value q2_122150 = c[3]; 
(void)({ const Value t299277[] = {p_122147, Value((-0.1)), add(w_122148, Value(0.2)), add(h4_122149, Value(0.2)), TX(17559)}; call(G.block7_6571, undefined, t299277, uint32_t(5)); });
(void)({ const Value t299278 = p_122147; ({ const Value t299279[] = {Value((-0.1)), Value((-2.0)), add(w_122148, Value(0.2)), Value(2.0), ({ const Value t299280 = p_122147; ({ const Value t299281[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18342)}), listed({Value(1.0), TX(18343)})}; invoke(t299280, NM(127), SITE(202217), t299281, uint32_t(6)); }); }), Value(0.0)}; invoke(t299278, NM(61), SITE(202218), t299279, uint32_t(6)); }); });
(void)({ const Value t299282 = p_122147; ({ const Value t299283[] = {Value(2.35), Value(1.35), Value(function(w23006, "", 1, {}, 2))}; invoke(t299282, NM(638), SITE(202219), t299283, uint32_t(3)); }); });
(void)({ const Value t299284 = p_122147; ({ const Value t299285[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t299286 = p_122147; ({ const Value t299287[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(18314)}), listed({Value(1.0), TX(18313)})}; invoke(t299286, NM(127), SITE(202220), t299287, uint32_t(6)); }); }), TX(18131), Value(0.0), Value(0.06)}; invoke(t299284, NM(61), SITE(202221), t299285, uint32_t(8)); }); });
(void)({ const Value t299288 = p_122147; ({ const Value t299289[] = {Value(0.22), Value(0.0), Value(function(w23007, "", 1, {}, 2))}; invoke(t299288, NM(638), SITE(202222), t299289, uint32_t(3)); }); });
if (truthy(get(q2_122150, NM(1072), SITE(202223)))) {
(void)({ const Value t299290[] = {p_122147, get(q2_122150, NM(1072), SITE(202224)), Value(4.4), Value(1.0)}; call(G.auto_6563, undefined, t299290, uint32_t(4)); });
}
return undefined;
}
// inspect 190930
Value w23026(const Call& c) { (void)c;     Value q2_122194 = c[0]; 
return made(SHAPE(3150), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4714), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4714), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4714), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4714), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(18359), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w23027, "back", 3, {q2_122194}, 2)), Value(function(w23028, "live", 3, {}, 2))});
}
// salt 191008
Value w23034(const Call& c) { (void)c;      
return made(SHAPE(3181), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(5031), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w23035, "back", 3, {}, 2)), Value(function(w23036, "live", 3, {}, 2))});
}
// function 191835
Value w23197(const Call& c) { Globals& G = *now_; (void)c;     Value p_122740 = c[0]; Value w_122741 = c[1]; Value h4_122742 = c[2]; 
(void)({ const Value t300783[] = {p_122740, w_122741, h4_122742, TX(18176), TX(18570)}; call(G.night10_6568, undefined, t300783, uint32_t(5)); });
(void)({ const Value t300784 = p_122740; ({ const Value t300785[] = {Value(0.13), Value(((num(h4_122742) / 2.0) - 0.15)), Value(function(w23198, "", 1, {}, 2)), Value(0.03)}; invoke(t300784, NM(638), SITE(202924), t300785, uint32_t(4)); }); });
return undefined;
}
// count 192390
Value w23290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123004 = c[0]; 
Value l_123005 = ({ const Value t301594 = get(self, NM(3871), SITE(203605)); ({ const Value t301595[] = {get(self, NM(80), SITE(203606)), k_123004}; invoke(t301594, NM(1449), SITE(203607), t301595, uint32_t(2)); }); });
(void)({ const bool t301596 = true; set(self, NM(2251), Value(t301596), SITE(203608)); t301596; });
(void)({ const bool t301597 = true; set(get(self, NM(7), SITE(203609)), NM(1167), Value(t301597), SITE(203610)); t301597; });
(void)({ const Value t301598 = get(self, NM(210), SITE(203611)); ({ Arr* t301599 = array(1); spread(t301599, l_123005); const Value t301599r = invoke(t301598, NM(2), SITE(203612), t301599->a, uint32_t(t301599->n)); keep(t301599); t301599r; }); });
(void)({ const Value t301600 = l_123005; set(self, NM(147), t301600, SITE(203613)); t301600; });
(void)({ const Value t301601 = get(self, NM(76), SITE(203614)); set(self, NM(81), t301601, SITE(203615)); t301601; });
for (Walk t301602(({ const Value t301603 = self; ({ const Value t301604[] = {made(SHAPE(3224), {Value(array())}), get(self, NM(76), SITE(203616)), l_123005, get(self, NM(76), SITE(203617))}; invoke(t301603, NM(425), SITE(203618), t301604, uint32_t(4)); }); })); t301602.next();) { Value q2_123006 = t301602.now();
(void)({ const Value t301605 = get(get(self, NM(1518), SITE(203619)), NM(234), SITE(203620)); ({ const Value t301606[] = {q2_123006}; invoke(t301605, NM(307), SITE(203621), t301606, uint32_t(1)); }); });
}
(void)({ const Value t301607 = get(self, NM(3871), SITE(203622)); ({ const Value t301608[] = {get(self, NM(80), SITE(203623)), k_123004}; invoke(t301607, NM(1082), SITE(203624), t301608, uint32_t(2)); }); });
return undefined;
}
// function 192517
Value w23316(const Call& c) { (void)c;   const double n3_123069 = num(c.fn->held_()[0]); const double lo_123067 = num(c.fn->held_()[1]); const double hi_123068 = num(c.fn->held_()[2]);  Value y_123077 = c[0]; Value i_123078 = c[1]; 
return listed({Value((2.0 + ((num(i_123078) / n3_123069) * 206.0))), Value((101.0 - (((num(y_123077) - lo_123067) / Jmax(40.0, (hi_123068 - lo_123067))) * 17.0)))});
}
// live 192721
Value w23356(const Call& c) { Globals& G = *now_; (void)c;     Value p_123257 = c[0]; Value t_123258 = c[1]; 
return ({ const Value t302193 = p_123257; ({ const Value t302194[] = {Value(1.55), Value((0.62 + (0.02 * num(({ const Value t302195[] = {Value((num(t_123258) * 1.1))}; call(G.sin13_6690, undefined, t302195, uint32_t(1)); }))))), Value(function(w23357, "", 1, {t_123258}, 2)), Value((0.008 * num(({ const Value t302196[] = {Value((num(t_123258) * 0.9))}; call(G.sin13_6690, undefined, t302196, uint32_t(1)); }))))}; invoke(t302193, NM(638), SITE(204107), t302194, uint32_t(4)); }); });
}
// quit 193016
Value w23419(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123454 = c[0]; 
Value W9_123455 = ({ const Value t302597[] = {q2_123454, Value(9.2)}; call(G.fit4_6735, undefined, t302597, uint32_t(2)); }); double c2_123456 = (1.3 + (num(({ const Value t302598[] = {get(q2_123454, NM(1072), SITE(204265))}; call(G.long3_6561, undefined, t302598, uint32_t(1)); })) / 2.0)); Value e_123457 = add(Value(1.3), ({ const Value t302599[] = {get(q2_123454, NM(1072), SITE(204266))}; call(G.long3_6561, undefined, t302599, uint32_t(1)); }));
return ({ const Value t302600[] = {q2_123454, W9_123455, made(SHAPE(3236), {Value(6.5), listed({listed({Value(0.3), TX(5031), Value((-11.0)), Value(0.7), Value(0.5)}), listed({Value(3.5), TX(4705), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23420, "back", 1, {}, 2)), Value(function(w23421, "live", 2, {q2_123454, W9_123455, Value(c2_123456), e_123457}, 2))})}; call(G.base10_6738, undefined, t302600, uint32_t(3)); });
}
// function 193281
Value w23473(const Call& c) { Globals& G = *now_; (void)c;     Value __123588 = c[0]; Value n3_123589 = c[1]; 
return glue({TX(15909), ({ const Value t302941 = Value(({ double t302940 = num(n3_123589); (t302940 / num(element(get(get(G.U_21, NM(780), SITE(204460)), NM(2551), SITE(204461)), 0.0))); })); ({ const Value t302942[] = {Value(2.0)}; invoke(t302941, NM(437), SITE(204462), t302942, uint32_t(1)); }); }), TX(18874)});
}
// function 193915
Value w23618(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123864 = c.fn->held_()[0];  Value c2_123869 = c[0]; 
return glue({TX(19009), get(c2_123869, NM(2306), SITE(205806)), TX(5155), ((std::fabs((num(get(c2_123869, NM(2306), SITE(205807))) - num(q2_123864))) < 0.005) ? TX(2613) : TX(2)), TX(5098), ({ const Value t304202[] = {element(({ const Value t304203 = get(c2_123869, NM(2184), SITE(205808)); ({ const Value t304204[] = {TX(1)}; invoke(t304203, NM(20), SITE(205809), t304204, uint32_t(1)); }); }), 0.0)}; call(G.h3_6751, undefined, t304202, uint32_t(1)); }), TX(14161), ({ const Value t304205 = get(c2_123869, NM(2306), SITE(205810)); ({ const Value t304206[] = {Value(2.0)}; invoke(t304205, NM(437), SITE(205811), t304206, uint32_t(1)); }); }), TX(19010)});
}
// function 193949
Value w23629(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_123896 = c.fn->held_()[0];  Value x_123902 = c[0]; 
return glue({TX(19062), ({ const Value t304277[] = {element(keys4_123896, x_123902)}; call(G.h3_6751, undefined, t304277, uint32_t(1)); }), TX(19063)});
}
// damage 197007
Value w24125(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t307411 = G.DAMAGE_4802; element(t307411, get(get(G.S43_6792, NM(2548), SITE(208763)), NM(2001), SITE(208764))); });
}
// function 197294
Value w24192(const Call& c) { Globals& G = *now_; (void)c;     Value e_124656 = c[0]; 
if (truthy(({ const Value t307647 = ({ const Value t307646 = ({ const Value t307645 = ({ Value t307641; t307641 = ({ const Value t307642 = get(e_124656, NM(3890), SITE(209001)); const Value t307643 = get(t307642, NM(2579), SITE(209002)); if (t307643.none()) goto L307640; ({ const Value t307644[] = {TX(5213)}; call(t307643, t307642, t307644, uint32_t(1)); }); }); L307640: t307641; }); truthy(t307645) ? t307645 : get(e_124656, NM(4531), SITE(209003)); }); truthy(t307646) ? t307646 : get(e_124656, NM(4532), SITE(209004)); }); truthy(t307647) ? t307647 : get(e_124656, NM(4533), SITE(209005)); }))) {
return undefined;
}
Value k_124657 = get(e_124656, NM(1379), SITE(209006));
if (truthy(({ const Value t307648 = listed({TX(19755), TX(19756), TX(14828), TX(14826), TX(19673)}); ({ const Value t307649[] = {k_124657}; invoke(t307648, NM(443), SITE(209007), t307649, uint32_t(1)); }); }))) {
(void)({ const Value t307650 = e_124656; invoke(t307650, NM(2574), SITE(209008), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t307651 = G.held5_7147; ({ const Value t307652[] = {k_124657}; invoke(t307651, NM(84), SITE(209009), t307652, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t307653 = G.held5_7147; ({ const Value t307654[] = {k_124657}; invoke(t307653, NM(307), SITE(209010), t307654, uint32_t(1)); }); });
if (truthy(G.hello_7013)) {
return ({ const Value t307655 = G.hello_7013; ({ const Value t307656[] = {k_124657}; invoke(t307655, NM(221), SITE(209011), t307656, uint32_t(1)); }); });
}
if (truthy(({ const bool t307657 = !truthy(get(G.S43_6792, NM(2558), SITE(209012))); t307657 ? Value(t307657) : call(G.away2_7106, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(({ const Value t307658[] = {k_124657}; call(G.wheelKey_7146, undefined, t307658, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124657, TX(19757)) || equal(k_124657, TX(19755)))) {
(void)({ const Value t307659[] = {Value(1.0)}; call(G.setGas_6860, undefined, t307659, uint32_t(1)); });
} else {
if ((equal(k_124657, TX(19758)) || equal(k_124657, TX(19756)))) {
(void)({ const Value t307660[] = {Value((truthy(get(e_124656, NM(4534), SITE(209013))) ? 1.0 : 0.8))}; call(G.setBrake_6861, undefined, t307660, uint32_t(1)); });
} else {
if ((equal(k_124657, TX(19759)) || equal(k_124657, TX(14826)))) {
(void)call(G.upDown_6886, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_124657, TX(19760)) || equal(k_124657, TX(14828)))) {
(void)call(G.downDown_6965, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124657, TX(19673))) {
(void)call(G.aDown_6948, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124657, TX(19761))) {
{
(void)(G.byKey2_6884 = 1.0);
(void)call(G.foot7_6885, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_124657, TX(19762))) {
(void)({ const Value t307661 = G.host4_6773; ({ const Value t307662[] = {TX(3366)}; invoke(t307661, NM(2539), SITE(209014), t307662, uint32_t(1)); }); });
} else {
if (equal(k_124657, TX(19763))) {
(void)call(G.handDown_6906, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124657, TX(19764))) {
(void)({ const Value t307663[] = {Value(true)}; call(G.horn2_6918, undefined, t307663, uint32_t(1)); });
} else {
if ((equal(k_124657, TX(19754)) && equal(get(G.S43_6792, NM(545), SITE(209015)), TX(3063)))) {
(void)f6881();
} else {
if (equal(k_124657, TX(19765))) {
(void)call(G.lampDown_6932, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124657, TX(19766))) {
(void)call(G.togLights_6934, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124657, TX(19767))) {
(void)call(G.cycWipe_6928, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124657, TX(14829))) {
(void)({ const Value t307664 = G.tour_7109; ({ const Value t307665[] = {Value((-1.0))}; invoke(t307664, NM(2624), SITE(209016), t307665, uint32_t(1)); }); });
} else {
if (equal(k_124657, TX(14827))) {
(void)({ const Value t307666 = G.tour_7109; ({ const Value t307667[] = {Value(1.0)}; invoke(t307666, NM(2624), SITE(209017), t307667, uint32_t(1)); }); });
} else {
if ((equal(k_124657, TX(19768)) && equal(get(G.S43_6792, NM(1230), SITE(209018)), TX(52)))) {
(void)f6850();
} else {
if (equal(k_124657, TX(19769))) {
(void)call(G.cycBox_6997, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124657, TX(19770))) {
(void)call(G.togTc_6998, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124657, TX(19771))) {
(void)call(G.togAbs_6999, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124657, TX(19772))) {
(void)({ const Value t307668[] = {Value(!less(get(get(G.host4_6773, NM(219), SITE(209019)), NM(449), SITE(209020)), Value(0.0), 1))}; call(G.power_6945, undefined, t307668, uint32_t(1)); });
} else {
if (equal(k_124657, TX(19773))) {
{
if (!less(get(get(G.host4_6773, NM(219), SITE(209021)), NM(449), SITE(209022)), Value(0.0), 1)) {
(void)({ const Value t307669[] = {Value(true)}; call(G.power_6945, undefined, t307669, uint32_t(1)); });
}
(void)({ const Value t307670[] = {Value(true)}; call(G.crank7_6953, undefined, t307670, uint32_t(1)); });
}
} else {
if (equal(k_124657, TX(19774))) {
(void)call(G.cycMic_7000, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124657, TX(19775))) {
(void)call(G.nextMuch_6991, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124657, TX(19776))) {
(void)call(G.togThree_6995, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t307672 = ({ const bool t307671 = equal(get(G.S43_6792, NM(545), SITE(209023)), TX(3063)); !t307671 ? Value(t307671) : get(G.tour_7109, NM(1850), SITE(209024)); }); !truthy(t307672) ? t307672 : Value((equal(k_124657, TX(14824)) || equal(k_124657, TX(14825)))); }))) {
(void)({ const Value t307673 = G.tour_7109; ({ const Value t307674[] = {Value((equal(k_124657, TX(14825)) ? 1.0 : (-1.0)))}; invoke(t307673, NM(2624), SITE(209025), t307674, uint32_t(1)); }); });
} else {
if ((equal(k_124657, TX(19753)) && !equal(get(G.S43_6792, NM(1230), SITE(209026)), TX(52)))) {
(void)call(G.togDemo_7001, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124657, TX(19777))) {
(void)({ const Value t307675[] = {Value(1.0)}; call(G.next2_6972, undefined, t307675, uint32_t(1)); });
} else {
if (equal(k_124657, TX(19778))) {
(void)({ const Value t307676[] = {Value((-1.0))}; call(G.next2_6972, undefined, t307676, uint32_t(1)); });
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
return undefined;
}
// function 197336
Value w24193(const Call& c) { Globals& G = *now_; (void)c;     Value e_124658 = c[0]; 
Value k_124659 = get(e_124658, NM(1379), SITE(209027));
if ((!truthy(({ const Value t307677 = G.held5_7147; ({ const Value t307678[] = {k_124659}; invoke(t307677, NM(115), SITE(209028), t307678, uint32_t(1)); }); })) || !truthy(get(G.S43_6792, NM(2558), SITE(209029))))) {
return undefined;
}
if (truthy(({ const Value t307679[] = {k_124659}; call(G.wheelKey_7146, undefined, t307679, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124659, TX(19757)) || equal(k_124659, TX(19755)))) {
(void)({ const Value t307680[] = {Value(0.0)}; call(G.setGas_6860, undefined, t307680, uint32_t(1)); });
}
if ((equal(k_124659, TX(19758)) || equal(k_124659, TX(19756)))) {
(void)({ const Value t307681[] = {Value(0.0)}; call(G.setBrake_6861, undefined, t307681, uint32_t(1)); });
}
if ((equal(k_124659, TX(19759)) || equal(k_124659, TX(14826)))) {
(void)call(G.upUp_6887, undefined, nullptr, uint32_t(0));
}
if ((equal(k_124659, TX(19760)) || equal(k_124659, TX(14828)))) {
(void)call(G.downUp_6966, undefined, nullptr, uint32_t(0));
}
if (equal(k_124659, TX(19773))) {
(void)({ const Value t307682[] = {Value(false)}; call(G.crank7_6953, undefined, t307682, uint32_t(1)); });
}
if (equal(k_124659, TX(19763))) {
(void)call(G.handUp_6907, undefined, nullptr, uint32_t(0));
}
if (equal(k_124659, TX(19764))) {
(void)({ const Value t307683[] = {Value(false)}; call(G.horn2_6918, undefined, t307683, uint32_t(1)); });
}
if (equal(k_124659, TX(19754))) {
(void)f6884();
}
if (equal(k_124659, TX(19765))) {
(void)call(G.lampUp_6933, undefined, nullptr, uint32_t(0));
}
if (equal(k_124659, TX(19673))) {
(void)call(G.aUp_6949, undefined, nullptr, uint32_t(0));
}
if (equal(k_124659, TX(19761))) {
{
(void)(G.byKey2_6884 = 0.0);
(void)call(G.foot7_6885, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 197458
Value w24215(const Call& c) { (void)c;     Value e_124691 = c[0]; 
return Value(!truthy(({ const Value t307848 = e_124691; ({ const Value t307849[] = {TX(19788)}; invoke(t307848, NM(2579), SITE(209130), t307849, uint32_t(1)); }); })));
}
// wake5 197894
Value w24291(const Call& c) { Globals& G = *now_; (void)c;     Value t_124763 = c[0]; 
return (truthy(({ const Value t308178 = get(G.tour_7109, NM(2540), SITE(209382)); !truthy(t308178) ? t308178 : Value(less(get(t_124763, NM(2596), SITE(209383)), Value(0.0), 2)); })) ? TX(5290) : (less(get(t_124763, NM(1527), SITE(209381)), Value((-2.0)), 0) ? TX(5332) : ((less(get(t_124763, NM(2596), SITE(209379)), Value(0.0), 2) && equal(get(G.S43_6792, NM(1230), SITE(209380)), TX(3063))) ? (less(get(t_124763, NM(1992), SITE(209366)), Value(2.0), 0) ? TX(14725) : G.DRY4_7204) : (truthy(({ const bool t308177 = less(get(t_124763, NM(1992), SITE(209378)), Value(8.0), 1); !t308177 ? Value(t308177) : call(G.live2_6889, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_124763, NM(449), SITE(209368)), Value(0.0), 1) ? (less(get(t_124763, NM(38), SITE(209367)), Value(0.0), 1) ? TX(19806) : TX(19807)) : TX(19808)) : (truthy(({ const Value t308176 = ({ const Value t308174 = ({ const Value t308173 = call(G.easy_6963, undefined, nullptr, uint32_t(0)); !truthy(t308173) ? t308173 : Value(!less(get(t_124763, NM(2629), SITE(209375)), Value(0.0), 1)); }); !truthy(t308174) ? t308174 : Value(less(get(t_124763, NM(2596), SITE(209376)), Value(0.0), 1)); }); !truthy(t308176) ? t308176 : Value(!truthy(({ const Value t308175[] = {get(t_124763, NM(38), SITE(209377))}; call(G.stuckIn_7203, undefined, t308175, uint32_t(1)); }))); })) ? (truthy(({ const Value t308170 = call(G.live2_6889, undefined, nullptr, uint32_t(0)); !truthy(t308170) ? t308170 : Value(less(get(t_124763, NM(449), SITE(209369)), Value(0.0), 1)); })) ? TX(19809) : TX(19810)) : (!less(get(t_124763, NM(449), SITE(209374)), Value(0.0), 1) ? (truthy(call(G.live2_6889, undefined, nullptr, uint32_t(0))) ? TX(19811) : TX(19812)) : (less(get(t_124763, NM(2596), SITE(209373)), Value(0.0), 2) ? TX(19813) : ({ const Value t308172 = ({ const Value t308171[] = {get(t_124763, NM(38), SITE(209370))}; call(G.stuckIn_7203, undefined, t308171, uint32_t(1)); }); truthy(t308172) ? t308172 : (less(get(t_124763, NM(2629), SITE(209372)), Value(0.0), 1) ? (less(get(t_124763, NM(2544), SITE(209371)), Value(45.0), 0) ? TX(19814) : TX(19815)) : TX(19816)); }))))))));
}
void endOf15() {}
extern const Place PLACES15[] = {{(const void*)f46, "roadshape.js:46 free4"},
{(const void*)w88, "traffic.js:26 function"},
{(const void*)w357, "carart.js:1639 function"},
{(const void*)w374, "sides.js:11 draw"},
{(const void*)f378, "built.js:22 streets"},
{(const void*)f380, "flow.js:11 lone"},
{(const void*)f393, "mould.js:30 at19"},
{(const void*)w436, "germanykit.js:22 long"},
{(const void*)f699, "road.js:26 journey"},
{(const void*)f823, "townfolk.js:15 folkIn"},
{(const void*)f871, "roadlean.js:37 when"},
{(const void*)w1003, "figure.js:208 cig"},
{(const void*)w1070, "figure.js:215 crate"},
{(const void*)w1077, "figure.js:215 headload"},
{(const void*)f1207, "stationroom.js:83 put7"},
{(const void*)w1218, "stationroom.js:99 function"},
{(const void*)w1263, "roadstop.js:39 text"},
{(const void*)w1305, "restplace.js:43 function"},
{(const void*)w1425, "stationlocal.js:100 n"},
{(const void*)w1582, "stationwild.js:30 function"},
{(const void*)w1600, "stationwild.js:39 function"},
{(const void*)w1679, "stationwild.js:64 function"},
{(const void*)g1721, "stationrest.js:58 function"}, {(const void*)w1721, "stationrest.js:58 function"},
{(const void*)g1745, "stationrest.js:65 function"}, {(const void*)w1745, "stationrest.js:65 function"},
{(const void*)w1800, "stationmoonrest.js:38 function"},
{(const void*)w1879, "stationmoon.js:30 function"},
{(const void*)w1916, "stationway.js:28 function"},
{(const void*)w1960, "africabeasts.js:107 function"},
{(const void*)f2034, "weather.js:249 hourAt"},
{(const void*)w2081, "crops.js:37 function"},
{(const void*)w2145, "roadpaint.js:30 function"},
{(const void*)f2167, "roadpaint.js:59 light5"},
{(const void*)w2187, "roadpaint.js:72 function"},
{(const void*)f2230, "roadpaint.js:101 crossings"},
{(const void*)f2251, "light.js:122 grey_"},
{(const void*)f2253, "light.js:126 put7"},
{(const void*)f2283, "roadview.js:254 R6"},
{(const void*)f2341, "roadview.js:421 parcels"},
{(const void*)w2345, "roadview.js:429 forest"},
{(const void*)f2359, "roadview.js:469 foam"},
{(const void*)w2392, "roadview.js:521 function"},
{(const void*)w2397, "roadview.js:527 function"},
{(const void*)f2460, "roadview.js:635 put7"}, {(const void*)w2460, "roadview.js:635 put7"},
{(const void*)f2506, "roadview.js:747 rail4"}, {(const void*)w2506, "roadview.js:747 rail4"},
{(const void*)f2528, "roadview.js:783 street9"},
{(const void*)w2900, "nevadaland.js:136 function"},
{(const void*)w3103, "asiaview.js:104 function"},
{(const void*)w3109, "asiaview.js:116 function"},
{(const void*)w3182, "asiaplaces.js:49 function"},
{(const void*)w3220, "asiaplaces.js:131 function"},
{(const void*)w3262, "africaplaces.js:99 function"},
{(const void*)f3293, "floridaview.js:90 lev"},
{(const void*)f3546, "mooncity.js:147 litAt"},
{(const void*)f3680, "moonlockview.js:95 G23"},
{(const void*)w3754, "dreamview.js:170 function"},
{(const void*)f3818, "japantokyo.js:51 r4"}, {(const void*)w3818, "japantokyo.js:51 r4"},
{(const void*)w3829, "japantokyo.js:62 function"},
{(const void*)w3856, "japantokyo.js:135 function"},
{(const void*)w3861, "japantokyo.js:135 function"},
{(const void*)w3870, "japantokyo.js:142 function"},
{(const void*)f3911, "japantokyo.js:206 ok2"},
{(const void*)f3964, "japansights.js:28 scramble"}, {(const void*)w3964, "japansights.js:28 scramble"},
{(const void*)f3985, "japansights.js:65 gamehall"}, {(const void*)w3985, "japansights.js:65 gamehall"},
{(const void*)f4092, "bridges.js:10 marks2"},
{(const void*)w4230, "gorge.js:24 function"},
{(const void*)w4472, "sites.js:320 function"},
{(const void*)f4489, "sites.js:344 tape2"},
{(const void*)f4508, "mend.js:19 side8"},
{(const void*)f4568, "stop.js:86 parkedAt"},
{(const void*)w4610, "form3.js:102 function"},
{(const void*)f4694, "form3.js:172 box11"},
{(const void*)w4711, "form3.js:190 function"},
{(const void*)f4749, "houses.js:32 H7"},
{(const void*)f4923, "lines.js:7 Y"},
{(const void*)f5009, "skin.js:10 find2"},
{(const void*)w5012, "skin.js:11 function"},
{(const void*)w5058, "solid.js:8 tone"},
{(const void*)f5080, "solid.js:23 plain10"},
{(const void*)w5110, "solid.js:52 topH"},
{(const void*)f5112, "solid.js:55 lid7"},
{(const void*)f5118, "solid.js:61 card5"},
{(const void*)w5127, "solid.js:65 function"},
{(const void*)f5182, "solid.js:87 on14"},
{(const void*)w5214, "solid.js:123 function"},
{(const void*)f5218, "solid.js:134 four4"},
{(const void*)w5251, "solid.js:151 function"},
{(const void*)w5303, "moonview.js:38 function"},
{(const void*)w5415, "garage.js:12 function"},
{(const void*)w5464, "radio.js:22 function"},
{(const void*)f5506, "board.js:79 at19"},
{(const void*)w5528, "board.js:142 function"},
{(const void*)w5577, "builder.js:102 function"},
{(const void*)w5633, "builder.js:45 function"},
{(const void*)w5846, "career.js:441 function"},
{(const void*)w5851, "career.js:468 function"},
{(const void*)w5999, "career.js:937 function"},
{(const void*)w6052, "shoprudy.js:33 function"},
{(const void*)w6456, "shopshed.js:238 view"},
{(const void*)w6573, "shopacts.js:39 function"},
{(const void*)f6590, "shopacts.js:61 hoisting"},
{(const void*)w6612, "shopacts.js:91 function"},
{(const void*)w6779, "storynear.js:69 function"},
{(const void*)f6845, "main.js:188 slip2"},
{(const void*)f6861, "main.js:344 roofed2"},
{(const void*)f6896, "main.js:585 heatCard"}, {(const void*)w6896, "main.js:585 heatCard"},
{(const void*)f6915, "main.js:782 frame4"}, {(const void*)w6915, "main.js:782 frame4"},
{(const void*)w6971, "draw.js:15 constructor"},
{(const void*)w7043, "draw.js:201 function"},
{(const void*)w7049, "draw.js:214 footing"},
{(const void*)w7068, "draw.js:241 berth"},
{(const void*)w7087, "draw.js:259 seen"},
{(const void*)w7106, "draw.js:293 function"},
{(const void*)w7146, "draw.js:363 Y"},
{(const void*)w7252, "dials2.js:230 function"},
{(const void*)w7269, "dials2.js:280 max"},
{(const void*)w7371, "dials.js:43 cap"},
{(const void*)w7463, "dials.js:190 function"},
{(const void*)w7518, "dials.js:327 back"},
{(const void*)w7547, "dials.js:383 function"},
{(const void*)w7579, "dials.js:421 X"},
{(const void*)w7593, "dials.js:430 back"},
{(const void*)w7636, "dials.js:526 function"},
{(const void*)w7702, "clocks.js:63 on"},
{(const void*)w7729, "clocks.js:213 reach"},
{(const void*)w7735, "clocks.js:215 function"},
{(const void*)w7790, "clocks.js:306 lone"},
{(const void*)w8003, "loads.js:23 leaves"},
{(const void*)w8033, "threewheel.js:9 unit"},
{(const void*)w8090, "traffic.js:16 function"},
{(const void*)w8172, "traffic.js:217 back"},
{(const void*)w8206, "traffic.js:272 lid"},
{(const void*)w8228, "traffic.js:294 back"},
{(const void*)w8236, "traffic.js:313 nose"},
{(const void*)w8287, "traffic.js:421 nose"},
{(const void*)w8448, "traffic.js:670 first"},
{(const void*)w8455, "traffic.js:672 nose"},
{(const void*)w8463, "eight.js:13 function"},
{(const void*)w8498, "eight.js:353 dash"},
{(const void*)w8583, "bones.js:40 function"},
{(const void*)w8759, "young.js:353 front"},
{(const void*)w8855, "street.js:6 ell"},
{(const void*)f8920, "icons.js:3 t"},
{(const void*)w8940, "icons.js:30 mirror2"},
{(const void*)f8962, "icons.js:308 sp"},
{(const void*)w9053, "cars3.js:382 function"},
{(const void*)w9105, "cars2.js:441 draw"},
{(const void*)w9122, "groupc.js:74 draw"},
{(const void*)w9133, "hoods.js:5 N3"},
{(const void*)w9167, "hoods.js:55 draw"},
{(const void*)w9221, "room.js:11 curve2"},
{(const void*)w9237, "room.js:30 g"},
{(const void*)w9330, "icons.js:54 door"},
{(const void*)w9458, "water.js:64 function"},
{(const void*)w9485, "germanyview.js:45 barge"},
{(const void*)f9564, "germanydom.js:20 mat5"}, {(const void*)w9564, "germanydom.js:20 mat5"},
{(const void*)w9586, "germanydom.js:56 cab"},
{(const void*)w9591, "germanydom.js:58 function"},
{(const void*)w9671, "pumproofs.js:39 function"},
{(const void*)w9769, "alpsview.js:37 alpvillage"},
{(const void*)w9791, "alpsview.js:61 function"},
{(const void*)w9896, "germanysights.js:49 storehouses"},
{(const void*)w9909, "germanysights.js:77 hopbarn"},
{(const void*)w9974, "germanyland.js:16 lakes"},
{(const void*)w10030, "germanyland.js:139 function"},
{(const void*)w10088, "germanylittles.js:20 allotment"},
{(const void*)w10160, "europe.js:39 species"},
{(const void*)w10180, "road.js:258 countsDown"},
{(const void*)w10266, "roadside.js:121 function"},
{(const void*)w10314, "townside.js:39 h4"},
{(const void*)w10360, "sightnames.js:50 BOX2"},
{(const void*)w10421, "roadcars.js:23 PANES2"},
{(const void*)w10435, "roadcars.js:84 sledge"},
{(const void*)w10461, "roadhorn.js:49 see"},
{(const void*)w10465, "roadhorn.js:58 do"},
{(const void*)w10508, "roadfast.js:60 function"},
{(const void*)w10531, "roadclose.js:9 constructor"},
{(const void*)w10535, "roadclose.js:13 lane"},
{(const void*)w10586, "roadsolid.js:57 function"},
{(const void*)w10632, "roadhand.js:17 ground"},
{(const void*)w10693, "roadround.js:5 slow"},
{(const void*)w10709, "roadpast.js:13 frame"},
{(const void*)w10850, "roadage.js:55 end"},
{(const void*)w10959, "figure.js:18 talk"},
{(const void*)w10989, "figure.js:49 lotus"},
{(const void*)w10994, "figure.js:54 fan"},
{(const void*)w11020, "figure.js:80 tug"},
{(const void*)w11061, "figure.js:121 jump"},
{(const void*)w11081, "fauna.js:10 function"},
{(const void*)w11153, "roadyard.js:24 function"},
{(const void*)w11191, "stationroom.js:22 function"},
{(const void*)w11221, "stationkinds.js:21 rows3"},
{(const void*)w11258, "stationkinds.js:151 palm"},
{(const void*)w11293, "roadstop.js:127 come"},
{(const void*)w11331, "roadstop.js:189 function"},
{(const void*)w11382, "stationrest.js:25 seats2"},
{(const void*)g11424, "stationplays.js:88 function"}, {(const void*)w11424, "stationplays.js:88 function"},
{(const void*)w11644, "stationlife.js:204 solids"},
{(const void*)w11798, "roadherd.js:58 word"},
{(const void*)w11843, "shopthings.js:1 engineSize"},
{(const void*)w11869, "shopthings.js:1 stand"},
{(const void*)w12109, "wild.js:124 lamps"},
{(const void*)w12235, "shopthings.js:60 creeper"},
{(const void*)w12359, "outside.js:10 function"},
{(const void*)w12437, "light.js:10 css2"},
{(const void*)w12480, "stills.js:20 clear"},
{(const void*)w12515, "roadview.js:124 deepAt"},
{(const void*)w12589, "alpssights.js:44 woodbridge"},
{(const void*)w12646, "alpsvillage.js:16 function"},
{(const void*)f12672, "alpsvillage.js:69 P15"},
{(const void*)f12716, "alpsland.js:40 at19"},
{(const void*)w12764, "alpslittles.js:4 out4"},
{(const void*)w12807, "alpslittles.js:68 function"},
{(const void*)w12836, "alps.js:65 function"},
{(const void*)w12913, "nevadaview.js:169 function"},
{(const void*)w12980, "nevadaview.js:281 nap"},
{(const void*)w12998, "nevadaview.js:301 nosedown"},
{(const void*)w13183, "nevadasights.js:42 stampmill"},
{(const void*)w13206, "nevadasights.js:64 needle"},
{(const void*)w13397, "nevadalittles.js:129 chipmunk"},
{(const void*)w13524, "nevada.js:37 species"},
{(const void*)w13526, "nevada.js:42 species"},
{(const void*)w13544, "africaplants.js:14 function"},
{(const void*)w13578, "africaplants.js:35 fig"},
{(const void*)w13827, "stalls.js:18 function"},
{(const void*)w13859, "africamarket.js:15 function"},
{(const void*)w14086, "asiaview.js:387 washing"},
{(const void*)w14097, "asiaview.js:406 walkers"},
{(const void*)w14158, "asiaplaces.js:172 jeeps"},
{(const void*)w14168, "asiaplaces.js:185 teafactory"},
{(const void*)w14187, "asiaplaces.js:199 function"},
{(const void*)w14188, "asiaplaces.js:201 tinlake"},
{(const void*)w14229, "asiaplaces.js:258 S14"},
{(const void*)w14272, "africaplaces.js:138 function"},
{(const void*)w14563, "floridaview.js:23 baldcypress"},
{(const void*)w14691, "floridaview.js:254 kayaks"},
{(const void*)w14794, "floridaplaces.js:161 function"},
{(const void*)w14805, "floridaplaces.js:174 function"},
{(const void*)w14925, "floridacity.js:5 city"},
{(const void*)w14929, "floridacity.js:8 function"},
{(const void*)w14942, "floridacity.js:25 field"},
{(const void*)w14972, "florida.js:26 snow"},
{(const void*)w14996, "florida.js:76 function"},
{(const void*)w15313, "moonlockview.js:25 door"},
{(const void*)w15360, "moonsights.js:22 iceworks"},
{(const void*)w15374, "moonsights.js:62 measures"},
{(const void*)w15521, "japankit.js:17 bare"},
{(const void*)w15554, "japankit.js:89 sugi"},
{(const void*)w15573, "japankit.js:105 function"},
{(const void*)w15613, "japantokyo.js:45 roofOf"},
{(const void*)w15685, "japanplaces.js:31 drivingrange"},
{(const void*)w15742, "japanplaces.js:81 redbridge"},
{(const void*)w15805, "japanlittles.js:64 routesign"},
{(const void*)w16002, "track.js:67 square"},
{(const void*)w16177, "roofs.js:118 kiosk"},
{(const void*)f16238, "rails.js:90 p"},
{(const void*)w16239, "portal.js:6 dim8"},
{(const void*)w16267, "sites.js:30 pole"},
{(const void*)w16269, "sites.js:33 gable"},
{(const void*)w16293, "sites.js:67 write"},
{(const void*)w16295, "sites.js:69 each"},
{(const void*)w16299, "sites.js:71 function"},
{(const void*)w16302, "sites.js:76 drum"},
{(const void*)w16319, "sites.js:104 ladder"},
{(const void*)w16402, "sites.js:230 function"},
{(const void*)f16477, "close.js:19 P15"},
{(const void*)w16506, "moon.js:25 function"},
{(const void*)w16588, "moon.js:110 lock"},
{(const void*)f16630, "moon.js:135 U2"},
{(const void*)w16648, "moon.js:152 function"},
{(const void*)w16669, "moon.js:157 function"},
{(const void*)w16703, "moon.js:165 lake"},
{(const void*)w16998, "scene.js:152 floor"},
{(const void*)w17022, "scene.js:190 function"},
{(const void*)w17044, "scene.js:204 function"},
{(const void*)w17110, "scene.js:256 growing"},
{(const void*)f17423, "out.js:62 T6"},
{(const void*)w17451, "maker.js:25 function"},
{(const void*)w17457, "maker.js:33 function"},
{(const void*)w17470, "mirror.js:16 home"},
{(const void*)w17661, "fall.js:15 function"},
{(const void*)w17696, "view.js:5 sc0"},
{(const void*)w17701, "view.js:9 peek"},
{(const void*)f17704, "view.js:11 of4"},
{(const void*)w17715, "view.js:24 shine"},
{(const void*)w18047, "scene.js:468 broken"},
{(const void*)f18071, "scene.js:596 X"},
{(const void*)w18084, "scene.js:612 function"},
{(const void*)w18153, "ride.js:6 clamp22"},
{(const void*)w18160, "ride.js:18 end"},
{(const void*)w18214, "strip.js:35 mood"},
{(const void*)w18218, "strip.js:40 paint"},
{(const void*)w18260, "order.js:7 function"},
{(const void*)w18284, "profile.js:17 function"},
{(const void*)w18288, "names.js:4 all5"},
{(const void*)w18401, "link.js:71 traffic"},
{(const void*)w18483, "eveningroad.js:5 cast"},
{(const void*)w18511, "evening.js:22 two"},
{(const void*)w18519, "evening.js:35 end"},
{(const void*)w18581, "crowd.js:154 function"},
{(const void*)w18632, "crowd.js:264 function"},
{(const void*)w18657, "surroundlife.js:7 hours"},
{(const void*)w18722, "surroundlife.js:74 function"},
{(const void*)w18725, "surroundlife.js:77 function"},
{(const void*)w18868, "surroundlife.js:210 function"},
{(const void*)w18931, "surround.js:83 function"},
{(const void*)w19011, "surround.js:163 function"},
{(const void*)w19014, "surround.js:164 function"},
{(const void*)w19129, "station.js:68 warm"},
{(const void*)w19145, "station.js:104 guests"},
{(const void*)w19149, "station.js:125 pick"},
{(const void*)w19156, "station.js:127 function"},
{(const void*)f19186, "station.js:162 D11"},
{(const void*)w19191, "station.js:178 whereabouts"},
{(const void*)w19351, "announcer.js:117 function"},
{(const void*)w19403, "stage.js:119 function"},
{(const void*)w19606, "roaddock.js:28 yard"},
{(const void*)w19750, "tour.js:34 leaping"},
{(const void*)w19928, "hello.js:31 function"},
{(const void*)w19980, "pad.js:28 clamp39"},
{(const void*)w19990, "pad.js:39 raw"},
{(const void*)w20091, "heat.js:85 ranks"},
{(const void*)w20109, "builder.js:10 eveningsOf"},
{(const void*)w20112, "story.js:22 cap2"},
{(const void*)w20137, "story.js:70 none"},
{(const void*)w20191, "story.js:168 tease"},
{(const void*)w20232, "story.js:248 log"},
{(const void*)w20234, "story.js:252 only"},
{(const void*)w20340, "story.js:425 act"},
{(const void*)w20372, "story.js:487 function"},
{(const void*)w20374, "story.js:489 function"},
{(const void*)w20575, "career.js:459 rounds"},
{(const void*)w20681, "career.js:555 function"},
{(const void*)w20701, "career.js:564 function"},
{(const void*)w20724, "career.js:591 rescue"},
{(const void*)w20743, "career.js:611 function"},
{(const void*)w20768, "career.js:643 fits"},
{(const void*)w20791, "career.js:671 skyText"},
{(const void*)w20919, "career.js:1017 function"},
{(const void*)w21018, "careerrun.js:11 startWord"},
{(const void*)w21046, "careerrun.js:68 tick"},
{(const void*)w21104, "shoprudy.js:63 function"},
{(const void*)w21138, "shopmarta.js:1 cat"},
{(const void*)w21239, "shopollie.js:1 star"},
{(const void*)w21276, "shopollie.js:39 under9"},
{(const void*)w21277, "shopollie.js:39 function"},
{(const void*)w21346, "shopollie.js:136 raised"},
{(const void*)w21365, "shopollie.js:177 function"},
{(const void*)w21498, "shophome.js:6 fits2"},
{(const void*)w21586, "shophome.js:130 function"},
{(const void*)w21729, "shopshed.js:115 play"},
{(const void*)w21766, "shoppaint.js:22 mist4"},
{(const void*)w21960, "shopsound.js:5 db4"},
{(const void*)w22016, "shop.js:29 go4"},
{(const void*)w22088, "shop.js:96 function"},
{(const void*)w22111, "shop.js:116 function"},
{(const void*)w22251, "shopfilm.js:30 ends"},
{(const void*)w22360, "firstplaces.js:154 way"},
{(const void*)w22592, "lastweek.js:79 function"},
{(const void*)w22668, "weekcard.js:101 function"},
{(const void*)f22682, "weekcard.js:111 him2"},
{(const void*)w22735, "weekcard.js:146 back"},
{(const void*)w22826, "weekcard.js:210 function"},
{(const void*)w22862, "storyart.js:37 function"},
{(const void*)w22926, "storyart.js:94 function"},
{(const void*)w23005, "storyart.js:132 back"},
{(const void*)w23026, "storyart.js:139 inspect"},
{(const void*)w23034, "storyart.js:143 salt"},
{(const void*)w23197, "storyart.js:217 function"},
{(const void*)w23290, "storyview.js:64 count"},
{(const void*)w23316, "roadpages.js:31 function"},
{(const void*)w23356, "roadcards.js:37 live"},
{(const void*)w23419, "roadcards.js:82 quit"},
{(const void*)w23473, "careerview.js:13 function"},
{(const void*)w23618, "careerview.js:214 function"},
{(const void*)w23629, "careerview.js:230 function"},
{(const void*)w24125, "main.js:547 damage"},
{(const void*)w24192, "main.js:593 function"},
{(const void*)w24193, "main.js:599 function"},
{(const void*)w24215, "main.js:620 function"},
{(const void*)w24291, "main.js:686 wake5"},
{(const void*)endOf15, nullptr}};
extern const size_t PLACED15 = sizeof PLACES15 / sizeof(Place);
