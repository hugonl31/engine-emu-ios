#include "game.hpp"
// stem2 8111
bool f75(Value l_7001, Value sh3_6983, Value all6_6987, Value name_6982, Value kind3_6985) { Globals& G = *now_; 
return (equal(l_7001, get(sh3_6983, NM(195), SITE(598))) || ((((!!truthy(get(sh3_6983, NM(194), SITE(599))) && less(lengthOf(all6_6987, SITE(600)), Value(1.0), 1)) && less(element(({ const Value t802[] = {listed({l_7001})}; call(G.box_269, undefined, t802, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t803 = regex(TX(87), ""); ({ const Value t804[] = {name_6982}; invoke(t803, NM(196), SITE(601), t804, uint32_t(1)); }); }))) && !equal(kind3_6985, TX(86))));
}
// flood 8392
Value w107(const Call& c) { (void)c;   const Value L2_7177 = c.fn->held_()[0]; Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_7174 = c.fn->held_()[2]; const Value Y_7186 = c.fn->held_()[3]; const Value css11_7175 = c.fn->held_()[4]; const double y_7182 = num(c.fn->held_()[5]); const double m3_7179 = num(c.fn->held_()[6]);  Value l_7242 = c[0]; Value t982 = c[1]; if (t982.undef()) t982 = Value(0.4); Value a2_7243 = t982; Value t983 = c[2]; if (t983.undef()) t983 = Value(0.0); Value p_7244 = t983; 
double v_7245 = (num(({ const Value t984 = L2_7177; ({ const Value t985[] = {p_7244}; invoke(t984, NM(232), SITE(689), t985, uint32_t(1)); }); })) * num(a2_7243));
if ((v_7245 < 0.01)) {
return undefined;
}
(void)({ const Value t986 = P14_7192->v; ({ const Value t987[] = {l_7242}; invoke(t986, NM(210), SITE(690), t987, uint32_t(1)); }); });
double a0_7246 = 1000000000.0; double a1_7247 = (-1000000000.0);
for (Walk t988(l_7242); t988.next();) { const Value t989 = listOf(t988.now()); Value b_7249 = element(t989, 1.0);
{
(void)(a0_7246 = Jmin(a0_7246, num(b_7249)));
(void)(a1_7247 = Jmax(a1_7247, num(b_7249)));
}
}
Value G15_7248 = ({ const Value t990 = c2_7174; ({ const Value t991[] = {Value(0.0), Value(f94(Value(a0_7246), y_7182, m3_7179)), Value(0.0), Value(f94(Value(a1_7247), y_7182, m3_7179))}; invoke(t990, NM(233), SITE(691), t991, uint32_t(4)); }); });
(void)({ const Value t992 = G15_7248; ({ const Value t993[] = {Value(0.0), ({ const Value t994[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_7245)))}; call(css11_7175, undefined, t994, uint32_t(2)); })}; invoke(t992, NM(234), SITE(692), t993, uint32_t(2)); }); });
(void)({ const Value t995 = G15_7248; ({ const Value t996[] = {Value(0.45), ({ const Value t997[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_7245))}; call(css11_7175, undefined, t997, uint32_t(2)); })}; invoke(t995, NM(234), SITE(693), t996, uint32_t(2)); }); });
(void)({ const Value t998 = G15_7248; ({ const Value t999[] = {Value(1.0), ({ const Value t1000[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css11_7175, undefined, t1000, uint32_t(2)); })}; invoke(t998, NM(234), SITE(694), t999, uint32_t(2)); }); });
(void)({ const Value t1001 = G15_7248; set(c2_7174, NM(49), t1001, SITE(695)); t1001; });
(void)({ const Value t1002 = c2_7174; invoke(t1002, NM(143), SITE(696), nullptr, uint32_t(0)); });
return undefined;
}
// body3 9423
Value f153(double u_7734, Value mixc14_7662, Value L2_7663, Value own8_7693, Value see3_7696, Value far6_7688, double w_7690, Value f3_7668, double el2_7694, Value here3_7672) { 
return ({ const Value t1985[] = {({ const Value t1986[] = {f152(u_7734, w_7690, f3_7668, L2_7663, el2_7694, mixc14_7662, here3_7672), ({ const Value t1987[] = {get(L2_7663, NM(63), SITE(1364)), own8_7693, get(L2_7663, NM(231), SITE(1365))}; call(mixc14_7662, undefined, t1987, uint32_t(3)); }), see3_7696}; call(mixc14_7662, undefined, t1986, uint32_t(3)); }), ({ const Value t1988 = L2_7663; ({ const Value t1989[] = {Value(u_7734)}; invoke(t1988, NM(324), SITE(1366), t1989, uint32_t(1)); }); }), Value((num(far6_7688) * 0.75))}; call(mixc14_7662, undefined, t1985, uint32_t(3)); });
}
// function 14980
Value w254(const Call& c) { (void)c;     Value v_8585 = c[0]; 
return Value((num(v_8585) * 0.9));
}
// each4 17469
Value f397(double a2_9247, Value b_9248, Value f3_9249, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { 
Value c2_9250 = f368(Value(a2_9247), here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694);
while (true) {
{
(void)({ const Value t5016[] = {c2_9250}; call(f3_9249, undefined, t5016, uint32_t(1)); });
if (less(get(c2_9250, NM(65), SITE(3239)), b_9248, 3)) {
break;
}
(void)(c2_9250 = f368(add(get(c2_9250, NM(65), SITE(3240)), Value(0.01)), here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694));
}
}
return undefined;
}
// function 17486
Value w402(const Call& c) { (void)c;   const Value s2_9259 = c.fn->held_()[0];  Value i_9264 = c[0]; 
return Value(less(get(i_9264, NM(64), SITE(3252)), s2_9259, 1));
}
// surf 23182
Value w604(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10194 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value it_10207 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ const Value t7717 = c2_10194; invoke(t7717, NM(141), SITE(5066), nullptr, uint32_t(0)); });
(void)({ const Value t7718 = c2_10194; ({ const Value t7719[] = {add(x_10205, Value(0.02)), add(y_10206, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU14_707)}; invoke(t7718, NM(142), SITE(5067), t7719, uint32_t(7)); }); });
(void)({ const Value t7720 = it_10207; set(c2_10194, NM(49), t7720, SITE(5068)); t7720; });
(void)({ const Value t7721 = c2_10194; invoke(t7721, NM(143), SITE(5069), nullptr, uint32_t(0)); });
(void)({ const Value t7722 = line8_10198; set(c2_10194, NM(140), t7722, SITE(5070)); t7722; });
(void)({ const double t7723 = (0.8 * num(w_10195)); set(c2_10194, NM(144), Value(t7723), SITE(5071)); t7723; });
(void)({ const Value t7724 = c2_10194; invoke(t7724, NM(145), SITE(5072), nullptr, uint32_t(0)); });
return undefined;
}
// function 27223
Value w746(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_11369 = c.fn->held_()[0]; const Value p_11374 = c.fn->held_()[1]; const Value T4_11364 = c.fn->held_()[2]; const Value css11_11371 = c.fn->held_()[3]; const Value I2_11386 = c.fn->held_()[4]; const Value n3_11376 = c.fn->held_()[5]; const Value r_11384 = c.fn->held_()[6]; const Value heap5_11412 = c.fn->held_()[7]; const Value c2_11370 = c.fn->held_()[8]; const Value G15_11383 = c.fn->held_()[9];   
Value V3_11498 = ({ const Value t12149[] = {get(G.IN_911, NM(849), SITE(7753))}; call(box10_11369, undefined, t12149, uint32_t(1)); }); const Value t12150 = listOf(get(p_11374, NM(404), SITE(7754))); Value x_11499 = element(t12150, 0.0); Value e_11500 = element(t12150, 1.0); double w_11501 = (num(e_11500) - num(x_11499));
(void)({ const Value t12151 = V3_11498; ({ const Value t12152[] = {x_11499, Value(0.0), Value(w_11501), Value(1.32), f729(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12151, NM(235), SITE(7755), t12152, uint32_t(5)); }); });
(void)f742(V3_11498, add(x_11499, Value(0.03)), 0.1, (w_11501 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_11384, heap5_11412);
(void)f739(MISSING, heap5_11412, c2_11370, G15_11383, css11_11371, I2_11386, T4_11364, n3_11376);
(void)({ const Value t12153 = V3_11498; ({ const Value t12154[] = {({ const Value t12155 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t12156[] = {Value(function(w747, "", 1, {x_11499, Value(w_11501)}, 2))}; invoke(t12155, NM(41), SITE(7756), t12156, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12153, NM(213), SITE(7757), t12154, uint32_t(3)); }); });
(void)({ const Value t12157 = V3_11498; ({ const Value t12158[] = {Value((num(x_11499) - 0.04)), Value(1.32), Value((w_11501 + 0.08)), Value(0.06), f729(get(T4_11364, NM(846), SITE(7758)), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t12157, NM(235), SITE(7759), t12158, uint32_t(6)); }); });
return undefined;
}
// trace3 27348
Value f756(Value z_11568, Value back4_11569, double n3_11557, Value XS_11556, Value c2_11543, Value PX_11548, Value PY_11549, Value world_11544) { 
{ double q2_11570 = 0.0;
for (; (q2_11570 <= n3_11557); (q2_11570 = (q2_11570 + 1.0))) {
{
Value X_11571 = element(XS_11556, (truthy(back4_11569) ? (n3_11557 - q2_11570) : q2_11570)); Value Z6_11572 = ({ const Value t12248[] = {X_11571}; call(z_11568, undefined, t12248, uint32_t(1)); });
(void)({ const Value t12249 = c2_11543; ({ const Value t12250[] = {({ const Value t12251[] = {X_11571, Z6_11572}; call(PX_11548, undefined, t12251, uint32_t(2)); }), ({ const Value t12252[] = {({ const Value t12253 = world_11544; ({ const Value t12254[] = {X_11571}; invoke(t12253, NM(344), SITE(7841), t12254, uint32_t(1)); }); }), Z6_11572}; call(PY_11549, undefined, t12252, uint32_t(2)); })}; invoke(t12249, NM(147), SITE(7842), t12250, uint32_t(2)); }); });
}
} }
return undefined;
}
// slab2 28116
Value f801(Value xa_11805, Value xb_11806, Value za_11807, Value zb_11808, Value q2_11809, Value al_11810, Value X02_11778, Value X12_11779, Value c2_11771, Value css11_11773, Value PX_11776, Value PY_11777, Value world_11772) { Globals& G = *now_; if (missing(al_11810)) al_11810 = Value(1.0); 
if ((less(xb_11806, X02_11778, 0) || less(xa_11805, X12_11779, 1))) {
return undefined;
}
(void)({ const Value t12754 = c2_11771; invoke(t12754, NM(141), SITE(8201), nullptr, uint32_t(0)); });
(void)({ const Value t12755 = c2_11771; ({ Arr* t12756 = array(1); spread(t12756, f798(xa_11805, za_11807, PX_11776, PY_11777, world_11772)); const Value t12756r = invoke(t12755, NM(148), SITE(8202), t12756->a, uint32_t(t12756->n)); keep(t12756); t12756r; }); });
(void)({ const Value t12757 = c2_11771; ({ Arr* t12758 = array(1); spread(t12758, f798(xb_11806, za_11807, PX_11776, PY_11777, world_11772)); const Value t12758r = invoke(t12757, NM(147), SITE(8203), t12758->a, uint32_t(t12758->n)); keep(t12758); t12758r; }); });
(void)({ const Value t12759 = c2_11771; ({ Arr* t12760 = array(1); spread(t12760, f798(xb_11806, zb_11808, PX_11776, PY_11777, world_11772)); const Value t12760r = invoke(t12759, NM(147), SITE(8204), t12760->a, uint32_t(t12760->n)); keep(t12760); t12760r; }); });
(void)({ const Value t12761 = c2_11771; ({ Arr* t12762 = array(1); spread(t12762, f798(xa_11805, zb_11808, PX_11776, PY_11777, world_11772)); const Value t12762r = invoke(t12761, NM(147), SITE(8205), t12762->a, uint32_t(t12762->n)); keep(t12762); t12762r; }); });
(void)({ const Value t12763 = c2_11771; invoke(t12763, NM(146), SITE(8206), nullptr, uint32_t(0)); });
(void)({ const Value t12765 = ({ const Value t12764[] = {q2_11809, al_11810}; call(css11_11773, undefined, t12764, uint32_t(2)); }); set(c2_11771, NM(49), t12765, SITE(8207)); t12765; });
(void)({ const Value t12766[] = {Value(function(w802, "", 0, {c2_11771}, 2))}; call(G.plain_321, undefined, t12766, uint32_t(1)); });
return undefined;
}
Value w801(const Call& c) { (void)c; const Value X02_11778 = c.fn->held_()[0]; const Value X12_11779 = c.fn->held_()[1]; const Value c2_11771 = c.fn->held_()[2]; const Value css11_11773 = c.fn->held_()[3]; const Value PX_11776 = c.fn->held_()[4]; const Value PY_11777 = c.fn->held_()[5]; const Value world_11772 = c.fn->held_()[6]; return Value(f801(c[0], c[1], c[2], c[3], c[4], c[5], X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772)); }
// function 28680
static Sleeper g852(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12052 = c[0]; 
Value o_12053 = ({ const Value t13491 = S37_12052; ({ const Value t13492[] = {({ const Value t13493 = S37_12052; ({ const Value t13494[] = {TX(16), TX(711), TX(661)}; invoke(t13493, NM(899), SITE(8547), t13494, uint32_t(3)); }); }), TX(35)}; invoke(t13491, NM(900), SITE(8548), t13492, uint32_t(2)); }); }); Value g_12054 = ({ const Value t13495 = S37_12052; ({ const Value t13496[] = {TX(686), o_12053, made(SHAPE(178), {Value(false)})}; invoke(t13495, NM(901), SITE(8549), t13496, uint32_t(3)); }); }); Value k_12055 = ({ const Value t13497 = listed({Value(0.0), Value(1.0)}); ({ const Value t13498[] = {Value(function(w853, "", 1, {S37_12052, o_12053}, 2))}; invoke(t13497, NM(41), SITE(8550), t13498, uint32_t(1)); }); });
(void)({ const bool t13499 = true; set(g_12054, NM(903), Value(t13499), SITE(8551)); t13499; });
(void)({ const double t13500 = (num(get(o_12053, NM(0), SITE(8552))) - 0.95); set(g_12054, NM(0), Value(t13500), SITE(8553)); t13500; });
(void)({ const Value t13501 = S37_12052; ({ const Value t13502[] = {TX(686), Value((-18.0)), g_12054}; invoke(t13501, NM(882), SITE(8554), t13502, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13503 = S37_12052; ({ Arr* t13504 = array(3); t13504->push(({ const Value t13505 = o_12053; ({ const Value t13506[] = {Value((num(get(S37_12052, NM(0), SITE(8555))) - 2.6)), add(get(S37_12052, NM(88), SITE(8556)), Value(0.25)), made(SHAPE(175), {Value(0.8)})}; invoke(t13505, NM(898), SITE(8557), t13506, uint32_t(3)); }); })); t13504->push(({ const Value t13507 = g_12054; ({ const Value t13508[] = {Value((num(get(S37_12052, NM(0), SITE(8558))) - 0.9)), get(S37_12052, NM(88), SITE(8559)), made(SHAPE(175), {Value(0.8)})}; invoke(t13507, NM(898), SITE(8560), t13508, uint32_t(3)); }); })); spread(t13504, ({ const Value t13509 = k_12055; ({ const Value t13510[] = {Value(function(w854, "", 2, {S37_12052}, 2))}; invoke(t13509, NM(41), SITE(8561), t13510, uint32_t(1)); }); })); const Value t13504r = invoke(t13503, NM(240), SITE(8562), t13504->a, uint32_t(t13504->n)); keep(t13504); t13504r; }); })});
(void)({ const double t13511 = 1.0; set(o_12053, NM(96), Value(t13511), SITE(8563)); t13511; });
(void)({ const Value t13512 = TX(752); set(o_12053, NM(438), t13512, SITE(8564)); t13512; });
(void)({ const Value t13513 = TX(752); set(o_12053, NM(95), t13513, SITE(8565)); t13513; });
(void)({ const double t13514 = 1.0; set(g_12054, NM(738), Value(t13514), SITE(8566)); t13514; });

(void)(co_await Each{({ const Value t13515 = S37_12052; ({ const Value t13516[] = {({ Value t13517 = element(k_12055, 0.0); f855(t13517, add(get(S37_12052, NM(0), SITE(8567)), Value(2.4)), S37_12052); }), ({ Value t13518 = element(k_12055, 1.0); f855(t13518, add(get(S37_12052, NM(0), SITE(8568)), Value(0.9)), S37_12052); }), ({ const Value t13519 = Value(function(w857, "", 0, {S37_12052, g_12054}, 0)); call(t13519, undefined, nullptr, uint32_t(0)); })}; invoke(t13515, NM(240), SITE(8569), t13516, uint32_t(3)); }); })});
(void)({ const double t13520 = 0.0; set(g_12054, NM(738), Value(t13520), SITE(8570)); t13520; });
(void)(co_await Each{({ const Value t13521 = o_12053; ({ const Value t13522[] = {TX(725), Value(1.4)}; invoke(t13521, NM(902), SITE(8571), t13522, uint32_t(2)); }); })});
(void)({ const double t13523 = 0.0; set(o_12053, NM(438), Value(t13523), SITE(8572)); t13523; });
(void)({ const Value t13524 = TX(51); set(o_12053, NM(95), t13524, SITE(8573)); t13524; });
(void)(co_await Each{({ const Value t13525 = S37_12052; ({ Arr* t13526 = array(2); t13526->push(({ const Value t13527 = o_12053; ({ const Value t13528[] = {Value(1.0), made(SHAPE(175), {Value(0.85)})}; invoke(t13527, NM(904), SITE(8574), t13528, uint32_t(2)); }); })); spread(t13526, ({ const Value t13530 = ({ Arr* t13529 = array(2); t13529->push(g_12054); spread(t13529, k_12055); Value{t13529}; }); ({ const Value t13531[] = {Value(function(w858, "", 2, {S37_12052}, 2))}; invoke(t13530, NM(41), SITE(8575), t13531, uint32_t(1)); }); })); const Value t13526r = invoke(t13525, NM(240), SITE(8576), t13526->a, uint32_t(t13526->n)); keep(t13526); t13526r; }); })});
co_return undefined;
}
Value w852(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g852(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28758
Value w864(const Call& c) { (void)c;   const Value S37_12075 = c.fn->held_()[0];  Value a2_12078 = c[0]; Value i_12079 = c[1]; 
return ({ const Value t13679 = a2_12078; ({ const Value t13680[] = {Value(({ Value t13681 = get(S37_12075, NM(0), SITE(8667)); (num(t13681) - (num(i_12079) * 0.9)); })), get(S37_12075, NM(88), SITE(8668)), made(SHAPE(175), {Value(1.7)})}; invoke(t13679, NM(898), SITE(8669), t13680, uint32_t(3)); }); });
}
// function 29058
Value w926(const Call& c) { (void)c;   const Value S37_12199 = c.fn->held_()[0];  Value b_12202 = c[0]; Value i_12203 = c[1]; 
return ({ const Value t14363 = b_12202; ({ const Value t14364[] = {({ Value t14365 = add(get(S37_12199, NM(0), SITE(9117)), Value(1.2)); add(t14365, Value((num(i_12203) * 0.7))); }), get(S37_12199, NM(88), SITE(9118)), made(SHAPE(185), {Value(true)})}; invoke(t14363, NM(898), SITE(9119), t14364, uint32_t(3)); }); });
}
// function 29407
static Sleeper g985(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_12320 = c.fn->held_()[0]; const Value s2_12311 = c.fn->held_()[1]; const Value S37_12310 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15083 = c2_12320; ({ const Value t15084[] = {(less(s2_12311, Value(0.0), 1) ? add(element(get(S37_12310, NM(296), SITE(9635)), 1.0), Value(2.0)) : Value((num(element(get(S37_12310, NM(296), SITE(9636)), 0.0)) - 2.0))), get(c2_12320, NM(88), SITE(9637)), made(SHAPE(175), {Value((less(get(get(S37_12310, NM(919), SITE(9638)), NM(927), SITE(9639)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t15083, NM(898), SITE(9640), t15084, uint32_t(3)); }); })});
(void)({ const bool t15085 = true; set(c2_12320, NM(908), Value(t15085), SITE(9641)); t15085; });
co_return undefined;
}
Value w985(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g985(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29707
Value w1029(const Call& c) { (void)c;   const Value S37_12417 = c.fn->held_()[0];   
return ({ const Value t15772 = S37_12417; ({ const Value t15773[] = {({ const Value t15774 = S37_12417; ({ const Value t15775[] = {TX(679), TX(669), TX(16), TX(661)}; invoke(t15774, NM(899), SITE(10103), t15775, uint32_t(4)); }); }), TX(35)}; invoke(t15772, NM(900), SITE(10104), t15773, uint32_t(2)); }); });
}
// function 30182
Value w1092(const Call& c) { (void)c;     Value a2_12568 = c[0]; 
return Value(({ const double t16883 = 1.0; set(a2_12568, NM(96), Value(t16883), SITE(10812)); t16883; }));
}
// function 31035
Value w1193(const Call& c) { (void)c;     Value a2_12777 = c[0]; 
return ({ const Value t18640 = a2_12777; ({ const Value t18641[] = {TX(173), Value(3.0)}; invoke(t18640, NM(902), SITE(12067), t18641, uint32_t(2)); }); });
}
// function 32128
static Sleeper g1323(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13154 = c[0]; 
Value a2_13155 = ({ const Value t20947 = S37_13154; ({ const Value t20948[] = {({ const Value t20949 = S37_13154; ({ const Value t20950[] = {TX(16), TX(711), TX(876)}; invoke(t20949, NM(899), SITE(13510), t20950, uint32_t(3)); }); }), TX(35)}; invoke(t20947, NM(900), SITE(13511), t20948, uint32_t(2)); }); });
(void)({ const Value t20951 = TX(972); set(a2_13155, NM(10), t20951, SITE(13512)); t20951; });
(void)(co_await Each{({ const Value t20952 = a2_13155; ({ const Value t20953[] = {Value((num(get(S37_13154, NM(0), SITE(13513))) - 1.4)), get(S37_13154, NM(88), SITE(13514)), G.slow_980}; invoke(t20952, NM(898), SITE(13515), t20953, uint32_t(3)); }); })});
{ double i_13157 = 0.0;
for (; (i_13157 < 3.0); (i_13157 = (i_13157 + 1.0))) {
{
(void)(co_await Each{({ const Value t20955 = a2_13155; ({ const Value t20956[] = {TX(779), ({ const Value t20957 = S37_13154; ({ const Value t20958[] = {Value(3.0), Value(5.0)}; invoke(t20957, NM(97), SITE(13516), t20958, uint32_t(2)); }); })}; invoke(t20955, NM(902), SITE(13517), t20956, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20959 = a2_13155; ({ const Value t20960[] = {TX(672), Value(2.4)}; invoke(t20959, NM(902), SITE(13518), t20960, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20961 = a2_13155; ({ const Value t20962[] = {({ Value t20965 = get(a2_13155, NM(0), SITE(13519)); add(t20965, ({ const Value t20963 = S37_13154; ({ const Value t20964[] = {Value(0.7), Value(1.2)}; invoke(t20963, NM(97), SITE(13520), t20964, uint32_t(2)); }); })); }), get(S37_13154, NM(88), SITE(13521)), G.slow_980}; invoke(t20961, NM(898), SITE(13522), t20962, uint32_t(3)); }); })});
}
} }
Value b_13156 = ({ const Value t20966 = S37_13154; ({ const Value t20967[] = {TX(934), TX(32)}; invoke(t20966, NM(900), SITE(13523), t20967, uint32_t(2)); }); });
(void)({ const Value t20968 = ({ 0.0; undefined; }); set(b_13156, NM(10), t20968, SITE(13524)); t20968; });
(void)(co_await Each{({ const Value t20969 = b_13156; ({ const Value t20970[] = {add(get(a2_13155, NM(0), SITE(13525)), Value(1.1)), get(S37_13154, NM(88), SITE(13526)), G.slow_980}; invoke(t20969, NM(898), SITE(13527), t20970, uint32_t(3)); }); })});
(void)({ const double t20971 = (-1.0); set(b_13156, NM(96), Value(t20971), SITE(13528)); t20971; });
(void)({ const double t20972 = 1.0; set(a2_13155, NM(96), Value(t20972), SITE(13529)); t20972; });
(void)(co_await Each{({ const Value t20973 = S37_13154; ({ const Value t20974[] = {({ const Value t20975 = a2_13155; ({ const Value t20976[] = {TX(909), Value(4.0)}; invoke(t20975, NM(902), SITE(13530), t20976, uint32_t(2)); }); }), ({ const Value t20977 = b_13156; ({ const Value t20978[] = {TX(173), Value(4.0)}; invoke(t20977, NM(902), SITE(13531), t20978, uint32_t(2)); }); })}; invoke(t20973, NM(240), SITE(13532), t20974, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20979 = b_13156; ({ const Value t20980[] = {TX(781), Value(1.6)}; invoke(t20979, NM(902), SITE(13533), t20980, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20981 = S37_13154; ({ const Value t20982[] = {({ const Value t20983 = a2_13155; ({ const Value t20984[] = {Value(1.0), G.slow_980}; invoke(t20983, NM(904), SITE(13534), t20984, uint32_t(2)); }); }), ({ const Value t20985 = b_13156; ({ const Value t20986[] = {Value(1.0), G.slow_980}; invoke(t20985, NM(904), SITE(13535), t20986, uint32_t(2)); }); })}; invoke(t20981, NM(240), SITE(13536), t20982, uint32_t(2)); }); })});
co_return undefined;
}
Value w1323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33640
Value w1355(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13309 = c[0]; 
return ({ const Value t21903 = a2_13309; ({ const Value t21904[] = {Value(1.0), G.slow2_996}; invoke(t21903, NM(904), SITE(14129), t21904, uint32_t(2)); }); });
}
// function 37984
Value w1481(const Call& c) { (void)c;     Value l_13906 = c[0]; 
return Value(less(lengthOf(l_13906, SITE(15727)), Value(2.0), 1));
}
// moveTo 41552
Value w1549(const Call& c) { (void)c;   const Value o_14560 = c.fn->held_()[0]; const double c2_14555 = num(c.fn->held_()[1]); const double d_14556 = num(c.fn->held_()[2]);  Value x_14562 = c[0]; Value y_14563 = c[1]; 
return ({ const Value t25077 = o_14560; ({ Arr* t25078 = array(1); spread(t25078, f1548(x_14562, y_14563, c2_14555, d_14556)); const Value t25078r = invoke(t25077, NM(148), SITE(16432), t25078->a, uint32_t(t25078->n)); keep(t25078); t25078r; }); });
}
// function 41557
Value w1554(const Call& c) { (void)c;     Value v_14580 = c[0]; 
return ({ const Value t25088 = ({ const Value t25086 = v_14580; ({ const Value t25087[] = {TX(25)}; invoke(t25086, NM(45), SITE(16437), t25087, uint32_t(1)); }); }); ({ const Value t25089[] = {global(NM(1024), SITE(16438))}; invoke(t25088, NM(41), SITE(16439), t25089, uint32_t(1)); }); });
}
// sweep 42108
Value f1606(Value q2_14894, double w_14895, double al_14896, double d2_14897, Value lit6_14784, Value ctx_14749, double u_14775, Value topL_14780, Value footL_14781, Value lum2_14770, Value fill_14769, Value d_14756, Value base9_14777) { 
for (Walk t25895(lit6_14784); t25895.next();) { Value l_14898 = t25895.now();
{
if (truthy(({ const Value t25896 = element(l_14898, 5.0); !truthy(t25896) ? t25896 : Value(less(element(l_14898, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t25897 = ctx_14749; invoke(t25897, NM(54), SITE(17085), nullptr, uint32_t(0)); });
(void)({ const Value t25898 = ctx_14749; ({ const Value t25899[] = {Value(((num(element(l_14898, 0.0)) * d2_14897) / u_14775)), Value(((num(element(l_14898, 1.0)) * d2_14897) / u_14775))}; invoke(t25898, NM(165), SITE(17086), t25899, uint32_t(2)); }); });
(void)({ const Value t25900 = f1593(l_14898, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_14749, topL_14780, footL_14781, lum2_14770, fill_14769, d_14756); set(ctx_14749, NM(140), t25900, SITE(17087)); t25900; });
(void)f1589(Value(w_14895), Value(({ double t25901 = (al_14896 * num(element(l_14898, 2.0))); (t25901 * (truthy(element(l_14898, 5.0)) ? 0.55 : 1.0)); })), u_14775, ctx_14749, base9_14777);
(void)({ const Value t25902 = ctx_14749; ({ const Value t25903[] = {q2_14894}; invoke(t25902, NM(145), SITE(17088), t25903, uint32_t(1)); }); });
(void)({ const Value t25904 = ctx_14749; invoke(t25904, NM(61), SITE(17089), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// heaven 45312
Value f1675(Value K_15773) { Globals& G = *now_; 
const Value t28083 = K_15773; needObject(t28083); Value c2_15774 = get(t28083, NM(110), SITE(18236)); Value L2_15775 = get(t28083, NM(154), SITE(18237)); Value box10_15776 = get(t28083, NM(212), SITE(18238)); Value right_15777 = get(t28083, NM(272), SITE(18239)); Value w_15778 = get(t28083, NM(30), SITE(18240)); Value yh_15779 = get(t28083, NM(587), SITE(18241)); Value f3_15780 = get(t28083, NM(166), SITE(18242)); Value dz_15781 = get(t28083, NM(257), SITE(18243)); Value s2_15782 = get(t28083, NM(64), SITE(18244)); Value st4_15783 = get(t28083, NM(103), SITE(18245)); Value time_15784 = get(t28083, NM(105), SITE(18246)); Value here3_15785 = get(t28083, NM(102), SITE(18247)); Value world_15786 = get(t28083, NM(101), SITE(18248)); Value carX_15787 = get(t28083, NM(1168), SITE(18249)); Value H6_15788 = ({ const Value t28084[] = {world_15786}; call(G.heavenOf_1281, undefined, t28084, uint32_t(1)); });
(void)({ const Value t28086 = K_15773; Value t28085 = get(t28086, NM(296), SITE(18250)); if (t28085.none()) { t28085 = Value((num(({ const Value t28087 = world_15786; ({ const Value t28088[] = {s2_15782}; invoke(t28087, NM(390), SITE(18252), t28088, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t28086, NM(296), t28085, SITE(18251)); } t28085; });
(void)({ const Value t28089 = H6_15788; ({ const Value t28090[] = {K_15773}; invoke(t28089, NM(1169), SITE(18253), t28090, uint32_t(1)); }); });
Value a2_15789 = get(get(H6_15788, NM(69), SITE(18254)), NM(75), SITE(18255)); Value cx_15790 = ({ Value t28091 = get(box10_15776, NM(0), SITE(18256)); add(t28091, Value((num(w_15778) / 2.0))); }); double sandy2_15791 = (1.0 - num(({ const Value t28092[] = {({ const Value t28093 = get(here3_15785, NM(175), SITE(18257)); truthy(t28093) ? t28093 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t28092, uint32_t(3)); }))); double clear2_15792 = ((1.0 - num(get(L2_15775, NM(1128), SITE(18258)))) * sandy2_15791); Value rain2_15793 = ({ const Value t28094 = get(here3_15785, NM(83), SITE(18259)); truthy(t28094) ? t28094 : Value(0.0); });
if ((clear2_15792 < 0.02)) {
{
(void)({ const Value t28095 = H6_15788; invoke(t28095, NM(1170), SITE(18260), nullptr, uint32_t(0)); });
return get(H6_15788, NM(69), SITE(18261));
}
}
if (less(get(get(H6_15788, NM(69), SITE(18262)), NM(1165), SITE(18263)), Value(0.02), 1)) {
(void)f1688(K_15773, (num(get(get(H6_15788, NM(69), SITE(18264)), NM(1165), SITE(18265))) * clear2_15792));
}
Value stay_15794 = get(st4_15783, NM(894), SITE(18266)); Value S03_15795 = (truthy(stay_15794) ? get(stay_15794, NM(64), SITE(18267)) : s2_15782); Value da_15796 = (truthy(stay_15794) ? get(stay_15794, NM(1171), SITE(18268)) : Value(0.0)); Value STILL_15797 = made(SHAPE(311), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_15799 = (num(w_15778) * 0.3); double up6_15800 = (((num(yh_15779) - num(get(box10_15776, NM(33), SITE(18269)))) / num(f3_15780)) * 1.16); double tall_15802 = ({ const double t28099 = (({ double t28098 = f1677(up6_15800); less(Value(t28098), ({ const Value t28097 = get(H6_15788, NM(981), SITE(18271)); !t28097.none() ? t28097 : Value((-1.0)); }), 1); }) ? f1677(up6_15800) : ({ Value t28096 = get(H6_15788, NM(981), SITE(18270)); Jmin(num(t28096), f1677((up6_15800 * 1.15))); })); set(H6_15788, NM(981), Value(t28099), SITE(18272)); t28099; });
Box* drawn_15803 = box(Value(0.0));
(void)({ const Value t28100 = Value(array()); set(H6_15788, NM(1172), t28100, SITE(18273)); t28100; });
Value calm2_15804 = Value(array());
Value near13_15806 = ({ const Value t28103 = ({ const Value t28101 = G.ROWS2_1268; ({ const Value t28102[] = {Value(function(w1679, "", 1, {a2_15789}, 2))}; invoke(t28101, NM(4), SITE(18274), t28102, uint32_t(1)); }); }); ({ const Value t28104[] = {Value((-1.0))}; invoke(t28103, NM(6), SITE(18275), t28104, uint32_t(1)); }); });
(void)({ const Value t28105 = Value(array()); set(H6_15788, NM(1106), t28105, SITE(18276)); t28105; });
(void)f1666(K_15773, (num(({ const Value t28106[] = {Value(({ double t28108 = (({ Value t28107 = get(a2_15789, NM(1126), SITE(18277)); Jmax(num(t28107), num(get(a2_15789, NM(542), SITE(18278)))); }) * 1.1); (t28108 + (0.35 * num(get(a2_15789, NM(1127), SITE(18279))))); }))}; call(G.clamp_25, undefined, t28106, uint32_t(1)); })) * clear2_15792), rain2_15793);
Box* SPOT2_15808 = box(STILL_15797);

for (Walk t28109(G.ROWS2_1268); t28109.next();) { Value r_15882 = t28109.now();
{ double gen_15883 = 0.0;
for (; ({ double t28112 = gen_15883; (t28112 < (truthy(({ const Value t28111 = stay_15794; !truthy(t28111) ? t28111 : Value(!truthy(get(r_15882, NM(1147), SITE(18280)))); })) ? 2.0 : 1.0)); }); (gen_15883 = (gen_15883 + 1.0))) {
{
Value am_15884 = element(a2_15789, get(r_15882, NM(9), SITE(18281)));
if (!less(am_15884, Value(0.015), 1)) {
continue;
}
bool plane2_15885 = !!truthy(get(r_15882, NM(1147), SITE(18282))); Value N8_15886 = (SPOT2_15808->v = f1676(r_15882, gen_15883, stay_15794, STILL_15797, da_15796, dz_15781, H6_15788));
if (truthy(({ const double t28114 = gen_15883; !truthy(t28114) ? Value(t28114) : Value((({ Value t28113 = get(N8_15886, NM(584), SITE(18283)); (num(t28113) * num(get(N8_15886, NM(151), SITE(18284)))); }) < (-1100.0))); }))) {
continue;
}
Value z_15887 = (plane2_15885 ? Value((num(get(r_15882, NM(1147), SITE(18285))) / 0.3)) : get(N8_15886, NM(598), SITE(18286))); double m3_15888 = (num(f3_15780) / num(add(z_15887, dz_15781))); Value gap3_15889 = (plane2_15885 ? Value((({ Value t28115 = get(r_15882, NM(271), SITE(18287)); (num(t28115) * num(get(r_15882, NM(376), SITE(18288)))); }) * num(z_15887))) : get(r_15882, NM(275), SITE(18289))); double t1_15890 = (plane2_15885 ? ({ Value t28116 = element(get(r_15882, NM(104), SITE(18290)), 1.0); Jmax(num(t28116), (equal(get(r_15882, NM(9), SITE(18291)), TX(1586)) ? 0.0 : tall_15802)); }) : 0.0); double wide4_15891 = (plane2_15885 ? ((num(get(r_15882, NM(271), SITE(18292))) * 2.0) * num(f3_15780)) : (num(element(get(r_15882, NM(30), SITE(18293)), 1.0)) * m3_15888)); double dr_15892 = ({ double t28125 = ({ double t28123 = ({ Value t28119 = ({ Value t28117 = get(H6_15788, NM(1173), SITE(18294)); element(t28117, get(r_15882, NM(1174), SITE(18295))); }); (num(t28119) * num(({ const Value t28118 = get(r_15882, NM(504), SITE(18296)); truthy(t28118) ? t28118 : Value(1.0); }))); }); (t28123 + ({ double t28122 = (({ Value t28121 = get(st4_15783, NM(104), SITE(18297)); (num(t28121) * num((truthy(({ const Value t28120 = stay_15794; !truthy(t28120) ? t28120 : Value(!plane2_15885); })) ? Value((num(get(r_15882, NM(88), SITE(18298))) * 0.12)) : z_15887))); }) * 0.5); (t28122 * (truthy(get(r_15882, NM(1174), SITE(18299))) ? 1.0 : 0.8)); })); }); (t28125 + (num(gap3_15889) * num(({ const Value t28124[] = {get(H6_15788, NM(86), SITE(18300)), add(Value(3100.0), get(r_15882, NM(1167), SITE(18301)))}; call(G.hash_29, undefined, t28124, uint32_t(2)); })))); }); double more7_15893 = (1.0 + std::ceil(((((wide4_15891 * 0.5) + soon2_15799) / m3_15888) / num(gap3_15889))));
Value s1_15894 = add(S03_15795, (plane2_15885 ? Value((num(da_15796) * num(add(z_15887, dz_15781)))) : get(N8_15886, NM(94), SITE(18302)))); double i0_15895 = (std::floor((({ Value t28126 = add(s1_15894, Value(dr_15892)); (num(t28126) - ((num(carX_15787) - num(get(box10_15776, NM(0), SITE(18303)))) / m3_15888)); }) / num(gap3_15889))) - more7_15893); double i1_15896 = (std::ceil((num(({ Value t28127 = add(s1_15894, Value(dr_15892)); add(t28127, Value(((num(right_15777) - num(carX_15787)) / m3_15888))); })) / num(gap3_15889))) + more7_15893);
{ double i_15897 = i0_15895;
for (; (i_15897 <= i1_15896); (i_15897 = (i_15897 + 1.0))) {
{
double I2_15898 = ({ double t28129 = i_15897; (t28129 + (num(get(N8_15886, NM(97), SITE(18304))) * 7919.0)); }); bool heap5_15900 = (equal(get(r_15882, NM(9), SITE(18305)), TX(1585)) || equal(get(r_15882, NM(9), SITE(18306)), TX(1584))); double at14_15901 = ({ double t28132 = (i_15897 * num(gap3_15889)); (t28132 + (plane2_15885 ? 0.0 : ({ double t28131 = ((num(f1684(1.0, H6_15788, r_15882, I2_15898)) - 0.5) * num(gap3_15889)); (t28131 * num(({ const Value t28130 = get(r_15882, NM(1175), SITE(18307)); truthy(t28130) ? t28130 : Value((truthy(get(r_15882, NM(1176), SITE(18308))) ? 0.42 : 0.85)); }))); }))); }); Value thick_15902 = (heap5_15900 ? ({ const Value t28133[] = {Value(0.35), Value(1.2), ({ const Value t28134[] = {({ const Value t28135[] = {get(H6_15788, NM(86), SITE(18309)), Value(3305.0), Value(((at14_15901 / 10500.0) + (num(z_15887) / 6100.0)))}; call(G.noise_30, undefined, t28135, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_28, undefined, t28134, uint32_t(3)); })}; call(G.mix_26, undefined, t28133, uint32_t(3)); }) : Value(1.0)); double die2_15903 = ({ Value t28137 = f1684(0.0, H6_15788, r_15882, I2_15898); (num(t28137) / (num(({ const Value t28136 = get(r_15882, NM(14), SITE(18310)); truthy(t28136) ? t28136 : Value(1.0); })) * num(thick_15902))); });
if ((die2_15903 > 1.0)) {
continue;
}
Value X_15904 = add(carX_15787, Value((((at14_15901 - dr_15892) - num(s1_15894)) * m3_15888))); double come_15905 = ({ Value t28141 = (plane2_15885 ? ({ const Value t28138[] = {am_15884, Value((die2_15903 * 0.28)), Value(((die2_15903 * 0.28) + 0.42))}; call(G.ease_28, undefined, t28138, uint32_t(3)); }) : ({ const Value t28139[] = {Value((((num(am_15884) * 1.12) - die2_15903) / 0.16))}; call(G.clamp_25, undefined, t28139, uint32_t(1)); })); (num(t28141) * (equal(get(r_15882, NM(9), SITE(18313)), TX(1574)) ? f1680(r_15882, X_15904, f1684(2.0, H6_15788, r_15882, I2_15898), near13_15806, f3_15780, dz_15781, H6_15788, st4_15783, stay_15794, S03_15795, carX_15787, a2_15789, STILL_15797, da_15796) : (truthy(({ const bool t28140 = heap5_15900; t28140 ? Value(t28140) : get(r_15882, NM(1176), SITE(18312)); })) ? f1678(X_15904, z_15887, get(r_15882, NM(9), SITE(18311)), calm2_15804, stay_15794) : 1.0))); });
if ((come_15905 <= 0.0)) {
continue;
}
double id_15906 = ((num(get(r_15882, NM(1167), SITE(18314))) * 1000000.0) + Jmod((Jmod(I2_15898, 100000.0) + 100000.0), 100000.0)); double seed2_15907 = double(i32((num(({ const Value t28142[] = {get(H6_15788, NM(86), SITE(18315)), add(Value(3190.0), get(r_15882, NM(1167), SITE(18316))), Value(I2_15898)}; call(G.hash_29, undefined, t28142, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_15885) {
{
(void)({ Value t28145 = get(r_15882, NM(9), SITE(18317)); Value t28146 = get(r_15882, NM(1177), SITE(18318)); f1682(r_15882, t28145, id_15906, seed2_15907, z_15887, m3_15888, X_15904, Value(0.0), Value(0.0), Value(0.0), come_15905, t28146, ({ Obj* t28143 = object(6); t28143->put(NM(1119), element(get(r_15882, NM(104), SITE(18319)), 0.0)); t28143->put(NM(1120), Value(t1_15890)); t28143->put(NM(271), get(r_15882, NM(271), SITE(18320))); t28143->put(NM(160), ({ const Value t28144 = get(r_15882, NM(160), SITE(18321)); truthy(t28144) ? t28144 : Value(1.0); })); t28143->put(NM(483), Value(0.2)); copyInto(t28143, get(r_15882, NM(584), SITE(18322))); Value{t28143}; }), Value(wide4_15891), Value(t1_15890), f3_15780, yh_15779, dz_15781, box10_15776, soon2_15799, right_15777, here3_15785, clear2_15792, L2_15775, H6_15788, K_15773, cx_15790, stay_15794, rain2_15793, carX_15787, SPOT2_15808, drawn_15803, time_15784, c2_15774); });
continue;
}
}
Value u_15908 = f1684(2.0, H6_15788, r_15882, I2_15898); Value ww_15909 = ((heap5_15900 || equal(get(r_15882, NM(9), SITE(18328)), TX(1580))) ? Value(({ Value t28148 = element(get(r_15882, NM(30), SITE(18323)), 0.0); (num(t28148) / (1.0 - (num(u_15908) * (1.0 - ({ Value t28147 = element(get(r_15882, NM(30), SITE(18324)), 0.0); (num(t28147) / num(element(get(r_15882, NM(30), SITE(18325)), 1.0))); }))))); })) : ({ const Value t28149[] = {element(get(r_15882, NM(30), SITE(18326)), 0.0), element(get(r_15882, NM(30), SITE(18327)), 1.0), Value(Jpow(num(u_15908), 1.5))}; call(G.mix_26, undefined, t28149, uint32_t(3)); })); double hh_15910 = ({ Value t28152 = get(r_15882, NM(167), SITE(18329)); (num(t28152) * num((heap5_15900 ? ({ const Value t28150[] = {Value(0.72), Value(1.22), f1684(3.0, H6_15788, r_15882, I2_15898)}; call(G.mix_26, undefined, t28150, uint32_t(3)); }) : (equal(get(r_15882, NM(9), SITE(18330)), TX(1580)) ? ({ const Value t28151[] = {Value(0.78), Value(1.16), f1684(3.0, H6_15788, r_15882, I2_15898)}; call(G.mix_26, undefined, t28151, uint32_t(3)); }) : Value(1.0))))); }); Value alt_15911 = ({ const Value t28153[] = {element(get(r_15882, NM(1178), SITE(18331)), 0.0), element(get(r_15882, NM(1178), SITE(18332)), 1.0), f1684(4.0, H6_15788, r_15882, I2_15898)}; call(G.mix_26, undefined, t28153, uint32_t(3)); });
if (!truthy(get(r_15882, NM(1176), SITE(18333)))) {
{
(void)({ Value t28154 = get(r_15882, NM(9), SITE(18334)); double t28155 = (truthy(get(r_15882, NM(981), SITE(18336))) ? (num(get(r_15882, NM(981), SITE(18335))) / num(ww_15909)) : hh_15910); Value t28156 = get(r_15882, NM(1177), SITE(18337)); f1682(r_15882, t28154, id_15906, seed2_15907, z_15887, m3_15888, X_15904, ww_15909, Value(t28155), alt_15911, come_15905, t28156, ((equal(get(r_15882, NM(9), SITE(18338)), TX(1585)) && less(element(get(r_15882, NM(30), SITE(18339)), 0.0), Value(4000.0), 1)) ? made(SHAPE(312), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_15780, yh_15779, dz_15781, box10_15776, soon2_15799, right_15777, here3_15785, clear2_15792, L2_15775, H6_15788, K_15773, cx_15790, stay_15794, rain2_15793, carX_15787, SPOT2_15808, drawn_15803, time_15784, c2_15774); });
continue;
}
}
bool cb_15912 = equal(get(r_15882, NM(9), SITE(18340)), TX(1574)); double half5_15913 = ((num(ww_15909) * m3_15888) * (cb_15912 ? 0.62 : 0.9));
if ((({ Value t28157 = add(X_15904, Value((half5_15913 * 4.0))); less(t28157, Value((num(get(box10_15776, NM(0), SITE(18341))) - soon2_15799)), 0); }) || ({ double t28158 = (num(X_15904) - (half5_15913 * 4.0)); less(Value(t28158), add(right_15777, Value(soon2_15799)), 1); }))) {
continue;
}
Value l_15914 = f1672(get(H6_15788, NM(86), SITE(18342)), r_15882, I2_15898, ww_15909);
Value old3_15916 = f1684(6.0, H6_15788, r_15882, I2_15898); double hour_15917 = Jmod((Jmod(num(get(st4_15783, NM(104), SITE(18343))), 24.0) + 24.0), 24.0); Value age2_15918 = (cb_15912 ? ({ const Value t28159[] = {({ Value t28165 = ({ const Value t28160[] = {Value(0.05), Value(1.15), ({ const Value t28161[] = {old3_15916, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t28162[] = {Value(hour_15917), Value(13.0), Value(17.0)}; call(G.ease_28, undefined, t28162, uint32_t(3)); })))))}; call(G.ease_28, undefined, t28161, uint32_t(3)); })}; call(G.mix_26, undefined, t28160, uint32_t(3)); }); add(t28165, Value((0.85 * num(({ const Value t28163[] = {old3_15916, Value((0.97 - (0.3 * num(({ const Value t28164[] = {Value(hour_15917), Value(17.0), Value(20.5)}; call(G.ease_28, undefined, t28164, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_28, undefined, t28163, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t28159, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t28166 = l_15914; ({ const Value t28167[] = {Value(function(w1686, "", 2, {z_15887, f3_15780, dz_15781, r_15882, Value(id_15906), Value(seed2_15907), stay_15794, X_15904, Value(m3_15888), carX_15787, Value(at14_15901), Value(dr_15892), s2_15782, Value(come_15905), yh_15779, box10_15776, Value(soon2_15799), right_15777, here3_15785, Value(clear2_15792), L2_15775, H6_15788, K_15773, cx_15790, rain2_15793, Value(reinterpret_cast<uint64_t>(SPOT2_15808), 0), Value(reinterpret_cast<uint64_t>(drawn_15803), 0), time_15784, c2_15774}, 2))}; invoke(t28166, NM(12), SITE(18344), t28167, uint32_t(1)); }); });
(void)({ Value t28168 = get(r_15882, NM(9), SITE(18345)); Value t28169 = get(r_15882, NM(1177), SITE(18346)); f1682(r_15882, t28168, id_15906, seed2_15907, z_15887, m3_15888, X_15904, ww_15909, Value(hh_15910), alt_15911, come_15905, t28169, (cb_15912 ? made(SHAPE(313), {Value(1.0), age2_15918}) : ({ 0.0; undefined; })), undefined, undefined, f3_15780, yh_15779, dz_15781, box10_15776, soon2_15799, right_15777, here3_15785, clear2_15792, L2_15775, H6_15788, K_15773, cx_15790, stay_15794, rain2_15793, carX_15787, SPOT2_15808, drawn_15803, time_15784, c2_15774); });
(void)({ const Value t28170 = l_15914; ({ const Value t28171[] = {Value(function(w1687, "", 2, {z_15887, f3_15780, dz_15781, r_15882, Value(id_15906), Value(seed2_15907), stay_15794, X_15904, Value(m3_15888), carX_15787, Value(at14_15901), Value(dr_15892), s2_15782, Value(come_15905), yh_15779, box10_15776, Value(soon2_15799), right_15777, here3_15785, Value(clear2_15792), L2_15775, H6_15788, K_15773, cx_15790, rain2_15793, Value(reinterpret_cast<uint64_t>(SPOT2_15808), 0), Value(reinterpret_cast<uint64_t>(drawn_15803), 0), time_15784, c2_15774}, 2))}; invoke(t28170, NM(12), SITE(18347), t28171, uint32_t(1)); }); });
(void)({ const Value t28172 = calm2_15804; ({ const Value t28173[] = {listed({add(X_15904, Value((cb_15912 ? ((num(ww_15909) * m3_15888) * 0.1) : 0.0))), Value((half5_15913 * (cb_15912 ? 1.25 : 1.5))), z_15887, Value((come_15905 * (cb_15912 ? 1.0 : 0.55)))})}; invoke(t28172, NM(5), SITE(18348), t28173, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t28174 = 1.0; set(c2_15774, NM(163), Value(t28174), SITE(18349)); t28174; });
(void)({ const Value t28175 = drawn_15803->v; set(H6_15788, NM(1179), t28175, SITE(18350)); t28175; });
(void)({ const Value t28176 = H6_15788; invoke(t28176, NM(1170), SITE(18351), nullptr, uint32_t(0)); });
return get(H6_15788, NM(69), SITE(18352));
}
// fetchLive 46060
static Sleeper g1696(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place8_16072 = c[0]; Value t28489 = c[1]; if (t28489.undef()) t28489 = get(global(NM(1092), SITE(18607)), NM(1189), SITE(18608)); Value get_16073 = t28489; 
{ bool t28492 = false; Value t28491; try {
Value u_16074 = glue({TX(1592), get(place8_16072, NM(373), SITE(18609)), TX(1593), get(place8_16072, NM(1190), SITE(18610)), TX(1594)}); Value stop2_16075 = construct(global(NM(1191), SITE(18611)), nullptr, uint32_t(0)); Value k_16076 = ({ const Value t28493[] = {Value(function(w1697, "", 0, {stop2_16075}, 2)), Value(8000.0)}; call(global(NM(1011), SITE(18612)), undefined, t28493, uint32_t(2)); }); Value r_16077 = (co_await Wait{({ const Value t28494[] = {u_16074, made(SHAPE(319), {get(stop2_16075, NM(1192), SITE(18613)), TX(1595), TX(1596)})}; call(get_16073, undefined, t28494, uint32_t(2)); })});
(void)({ const Value t28495[] = {k_16076}; call(global(NM(1195), SITE(18614)), undefined, t28495, uint32_t(1)); });
if (!truthy(get(r_16077, NM(1196), SITE(18615)))) {
co_return null;
}
Value d_16078 = (co_await Wait{({ const Value t28496 = r_16077; invoke(t28496, NM(1197), SITE(18616), nullptr, uint32_t(0)); })});
co_return f1699(d_16078);
}
 catch (Thrown& t28490) { t28492 = true; t28491 = t28490.v; } if (t28492) { 
co_return null;
} }
}
Value w1696(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1696(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pace 46116
Value f1708(Value world_16124, Value kind3_16125, Value t_16126) { Globals& G = *now_; 
if (!equal(kind3_16125, Value(4.0))) {
return ({ const Value t28562 = element(G.RATES_1308, kind3_16125); !t28562.none() ? t28562 : Value(1.0); });
}
double day17_16127 = std::floor((num(t_16126) / 24.0)); double h4_16128 = (num(t_16126) - (day17_16127 * 24.0)); Value m3_16129 = ({ const Value t28563 = G.SUNS_1309; ({ const Value t28564[] = {world_16124}; invoke(t28563, NM(159), SITE(18677), t28564, uint32_t(1)); }); }); const Value t28570 = listOf((equal(({ Value t28568; t28568 = ({ const Value t28569 = m3_16129; if (t28569.none()) goto L28567; get(t28569, NM(231), SITE(18679)); }); L28567: t28568; }), Value(day17_16127)) ? get(m3_16129, NM(168), SITE(18678)) : ({ const Value t28565 = Value(function(w1709, "", 1, {world_16124, Value(day17_16127)}, 2)); ({ const Value t28566[] = {f1703(world_16124, day17_16127, 2.0)}; call(t28565, undefined, t28566, uint32_t(1)); }); }))); Value a2_16130 = element(t28570, 0.0); Value b_16131 = element(t28570, 1.0);
if ((equal(a2_16130, null) || equal(b_16131, null))) {
return Value(72.0);
}
Value night10_16132 = add(Value((24.0 - num(b_16131))), a2_16130);
return Value(((less(Value(h4_16128), b_16131, 1) || less(Value(h4_16128), a2_16130, 0)) ? (num(night10_16132) * 6.0) : 30.0));
}
// star 48888
Value f1719(Value p_16200, Value s2_16201) { Globals& G = *now_; if (missing(s2_16201)) s2_16201 = Value(object()); 
Value R3_16202 = ({ const Value t28774[] = {Value(17.0)}; call(G.rng_1401, undefined, t28774, uint32_t(1)); }); Value steel_16203 = ({ const Value t28775 = p_16200; ({ const Value t28776[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1638)}), listed({Value(0.4), TX(1639)}), listed({Value(1.0), TX(1640)})}; invoke(t28775, NM(201), SITE(18780), t28776, uint32_t(7)); }); });
{ Box* q2_16204 = box(Value(0.0));
for (bool t28777 = false;; t28777 = true) { if (t28777) { q2_16204 = box(q2_16204->v); (q2_16204->v = Value((num(q2_16204->v) + 1.0)));
 } if (!less(q2_16204->v, Value(9.0), 0)) break;
(void)({ const Value t28778 = p_16200; ({ const Value t28779[] = {Value(0.0), Value(0.0), Value(function(w1720, "", 1, {Value(reinterpret_cast<uint64_t>(q2_16204), 0), steel_16203, s2_16201, R3_16202}, 2)), Value((({ Value t28780 = q2_16204->v; (num(t28780) * num(G.TAU28_1399)); }) / 9.0))}; invoke(t28778, NM(410), SITE(18781), t28779, uint32_t(4)); }); });
} }
(void)({ const Value t28781 = p_16200; ({ const Value t28782[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t28783 = p_16200; ({ const Value t28784[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1641)}), listed({Value(1.0), TX(1638)})}; invoke(t28783, NM(201), SITE(18782), t28784, uint32_t(6)); }); })}; invoke(t28781, NM(94), SITE(18783), t28782, uint32_t(4)); }); });
(void)({ const Value t28785 = p_16200; ({ const Value t28786[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1642), Value(0.013)}; invoke(t28785, NM(94), SITE(18784), t28786, uint32_t(6)); }); });
{ Box* n3_16213 = box(Value(0.0));
for (bool t28787 = false;; t28787 = true) { if (t28787) { n3_16213 = box(n3_16213->v); (n3_16213->v = Value((num(n3_16213->v) + 1.0)));
 } if (!less(n3_16213->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_16213->v), 9.0) > 3.0) || less(n3_16213->v, Value(9.0), 1))) {
(void)({ const Value t28788 = p_16200; ({ const Value t28789[] = {({ const Value t28791 = ({ const Value t28790[] = {Value(0.011)}; call(G.hex2_1407, undefined, t28790, uint32_t(1)); }); ({ const Value t28792[] = {Value(function(w1721, "", 1, {Value(reinterpret_cast<uint64_t>(n3_16213), 0)}, 2))}; invoke(t28791, NM(41), SITE(18785), t28792, uint32_t(1)); }); }), TX(1643), G.INK4_1400, Value(0.002)}; invoke(t28788, NM(584), SITE(18786), t28789, uint32_t(4)); }); });
}
} }
(void)({ const Value t28793[] = {p_16200, ({ const Value t28794 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t28795[] = {Value(function(w1722, "", 1, {}, 2))}; invoke(t28794, NM(41), SITE(18787), t28795, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_1408, undefined, t28793, uint32_t(3)); });
(void)({ const Value t28796 = p_16200; ({ const Value t28797[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t28798 = p_16200; ({ const Value t28799[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1644)}), listed({Value(1.0), TX(1645)})}; invoke(t28798, NM(201), SITE(18788), t28799, uint32_t(6)); }); })}; invoke(t28796, NM(94), SITE(18789), t28797, uint32_t(4)); }); });
{ double n3_16218 = 0.0;
for (; (n3_16218 < 12.0); (n3_16218 = (n3_16218 + 1.0))) {
{
double a2_16219 = ({ Value t28801 = call(R3_16202, undefined, nullptr, uint32_t(0)); (num(t28801) * num(G.TAU28_1399)); });
(void)({ const Value t28802 = p_16200; ({ const Value t28803[] = {listed({listed({Value((std::cos(a2_16219) * 0.165)), Value((std::sin(a2_16219) * 0.165))}), listed({Value((std::cos((a2_16219 + 0.1)) * (0.18 + (num(call(R3_16202, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_16219 + 0.1)) * (0.18 + (num(call(R3_16202, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1646), Value(0.003)}; invoke(t28802, NM(168), SITE(18790), t28803, uint32_t(3)); }); });
}
} }
(void)({ const Value t28804 = p_16200; ({ const Value t28805[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1647), Value(0.0), Value(0.01)}; invoke(t28804, NM(108), SITE(18791), t28805, uint32_t(7)); }); });
(void)({ const Value t28806 = p_16200; ({ const Value t28807[] = {TX(1648), Value(0.0), TX(1647), Value(0.009)}; invoke(t28806, NM(766), SITE(18792), t28807, uint32_t(4)); }); });
if ((({ Value t28808 = get(p_16200, NM(117), SITE(18793)); (num(t28808) * num(get(G.Pen2_1335, NM(88), SITE(18794)))); }) > 190.0)) {
(void)({ const Value t28809 = p_16200; ({ const Value t28810[] = {TX(1649), Value(0.0), Value((-0.124)), Value(0.04), TX(1650), TX(34), Value(600.0)}; invoke(t28809, NM(104), SITE(18795), t28810, uint32_t(7)); }); });
}
(void)({ const Value t28811 = p_16200; ({ const Value t28812[] = {Value(0.0), Value(0.0), Value(function(w1723, "", 1, {}, 2)), Value((-0.3))}; invoke(t28811, NM(410), SITE(18796), t28812, uint32_t(4)); }); });
if (!equal(get(s2_16201, NM(1255), SITE(18797)), Value(0.0))) {
{
(void)({ const Value t28813 = p_16200; ({ const Value t28814[] = {Value(0.3), Value((-0.42)), Value(function(w1724, "", 1, {}, 2)), Value((-0.35))}; invoke(t28813, NM(410), SITE(18798), t28814, uint32_t(4)); }); });
(void)({ const Value t28815 = p_16200; ({ const Value t28816[] = {Value((-0.235)), Value((-0.5)), Value(function(w1725, "", 1, {}, 2)), Value(0.5)}; invoke(t28815, NM(410), SITE(18799), t28816, uint32_t(4)); }); });
(void)({ const Value t28817 = p_16200; ({ const Value t28818[] = {Value(0.13), Value((-0.6)), Value(function(w1726, "", 1, {}, 2)), Value((-0.3))}; invoke(t28817, NM(410), SITE(18800), t28818, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1719(const Call& c) { (void)c;  return Value(f1719(c[0], c[1])); }
// function 49595
Value w1774(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_16592 = c.fn->held_()[0]; const Value PY_16527 = c.fn->held_()[1]; const Value z_16519 = c.fn->held_()[2]; const Value z2_16520 = c.fn->held_()[3]; const Value box10_16534 = c.fn->held_()[4]; const Value right_16535 = c.fn->held_()[5]; const Value c2_16522 = c.fn->held_()[6];  Value p_16593 = c[0]; Value x_16594 = c[1]; Value y_16595 = c[2]; Value k_16596 = c[3]; 
if ((!equal(get(p_16593, NM(91), SITE(19163)), side7_16592) || less(get(p_16593, NM(333), SITE(19164)), Value(0.62), 1))) {
return undefined;
}
Value y2_16597 = ({ const Value t29597[] = {({ const Value t29598[] = {element(get(p_16593, NM(405), SITE(19165)), 0.0), z_16519}; call(PY_16527, undefined, t29598, uint32_t(2)); }), ({ const Value t29599[] = {element(get(p_16593, NM(405), SITE(19166)), 1.0), z2_16520}; call(PY_16527, undefined, t29599, uint32_t(2)); }), get(p_16593, NM(832), SITE(19167))}; call(G.mix_26, undefined, t29597, uint32_t(3)); }); double w_16598 = (num(get(p_16593, NM(747), SITE(19168))) * num(k_16596)); double h4_16599 = ({ double t29603 = ((({ double t29600 = (0.9 + (2.2 * num(get(p_16593, NM(333), SITE(19169))))); Jmin(t29600, (num(get(p_16593, NM(747), SITE(19170))) * 0.16)); }) * num(k_16596)) * 0.62); double t29604 = ((num(y_16595) - num(({ const Value t29601[] = {element(get(p_16593, NM(186), SITE(19171)), 0.0), z_16519}; call(PY_16527, undefined, t29601, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t29603, t29604), ((num(y2_16597) - num(({ const Value t29602[] = {element(get(p_16593, NM(405), SITE(19172)), 0.0), z_16519}; call(PY_16527, undefined, t29602, uint32_t(2)); }))) / 1.35)); });
if (((((h4_16599 < 0.35) || ({ Value t29605 = add(x_16594, Value(w_16598)); less(t29605, get(box10_16534, NM(0), SITE(19173)), 0); })) || less(x_16594, right_16535, 1)) || (std::fabs((num(y2_16597) - num(y_16595))) > (w_16598 * 0.6)))) {
return undefined;
}

(void)({ const Value t29606 = c2_16522; ({ const Value t29607[] = {x_16594, y_16595}; invoke(t29606, NM(148), SITE(19174), t29607, uint32_t(2)); }); });
for (Walk t29608(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_16593, NM(333), SITE(19175))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t29608.next();) { const Value t29609 = listOf(t29608.now()); Value u_16602 = element(t29609, 0.0); Value v_16603 = element(t29609, 1.0);
(void)({ const Value t29610 = c2_16522; ({ const Value t29611[] = {add(x_16594, Value((num(u_16602) * w_16598))), Value(({ Value t29612 = f1775(u_16602, y_16595, y2_16597); (num(t29612) - (num(v_16603) * h4_16599)); }))}; invoke(t29610, NM(147), SITE(19176), t29611, uint32_t(2)); }); });
}
(void)({ const Value t29613 = c2_16522; ({ const Value t29614[] = {add(x_16594, Value(w_16598)), y2_16597}; invoke(t29613, NM(147), SITE(19177), t29614, uint32_t(2)); }); });
for (Walk t29615(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_16593, NM(333), SITE(19178))))))}), listed({Value(0.24), Value(0.5)})})); t29615.next();) { const Value t29616 = listOf(t29615.now()); Value u_16604 = element(t29616, 0.0); Value v_16605 = element(t29616, 1.0);
(void)({ const Value t29617 = c2_16522; ({ const Value t29618[] = {add(x_16594, Value((num(u_16604) * w_16598))), ({ Value t29619 = f1775(u_16604, y_16595, y2_16597); add(t29619, Value((num(v_16605) * h4_16599))); })}; invoke(t29617, NM(147), SITE(19179), t29618, uint32_t(2)); }); });
}
(void)({ const Value t29620 = c2_16522; invoke(t29620, NM(146), SITE(19180), nullptr, uint32_t(0)); });
return undefined;
}
// Y 49599
Value f1775(Value u_16601, Value y_16595, Value y2_16597) { Globals& G = *now_; 
return ({ const Value t29621[] = {y_16595, y2_16597, u_16601}; call(G.mix_26, undefined, t29621, uint32_t(3)); });
}
// dim10 54248
Value f2045(Value q2_18975, Box* tone3_17811, Value z_18969, Box* L2_17771, Box* ground4_17804, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
return ({ const Value t35656 = q2_18975; !truthy(t35656) ? t35656 : ({ const Value t35651[] = {({ const Value t35652[] = {f2174(z_18969, ({ const Value t35653 = L2_17771->v; ({ const Value t35654[] = {({ const Value t35655[] = {q2_18975}; call(G.hex3_1466, undefined, t35655, uint32_t(1)); })}; invoke(t35653, NM(237), SITE(22868), t35654, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22869)), Value((0.3 * num(get(L2_17771->v, NM(189), SITE(22870)))))}; call(G.mixc_1468, undefined, t35652, uint32_t(3)); })}; call(G.css_1467, undefined, t35651, uint32_t(1)); }); });
}
// ok2 54640
bool f2065(double X_19127, Box* near13_17854, Box* blocked_17860, Value bridges_17855, Box* stop2_17858, Box* tunnels_17856, Box* stations_17857) { Globals& G = *now_; 
return ((((!truthy(({ const Value t36013 = near13_17854->v; ({ const Value t36014[] = {Value(function(w2066, "", 1, {Value(X_19127)}, 2))}; invoke(t36013, NM(8), SITE(23079), t36014, uint32_t(1)); }); })) && !f2205(Value(X_19127), tunnels_17856, stations_17857)) && !truthy(({ const Value t36015 = bridges_17855; ({ const Value t36016[] = {Value(function(w2067, "", 1, {Value(X_19127)}, 2))}; invoke(t36015, NM(8), SITE(23080), t36016, uint32_t(1)); }); }))) && !truthy(({ const Value t36018 = stop2_17858->v; !truthy(t36018) ? t36018 : Value(({ double t36017 = std::fabs((X_19127 - num(get(stop2_17858->v, NM(64), SITE(23081))))); less(Value(t36017), add(get(G.STOP_553, NM(80), SITE(23082)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t36019 = near13_17854->v; ({ const Value t36020[] = {Value(function(w2068, "", 1, {Value(X_19127)}, 2))}; invoke(t36019, NM(8), SITE(23083), t36020, uint32_t(1)); }); })));
}
// rail2 54761
Value f2085(Value a2_19206, Value b_19207, Value z__19208, Value up__19209, Value alpha_19210, Value tip2_19211, Box* X02_17846, Box* X12_17847, Box* f3_17735, Box* dz_17727, Box* c2_17714, Box* along3_17920, Box* PX_17750, Box* PY_17751, Value world_17716, Box* L2_17771, Box* pale2_17806, Box* smear_17812, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
(void)(a2_19206 = Value(Jmax(num(a2_19206), num(X02_17846->v))));
(void)(b_19207 = Value(Jmin(num(b_19207), num(X12_17847->v))));
if (({ Value t36211 = b_19207; less(t36211, a2_19206, 2); })) {
return undefined;
}
Value zf_19212 = (equal(Value(kindOf(z__19208)), TX(98)) ? z__19208 : Value(function(w2086, "", 0, {z__19208}, 2))); Value z_19213 = ({ const Value t36212[] = {Value((num(({ Value t36213 = a2_19206; add(t36213, b_19207); })) / 2.0))}; call(zf_19212, undefined, t36212, uint32_t(1)); }); Value up6_19214 = up__19209; double m3_19216 = (num(f3_17735->v) / num(add(z_19213, dz_17727->v)));
(void)({ const Value t36214 = c2_17714->v; invoke(t36214, NM(141), SITE(23187), nullptr, uint32_t(0)); });
Value XS_19217 = ({ Value t36215 = a2_19206; f2055(t36215, b_19207, Value(3.0)); }); double n3_19218 = (num(lengthOf(XS_19217, SITE(23188))) - 1.0);
{ double i_19222 = 0.0;
for (; (i_19222 <= n3_19218); (i_19222 = (i_19222 + 1.0))) {
{
Value X_19223 = element(XS_19217, i_19222);
(void)({ const Value t36217 = c2_17714->v; const Value t36218 = element(t36217, (truthy(i_19222) ? TX(89) : TX(90))); ({ const Value t36219[] = {f2154(X_19223, ({ const Value t36220[] = {X_19223}; call(zf_19212, undefined, t36220, uint32_t(1)); }), carX_17745, s2_17737, f3_17735, dz_17727), Value(({ double t36225 = (num(({ Value t36223 = ({ const Value t36221 = world_17716; ({ const Value t36222[] = {X_19223}; invoke(t36221, NM(344), SITE(23189), t36222, uint32_t(1)); }); }); add(t36223, Value(f2087(X_19223, up__19209, tip2_19211))); })) - 0.16); f2155(Value(t36225), ({ const Value t36224[] = {X_19223}; call(zf_19212, undefined, t36224, uint32_t(1)); }), yh_17747, H0_17744, f3_17735, dz_17727); }))}; call(t36218, t36217, t36219, uint32_t(2)); }); });
}
} }
Value steel_19219 = ({ const Value t36226[] = {({ const Value t36227 = L2_17771->v; ({ const Value t36228[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t36227, NM(237), SITE(23190), t36228, uint32_t(1)); }); }), pale2_17806->v, Value(0.3)}; call(G.mixc_1468, undefined, t36226, uint32_t(3)); });
(void)({ Value t36232 = c2_17714->v; ({ const Value t36231 = ({ const Value t36229[] = {({ const Value t36230[] = {steel_19219, G.BLACK7_1546, Value(0.22)}; call(G.mixc_1468, undefined, t36230, uint32_t(3)); }), alpha_19210}; call(G.css_1467, undefined, t36229, uint32_t(2)); }); set(t36232, NM(140), t36231, SITE(23191)); t36231; }); });
(void)({ const double t36233 = Jmax(1.2, (0.31 * m3_19216)); set(c2_17714->v, NM(144), Value(t36233), SITE(23192)); t36233; });
(void)({ const Value t36234 = c2_17714->v; invoke(t36234, NM(145), SITE(23193), nullptr, uint32_t(0)); });
if ((m3_19216 > 5.0)) {
{
(void)({ Value t36237 = c2_17714->v; ({ const Value t36236 = ({ const Value t36235[] = {steel_19219, alpha_19210}; call(G.css_1467, undefined, t36235, uint32_t(2)); }); set(t36237, NM(140), t36236, SITE(23194)); t36236; }); });
(void)({ const Value t36238 = c2_17714->v; invoke(t36238, NM(54), SITE(23195), nullptr, uint32_t(0)); });
for (Walk t36239(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t36239.next();) { const Value t36240 = listOf(t36239.now()); Value e_19224 = element(t36240, 0.0); Value w2_19225 = element(t36240, 1.0);
{
(void)({ const Value t36241 = c2_17714->v; ({ const Value t36242[] = {Value(0.0), Value((num(e_19224) * m3_19216))}; invoke(t36241, NM(165), SITE(23196), t36242, uint32_t(2)); }); });
(void)({ Value t36244 = c2_17714->v; ({ const double t36243 = (num(w2_19225) * m3_19216); set(t36244, NM(144), Value(t36243), SITE(23197)); t36243; }); });
(void)({ const Value t36245 = c2_17714->v; invoke(t36245, NM(145), SITE(23198), nullptr, uint32_t(0)); });
(void)({ const Value t36246 = c2_17714->v; ({ const Value t36247[] = {Value(0.0), Value(((-num(e_19224)) * m3_19216))}; invoke(t36246, NM(165), SITE(23199), t36247, uint32_t(2)); }); });
}
}
(void)({ const Value t36248 = c2_17714->v; invoke(t36248, NM(61), SITE(23200), nullptr, uint32_t(0)); });
}
}
double fade2_19220 = (1.0 - num(({ const Value t36249[] = {Value((num(smear_17812->v) / 2.2))}; call(G.clamp_25, undefined, t36249, uint32_t(1)); })));
if ((fade2_19220 > 0.03)) {
{
(void)({ const Value t36250 = c2_17714->v; invoke(t36250, NM(141), SITE(23201), nullptr, uint32_t(0)); });
{ double X_19226 = (std::ceil((num(a2_19206) / 4.0)) * 4.0);
for (; ({ double t36252 = X_19226; less(Value(t36252), b_19207, 0); }); (void)(X_19226 = (X_19226 + 4.0))) {
{
Value H6_19227 = ({ const Value t36253 = world_17716; ({ const Value t36254[] = {Value(X_19226)}; invoke(t36253, NM(344), SITE(23202), t36254, uint32_t(1)); }); }); Value x_19228 = ({ double t36256 = X_19226; f2154(Value(t36256), ({ const Value t36255[] = {Value(X_19226)}; call(zf_19212, undefined, t36255, uint32_t(1)); }), carX_17745, s2_17737, f3_17735, dz_17727); });
(void)({ const Value t36257 = c2_17714->v; ({ const Value t36258[] = {x_19228, Value(f2155(H6_19227, ({ const Value t36259[] = {Value(X_19226)}; call(zf_19212, undefined, t36259, uint32_t(1)); }), yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t36257, NM(148), SITE(23203), t36258, uint32_t(2)); }); });
(void)({ const Value t36260 = c2_17714->v; ({ const Value t36261[] = {x_19228, Value(({ Value t36263 = add(H6_19227, Value(Jmax(0.0, f2087(Value(X_19226), up__19209, tip2_19211)))); f2155(t36263, ({ const Value t36262[] = {Value(X_19226)}; call(zf_19212, undefined, t36262, uint32_t(1)); }), yh_17747, H0_17744, f3_17735, dz_17727); }))}; invoke(t36260, NM(147), SITE(23204), t36261, uint32_t(2)); }); });
}
} }
(void)({ Value t36269 = c2_17714->v; ({ const Value t36268 = ({ const Value t36264[] = {({ const Value t36265[] = {({ const Value t36266 = L2_17771->v; ({ const Value t36267[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t36266, NM(237), SITE(23205), t36267, uint32_t(1)); }); }), pale2_17806->v, Value(0.25)}; call(G.mixc_1468, undefined, t36265, uint32_t(3)); }), Value((num(alpha_19210) * fade2_19220))}; call(G.css_1467, undefined, t36264, uint32_t(2)); }); set(t36269, NM(140), t36268, SITE(23206)); t36268; }); });
(void)({ const double t36270 = Jmax(0.8, (0.1 * m3_19216)); set(c2_17714->v, NM(144), Value(t36270), SITE(23207)); t36270; });
(void)({ const Value t36271 = c2_17714->v; invoke(t36271, NM(145), SITE(23208), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2085(const Call& c) { (void)c; Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_17716 = c.fn->held_()[8]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2085(c[0], c[1], c[2], c[3], c[4], c[5], X02_17846, X12_17847, f3_17735, dz_17727, c2_17714, along3_17920, PX_17750, PY_17751, world_17716, L2_17771, pale2_17806, smear_17812, carX_17745, s2_17737, yh_17747, H0_17744)); }
// veh_ 55260
Value f2124(Value o_19477, Value z_19478, Value H6_19479, Value beam2_19480, Box* f3_17735, Box* dz_17727, Value world_17716, Box* tone3_17811, Box* L2_17771, Box* airy2_17809, Box* pale2_17806, Box* time_17729, Box* c2_17714, Box* PX_17750, Box* PY_17751, Box* mo_17721, Box* need3_17779, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Box* facing_17758, Box* sunX_17756, Box* w_17719, Box* near13_17854, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Box* land_17732, Value st4_17717, Box* v_17724, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* line8_17807, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; if (missing(beam2_19480)) beam2_19480 = Value(less(f2165(o_19477, L2_17771, world_17716, need3_17779), Value(0.5), 1)); 
double m3_19481 = (num(f3_17735->v) / num(add(z_19478, dz_17727->v))); double kin4_19482 = (less(z_19478, Value(52.0), 1) ? 0.0 : f1919(world_17716, get(o_19477, NM(64), SITE(23678)))); Value own__19484 = f2125(get(o_19477, NM(237), SITE(23679)), kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742); Value ink_19486 = ({ const Value t37027[] = {f2126(({ const Value t37028[] = {own__19484, f2125(TX(1547), kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742)}; call(G.edgeOf_1593, undefined, t37028, uint32_t(2)); }), L2_17771, z_19478, airy2_17809, st4_17717, here3_17742), Value(0.95)}; call(G.css_1467, undefined, t37027, uint32_t(2)); }); Value metal_19487 = ({ const Value t37029[] = {f2126(({ const Value t37030[] = {f2125(TX(1541), kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742), G.WHITE8_1543, Value((0.22 * num(get(L2_17771->v, NM(231), SITE(23680)))))}; call(G.mixc_1468, undefined, t37030, uint32_t(3)); }), L2_17771, z_19478, airy2_17809, st4_17717, here3_17742), Value(0.9)}; call(G.css_1467, undefined, t37029, uint32_t(2)); }); Value foot7_19488 = ({ const Value t37031[] = {f2126(({ const Value t37032[] = {own__19484, G.BLACK7_1546, Value(0.72)}; call(G.mixc_1468, undefined, t37032, uint32_t(3)); }), L2_17771, z_19478, airy2_17809, st4_17717, here3_17742), Value(0.95)}; call(G.css_1467, undefined, t37031, uint32_t(2)); }); Value pen7_19489 = ({ const Value t37033[] = {f2126(({ const Value t37034[] = {({ const Value t37035[] = {pale2_17806->v, G.WHITE8_1543, Value(0.3)}; call(G.mixc_1468, undefined, t37035, uint32_t(3)); }), get(L2_17771->v, NM(63), SITE(23681)), Value((0.5 * num(get(L2_17771->v, NM(189), SITE(23682)))))}; call(G.mixc_1468, undefined, t37034, uint32_t(3)); }), L2_17771, z_19478, airy2_17809, st4_17717, here3_17742), Value(0.95)}; call(G.css_1467, undefined, t37033, uint32_t(2)); }); Value body3_19490 = ({ const Value t37036[] = {own__19484}; call(G.css_1467, undefined, t37036, uint32_t(1)); }); bool on13_19491 = less(get(o_19477, NM(515), SITE(23683)), Value(0.3), 1); Value wink_19492 = ({ const Value t37039 = get(o_19477, NM(546), SITE(23684)); truthy(t37039) ? t37039 : ({ const Value t37038 = get(o_19477, NM(359), SITE(23685)); !truthy(t37038) ? t37038 : Value((Jmod(num(add(time_17729->v, Value((num(({ const Value t37037 = get(o_19477, NM(1), SITE(23686)); truthy(t37037) ? t37037 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_19493 = ({ const Value t37040 = get(o_19477, NM(548), SITE(23687)); !truthy(t37040) ? t37040 : Value((Jmod((num(time_17729->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_19477, NM(1377), SITE(23688)))) {
{
Value q2_19502 = ({ Value t37041 = G.ART_1167; element(t37041, get(o_19477, NM(117), SITE(23689))); }); Value x_19503 = f2154(get(o_19477, NM(64), SITE(23690)), z_19478, carX_17745, s2_17737, f3_17735, dz_17727); double y_19504 = f2155(({ const Value t37042[] = {get(o_19477, NM(64), SITE(23691))}; call(H6_19479, undefined, t37042, uint32_t(1)); }), z_19478, yh_17747, H0_17744, f3_17735, dz_17727); double g_19505 = (({ Value t37045 = ({ const Value t37043[] = {add(get(o_19477, NM(64), SITE(23692)), Value(1.0))}; call(H6_19479, undefined, t37043, uint32_t(1)); }); (num(t37045) - num(({ const Value t37044[] = {Value((num(get(o_19477, NM(64), SITE(23693))) - 1.0))}; call(H6_19479, undefined, t37044, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t37046 = c2_17714->v; invoke(t37046, NM(54), SITE(23694), nullptr, uint32_t(0)); });
(void)({ const Value t37047 = c2_17714->v; ({ const Value t37048[] = {x_19503, Value(y_19504)}; invoke(t37047, NM(165), SITE(23695), t37048, uint32_t(2)); }); });
(void)({ const Value t37049 = c2_17714->v; ({ const Value t37050[] = {Value((-std::atan(g_19505)))}; invoke(t37049, NM(531), SITE(23696), t37050, uint32_t(1)); }); });
double sh3_19506 = ((({ double t37052 = (-num(get(o_19477, NM(96), SITE(23697)))); (t37052 * num(({ Value t37051 = get(q2_19502, NM(512), SITE(23698)); add(t37051, get(q2_19502, NM(514), SITE(23699))); }))); }) / 2.0) * m3_19481);
(void)({ Value t37056 = c2_17714->v; Value t37057 = get(o_19477, NM(117), SITE(23700)); f1737(t37056, t37057, Value(sh3_19506), Value(0.0), Value(m3_19481), made(SHAPE(396), {get(o_19477, NM(96), SITE(23701)), ({ Value t37054; t37054 = ({ const Value t37055 = get(o_19477, NM(1002), SITE(23702)); if (t37055.none()) goto L37053; get(t37055, NM(110), SITE(23703)); }); L37053: t37054; })})); });
(void)({ Value t37067 = c2_17714->v; Value t37068 = get(o_19477, NM(117), SITE(23704)); f1587(t37067, t37068, Value(sh3_19506), Value(0.0), Value(m3_19481), made(SHAPE(397), {get(o_19477, NM(96), SITE(23705)), f2121(get(o_19477, NM(64), SITE(23706)), x_19503, undefined, world_17716, L2_17771, facing_17758, sunX_17756, w_17719, near13_17854), pen7_19489, ({ const Value t37059 = o_19477; Value t37058 = get(t37059, NM(1002), SITE(23707)); if (!truthy(t37058)) { t37058 = ({ const Value t37060[] = {get(o_19477, NM(117), SITE(23709)), ({ const Value t37061 = get(o_19477, NM(1), SITE(23710)); truthy(t37061) ? t37061 : Value(0.0); })}; call(G.other_1128, undefined, t37060, uint32_t(2)); }); set(t37059, NM(1002), t37058, SITE(23708)); } t37058; }), Value(function(w2129, "tone", 1, {Value(kin4_19482), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), z_19478, Value(reinterpret_cast<uint64_t>(L2_17771), 0), o_19477, Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)), Value(({ Value t37063 = get(o_19477, NM(521), SITE(23711)); (num(t37063) / num(({ const Value t37062 = get(element(get(q2_19502, NM(557), SITE(23712)), 0.0), NM(108), SITE(23713)); truthy(t37062) ? t37062 : Value(0.33); }))); })), (truthy(mo_17721->v) ? ({ const Value t37064 = mo_17721->v; ({ const Value t37065[] = {get(o_19477, NM(150), SITE(23714)), get(element(get(q2_19502, NM(557), SITE(23715)), 0.0), NM(108), SITE(23716))}; invoke(t37064, NM(1437), SITE(23717), t37065, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t37066 = beam2_19480; truthy(t37066) ? t37066 : flash4_19493; }), Value(on13_19491), Value(true), Value(1.0)})); });
if (truthy(wink_19492)) {
for (Walk t37069(listed({get(q2_19502, NM(512), SITE(23718)), get(q2_19502, NM(514), SITE(23719))})); t37069.next();) { Value e_19508 = t37069.now();
{
double X_19509 = ({ double t37070 = (sh3_19506 + ((num(get(o_19477, NM(96), SITE(23720))) * num(e_19508)) * m3_19481)); (t37070 - (num((less(e_19508, Value(0.0), 1) ? get(o_19477, NM(96), SITE(23721)) : Value((-num(get(o_19477, NM(96), SITE(23722))))))) * 2.0)); });
(void)f441(c2_17714->v, Value(X_19509), Value(((-0.68) * m3_19481)), Jmax((0.22 * m3_19481), 6.0), TX(256));
(void)({ const Value t37071 = TX(257); set(c2_17714->v, NM(49), t37071, SITE(23723)); t37071; });
(void)({ const Value t37072 = c2_17714->v; ({ const Value t37073[] = {Value((X_19509 - 1.5)), Value((((-0.68) * m3_19481) - 1.4)), Value(3.0), Value(2.8)}; invoke(t37072, NM(243), SITE(23724), t37073, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_19493)) {
{
(void)({ Value t37076 = c2_17714->v; f441(t37076, Value(({ double t37075 = (sh3_19506 + (({ Value t37074 = get(o_19477, NM(96), SITE(23725)); (num(t37074) * num(get(q2_19502, NM(512), SITE(23726)))); }) * m3_19481)); (t37075 - num(get(o_19477, NM(96), SITE(23727)))); })), Value(((-0.7) * m3_19481)), Jmax((0.55 * m3_19481), 13.0), TX(258)); });
(void)({ const Value t37077 = TX(259); set(c2_17714->v, NM(49), t37077, SITE(23728)); t37077; });
(void)({ const Value t37078 = c2_17714->v; ({ const Value t37079[] = {Value(({ double t37081 = ((sh3_19506 + (({ Value t37080 = get(o_19477, NM(96), SITE(23729)); (num(t37080) * num(get(q2_19502, NM(512), SITE(23730)))); }) * m3_19481)) - 2.0); (t37081 - num(get(o_19477, NM(96), SITE(23731)))); })), Value(((-0.72) * m3_19481)), Value(4.0), Value(4.0)}; invoke(t37078, NM(243), SITE(23732), t37079, uint32_t(4)); }); });
}
}
(void)({ const Value t37082 = c2_17714->v; invoke(t37082, NM(61), SITE(23733), nullptr, uint32_t(0)); });
(void)f2127(q2_19502, c2_17714, o_19477, PX_17750, z_19478, PY_17751, H6_19479, m3_19481, L2_17771, time_17729, ink_19486, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, kin4_19482, tone3_17811, ground4_17804, airy2_17809, st4_17717, here3_17742);
return undefined;
}
}
Value T__19495 = (less(z_19478, Value(52.0), 1) ? null : ({ Value t37083 = get(o_19477, NM(64), SITE(23734)); f2121(t37083, f2154(get(o_19477, NM(64), SITE(23735)), z_19478, carX_17745, s2_17737, f3_17735, dz_17727), undefined, world_17716, L2_17771, facing_17758, sunX_17756, w_17719, near13_17854); }));
(void)({ Value t37099 = c2_17714->v; Value t37100 = ({ Obj* t37084 = object(20); copyInto(t37084, o_19477); t37084->put(NM(295), ({ const Value t37087 = ({ const Value t37085 = f2126(f2125(TX(1833), kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742), L2_17771, z_19478, airy2_17809, st4_17717, here3_17742); ({ const Value t37086[] = {Value(function(w2131, "", 1, {}, 2))}; invoke(t37085, NM(41), SITE(23736), t37086, uint32_t(1)); }); }); ({ const Value t37088[] = {TX(25)}; invoke(t37087, NM(42), SITE(23737), t37088, uint32_t(1)); }); })); t37084->put(NM(536), f2130(own__19484, T__19495, L2_17771, z_19478, airy2_17809, st4_17717, here3_17742, kin4_19482, tone3_17811, o_19477, ground4_17804)); t37084->put(NM(537), (truthy(get(o_19477, NM(914), SITE(23739))) ? f2130(f2125(get(o_19477, NM(914), SITE(23738)), kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742), T__19495, L2_17771, z_19478, airy2_17809, st4_17717, here3_17742, kin4_19482, tone3_17811, o_19477, ground4_17804) : null)); t37084->put(NM(300), get(L2_17771->v, NM(189), SITE(23740))); t37084->put(NM(256), Value(function(w2132, "tone", 1, {Value(kin4_19482), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), z_19478, Value(reinterpret_cast<uint64_t>(L2_17771), 0), o_19477, Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2))); t37084->put(NM(204), ink_19486); t37084->put(NM(533), metal_19487); t37084->put(NM(173), foot7_19488); t37084->put(NM(143), body3_19490); t37084->put(NM(535), ({ const Value t37089[] = {f2125(({ const Value t37090 = get(o_19477, NM(914), SITE(23741)); truthy(t37090) ? t37090 : get(o_19477, NM(237), SITE(23742)); }), kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742)}; call(G.css_1467, undefined, t37089, uint32_t(1)); })); t37084->put(NM(189), ({ const Value t37091[] = {({ const Value t37092[] = {({ const Value t37093 = L2_17771->v; ({ const Value t37094[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t37093, NM(237), SITE(23743), t37094, uint32_t(1)); }); }), G.BLACK7_1546, Value(0.3)}; call(G.mixc_1468, undefined, t37092, uint32_t(3)); })}; call(G.css_1467, undefined, t37091, uint32_t(1)); })); t37084->put(NM(236), ({ const Value t37095[] = {({ const Value t37096[] = {G.BLACK7_1546, get(L2_17771->v, NM(246), SITE(23744)), Value(({ double t37098 = (0.12 + (0.1 * num(get(L2_17771->v, NM(231), SITE(23745))))); (t37098 + (truthy(({ const Value t37097 = beam2_19480; !truthy(t37097) ? t37097 : Value(equal(get(o_19477, NM(117), SITE(23746)), TX(1834))); })) ? 0.3 : 0.0)); }))}; call(G.mixc_1468, undefined, t37096, uint32_t(3)); })}; call(G.css_1467, undefined, t37095, uint32_t(1)); })); t37084->put(NM(30), Value((less(z_19478, Value(52.0), 1) ? 0.8 : 1.1))); t37084->put(NM(214), beam2_19480); t37084->put(NM(515), Value(on13_19491)); t37084->put(NM(548), flash4_19493); t37084->put(NM(546), wink_19492); t37084->put(NM(510), Value((std::fabs(num(get(o_19477, NM(150), SITE(23747)))) * 0.03))); t37084->put(NM(105), time_17729->v); Value{t37084}; }); Value t37101 = Value(function(w2133, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17750), 0), z_19478, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0)}, 2)); f442(t37099, t37100, t37101, Value(function(w2134, "", 1, {Value(reinterpret_cast<uint64_t>(PY_17751), 0), z_19478, Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0)}, 2)), m3_19481, H6_19479); });
(void)f2127(null, c2_17714, o_19477, PX_17750, z_19478, PY_17751, H6_19479, m3_19481, L2_17771, time_17729, ink_19486, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, kin4_19482, tone3_17811, ground4_17804, airy2_17809, st4_17717, here3_17742);
(void)({ Value t37103; t37103 = ({ const Value t37104 = get(world_17716, NM(63), SITE(23748)); const Value t37105 = get(t37104, NM(1425), SITE(23749)); if (t37105.none()) goto L37102; ({ const Value t37106[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), o_19477, z_19478, H6_19479}; call(t37105, t37104, t37106, uint32_t(4)); }); }); L37102: t37103; });
return undefined;
}
// beamOf 51942
Value f2165(Value o_19765, Box* L2_17771, Value world_17716, Box* need3_17779) { Globals& G = *now_; 
return (f2164(o_19765) ? Value(0.0) : ({ const Value t37717[] = {L2_17771->v, ({ const Value t37718[] = {get(world_17716, NM(86), SITE(24070)), Value(991.0), Value(double(i32(num(get(o_19765, NM(1), SITE(24071)))) | i32(0.0)))}; call(G.hash_29, undefined, t37718, uint32_t(3)); }), need3_17779->v}; call(G.driver2_1507, undefined, t37717, uint32_t(3)); }));
}
// haze2 59003
Value f2325(Value q2_20561, Value mixc14_20539, Value L2_20537, Value K_20530, Value z_20542) { Globals& G = *now_; 
return ({ const Value t39110[] = {q2_20561, get(L2_20537, NM(246), SITE(25086)), Value(({ double t39114 = (num(({ const Value t39111 = K_20530; ({ const Value t39112[] = {z_20542}; invoke(t39111, NM(264), SITE(25087), t39112, uint32_t(1)); }); })) * 0.8); (t39114 + (0.1 * num(({ const Value t39113[] = {z_20542, Value(1500.0), Value(9000.0)}; call(G.ease_28, undefined, t39113, uint32_t(3)); })))); }))}; call(mixc14_20539, undefined, t39110, uint32_t(3)); });
}
// crust 60702
Value f2384(Value K_20985) { Globals& G = *now_; 
const Value t39953 = K_20985; needObject(t39953); Value c2_20986 = get(t39953, NM(110), SITE(25571)); Value css11_20987 = get(t39953, NM(198), SITE(25572)); Value L2_20988 = get(t39953, NM(154), SITE(25573)); Value mixc14_20989 = get(t39953, NM(199), SITE(25574)); Value sd_20990 = get(get(K_20985, NM(101), SITE(25575)), NM(86), SITE(25576)); Value zs_20991 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_20992 = ({ const Value t39954[] = {K_20985, TX(1884)}; call(G.share_1794, undefined, t39954, uint32_t(2)); }); Value land_20993 = get(K_20985, NM(63), SITE(25577)); Value edge5_20994 = ({ const Value t39955[] = {({ const Value t39956 = L2_20988; ({ const Value t39957[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t39956, NM(237), SITE(25578), t39957, uint32_t(1)); }); }), get(L2_20988, NM(63), SITE(25579)), Value(0.3)}; call(mixc14_20989, undefined, t39955, uint32_t(3)); }); Value l_20995 = Value(array());

{ double e_21001 = 0.0;
for (; (e_21001 < 13.0); (e_21001 = (e_21001 + 1.0))) {
{
Value z_21002 = element(zs_20991, e_21001); double G15_21003 = (5.6 + (num(z_21002) * 0.034)); double m3_21004 = ({ Value t39959 = get(K_20985, NM(166), SITE(25580)); (num(t39959) / num(add(z_21002, get(K_20985, NM(257), SITE(25581))))); }); Value xl_21005 = ({ const Value t39960 = K_20985; ({ const Value t39961[] = {get(K_20985, NM(64), SITE(25582)), z_21002}; invoke(t39960, NM(268), SITE(25583), t39961, uint32_t(2)); }); }); double j0_21006 = (std::floor((({ Value t39962 = get(K_20985, NM(64), SITE(25584)); (num(t39962) - (((num(xl_21005) - num(get(get(K_20985, NM(212), SITE(25585)), NM(0), SITE(25586)))) + 20.0) / m3_21004)); }) / G15_21003)) - 1.0); double j1_21007 = (std::ceil((num(({ Value t39963 = get(K_20985, NM(64), SITE(25587)); add(t39963, Value(((num(add(get(K_20985, NM(272), SITE(25588)), Value(20.0))) - num(xl_21005)) / m3_21004))); })) / G15_21003)) + 1.0);
(void)({ const Value t39964 = c2_20986; invoke(t39964, NM(141), SITE(25589), nullptr, uint32_t(0)); });
double any2_21009 = 0.0;
{ double j_21012 = j0_21006;
for (; (j_21012 <= j1_21007); (j_21012 = (j_21012 + 1.0))) {
{
const Value t39967 = listOf(({ double t39966 = e_21001; f2385(t39966, j_21012, z_21002, sd_20990, zs_20991); })); Value X_21013 = element(t39967, 0.0); Value z1_21014 = element(t39967, 1.0);
if ((less(({ const Value t39968[] = {X_21013}; call(on13_20992, undefined, t39968, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_21013) - num(get(K_20985, NM(64), SITE(25590))))) > 1500.0))) {
continue;
}
const Value t39970 = listOf(({ double t39969 = e_21001; f2385(t39969, (j_21012 + 1.0), z_21002, sd_20990, zs_20991); })); Value Xb_21015 = element(t39970, 0.0); Value zb_21016 = element(t39970, 1.0); double G22_21017 = (5.6 + (num(element(zs_20991, (e_21001 + 1.0))) * 0.034)); double k_21018 = Jround(({ double t39971 = (num(X_21013) / G22_21017); (t39971 - (0.5 * double(i32((e_21001 + 1.0)) & i32(1.0)))); })); const Value t39973 = listOf(({ double t39972 = (e_21001 + 1.0); f2385(t39972, k_21018, element(zs_20991, (e_21001 + 1.0)), sd_20990, zs_20991); })); Value Xc_21019 = element(t39973, 0.0); Value zc_21020 = element(t39973, 1.0); Value x_21021 = ({ const Value t39974 = K_20985; ({ const Value t39975[] = {X_21013, z1_21014}; invoke(t39974, NM(268), SITE(25591), t39975, uint32_t(2)); }); }); Value yy_21022 = f2386(X_21013, z1_21014, K_20985, land_20993);
(void)({ const Value t39976 = c2_20986; ({ const Value t39977[] = {({ const Value t39978 = K_20985; ({ const Value t39979[] = {Xb_21015, zb_21016}; invoke(t39978, NM(268), SITE(25592), t39979, uint32_t(2)); }); }), f2386(Xb_21015, zb_21016, K_20985, land_20993)}; invoke(t39976, NM(148), SITE(25593), t39977, uint32_t(2)); }); });
(void)({ const Value t39980 = c2_20986; ({ const Value t39981[] = {x_21021, yy_21022}; invoke(t39980, NM(147), SITE(25594), t39981, uint32_t(2)); }); });
if ((e_21001 < 12.0)) {
(void)({ const Value t39982 = c2_20986; ({ const Value t39983[] = {({ const Value t39984 = K_20985; ({ const Value t39985[] = {Xc_21019, zc_21020}; invoke(t39984, NM(268), SITE(25595), t39985, uint32_t(2)); }); }), f2386(Xc_21019, zc_21020, K_20985, land_20993)}; invoke(t39982, NM(147), SITE(25596), t39983, uint32_t(2)); }); });
}
(void)(any2_21009 = 1.0);
}
} }
if (!truthy(any2_21009)) {
continue;
}
(void)({ const Value t39988 = ({ const Value t39986[] = {edge5_20994, Value(({ double t39987 = (0.5 * (1.0 - (e_21001 / 17.0))); (t39987 * (1.0 - (num(get(K_20985, NM(349), SITE(25597))) * 0.5))); }))}; call(css11_20987, undefined, t39986, uint32_t(2)); }); set(c2_20986, NM(140), t39988, SITE(25598)); t39988; });
(void)({ const double t39989 = Jmax(0.7, (0.12 * m3_21004)); set(c2_20986, NM(144), Value(t39989), SITE(25599)); t39989; });
(void)({ const Value t39990 = c2_20986; invoke(t39990, NM(145), SITE(25600), nullptr, uint32_t(0)); });
}
} }
(void)({ l_20995; undefined; });
return undefined;
}
// function 60814
Value w2396(const Call& c) { (void)c;   const Value d_21128 = c.fn->held_()[0];  Value i_21132 = c[0]; 
return Value(less(element(d_21128, i_21132), Value(0.03), 1));
}
// function 61112
Value w2429(const Call& c) { Globals& G = *now_; (void)c;   const Value x_21320 = c.fn->held_()[0]; const Value y_21321 = c.fn->held_()[1]; const double m3_21311 = num(c.fn->held_()[2]); const Value z_21304 = c.fn->held_()[3]; const Value r_21316 = c.fn->held_()[4];  Value K2_21329 = c[0]; 
return f92(K2_21329, made(SHAPE(31), {x_21320, y_21321, Value(m3_21311), ({ const Value t40508[] = {K2_21329, z_21304}; call(G.near23_1663, undefined, t40508, uint32_t(2)); }), ({ const Value t40509 = K2_21329; ({ const Value t40510[] = {({ const Value t40511 = K2_21329; ({ const Value t40512[] = {get(K2_21329, NM(204), SITE(25925)), get(get(K2_21329, NM(154), SITE(25926)), NM(246), SITE(25927)), ({ const Value t40513 = K2_21329; ({ const Value t40514[] = {z_21304}; invoke(t40513, NM(264), SITE(25928), t40514, uint32_t(1)); }); })}; invoke(t40511, NM(199), SITE(25929), t40512, uint32_t(3)); }); }), Value(0.6)}; invoke(t40509, NM(198), SITE(25930), t40510, uint32_t(2)); }); }), r_21316}), undefined);
}
// Y 68307
Value w2552(const Call& c) { (void)c;   const Value P14_22073 = c.fn->held_()[0]; const double H6_22102 = num(c.fn->held_()[1]);  Value b_22108 = c[0]; 
return ({ const Value t42392 = P14_22073; ({ const Value t42393[] = {add(add(b_22108, Value(H6_22102)), Value(0.4))}; invoke(t42392, NM(207), SITE(27040), t42393, uint32_t(1)); }); });
}
// bank6 68344
Value f2560(Value X_22173, Value sd_22161, Value world_22159) { Globals& G = *now_; 
double bend3_22174 = (34.0 * num(({ const Value t42550[] = {sd_22161, Value(615.0), Value((num(X_22173) / 1500.0))}; call(G.noise_30, undefined, t42550, uint32_t(3)); }))); Value on13_22175 = ({ const Value t42551[] = {({ const Value t42552 = world_22159; ({ const Value t42553[] = {X_22173, Value(function(w2561, "", 1, {}, 2))}; invoke(t42552, NM(274), SITE(27153), t42553, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_28, undefined, t42551, uint32_t(3)); }); double a2_22176 = (84.0 + (bend3_22174 * 0.4));
return listed({Value(a2_22176), ({ const Value t42554[] = {Value(a2_22176), Value((330.0 + (bend3_22174 * 2.4))), on13_22175}; call(G.mix_26, undefined, t42554, uint32_t(3)); })});
}
// function 68889
Value w2595(const Call& c) { (void)c;   const double X_22534 = num(c.fn->held_()[0]);  Value q2_22545 = c[0]; 
return Value(((equal(get(q2_22545, NM(9), SITE(27583)), TX(40)) && less(Value(X_22534), add(get(q2_22545, NM(64), SITE(27584)), Value(70.0)), 1)) && (X_22534 < (num(get(q2_22545, NM(65), SITE(27585))) - 90.0))));
}
// function 76822
Value w2799(const Call& c) { (void)c;   const double G15_24231 = num(c.fn->held_()[0]);  Value y_24257 = c[0]; 
return listed({listed({Value(0.25), y_24257}), listed({Value((G15_24231 - 0.25)), y_24257})});
}
// function 80719
Value w2879(const Call& c) { (void)c;   const double a2_25080 = num(c.fn->held_()[0]); const double b_25081 = num(c.fn->held_()[1]); Box* v_25089 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __25090 = c[0]; Value e_25091 = c[1]; 
return listed({Value(((a2_25080 + 0.5) + ((num(e_25091) * (b_25081 - 1.0)) / 24.0))), Value(({ double t48561 = (7.0 + (num(v_25089->v) * 3.0)); (t48561 + (1.1 * std::sin(num(({ double t48560 = (num(e_25091) * 0.8); add(Value(t48560), v_25089->v); }))))); }))});
}
// lobby 82638
Value f2903(Value K_25316, Value i_25317, Value X_25318, Value m3_25319) { Globals& G = *now_; 
Value mat5_25321 = ({ const Value t49194[] = {K_25316}; call(G.near6_2075, undefined, t49194, uint32_t(1)); }); Value P14_25322 = ({ const Value t49195[] = {K_25316, ({ const Value t49196 = K_25316; ({ const Value t49197[] = {X_25318, Value(60.0)}; invoke(t49196, NM(268), SITE(30904), t49197, uint32_t(2)); }); }), add(({ const Value t49198 = K_25316; ({ const Value t49199[] = {({ const Value t49200 = get(K_25316, NM(101), SITE(30905)); ({ const Value t49201[] = {add(X_25318, Value(24.0))}; invoke(t49200, NM(344), SITE(30906), t49201, uint32_t(1)); }); }), Value(60.0)}; invoke(t49198, NM(269), SITE(30907), t49199, uint32_t(2)); }); }), Value(1.0)), m3_25319, ({ const Value t49202 = K_25316; ({ const Value t49203[] = {get(K_25316, NM(204), SITE(30908)), Value(0.7)}; invoke(t49202, NM(198), SITE(30909), t49203, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t49195, uint32_t(5)); }); const Value t49204 = K_25316; needObject(t49204); Value L2_25323 = get(t49204, NM(154), SITE(30910));
(void)({ const double t49205 = 0.9; set(get(K_25316, NM(110), SITE(30911)), NM(144), Value(t49205), SITE(30912)); t49205; });
double w_25324 = 34.0; Value lit6_25325 = ({ const Value t49206 = L2_25323; ({ const Value t49207[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t49206, NM(81), SITE(30913), t49207, uint32_t(4)); }); });
(void)({ const Value t49208 = P14_25322; ({ const Value t49209[] = {Value(4.0), Value(0.0), Value(w_25324), Value(6.4), ({ const Value t49210[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_25321, undefined, t49210, uint32_t(1)); })}; invoke(t49208, NM(212), SITE(30914), t49209, uint32_t(5)); }); });
(void)({ const Value t49211 = P14_25322; ({ const Value t49212[] = {Value(5.4), Value(0.3), Value((w_25324 - 2.8)), Value(4.8), ({ const Value t49213 = K_25316; ({ const Value t49214[] = {({ const Value t49215 = K_25316; ({ const Value t49216[] = {({ const Value t49217 = L2_25323; ({ const Value t49218[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t49217, NM(237), SITE(30915), t49218, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit6_25325)))}; invoke(t49215, NM(199), SITE(30916), t49216, uint32_t(3)); }); })}; invoke(t49213, NM(198), SITE(30917), t49214, uint32_t(1)); }); })}; invoke(t49211, NM(212), SITE(30918), t49212, uint32_t(5)); }); });
(void)f229(K_25316, P14_25322, Value(5.4), 0.3, (w_25324 - 2.8), 4.8, i_25317, lit6_25325);
(void)({ const Value t49219 = P14_25322; ({ const Value t49220[] = {({ const Value t49221 = global(NM(136), SITE(30919)); ({ const Value t49222[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w2905, "", 2, {}, 2))}; invoke(t49221, NM(80), SITE(30920), t49222, uint32_t(2)); }); }), ({ const Value t49223[] = {G.CREAM4_2432}; call(mat5_25321, undefined, t49223, uint32_t(1)); }), Value(1.1)}; invoke(t49219, NM(213), SITE(30921), t49220, uint32_t(3)); }); });
(void)({ const Value t49224 = P14_25322; ({ const Value t49225[] = {Value(2.6), Value(6.2), Value((w_25324 + 2.8)), Value(0.8), ({ const Value t49226[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_25321, undefined, t49226, uint32_t(1)); })}; invoke(t49224, NM(212), SITE(30922), t49225, uint32_t(5)); }); });
(void)({ const Value t49227 = P14_25322; ({ const Value t49228[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t49229[] = {({ Value t49230 = G.SHADE_2311; element(t49230, double(i32((num(f2904(1.0, K_25316, i_25317)) * 6.0)) | i32(0.0))); })}; call(mat5_25321, undefined, t49229, uint32_t(1)); })}; invoke(t49227, NM(211), SITE(30923), t49228, uint32_t(2)); }); });
(void)({ const Value t49231 = P14_25322; ({ const Value t49232[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t49233[] = {G.CREAM4_2432}; call(mat5_25321, undefined, t49233, uint32_t(1)); }), Value(2.0)}; invoke(t49231, NM(213), SITE(30924), t49232, uint32_t(3)); }); });
Value t_25326 = ({ Value t49234 = G.RESORTS_2445; element(t49234, Jmod((double(i32(num(i_25317)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_25330 = ({ Value t49236 = G.NEON3_2073; element(t49236, ({ Value t49235 = listed({TX(2049), TX(2051), TX(1967), TX(2050)}); element(t49235, double(i32((num(f2904(2.0, K_25316, i_25317)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t49237[] = {K_25316, P14_25322, t_25326, Value(21.0), Value(7.4), Value(1.5), ({ const Value t49238 = K_25316; ({ const Value t49239[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_25330, ({ const Value t49240[] = {get(L2_25323, NM(189), SITE(30925)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t49240, uint32_t(3)); })}; invoke(t49238, NM(199), SITE(30926), t49239, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_2081, undefined, t49237, uint32_t(8)); });
}
for (Walk t49241(listed({Value(2.0), Value(40.0), Value(43.4)})); t49241.next();) { Value a2_25331 = t49241.now();
(void)({ double t49244 = (9.0 + (4.0 * num(({ const Value t49242[] = {i_25317, Value(double(i32(num(a2_25331)) | i32(0.0)))}; call(G.hash_29, undefined, t49242, uint32_t(2)); })))); double t49245 = double(i32(num(add(Value((num(i_25317) * 3.0)), a2_25331))) & i32(1023.0)); f2823(K_25316, P14_25322, a2_25331, Value(t49244), Value(t49245), ({ const Value t49243[] = {G.LEAF3_2431}; call(mat5_25321, undefined, t49243, uint32_t(1)); }), TX(2033)); });
}
{ double e_25332 = 0.0;
for (; (e_25332 < 5.0); (e_25332 = (e_25332 + 1.0))) {
(void)({ const Value t49247 = P14_25322; ({ const Value t49248[] = {Value((39.6 + (e_25332 * 1.5))), Value(0.5), Value(0.85), ({ const Value t49249[] = {(truthy(double(i32(e_25332) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_25321, undefined, t49249, uint32_t(1)); }), Value(false)}; invoke(t49247, NM(215), SITE(30927), t49248, uint32_t(5)); }); });
} }
for (Walk t49250(listed({listed({Value(7.0), ({ Value t49252 = listed({TX(198), TX(1943), TX(198), TX(2040)}); element(t49252, double(i32((num(f2904(3.0, K_25316, i_25317)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t49253 = listed({TX(2040), TX(198), TX(1943)}); element(t49253, double(i32((num(f2904(4.0, K_25316, i_25317)) * 3.0)) | i32(0.0))); })})})); t49250.next();) { const Value t49251 = listOf(t49250.now()); Value a2_25333 = element(t49251, 0.0); Value k_25334 = element(t49251, 1.0);
(void)({ const Value t49254 = K_25316; ({ const Value t49255[] = {made(SHAPE(430), {k_25334, add(X_25318, a2_25333), Value(1.0), Value(0.0), Value(4.6), ({ Value t49257 = G.COATS4_2320; element(t49257, ({ double t49256 = double(i32(num(add(Value((num(f2904(5.0, K_25316, i_25317)) * 8.0)), a2_25333))) | i32(0.0)); Jmod(t49256, num(lengthOf(G.COATS4_2320, SITE(30928)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_25316, NM(101), SITE(30929)), NM(344), SITE(30930))}; invoke(t49254, NM(1454), SITE(30931), t49255, uint32_t(3)); }); });
}
if (less(get(L2_25323, NM(328), SITE(30932)), Value((-20.0)), 1)) {
{ double e_25335 = 0.0;
for (; (e_25335 < 4.0); (e_25335 = (e_25335 + 1.0))) {
(void)({ const Value t49259 = K_25316; ({ const Value t49260[] = {({ Value t49261 = add(X_25318, Value(15.0)); add(t49261, Value((e_25335 * 4.0))); }), Value(59.0), ({ Obj* t49262 = object(4); copyInto(t49262, ({ const Value t49263 = K_25316; ({ const Value t49264[] = {Value(double(i32(({ double t49265 = (num(i_25317) * 5.0); (t49265 + e_25335); })) & i32(4095.0)))}; invoke(t49263, NM(330), SITE(30933), t49264, uint32_t(1)); }); })); t49262->put(NM(112), (truthy(e_25335) ? ({ 0.0; undefined; }) : TX(2081))); t49262->put(NM(96), Value((truthy(double(i32(e_25335) & i32(1.0))) ? 1.0 : (-1.0)))); t49262->put(NM(10), ((e_25335 == 2.0) ? TX(2082) : ({ 0.0; undefined; }))); Value{t49262}; })}; invoke(t49259, NM(107), SITE(30934), t49260, uint32_t(3)); }); });
} }
}
if (less(get(L2_25323, NM(189), SITE(30935)), Value(0.01), 1)) {
(void)({ const Value t49266[] = {K_25316, ({ const Value t49267 = P14_25322; ({ const Value t49268[] = {Value(21.0)}; invoke(t49267, NM(90), SITE(30936), t49268, uint32_t(1)); }); }), ({ const Value t49269 = P14_25322; ({ const Value t49270[] = {Value(3.0)}; invoke(t49269, NM(207), SITE(30937), t49270, uint32_t(1)); }); }), Value((16.0 * num(get(P14_25322, NM(200), SITE(30938))))), G.WARM16_2430, Value((0.2 * num(lit6_25325)))}; call(G.glow2_2079, undefined, t49266, uint32_t(6)); });
}
return undefined;
}
// lockSounds 83995
Value f2929(Value w_25515, Value s2_25516) { Globals& G = *now_; 
Value q2_25517 = ({ const Value t49732[] = {w_25515, s2_25516}; call(G.lockAt_2484, undefined, t49732, uint32_t(2)); }); Value S37_25518 = ({ const Value t49734 = q2_25517; !truthy(t49734) ? t49734 : ({ const Value t49733[] = {w_25515, q2_25517}; call(G.stateOf_2491, undefined, t49733, uint32_t(2)); }); });
return (truthy(S37_25518) ? ({ const Value t49737 = ({ const Value t49735 = get(S37_25518, NM(904), SITE(31306)); ({ const Value t49736[] = {Value(0.0)}; invoke(t49735, NM(292), SITE(31307), t49736, uint32_t(1)); }); }); ({ const Value t49738[] = {Value(function(w2930, "", 1, {s2_25516}, 2))}; invoke(t49737, NM(41), SITE(31308), t49738, uint32_t(1)); }); }) : Value(array()));
}
Value w2929(const Call& c) { (void)c;  return Value(f2929(c[0], c[1])); }
// function 86032
Value w3004(const Call& c) { Globals& G = *now_; (void)c;   const Value X_26075 = c.fn->held_()[0]; const Value d_26076 = c.fn->held_()[1]; const Value a2_26067 = c.fn->held_()[2]; const Value Q_25997 = c.fn->held_()[3]; const double z_26066 = num(c.fn->held_()[4]); const Value K_25996 = c.fn->held_()[5]; const Value j_26077 = c.fn->held_()[6]; const double zz_26078 = num(c.fn->held_()[7]); const Value L2_26000 = c.fn->held_()[8]; const double m3_26068 = num(c.fn->held_()[9]);   
{ Box* e_26079 = box(Value(0.0));
for (bool t50952 = false;; t50952 = true) { if (t50952) { e_26079 = box(e_26079->v); (e_26079->v = Value((num(e_26079->v) + 1.0)));
 } if (!less(e_26079->v, Value(3.0), 0)) break;
{
double C4_26080 = (num(X_26075) - ((num(d_26076) * num(e_26079->v)) * 9.7));
if (((C4_26080 < (num(a2_26067) - 2.0)) || less(Value(C4_26080), add(({ const Value t50953 = Q_25997; ({ const Value t50954[] = {Value(z_26066)}; invoke(t50953, NM(76), SITE(32119), t50954, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t50955[] = {K_25996, glue({TX(2110), Value((equal(e_26079->v, Value(0.0)) ? 1.0 : (equal(e_26079->v, Value(2.0)) ? 2.0 : 0.0))), TX(477), j_26077}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t50956 = K_25996; ({ const Value t50957[] = {Value(C4_26080), Value(zz_26078)}; invoke(t50956, NM(268), SITE(32120), t50957, uint32_t(2)); }); }), ({ const Value t50958 = K_25996; ({ const Value t50959[] = {add(({ const Value t50960 = Q_25997; ({ const Value t50961[] = {Value(C4_26080)}; invoke(t50960, NM(342), SITE(32121), t50961, uint32_t(1)); }); }), Value(0.3)), Value(zz_26078)}; invoke(t50958, NM(269), SITE(32122), t50959, uint32_t(2)); }); }), Value(({ Value t50962 = get(K_25996, NM(166), SITE(32123)); (num(t50962) / num(add(Value(zz_26078), get(K_25996, NM(257), SITE(32124))))); })), Value(function(w3005, "", 1, {Value(reinterpret_cast<uint64_t>(e_26079), 0), j_26077}, 2)), get(L2_26000, NM(189), SITE(32125)), made(SHAPE(460), {Value(less(d_26076, Value(0.0), 0))})}; call(G.lay_5860, undefined, t50955, uint32_t(11)); });
}
} }
(void)({ m3_26068; undefined; });
return undefined;
}
// function 86065
Value w3011(const Call& c) { (void)c;   const double X_26084 = num(c.fn->held_()[0]); const Value K_25996 = c.fn->held_()[1]; const Value Q_25997 = c.fn->held_()[2]; const double z_26086 = num(c.fn->held_()[3]); const Value r_26083 = c.fn->held_()[4]; const Value busy3_26003 = c.fn->held_()[5];   
{ double e_26094 = 0.0;
for (; (e_26094 < 2.0); (e_26094 = (e_26094 + 1.0))) {
{
double x_26095 = ((X_26084 + (e_26094 * 3.0)) - 1.5);
(void)f3030(K_25996, Q_25997, x_26095, z_26086, less(({ const Value t50987[] = {Value((5.0 + e_26094))}; call(r_26083, undefined, t50987, uint32_t(1)); }), busy3_26003, 0));
}
} }
return undefined;
}
// y 86329
Value f3055(double X_26285, double h4_26286, Value K_26271, Value Q_26272, double z_26274) { 
return ({ const Value t51534 = K_26271; ({ const Value t51535[] = {add(({ const Value t51536 = Q_26272; ({ const Value t51537[] = {Value(X_26285)}; invoke(t51536, NM(342), SITE(32410), t51537, uint32_t(1)); }); }), Value(h4_26286)), Value(z_26274)}; invoke(t51534, NM(269), SITE(32411), t51535, uint32_t(2)); }); });
}
// function 89499
Value w3255(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27783 = c.fn->held_()[0]; const Value o_27784 = c.fn->held_()[1];  Value c2_27793 = c[0]; Value dim10_27794 = c[1]; 
Value lw_27795 = get(c2_27793, NM(144), SITE(34511));
for (Walk t54863(listed({Value((-1.14)), Value(1.14)})); t54863.next();) { Value x_27796 = t54863.now();
{
(void)({ const Value t54864 = c2_27793; invoke(t54864, NM(141), SITE(34512), nullptr, uint32_t(0)); });
(void)({ const Value t54865 = c2_27793; ({ const Value t54866[] = {x_27796, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU51_2724)}; invoke(t54865, NM(158), SITE(34513), t54866, uint32_t(5)); }); });
(void)({ const Value t54869 = ({ const Value t54867 = K_27783; ({ const Value t54868[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t54867, NM(198), SITE(34514), t54868, uint32_t(2)); }); }); set(c2_27793, NM(49), t54869, SITE(34515)); t54869; });
(void)({ const Value t54870 = c2_27793; invoke(t54870, NM(143), SITE(34516), nullptr, uint32_t(0)); });
(void)({ const Value t54872 = ({ const Value t54871[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim10_27794, undefined, t54871, uint32_t(1)); }); set(c2_27793, NM(140), t54872, SITE(34517)); t54872; });
(void)({ const double t54873 = 0.09; set(c2_27793, NM(144), Value(t54873), SITE(34518)); t54873; });
(void)({ const Value t54874 = c2_27793; invoke(t54874, NM(145), SITE(34519), nullptr, uint32_t(0)); });
(void)({ const double t54875 = Jmax(0.025, num(lw_27795)); set(c2_27793, NM(144), Value(t54875), SITE(34520)); t54875; });
(void)({ const Value t54876 = c2_27793; invoke(t54876, NM(141), SITE(34521), nullptr, uint32_t(0)); });
{ double e_27797 = 0.0;
for (; (e_27797 < 8.0); (e_27797 = (e_27797 + 1.0))) {
{
double a2_27798 = ({ double t54880 = ({ double t54878 = (e_27797 / 8.0); (t54878 * G.TAU51_2724); }); (t54880 - (num(({ const Value t54879 = get(o_27784, NM(521), SITE(34522)); truthy(t54879) ? t54879 : Value(0.0); })) / 0.41)); });
(void)({ const Value t54881 = c2_27793; ({ const Value t54882[] = {add(x_27796, Value((0.1 * std::cos(a2_27798)))), Value((0.41 + (0.1 * std::sin(a2_27798))))}; invoke(t54881, NM(148), SITE(34523), t54882, uint32_t(2)); }); });
(void)({ const Value t54883 = c2_27793; ({ const Value t54884[] = {add(x_27796, Value((0.33 * std::cos(a2_27798)))), Value((0.41 + (0.33 * std::sin(a2_27798))))}; invoke(t54883, NM(147), SITE(34524), t54884, uint32_t(2)); }); });
}
} }
(void)({ const Value t54885 = c2_27793; invoke(t54885, NM(145), SITE(34525), nullptr, uint32_t(0)); });
(void)({ const Value t54886 = c2_27793; invoke(t54886, NM(141), SITE(34526), nullptr, uint32_t(0)); });
(void)({ const Value t54887 = c2_27793; ({ const Value t54888[] = {x_27796, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU51_2724)}; invoke(t54887, NM(158), SITE(34527), t54888, uint32_t(5)); }); });
(void)({ const Value t54890 = ({ const Value t54889[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim10_27794, undefined, t54889, uint32_t(1)); }); set(c2_27793, NM(49), t54890, SITE(34528)); t54890; });
(void)({ const Value t54891 = c2_27793; invoke(t54891, NM(143), SITE(34529), nullptr, uint32_t(0)); });
}
}
(void)({ const double t54892 = (num(lw_27795) * 0.9); set(c2_27793, NM(144), Value(t54892), SITE(34530)); t54892; });
(void)({ const Value t54895 = ({ const Value t54893 = K_27783; ({ const Value t54894[] = {get(K_27783, NM(204), SITE(34531)), Value(0.85)}; invoke(t54893, NM(198), SITE(34532), t54894, uint32_t(2)); }); }); set(c2_27793, NM(140), t54895, SITE(34533)); t54895; });
(void)({ const Value t54897 = ({ const Value t54896[] = {G.GOLD3_2734}; call(dim10_27794, undefined, t54896, uint32_t(1)); }); set(c2_27793, NM(49), t54897, SITE(34534)); t54897; });
(void)({ const Value t54898 = c2_27793; invoke(t54898, NM(141), SITE(34535), nullptr, uint32_t(0)); });
(void)({ const Value t54899 = c2_27793; ({ const Value t54900[] = {Value((-1.52)), Value(2.62)}; invoke(t54899, NM(148), SITE(34536), t54900, uint32_t(2)); }); });
(void)({ const Value t54901 = c2_27793; ({ const Value t54902[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t54901, NM(329), SITE(34537), t54902, uint32_t(4)); }); });
(void)({ const Value t54903 = c2_27793; invoke(t54903, NM(146), SITE(34538), nullptr, uint32_t(0)); });
(void)({ const Value t54904 = c2_27793; invoke(t54904, NM(143), SITE(34539), nullptr, uint32_t(0)); });
(void)({ const Value t54905 = c2_27793; invoke(t54905, NM(145), SITE(34540), nullptr, uint32_t(0)); });
(void)({ const Value t54906 = c2_27793; invoke(t54906, NM(141), SITE(34541), nullptr, uint32_t(0)); });
(void)({ const Value t54907 = c2_27793; ({ const Value t54908[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t54907, NM(235), SITE(34542), t54908, uint32_t(4)); }); });
(void)({ const Value t54910 = ({ const Value t54909[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim10_27794, undefined, t54909, uint32_t(1)); }); set(c2_27793, NM(49), t54910, SITE(34543)); t54910; });
(void)({ const Value t54911 = c2_27793; invoke(t54911, NM(143), SITE(34544), nullptr, uint32_t(0)); });
(void)({ const Value t54912 = c2_27793; invoke(t54912, NM(145), SITE(34545), nullptr, uint32_t(0)); });
return undefined;
}
// function 89898
Value w3266(const Call& c) { (void)c;   const Value x_27865 = c.fn->held_()[0]; const double C4_27877 = num(c.fn->held_()[1]); const double S37_27878 = num(c.fn->held_()[2]); const double R3_27867 = num(c.fn->held_()[3]); const double y_27866 = num(c.fn->held_()[4]);  const Value t55080 = listOf(c[0]); Value u_27880 = element(t55080, 0.0); Value v_27881 = element(t55080, 1.0); 
return listed({add(x_27865, Value((({ double t55081 = (num(u_27880) * C4_27877); (t55081 - (num(v_27881) * S37_27878)); }) * R3_27867))), Value((y_27866 + (({ double t55082 = (num(u_27880) * S37_27878); (t55082 + (num(v_27881) * C4_27877)); }) * R3_27867)))});
}
// mat5 90110
Value f3270(Value q2_27909, Value K_27891, Box* mat5_27908) { 
return ({ const Value t55113 = K_27891; ({ const Value t55114[] = {({ const Value t55115 = mat5_27908->v; ({ const Value t55116[] = {q2_27909}; invoke(t55115, NM(1610), SITE(34665), t55116, uint32_t(1)); }); })}; invoke(t55113, NM(198), SITE(34666), t55114, uint32_t(1)); }); });
}
Value w3270(const Call& c) { (void)c; const Value K_27891 = c.fn->held_()[0]; Box* mat5_27908 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3270(c[0], K_27891, mat5_27908)); }
// townhouse_ 92057
Value f3384(Value K_28783, Value P14_28784, Value a2_28785, Value w_28786, Value s2_28787, Value X_28788) { Globals& G = *now_; 
const Value t57128 = K_28783; needObject(t57128); Value L2_28789 = get(t57128, NM(154), SITE(35753)); Value f3_28790 = ({ const Value t57129[] = {K_28783}; call(G.near6_2075, undefined, t57129, uint32_t(1)); }); double fl_28792 = (2.0 + (less(f3385(1.0, s2_28787), Value(0.4), 0) ? 1.0 : 0.0)); double h4_28793 = 2.85; double top2_28794 = (fl_28792 * h4_28793); Value ti_28795 = ({ Value t57130 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t57130, double(i32((num(f3385(2.0, s2_28787)) * 6.0)) | i32(0.0))); }); Value tile_28796 = ({ const Value t57131[] = {({ Value t57132 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t57132, double(i32((num(f3385(3.0, s2_28787)) * 3.0)) | i32(0.0))); })}; call(f3_28790, undefined, t57131, uint32_t(1)); });
(void)({ const Value t57133[] = {K_28783, P14_28784, X_28788, add(a2_28785, Value(0.25)), Value((num(w_28786) - 0.5)), Value(top2_28794), Value(G.FZ_2854), Value(8.0), ({ const Value t57134[] = {({ const Value t57135 = ti_28795; ({ const Value t57136[] = {Value(function(w3386, "", 1, {}, 2))}; invoke(t57135, NM(41), SITE(35754), t57136, uint32_t(1)); }); })}; call(f3_28790, undefined, t57134, uint32_t(1)); })}; call(G.flank2_2862, undefined, t57133, uint32_t(9)); });
(void)({ const Value t57137 = P14_28784; ({ const Value t57138[] = {add(a2_28785, Value(0.25)), Value(0.0), Value((num(w_28786) - 0.5)), Value(top2_28794), ({ const Value t57139[] = {ti_28795}; call(f3_28790, undefined, t57139, uint32_t(1)); })}; invoke(t57137, NM(212), SITE(35755), t57138, uint32_t(5)); }); });
if (less(f3385(4.0, s2_28787), Value(0.5), 0)) {
(void)({ const Value t57140 = P14_28784; ({ const Value t57141[] = {add(a2_28785, Value(0.25)), Value(0.0), Value((num(w_28786) - 0.5)), Value(h4_28793), ({ const Value t57142[] = {({ const Value t57143 = ti_28795; ({ const Value t57144[] = {Value(function(w3387, "", 1, {}, 2))}; invoke(t57143, NM(41), SITE(35756), t57144, uint32_t(1)); }); })}; call(f3_28790, undefined, t57142, uint32_t(1)); })}; invoke(t57140, NM(212), SITE(35757), t57141, uint32_t(5)); }); });
}
(void)({ const Value t57145[] = {K_28783, P14_28784, add(a2_28785, Value(0.6)), Value(h4_28793), Value((num(w_28786) - 1.2)), Value(((fl_28792 - 1.0) * h4_28793)), Value(2.0), Value((fl_28792 - 1.0)), s2_28787, made(SHAPE(527), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_2808, undefined, t57145, uint32_t(10)); });
(void)({ const Value t57146 = P14_28784; ({ const Value t57147[] = {add(a2_28785, Value((num(w_28786) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t57148[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_28790, undefined, t57148, uint32_t(1)); })}; invoke(t57146, NM(212), SITE(35758), t57147, uint32_t(5)); }); });
(void)({ const Value t57149 = P14_28784; ({ const Value t57150[] = {add(add(a2_28785, Value((num(w_28786) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t57151[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_28790, undefined, t57151, uint32_t(1)); })}; invoke(t57149, NM(212), SITE(35759), t57150, uint32_t(5)); }); });
(void)({ const Value t57152 = P14_28784; ({ const Value t57153[] = {add(a2_28785, Value(0.5)), Value(0.0), Value((num(w_28786) * 0.42)), Value(2.2), ({ const Value t57154[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_28790, undefined, t57154, uint32_t(1)); })}; invoke(t57152, NM(212), SITE(35760), t57153, uint32_t(5)); }); });
double y_28797 = (h4_28793 + 0.2);
if (less(f3385(5.0, s2_28787), Value(0.7), 0)) {
{
(void)({ const Value t57155 = P14_28784; ({ const Value t57156[] = {add(a2_28785, Value(0.5)), Value(y_28797), Value((num(w_28786) - 1.0)), Value(0.85), ({ const Value t57157[] = {({ const Value t57158 = ti_28795; ({ const Value t57159[] = {Value(function(w3388, "", 1, {}, 2))}; invoke(t57158, NM(41), SITE(35761), t57159, uint32_t(1)); }); })}; call(f3_28790, undefined, t57157, uint32_t(1)); })}; invoke(t57155, NM(212), SITE(35762), t57156, uint32_t(5)); }); });
if (((less(get(get(K_28783, NM(102), SITE(35763)), NM(83), SITE(35764)), Value(0.05), 0) && less(get(L2_28789, NM(231), SITE(35765)), Value(0.4), 1)) && less(f3385(6.0, s2_28787), Value(0.7), 0))) {
{
{ double e_28802 = 0.0;
for (; (e_28802 < 5.0); (e_28802 = (e_28802 + 1.0))) {
if (less(({ const Value t57161[] = {s2_28787, Value(e_28802), Value(8.0)}; call(G.hash_29, undefined, t57161, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t57162 = P14_28784; ({ const Value t57163[] = {({ Value t57165 = add(a2_28785, Value(0.8)); add(t57165, Value((({ double t57164 = e_28802; (t57164 * (num(w_28786) - 1.8)); }) / 5.0))); }), Value((y_28797 + 0.55)), Value(0.5), Value(0.9), ({ const Value t57166[] = {({ Value t57168 = G.BAND_2788; element(t57168, double(i32((num(({ const Value t57167[] = {s2_28787, Value(e_28802), Value(9.0)}; call(G.hash_29, undefined, t57167, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_28790, undefined, t57166, uint32_t(1)); }), Value(false)}; invoke(t57162, NM(212), SITE(35766), t57163, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3385(7.0, s2_28787), Value(0.7), 0)) {
(void)({ const Value t57169[] = {K_28783, P14_28784, add(a2_28785, Value((num(w_28786) / 2.0))), Value((num(w_28786) - 0.5)), Value(top2_28794), Value(1.7), tile_28796, made(SHAPE(535), {(less(f3385(8.0, s2_28787), Value(0.5), 0) ? TX(146) : TX(151)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_2810, undefined, t57169, uint32_t(8)); });
} else {
(void)({ const Value t57170 = P14_28784; ({ const Value t57171[] = {add(a2_28785, Value(0.15)), Value(top2_28794), Value((num(w_28786) - 0.3)), Value(0.6), ({ const Value t57172[] = {({ const Value t57173 = ti_28795; ({ const Value t57174[] = {Value(function(w3389, "", 1, {}, 2))}; invoke(t57173, NM(41), SITE(35767), t57174, uint32_t(1)); }); })}; call(f3_28790, undefined, t57172, uint32_t(1)); })}; invoke(t57170, NM(212), SITE(35768), t57171, uint32_t(5)); }); });
}
if (less(({ const Value t57175[] = {K_28783}; call(G.eve3_2801, undefined, t57175, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t57176[] = {K_28783, P14_28784, listed({listed({add(add(a2_28785, Value((num(w_28786) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM21_2782, ({ const Value t57177[] = {K_28783, f3385(9.0, s2_28787), Value(0.3)}; call(G.windows2_2802, undefined, t57177, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_2128, undefined, t57176, uint32_t(6)); });
}
return undefined;
}
Value w3384(const Call& c) { (void)c;  return Value(f3384(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 92228
Value w3414(const Call& c) { (void)c;   const double G15_28942 = num(c.fn->held_()[0]);  Value e_28962 = c[0]; 
return listed({listed({Value(0.0), e_28962}), listed({Value(G15_28942), e_28962})});
}
// r 93524
Value f3519(double n3_29794, Value s2_29787) { Globals& G = *now_; 
return ({ const Value t60006[] = {s2_29787, Value(n3_29794), Value(85.0)}; call(G.hash_29, undefined, t60006, uint32_t(3)); });
}
// function 97913
Value w3626(const Call& c) { (void)c;   const Value lo_30535 = c.fn->held_()[0];  Value p2_30563 = c[0]; 
return Value((f3618(p2_30563) - 1.3));
}
// stream4 98621
Value f3666(Value sc_30907, Value L2_30908, Value out8_30909, Value col_30910, Value bank6_30911) { Globals& G = *now_; 
Value w_30912 = get(sc_30907, NM(30), SITE(37991));
for (Walk t61762(({ const Value t61763 = w_30912; ({ const Value t61764[] = {Value((num(get(out8_30909, NM(64), SITE(37992))) - 700.0)), add(({ Value t61765 = get(out8_30909, NM(64), SITE(37993)); add(t61765, get(out8_30909, NM(11), SITE(37994))); }), Value(700.0)), TX(44)}; invoke(t61763, NM(73), SITE(37995), t61764, uint32_t(3)); }); })); t61762.next();) { Value b_30913 = t61762.now();
{
if (truthy(({ const Value t61767 = ({ const bool t61766 = less(get(b_30913, NM(430), SITE(37996)), Value(15.0), 0); t61766 ? Value(t61766) : get(b_30913, NM(350), SITE(37997)); }); truthy(t61767) ? t61767 : get(get(w_30912, NM(63), SITE(37998)), NM(827), SITE(37999)); }))) {
continue;
}
bool dry6_30914 = (equal(get(get(w_30912, NM(63), SITE(38000)), NM(1), SITE(38001)), TX(41)) || equal(get(get(w_30912, NM(63), SITE(38002)), NM(1), SITE(38003)), TX(11))); Value bed3_30915 = (dry6_30914 ? ({ const Value t61770 = ({ const Value t61768[] = {Value((num(({ Value t61769 = get(b_30913, NM(64), SITE(38004)); add(t61769, get(b_30913, NM(65), SITE(38005))); })) / 2.0))}; call(bank6_30911, undefined, t61768, uint32_t(1)); }); ({ const Value t61771[] = {Value(function(w3667, "", 2, {}, 2))}; invoke(t61770, NM(41), SITE(38006), t61771, uint32_t(1)); }); }) : col_30910); double c0_30916 = (num(({ Value t61772 = get(b_30913, NM(64), SITE(38007)); add(t61772, get(b_30913, NM(65), SITE(38008))); })) / 2.0); double turn4_30917 = (less(({ const Value t61773[] = {Value(double(i32(num(get(b_30913, NM(64), SITE(38009)))) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t61773, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
Value Z6_30921 = listed({Value(38.0)});
while (less(element(Z6_30921, (num(lengthOf(Z6_30921, SITE(38010))) - 1.0)), Value(430.0), 0)) {
(void)({ const Value t61774 = Z6_30921; ({ const Value t61775[] = {Value((num(element(Z6_30921, (num(lengthOf(Z6_30921, SITE(38011))) - 1.0))) * 1.09))}; invoke(t61774, NM(5), SITE(38012), t61775, uint32_t(1)); }); });
}
for (Walk t61776(listed({Value((-1.0)), Value(1.0)})); t61776.next();) { Value side7_30934 = t61776.now();
{
Value last3_30935 = null;
{ Box* i_30936 = box(Value(0.0));
for (bool t61777 = false;; t61777 = true) { if (t61777) { i_30936 = box(i_30936->v); (i_30936->v = Value((num(i_30936->v) + 1.0)));
 } if (!({ Value t61778 = i_30936->v; less(t61778, lengthOf(Z6_30921, SITE(38013)), 0); })) break;
{
Value z_30937 = element(Z6_30921, i_30936->v); Value X_30938 = f3669(z_30937, side7_30934, c0_30916, sc_30907, b_30913, turn4_30917);
if (({ Value t61781 = ({ const Value t61779 = get(sc_30907, NM(63), SITE(38014)); ({ const Value t61780[] = {X_30938, z_30937, side7_30934}; invoke(t61779, NM(278), SITE(38015), t61780, uint32_t(3)); }); }); less(t61781, Value((num(get(b_30913, NM(430), SITE(38016))) * 0.45)), 0); })) {
break;
}
if (({ double t61783 = std::fabs(({ double t61782 = (num(X_30938) - num(get(out8_30909, NM(64), SITE(38017)))); (t61782 - (num(get(out8_30909, NM(11), SITE(38018))) / 2.0)); })); (t61783 > ((num(get(out8_30909, NM(11), SITE(38019))) / 2.0) + 60.0)); })) {
{
(void)(last3_30935 = null);
continue;
}
}
Value q2_30939 = ({ const Value t61784 = listed({Value((-9.0)), Value((-4.0)), Value(4.0), Value(9.0)}); ({ const Value t61785[] = {Value(function(w3671, "", 1, {X_30938, z_30937, side7_30934, sc_30907, out8_30909}, 2))}; invoke(t61784, NM(41), SITE(38020), t61785, uint32_t(1)); }); }); Value n3_30940 = (({ Value t61788 = add(i_30936->v, Value(1.0)); less(t61788, lengthOf(Z6_30921, SITE(38022)), 0); }) ? ({ const Value t61786 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t61787[] = {Value(function(w3672, "", 1, {z_30937, Z6_30921, Value(reinterpret_cast<uint64_t>(i_30936), 0), side7_30934, Value(c0_30916), sc_30907, b_30913, Value(turn4_30917), out8_30909}, 2))}; invoke(t61786, NM(41), SITE(38021), t61787, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t61789 = sc_30907; ({ const Value t61790[] = {X_30938, z_30937, get(element(q2_30939, 1.0), NM(167), SITE(38023))}; invoke(t61789, NM(1450), SITE(38024), t61790, uint32_t(3)); }); }), null)) {
{
(void)(last3_30935 = null);
continue;
}
}
double y_30941 = (({ Value t61801 = ({ const Value t61791 = global(NM(39), SITE(38025)); ({ Arr* t61792 = array(2); spread(t61792, ({ const Value t61793 = q2_30939; ({ const Value t61794[] = {Value(function(w3673, "", 1, {}, 2))}; invoke(t61793, NM(41), SITE(38026), t61794, uint32_t(1)); }); })); spread(t61792, ({ const Value t61795 = n3_30940; ({ const Value t61796[] = {Value(function(w3674, "", 1, {}, 2))}; invoke(t61795, NM(41), SITE(38027), t61796, uint32_t(1)); }); })); const Value t61792r = invoke(t61791, NM(260), SITE(38028), t61792->a, uint32_t(t61792->n)); keep(t61792); t61792r; }); }); Jmin(num(t61801), num(add(({ const Value t61797 = global(NM(39), SITE(38029)); ({ Arr* t61798 = array(1); spread(t61798, ({ const Value t61799 = q2_30939; ({ const Value t61800[] = {Value(function(w3675, "", 1, {}, 2))}; invoke(t61799, NM(41), SITE(38030), t61800, uint32_t(1)); }); })); const Value t61798r = invoke(t61797, NM(259), SITE(38031), t61798->a, uint32_t(t61798->n)); keep(t61798); t61798r; }); }), Value(3.0)))); }) + 0.2); Value now3_30943 = made(SHAPE(573), {X_30938, Value(y_30941), f3676(element(q2_30939, 1.0), y_30941, out8_30909), f3676(element(q2_30939, 2.0), y_30941, out8_30909), ({ Value t61802 = element(q2_30939, 0.0); f3676(t61802, (num(get(element(q2_30939, 0.0), NM(167), SITE(38032))) - 0.6), out8_30909); }), ({ Value t61803 = element(q2_30939, 3.0); f3676(t61803, (num(get(element(q2_30939, 3.0), NM(167), SITE(38033))) - 0.6), out8_30909); })});
if (truthy(({ const Value t61806 = ({ const Value t61804 = last3_30935; !truthy(t61804) ? t61804 : Value(less(X_30938, get(out8_30909, NM(64), SITE(38034)), 3)); }); !truthy(t61806) ? t61806 : Value(less(X_30938, ({ Value t61805 = get(out8_30909, NM(64), SITE(38035)); add(t61805, get(out8_30909, NM(11), SITE(38036))); }), 0)); }))) {
{

(void)({ const Value t61807 = L2_30908; ({ const Value t61808[] = {get(last3_30935, NM(168), SITE(38037)), get(last3_30935, NM(108), SITE(38038)), get(now3_30943, NM(108), SITE(38039)), get(now3_30943, NM(168), SITE(38040)), bed3_30915, Value((dry6_30914 ? 0.0 : 1.0)), f3677(0.0, X_30938, z_30937), f3677(8.0, X_30938, z_30937), listed({Value((Jmod(num(X_30938), 4000.0) + 8.0)), add(z_30937, Value(9.0))}), listed({Value(Jmod(num(X_30938), 4000.0)), add(z_30937, Value(9.0))})}; invoke(t61807, NM(1605), SITE(38041), t61808, uint32_t(10)); }); });
Value g_30952 = ({ const Value t61809[] = {X_30938}; call(bank6_30911, undefined, t61809, uint32_t(1)); });
(void)({ const Value t61810 = L2_30908; ({ const Value t61811[] = {get(last3_30935, NM(1076), SITE(38042)), get(last3_30935, NM(168), SITE(38043)), get(now3_30943, NM(168), SITE(38044)), get(now3_30943, NM(1076), SITE(38045)), ({ const Value t61812[] = {g_30952, Value(0.92)}; call(G.dim4_3109, undefined, t61812, uint32_t(2)); }), Value(0.0), f3677(0.0, X_30938, z_30937), f3677(5.0, X_30938, z_30937), f3677(5.0, X_30938, z_30937), f3677(0.0, X_30938, z_30937)}; invoke(t61810, NM(1605), SITE(38046), t61811, uint32_t(10)); }); });
(void)({ const Value t61813 = L2_30908; ({ const Value t61814[] = {get(last3_30935, NM(108), SITE(38047)), get(last3_30935, NM(1654), SITE(38048)), get(now3_30943, NM(1654), SITE(38049)), get(now3_30943, NM(108), SITE(38050)), g_30952, Value(0.0), f3677(0.0, X_30938, z_30937), f3677(5.0, X_30938, z_30937), f3677(5.0, X_30938, z_30937), f3677(0.0, X_30938, z_30937)}; invoke(t61813, NM(1605), SITE(38051), t61814, uint32_t(10)); }); });
}
}
(void)(last3_30935 = now3_30943);
}
} }
}
}
}
}
return undefined;
}
// function 98640
Value w3672(const Call& c) { (void)c;   const Value z_30937 = c.fn->held_()[0]; const Value Z6_30921 = c.fn->held_()[1]; Box* i_30936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_30934 = c.fn->held_()[3]; const double c0_30916 = num(c.fn->held_()[4]); const Value sc_30907 = c.fn->held_()[5]; const Value b_30913 = c.fn->held_()[6]; const double turn4_30917 = num(c.fn->held_()[7]); const Value out8_30909 = c.fn->held_()[8];  Value e_30945 = c[0]; 
return ({ Value t61826 = add(f3669(Value((num(add(z_30937, element(Z6_30921, add(i_30936->v, Value(1.0))))) / 2.0)), side7_30934, c0_30916, sc_30907, b_30913, turn4_30917), e_30945); f3670(t61826, Value((num(add(z_30937, element(Z6_30921, add(i_30936->v, Value(1.0))))) / 2.0)), side7_30934, sc_30907, out8_30909); });
}
// mend 99880
Value f3720(Value w_31231, Value P14_31232, Value at14_31233, double S03_31234, Value S110_31235) { Globals& G = *now_; 
Value lies3_31236 = (truthy(get(w_31231, NM(71), SITE(38269))) ? ({ Value t62278 = ({ const Value t62275[] = {w_31231}; call(G.siteOf_3140, undefined, t62275, uint32_t(1)); }); Value t62279 = ({ const Value t62276[] = {Value((S03_31234 - num(get(get(w_31231, NM(71), SITE(38263)), NM(64), SITE(38264))))), Value((-62.0))}; call(G.max10_3143, undefined, t62276, uint32_t(2)); }); f3704(t62278, t62279, ({ const Value t62277[] = {Value((num(S110_31235) - num(get(get(w_31231, NM(71), SITE(38265)), NM(64), SITE(38266))))), get(get(w_31231, NM(71), SITE(38267)), NM(65), SITE(38268))}; call(G.min10_3142, undefined, t62277, uint32_t(2)); })); }) : null);
if (truthy(({ const Value t62281 = lies3_31236; !truthy(t62281) ? t62281 : Value(((!truthy(lengthOf(lies3_31236, SITE(38270))) || ({ double t62280 = (S03_31234 - num(get(get(w_31231, NM(71), SITE(38271)), NM(64), SITE(38272)))); less(Value(t62280), get(get(w_31231, NM(71), SITE(38273)), NM(65), SITE(38274)), 1); })) || ((num(S110_31235) - num(get(get(w_31231, NM(71), SITE(38275)), NM(64), SITE(38276)))) < (-62.0)))); }))) {
return null;
}
Value A3_31237 = (truthy(lies3_31236) ? made(SHAPE(579), {Value(function(w3721, "strips", 0, {}, 2)), Value(function(w3722, "marks", 0, {}, 2)), Value(function(w3723, "look", 0, {w_31231}, 2))}) : ({ const Value t62282[] = {w_31231}; call(G.ageOf_1206, undefined, t62282, uint32_t(1)); })); Value V3_31238 = Value(array()); double step4_31239 = ({ Value t62283 = get(element(P14_31232, 1.0), NM(64), SITE(38277)); (num(t62283) - num(get(element(P14_31232, 0.0), NM(64), SITE(38278)))); });







for (Walk t62284(({ const Value t62285 = A3_31237; ({ const Value t62286[] = {Value(S03_31234), S110_31235}; invoke(t62285, NM(1274), SITE(38279), t62286, uint32_t(2)); }); })); t62284.next();) { Value q2_31364 = t62284.now();
if (({ Value t62287 = get(q2_31364, NM(1275), SITE(38280)); !equal(t62287, ({ 0.0; undefined; })); })) {
{
{ Value s2_31365 = get(q2_31364, NM(75), SITE(38281));
for (; ({ Value t62289 = s2_31365; less(t62289, Value((num(get(q2_31364, NM(76), SITE(38282))) - 0.01)), 0); }); ) {
{
Value e_31366 = ({ const Value t62290[] = {get(q2_31364, NM(76), SITE(38283)), Value((num(add(({ const Value t62291[] = {Value(((num(s2_31365) / step4_31239) + 0.000001))}; call(G.floor7_3144, undefined, t62291, uint32_t(1)); }), Value(1.0))) * step4_31239))}; call(G.min10_3142, undefined, t62290, uint32_t(2)); }); Value c0_31368 = ({ Value t62292 = get(q2_31364, NM(166), SITE(38284)); f3726(t62292, f3742(s2_31365, q2_31364)); }); Value c1_31369 = ({ Value t62293 = get(q2_31364, NM(166), SITE(38285)); f3726(t62293, f3742(e_31366, q2_31364)); }); Value l0_31370 = ({ Value t62296 = s2_31365; f3724(t62296, ({ const Value t62294 = q2_31364; ({ const Value t62295[] = {s2_31365}; invoke(t62294, NM(1278), SITE(38286), t62295, uint32_t(1)); }); }), P14_31232, S03_31234, step4_31239, at14_31233); }); Value l1_31371 = ({ Value t62299 = s2_31365; f3724(t62299, ({ const Value t62297 = q2_31364; ({ const Value t62298[] = {s2_31365}; invoke(t62297, NM(1276), SITE(38287), t62298, uint32_t(1)); }); }), P14_31232, S03_31234, step4_31239, at14_31233); }); Value r0_31372 = f3724(e_31366, ({ const Value t62300 = q2_31364; ({ const Value t62301[] = {e_31366}; invoke(t62300, NM(1278), SITE(38288), t62301, uint32_t(1)); }); }), P14_31232, S03_31234, step4_31239, at14_31233); Value r12_31373 = f3724(e_31366, ({ const Value t62302 = q2_31364; ({ const Value t62303[] = {e_31366}; invoke(t62302, NM(1276), SITE(38289), t62303, uint32_t(1)); }); }), P14_31232, S03_31234, step4_31239, at14_31233);
(void)f3725(l1_31371, 0.0, 0.0, 0.0, c0_31368, V3_31238);
(void)f3725(l0_31370, 0.0, 0.0, 0.0, c0_31368, V3_31238);
(void)f3725(r0_31372, 0.0, 0.0, 0.0, c1_31369, V3_31238);
(void)f3725(l1_31371, 0.0, 0.0, 0.0, c0_31368, V3_31238);
(void)f3725(r0_31372, 0.0, 0.0, 0.0, c1_31369, V3_31238);
(void)f3725(r12_31373, 0.0, 0.0, 0.0, c1_31369, V3_31238);
(void)(s2_31365 = e_31366);
}
} }
}
} else {
if (truthy(get(q2_31364, NM(464), SITE(38290)))) {
{
Value l_31376 = listed({listed({get(q2_31364, NM(75), SITE(38291)), ({ const Value t62304 = q2_31364; ({ const Value t62305[] = {get(q2_31364, NM(75), SITE(38292))}; invoke(t62304, NM(1276), SITE(38293), t62305, uint32_t(1)); }); })})});
{ double s2_31377 = (num(({ const Value t62307[] = {Value(((num(get(q2_31364, NM(75), SITE(38294))) / step4_31239) + 0.01))}; call(G.ceil_3145, undefined, t62307, uint32_t(1)); })) * step4_31239);
for (; ({ double t62308 = s2_31377; less(Value(t62308), get(q2_31364, NM(76), SITE(38295)), 0); }); (void)(s2_31377 = (s2_31377 + step4_31239))) {
(void)({ const Value t62309 = l_31376; ({ const Value t62310[] = {listed({Value(s2_31377), ({ const Value t62311 = q2_31364; ({ const Value t62312[] = {Value(s2_31377)}; invoke(t62311, NM(1276), SITE(38296), t62312, uint32_t(1)); }); })})}; invoke(t62309, NM(5), SITE(38297), t62310, uint32_t(1)); }); });
} }
(void)({ const Value t62313 = l_31376; ({ const Value t62314[] = {listed({get(q2_31364, NM(76), SITE(38298)), ({ const Value t62315 = q2_31364; ({ const Value t62316[] = {get(q2_31364, NM(76), SITE(38299))}; invoke(t62315, NM(1276), SITE(38300), t62316, uint32_t(1)); }); })})}; invoke(t62313, NM(5), SITE(38301), t62314, uint32_t(1)); }); });
(void)f3738(l_31376, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step4_31239, S03_31234, S110_31235, V3_31238, P14_31232, at14_31233);
}
}
}
}
if (truthy(lies3_31236)) {
{

for (Walk t62317(lies3_31236); t62317.next();) { Value q2_31381 = t62317.now();
if (!truthy(get(q2_31381, NM(110), SITE(38302)))) {
if (truthy(get(q2_31381, NM(584), SITE(38303)))) { (void)({ Value t62318 = f3743(get(q2_31381, NM(584), SITE(38304)), w_31231); f3731(t62318, get(q2_31381, NM(166), SITE(38305)), w_31231, A3_31237, S03_31234, S110_31235, step4_31239, P14_31232, at14_31233, V3_31238); });
 } else { (void)({ Value t62319 = f3743(get(q2_31381, NM(168), SITE(38306)), w_31231); Value t62320 = get(q2_31381, NM(30), SITE(38307)); f3738(t62319, t62320, get(q2_31381, NM(166), SITE(38308)), undefined, step4_31239, S03_31234, S110_31235, V3_31238, P14_31232, at14_31233); });
 }
}
}
}
}
Value L2_31248 = Value(array());
{ Value j_31382 = ({ const Value t62322[] = {Value(((S03_31234 - 80.0) / G.CELL7_1181))}; call(G.floor7_3144, undefined, t62322, uint32_t(1)); });
for (; less(Value(({ Value t62323 = j_31382; (num(t62323) * G.CELL7_1181); })), S110_31235, 0); (j_31382 = Value((num(j_31382) + 1.0)))) {
for (Walk t62324(({ const Value t62325 = A3_31237; ({ const Value t62326[] = {j_31382}; invoke(t62325, NM(992), SITE(38309), t62326, uint32_t(1)); }); })); t62324.next();) { Value m3_31383 = t62324.now();
{
if ((less(get(m3_31383, NM(76), SITE(38310)), Value(S03_31234), 0) || less(get(m3_31383, NM(75), SITE(38311)), S110_31235, 1))) {
continue;
}
if (equal(get(m3_31383, NM(104), SITE(38312)), TX(501))) {
(void)({ const Value t62327 = L2_31248; ({ const Value t62328[] = {m3_31383}; invoke(t62327, NM(5), SITE(38313), t62328, uint32_t(1)); }); });
} else {
{
(void)({ Value t62329 = get(m3_31383, NM(584), SITE(38314)); f3731(t62329, get(m3_31383, NM(166), SITE(38315)), w_31231, A3_31237, S03_31234, S110_31235, step4_31239, P14_31232, at14_31233, V3_31238); });
if (truthy(({ const bool t62330 = less(get(m3_31383, NM(192), SITE(38316)), Value(0.5), 1); t62330 ? Value(t62330) : get(m3_31383, NM(133), SITE(38317)); }))) {
(void)({ const Value t62331 = L2_31248; ({ const Value t62332[] = {made(SHAPE(580), {get(m3_31383, NM(584), SITE(38318)), Value(0.05), ({ const Value t62333 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t62334[] = {Value(function(w3745, "", 0, {m3_31383}, 2))}; invoke(t62333, NM(41), SITE(38319), t62334, uint32_t(1)); }); }), Value(1.0)})}; invoke(t62331, NM(5), SITE(38320), t62332, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t62335(L2_31248); t62335.next();) { Value m3_31384 = t62335.now();
(void)({ Value t62336 = get(m3_31384, NM(584), SITE(38321)); Value t62337 = get(m3_31384, NM(30), SITE(38322)); Value t62338 = get(m3_31384, NM(166), SITE(38323)); f3738(t62336, t62337, t62338, get(m3_31384, NM(362), SITE(38324)), step4_31239, S03_31234, S110_31235, V3_31238, P14_31232, at14_31233); });
}
return (truthy(lengthOf(V3_31238, SITE(38326))) ? ({ const Value t62339[] = {V3_31238}; construct(global(NM(490), SITE(38325)), t62339, uint32_t(1)); }) : null);
}
// push 101985
Value f3781(Value s2_31699, Value x_31700, double d_31701) { 
(void)({ const Value t63313 = ({ const Value t63311 = get(s2_31699, NM(584), SITE(39089)); ({ const Value t63312[] = {Value(function(w3782, "", 1, {x_31700, Value(d_31701)}, 2))}; invoke(t63311, NM(41), SITE(39090), t63312, uint32_t(1)); }); }); set(s2_31699, NM(584), t63313, SITE(39091)); t63313; });
return undefined;
}
// U2 102231
Value f3801(Value x_31773, Value y_31774, Value card3_31754, double W8_31763, double T4_31764) { 
return listed({Value(((num(x_31773) - num(get(card3_31754, NM(304), SITE(39431)))) / W8_31763)), Value(((num(get(card3_31754, NM(612), SITE(39432))) - num(y_31774)) / T4_31764))});
}
Value w3801(const Call& c) { (void)c; const Value card3_31754 = c.fn->held_()[0]; const double W8_31763 = num(c.fn->held_()[1]); const double T4_31764 = num(c.fn->held_()[2]); return Value(f3801(c[0], c[1], card3_31754, W8_31763, T4_31764)); }
// feet 103764
Value f3990(Value A3_32882, Value st4_32883) { Globals& G = *now_; 
Value m3_32884 = get(get(A3_32882, NM(30), SITE(40508)), NM(71), SITE(40509)); double d_32885 = ({ Value t65220 = get(m3_32884, NM(64), SITE(40510)); (num(t65220) - num(get(st4_32883, NM(64), SITE(40511)))); });
if (((d_32885 < (-8.0)) || (d_32885 > 60.0))) {
return undefined;
}
Value g_32886 = get(get(A3_32882, NM(286), SITE(40512)), NM(201), SITE(40513)); Value l_32887 = ({ const Value t65222 = A3_32882; Value t65221 = get(t65222, NM(1710), SITE(40514)); if (!truthy(t65221)) { t65221 = ({ const Value t65223[] = {Value((num(lengthOf(G.BOXES3_3293, SITE(40516))) * 54.0))}; construct(global(NM(490), SITE(40517)), t65223, uint32_t(1)); }); set(t65222, NM(1710), t65221, SITE(40515)); } t65221; }); Value e_32888 = get(A3_32882, NM(783), SITE(40518));
double j_32889 = 0.0;
for (Walk t65224(G.BOXES3_3293); t65224.next();) { Value o_32890 = t65224.now();
for (Walk t65225(G.CORNER_3292); t65225.next();) { const Value t65226 = listOf(t65225.now()); Value u_32891 = element(t65226, 0.0); Value v_32892 = element(t65226, 1.0);
{
Value p_32893 = ({ const Value t65227 = get(A3_32882, NM(1415), SITE(40519)); ({ const Value t65228[] = {({ Value t65230 = ({ Value t65229 = get(m3_32884, NM(64), SITE(40520)); add(t65229, Value((G.FIRST3_3254 / 2.0))); }); add(t65230, Value((num(v_32892) * 0.36))); }), add(o_32890, Value((num(u_32891) * 0.27))), Value(0.012)}; invoke(t65227, NM(805), SITE(40521), t65228, uint32_t(3)); }); });
(void)({ double t65234 = ({ const double t65232 = j_32889; j_32889 = (t65232 + 1.0); t65232; }); ({ const double t65233 = ({ Value t65231 = element(p_32893, 0.0); (num(t65231) - num(element(e_32888, 0.0))); }); put(l_32887, Value(t65234), Value(t65233)); t65233; }); });
(void)({ double t65238 = ({ const double t65236 = j_32889; j_32889 = (t65236 + 1.0); t65236; }); ({ const double t65237 = ({ Value t65235 = element(p_32893, 1.0); (num(t65235) - num(element(e_32888, 1.0))); }); put(l_32887, Value(t65238), Value(t65237)); t65237; }); });
(void)({ double t65242 = ({ const double t65240 = j_32889; j_32889 = (t65240 + 1.0); t65240; }); ({ const double t65241 = ({ Value t65239 = element(p_32893, 2.0); (num(t65239) - num(element(e_32888, 2.0))); }); put(l_32887, Value(t65242), Value(t65241)); t65241; }); });
(void)({ const Value t65244 = u_32891; put(l_32887, Value(({ const double t65243 = j_32889; j_32889 = (t65243 + 1.0); t65243; })), t65244); t65244; });
(void)({ const Value t65246 = v_32892; put(l_32887, Value(({ const double t65245 = j_32889; j_32889 = (t65245 + 1.0); t65245; })), t65246); t65246; });
(void)({ const double t65248 = 0.02; put(l_32887, Value(({ const double t65247 = j_32889; j_32889 = (t65247 + 1.0); t65247; })), Value(t65248)); t65248; });
(void)({ const double t65250 = 0.022; put(l_32887, Value(({ const double t65249 = j_32889; j_32889 = (t65249 + 1.0); t65249; })), Value(t65250)); t65250; });
(void)({ const double t65252 = 0.025; put(l_32887, Value(({ const double t65251 = j_32889; j_32889 = (t65251 + 1.0); t65251; })), Value(t65252)); t65252; });
(void)({ const double t65254 = 0.62; put(l_32887, Value(({ const double t65253 = j_32889; j_32889 = (t65253 + 1.0); t65253; })), Value(t65254)); t65254; });
}
}
}
(void)({ const Value t65255 = g_32886; ({ const Value t65256[] = {get(g_32886, NM(1711), SITE(40522))}; invoke(t65255, NM(1712), SITE(40523), t65256, uint32_t(1)); }); });
(void)({ const Value t65257 = g_32886; ({ const Value t65258[] = {Value(false)}; invoke(t65257, NM(1713), SITE(40524), t65258, uint32_t(1)); }); });
(void)({ const Value t65259 = get(A3_32882, NM(286), SITE(40525)); ({ const Value t65260[] = {TX(2421)}; invoke(t65259, NM(573), SITE(40526), t65260, uint32_t(1)); }); });
(void)({ const Value t65261 = g_32886; ({ const Value t65262[] = {element(get(get(get(get(get(A3_32882, NM(286), SITE(40527)), NM(584), SITE(40528)), NM(59), SITE(40529)), NM(832), SITE(40530)), NM(6), SITE(40531)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t65261, NM(1714), SITE(40532), t65262, uint32_t(4)); }); });
(void)({ const Value t65263 = get(A3_32882, NM(286), SITE(40533)); ({ const Value t65264[] = {TX(2421), l_32887, Value(j_32889)}; invoke(t65263, NM(768), SITE(40534), t65264, uint32_t(3)); }); });
(void)({ const Value t65265 = g_32886; ({ const Value t65266[] = {Value(true)}; invoke(t65265, NM(1713), SITE(40535), t65266, uint32_t(1)); }); });
return undefined;
}
Value w3990(const Call& c) { (void)c;  return Value(f3990(c[0], c[1])); }
// line8 103932
Value w4010(const Call& c) { (void)c;   const Value g_32993 = c.fn->held_()[0]; const double x02_32989 = num(c.fn->held_()[1]); const double u_32990 = num(c.fn->held_()[2]);  Value l_33003 = restArgs(c, 0); 
return ({ const Value t65479 = l_33003; ({ const Value t65480[] = {Value(function(w4011, "", 2, {g_32993, Value(x02_32989), Value(u_32990)}, 2))}; invoke(t65479, NM(12), SITE(40705), t65480, uint32_t(1)); }); });
}
// X_ 106970
Value f4214(Value y_34161, Value z_34162, Value W8_34040, Value E2_33818, Value len_33829) { Globals& G = *now_; 
return f4193(({ Value t67410 = f4190(y_34161, E2_33818); (num(t67410) * num(({ const Value t67409[] = {get(E2_33818, NM(424), SITE(41805)), Value((num(z_34162) / num(len_33829)))}; call(G.line4_3406, undefined, t67409, uint32_t(2)); }))); }), y_34161, z_34162, E2_33818);
}
Value w4214(const Call& c) { (void)c; const Value W8_34040 = c.fn->held_()[0]; const Value E2_33818 = c.fn->held_()[1]; const Value len_33829 = c.fn->held_()[2]; return Value(f4214(c[0], c[1], W8_34040, E2_33818, len_33829)); }
// turned2 142617
double f4520(Value beta_35900, Value gamma_35901, Value angle_35902) { Globals& G = *now_; 
double b_35903 = (num(beta_35900) * G.RAD11_4292); double g_35904 = (num(gamma_35901) * G.RAD11_4292); double x_35905 = (std::cos(b_35903) * std::sin(g_35904)); double y_35906 = (-std::sin(b_35903)); double a2_35907 = (num(angle_35902) * G.RAD11_4292);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_35905 * std::cos(a2_35907)) - (y_35906 * std::sin(a2_35907)))))) / G.RAD11_4292);
}
// function 143370
Value w4527(const Call& c) { (void)c;   const Value x_36022 = c.fn->held_()[0];  Value y_36023 = c[0]; 
return Value(({ Value t70604 = get(y_36023, NM(166), SITE(43512)); equal(t70604, get(x_36022, NM(166), SITE(43513))); }));
}
// function 143409
Value w4537(const Call& c) { (void)c;     Value f3_36049 = c[0]; 
return made(SHAPE(667), {f3_36049, Value(false)});
}
// function 143761
Value w4560(const Call& c) { (void)c;   const Value s2_36109 = c.fn->held_()[0];  Value k_36128 = c[0]; 
return Value((!truthy(element(f4580(s2_36109), k_36128)) && f4581(s2_36109, k_36128)));
}
// function 143356
Value w4587(const Call& c) { (void)c;   const Value gone2_36194 = c.fn->held_()[0];  Value k_36199 = c[0]; 
return Value(!truthy(({ const Value t71109 = gone2_36194; ({ const Value t71110[] = {k_36199}; invoke(t71109, NM(249), SITE(44097), t71110, uint32_t(1)); }); })));
}
// ok 143638
Value w4629(const Call& c) { (void)c;   Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_36308 = c[0]; 
return f4632(s2_36308, own8_35943, stamp3_35942);
}
// function 145827
Value w4777(const Call& c) { (void)c;   const Value e_36784 = c.fn->held_()[0];  Value k3_36793 = c[0]; 
return Value(({ Value t73126 = ({ Value t73125 = get(e_36784, NM(2004), SITE(45862)); element(t73125, double(i32(num(k3_36793)) ^ i32(1.0))); }); !equal(t73126, get(e_36784, NM(2002), SITE(45863))); }));
}
// dim10 147364
Value f4891(Value c2_37206, Value d_37195) { Globals& G = *now_; 
return ({ const Value t74732[] = {({ const Value t74733 = c2_37206; ({ const Value t74734[] = {Value(function(w4892, "", 1, {d_37195}, 2))}; invoke(t74733, NM(41), SITE(47461), t74734, uint32_t(1)); }); })}; call(G.css8_4572, undefined, t74732, uint32_t(1)); });
}
Value w4891(const Call& c) { (void)c; const Value d_37195 = c.fn->held_()[0]; return Value(f4891(c[0], d_37195)); }
// function 147510
Value w4903(const Call& c) { (void)c;   const Value w_37280 = c.fn->held_()[0]; const Value k_37277 = c.fn->held_()[1]; const double top2_37285 = num(c.fn->held_()[2]); const Value X_37278 = c.fn->held_()[3]; const Value P14_37275 = c.fn->held_()[4];  Value p2_37302 = c[0]; 
double L2_37303 = (num(w_37280) / num(k_37277)); double up6_37304 = (top2_37285 / num(k_37277));
{ double a2_37305 = (Jmod((num(({ const Value t74952[] = {get(P14_37275, NM(110), SITE(47586))}; call(X_37278, undefined, t74952, uint32_t(1)); })) / num(k_37277)), 1.4) - 1.4);
for (; (a2_37305 < L2_37303); (void)(a2_37305 = (a2_37305 + 1.4))) {
{
(void)({ const Value t74953 = p2_37302; ({ const Value t74954[] = {Value(a2_37305), Value(0.0), Value(0.1), Value(up6_37304), TX(3562), Value(0.0)}; invoke(t74953, NM(108), SITE(47587), t74954, uint32_t(6)); }); });
if ((up6_37304 > 0.5)) {
(void)({ const Value t74955 = p2_37302; ({ const Value t74956[] = {listed({listed({Value((a2_37305 + 0.05)), Value(0.0)}), listed({Value((a2_37305 + 0.75)), Value(Jmin(up6_37304, 0.75))}), listed({Value((a2_37305 + 1.45)), Value(0.0)})}), TX(3563), Value(0.05)}; invoke(t74955, NM(168), SITE(47588), t74956, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t74957 = p2_37302; ({ const Value t74958[] = {Value(0.0), Value(0.0), Value(L2_37303), Value(0.1), TX(3564)}; invoke(t74957, NM(108), SITE(47589), t74958, uint32_t(5)); }); });
return undefined;
}
// function 147582
Value w4925(const Call& c) { Globals& G = *now_; (void)c;     Value p3_37339 = c[0]; 
(void)({ const Value t75016 = p3_37339; ({ const Value t75017[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3586)}; invoke(t75016, NM(108), SITE(47626), t75017, uint32_t(5)); }); });
(void)({ const Value t75018 = p3_37339; ({ const Value t75019[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3587), Value(0.0)}; invoke(t75018, NM(108), SITE(47627), t75019, uint32_t(6)); }); });
(void)({ const Value t75020 = p3_37339; ({ const Value t75021[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(798), {G.INK9_4577, TX(3588)})}; invoke(t75020, NM(910), SITE(47628), t75021, uint32_t(5)); }); });
(void)({ const Value t75022 = p3_37339; ({ const Value t75023[] = {TX(3589), Value(0.0), Value((-0.54)), Value(0.1), TX(3569)}; invoke(t75022, NM(104), SITE(47629), t75023, uint32_t(5)); }); });
(void)({ const Value t75024 = p3_37339; ({ const Value t75025[] = {TX(3590), Value(0.0), Value((-0.62)), Value(0.055), TX(3569), TX(34), Value(500.0)}; invoke(t75024, NM(104), SITE(47630), t75025, uint32_t(7)); }); });
(void)({ const Value t75026 = p3_37339; ({ const Value t75027[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3548), Value(0.0)}; invoke(t75026, NM(584), SITE(47631), t75027, uint32_t(3)); }); });
return undefined;
}
// man 148307
Value f4980(Value t_37516, Value who4_37517, Value keys3_37518, Value base9_37519) { Globals& G = *now_; if (missing(base9_37519)) base9_37519 = Value(object()); 
double n3_37520 = 0.0;
while ((({ double t75432 = (n3_37520 + 1.0); less(Value(t75432), lengthOf(keys3_37518, SITE(47911)), 0); }) && less(element(element(keys3_37518, (n3_37520 + 1.0)), 0.0), t_37516, 2))) {
(n3_37520 = (n3_37520 + 1.0));
}
const Value t75433 = listOf(element(keys3_37518, n3_37520)); Value t0_37521 = element(t75433, 0.0); Value x02_37522 = element(t75433, 1.0); Value pose3_37523 = element(t75433, 2.0); Value t75434 = element(t75433, 3.0); if (t75434.undef()) t75434 = Value(object()); Value o_37524 = t75434; Value nx_37525 = element(keys3_37518, (n3_37520 + 1.0)); Value m3_37526 = ({ Obj* t75435 = object(7); t75435->put(NM(889), who4_37517); t75435->put(NM(0), x02_37522); t75435->put(NM(95), pose3_37523); t75435->put(NM(104), Value((num(t_37516) - num(t0_37521)))); t75435->put(NM(96), Value(1.0)); copyInto(t75435, base9_37519); copyInto(t75435, o_37524); Value{t75435}; });
if (truthy(({ const Value t75436 = nx_37525; !truthy(t75436) ? t75436 : Value((std::fabs((num(element(nx_37525, 1.0)) - num(x02_37522))) > 0.02)); }))) {
{
Value u_37527 = (truthy(get(o_37524, NM(949), SITE(47912))) ? ({ const Value t75437[] = {t_37516, t0_37521, element(nx_37525, 0.0)}; call(G.S15_4606, undefined, t75437, uint32_t(3)); }) : ({ const Value t75438[] = {Value(({ double t75439 = (num(t_37516) - num(t0_37521)); (t75439 / (num(element(nx_37525, 0.0)) - num(t0_37521))); }))}; call(G.clamp33_4604, undefined, t75438, uint32_t(1)); }));
(void)({ const Value t75441 = ({ const Value t75440[] = {x02_37522, element(nx_37525, 1.0), u_37527}; call(G.mix20_4603, undefined, t75440, uint32_t(3)); }); set(m3_37526, NM(0), t75441, SITE(47913)); t75441; });
if (!truthy(get(o_37524, NM(949), SITE(47914)))) {
{
(void)({ const double t75443 = ({ double t75442 = ((num(get(m3_37526, NM(0), SITE(47915))) - num(x02_37522)) / 0.42); (t75442 * Jsign((num(element(nx_37525, 1.0)) - num(x02_37522)))); }); set(m3_37526, NM(93), Value(t75443), SITE(47916)); t75443; });
(void)({ const double t75444 = Jsign((num(element(nx_37525, 1.0)) - num(x02_37522))); set(m3_37526, NM(96), Value(t75444), SITE(47917)); t75444; });
if (truthy(get(o_37524, NM(513), SITE(47918)))) {
{
(void)({ const double t75445 = (-num(get(m3_37526, NM(96), SITE(47919)))); set(m3_37526, NM(96), Value(t75445), SITE(47920)); t75445; });
(void)({ const double t75446 = (-num(get(m3_37526, NM(93), SITE(47921)))); set(m3_37526, NM(93), Value(t75446), SITE(47922)); t75446; });
}
}
}
}
}
}
return m3_37526;
}
Value w4980(const Call& c) { (void)c;  return Value(f4980(c[0], c[1], c[2], c[3])); }
// function 148830
Value w5025(const Call& c) { (void)c;   const Value w_37680 = c.fn->held_()[0]; const Value k_37677 = c.fn->held_()[1]; const Value X_37678 = c.fn->held_()[2]; const Value P14_37675 = c.fn->held_()[3];  Value p2_37707 = c[0]; 
double L2_37708 = (num(w_37680) / num(k_37677));
(void)({ const Value t75804 = p2_37707; ({ const Value t75805[] = {Value(0.0), Value(0.02), Value(L2_37708), Value(0.11), TX(3724)}; invoke(t75804, NM(108), SITE(48122), t75805, uint32_t(5)); }); });
(void)({ const Value t75806 = p2_37707; ({ const Value t75807[] = {Value(0.0), Value(0.0), Value(L2_37708), Value(0.025), TX(3725)}; invoke(t75806, NM(108), SITE(48123), t75807, uint32_t(5)); }); });
(void)({ const Value t75808 = p2_37707; ({ const Value t75809[] = {Value(0.0), Value(0.125), Value(L2_37708), Value(0.02), TX(3726)}; invoke(t75808, NM(108), SITE(48124), t75809, uint32_t(5)); }); });
(void)({ const Value t75810 = p2_37707; ({ const Value t75811[] = {TX(3727), Value((num(({ const Value t75812[] = {Value((num(get(P14_37675, NM(110), SITE(48125))) - 0.2))}; call(X_37678, undefined, t75812, uint32_t(1)); })) / num(k_37677))), Value(0.05), Value(0.055), TX(3728)}; invoke(t75810, NM(104), SITE(48126), t75811, uint32_t(5)); }); });
return undefined;
}
// function 149348
Value w5069(const Call& c) { (void)c;     Value p2_37842 = c[0]; 
(void)({ const Value t76152 = p2_37842; ({ const Value t76153[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(3819)}; invoke(t76152, NM(108), SITE(48304), t76153, uint32_t(5)); }); });
(void)({ const Value t76154 = p2_37842; ({ const Value t76155[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(3820), Value(0.006)}; invoke(t76154, NM(168), SITE(48305), t76155, uint32_t(3)); }); });
(void)({ const Value t76156 = p2_37842; ({ const Value t76157[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(3813), Value(0.0)}; invoke(t76156, NM(108), SITE(48306), t76157, uint32_t(6)); }); });
(void)({ const Value t76158 = p2_37842; ({ const Value t76159[] = {TX(3821), Value(0.11), Value(0.02), Value(0.017), TX(3745)}; invoke(t76158, NM(104), SITE(48307), t76159, uint32_t(5)); }); });
return undefined;
}
// function 149397
Value w5083(const Call& c) { (void)c;   const Value X_37862 = c.fn->held_()[0]; const Value y_37870 = c.fn->held_()[1]; const Value G15_37860 = c.fn->held_()[2]; const double down5_37869 = num(c.fn->held_()[3]); const Value show3_37871 = c.fn->held_()[4]; const Value hx7_37875 = c.fn->held_()[5]; const double dir_37866 = num(c.fn->held_()[6]); const Value hy2_37876 = c.fn->held_()[7]; const bool clu_37867 = truthy(c.fn->held_()[8]); const bool fresh4_37873 = truthy(c.fn->held_()[9]); const double nose_37872 = num(c.fn->held_()[10]); const Value t_37868 = c.fn->held_()[11];  Value p_37877 = c[0]; 
(void)({ const Value t76210 = p_37877; ({ const Value t76211[] = {X_37862, Value(0.0), Value(function(w5084, "", 1, {y_37870}, 2))}; invoke(t76210, NM(410), SITE(48332), t76211, uint32_t(3)); }); });
(void)({ const Value t76212 = p_37877; ({ const Value t76213[] = {X_37862, y_37870, Value(function(w5085, "", 1, {G15_37860, Value(down5_37869)}, 2)), Value(0.0), get(G15_37860, NM(2073), SITE(48333)), Value(1.0)}; invoke(t76212, NM(410), SITE(48334), t76213, uint32_t(6)); }); });
if (truthy(show3_37871)) {
(void)({ const Value t76214 = p_37877; ({ const Value t76215[] = {add(hx7_37875, Value((dir_37866 * 0.04))), add(hy2_37876, Value(0.02)), Value(function(w5086, "", 1, {Value(clu_37867), Value(fresh4_37873)}, 2)), Value((clu_37867 ? 0.0 : (0.25 * dir_37866))), Value((clu_37867 ? 1.15 : 0.9))}; invoke(t76214, NM(410), SITE(48335), t76215, uint32_t(5)); }); });
}
if (truthy(({ const Value t76217 = ({ const Value t76216 = show3_37871; !truthy(t76216) ? t76216 : Value((nose_37872 > 0.5)); }); !truthy(t76217) ? t76217 : Value(!clu_37867); }))) {
{ double n3_37881 = 0.0;
for (; (n3_37881 < 3.0); (n3_37881 = (n3_37881 + 1.0))) {
(void)({ const Value t76219 = p_37877; ({ const Value t76220[] = {listed({listed({add(hx7_37875, Value((dir_37866 * (0.02 + (n3_37881 * 0.03))))), add(hy2_37876, Value(0.06))}), listed({add(hx7_37875, Value((dir_37866 * (0.03 + (n3_37881 * 0.03))))), ({ Value t76222 = add(hy2_37876, Value(0.1)); add(t76222, Value((0.02 * std::sin(({ double t76221 = (num(t_37868) * 6.0); (t76221 + n3_37881); }))))); })})}), TX(3828), Value(0.006)}; invoke(t76219, NM(168), SITE(48336), t76220, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 150648
Value w5179(const Call& c) { (void)c;     Value p3_38202 = c[0]; 
(void)({ const Value t77360 = p3_38202; ({ const Value t77361[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(3790), Value(1.0), Value(0.008)}; invoke(t77360, NM(108), SITE(48921), t77361, uint32_t(7)); }); });
(void)({ const Value t77362 = p3_38202; ({ const Value t77363[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1607), Value(1.0), Value(0.008)}; invoke(t77362, NM(108), SITE(48922), t77363, uint32_t(7)); }); });
return undefined;
}
// function 152174
Value w5368(const Call& c) { Globals& G = *now_; (void)c;   const bool second2_38743 = truthy(c.fn->held_()[0]); const double s2_38744 = num(c.fn->held_()[1]); const Value t_38742 = c.fn->held_()[2];  Value p2_38756 = c[0]; 
return ({ const Value t78519[] = {p2_38756, Value((second2_38743 && (s2_38744 > 3.7))), t_38742}; call(G.wreck2_4786, undefined, t78519, uint32_t(3)); });
}
// function 152391
Value w5413(const Call& c) { (void)c;     Value p2_38938 = c[0]; 
return ({ const Value t78867 = p2_38938; ({ const Value t78868[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t78867, NM(289), SITE(49885), t78868, uint32_t(3)); }); });
}
// function 152544
Value w5434(const Call& c) { (void)c;   const double R3_39037 = num(c.fn->held_()[0]);  Value p2_39049 = c[0]; 
return ({ const Value t79114 = p2_39049; ({ const Value t79115[] = {Value(0.0), Value(R3_39037), Value(0.4)}; invoke(t79114, NM(289), SITE(50011), t79115, uint32_t(3)); }); });
}
// at 152829
Value w5508(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39299 = c.fn->held_()[0]; const Value d_39303 = c.fn->held_()[1]; const Value G15_39302 = c.fn->held_()[2]; const Value far6_39311 = c.fn->held_()[3]; const double y02_39307 = num(c.fn->held_()[4]); const double y12_39308 = num(c.fn->held_()[5]); const double s2_39309 = num(c.fn->held_()[6]); const double away3_39312 = num(c.fn->held_()[7]); const Value mx_39310 = c.fn->held_()[8]; const double F6_39305 = num(c.fn->held_()[9]); const Value X_39306 = c.fn->held_()[10]; const double up6_39304 = num(c.fn->held_()[11]); const Value i1_39300 = c.fn->held_()[12]; const Value i2_39301 = c.fn->held_()[13];  Value t_39314 = c[0]; 
bool old3_39315 = less(t_39314, Value(3.75), 0); Value o_39316 = ({ const Value t79527[] = {t_39314, c2_39299, d_39303, Value(({ Value t79528 = (less(d_39303, Value(0.0), 1) ? get(G15_39302, NM(514), SITE(50249)) : get(G15_39302, NM(512), SITE(50250))); (num(t79528) - (num(d_39303) * 0.5)); }))}; call(G.onlooker_4845, undefined, t79527, uint32_t(4)); }); bool run9_39317 = less(t_39314, Value(10.6), 1); Value turn4_39318 = ({ const Value t79529[] = {t_39314, Value(9.7), Value(10.6)}; call(G.on8_4832, undefined, t79529, uint32_t(3)); });
if (less(t_39314, Value(8.7), 3)) {
return made(SHAPE(946), {made(SHAPE(947), {Value((truthy(turn4_39318) ? (std::sin((num(t_39314) * 24.0)) * 0.018) : (run9_39317 ? ({ double t79530 = (std::sin((num(t_39314) * 61.0)) * 0.012); (t79530 * (1.0 + (2.0 * std::exp(((-(num(t_39314) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_39317)}), listed({({ const Value t79531[] = {t_39314, c2_39299, far6_39311, d_39303}; call(G.standBack_4844, undefined, t79531, uint32_t(4)); }), o_39316}), (run9_39317 ? made(SHAPE(732), {Value((num(t_39314) - 10.6))}) : null)});
}
Value y_39319 = (old3_39315 ? ({ const Value t79532[] = {Value(y02_39307), Value(y12_39308), ({ const Value t79533[] = {t_39314, Value(0.9), Value(2.1)}; call(G.S21_4831, undefined, t79533, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79532, uint32_t(3)); }) : ({ const Value t79534[] = {Value(y12_39308), Value(y02_39307), Value((num(({ Value t79539 = ({ Value t79537 = ({ const Value t79535[] = {t_39314, Value(5.14), Value(5.5)}; call(G.S21_4831, undefined, t79535, uint32_t(3)); }); add(t79537, ({ const Value t79536[] = {t_39314, Value(5.6), Value(5.96)}; call(G.S21_4831, undefined, t79536, uint32_t(3)); })); }); add(t79539, ({ const Value t79538[] = {t_39314, Value(6.06), Value(6.42)}; call(G.S21_4831, undefined, t79538, uint32_t(3)); })); })) / 3.0))}; call(G.mix27_4827, undefined, t79534, uint32_t(3)); })); double u_39320 = ((s2_39309 * away3_39312) * num((old3_39315 ? ({ const Value t79540[] = {t_39314, Value(2.3), Value(3.6)}; call(G.S21_4831, undefined, t79540, uint32_t(3)); }) : Value((1.0 - num(({ const Value t79541[] = {t_39314, Value(3.8), Value(5.0)}; call(G.S21_4831, undefined, t79541, uint32_t(3)); }))))))); double jack2_39321 = ((old3_39315 || less(t_39314, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t79542[] = {t_39314, Value(7.9), Value(8.5)}; call(G.S21_4831, undefined, t79542, uint32_t(3)); })) * s2_39309) * 0.5)); bool bolts2_39322 = (old3_39315 ? less(t_39314, Value(0.85), 0) : less(t_39314, Value(6.7), 1)); Value m3_39323 = made(SHAPE(948), {get(c2_39299, NM(889), SITE(50251)), add(add(mx_39310, Value(u_39320)), Value(jack2_39321)), Value((-s2_39309)), t_39314, Value(F6_39305), (bolts2_39322 ? TX(1408) : TX(3827)), (bolts2_39322 ? TX(3677) : ({ 0.0; undefined; }))});
if (bolts2_39322) {
(void)({ Value t79544 = add(X_39306, Value((s2_39309 * 0.24))); f4981(m3_39323, t79544, Value((Jmin((y02_39307 + 0.06), (F6_39305 + 1.9)) + (0.035 * num(({ const Value t79543[] = {t_39314, Value((old3_39315 ? 0.02 : 6.72))}; call(G.swing2_4608, undefined, t79543, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t79545 = add(add(X_39306, Value(u_39320)), Value((s2_39309 * 0.42))); Value t79546 = add(y_39319, Value(0.14)); f4981(m3_39323, t79545, t79546, made(SHAPE(813), {Value(1.0)})); });
}
if (truthy(({ const Value t79549 = ({ const Value t79547[] = {t_39314, Value(2.3), Value(3.6)}; call(G.on8_4832, undefined, t79547, uint32_t(3)); }); truthy(t79549) ? t79549 : ({ const Value t79548[] = {t_39314, Value(3.8), Value(5.0)}; call(G.on8_4832, undefined, t79548, uint32_t(3)); }); }))) {
(void)({ const double t79550 = ((-u_39320) * 4.2); set(m3_39323, NM(93), Value(t79550), SITE(50252)); t79550; });
}
return made(SHAPE(925), {made(SHAPE(241), {Value(up6_39304)}), Value(up6_39304), Value(!truthy(up6_39304)), listed({m3_39323, o_39316}), listed({Value(function(w5509, "", 1, {X_39306, Value(u_39320), Value(jack2_39321), Value(F6_39305), Value(y02_39307), Value(y12_39308), t_39314, y_39319, Value(old3_39315), i1_39300, i2_39301, c2_39299, G15_39302}, 2))})});
}
// function 153618
Value w5529(const Call& c) { (void)c;   const Value R3_39392 = c.fn->held_()[0];  Value v_39401 = c[0]; Value i_39402 = c[1]; 
return Value((num(v_39401) - num(element(get(R3_39392, NM(775), SITE(50355)), i_39402))));
}
// function 160517
Value w5651(const Call& c) { Globals& G = *now_; (void)c;     const Value t80707 = listOf(c[0]); Value k_39922 = element(t80707, 0.0); Value v_39923 = element(t80707, 1.0); 
return ({ const Value t80708 = G.host3_5156; ({ const Value t80709[] = {TX(2576), made(SHAPE(993), {k_39922, v_39923})}; invoke(t80708, NM(2207), SITE(51205), t80709, uint32_t(2)); }); });
}
// function 162968
Value w5720(const Call& c) { Globals& G = *now_; (void)c;   Box* t_40146 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t82143 = G.stage_5168; ({ const Value t82144[] = {t_40146->v}; invoke(t82143, NM(279), SITE(52866), t82144, uint32_t(1)); }); });
}
// start 143
Value w5760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_40197 = c[0]; 
if (!truthy(get(self, NM(81), SITE(53034)))) {
return undefined;
}
Value t_40198 = ({ const Value t82343 = ({ const Value t82342 = call(G.now_7, undefined, nullptr, uint32_t(0)); set(self, NM(2356), t82342, SITE(53035)); t82342; }); set(self, NM(1119), t82343, SITE(53036)); t82343; }); double gap3_40199 = (truthy(get(self, NM(1252), SITE(53038))) ? (num(ts_40197) - num(get(self, NM(1252), SITE(53037)))) : 0.0);
(void)({ const Value t82344 = ts_40197; set(self, NM(1252), t82344, SITE(53039)); t82344; });
(void)({ const Value t82345 = Value(object()); set(self, NM(584), t82345, SITE(53040)); t82345; });
if (truthy(get(self, NM(2357), SITE(53041)))) {
{
const Value t82346 = get(self, NM(2357), SITE(53042)); needObject(t82346); Value g_40200 = get(t82346, NM(201), SITE(53043)); Value s2_40201 = get(t82346, NM(64), SITE(53044));
{ try {
if (({ Value t82350 = ({ const Value t82348 = g_40200; ({ const Value t82349[] = {s2_40201, get(g_40200, NM(2358), SITE(53045))}; invoke(t82348, NM(2359), SITE(53046), t82349, uint32_t(2)); }); }); !equal(t82350, get(g_40200, NM(2360), SITE(53047))); })) {
({ const Value t82351 = self; const Value t82353 = get(t82351, NM(1367), SITE(53048)); const double t82354 = (num(t82353) + 1.0); set(t82351, NM(1367), Value(t82354), SITE(53049)); t82354; });
}
(void)({ const Value t82355 = g_40200; ({ const Value t82356[] = {s2_40201}; invoke(t82355, NM(2361), SITE(53050), t82356, uint32_t(1)); }); });
}
 catch (Thrown& t82347) { (void)t82347; 
} }
(void)({ const Value t82357 = null; set(self, NM(2357), t82357, SITE(53051)); t82357; });
}
}
if ((((gap3_40199 > 0.0) && (gap3_40199 < 60000.0)) && !truthy(get(global(NM(31), SITE(53052)), NM(931), SITE(53053))))) {
{
(void)({ const Value t82358 = get(self, NM(1287), SITE(53054)); ({ const Value t82359[] = {Value(gap3_40199)}; invoke(t82358, NM(5), SITE(53055), t82359, uint32_t(1)); }); });
if ((gap3_40199 > 250.0)) {
(void)({ const Value t82360 = self; ({ const Value t82361[] = {TX(4672), made(SHAPE(1020), {Value(Jround(gap3_40199)), get(self, NM(1181), SITE(53056))})}; invoke(t82360, NM(1934), SITE(53057), t82361, uint32_t(2)); }); });
} else {
if (((gap3_40199 > 28.0) && less(lengthOf(get(self, NM(503), SITE(53058)), SITE(53059)), Value(12.0), 0))) {
(void)({ const Value t82362 = get(self, NM(503), SITE(53060)); ({ const Value t82363[] = {({ Arr* t82364 = array(2); t82364->push(Value(Jround(gap3_40199))); spread(t82364, ({ const Value t82365 = get(self, NM(1181), SITE(53061)); truthy(t82365) ? t82365 : Value(array()); })); Value{t82364}; })}; invoke(t82362, NM(5), SITE(53062), t82363, uint32_t(1)); }); });
}
}
}
}
(void)({ t_40198; undefined; });
return undefined;
}
// function 396
Value w5793(const Call& c) { (void)c;     Value a2_40296 = c[0]; const Value t82693 = listOf(c[1]); Value v_40297 = element(t82693, 1.0); Value g_40298 = element(t82693, 2.0); 
return add(a2_40296, Value((num(v_40297) * num(g_40298))));
}
// lamp 916
Value w5844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40557 = c[0]; Value x_40558 = c[1]; Value y_40559 = c[2]; Value m3_40560 = c[3]; Value col_40561 = c[4]; Value t83219 = c[5]; if (t83219.undef()) t83219 = Value(1.0); Value a2_40562 = t83219; 
if (!truthy(get(self, NM(1436), SITE(53784)))) {
return undefined;
}
double l_40563 = Jmin(60.0, ((({ double t83220 = std::fabs(num(get(K_40557, NM(1385), SITE(53785)))); (t83220 * num(get(self, NM(1436), SITE(53786)))); }) * num(m3_40560)) * 0.45));
if ((l_40563 > 4.0)) {
for (Walk t83221(listed({Value((-1.0)), Value(1.0)})); t83221.next();) { Value d_40564 = t83221.now();
(void)({ const Value t83222 = self; ({ const Value t83223[] = {get(K_40557, NM(110), SITE(53787)), get(K_40557, NM(198), SITE(53788)), x_40558, y_40559, Value((num(d_40564) * l_40563)), col_40561, Value(({ double t83224 = (0.3 * num(a2_40562)); (t83224 * num(get(get(K_40557, NM(154), SITE(53789)), NM(189), SITE(53790)))); })), Value(1.8)}; invoke(t83222, NM(204), SITE(53791), t83223, uint32_t(8)); }); });
}
}
return undefined;
}
// label 1537
Value w5892(const Call& c) { Globals& G = *now_; (void)c;     Value x_40872 = c[0]; Value t_40873 = c[1]; Value px3_40874 = c[2]; Value py2_40875 = c[3]; Value t83953 = c[4]; if (t83953.undef()) t83953 = Value(11.0); Value size2_40876 = t83953; Value t83954 = c[5]; if (t83954.undef()) t83954 = get(G.C_113, NM(218), SITE(54483)); Value color_40877 = t83954; Value t83955 = c[6]; if (t83955.undef()) t83955 = TX(35); Value align_40878 = t83955; Value t83956 = c[7]; if (t83956.undef()) t83956 = Value(500.0); Value w_40879 = t83956; 
(void)({ const Value t83958 = ({ const Value t83957[] = {size2_40876, w_40879}; call(G.F_114, undefined, t83957, uint32_t(2)); }); set(x_40872, NM(48), t83958, SITE(54484)); t83958; });
(void)({ const Value t83959 = color_40877; set(x_40872, NM(49), t83959, SITE(54485)); t83959; });
(void)({ const Value t83960 = align_40878; set(x_40872, NM(52), t83960, SITE(54486)); t83960; });
(void)({ const Value t83961 = x_40872; ({ const Value t83962[] = {t_40873, px3_40874, py2_40875}; invoke(t83961, NM(53), SITE(54487), t83962, uint32_t(3)); }); });
(void)({ const Value t83963 = TX(35); set(x_40872, NM(52), t83963, SITE(54488)); t83963; });
return undefined;
}
// worry 1692
Value w5918(const Call& c) { Globals& G = *now_; (void)c;     Value k_40969 = c[0]; Value v_40970 = c[1]; Value warn_40971 = c[2]; Value alarm_40972 = c[3]; 
return (equal(k_40969, TX(2887)) ? (less(v_40970, Value(15.0), 2) ? get(G.C_113, NM(1079), SITE(54634)) : (less(v_40970, Value(35.0), 2) ? get(G.C_113, NM(58), SITE(54635)) : get(G.C_113, NM(59), SITE(54636)))) : (truthy(({ const Value t84127 = alarm_40972; !truthy(t84127) ? t84127 : Value(less(v_40970, alarm_40972, 3)); })) ? get(G.C_113, NM(1079), SITE(54637)) : (truthy(({ const Value t84126 = warn_40971; !truthy(t84126) ? t84126 : Value(less(v_40970, warn_40971, 3)); })) ? get(G.C_113, NM(58), SITE(54638)) : get(G.C_113, NM(59), SITE(54639)))));
}
// classics 2062
Value w5978(const Call& c) { (void)c;     const Value t84683 = c[0]; needObject(t84683); Value clk2_41242 = get(t84683, NM(2452), SITE(55102)); Value mix39_41243 = get(t84683, NM(562), SITE(55103)); Value clamp51_41244 = get(t84683, NM(1460), SITE(55104)); Value oilP2_41245 = get(t84683, NM(2453), SITE(55105)); Value oilT2_41246 = get(t84683, NM(2212), SITE(55106)); Value water5_41247 = get(t84683, NM(1450), SITE(55107)); Value fuel2_41248 = get(t84683, NM(420), SITE(55108)); Value press3_41249 = get(t84683, NM(2013), SITE(55109)); Value volt2_41250 = get(t84683, NM(2454), SITE(55110)); Value num22_41251 = get(t84683, NM(2455), SITE(55111)); Value TAU85_41252 = get(t84683, NM(2456), SITE(55112)); Value U2_41253 = get(t84683, NM(837), SITE(55113)); 
Value DIN3_41254 = made(SHAPE(1042), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_41255 = made(SHAPE(1042), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_41256 = made(SHAPE(1042), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_41257 = ({ Obj* t84684 = object(2); copyInto(t84684, SANS3_41255); t84684->put(NM(2457), Value(0.14)); Value{t84684}; }); Value ITAL_41258 = made(SHAPE(1042), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT7_41259 = made(SHAPE(1043), {Value(0.6), Value(0.13), Value(1.0), TX(72)}); Value WIDE14_41260 = made(SHAPE(1042), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_41261 = made(SHAPE(1044), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});


Value W0_41265 = TX(4781); double PI42_41266 = (M_PI / 4.0);

Value figured_41270 = Value(function(w5985, "figured", 6, {SANS3_41255, clk2_41242, mix39_41243, U2_41253}, 2));

return listed({made(SHAPE(1045), {Value(1.5), TX(3020), TX(4782), made(SHAPE(1046), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w5988, "back", 3, {DIN3_41254, U2_41253, figured_41270, LEAN0_41261}, 0)), Value(function(w5989, "live", 4, {fuel2_41248, oilP2_41245, water5_41247, num22_41251, clk2_41242, SOFT7_41259, clamp51_41244, U2_41253}, 0))}), made(SHAPE(1047), {Value(1.56), TX(3020), TX(4783), Value(function(w5991, "max", 1, {}, 2)), made(SHAPE(1048), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w5992, "bend", 1, {}, 2))}), Value(function(w5993, "back", 3, {LEAN4_41257}, 0)), Value(function(w5994, "live", 4, {clamp51_41244, press3_41249, U2_41253, oilT2_41246, oilP2_41245, water5_41247}, 0))}), made(SHAPE(1049), {Value(1.62), TX(3020), TX(4782), made(SHAPE(1046), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(4784), Value(function(w5996, "back", 3, {DIN3_41254, U2_41253, clk2_41242, figured_41270, LEAN0_41261}, 0)), Value(function(w5997, "live", 4, {fuel2_41248, water5_41247, DIN3_41254, num22_41251, U2_41253, clk2_41242, clamp51_41244}, 0))}), made(SHAPE(1050), {Value(1.46), TX(3020), TX(4785), TX(4782), Value(function(w5998, "max", 1, {}, 2)), made(SHAPE(1046), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w5999, "back", 2, {ITAL_41258}, 0)), Value(function(w6001, "live", 4, {oilT2_41246, water5_41247, fuel2_41248, oilP2_41245, volt2_41250, ITAL_41258}, 0))}), made(SHAPE(1045), {Value(1.5), TX(3020), TX(4783), made(SHAPE(1046), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w6003, "back", 3, {TALL9_41256, U2_41253, figured_41270, LEAN0_41261}, 0)), Value(function(w6005, "live", 4, {press3_41249, oilP2_41245, water5_41247, fuel2_41248, clamp51_41244, TALL9_41256, num22_41251, clk2_41242, U2_41253}, 0))}), made(SHAPE(1051), {Value(1.66), TX(3020), TX(4782), made(SHAPE(1046), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w6007, "back", 3, {ITAL_41258}, 0)), Value(function(w6009, "live", 4, {water5_41247, oilP2_41245, fuel2_41248, oilT2_41246, volt2_41250, num22_41251, ITAL_41258}, 0))}), made(SHAPE(1052), {Value(1.44), TX(3020), TX(4782), Value(1000.0), made(SHAPE(1046), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w6011, "back", 2, {SOFT7_41259, clk2_41242}, 0)), Value(function(w6012, "live", 4, {fuel2_41248, clk2_41242, clamp51_41244, volt2_41250, SOFT7_41259}, 0))}), made(SHAPE(1053), {Value(1.62), TX(3020), TX(4786), made(SHAPE(1046), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w6013, "back", 3, {DIN3_41254, U2_41253, clk2_41242, figured_41270, LEAN0_41261}, 0)), Value(function(w6014, "live", 4, {fuel2_41248, water5_41247, clk2_41242, clamp51_41244, num22_41251, DIN3_41254, U2_41253}, 0))}), made(SHAPE(1054), {Value(1.62), TX(3020), TX(4783), made(SHAPE(1046), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(4787)}), listed({Value(0.0), TX(4788)}), listed({Value(62.0), TX(4789)})}), Value(function(w6015, "back", 3, {SANS3_41255, U2_41253, clk2_41242, figured_41270, LEAN0_41261}, 0)), Value(function(w6017, "live", 4, {clk2_41242, clamp51_41244, water5_41247, fuel2_41248, oilP2_41245, oilT2_41246, volt2_41250, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1047), {Value(1.5), TX(3020), TX(2819), Value(function(w6019, "max", 0, {}, 2)), made(SHAPE(1046), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w6020, "back", 3, {TAU85_41252}, 0)), Value(function(w6021, "live", 4, {U2_41253, oilT2_41246, water5_41247, fuel2_41248, clamp51_41244, num22_41251}, 0))}), made(SHAPE(1055), {Value(1.56), TX(3020), TX(4783), Value(1000.0), made(SHAPE(1046), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(4790), Value(function(w6023, "back", 3, {SANS3_41255, U2_41253, clk2_41242, figured_41270, LEAN0_41261}, 0)), Value(function(w6024, "live", 4, {clk2_41242, clamp51_41244, fuel2_41248, water5_41247, oilP2_41245, volt2_41250, U2_41253, num22_41251, SANS3_41255}, 0))}), made(SHAPE(1056), {Value(1.6), TX(3020), TX(4782), Value(1000.0), made(SHAPE(1046), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w6025, "back", 3, {LEAN4_41257, U2_41253, clk2_41242, figured_41270, LEAN0_41261}, 0)), Value(function(w6027, "live", 4, {clk2_41242, clamp51_41244, water5_41247, fuel2_41248, LEAN4_41257, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1057), {Value(1.96), TX(3020), TX(4782), Value(function(w6028, "max", 0, {}, 2)), made(SHAPE(1046), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(4791)}), listed({Value(154.0), Value((-44.0)), TX(4792)}), listed({Value(110.0), Value(22.0), TX(3581)}), listed({Value(154.0), Value(22.0), TX(4793)})}), Value(function(w6029, "back", 3, {TALL9_41256, TAU85_41252, U2_41253, figured_41270, LEAN0_41261}, 0)), Value(function(w6030, "live", 4, {fuel2_41248, water5_41247, oilP2_41245, clamp51_41244, TAU85_41252, clk2_41242, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.9), TX(3020), TX(4783), Value(100.0), Value(function(w6032, "max", 1, {}, 2)), made(SHAPE(1046), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(4791)}), listed({Value(139.0), Value((-6.0)), TX(4794)}), listed({Value(139.0), Value(44.0), TX(3581)})}), Value(function(w6033, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6036, "live", 4, {fuel2_41248, water5_41247, oilP2_41245, clk2_41242, clamp51_41244, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1059), {Value(1.5), TX(3020), TX(4782), Value(function(w6038, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1046), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(76.0), TX(4795)}), listed({Value((-62.0)), Value(76.0), TX(3581)}), listed({Value(62.0), Value(76.0), TX(4791)}), listed({Value(116.0), Value(76.0), TX(4796)})}), Value(function(w6039, "back", 3, {DIN3_41254, U2_41253, TAU85_41252, figured_41270, LEAN0_41261}, 0)), Value(function(w6040, "live", 4, {water5_41247, oilP2_41245, fuel2_41248, TAU85_41252, clk2_41242, SOFT7_41259, clamp51_41244, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.86), TX(3020), TX(4786), Value(1000.0), Value(function(w6042, "max", 0, {}, 2)), made(SHAPE(1046), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(4792), TX(922), TX(1875)}), listed({Value(125.0), Value(48.0), TX(4791), TX(1877), TX(1605)})}), Value(function(w6043, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6044, "live", 4, {water5_41247, fuel2_41248, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1058), {Value(2.0), TX(3020), TX(4786), Value(1000.0), Value(function(w6047, "max", 0, {}, 2)), made(SHAPE(1046), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1877), TX(1605), TX(4791)}), listed({Value((-112.0)), Value(4.0), TX(922), TX(1875), TX(4792)})}), Value(function(w6048, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6049, "live", 4, {fuel2_41248, water5_41247, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1060), {Value(1.46), TX(1950), listed({TX(4797), Value(9.0)}), TX(4786), Value(1000.0), made(SHAPE(1046), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w6052, "back", 3, {DIN3_41254, clk2_41242}, 0)), Value(function(w6054, "live", 4, {num22_41251, U2_41253, DIN3_41254, fuel2_41248, water5_41247, clamp51_41244, clk2_41242}, 0))}), made(SHAPE(1061), {Value(1.8), TX(3020), TX(4786), Value(1000.0), Value(function(w6056, "max", 0, {}, 2)), made(SHAPE(1046), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w6057, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6059, "live", 4, {water5_41247, fuel2_41248, oilP2_41245, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1062), {Value(1.5), TX(3020), TX(2819), Value(1000.0), Value(function(w6062, "max", 0, {}, 2)), made(SHAPE(1046), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w6063, "back", 3, {LEAN4_41257}, 0)), Value(function(w6064, "live", 4, {water5_41247, fuel2_41248, clamp51_41244, LEAN4_41257, num22_41251, U2_41253}, 0))}), made(SHAPE(1062), {Value(1.7), TX(3020), TX(4782), Value(1000.0), Value(function(w6066, "max", 0, {}, 2)), made(SHAPE(1046), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w6067, "back", 3, {clk2_41242, SANS3_41255, U2_41253}, 0)), Value(function(w6068, "live", 4, {SANS3_41255, clk2_41242, clamp51_41244}, 0))}), made(SHAPE(1063), {Value(1.68), TX(3020), TX(4786), Value(1000.0), Value(function(w6069, "max", 0, {}, 2)), made(SHAPE(1046), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w6070, "back", 3, {figured_41270, U2_41253}, 0)), Value(function(w6071, "live", 4, {fuel2_41248, clamp51_41244, water5_41247, clk2_41242, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.9), TX(3020), TX(4786), Value(1000.0), Value(function(w6073, "max", 0, {}, 2)), made(SHAPE(1046), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w6074, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6076, "live", 4, {oilT2_41246, volt2_41250, water5_41247, fuel2_41248, clk2_41242, clamp51_41244, SANS3_41255, U2_41253}, 0))}), made(SHAPE(1061), {Value(1.76), TX(3020), TX(4782), Value(1000.0), Value(function(w6078, "max", 0, {}, 2)), made(SHAPE(1046), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w6079, "back", 3, {SANS3_41255, figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6080, "live", 4, {clk2_41242, clamp51_41244, fuel2_41248, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.94), TX(3020), TX(4786), Value(1000.0), Value(function(w6082, "max", 1, {}, 2)), made(SHAPE(1046), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w6083, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6084, "live", 4, {water5_41247, fuel2_41248, oilP2_41245, volt2_41250, clk2_41242, clamp51_41244, press3_41249, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1064), {Value(1.82), TX(3020), TX(4782), Value(1000.0), Value(function(w6087, "max", 1, {}, 2)), made(SHAPE(1046), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(4798), TX(4799)}), listed({Value((-44.0)), Value(12.0), TX(4800), TX(4795)}), listed({Value((-44.0)), Value(44.0), TX(4801), TX(3581)})}), Value(function(w6088, "back", 3, {U2_41253, clk2_41242, SANS3_41255}, 0)), Value(function(w6090, "live", 4, {water5_41247, clamp51_41244, clk2_41242}, 0))}), made(SHAPE(1062), {Value(1.74), TX(3020), TX(4782), Value(1000.0), Value(function(w6092, "max", 0, {}, 2)), made(SHAPE(1046), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w6093, "back", 3, {clk2_41242, SANS3_41255, U2_41253}, 0)), Value(function(w6095, "live", 4, {clk2_41242, clamp51_41244}, 0))}), made(SHAPE(1058), {Value(1.92), TX(3020), TX(4786), Value(100.0), Value(function(w6097, "max", 0, {}, 2)), made(SHAPE(1046), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3581), TX(3783), TX(4802), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(4795), TX(3783), TX(4803), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3581), TX(33), TX(4804), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(4805), TX(33), TX(4346), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(26), TX(1877), TX(1605), Value(19.0)})}), Value(function(w6098, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6100, "live", 4, {oilT2_41246, water5_41247, oilP2_41245, clamp51_41244, press3_41249, fuel2_41248, clk2_41242, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.98), TX(3020), TX(4786), Value(100.0), Value(function(w6103, "max", 1, {}, 2)), made(SHAPE(1046), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(4789), TX(4804), TX(4806), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3581), TX(3783), TX(4802), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(26), TX(33), TX(4804), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(4795), TX(3783), TX(4803), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(4791), TX(1877), TX(1605), Value(25.0)})}), Value(function(w6104, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6106, "live", 4, {volt2_41250, oilT2_41246, oilP2_41245, water5_41247, fuel2_41248, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1057), {Value(1.98), TX(3020), TX(4786), Value(function(w6109, "max", 0, {}, 2)), made(SHAPE(1046), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(2829), TX(1813)}), listed({Value((-25.6)), Value(51.0), TX(1604), TX(4807)}), listed({Value(0.0), Value(51.0), TX(17), TX(4346)}), listed({Value(25.6), Value(51.0), TX(4794), TX(4803)}), listed({Value(150.0), Value((-23.0)), TX(4808), TX(4804)}), listed({Value(150.0), Value(37.0), TX(4809), TX(4810)})}), Value(function(w6110, "back", 3, {clk2_41242, U2_41253}, 0)), Value(function(w6113, "live", 4, {clamp51_41244, volt2_41250, fuel2_41248, water5_41247, clk2_41242, SANS3_41255, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.92), TX(3020), TX(4786), Value(1000.0), Value(function(w6115, "max", 1, {}, 2)), made(SHAPE(1046), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3581), TX(33), TX(4804)}), listed({Value((-146.0)), Value(40.0), TX(4789), TX(4804), TX(4806)}), listed({Value(146.0), Value((-26.0)), TX(4792), TX(922), TX(1875)}), listed({Value(146.0), Value(40.0), TX(4791), TX(1877), TX(1605)})}), Value(function(w6116, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6117, "live", 4, {oilP2_41245, volt2_41250, water5_41247, fuel2_41248, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.9), TX(3020), TX(4786), Value(1000.0), Value(function(w6120, "max", 1, {}, 2)), made(SHAPE(1046), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1877), TX(1605)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(922), TX(1875)})}), Value(function(w6121, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6123, "live", 4, {fuel2_41248, water5_41247, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1057), {Value(1.72), TX(3020), TX(4786), Value(function(w6126, "max", 1, {}, 2)), made(SHAPE(1046), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1877), TX(1605)}), listed({Value(138.0), Value(34.0), TX(922), TX(1875)}), listed({Value(0.0), Value((-52.0)), TX(33), TX(4811)})}), Value(function(w6127, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6129, "live", 4, {fuel2_41248, water5_41247, oilP2_41245, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.86), TX(3020), TX(4786), Value(100.0), Value(function(w6132, "max", 1, {}, 2)), made(SHAPE(1046), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w6133, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6135, "live", 4, {water5_41247, fuel2_41248, clk2_41242, clamp51_41244, SANS3_41255, U2_41253}, 0))}), made(SHAPE(1065), {Value(1.72), TX(3020), TX(4786), Value(100.0), made(SHAPE(1046), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w6138, "back", 3, {figured_41270, U2_41253, clk2_41242}, 0)), Value(function(w6140, "live", 4, {oilP2_41245, fuel2_41248, oilT2_41246, water5_41247, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1058), {Value(1.9), TX(3020), TX(4783), Value(1000.0), Value(function(w6143, "max", 1, {}, 2)), made(SHAPE(1046), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(4812), TX(4804), TX(1604)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(4813), TX(4814), TX(4815)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(4814), TX(33), TX(3581)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1605), TX(1877), TX(4791)})}), Value(function(w6144, "back", 3, {clk2_41242}, 0)), Value(function(w6146, "live", 4, {volt2_41250, water5_41247, oilP2_41245, fuel2_41248, clk2_41242, clamp51_41244, U2_41253, SOFT7_41259}, 0))}), made(SHAPE(1058), {Value(1.86), TX(3020), TX(4786), Value(1000.0), Value(function(w6149, "max", 1, {}, 2)), made(SHAPE(1046), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1877), TX(1605), TX(4791)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(922), TX(1875), TX(4792)})}), Value(function(w6150, "back", 3, {clk2_41242, figured_41270, U2_41253}, 0)), Value(function(w6152, "live", 4, {fuel2_41248, water5_41247, clk2_41242, clamp51_41244, SANS3_41255, SOFT7_41259, U2_41253}, 0))}), made(SHAPE(1052), {Value(1.58), TX(3020), TX(4782), Value(1000.0), made(SHAPE(1046), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w6155, "back", 3, {figured_41270, SOFT7_41259, U2_41253, Value(PI42_41266)}, 0)), Value(function(w6156, "live", 4, {clamp51_41244, fuel2_41248, W0_41265, SOFT7_41259, clk2_41242, U2_41253}, 0))})});
}
// max 3577
Value w6103(const Call& c) { (void)c;     Value r_42135 = c[0]; 
return Value((std::ceil(((num(r_42135) * 1.1) / 1000.0)) * 1000.0));
}
// function 5171
Value w6205(const Call& c) { (void)c;   const Value pitch_42836 = c.fn->held_()[0]; const double need3_42840 = num(c.fn->held_()[1]);  Value e_42841 = c[0]; 
return Value(((num(pitch_42836) * num(e_42841)) >= need3_42840));
}
// live 5244
Value w6218(const Call& c) { Globals& G = *now_; (void)c;     Value p_42904 = c[0]; Value S37_42905 = c[1]; Value D9_42906 = c[2]; Value v_42907 = c[3]; 
(void)({ const Value t88469 = p_42904; ({ const Value t88470[] = {Value(0.0), Value(0.0), ({ const Value t88471 = p_42904; ({ const Value t88472[] = {S37_42905, get(v_42907, NM(28), SITE(57372))}; invoke(t88471, NM(1369), SITE(57373), t88472, uint32_t(2)); }); }), TX(4837), Value(88.0), Value(6.0), TX(5444), Value(16.0)}; invoke(t88469, NM(527), SITE(57374), t88470, uint32_t(8)); }); });
(void)({ const Value t88473 = p_42904; ({ const Value t88474[] = {Value(0.0), Value(0.0), Value(9.0), TX(5445)}; invoke(t88473, NM(215), SITE(57375), t88474, uint32_t(4)); }); });
(void)({ const Value t88475 = p_42904; ({ const Value t88476[] = {get(v_42907, NM(57), SITE(57376)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t88477 = v_42907; ({ const Value t88478[] = {TX(1550), TX(5442)}; invoke(t88477, NM(205), SITE(57377), t88478, uint32_t(2)); }); }), G.DIN_192}; invoke(t88475, NM(2464), SITE(57378), t88476, uint32_t(6)); }); });
(void)({ const Value t88479[] = {p_42904, get(v_42907, NM(879), SITE(57379)), Value(0.0), Value(72.0), Value(24.0), TX(1550), Value(54.0)}; call(G.num2_198, undefined, t88479, uint32_t(7)); });
(void)({ const Value t88480 = p_42904; ({ const Value t88481[] = {get(v_42907, NM(2473), SITE(57380)), Value(0.0), Value(90.0), Value(8.0), TX(5443)}; invoke(t88480, NM(60), SITE(57381), t88481, uint32_t(5)); }); });
return undefined;
}
// function 6406
Value w6303(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_43378 = c.fn->held_()[0]; const Value S37_43379 = c.fn->held_()[1];  Value i_43382 = c[0]; Value f3_43383 = c[1]; 
return ({ const Value t90234 = self; ({ const Value t90235[] = {p_43378, f3_43383, (({ double t90236 = (num(f3_43383) * num(get(S37_43379, NM(260), SITE(58455)))); less(Value(t90236), get(S37_43379, NM(1079), SITE(58456)), 3); }) ? TX(5804) : TX(5805))}; invoke(t90234, NM(1581), SITE(58457), t90235, uint32_t(3)); }); });
}
// back 6542
Value w6320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43449 = c[0]; Value S37_43450 = c[1]; Value D9_43451 = c[2]; 
(void)({ const Value t90401 = p_43449; ({ const Value t90402[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1692), TX(5183), Value(1.2)}; invoke(t90401, NM(212), SITE(58563), t90402, uint32_t(8)); }); });
for (Walk t90403(listed({Value((-1.0)), Value(1.0)})); t90403.next();) { Value m3_43455 = t90403.now();
{
(void)({ const Value t90404 = p_43449; ({ const Value t90405[] = {Value((num(m3_43455) * 78.0)), Value(0.0), Value(81.0), TX(5183)}; invoke(t90404, NM(215), SITE(58564), t90405, uint32_t(4)); }); });
(void)({ const Value t90406 = p_43449; ({ const Value t90407[] = {Value((num(m3_43455) * 78.0)), Value(0.0), Value(79.6), ({ const Value t90408 = p_43449; ({ const Value t90409[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(4852), TX(5282), TX(5832)}; invoke(t90408, NM(1043), SITE(58565), t90409, uint32_t(7)); }); })}; invoke(t90406, NM(215), SITE(58566), t90407, uint32_t(4)); }); });
(void)({ const Value t90410 = p_43449; ({ const Value t90411[] = {Value((num(m3_43455) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(5833)}; invoke(t90410, NM(313), SITE(58567), t90411, uint32_t(5)); }); });
(void)({ const Value t90412 = p_43449; ({ const Value t90413[] = {Value((num(m3_43455) * 78.0)), Value(0.0), Value(69.0), TX(4818)}; invoke(t90412, NM(215), SITE(58568), t90413, uint32_t(4)); }); });
(void)({ const Value t90414 = p_43449; ({ const Value t90415[] = {Value((num(m3_43455) * 78.0)), Value(0.0), Value(67.0), TX(5834), TX(4817)}; invoke(t90414, NM(661), SITE(58569), t90415, uint32_t(5)); }); });
}
}
(void)({ const Value t90416 = p_43449; ({ const Value t90417[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(4818), TX(5835), Value(1.2)}; invoke(t90416, NM(212), SITE(58570), t90417, uint32_t(8)); }); });
(void)({ const Value t90418 = p_43449; ({ const Value t90419[] = {S37_43450, Value(65.0), made(SHAPE(1107), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5836), TX(5836), Value(0.0)}), TX(5830)})}; invoke(t90418, NM(2465), SITE(58571), t90419, uint32_t(3)); }); });
(void)({ const Value t90420 = p_43449; ({ const Value t90421[] = {S37_43450, get(S37_43450, NM(1079), SITE(58572)), get(S37_43450, NM(260), SITE(58573)), Value(64.0), Value(5.0), TX(5830)}; invoke(t90420, NM(881), SITE(58574), t90421, uint32_t(6)); }); });
(void)({ const Value t90422 = p_43449; ({ const Value t90423[] = {S37_43450, Value(44.0), Value(13.0), TX(5836), made(SHAPE(1068), {G.TALL_189, TX(5837)})}; invoke(t90422, NM(2466), SITE(58575), t90423, uint32_t(5)); }); });
(void)({ const Value t90424 = p_43449; ({ const Value t90425[] = {add(TX(4950), get(S37_43450, NM(2467), SITE(58576))), Value((-78.0)), Value(26.0), Value(7.6), TX(5838)}; invoke(t90424, NM(570), SITE(58577), t90425, uint32_t(5)); }); });
double top2_43452 = ({ Value t90426 = get(get(D9_43451, NM(910), SITE(58578)), NM(2198), SITE(58579)); (num(t90426) * num(get(G.U_107, NM(117), SITE(58580)))); }); Value st4_43453 = ({ const Value t90429 = ({ const Value t90427 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t90428[] = {Value(function(w6321, "", 1, {Value(top2_43452)}, 2))}; invoke(t90427, NM(332), SITE(58581), t90428, uint32_t(1)); }); }); truthy(t90429) ? t90429 : Value(200.0); }); Value V3_43454 = made(SHAPE(1136), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top2_43452 / num(st4_43453))) * num(st4_43453))), st4_43453, Value(1.0), Value(1000000000.0)});
(void)({ const Value t90430 = V3_43454; set(self, NM(2101), t90430, SITE(58582)); t90430; });
(void)({ const Value t90431 = p_43449; ({ const Value t90432[] = {V3_43454, Value(65.0), made(SHAPE(1121), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5836), TX(5836), Value(0.0)})})}; invoke(t90431, NM(2465), SITE(58583), t90432, uint32_t(3)); }); });
(void)({ const Value t90433 = p_43449; ({ const Value t90434[] = {V3_43454, Value(45.0), Value(12.0), TX(5836), made(SHAPE(1081), {G.TALL_189})}; invoke(t90433, NM(2466), SITE(58584), t90434, uint32_t(5)); }); });
(void)({ const Value t90435 = p_43449; ({ const Value t90436[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(4818), TX(5839)}; invoke(t90435, NM(212), SITE(58585), t90436, uint32_t(7)); }); });
return undefined;
}
// bezierCurveTo 8864
Value w6466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_44078 = c[0]; Value b_44079 = c[1]; Value d_44080 = c[2]; Value e_44081 = c[3]; Value x_44082 = c[4]; Value y_44083 = c[5]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = true);
(void)(G.ax_304 = x_44082);
(void)(G.ay_305 = y_44083);
(void)({ const Value t91892[] = {Value((num(add(a2_44078, d_44080)) / 2.0)), Value((num(add(b_44079, e_44081)) / 2.0))}; call(G.see_300, undefined, t91892, uint32_t(2)); });
(void)({ const Value t91893[] = {x_44082, y_44083}; call(G.see_300, undefined, t91893, uint32_t(2)); });
(void)({ const Value t91894 = get(G.P_287, NM(340), SITE(59710)); ({ const Value t91895[] = {self, a2_44078, b_44079, d_44080, e_44081, x_44082, y_44083}; invoke(t91894, NM(280), SITE(59711), t91895, uint32_t(7)); }); });
return undefined;
}
// rect 8887
Value w6469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_44098 = c[0]; Value y_44099 = c[1]; Value w_44100 = c[2]; Value h4_44101 = c[3]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91904[] = {x_44098, y_44099}; call(G.see_300, undefined, t91904, uint32_t(2)); });
(void)({ const Value t91905[] = {add(x_44098, w_44100), add(y_44099, h4_44101)}; call(G.see_300, undefined, t91905, uint32_t(2)); });
(void)({ const Value t91906 = get(G.P_287, NM(235), SITE(59716)); ({ const Value t91907[] = {self, x_44098, y_44099, w_44100, h4_44101}; invoke(t91906, NM(280), SITE(59717), t91907, uint32_t(5)); }); });
return undefined;
}
// function 9161
Value w6496(const Call& c) { (void)c;   const Value b_44179 = c.fn->held_()[0];  Value q2_44189 = c[0]; 
return ({ Value t92048 = get(b_44179, NM(64), SITE(59860)); add(t92048, Value((num(q2_44189) * num(get(b_44179, NM(321), SITE(59861)))))); });
}
// h4 9875
Value f6557(double q3_44594, Value world_44533, Box* i_44575, Value n3_44522) { Globals& G = *now_; 
return ({ const Value t93097[] = {get(world_44533, NM(86), SITE(60602)), Value((1400.0 + q3_44594)), i_44575->v, n3_44522}; call(G.hash_29, undefined, t93097, uint32_t(4)); });
}
// boathouses 13898
Value w6823(const Call& c) { Globals& G = *now_; (void)c;     Value K_46449 = c[0]; Value i_46450 = c[1]; Value T4_46451 = c[2]; 
Value R3_46452 = ({ const Value t98427[] = {K_46449}; call(G.river2_452, undefined, t98427, uint32_t(1)); });
if (!truthy(R3_46452)) {
return undefined;
}
double n3_46453 = (5.0 + double(i32((num(({ const Value t98428 = T4_46451; ({ const Value t98429[] = {Value(1.0)}; invoke(t98428, NM(108), SITE(64170), t98429, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_46454 = ({ const Value t98430 = K_46449; ({ const Value t98431[] = {get(R3_46452, NM(401), SITE(64171)), get(i_46450, NM(88), SITE(64172))}; invoke(t98430, NM(269), SITE(64173), t98431, uint32_t(2)); }); });
{ double e_46456 = 0.0;
for (; (e_46456 < n3_46453); (e_46456 = (e_46456 + 1.0))) {
{
Value P15_46457 = ({ Value t98434 = ({ Obj* t98433 = object(2); copyInto(t98433, T4_46451); t98433->put(NM(33), y_46454); Value{t98433}; }); f92(K_46449, t98434, made(SHAPE(884), {Value(((e_46456 - (n3_46453 / 2.0)) * 7.6))})); }); Value s2_46458 = ({ Value t98435 = get(i_46450, NM(86), SITE(64174)); add(t98435, Value(e_46456)); }); Value q2_46459 = ({ Value t98437 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t98437, double(i32((num(({ const Value t98436[] = {s2_46458, Value(1.0)}; call(G.hash_29, undefined, t98436, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_46460 = less(({ const Value t98438[] = {s2_46458, Value(2.0)}; call(G.hash_29, undefined, t98438, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t98439 = P15_46457; ({ const Value t98440[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P15_46457, NM(205), SITE(64175)), Value(1.0)}; invoke(t98439, NM(213), SITE(64176), t98440, uint32_t(3)); }); });
(void)({ const Value t98441 = P15_46457; ({ const Value t98442[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_46459, (reed3_46460 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t98441, NM(221), SITE(64177), t98442, uint32_t(8)); }); });
(void)({ const Value t98443 = P15_46457; ({ const Value t98444[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t98443, NM(212), SITE(64178), t98444, uint32_t(5)); }); });
(void)({ const Value t98445 = P15_46457; ({ const Value t98446[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t98445, NM(212), SITE(64179), t98446, uint32_t(6)); }); });
if (less(({ const Value t98447[] = {s2_46458, Value(3.0)}; call(G.hash_29, undefined, t98447, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t98448 = P15_46457; ({ const Value t98449[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM3_275, Value(0.7), ({ const Value t98450[] = {s2_46458, Value(4.0)}; call(G.hash_29, undefined, t98450, uint32_t(2)); })}; invoke(t98448, NM(225), SITE(64180), t98449, uint32_t(6)); }); });
}
}
} }
Value P14_46455 = f92(K_46449, ({ Obj* t98451 = object(2); copyInto(t98451, T4_46451); t98451->put(NM(33), y_46454); Value{t98451}; }), undefined);
(void)({ const Value t98452 = P14_46455; ({ const Value t98453[] = {Value((((-n3_46453) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t98452, NM(212), SITE(64181), t98453, uint32_t(5)); }); });
(void)({ const Value t98454 = P14_46455; ({ const Value t98455[] = {({ const Value t98456 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t98457[] = {Value(function(w6824, "", 1, {Value(n3_46453)}, 2))}; invoke(t98456, NM(41), SITE(64182), t98457, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t98454, NM(213), SITE(64183), t98455, uint32_t(3)); }); });
(void)({ const Value t98458[] = {K_46449, P14_46455, Value(((-n3_46453) * 3.8)), Value((n3_46453 * 3.8)), Value(2.0)}; call(G.mirror_286, undefined, t98458, uint32_t(5)); });
return undefined;
}
// spa 13993
Value w6829(const Call& c) { Globals& G = *now_; (void)c;     Value K_46504 = c[0]; Value i_46505 = c[1]; Value T4_46506 = c[2]; 
double n3_46507 = 4.0;
{
Value G15_46508 = f92(K_46504, T4_46506, undefined);
(void)({ const Value t98601 = G15_46508; ({ const Value t98602[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t98603 = K_46504; ({ const Value t98604[] = {get(K_46504, NM(342), SITE(64267))}; invoke(t98603, NM(198), SITE(64268), t98604, uint32_t(1)); }); })}; invoke(t98601, NM(211), SITE(64269), t98602, uint32_t(2)); }); });
(void)({ const Value t98605 = G15_46508; ({ const Value t98606[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t98605, NM(213), SITE(64270), t98606, uint32_t(3)); }); });
}
{ double e_46509 = 0.0;
for (; (e_46509 < n3_46507); (e_46509 = (e_46509 + 1.0))) {
{
Value P14_46510 = f92(K_46504, T4_46506, made(SHAPE(1189), {Value(((e_46509 - (n3_46507 / 2.0)) * 19.0)), Value(1.0)})); Value s2_46511 = ({ Value t98608 = get(i_46505, NM(86), SITE(64271)); add(t98608, Value((e_46509 * 11.0))); }); double h4_46512 = (truthy(Jmod(e_46509, 2.0)) ? 9.6 : 12.6); double w_46513 = 15.4; double f3_46514 = (truthy(Jmod(e_46509, 2.0)) ? 3.0 : 4.0); Value wall4_46515 = ({ Value t98610 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t98610, double(i32((num(({ const Value t98609[] = {s2_46511, Value(1.0)}; call(G.hash_29, undefined, t98609, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_46516 = ({ Value t98612 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t98612, double(i32((num(({ const Value t98611[] = {s2_46511, Value(2.0)}; call(G.hash_29, undefined, t98611, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t98613 = P14_46510; ({ const Value t98614[] = {Value(0.0), Value((-0.3)), Value(w_46513), Value(h4_46512), Value(4.0), wall4_46515, ro_46516, Value(3.0)}; invoke(t98613, NM(133), SITE(64272), t98614, uint32_t(8)); }); });
(void)({ const Value t98615 = P14_46510; ({ const Value t98616[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_46514), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_46511}; invoke(t98615, NM(222), SITE(64273), t98616, uint32_t(9)); }); });
double a2_46517 = 4.2; Value l_46518 = Value(array());
(void)({ const Value t98617 = P14_46510; ({ const Value t98618[] = {Value(a2_46517), Value(0.0), Value(7.0), Value(h4_46512), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t98617, NM(212), SITE(64274), t98618, uint32_t(5)); }); });
{ double q2_46519 = 0.0;
for (; (q2_46519 < f3_46514); (q2_46519 = (q2_46519 + 1.0))) {
{
(void)({ const Value t98620 = P14_46510; ({ const Value t98621[] = {Value((a2_46517 + 0.6)), Value((0.9 + (q2_46519 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_46511, Value(q2_46519))}; invoke(t98620, NM(222), SITE(64275), t98621, uint32_t(9)); }); });
(void)({ const Value t98622 = l_46518; ({ const Value t98623[] = {listed({listed({Value(a2_46517), Value((0.6 + (q2_46519 * 3.0)))}), listed({Value((a2_46517 + 7.0)), Value((0.6 + (q2_46519 * 3.0)))})}), listed({listed({Value(a2_46517), Value((2.9 + (q2_46519 * 3.0)))}), listed({Value((a2_46517 + 1.1)), Value((2.4 + (q2_46519 * 3.0)))}), listed({Value((a2_46517 + 2.2)), Value((2.9 + (q2_46519 * 3.0)))}), listed({Value((a2_46517 + 3.4)), Value((2.4 + (q2_46519 * 3.0)))}), listed({Value((a2_46517 + 4.6)), Value((2.9 + (q2_46519 * 3.0)))}), listed({Value((a2_46517 + 5.8)), Value((2.4 + (q2_46519 * 3.0)))}), listed({Value((a2_46517 + 7.0)), Value((2.9 + (q2_46519 * 3.0)))})})}; invoke(t98622, NM(5), SITE(64276), t98623, uint32_t(2)); }); });
}
} }
if (less(get(T4_46506, NM(200), SITE(64277)), Value(1.4), 1)) {
(void)({ const Value t98624 = P14_46510; ({ const Value t98625[] = {l_46518, ({ const Value t98626 = K_46504; ({ const Value t98627[] = {({ const Value t98628 = K_46504; ({ const Value t98629[] = {({ const Value t98630 = get(K_46504, NM(154), SITE(64278)); ({ const Value t98631[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t98630, NM(237), SITE(64279), t98631, uint32_t(1)); }); }), get(get(K_46504, NM(154), SITE(64280)), NM(63), SITE(64281)), Value(0.3)}; invoke(t98628, NM(199), SITE(64282), t98629, uint32_t(3)); }); })}; invoke(t98626, NM(198), SITE(64283), t98627, uint32_t(1)); }); }), Value(0.8)}; invoke(t98624, NM(213), SITE(64284), t98625, uint32_t(3)); }); });
}
if (less(({ const Value t98632[] = {s2_46511, Value(3.0)}; call(G.hash_29, undefined, t98632, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t98633 = P14_46510; ({ const Value t98634[] = {Value((w_46513 - 3.8)), Value(0.0), Value(4.0), Value((h4_46512 + 2.0)), wall4_46515}; invoke(t98633, NM(223), SITE(64285), t98634, uint32_t(5)); }); });
(void)({ const Value t98635 = P14_46510; ({ const Value t98636[] = {listed({listed({Value((w_46513 - 4.4)), Value((h4_46512 + 2.0))}), listed({Value((w_46513 - 1.8)), Value((h4_46512 + 8.0))}), listed({Value((w_46513 + 0.8)), Value((h4_46512 + 2.0))})}), ({ const Value t98637 = P14_46510; ({ const Value t98638[] = {ro_46516}; invoke(t98637, NM(217), SITE(64286), t98638, uint32_t(1)); }); })}; invoke(t98635, NM(211), SITE(64287), t98636, uint32_t(2)); }); });
}
} else {
(void)({ const Value t98639 = P14_46510; ({ const Value t98640[] = {Value((a2_46517 - 0.4)), Value((h4_46512 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_46516, Value(0.4)}; invoke(t98639, NM(221), SITE(64288), t98640, uint32_t(8)); }); });
}
if (less(get(T4_46506, NM(200), SITE(64289)), Value(1.8), 1)) {
(void)({ const Value t98641 = P14_46510; ({ const Value t98642[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t98641, NM(211), SITE(64290), t98642, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// move 15135
Value w6923(const Call& c) { Globals& G = *now_; (void)c;     Value K_47100 = c[0]; Value i_47101 = c[1]; Value T4_47102 = c[2]; Value z_47103 = c[3]; 
double m3_47104 = ({ Value t100110 = get(K_47100, NM(166), SITE(65168)); (num(t100110) / num(add(z_47103, get(K_47100, NM(257), SITE(65169))))); });
return listed({({ Obj* t100111 = object(2); copyInto(t100111, i_47101); t100111->put(NM(88), z_47103); Value{t100111}; }), ({ Obj* t100112 = object(5); copyInto(t100112, T4_47102); t100112->put(NM(90), ({ const Value t100113 = K_47100; ({ const Value t100114[] = {get(i_47101, NM(64), SITE(65170)), z_47103}; invoke(t100113, NM(268), SITE(65171), t100114, uint32_t(2)); }); })); t100112->put(NM(33), ({ const Value t100115 = K_47100; ({ const Value t100116[] = {({ const Value t100117 = get(K_47100, NM(63), SITE(65172)); ({ const Value t100118[] = {get(i_47101, NM(64), SITE(65173)), z_47103}; invoke(t100117, NM(6), SITE(65174), t100118, uint32_t(2)); }); }), z_47103}; invoke(t100115, NM(269), SITE(65175), t100116, uint32_t(2)); }); })); t100112->put(NM(200), Value(m3_47104)); t100112->put(NM(206), ({ const Value t100119[] = {K_47100, z_47103}; call(G.near22_483, undefined, t100119, uint32_t(2)); })); Value{t100112}; })});
}
// LEAFY 15188
Value w6934(const Call& c) { (void)c;     Value r_47146 = c[0]; 
return (less(r_47146, Value(0.55), 0) ? listed({TX(72), Value(8.0), Value(16.0)}) : (less(r_47146, Value(0.72), 0) ? listed({TX(6110), Value(8.0), Value(15.0)}) : (less(r_47146, Value(0.84), 0) ? listed({TX(1755), Value(14.0), Value(22.0)}) : listed({TX(79), Value(1.5), Value(4.0)}))));
}
// pickers 15836
Value w6980(const Call& c) { Globals& G = *now_; (void)c;     Value K_47300 = c[0]; Value q2_47301 = c[1]; Value T4_47302 = c[2]; 
Value P14_47303 = f92(K_47300, T4_47302, undefined); Value doy_47304 = ({ const Value t100514[] = {K_47300}; call(G.doyOf_283, undefined, t100514, uint32_t(1)); }); bool on13_47305 = (less(doy_47304, Value(236.0), 1) && less(doy_47304, Value(300.0), 0));
{ double e_47306 = 0.0;
for (; (e_47306 < 3.0); (e_47306 = (e_47306 + 1.0))) {
{
(void)({ const Value t100516 = P14_47303; ({ const Value t100517[] = {Value((3.0 + (e_47306 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t100516, NM(212), SITE(65459), t100517, uint32_t(5)); }); });
if (on13_47305) {
(void)({ const Value t100518[] = {({ Obj* t100519 = object(2); copyInto(t100519, P14_47303); t100519->put(NM(215), Value(function(w6981, "disc", 5, {P14_47303}, 2))); Value{t100519}; }), Value((3.1 + (e_47306 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_530, undefined, t100518, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t100520[] = {K_47300}; call(G.out_521, undefined, t100520, uint32_t(1)); }))) {
return undefined;
}
if (on13_47305) {
{
for (Walk t100521(listed({Value((-3.0)), Value(0.0)})); t100521.next();) { Value a2_47312 = t100521.now();
(void)({ const Value t100522 = P14_47303; ({ const Value t100523[] = {listed({listed({listed({a2_47312, Value(0.0)}), listed({add(a2_47312, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_47312, Value(1.4)), Value(0.0)}), listed({add(a2_47312, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_47312, Value(0.2)), Value(1.0)}), listed({add(a2_47312, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_47312, Value(0.45)), Value(2.0)}), listed({add(a2_47312, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t100522, NM(213), SITE(65460), t100523, uint32_t(3)); }); });
}
(void)({ const Value t100524[] = {K_47300, q2_47301, Value(1.4), made(SHAPE(1214), {TX(615), TX(62), Value(1.0)})}; call(G.one2_523, undefined, t100524, uint32_t(4)); });
(void)({ const Value t100525[] = {K_47300, q2_47301, Value((-1.4)), made(SHAPE(1211), {TX(949), Value((-1.0)), Value(2.0), TX(6128)}), Value(1.0)}; call(G.one2_523, undefined, t100525, uint32_t(5)); });
(void)({ const Value t100526[] = {K_47300, q2_47301, Value(2.6), made(SHAPE(3), {TX(615), Value(1.0)}), Value(2.0)}; call(G.one2_523, undefined, t100526, uint32_t(5)); });
}
} else {
{
(void)({ const Value t100527[] = {K_47300, q2_47301, Value(0.0), made(SHAPE(1214), {TX(615), TX(924), Value(1.0)})}; call(G.one2_523, undefined, t100527, uint32_t(4)); });
}
}
(void)({ const Value t100528 = K_47300; ({ const Value t100529[] = {made(SHAPE(430), {TX(1780), add(get(q2_47301, NM(64), SITE(65461)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6129), Value(0.0), Value(1.0), Value(true)}), get(q2_47301, NM(88), SITE(65462)), get(T4_47302, NM(1417), SITE(65463))}; invoke(t100528, NM(1454), SITE(65464), t100529, uint32_t(3)); }); });
return undefined;
}
// constructor 18653
Value w7106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_47856 = c[0]; 
(void)({ const Value t101859 = traffic_47856; set(self, NM(809), t101859, SITE(66240)); t101859; });
(void)({ const Value t101860 = get(get(traffic_47856, NM(809), SITE(66241)), NM(2527), SITE(66242)); set(self, NM(1135), t101860, SITE(66243)); t101860; });
(void)({ const Value t101861 = TX(26); set(self, NM(1252), t101861, SITE(66244)); t101861; });
(void)({ const double t101862 = 0.0; set(self, NM(2006), Value(t101862), SITE(66245)); t101862; });
(void)({ const double t101863 = 0.0; set(self, NM(1910), Value(t101863), SITE(66246)); t101863; });
(void)({ const double t101864 = 0.0; set(self, NM(2085), Value(t101864), SITE(66247)); t101864; });
(void)({ const double t101865 = 0.0; set(self, NM(479), Value(t101865), SITE(66248)); t101865; });
(void)({ const Value t101866 = Value(array()); set(self, NM(1873), t101866, SITE(66249)); t101866; });
(void)({ const Value t101867 = Value(object()); set(self, NM(2180), t101867, SITE(66250)); t101867; });
(void)({ const Value t101870 = ({ const Value t101869 = ({ const Value t101868 = null; set(self, NM(2528), t101868, SITE(66251)); t101868; }); set(self, NM(2529), t101869, SITE(66252)); t101869; }); set(self, NM(2530), t101870, SITE(66253)); t101870; });
return self;
}
// step 19528
Value w7194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48212 = c[0]; Value s2_48213 = c[1]; Value v_48214 = c[2]; Value q2_48215 = c[3]; Value N8_48216 = c[4]; Value st4_48217 = c[5]; Value here3_48218 = c[6]; 
Value T4_48219 = get(self, NM(809), SITE(67354)); Value l_48220 = get(T4_48219, NM(168), SITE(67355)); Value time_48221 = get(T4_48219, NM(105), SITE(67356));
(void)({ const Value t102901 = s2_48213; set(T4_48219, NM(64), t102901, SITE(67357)); t102901; });
(void)({ const Value t102902 = v_48214; set(T4_48219, NM(150), t102902, SITE(67358)); t102902; });
(void)({ const double t102903 = 1.0; set(T4_48219, NM(96), Value(t102903), SITE(67359)); t102903; });
(void)({ const Value t102904 = q2_48215; set(T4_48219, NM(529), t102904, SITE(67360)); t102904; });
(void)({ const Value t102905 = get(T4_48219, NM(904), SITE(67361)); set(T4_48219, NM(6), t102905, SITE(67362)); t102905; });
Value was_48222 = get(self, NM(2574), SITE(67363));
(void)({ const Value t102906 = null; set(self, NM(2574), t102906, SITE(67364)); t102906; });
for (Walk t102907(l_48220); t102907.next();) { Value o_48225 = t102907.now();
if (less(get(o_48225, NM(2575), SITE(67365)), Value(0.0), 1)) {
(void)({ const Value t102908 = o_48225; const Value t102910 = get(t102908, NM(2575), SITE(67366)); const double t102911 = (num(t102910) - num(dt_48212)); set(t102908, NM(2575), Value(t102911), SITE(67367)); t102911; });
} else {
if (({ Value t102912 = get(o_48225, NM(1935), SITE(67368)); !equal(t102912, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t102913 = ({ 0.0; undefined; }); set(o_48225, NM(1935), t102913, SITE(67369)); t102913; });
(void)({ const bool t102914 = false; set(o_48225, NM(1003), Value(t102914), SITE(67370)); t102914; });
}
}
}
}
bool open10_48223 = ((((((equal(N8_48216, Value(1.0)) && !truthy(get(here3_48218, NM(79), SITE(67371)))) && !truthy(get(here3_48218, NM(432), SITE(67372)))) && !truthy(get(st4_48217, NM(833), SITE(67373)))) && less(v_48214, Value(13.0), 1)) && !truthy(get(get(T4_48219, NM(504), SITE(67374)), NM(2559), SITE(67375)))) && !truthy(lengthOf(get(T4_48219, NM(2576), SITE(67376)), SITE(67377))));
if (equal(get(self, NM(474), SITE(67378)), null)) {
{
(void)({ const double t102919 = ({ Value t102918 = ({ const Value t102915 = self; ({ const Value t102916[] = {st4_48217}; invoke(t102915, NM(276), SITE(67379), t102916, uint32_t(1)); }); }); (num(t102918) * (0.3 + (0.7 * num(({ const Value t102917 = self; invoke(t102917, NM(1250), SITE(67380), nullptr, uint32_t(0)); }))))); }); set(self, NM(474), Value(t102919), SITE(67381)); t102919; });
(void)({ const Value t102922 = ({ const Value t102920 = self; ({ const Value t102921[] = {st4_48217, Value(2.2)}; invoke(t102920, NM(276), SITE(67382), t102921, uint32_t(2)); }); }); set(self, NM(1413), t102922, SITE(67383)); t102922; });
}
}
if ((open10_48223 && less(get(T4_48219, NM(903), SITE(67384)), Value(0.02), 1))) {
{
(void)({ const Value t102923 = self; const Value t102925 = get(t102923, NM(474), SITE(67385)); const double t102926 = (num(t102925) - num(dt_48212)); set(t102923, NM(474), Value(t102926), SITE(67386)); t102926; });
(void)({ const Value t102927 = self; const Value t102929 = get(t102927, NM(1413), SITE(67387)); const double t102930 = (num(t102929) - num(dt_48212)); set(t102927, NM(1413), Value(t102930), SITE(67388)); t102930; });
}
}
if (((equal(N8_48216, Value(1.0)) && !truthy(get(st4_48217, NM(833), SITE(67389)))) && !truthy(get(get(T4_48219, NM(527), SITE(67390)), NM(81), SITE(67391))))) {
(void)({ const Value t102931 = self; ({ const Value t102932[] = {dt_48212, s2_48213, v_48214, st4_48217, Value(open10_48223), time_48221}; invoke(t102931, NM(377), SITE(67392), t102932, uint32_t(6)); }); });
} else {
(void)({ const Value t102933 = null; set(self, NM(1127), t102933, SITE(67393)); t102933; });
}
if (((((equal(N8_48216, Value(1.0)) && !truthy(get(st4_48217, NM(833), SITE(67394)))) && !truthy(get(get(T4_48219, NM(527), SITE(67395)), NM(81), SITE(67396)))) && less(v_48214, Value(3.0), 2)) && less(get(T4_48219, NM(904), SITE(67397)), Value(0.3), 1))) {
{
for (Walk t102934(l_48220); t102934.next();) { Value o_48226 = t102934.now();
if ((less(get(o_48226, NM(96), SITE(67398)), Value(0.0), 0) && !truthy(get(o_48226, NM(502), SITE(67399))))) {
{
double d_48227 = (num(get(o_48226, NM(64), SITE(67400))) - num(s2_48213));
if (((d_48227 > (((-num(({ Value t102935 = get(o_48226, NM(11), SITE(67401)); add(t102935, get(T4_48219, NM(11), SITE(67402))); }))) / 2.0) - 1.0)) && (d_48227 < (40.0 + (num(get(o_48226, NM(150), SITE(67403))) * 3.2))))) {
{
(void)({ const Value t102936 = self; ({ const Value t102937[] = {o_48226, Value((-0.72)), Value(0.5), Value(true)}; invoke(t102936, NM(1935), SITE(67404), t102937, uint32_t(4)); }); });
if ((less(get(o_48226, NM(150), SITE(67405)), Value(6.0), 1) && (d_48227 > 0.0))) {
(void)({ const double t102939 = Jmax(num(({ const Value t102938 = get(o_48226, NM(1846), SITE(67406)); truthy(t102938) ? t102938 : Value(0.0); })), 0.2); set(o_48226, NM(1846), Value(t102939), SITE(67407)); t102939; });
}
}
}
}
}
}
}
}
for (Walk t102940(l_48220); t102940.next();) { Value o_48228 = t102940.now();
if (((((!truthy(get(o_48228, NM(502), SITE(67408))) && (({ Value t102941 = get(o_48228, NM(2577), SITE(67409)); equal(t102941, ({ 0.0; undefined; })); }) || (less(get(o_48228, NM(2578), SITE(67410)), time_48221, 1) && less(({ const Value t102942 = self; ({ const Value t102943[] = {o_48228}; invoke(t102942, NM(498), SITE(67411), t102943, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_48228, NM(150), SITE(67412)), Value(4.0), 1) || !truthy(get(get(get(T4_48219, NM(30), SITE(67413)), NM(63), SITE(67414)), NM(2579), SITE(67415))))) && less((less(get(o_48228, NM(96), SITE(67420)), Value(0.0), 1) ? get(get(o_48228, NM(529), SITE(67416)), NM(97), SITE(67417)) : get(get(o_48228, NM(529), SITE(67418)), NM(200), SITE(67419))), Value(1.5), 0)) && less(({ const Value t102944 = self; ({ const Value t102945[] = {o_48228}; invoke(t102944, NM(498), SITE(67421), t102945, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t102946 = self; ({ const Value t102947[] = {o_48228, dt_48212, st4_48217, s2_48213, v_48214}; invoke(t102946, NM(2580), SITE(67422), t102947, uint32_t(5)); }); });
}
}
if (((((equal(N8_48216, Value(1.0)) && !truthy(get(st4_48217, NM(833), SITE(67423)))) && !truthy(get(get(T4_48219, NM(527), SITE(67424)), NM(81), SITE(67425)))) && less(v_48214, Value(3.0), 1)) && (less(get(T4_48219, NM(904), SITE(67426)), Value(0.15), 1) || less(get(T4_48219, NM(1441), SITE(67427)), Value(0.3), 1)))) {
(void)({ const Value t102948 = self; ({ const Value t102949[] = {T4_48219, dt_48212, st4_48217, s2_48213, v_48214}; invoke(t102948, NM(2580), SITE(67428), t102949, uint32_t(5)); }); });
}
if (truthy(({ const Value t102951 = ({ const Value t102950 = was_48222; !truthy(t102950) ? t102950 : Value(!truthy(get(self, NM(2574), SITE(67429)))); }); !truthy(t102951) ? t102951 : Value(less(get(was_48222, NM(6), SITE(67430)), Value(0.0), 0)); }))) {
(void)({ const Value t102954 = ((({ const double t102953 = (num(({ const Value t102952 = get(was_48222, NM(37), SITE(67431)); !t102952.none() ? t102952 : Value(0.5); })) - num(dt_48212)); set(was_48222, NM(37), Value(t102953), SITE(67432)); t102953; }) > 0.0) ? was_48222 : null); set(self, NM(2574), t102954, SITE(67433)); t102954; });
}
if (truthy(({ const Value t102959 = get(self, NM(2268), SITE(67434)); !truthy(t102959) ? t102959 : Value((({ const Value t102955 = get(self, NM(2268), SITE(67435)); const Value t102957 = get(t102955, NM(104), SITE(67436)); const double t102958 = (num(t102957) - num(dt_48212)); set(t102955, NM(104), Value(t102958), SITE(67437)); t102958; }) < 0.0)); }))) {
(void)({ const Value t102960 = null; set(self, NM(2268), t102960, SITE(67438)); t102960; });
}
for (Walk t102961(get(self, NM(2234), SITE(67439))); t102961.next();) { const Value t102962 = listOf(t102961.now()); Value o_48229 = element(t102962, 0.0); Value e_48230 = element(t102962, 1.0);
if ((!truthy(({ const Value t102963 = l_48220; ({ const Value t102964[] = {o_48229}; invoke(t102963, NM(249), SITE(67440), t102964, uint32_t(1)); }); })) || ((num(time_48221) - num(get(e_48230, NM(104), SITE(67441)))) > 30.0))) {
(void)({ const Value t102965 = get(self, NM(2234), SITE(67442)); ({ const Value t102966[] = {o_48229}; invoke(t102965, NM(476), SITE(67443), t102966, uint32_t(1)); }); });
}
}
for (Walk t102967(l_48220); t102967.next();) { Value o_48231 = t102967.now();
if (!truthy(get(o_48231, NM(502), SITE(67444)))) {
{
Value z2_48232 = ({ const Value t102968 = get(T4_48219, NM(30), SITE(67445)); ({ const Value t102969[] = {get(o_48231, NM(64), SITE(67446)), get(o_48231, NM(6), SITE(67447)), get(o_48231, NM(96), SITE(67448))}; invoke(t102968, NM(88), SITE(67449), t102969, uint32_t(3)); }); });
(void)({ const Value t102976 = ({ const Value t102970[] = {Value((less(get(o_48231, NM(96), SITE(67454)), Value(0.0), 1) ? ((num(({ const Value t102971 = T4_48219; ({ const Value t102972[] = {get(o_48231, NM(529), SITE(67450))}; invoke(t102971, NM(2581), SITE(67451), t102972, uint32_t(1)); }); })) - num(z2_48232)) + 0.85) : ({ Value t102975 = add(z2_48232, Value(0.85)); (num(t102975) - num(({ const Value t102973 = T4_48219; ({ const Value t102974[] = {get(o_48231, NM(529), SITE(67452))}; invoke(t102973, NM(2582), SITE(67453), t102974, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t102970, uint32_t(3)); }); set(o_48231, NM(1272), t102976, SITE(67455)); t102976; });
}
}
}
Value z_48224 = add(Value(30.0), ({ const Value t102977[] = {q2_48215, get(T4_48219, NM(904), SITE(67456))}; call(G.oursAt_41, undefined, t102977, uint32_t(2)); }));
(void)({ const Value t102985 = (truthy(get(st4_48217, NM(833), SITE(67460))) ? Value((num(({ const Value t102978 = get(st4_48217, NM(1269), SITE(67457)); truthy(t102978) ? t102978 : Value(0.0); })) * 0.9)) : (less(v_48214, Value(2.0), 0) ? Value(0.0) : ({ const Value t102979[] = {Value((({ double t102984 = (num(({ const Value t102980 = T4_48219; ({ const Value t102981[] = {q2_48215}; invoke(t102980, NM(2581), SITE(67458), t102981, uint32_t(1)); }); })) - num(z_48224)); Jmax(t102984, (num(z_48224) - num(({ const Value t102982 = T4_48219; ({ const Value t102983[] = {q2_48215}; invoke(t102982, NM(2582), SITE(67459), t102983, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t102979, uint32_t(3)); }))); set(self, NM(1272), t102985, SITE(67461)); t102985; });
return undefined;
}
// function 20892
Value w7308(const Call& c) { (void)c;     Value a2_48921 = c[0]; Value b_48922 = c[1]; 
return Value(({ Value t104720 = get(a2_48921, NM(64), SITE(69265)); (num(t104720) - num(get(b_48922, NM(64), SITE(69266)))); }));
}
// crouch 22261
Value w7386(const Call& c) { Globals& G = *now_; (void)c;     Value t_49386 = c[0]; 
return made(SHAPE(1288), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t106264[] = {Value((num(t_49386) * 5.0))}; call(G.sin2_708, undefined, t106264, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// shove 22343
Value w7428(const Call& c) { (void)c;     Value t_49441 = c[0]; 
return made(SHAPE(1304), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// out2 26244
Value w7547(const Call& c) { Globals& G = *now_; (void)c;     Value v_49781 = c[0]; 
return Value((255.0 * num(({ const Value t106929[] = {Value((less(v_49781, Value(0.0031308), 2) ? (12.92 * num(v_49781)) : ((1.055 * Jpow(num(v_49781), (1.0 / 2.4))) - 0.055)))}; call(G.clamp_25, undefined, t106929, uint32_t(1)); }))));
}
// function 26720
Value w7613(const Call& c) { (void)c;   const double mid6_50041 = num(c.fn->held_()[0]);  Value t_50057 = c[0]; 
return ({ Obj* t107484 = object(2); copyInto(t107484, t_50057); t107484->put(NM(212), ({ Obj* t107485 = object(3); copyInto(t107485, get(t_50057, NM(212), SITE(71761))); t107485->put(NM(0), Value(((2.0 * mid6_50041) - num(get(get(t_50057, NM(212), SITE(71762)), NM(0), SITE(71763)))))); t107485->put(NM(64), Value((-num(get(get(t_50057, NM(212), SITE(71764)), NM(64), SITE(71765)))))); Value{t107485}; })); Value{t107484}; });
}
// DRESS 26776
Value w7620(const Call& c) { (void)c;     Value q__50068 = c[0]; 
return Value(!!truthy(({ const Value t107493 = ({ const Value t107492 = ({ const Value t107491 = q__50068; !truthy(t107491) ? t107491 : get(q__50068, NM(167), SITE(71769)); }); !truthy(t107492) ? t107492 : get(q__50068, NM(584), SITE(71770)); }); !truthy(t107493) ? t107493 : Value(less(get(q__50068, NM(407), SITE(71771)), Value(1.1), 0)); })));
}
// guest 27041
static Sleeper g7660(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_50169 = c[0]; Value there2_50170 = c[1]; Value t107892 = c[2]; if (t107892.undef()) t107892 = Value(0.0); Value i_50171 = t107892; 
Value p_50172 = get(self, NM(584), SITE(72130));
Value a2_50173 = undefined;
if (truthy(there2_50170)) {
{
(void)(a2_50173 = ({ const Value t107893 = S37_50169; ({ const Value t107894[] = {({ const Value t107895 = S37_50169; ({ const Value t107896[] = {TX(674)}; invoke(t107895, NM(889), SITE(72131), t107896, uint32_t(1)); }); }), ({ Value t107897 = get(p_50172, NM(840), SITE(72132)); add(t107897, Value((truthy(double(i32(num(i_50171)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_911, NM(336), SITE(72133))}; invoke(t107893, NM(427), SITE(72134), t107894, uint32_t(3)); }); }));
(void)({ const bool t107898 = true; set(a2_50173, NM(410), Value(t107898), SITE(72135)); t107898; });
if (equal(get(a2_50173, NM(10), SITE(72136)), TX(6244))) {
(void)({ Value t107900 = a2_50173; ({ const Value t107899 = ({ 0.0; undefined; }); set(t107900, NM(10), t107899, SITE(72137)); t107899; }); });
}
if (truthy(({ const Value t107907 = ({ const bool t107904 = !looseEqual(get(p_50172, NM(809), SITE(72138)), null); !t107904 ? Value(t107904) : ({ const bool t107903 = equal(i_50171, Value(0.0)); t107903 ? Value(t107903) : ({ const Value t107901 = S37_50169; ({ const Value t107902[] = {Value(0.35)}; invoke(t107901, NM(584), SITE(72139), t107902, uint32_t(1)); }); }); }); }); !truthy(t107907) ? t107907 : ({ const Value t107905 = get(self, NM(938), SITE(72140)); ({ const Value t107906[] = {null}; invoke(t107905, NM(249), SITE(72141), t107906, uint32_t(1)); }); }); }))) {
{
(void)({ Value t107910 = a2_50173; ({ const Value t107909 = ({ Value t107908 = get(p_50172, NM(809), SITE(72142)); add(t107908, Value((truthy(element(get(self, NM(938), SITE(72143)), 0.0)) ? 0.62 : (-0.62)))); }); set(t107910, NM(0), t107909, SITE(72144)); t107909; }); });
(void)({ Value t107912 = a2_50173; ({ const Value t107911 = add(get(G.IN_911, NM(336), SITE(72145)), Value(0.3)); set(t107912, NM(88), t107911, SITE(72146)); t107911; }); });
(void)(co_await Each{({ const Value t107913 = self; ({ const Value t107914[] = {a2_50173, ({ const Value t107915 = S37_50169; ({ const Value t107916[] = {Value(20.0), Value(80.0)}; invoke(t107915, NM(97), SITE(72147), t107916, uint32_t(2)); }); })}; invoke(t107913, NM(746), SITE(72148), t107914, uint32_t(2)); }); })});
}
} else {
{
Value q2_50174 = ({ const Value t107917 = self; ({ const Value t107918[] = {S37_50169}; invoke(t107917, NM(805), SITE(72149), t107918, uint32_t(1)); }); });
(void)({ Value t107920 = a2_50173; ({ const Value t107919 = get(q2_50174, NM(0), SITE(72150)); set(t107920, NM(0), t107919, SITE(72151)); t107919; }); });
(void)({ Value t107922 = a2_50173; ({ const Value t107921 = get(q2_50174, NM(88), SITE(72152)); set(t107922, NM(88), t107921, SITE(72153)); t107921; }); });
(void)(co_await Each{({ const Value t107923 = a2_50173; ({ const Value t107924[] = {({ const Value t107925 = S37_50169; ({ const Value t107926[] = {TX(173), TX(978), TX(752)}; invoke(t107925, NM(899), SITE(72154), t107926, uint32_t(3)); }); }), ({ const Value t107927 = S37_50169; ({ const Value t107928[] = {Value(1.0), Value(5.0)}; invoke(t107927, NM(97), SITE(72155), t107928, uint32_t(2)); }); })}; invoke(t107923, NM(902), SITE(72156), t107924, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_50173 = ({ const Value t107929 = S37_50169; ({ const Value t107930[] = {TX(674), ({ const Value t107931 = S37_50169; ({ const Value t107932[] = {TX(35), TX(32)}; invoke(t107931, NM(899), SITE(72157), t107932, uint32_t(2)); }); }), Value(23.7)}; invoke(t107929, NM(900), SITE(72158), t107930, uint32_t(3)); }); }));
}
if (!truthy(there2_50170)) {
{
(void)(co_await Each{({ const Value t107933 = a2_50173; ({ const Value t107934[] = {get(p_50172, NM(840), SITE(72159)), Value(24.2)}; invoke(t107933, NM(898), SITE(72160), t107934, uint32_t(2)); }); })});
(void)({ const Value t107935 = S37_50169; ({ const Value t107936[] = {TX(1126), Value((-20.0)), a2_50173}; invoke(t107935, NM(882), SITE(72161), t107936, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t107937 = self; ({ const Value t107938[] = {a2_50173, ({ const Value t107939 = S37_50169; ({ const Value t107940[] = {Value(9.0), Value(38.0)}; invoke(t107939, NM(97), SITE(72162), t107940, uint32_t(2)); }); })}; invoke(t107937, NM(2649), SITE(72163), t107938, uint32_t(2)); }); })});
if (truthy(({ const bool t107943 = !truthy(there2_50170); !t107943 ? Value(t107943) : ({ const Value t107941 = S37_50169; ({ const Value t107942[] = {Value(0.6)}; invoke(t107941, NM(584), SITE(72164), t107942, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t107944 = self; ({ const Value t107945[] = {a2_50173, ({ const Value t107946 = S37_50169; ({ const Value t107947[] = {Value(40.0), Value(150.0)}; invoke(t107946, NM(97), SITE(72165), t107947, uint32_t(2)); }); })}; invoke(t107944, NM(746), SITE(72166), t107945, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t107948 = a2_50173; ({ const Value t107949[] = {get(p_50172, NM(840), SITE(72167)), Value(24.2)}; invoke(t107948, NM(898), SITE(72168), t107949, uint32_t(2)); }); })});
(void)({ const Value t107950 = S37_50169; ({ const Value t107951[] = {TX(1126), Value((-22.0)), a2_50173}; invoke(t107950, NM(882), SITE(72169), t107951, uint32_t(3)); }); });
if (truthy(({ const Value t107952 = S37_50169; ({ const Value t107953[] = {Value(0.25)}; invoke(t107952, NM(584), SITE(72170), t107953, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t107954 = a2_50173; ({ const Value t107955[] = {({ const Value t107956 = S37_50169; ({ const Value t107957[] = {TX(664), TX(49), TX(665), TX(720)}; invoke(t107956, NM(899), SITE(72171), t107957, uint32_t(4)); }); }), ({ const Value t107958 = S37_50169; ({ const Value t107959[] = {Value(3.0), Value(9.0)}; invoke(t107958, NM(97), SITE(72172), t107959, uint32_t(2)); }); }), made(SHAPE(98), {({ const Value t107960 = S37_50169; ({ const Value t107961[] = {TX(613), TX(49), TX(666)}; invoke(t107960, NM(899), SITE(72173), t107961, uint32_t(3)); }); })})}; invoke(t107954, NM(902), SITE(72174), t107955, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t107962 = a2_50173; ({ const Value t107963[] = {Value(0.0), made(SHAPE(470), {Value(23.7)})}; invoke(t107962, NM(904), SITE(72175), t107963, uint32_t(2)); }); })});
co_return undefined;
}
Value w7660(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7660(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// front 27582
Value w7671(const Call& c) { Globals& G = *now_; (void)c;     Value B12_50206 = c[0]; Value T4_50207 = c[1]; Value L2_50208 = c[2]; 
for (Walk t108042(L2_50208); t108042.next();) { const Value t108043 = listOf(t108042.now()); Value k_50209 = element(t108043, 0.0); Value x_50210 = element(t108043, 1.0);
{
if (equal(k_50209, TX(1590))) {
{
(void)({ const Value t108044 = B12_50206; ({ const Value t108045[] = {x_50210, Value(0.0), Value(1.3), Value(1.9), ({ const Value t108046 = T4_50207; ({ const Value t108047[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t108046, NM(614), SITE(72227), t108047, uint32_t(1)); }); })}; invoke(t108044, NM(235), SITE(72228), t108045, uint32_t(5)); }); });
(void)({ const Value t108048 = B12_50206; ({ const Value t108049[] = {add(x_50210, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t108050 = T4_50207; ({ const Value t108051[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t108050, NM(614), SITE(72229), t108051, uint32_t(1)); }); }), Value(false)}; invoke(t108048, NM(235), SITE(72230), t108049, uint32_t(6)); }); });
(void)({ const Value t108052 = B12_50206; ({ const Value t108053[] = {TX(6245), add(x_50210, Value(0.65)), Value(1.48), Value(0.3), TX(6246), Value(700.0), TX(34)}; invoke(t108052, NM(60), SITE(72231), t108053, uint32_t(7)); }); });
}
} else {
if (equal(k_50209, TX(4456))) {
{
(void)({ const Value t108054 = B12_50206; ({ const Value t108055[] = {x_50210, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t108054, NM(235), SITE(72232), t108055, uint32_t(5)); }); });
{ double e_50211 = 0.0;
for (; (e_50211 < 2.0); (e_50211 = (e_50211 + 1.0))) {
{ double q2_50212 = 0.0;
for (; (q2_50212 < 4.0); (q2_50212 = (q2_50212 + 1.0))) {
(void)({ const Value t108058 = B12_50206; ({ const Value t108059[] = {({ Value t108060 = add(x_50210, Value(0.08)); add(t108060, Value((q2_50212 * 0.35))); }), Value((0.06 + (e_50211 * 0.58))), Value(0.28), Value(0.46), ({ const Value t108061 = T4_50207; ({ const Value t108062[] = {(truthy(e_50211) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t108061, NM(614), SITE(72233), t108062, uint32_t(1)); }); }), Value(false)}; invoke(t108058, NM(235), SITE(72234), t108059, uint32_t(6)); }); });
} }
} }
(void)({ const Value t108063 = B12_50206; ({ const Value t108064[] = {listed({listed({listed({x_50210, Value(0.6)}), listed({add(x_50210, Value(1.5)), Value(0.6)})})})}; invoke(t108063, NM(213), SITE(72235), t108064, uint32_t(1)); }); });
}
} else {
if (equal(k_50209, TX(631))) {
{
(void)({ const Value t108065 = B12_50206; ({ const Value t108066[] = {x_50210, Value(0.0), Value(0.8), Value(1.25), ({ const Value t108067 = T4_50207; ({ const Value t108068[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t108067, NM(614), SITE(72236), t108068, uint32_t(1)); }); })}; invoke(t108065, NM(235), SITE(72237), t108066, uint32_t(5)); }); });
{ double e_50213 = 0.0;
for (; (e_50213 < 3.0); (e_50213 = (e_50213 + 1.0))) {
(void)({ const Value t108070 = B12_50206; ({ const Value t108071[] = {add(x_50210, Value(0.08)), Value((0.18 + (e_50213 * 0.36))), Value(0.64), Value(0.28), ({ const Value t108072 = T4_50207; ({ const Value t108073[] = {(truthy(double(i32(e_50213) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t108072, NM(614), SITE(72238), t108073, uint32_t(1)); }); }), Value(false)}; invoke(t108070, NM(235), SITE(72239), t108071, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_50209, TX(6247))) {
{
(void)({ const Value t108074 = B12_50206; ({ const Value t108075[] = {x_50210, Value(0.0), Value(0.6), Value(0.38), ({ const Value t108076 = T4_50207; ({ const Value t108077[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t108076, NM(614), SITE(72240), t108077, uint32_t(1)); }); })}; invoke(t108074, NM(235), SITE(72241), t108075, uint32_t(5)); }); });
{ double q2_50214 = 0.0;
for (; (q2_50214 < 5.0); (q2_50214 = (q2_50214 + 1.0))) {
(void)({ const Value t108079 = B12_50206; ({ const Value t108080[] = {({ Value t108081 = add(x_50210, Value(0.05)); add(t108081, Value((q2_50214 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_50214) & i32(1.0))))), Value(0.1), ({ const Value t108082 = T4_50207; ({ const Value t108083[] = {(truthy(Jmod(q2_50214, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t108084 = T4_50207; ({ const Value t108085[] = {Value(80.0)}; invoke(t108084, NM(108), SITE(72242), t108085, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t108082, NM(614), SITE(72243), t108083, uint32_t(1)); }); })}; invoke(t108079, NM(215), SITE(72244), t108080, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_50209, TX(920))) {
{
(void)({ const Value t108086 = B12_50206; ({ const Value t108087[] = {x_50210, Value(0.0), Value(0.42), Value(0.85), ({ const Value t108088 = T4_50207; ({ const Value t108089[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t108088, NM(614), SITE(72245), t108089, uint32_t(1)); }); })}; invoke(t108086, NM(235), SITE(72246), t108087, uint32_t(5)); }); });
(void)({ const Value t108090 = B12_50206; ({ const Value t108091[] = {Value((num(x_50210) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t108092 = T4_50207; ({ const Value t108093[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t108092, NM(614), SITE(72247), t108093, uint32_t(1)); }); })}; invoke(t108090, NM(235), SITE(72248), t108091, uint32_t(5)); }); });
}
} else {
if (equal(k_50209, TX(6248))) {
{
(void)({ const Value t108094 = B12_50206; ({ const Value t108095[] = {x_50210, Value(0.0), Value(0.95), Value(1.85), ({ const Value t108096 = T4_50207; ({ const Value t108097[] = {get(T4_50207, NM(846), SITE(72249))}; invoke(t108096, NM(614), SITE(72250), t108097, uint32_t(1)); }); })}; invoke(t108094, NM(235), SITE(72251), t108095, uint32_t(5)); }); });
(void)({ const Value t108098 = B12_50206; ({ const Value t108099[] = {add(x_50210, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t108100 = T4_50207; ({ const Value t108101[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t108100, NM(614), SITE(72252), t108101, uint32_t(1)); }); }), Value(false)}; invoke(t108098, NM(235), SITE(72253), t108099, uint32_t(6)); }); });
{ double e_50215 = 0.0;
for (; (e_50215 < 3.0); (e_50215 = (e_50215 + 1.0))) {
{ double q2_50216 = 0.0;
for (; (q2_50216 < 3.0); (q2_50216 = (q2_50216 + 1.0))) {
(void)({ const Value t108104 = B12_50206; ({ const Value t108105[] = {({ Value t108106 = add(x_50210, Value(0.14)); add(t108106, Value((q2_50216 * 0.17))); }), Value((0.64 + (e_50215 * 0.33))), Value(0.11), Value(0.22), ({ const Value t108107 = T4_50207; ({ const Value t108108[] = {({ Value t108110 = G.GOODS2_922; element(t108110, Jmod(({ double t108109 = (e_50215 * 3.0); (t108109 + q2_50216); }), 7.0)); })}; invoke(t108107, NM(614), SITE(72254), t108108, uint32_t(1)); }); }), Value(false)}; invoke(t108104, NM(235), SITE(72255), t108105, uint32_t(6)); }); });
} }
} }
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
// function 27627
Value w7674(const Call& c) { Globals& G = *now_; (void)c;   const Value front6_50224 = c.fn->held_()[0]; const Value id_50222 = c.fn->held_()[1]; const Value i_50223 = c.fn->held_()[2];  Value x_50225 = c[0]; 
if (truthy(front6_50224)) {
return ({ const Value t108127 = element(G.AHEAD_930, id_50222); !t108127.none() ? t108127 : Value(5.35); });
}
if (equal(id_50222, TX(41))) {
{
double k_50226 = Jmod(num(({ const Value t108128 = get(i_50223, NM(86), SITE(72264)); truthy(t108128) ? t108128 : Value(0.0); })), 3.0);
if (!(k_50226 == 1.0)) {
return Value((truthy(k_50226) ? 6.0 : 5.75));
}
double n3_50227 = 0.0;
while (((n3_50227 < 3.0) && less(x_50225, element(({ Value t108129 = G.THATCH_929; element(t108129, (n3_50227 + 1.0)); }), 0.0), 1))) {
(n3_50227 = (n3_50227 + 1.0));
}
const Value t108131 = listOf(({ Value t108130 = G.THATCH_929; element(t108130, n3_50227); })); Value a2_50228 = element(t108131, 0.0); Value h4_50229 = element(t108131, 1.0); const Value t108133 = listOf(({ Value t108132 = G.THATCH_929; element(t108132, (n3_50227 + 1.0)); })); Value b_50230 = element(t108133, 0.0); Value j_50231 = element(t108133, 1.0);
return Value((num(add(h4_50229, Value(({ double t108135 = ({ double t108134 = (num(j_50231) - num(h4_50229)); (t108134 * (num(x_50225) - num(a2_50228))); }); (t108135 / (num(b_50230) - num(a2_50228))); })))) - 0.08));
}
}
return ({ const Value t108138 = element(G.TOPS2_927, id_50222); !t108138.none() ? t108138 : (equal(get(i_50223, NM(70), SITE(72267)), TX(184)) ? Value((5.25 + (num(x_50225) * 0.0136))) : ({ const Value t108137 = ({ Value t108136 = G.OWN3_928; element(t108136, get(i_50223, NM(70), SITE(72265))); }); !t108137.none() ? t108137 : get(G.OWN3_928, NM(501), SITE(72266)); })); });
}
// beastBy 28421
Value w7739(const Call& c) { (void)c;     Value kind3_50497 = c[0]; Value t109077 = c[1]; if (t109077.undef()) t109077 = Value(object()); Value o_50498 = t109077; 
return Value(function(w7740, "", 1, {o_50498, kind3_50497}, 0));
}
// function 32681
static Sleeper g7812(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50693 = c[0]; 
Value o_50694 = ({ const Value t110046 = S37_50693; ({ const Value t110047[] = {TX(674), ({ const Value t110048 = S37_50693; ({ const Value t110049[] = {TX(35), TX(32)}; invoke(t110048, NM(899), SITE(73916), t110049, uint32_t(2)); }); })}; invoke(t110046, NM(900), SITE(73917), t110047, uint32_t(2)); }); }); Value d_50695 = ({ const Value t110050 = S37_50693; ({ const Value t110051[] = {({ const Value t110052[] = {S37_50693}; call(G.breed_989, undefined, t110052, uint32_t(1)); }), o_50694}; invoke(t110050, NM(901), SITE(73918), t110051, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110053 = o_50694; ({ const Value t110054[] = {Value(({ Value t110055 = get(S37_50693, NM(0), SITE(73919)); (num(t110055) - num(get(o_50694, NM(96), SITE(73920)))); })), get(S37_50693, NM(88), SITE(73921))}; invoke(t110053, NM(898), SITE(73922), t110054, uint32_t(2)); }); })});
(void)({ const Value t110058 = ({ const Value t110056 = S37_50693; ({ const Value t110057[] = {TX(49), TX(50), TX(752)}; invoke(t110056, NM(899), SITE(73923), t110057, uint32_t(3)); }); }); set(o_50694, NM(95), t110058, SITE(73924)); t110058; });
(void)({ const Value t110059 = (equal(get(o_50694, NM(95), SITE(73925)), TX(49)) ? TX(49) : ({ 0.0; undefined; })); set(o_50694, NM(10), t110059, SITE(73926)); t110059; });
(void)(co_await Each{({ const Value t110060[] = {S37_50693, d_50695, ({ const Value t110061 = S37_50693; ({ const Value t110062[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t110061, NM(899), SITE(73927), t110062, uint32_t(3)); }); })}; call(G.sniff_5573, undefined, t110060, uint32_t(3)); })});
(void)(co_await Each{({ const Value t110063[] = {S37_50693, d_50695}; call(G.pee_5574, undefined, t110063, uint32_t(2)); })});
if (truthy(({ const Value t110064 = S37_50693; ({ const Value t110065[] = {Value(0.3)}; invoke(t110064, NM(584), SITE(73928), t110065, uint32_t(1)); }); }))) {
{
(void)({ const bool t110066 = true; set(d_50695, NM(903), Value(t110066), SITE(73929)); t110066; });
(void)(co_await Each{({ const Value t110067 = d_50695; ({ const Value t110068[] = {TX(51), Value(0.5)}; invoke(t110067, NM(902), SITE(73930), t110068, uint32_t(2)); }); })});
(void)({ const double t110069 = (-num(get(d_50695, NM(96), SITE(73931)))); set(d_50695, NM(96), Value(t110069), SITE(73932)); t110069; });
(void)({ const Value t110070 = S37_50693; ({ const Value t110071[] = {TX(1776), get(d_50695, NM(0), SITE(73933)), get(d_50695, NM(88), SITE(73934)), made(SHAPE(905), {Value(1.0)})}; invoke(t110070, NM(907), SITE(73935), t110071, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t110072 = S37_50693; ({ const Value t110073[] = {Value(1.2)}; invoke(t110072, NM(835), SITE(73936), t110073, uint32_t(1)); }); })});
(void)({ const bool t110074 = false; set(d_50695, NM(903), Value(t110074), SITE(73937)); t110074; });
}
}
(void)({ const Value t110075 = TX(51); set(o_50694, NM(95), t110075, SITE(73938)); t110075; });
(void)({ const Value t110076 = ({ 0.0; undefined; }); set(o_50694, NM(10), t110076, SITE(73939)); t110076; });
(void)(co_await Each{({ const Value t110077 = o_50694; ({ const Value t110078[] = {Value((equal(get(o_50694, NM(80), SITE(73940)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t110077, NM(904), SITE(73941), t110078, uint32_t(1)); }); })});
co_return undefined;
}
Value w7812(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7812(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33415
static Sleeper g7878(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50890 = c[0]; 
Value c2_50891 = ({ const Value t111548 = S37_50890; ({ const Value t111549[] = {TX(1260), null, made(SHAPE(200), {add(get(S37_50890, NM(0), SITE(74980)), Value(0.7)), Value((num(get(S37_50890, NM(88), SITE(74981))) - 0.05)), Value((-1.0))})}; invoke(t111548, NM(901), SITE(74982), t111549, uint32_t(3)); }); }); Value a2_50892 = ({ const Value t111550 = S37_50890; ({ const Value t111551[] = {TX(674), ({ const Value t111552 = S37_50890; ({ const Value t111553[] = {TX(35), TX(32)}; invoke(t111552, NM(899), SITE(74983), t111553, uint32_t(2)); }); })}; invoke(t111550, NM(900), SITE(74984), t111551, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t111554 = a2_50892; ({ const Value t111555[] = {Value((num(get(S37_50890, NM(0), SITE(74985))) - 0.5)), get(S37_50890, NM(88), SITE(74986))}; invoke(t111554, NM(898), SITE(74987), t111555, uint32_t(2)); }); })});
(void)({ const double t111556 = 1.0; set(a2_50892, NM(96), Value(t111556), SITE(74988)); t111556; });
(void)(co_await Each{({ const Value t111557 = a2_50892; ({ const Value t111558[] = {TX(779), ({ const Value t111559 = S37_50890; ({ const Value t111560[] = {Value(5.0), Value(10.0)}; invoke(t111559, NM(97), SITE(74989), t111560, uint32_t(2)); }); })}; invoke(t111557, NM(902), SITE(74990), t111558, uint32_t(2)); }); })});
(void)({ const Value t111561 = S37_50890; ({ const Value t111562[] = {TX(6273), Value((-22.0)), c2_50891}; invoke(t111561, NM(882), SITE(74991), t111562, uint32_t(3)); }); });
(void)({ const double t111563 = 0.5; set(c2_50891, NM(738), Value(t111563), SITE(74992)); t111563; });
(void)(co_await Each{({ const Value t111564 = a2_50892; ({ const Value t111565[] = {TX(779), Value(4.0)}; invoke(t111564, NM(902), SITE(74993), t111565, uint32_t(2)); }); })});
if (truthy(({ const Value t111566 = S37_50890; ({ const Value t111567[] = {Value(0.25)}; invoke(t111566, NM(584), SITE(74994), t111567, uint32_t(1)); }); }))) {
{
(void)({ const Value t111568 = S37_50890; ({ const Value t111569[] = {TX(1122), Value((-18.0)), c2_50891}; invoke(t111568, NM(882), SITE(74995), t111569, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t111570 = a2_50892; ({ const Value t111571[] = {TX(916), Value(1.4)}; invoke(t111570, NM(902), SITE(74996), t111571, uint32_t(2)); }); })});
}
}
(void)({ const Value t111572 = TX(900); set(c2_50891, NM(926), t111572, SITE(74997)); t111572; });
(void)({ const Value t111573 = S37_50890; ({ const Value t111574[] = {({ const Value t111575 = Value(function(w7879, "", 0, {c2_50891, S37_50890}, 0)); call(t111575, undefined, nullptr, uint32_t(0)); })}; invoke(t111573, NM(291), SITE(74998), t111574, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111576 = a2_50892; invoke(t111576, NM(904), SITE(74999), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7878(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7878(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// slide 34640
static Sleeper g7942(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_51125 = c[0]; Value x_51126 = c[1]; Value t112430 = c[2]; if (t112430.undef()) t112430 = Value(1.2); Value v_51127 = t112430; Value t112431 = c[3]; if (t112431.undef()) t112431 = Value(false); Value back4_51128 = t112431; 
double d_51129 = (less(x_51126, get(a2_51125, NM(0), SITE(75684)), 1) ? 1.0 : (-1.0));
if (!truthy(back4_51128)) {
(void)({ const double t112432 = d_51129; set(a2_51125, NM(96), Value(t112432), SITE(75685)); t112432; });
}
while ((((num(x_51126) - num(get(a2_51125, NM(0), SITE(75686)))) * d_51129) > 0.01)) {
{
(void)({ const Value t112433 = a2_51125; const Value t112435 = get(t112433, NM(0), SITE(75687)); const Value t112436 = add(t112435, Value((d_51129 * ({ double t112437 = (num(v_51127) * num((co_await Rest{undefined}))); Jmin(t112437, ((num(x_51126) - num(get(a2_51125, NM(0), SITE(75688)))) * d_51129)); })))); set(t112433, NM(0), t112436, SITE(75689)); t112436; });
(void)({ const Value t112438 = get(a2_51125, NM(0), SITE(75690)); set(a2_51125, NM(521), t112438, SITE(75691)); t112438; });
}
}
co_return undefined;
}
Value w7942(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7942(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// room_ 35101
Value w8025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51349 = c[0]; Value z_51350 = c[1]; Value w_51351 = c[2]; Value crowd4_51352 = c[3]; 
Value h4_51353 = ({ const Value t113166[] = {Value(0.4), Value(((num(w_51351) / 2.0) - 0.2))}; call(G.max8_1022, undefined, t113166, uint32_t(2)); });
return ({ const bool t113173 = !truthy(({ const Value t113168 = ({ const Value t113167 = self; invoke(t113167, NM(960), SITE(76412), nullptr, uint32_t(0)); }); ({ const Value t113169[] = {Value(function(w8026, "", 1, {x_51349, h4_51353, z_51350}, 2))}; invoke(t113168, NM(8), SITE(76413), t113169, uint32_t(1)); }); })); !t113173 ? Value(t113173) : ({ const Value t113172 = crowd4_51352; truthy(t113172) ? t113172 : Value(!truthy(({ const Value t113170 = f1428(self); ({ const Value t113171[] = {Value(function(w8027, "", 1, {x_51349, h4_51353, z_51350}, 2))}; invoke(t113170, NM(8), SITE(76414), t113171, uint32_t(1)); }); }))); }); });
}
// draw 35847
Value w8148(const Call& c) { (void)c;   const Value K_52087 = c.fn->held_()[0]; const Value g_52088 = c.fn->held_()[1];   
return f1447(K_52087, g_52088);
}
// creeper 43241
Value w8337(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_1350;
}
// hoistHook 43253
Value w8349(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_1360;
}
// vice 43278
Value w8374(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_1365;
}
// pick3 43313
Value w8377(const Call& c) { Globals& G = *now_; (void)c;     Value l_52768 = c[0]; Value u_52769 = c[1]; 
return element(l_52768, ({ const Value t116066[] = {Value((num(lengthOf(l_52768, SITE(78353))) - 1.0)), Value(double(i32((num(u_52769) * num(lengthOf(l_52768, SITE(78354))))) | i32(0.0)))}; call(G.min9_1187, undefined, t116066, uint32_t(2)); }));
}
// function 43371
Value w8395(const Call& c) { (void)c;     Value i_52813 = c[0]; 
return Value((equal(get(i_52813, NM(9), SITE(78405)), TX(17)) || (equal(get(i_52813, NM(9), SITE(78406)), TX(18)) && ({ Value t116134 = get(i_52813, NM(86), SITE(78407)); !equal(t116134, ({ 0.0; undefined; })); }))));
}
// function 43446
Value w8418(const Call& c) { (void)c;   const Value o_52895 = c.fn->held_()[0];   
return Value((num(o_52895) - 0.3));
}
// function 43614
Value w8451(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_52912 = num(c.fn->held_()[0]); const Value someLane_52926 = c.fn->held_()[1]; const Value on13_52935 = c.fn->held_()[2]; const Value area5_52918 = c.fn->held_()[3]; const Value j_52908 = c.fn->held_()[4]; const bool slabs2_52928 = truthy(c.fn->held_()[5]); const Value w_52910 = c.fn->held_()[6]; const Value free4_52920 = c.fn->held_()[7]; const Value N8_52913 = c.fn->held_()[8]; const Value out8_52909 = c.fn->held_()[9];  Value h4_53079 = c[0]; 
double X_53080 = (S03_52912 + ({ Value t116673 = ({ const Value t116672[] = {Value(0.0)}; call(h4_53079, undefined, t116672, uint32_t(1)); }); (num(t116673) * G.CELL7_1181); })); double o_53081 = ({ double t116676 = f8433(Value(X_53080), ({ const Value t116674[] = {Value(1.0)}; call(h4_53079, undefined, t116674, uint32_t(1)); }), w_52910); (t116676 + ((num(({ const Value t116675[] = {Value(2.0)}; call(h4_53079, undefined, t116675, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f8435(Value((X_53080 - 2.0)), Value((X_53080 + 2.0)), free4_52920, N8_52913))) {
(void)({ Value t116684 = ({ const Value t116677 = self; ({ const Value t116678[] = {Value(X_53080), Value(o_53081), Value((0.16 + (0.2 * num(({ const Value t116679[] = {Value(3.0)}; call(h4_53079, undefined, t116679, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t116680[] = {Value(4.0)}; call(h4_53079, undefined, t116680, uint32_t(1)); }))))), ({ double t116683 = (num(j_52908) * 5.0); add(Value(t116683), ({ const Value t116681[] = {Value((num(({ const Value t116682[] = {Value(5.0)}; call(h4_53079, undefined, t116682, uint32_t(1)); })) * 900.0))}; call(G.floor4_1185, undefined, t116681, uint32_t(1)); })); })}; invoke(t116677, NM(1743), SITE(78639), t116678, uint32_t(5)); }); }); f8423(t116684, Value((slabs2_52928 ? 0.76 : 0.82)), made(SHAPE(190), {Value(0.5)}), out8_52909); });
}
return undefined;
}
// seat 46298
Value w8631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54277 = c[0]; Value col_54278 = c[1]; Value y_54279 = c[2]; 
(void)({ const Value t119251 = col_54278; set(c2_54277, NM(140), t119251, SITE(80299)); t119251; });
Value w_54280 = get(c2_54277, NM(144), SITE(80300));
(void)({ const double t119252 = Jmax(0.07, (num(w_54280) * 1.3)); set(c2_54277, NM(144), Value(t119252), SITE(80301)); t119252; });
(void)({ const Value t119253 = c2_54277; invoke(t119253, NM(141), SITE(80302), nullptr, uint32_t(0)); });
(void)({ const Value t119254 = c2_54277; ({ const Value t119255[] = {Value((-0.22)), y_54279}; invoke(t119254, NM(148), SITE(80303), t119255, uint32_t(2)); }); });
(void)({ const Value t119256 = c2_54277; ({ const Value t119257[] = {Value((-0.18)), add(y_54279, Value(0.45))}; invoke(t119256, NM(147), SITE(80304), t119257, uint32_t(2)); }); });
(void)({ const Value t119258 = c2_54277; ({ const Value t119259[] = {Value((-0.3)), add(y_54279, Value(0.95))}; invoke(t119258, NM(147), SITE(80305), t119259, uint32_t(2)); }); });
(void)({ const Value t119260 = c2_54277; ({ const Value t119261[] = {Value(0.24), y_54279}; invoke(t119260, NM(148), SITE(80306), t119261, uint32_t(2)); }); });
(void)({ const Value t119262 = c2_54277; ({ const Value t119263[] = {Value(0.2), add(y_54279, Value(0.45))}; invoke(t119262, NM(147), SITE(80307), t119263, uint32_t(2)); }); });
(void)({ const Value t119264 = c2_54277; ({ const Value t119265[] = {Value((-0.18)), add(y_54279, Value(0.45))}; invoke(t119264, NM(147), SITE(80308), t119265, uint32_t(2)); }); });
(void)({ const Value t119266 = c2_54277; ({ const Value t119267[] = {Value(0.2), add(y_54279, Value(0.45))}; invoke(t119266, NM(148), SITE(80309), t119267, uint32_t(2)); }); });
(void)({ const Value t119268 = c2_54277; ({ const Value t119269[] = {Value(0.2), add(y_54279, Value(0.66))}; invoke(t119268, NM(147), SITE(80310), t119269, uint32_t(2)); }); });
(void)({ const Value t119270 = c2_54277; ({ const Value t119271[] = {Value((-0.23)), add(y_54279, Value(0.66))}; invoke(t119270, NM(147), SITE(80311), t119271, uint32_t(2)); }); });
(void)({ const Value t119272 = c2_54277; invoke(t119272, NM(145), SITE(80312), nullptr, uint32_t(0)); });
(void)({ const Value t119273 = w_54280; set(c2_54277, NM(144), t119273, SITE(80313)); t119273; });
return undefined;
}
// track3 47376
Value f8716(Value z_54827, double w_54828, Value c2_54807, Value R3_54806) { 
(void)({ const Value t120923 = c2_54807; invoke(t120923, NM(141), SITE(81640), nullptr, uint32_t(0)); });
(void)({ const Value t120924 = R3_54806; ({ const Value t120925[] = {({ const Value t120926 = z_54827; ({ const Value t120927[] = {Value(function(w8717, "", 1, {Value(w_54828)}, 2))}; invoke(t120926, NM(41), SITE(81641), t120927, uint32_t(1)); }); })}; invoke(t120924, NM(172), SITE(81642), t120925, uint32_t(1)); }); });
(void)({ const Value t120928 = R3_54806; ({ const Value t120929[] = {({ const Value t120930 = z_54827; ({ const Value t120931[] = {Value(function(w8718, "", 1, {Value(w_54828)}, 2))}; invoke(t120930, NM(41), SITE(81643), t120931, uint32_t(1)); }); })}; invoke(t120928, NM(513), SITE(81644), t120929, uint32_t(1)); }); });
(void)({ const Value t120932 = c2_54807; invoke(t120932, NM(146), SITE(81645), nullptr, uint32_t(0)); });
return undefined;
}
// function 47379
Value w8718(const Call& c) { (void)c;   const double w_54828 = num(c.fn->held_()[0]);  Value q2_54830 = c[0]; 
return Value((num(q2_54830) - w_54828));
}
// flood 47535
Value w8732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54958 = c[0]; Value R3_54959 = c[1]; 
const Value t121078 = K_54958; needObject(t121078); Value c2_54960 = get(t121078, NM(110), SITE(81746)); Value css11_54961 = get(t121078, NM(198), SITE(81747)); Value mixc14_54962 = get(t121078, NM(199), SITE(81748)); Value L2_54963 = get(t121078, NM(154), SITE(81749)); Value PX_54964 = get(t121078, NM(268), SITE(81750)); Value PY_54965 = get(t121078, NM(269), SITE(81751)); Value world_54966 = get(t121078, NM(101), SITE(81752)); Value f3_54967 = get(t121078, NM(166), SITE(81753)); Value dz_54968 = get(t121078, NM(257), SITE(81754)); Value WHITE30_54969 = get(t121078, NM(1004), SITE(81755)); Value time_54970 = get(t121078, NM(105), SITE(81756)); Value l_54971 = ({ const Value t121081 = ({ const Value t121079 = get(self, NM(747), SITE(81757)); ({ const Value t121080[] = {Value((num(get(K_54958, NM(99), SITE(81758))) - 90.0)), add(get(K_54958, NM(100), SITE(81759)), Value(90.0))}; invoke(t121079, NM(2732), SITE(81760), t121080, uint32_t(2)); }); }); set(self, NM(2402), t121081, SITE(81761)); t121081; });
if (!truthy(lengthOf(l_54971, SITE(81762)))) {
return undefined;
}
for (Walk t121082(l_54971); t121082.next();) { Value q2_54972 = t121082.now();
{
if ((({ Value t121083 = get(q2_54972, NM(484), SITE(81763)); less(t121083, get(K_54958, NM(99), SITE(81764)), 0); }) || ({ Value t121084 = get(q2_54972, NM(80), SITE(81765)); less(t121084, get(K_54958, NM(100), SITE(81766)), 1); }))) {
continue;
}
Value back4_54973 = add(get(R3_54959, NM(1451), SITE(81767)), Value(9.0)); double low9_54974 = 23.0; Value y02_54975 = ({ const Value t121085[] = {get(q2_54972, NM(38), SITE(81768)), back4_54973}; call(PY_54965, undefined, t121085, uint32_t(2)); }); Value y12_54976 = ({ const Value t121086[] = {get(q2_54972, NM(38), SITE(81769)), Value(low9_54974)}; call(PY_54965, undefined, t121086, uint32_t(2)); }); Value g_54977 = ({ const Value t121087 = c2_54960; ({ const Value t121088[] = {Value(0.0), y02_54975, Value(0.0), y12_54976}; invoke(t121087, NM(233), SITE(81770), t121088, uint32_t(4)); }); }); Value mud_54978 = ({ const Value t121089[] = {({ const Value t121090 = L2_54963; ({ const Value t121091[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t121090, NM(237), SITE(81771), t121091, uint32_t(1)); }); }), get(L2_54963, NM(246), SITE(81772)), Value(0.3)}; call(mixc14_54962, undefined, t121089, uint32_t(3)); });
(void)({ const Value t121092 = g_54977; ({ const Value t121093[] = {Value(0.0), ({ const Value t121094[] = {({ const Value t121095[] = {get(L2_54963, NM(246), SITE(81773)), WHITE30_54969, Value((0.12 * num(get(L2_54963, NM(231), SITE(81774)))))}; call(mixc14_54962, undefined, t121095, uint32_t(3)); }), Value(0.95)}; call(css11_54961, undefined, t121094, uint32_t(2)); })}; invoke(t121092, NM(234), SITE(81775), t121093, uint32_t(2)); }); });
(void)({ const Value t121096 = g_54977; ({ const Value t121097[] = {Value(0.45), ({ const Value t121098[] = {({ const Value t121099[] = {mud_54978, get(L2_54963, NM(246), SITE(81776)), Value(0.45)}; call(mixc14_54962, undefined, t121099, uint32_t(3)); }), Value(0.94)}; call(css11_54961, undefined, t121098, uint32_t(2)); })}; invoke(t121096, NM(234), SITE(81777), t121097, uint32_t(2)); }); });
(void)({ const Value t121100 = g_54977; ({ const Value t121101[] = {Value(0.66), ({ const Value t121102[] = {mud_54978, Value(0.88)}; call(css11_54961, undefined, t121102, uint32_t(2)); })}; invoke(t121100, NM(234), SITE(81778), t121101, uint32_t(2)); }); });
(void)({ const Value t121103 = g_54977; ({ const Value t121104[] = {Value(1.0), ({ const Value t121105[] = {mud_54978, Value(0.0)}; call(css11_54961, undefined, t121105, uint32_t(2)); })}; invoke(t121103, NM(234), SITE(81779), t121104, uint32_t(2)); }); });
Value a2_54979 = get(q2_54972, NM(80), SITE(81780)); Value b_54980 = get(q2_54972, NM(484), SITE(81781)); double e_54981 = 5.0;
(void)({ const Value t121106 = c2_54960; invoke(t121106, NM(141), SITE(81782), nullptr, uint32_t(0)); });
(void)({ const Value t121107 = c2_54960; ({ const Value t121108[] = {({ const Value t121109[] = {a2_54979, Value(32.0)}; call(PX_54964, undefined, t121109, uint32_t(2)); }), ({ const Value t121110[] = {get(q2_54972, NM(38), SITE(81783)), Value(32.0)}; call(PY_54965, undefined, t121110, uint32_t(2)); })}; invoke(t121107, NM(148), SITE(81784), t121108, uint32_t(2)); }); });
(void)({ const Value t121111 = c2_54960; ({ const Value t121112[] = {({ const Value t121113[] = {add(a2_54979, Value(e_54981)), back4_54973}; call(PX_54964, undefined, t121113, uint32_t(2)); }), y02_54975, ({ const Value t121114[] = {add(a2_54979, Value((e_54981 * 3.0))), back4_54973}; call(PX_54964, undefined, t121114, uint32_t(2)); }), y02_54975}; invoke(t121111, NM(329), SITE(81785), t121112, uint32_t(4)); }); });
(void)({ const Value t121115 = c2_54960; ({ const Value t121116[] = {({ const Value t121117[] = {Value((num(b_54980) - (e_54981 * 3.0))), back4_54973}; call(PX_54964, undefined, t121117, uint32_t(2)); }), y02_54975}; invoke(t121115, NM(147), SITE(81786), t121116, uint32_t(2)); }); });
(void)({ const Value t121118 = c2_54960; ({ const Value t121119[] = {({ const Value t121120[] = {Value((num(b_54980) - e_54981)), back4_54973}; call(PX_54964, undefined, t121120, uint32_t(2)); }), y02_54975, ({ const Value t121121[] = {b_54980, Value(32.0)}; call(PX_54964, undefined, t121121, uint32_t(2)); }), ({ const Value t121122[] = {get(q2_54972, NM(38), SITE(81787)), Value(32.0)}; call(PY_54965, undefined, t121122, uint32_t(2)); })}; invoke(t121118, NM(329), SITE(81788), t121119, uint32_t(4)); }); });
(void)({ const Value t121123 = c2_54960; ({ const Value t121124[] = {({ const Value t121125[] = {Value((num(b_54980) - e_54981)), Value(low9_54974)}; call(PX_54964, undefined, t121125, uint32_t(2)); }), y12_54976, ({ const Value t121126[] = {Value((num(b_54980) - (e_54981 * 3.0))), Value(low9_54974)}; call(PX_54964, undefined, t121126, uint32_t(2)); }), y12_54976}; invoke(t121123, NM(329), SITE(81789), t121124, uint32_t(4)); }); });
(void)({ const Value t121127 = c2_54960; ({ const Value t121128[] = {({ const Value t121129[] = {add(a2_54979, Value((e_54981 * 3.0))), Value(low9_54974)}; call(PX_54964, undefined, t121129, uint32_t(2)); }), y12_54976}; invoke(t121127, NM(147), SITE(81790), t121128, uint32_t(2)); }); });
(void)({ const Value t121130 = c2_54960; ({ const Value t121131[] = {({ const Value t121132[] = {add(a2_54979, Value(e_54981)), Value(low9_54974)}; call(PX_54964, undefined, t121132, uint32_t(2)); }), y12_54976, ({ const Value t121133[] = {a2_54979, Value(32.0)}; call(PX_54964, undefined, t121133, uint32_t(2)); }), ({ const Value t121134[] = {get(q2_54972, NM(38), SITE(81791)), Value(32.0)}; call(PY_54965, undefined, t121134, uint32_t(2)); })}; invoke(t121130, NM(329), SITE(81792), t121131, uint32_t(4)); }); });
(void)({ const Value t121135 = g_54977; set(c2_54960, NM(49), t121135, SITE(81793)); t121135; });
(void)({ const Value t121136 = c2_54960; invoke(t121136, NM(143), SITE(81794), nullptr, uint32_t(0)); });
(void)({ const Value t121137 = c2_54960; invoke(t121137, NM(141), SITE(81795), nullptr, uint32_t(0)); });
{ double i_54982 = 0.0;
for (; (i_54982 < 26.0); (i_54982 = (i_54982 + 1.0))) {
{
Value z_54983 = ({ const Value t121139[] = {Value((low9_54974 + 1.0)), Value((num(back4_54973) - 1.0)), ({ const Value t121140[] = {Value(5.0), Value(i_54982)}; call(G.hash_29, undefined, t121140, uint32_t(2)); })}; call(G.mix_26, undefined, t121139, uint32_t(3)); }); Value X_54984 = ({ Value t121144 = ({ const Value t121141[] = {add(a2_54979, Value(6.0)), Value((num(b_54980) - 6.0)), ({ const Value t121142[] = {Value(6.0), Value(i_54982)}; call(G.hash_29, undefined, t121142, uint32_t(2)); })}; call(G.mix_26, undefined, t121141, uint32_t(3)); }); add(t121144, Value((std::sin(({ double t121143 = (num(time_54970) * 0.7); (t121143 + i_54982); })) * 0.8))); }); double w_54985 = ({ double t121146 = ((0.5 + (1.4 * num(({ const Value t121145[] = {Value(7.0), Value(i_54982)}; call(G.hash_29, undefined, t121145, uint32_t(2)); })))) * num(f3_54967)); (t121146 / num(add(z_54983, dz_54968))); }); Value x_54986 = ({ const Value t121147[] = {X_54984, z_54983}; call(PX_54964, undefined, t121147, uint32_t(2)); }); Value y_54987 = ({ const Value t121148[] = {get(q2_54972, NM(38), SITE(81796)), z_54983}; call(PY_54965, undefined, t121148, uint32_t(2)); });
(void)({ const Value t121149 = c2_54960; ({ const Value t121150[] = {Value((num(x_54986) - w_54985)), y_54987}; invoke(t121149, NM(148), SITE(81797), t121150, uint32_t(2)); }); });
(void)({ const Value t121151 = c2_54960; ({ const Value t121152[] = {x_54986, Value((num(y_54987) - 0.9)), add(x_54986, Value(w_54985)), y_54987}; invoke(t121151, NM(329), SITE(81798), t121152, uint32_t(4)); }); });
}
} }
(void)({ const Value t121155 = ({ const Value t121153[] = {({ const Value t121154[] = {get(L2_54963, NM(246), SITE(81799)), WHITE30_54969, Value(0.5)}; call(mixc14_54962, undefined, t121154, uint32_t(3)); }), Value(0.4)}; call(css11_54961, undefined, t121153, uint32_t(2)); }); set(c2_54960, NM(140), t121155, SITE(81800)); t121155; });
(void)({ const double t121156 = 0.8; set(c2_54960, NM(144), Value(t121156), SITE(81801)); t121156; });
(void)({ const Value t121157 = c2_54960; invoke(t121157, NM(145), SITE(81802), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// drops 47792
Value w8752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55222 = c[0]; Value A3_55223 = c[1]; 
const Value t121555 = K_55222; needObject(t121555); Value c2_55224 = get(t121555, NM(110), SITE(82208)); Value box10_55225 = get(t121555, NM(212), SITE(82209)); Value t121556 = get(t121555, NM(30), SITE(82210)); if (t121556.undef()) t121556 = get(box10_55225, NM(30), SITE(82211)); Value w_55226 = t121556; Value css11_55227 = get(t121555, NM(198), SITE(82212)); Value mixc14_55228 = get(t121555, NM(199), SITE(82213)); Value L2_55229 = get(t121555, NM(154), SITE(82214)); Value here3_55230 = get(t121555, NM(102), SITE(82215)); Value f3_55231 = get(t121555, NM(166), SITE(82216)); Value dz_55232 = get(t121555, NM(257), SITE(82217)); Value vel_55233 = get(t121555, NM(1385), SITE(82218)); Value WHITE30_55234 = get(t121555, NM(1004), SITE(82219)); Value LAMP7_55235 = get(t121555, NM(1312), SITE(82220)); Value PX_55236 = get(t121555, NM(268), SITE(82221)); Value PY_55237 = get(t121555, NM(269), SITE(82222)); Value world_55238 = get(t121555, NM(101), SITE(82223)); Value time_55239 = get(t121555, NM(105), SITE(82224)); Value v_55240 = get(t121555, NM(150), SITE(82225)); Value r_55241 = get(here3_55230, NM(83), SITE(82226)); Value q2_55242 = get(here3_55230, NM(868), SITE(82227)); Value W__55243 = get(box10_55225, NM(30), SITE(82228)); Value H6_55244 = get(box10_55225, NM(167), SITE(82229)); double big3_55245 = ({ double t121557 = std::sqrt(((num(W__55243) * num(H6_55244)) / 100000.0)); (t121557 * num(get(self, NM(875), SITE(82230)))); });
(void)({ w_55226; undefined; });
(void)({ v_55240; undefined; });
Value own8_55246 = ({ const Value t121558 = get(get(K_55222, NM(103), SITE(82231)), NM(150), SITE(82232)); truthy(t121558) ? t121558 : Value(0.0); }); Value speed_55247 = ({ Value t121561 = ({ const Value t121559 = self; ({ const Value t121560[] = {own8_55246}; invoke(t121559, NM(1106), SITE(82233), t121560, uint32_t(1)); }); }); add(t121561, get(here3_55230, NM(245), SITE(82234))); }); double climb_55248 = (num(own8_55246) * num(({ const Value t121562 = get(here3_55230, NM(370), SITE(82235)); truthy(t121562) ? t121562 : Value(0.0); }))); Value sky2_55249 = ({ const Value t121563 = self; ({ const Value t121564[] = {K_55222}; invoke(t121563, NM(2766), SITE(82236), t121564, uint32_t(1)); }); });
(void)({ vel_55233; undefined; });
(void)({ W__55243; undefined; });
if (less(q2_55242, Value(0.97), 0)) {
{
double a2_55253 = (num(r_55241) * (1.0 - num(q2_55242))); double fall2_55254 = 8.5; Value expo_55255 = ({ const Value t121567 = ({ const Value t121565[] = {Value((1.15 * num(({ const Value t121566 = get(self, NM(937), SITE(82237)); truthy(t121566) ? t121566 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp_25, undefined, t121565, uint32_t(3)); }); set(self, NM(2767), t121567, SITE(82238)); t121567; });
for (Walk t121568(listed({listed({Value(((40.0 + (200.0 * a2_55253)) * big3_55245)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_55253)) * big3_55245) * num(({ const Value t121570[] = {Value(a2_55253), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t121570, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_55253))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_55253)) * big3_55245) * num(({ const Value t121571[] = {Value(a2_55253), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t121571, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_55253))), Value(1.3)})})); t121568.next();) { const Value t121569 = listOf(t121568.now()); Value n4_55258 = element(t121569, 0.0); Value z0_55259 = element(t121569, 1.0); Value z1_55260 = element(t121569, 2.0); Value al_55261 = element(t121569, 3.0); Value lw_55262 = element(t121569, 4.0);
{
(void)({ const Value t121572 = c2_55224; invoke(t121572, NM(141), SITE(82239), nullptr, uint32_t(0)); });
double N8_55263 = Jround((num(n4_55258) * num(({ const Value t121573 = sky2_55249; ({ const Value t121574[] = {Value((num(add(z0_55259, z1_55260)) / 2.0))}; invoke(t121573, NM(1594), SITE(82240), t121574, uint32_t(1)); }); }))));
{ double i_55264 = 0.0;
for (; (i_55264 < N8_55263); (i_55264 = (i_55264 + 1.0))) {
{
double k_55265 = (0.78 + (0.44 * num(({ const Value t121576[] = {Value(14.0), Value(i_55264), z0_55259}; call(G.hash_29, undefined, t121576, uint32_t(3)); })))); Value p_55266 = ({ const Value t121577 = sky2_55249; ({ const Value t121578[] = {add(z0_55259, Value(({ double t121580 = (num(z1_55260) - num(z0_55259)); (t121580 * num(({ const Value t121579[] = {Value(12.0), Value(i_55264), z0_55259}; call(G.hash_29, undefined, t121579, uint32_t(3)); }))); }))), ({ const Value t121581[] = {Value(13.0), Value(i_55264), z0_55259}; call(G.hash_29, undefined, t121581, uint32_t(3)); }), add(Value((i_55264 * 200.0)), z0_55259), Value(k_55265), Value(0.0), Value(0.0)}; invoke(t121577, NM(6), SITE(82241), t121578, uint32_t(6)); }); });
if (!truthy(p_55266)) {
continue;
}
double dx_55267 = ({ double t121582 = (num(speed_55247) * num(expo_55255)); (t121582 * num(get(p_55266, NM(200), SITE(82242)))); }); double dy_55268 = ({ double t121583 = (((fall2_55254 * k_55265) + climb_55248) * num(expo_55255)); (t121583 * num(get(p_55266, NM(200), SITE(82243)))); }); Value q3_55269 = ({ const Value t121584[] = {Value(dx_55267), Value(dy_55268), Value(84.0)}; call(G.cut_1318, undefined, t121584, uint32_t(3)); });
(void)({ const Value t121585 = c2_55224; ({ const Value t121586[] = {get(p_55266, NM(0), SITE(82244)), get(p_55266, NM(33), SITE(82245))}; invoke(t121585, NM(148), SITE(82246), t121586, uint32_t(2)); }); });
(void)({ const Value t121587 = c2_55224; ({ const Value t121588[] = {({ Value t121589 = get(p_55266, NM(0), SITE(82247)); add(t121589, Value((dx_55267 * num(q3_55269)))); }), Value(({ Value t121590 = get(p_55266, NM(33), SITE(82248)); (num(t121590) - (dy_55268 * num(q3_55269))); }))}; invoke(t121587, NM(147), SITE(82249), t121588, uint32_t(2)); }); });
}
} }
(void)({ const Value t121593 = ({ const Value t121591[] = {({ const Value t121592[] = {get(L2_55229, NM(204), SITE(82250)), WHITE30_55234, Value(0.4)}; call(mixc14_55228, undefined, t121592, uint32_t(3)); }), Value((num(al_55261) * (0.65 + (0.5 * a2_55253))))}; call(css11_55227, undefined, t121591, uint32_t(2)); }); set(c2_55224, NM(140), t121593, SITE(82251)); t121593; });
(void)({ const Value t121594 = lw_55262; set(c2_55224, NM(144), t121594, SITE(82252)); t121594; });
(void)({ const Value t121595 = c2_55224; invoke(t121595, NM(145), SITE(82253), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_55223, NM(226), SITE(82254)), Value(0.02), 1) && less(get(L2_55229, NM(189), SITE(82255)), Value(0.02), 1))) {
{
double n4_55270 = Jround((230.0 * a2_55253)); Value X_55271 = ({ Value t121596 = get(K_55222, NM(825), SITE(82256)); add(t121596, Value((num(get(A3_55223, NM(11), SITE(82257))) * 0.5))); }); double G15_55272 = 22.0; double U2_55273 = 3.2;
(void)({ const Value t121597 = c2_55224; invoke(t121597, NM(141), SITE(82258), nullptr, uint32_t(0)); });
{ double i_55274 = 0.0;
for (; (i_55274 < n4_55270); (i_55274 = (i_55274 + 1.0))) {
{
const Value t121601 = listOf(({ const Value t121599[] = {({ const Value t121600[] = {Value(15.0), Value(i_55274)}; call(G.hash_29, undefined, t121600, uint32_t(2)); }), Value(G15_55272), add(get(self, NM(1173), SITE(82259)), X_55271)}; call(G.pass_1316, undefined, t121599, uint32_t(3)); })); Value d_55275 = element(t121601, 0.0); Value j_55276 = element(t121601, 1.0); double k_55277 = (0.78 + (0.44 * num(({ const Value t121602[] = {Value(16.0), Value(i_55274)}; call(G.hash_29, undefined, t121602, uint32_t(2)); })))); const Value t121605 = listOf(({ const Value t121603[] = {({ const Value t121604[] = {Value(17.0), Value(i_55274), j_55276}; call(G.hash_29, undefined, t121604, uint32_t(3)); }), Value(U2_55273), Value((num(get(self, NM(1856), SITE(82260))) * k_55277))}; call(G.pass_1316, undefined, t121603, uint32_t(3)); })); Value u_55278 = element(t121605, 0.0);
if (((less(d_55275, Value(0.3), 0) || ({ Value t121608 = ({ const Value t121606[] = {Value(19.0), Value(i_55274)}; call(G.hash_29, undefined, t121606, uint32_t(2)); }); less(t121608, ({ const Value t121607[] = {d_55275, Value(5.0), Value(G15_55272)}; call(G.ease_28, undefined, t121607, uint32_t(3)); }), 0); })) || less(u_55278, Value((0.7 + (0.1 * num(d_55275)))), 1))) {
continue;
}
Value z_55279 = ({ Value t121610 = get(A3_55223, NM(1384), SITE(82261)); add(t121610, Value((3.0 * (num(({ const Value t121609[] = {Value(18.0), Value(i_55274)}; call(G.hash_29, undefined, t121609, uint32_t(2)); })) - 0.5)))); }); double m3_55280 = (num(f3_55231) / num(add(z_55279, dz_55232))); Value x_55281 = ({ const Value t121611[] = {add(X_55271, d_55275), z_55279}; call(PX_55236, undefined, t121611, uint32_t(2)); }); Value y_55282 = ({ const Value t121612[] = {add(({ const Value t121613 = world_55238; ({ const Value t121614[] = {add(X_55271, d_55275)}; invoke(t121613, NM(344), SITE(82262), t121614, uint32_t(1)); }); }), u_55278), z_55279}; call(PY_55237, undefined, t121612, uint32_t(2)); }); double dx_55283 = ((num(speed_55247) * 0.014) * m3_55280); double dy_55284 = (((fall2_55254 * k_55277) * 0.014) * m3_55280); Value q3_55285 = ({ const Value t121615[] = {Value(dx_55283), Value(dy_55284), Value(15.0)}; call(G.cut_1318, undefined, t121615, uint32_t(3)); });
(void)({ const Value t121616 = c2_55224; ({ const Value t121617[] = {x_55281, y_55282}; invoke(t121616, NM(148), SITE(82263), t121617, uint32_t(2)); }); });
(void)({ const Value t121618 = c2_55224; ({ const Value t121619[] = {add(x_55281, Value((dx_55283 * num(q3_55285)))), Value((num(y_55282) - (dy_55284 * num(q3_55285))))}; invoke(t121618, NM(147), SITE(82264), t121619, uint32_t(2)); }); });
}
} }
(void)({ const Value t121622 = ({ const Value t121620[] = {LAMP7_55235, Value(({ double t121621 = (0.5 * num(get(L2_55229, NM(189), SITE(82265)))); (t121621 * Jmin(1.0, num(get(A3_55223, NM(226), SITE(82266))))); }))}; call(css11_55227, undefined, t121620, uint32_t(2)); }); set(c2_55224, NM(140), t121622, SITE(82267)); t121622; });
(void)({ const double t121623 = 1.0; set(c2_55224, NM(144), Value(t121623), SITE(82268)); t121623; });
(void)({ const Value t121624 = c2_55224; invoke(t121624, NM(145), SITE(82269), nullptr, uint32_t(0)); });
}
}
double P14_55256 = (((num(w_55226) * 62.0) / num(f3_55231)) + 6.0); double n3_55257 = Jround((((74.0 * a2_55253) * big3_55245) * Jmax(1.0, (P14_55256 / ({ Value t121625 = get(K_55222, NM(100), SITE(82270)); (num(t121625) - num(get(K_55222, NM(99), SITE(82271)))); })))));
if ((n3_55257 > 2.0)) {
{
(void)({ const Value t121626 = c2_55224; invoke(t121626, NM(141), SITE(82272), nullptr, uint32_t(0)); });
{ double i_55286 = 0.0;
for (; (i_55286 < n3_55257); (i_55286 = (i_55286 + 1.0))) {
{
Value u_55287 = ({ double t121629 = (num(time_55239) * 7.0); add(Value(t121629), ({ const Value t121628[] = {Value(18.0), Value(i_55286)}; call(G.hash_29, undefined, t121628, uint32_t(2)); })); }); double j_55288 = std::floor(num(u_55287)); double e_55289 = (num(u_55287) - j_55288); double z_55290 = (27.0 + (8.4 * num(({ const Value t121630[] = {Value(19.0), Value(i_55286), Value(j_55288)}; call(G.hash_29, undefined, t121630, uint32_t(3)); })))); Value X_55291 = ({ Value t121633 = get(K_55222, NM(99), SITE(82273)); add(t121633, Value(Jmod((Jmod(({ double t121632 = (num(({ const Value t121631[] = {Value(20.0), Value(i_55286), Value(j_55288)}; call(G.hash_29, undefined, t121631, uint32_t(3)); })) * P14_55256); (t121632 - num(get(K_55222, NM(99), SITE(82274)))); }), P14_55256) + P14_55256), P14_55256))); }); Value x_55292 = ({ const Value t121634[] = {X_55291, Value(z_55290)}; call(PX_55236, undefined, t121634, uint32_t(2)); }); Value y_55293 = (truthy(get(K_55222, NM(402), SITE(82278))) ? ({ const Value t121635[] = {element(get(K_55222, NM(402), SITE(82275)), 1.0), element(get(K_55222, NM(402), SITE(82276)), 0.0), Value(((z_55290 - 27.0) / 8.4))}; call(G.mix_26, undefined, t121635, uint32_t(3)); }) : ({ const Value t121636[] = {({ const Value t121637 = world_55238; ({ const Value t121638[] = {X_55291}; invoke(t121637, NM(344), SITE(82277), t121638, uint32_t(1)); }); }), Value(z_55290)}; call(PY_55237, undefined, t121636, uint32_t(2)); }));
(void)({ const Value t121639 = c2_55224; ({ const Value t121640[] = {Value((num(x_55292) - (1.6 * e_55289))), Value((num(y_55293) - (1.8 * e_55289)))}; invoke(t121639, NM(148), SITE(82279), t121640, uint32_t(2)); }); });
(void)({ const Value t121641 = c2_55224; ({ const Value t121642[] = {Value((num(x_55292) - 0.4)), y_55293}; invoke(t121641, NM(147), SITE(82280), t121642, uint32_t(2)); }); });
(void)({ const Value t121643 = c2_55224; ({ const Value t121644[] = {add(x_55292, Value((1.6 * e_55289))), Value((num(y_55293) - (1.8 * e_55289)))}; invoke(t121643, NM(147), SITE(82281), t121644, uint32_t(2)); }); });
}
} }
(void)({ const Value t121647 = ({ const Value t121645[] = {({ const Value t121646[] = {get(L2_55229, NM(204), SITE(82282)), WHITE30_55234, Value(0.5)}; call(mixc14_55228, undefined, t121646, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_55253))))}; call(css11_55227, undefined, t121645, uint32_t(2)); }); set(c2_55224, NM(140), t121647, SITE(82283)); t121647; });
(void)({ const double t121648 = 0.7; set(c2_55224, NM(144), Value(t121648), SITE(82284)); t121648; });
(void)({ const Value t121649 = c2_55224; invoke(t121649, NM(145), SITE(82285), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_55242, Value(0.03), 1)) {
{
double a2_55294 = (num(r_55241) * num(q2_55242)); Value st4_55295 = get(here3_55230, NM(1162), SITE(82286)); Value expo_55296 = ({ const Value t121652 = ({ const Value t121650[] = {Value((1.05 * num(({ const Value t121651 = get(self, NM(937), SITE(82287)); truthy(t121651) ? t121651 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_55295)))), Value(0.036)}; call(G.clamp_25, undefined, t121650, uint32_t(3)); }); set(self, NM(2767), t121652, SITE(82288)); t121652; }); double fall2_55297 = (less(q2_55242, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_55242)) * num(st4_55295))) : 8.5);
Value snow2_55298 = ({ const Value t121653[] = {({ const Value t121654[] = {get(L2_55229, NM(246), SITE(82289)), WHITE30_55234, Value(0.5)}; call(mixc14_55228, undefined, t121654, uint32_t(3)); }), WHITE30_55234, Value((0.3 + (0.5 * num(get(L2_55229, NM(231), SITE(82290))))))}; call(mixc14_55228, undefined, t121653, uint32_t(3)); }); double lit6_55299 = (0.55 + (0.45 * Jmax(num(get(L2_55229, NM(231), SITE(82291))), 0.4)));
(void)({ const Value t121655 = TX(72); set(c2_55224, NM(139), t121655, SITE(82292)); t121655; });
for (Walk t121656(listed({listed({Value(((60.0 + (270.0 * a2_55294)) * big3_55245)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_55294)) * big3_55245)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_55294)) * big3_55245)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t121656.next();) { const Value t121657 = listOf(t121656.now()); Value n3_55300 = element(t121657, 0.0); Value z0_55301 = element(t121657, 1.0); Value z1_55302 = element(t121657, 2.0); Value size2_55303 = element(t121657, 3.0); Value al_55304 = element(t121657, 4.0);
{
double N8_55305 = Jround((num(n3_55300) * num(({ const Value t121658 = sky2_55249; ({ const Value t121659[] = {Value((num(add(z0_55301, z1_55302)) / 2.0))}; invoke(t121658, NM(1594), SITE(82293), t121659, uint32_t(1)); }); })))); double len_55306 = ({ double t121660 = ((Jhypot(num(speed_55247), (fall2_55297 + climb_55248)) * num(expo_55296)) * num(f3_55231)); (t121660 / num(add(Value((num(add(z0_55301, z1_55302)) / 2.0)), dz_55232))); });
{ double e_55307 = 0.0;
for (; (e_55307 < 3.0); (e_55307 = (e_55307 + 1.0))) {
{
double w2_55308 = (num(size2_55303) * num(({ Value t121662 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t121662, e_55307); })));
(void)({ const Value t121663 = c2_55224; invoke(t121663, NM(141), SITE(82294), nullptr, uint32_t(0)); });
{ double i_55309 = e_55307;
for (; (i_55309 < N8_55305); (void)(i_55309 = (i_55309 + 3.0))) {
{
Value k_55310 = ({ Value t121667 = ({ Value t121665 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t121665, e_55307); }); add(t121667, Value((0.2 * (num(({ const Value t121666[] = {Value(35.0), Value(i_55309)}; call(G.hash_29, undefined, t121666, uint32_t(2)); })) - 0.5)))); }); Value p_55311 = ({ const Value t121668 = sky2_55249; ({ const Value t121669[] = {add(z0_55301, Value(({ double t121671 = (num(z1_55302) - num(z0_55301)); (t121671 * num(({ const Value t121670[] = {Value(32.0), Value(i_55309), z0_55301}; call(G.hash_29, undefined, t121670, uint32_t(3)); }))); }))), ({ const Value t121672[] = {Value(33.0), Value(i_55309), z0_55301}; call(G.hash_29, undefined, t121672, uint32_t(3)); }), add(add(Value((i_55309 * 200.0)), z0_55301), Value(7.0)), k_55310, Value((std::sin(({ double t121674 = (num(time_55239) * (0.8 + (0.6 * num(({ const Value t121673[] = {Value(36.0), Value(i_55309)}; call(G.hash_29, undefined, t121673, uint32_t(2)); }))))); (t121674 + i_55309); })) * 0.5)), Value((std::sin(({ double t121676 = (num(time_55239) * (0.7 + (0.5 * num(({ const Value t121675[] = {Value(37.0), Value(i_55309)}; call(G.hash_29, undefined, t121675, uint32_t(2)); }))))); (t121676 + (i_55309 * 1.7)); })) * 0.3))}; invoke(t121668, NM(6), SITE(82295), t121669, uint32_t(6)); }); });
if (!truthy(p_55311)) {
continue;
}
double dx_55312 = ({ double t121677 = (num(speed_55247) * num(expo_55296)); (t121677 * num(get(p_55311, NM(200), SITE(82296)))); }); double dy_55313 = ({ double t121678 = (((fall2_55297 * num(k_55310)) + climb_55248) * num(expo_55296)); (t121678 * num(get(p_55311, NM(200), SITE(82297)))); }); Value l_55314 = ({ const Value t121679[] = {Value(dx_55312), Value(dy_55313), Value(42.0)}; call(G.cut_1318, undefined, t121679, uint32_t(3)); });
(void)({ const Value t121680 = c2_55224; ({ const Value t121681[] = {Value((num(get(p_55311, NM(0), SITE(82298))) - 0.01)), get(p_55311, NM(33), SITE(82299))}; invoke(t121680, NM(148), SITE(82300), t121681, uint32_t(2)); }); });
(void)({ const Value t121682 = c2_55224; ({ const Value t121683[] = {({ Value t121684 = get(p_55311, NM(0), SITE(82301)); add(t121684, Value((dx_55312 * num(l_55314)))); }), Value(({ Value t121685 = get(p_55311, NM(33), SITE(82302)); (num(t121685) - (dy_55313 * num(l_55314))); }))}; invoke(t121682, NM(147), SITE(82303), t121683, uint32_t(2)); }); });
}
} }
(void)({ const Value t121688 = ({ const Value t121686[] = {snow2_55298, Value(({ double t121687 = (num(al_55304) * lit6_55299); (t121687 * f8753(w2_55308, len_55306)); }))}; call(css11_55227, undefined, t121686, uint32_t(2)); }); set(c2_55224, NM(140), t121688, SITE(82304)); t121688; });
(void)({ const double t121689 = w2_55308; set(c2_55224, NM(144), Value(t121689), SITE(82305)); t121689; });
(void)({ const Value t121690 = c2_55224; invoke(t121690, NM(145), SITE(82306), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t121691 = TX(656); set(c2_55224, NM(139), t121691, SITE(82307)); t121691; });
if ((less(get(A3_55223, NM(226), SITE(82308)), Value(0.02), 1) && less(get(L2_55229, NM(189), SITE(82309)), Value(0.02), 1))) {
{
double n3_55315 = Jround((260.0 * a2_55294)); Value X02_55316 = ({ Value t121692 = get(K_55222, NM(825), SITE(82310)); add(t121692, Value((num(get(A3_55223, NM(11), SITE(82311))) * 0.5))); }); double G15_55317 = 26.0; double U2_55318 = 3.4; double trail3_55319 = ({ double t121693 = (num(speed_55247) * num(expo_55296)); (t121693 * num(get(A3_55223, NM(825), SITE(82312)))); });
(void)({ const Value t121694 = TX(72); set(c2_55224, NM(139), t121694, SITE(82313)); t121694; });
for (Walk t121695(listed({Value(0.0), Value(1.0)})); t121695.next();) { Value far6_55320 = t121695.now();
{
(void)({ const Value t121696 = c2_55224; invoke(t121696, NM(141), SITE(82314), nullptr, uint32_t(0)); });
{ double i_55322 = 0.0;
for (; (i_55322 < n3_55315); (i_55322 = (i_55322 + 1.0))) {
{
const Value t121702 = listOf(({ const Value t121698[] = {({ const Value t121699[] = {Value(15.0), Value(i_55322)}; call(G.hash_29, undefined, t121699, uint32_t(2)); }), Value(G15_55317), add(Value(({ Value t121701 = get(self, NM(1173), SITE(82315)); (num(t121701) - (std::sin(({ double t121700 = (num(time_55239) * 1.1); (t121700 + i_55322); })) * 0.3)); })), X02_55316)}; call(G.pass_1316, undefined, t121698, uint32_t(3)); })); Value d_55323 = element(t121702, 0.0); Value j_55324 = element(t121702, 1.0);
if ((({ bool t121703 = less(d_55323, Value(11.0), 1); !(t121703 == !!truthy(far6_55320)); }) || less(d_55323, Value(0.3), 0))) {
continue;
}
if (({ Value t121706 = ({ const Value t121704[] = {Value(19.0), Value(i_55322)}; call(G.hash_29, undefined, t121704, uint32_t(2)); }); less(t121706, Value((0.5 * num(({ const Value t121705[] = {d_55323, Value(3.0), Value(24.0)}; call(G.ease_28, undefined, t121705, uint32_t(3)); })))), 0); })) {
continue;
}
double k_55325 = (0.8 + (0.4 * num(({ const Value t121707[] = {Value(18.0), Value(i_55322)}; call(G.hash_29, undefined, t121707, uint32_t(2)); })))); const Value t121710 = listOf(({ const Value t121708[] = {({ const Value t121709[] = {Value(17.0), Value(i_55322), j_55324}; call(G.hash_29, undefined, t121709, uint32_t(3)); }), Value(U2_55318), Value((num(get(self, NM(1856), SITE(82316))) * k_55325))}; call(G.pass_1316, undefined, t121708, uint32_t(3)); })); Value u_55326 = element(t121710, 0.0);
if (less(u_55326, Value((0.75 + (0.1 * num(d_55323)))), 1)) {
continue;
}
Value z_55327 = ({ Value t121712 = get(A3_55223, NM(1384), SITE(82317)); add(t121712, Value((3.0 * (num(({ const Value t121711[] = {Value(16.0), Value(i_55322)}; call(G.hash_29, undefined, t121711, uint32_t(2)); })) - 0.5)))); }); double m3_55328 = (num(f3_55231) / num(add(z_55327, dz_55232))); Value x_55329 = ({ const Value t121713[] = {add(X02_55316, d_55323), z_55327}; call(PX_55236, undefined, t121713, uint32_t(2)); }); Value y_55330 = ({ const Value t121714[] = {add(({ const Value t121715 = world_55238; ({ const Value t121716[] = {add(X02_55316, d_55323)}; invoke(t121715, NM(344), SITE(82318), t121716, uint32_t(1)); }); }), u_55326), z_55327}; call(PY_55237, undefined, t121714, uint32_t(2)); });
double dx_55331 = ((num(speed_55247) * num(expo_55296)) * m3_55328); double dy_55332 = (((fall2_55297 * k_55325) * num(expo_55296)) * m3_55328); Value l_55333 = ({ const Value t121717[] = {Value(dx_55331), Value(dy_55332), Value(26.0)}; call(G.cut_1318, undefined, t121717, uint32_t(3)); });
(void)({ const Value t121718 = c2_55224; ({ const Value t121719[] = {Value((num(x_55329) - 0.01)), y_55330}; invoke(t121718, NM(148), SITE(82319), t121719, uint32_t(2)); }); });
(void)({ const Value t121720 = c2_55224; ({ const Value t121721[] = {add(x_55329, Value((dx_55331 * num(l_55333)))), Value((num(y_55330) - (dy_55332 * num(l_55333))))}; invoke(t121720, NM(147), SITE(82320), t121721, uint32_t(2)); }); });
}
} }
double w2_55321 = (truthy(far6_55320) ? 0.8 : 1.15);
(void)({ const Value t121727 = ({ const Value t121722[] = {({ const Value t121723[] = {LAMP7_55235, WHITE30_55234, Value(0.35)}; call(mixc14_55228, undefined, t121723, uint32_t(3)); }), Value(({ double t121726 = ({ double t121725 = ({ double t121724 = (truthy(far6_55320) ? 0.55 : 0.95); (t121724 * num(get(L2_55229, NM(189), SITE(82321)))); }); (t121725 * Jmin(1.0, num(get(A3_55223, NM(226), SITE(82322))))); }); (t121726 * f8753(w2_55321, trail3_55319)); }))}; call(css11_55227, undefined, t121722, uint32_t(2)); }); set(c2_55224, NM(140), t121727, SITE(82323)); t121727; });
(void)({ const double t121728 = w2_55321; set(c2_55224, NM(144), Value(t121728), SITE(82324)); t121728; });
(void)({ const Value t121729 = c2_55224; invoke(t121729, NM(145), SITE(82325), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t121730 = TX(656); set(c2_55224, NM(139), t121730, SITE(82326)); t121730; });
}
}
if (less(st4_55295, Value(0.25), 1)) {
{
Value col_55334 = ({ const Value t121731[] = {get(L2_55229, NM(246), SITE(82327)), WHITE30_55234, Value((0.35 * num(get(L2_55229, NM(231), SITE(82328)))))}; call(mixc14_55228, undefined, t121731, uint32_t(3)); }); double a22_55335 = (a2_55294 * num(({ const Value t121732[] = {st4_55295, Value(0.25), Value(0.8)}; call(G.ease_28, undefined, t121732, uint32_t(3)); })));
{ double i_55336 = 0.0;
for (; (i_55336 < 6.0); (i_55336 = (i_55336 + 1.0))) {
{
double G15_55337 = (70.0 + (40.0 * num(({ const Value t121734[] = {Value(43.0), Value(i_55336)}; call(G.hash_29, undefined, t121734, uint32_t(2)); })))); const Value t121738 = listOf(({ const Value t121735[] = {({ const Value t121736[] = {Value(42.0), Value(i_55336)}; call(G.hash_29, undefined, t121736, uint32_t(2)); }), Value(G15_55337), ({ Value t121737 = get(self, NM(64), SITE(82329)); add(t121737, get(self, NM(1173), SITE(82330))); })}; call(G.pass_1316, undefined, t121735, uint32_t(3)); })); Value d_55338 = element(t121738, 0.0); Value j_55339 = element(t121738, 1.0); double X_55340 = (num(d_55338) - (G15_55337 * 0.4)); double z_55341 = (24.0 + (18.0 * num(({ const Value t121739[] = {Value(41.0), Value(i_55336), j_55339}; call(G.hash_29, undefined, t121739, uint32_t(3)); })))); double m3_55342 = (num(f3_55231) / num(add(Value(z_55341), dz_55232))); Value q3_55343 = ({ const Value t121740[] = {Value(44.0), Value(i_55336), j_55339}; call(G.hash_29, undefined, t121740, uint32_t(3)); });
(void)({ Value t121744 = add(get(A3_55223, NM(1168), SITE(82331)), Value((X_55340 * m3_55342))); Value t121745 = ({ const Value t121741[] = {({ Value t121742 = add(get(here3_55230, NM(344), SITE(82332)), Value(0.3)); add(t121742, Value((0.5 * num(q3_55343)))); }), Value(z_55341)}; call(PY_55237, undefined, t121741, uint32_t(2)); }); double t121746 = ((7.0 + (11.0 * num(q3_55343))) * m3_55342); f1710(c2_55224, t121744, t121745, Value(t121746), Value(((0.6 + (0.8 * num(({ const Value t121743[] = {Value(45.0), Value(i_55336), j_55339}; call(G.hash_29, undefined, t121743, uint32_t(3)); })))) * m3_55342)), col_55334, Value((0.5 * a22_55335))); });
}
} }
}
}
}
}
return undefined;
}
// d 48148
Value w8777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_55572 = c[0]; Value f3_55573 = c[1]; Value t122074 = c[2]; if (t122074.undef()) t122074 = Value(1.0); Value s2_55574 = t122074; Value lw_55575 = c[3]; 
Value x_55576 = get(self, NM(0), SITE(82576)); Value q2_55577 = ({ const Value t122075[] = {d_55572}; call(G.P22_1334, undefined, t122075, uint32_t(1)); });
if (truthy(f3_55573)) {
{
(void)({ const Value t122076 = f3_55573; set(x_55576, NM(49), t122076, SITE(82577)); t122076; });
(void)({ const Value t122077 = x_55576; ({ const Value t122078[] = {q2_55577}; invoke(t122077, NM(143), SITE(82578), t122078, uint32_t(1)); }); });
}
}
if (truthy(s2_55574)) {
{
(void)({ const Value t122079 = (equal(s2_55574, Value(1.0)) ? G.INK3_1331 : s2_55574); set(x_55576, NM(140), t122079, SITE(82579)); t122079; });
(void)({ const Value t122082 = ({ const Value t122080 = self; ({ const Value t122081[] = {lw_55575}; invoke(t122080, NM(30), SITE(82580), t122081, uint32_t(1)); }); }); set(x_55576, NM(144), t122082, SITE(82581)); t122082; });
(void)({ const Value t122083 = x_55576; ({ const Value t122084[] = {q2_55577}; invoke(t122083, NM(145), SITE(82582), t122084, uint32_t(1)); }); });
}
}
return undefined;
}
// state 49180
Value w8910(const Call& c) { (void)c;      
return made(SHAPE(1479), {Value(0.0)});
}
// step 50877
Value w8985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore_56367 = c[0]; Value s2_56368 = c[1]; Value time_56369 = c[2]; 
double dt_56370 = (num(time_56369) - num(get(self, NM(104), SITE(83619))));
if ((((dt_56370 < 0.0) || (dt_56370 > 2.0)) || (std::fabs((num(s2_56368) - num(get(self, NM(64), SITE(83620))))) > 200.0))) {
(void)({ const Value t123899 = bore_56367; set(self, NM(75), t123899, SITE(83621)); t123899; });
}
(void)({ const Value t123900 = time_56369; set(self, NM(104), t123900, SITE(83622)); t123900; });
(void)({ const Value t123901 = s2_56368; set(self, NM(64), t123901, SITE(83623)); t123901; });
(void)({ const Value t123902 = self; const Value t123904 = get(t123902, NM(75), SITE(83624)); const Value t123905 = add(t123904, Value(({ double t123906 = (num(bore_56367) - num(get(self, NM(75), SITE(83625)))); (t123906 * (1.0 - std::exp(((-dt_56370) / (less(bore_56367, get(self, NM(75), SITE(83626)), 0) ? 0.26 : 0.3))))); }))); set(t123902, NM(75), t123905, SITE(83627)); t123905; });
return Value((num(get(self, NM(75), SITE(83628))) - num(bore_56367)));
}
// branches 51732
Value w9045(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56717 = c[0]; Value wide4_56718 = c[1]; 
Value l_56719 = Value(array());
Box* n3_56720 = box(Value(0.0));

(void)f9046(0.0, 0.0, ((num(({ const Value t124630[] = {s2_56717, Value(1.0)}; call(G.hash_29, undefined, t124630, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_56719, wide4_56718, s2_56717, n3_56720);
double top2_56722 = num(({ const Value t124631 = global(NM(39), SITE(84157)); ({ Arr* t124632 = array(1); spread(t124632, ({ const Value t124633 = l_56719; ({ const Value t124634[] = {Value(function(w9047, "", 1, {}, 2))}; invoke(t124633, NM(41), SITE(84158), t124634, uint32_t(1)); }); })); const Value t124632r = invoke(t124631, NM(260), SITE(84159), t124632->a, uint32_t(t124632->n)); keep(t124632); t124632r; }); }));
return ({ const Value t124635 = l_56719; ({ const Value t124636[] = {Value(function(w9048, "", 1, {Value(top2_56722)}, 2))}; invoke(t124635, NM(41), SITE(84160), t124636, uint32_t(1)); }); });
}
// has 57358
Value w9222(const Call& c) { (void)c;     Value R3_57774 = c[0]; 
return get(R3_57774, NM(2505), SITE(85770));
}
// day2 57569
Value w9239(const Call& c) { (void)c;     Value e_57841 = c[0]; 
return Value(less(get(e_57841, NM(189), SITE(85865)), Value(0.6), 0));
}
// species 57802
Value w9258(const Call& c) { (void)c;     Value r_57874 = c[0]; Value d_57875 = c[1]; Value H6_57876 = c[2]; 
return (less(H6_57876, Value(1650.0), 1) ? (less(r_57874, Value(0.2), 0) ? listed({TX(1756), Value(6.0), Value(13.0)}) : (less(r_57874, Value(0.4), 0) ? listed({TX(6871), Value(0.9), Value(2.0)}) : listed({TX(97), Value(0.8), Value(3.2)}))) : (less(r_57874, Value(0.5), 0) ? listed({TX(92), Value(10.0), Value(22.0)}) : (less(r_57874, Value(0.7), 0) ? listed({TX(1756), Value(10.0), Value(20.0)}) : listed({TX(97), Value(0.8), Value(3.0)}))));
}
// bigboards 59862
Value w9439(const Call& c) { Globals& G = *now_; (void)c;     Value K_58772 = c[0]; Value i_58773 = c[1]; Value T4_58774 = c[2]; 
const Value t129845 = T4_58774; needObject(t129845); Value r_58775 = get(t129845, NM(108), SITE(87275)); Value P14_58776 = ({ const Value t129846[] = {K_58772, get(T4_58774, NM(90), SITE(87276)), add(get(T4_58774, NM(33), SITE(87277)), Value(1.0)), get(T4_58774, NM(200), SITE(87278)), get(T4_58774, NM(204), SITE(87279))}; call(G.pen4_1730, undefined, t129846, uint32_t(5)); }); Value mat5_58777 = ({ const Value t129847[] = {K_58772}; call(G.near5_1728, undefined, t129847, uint32_t(1)); }); Value l_58778 = get(get(get(get(K_58772, NM(101), SITE(87280)), NM(63), SITE(87281)), NM(1418), SITE(87282)), NM(2810), SITE(87283));
(void)({ const double t129848 = 1.0; set(get(K_58772, NM(110), SITE(87284)), NM(144), Value(t129848), SITE(87285)); t129848; });
{ double j_58779 = 0.0;
for (; (j_58779 < 3.0); (j_58779 = (j_58779 + 1.0))) {
{
double a2_58780 = ((-30.0) + (j_58779 * 28.0)); Value col_58781 = ({ Value t129851 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t129851, double(i32((num(({ const Value t129850[] = {Value(j_58779)}; call(r_58775, undefined, t129850, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_58782 = less(({ Value t129852 = element(col_58781, 0.0); add(t129852, element(col_58781, 1.0)); }), Value(330.0), 1); Value t_58783 = element(l_58778, ({ Value t129854 = ({ Value t129853 = get(i_58773, NM(86), SITE(87286)); add(t129853, Value((j_58779 * 3.0))); }); Jmod(num(t129854), num(lengthOf(l_58778, SITE(87287)))); })); bool old3_58784 = less(({ const Value t129855[] = {Value((10.0 + j_58779))}; call(r_58775, undefined, t129855, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t129856 = P14_58776; ({ const Value t129857[] = {listed({listed({listed({Value((a2_58780 - 4.0)), Value(0.0)}), listed({Value((a2_58780 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_58780 + 4.0)), Value(0.0)}), listed({Value((a2_58780 + 4.0)), Value(3.0)})})}), ({ const Value t129858[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_58777, undefined, t129858, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T4_58774, NM(200), SITE(87288))))))}; invoke(t129856, NM(213), SITE(87289), t129857, uint32_t(3)); }); });
(void)({ const Value t129859 = P14_58776; ({ const Value t129860[] = {Value((a2_58780 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t129861[] = {(old3_58784 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_58781)}; call(mat5_58777, undefined, t129861, uint32_t(1)); })}; invoke(t129859, NM(212), SITE(87290), t129860, uint32_t(5)); }); });
if (old3_58784) {
{
(void)({ const Value t129862 = P14_58776; ({ const Value t129863[] = {listed({listed({Value((a2_58780 - 8.0)), Value(3.0)}), listed({Value((a2_58780 - 8.0)), Value(6.0)}), listed({Value((a2_58780 - 5.0)), Value(5.2)}), listed({Value((a2_58780 - 4.4)), Value(3.0)})}), ({ const Value t129864[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_58777, undefined, t129864, uint32_t(1)); }), Value(false)}; invoke(t129862, NM(211), SITE(87291), t129863, uint32_t(3)); }); });
(void)({ const Value t129865 = P14_58776; ({ const Value t129866[] = {TX(6944), Value(a2_58780), Value(5.1), Value(1.3), ({ const Value t129867 = K_58772; ({ const Value t129868[] = {G.BLACK8_1725, Value(0.4)}; invoke(t129867, NM(198), SITE(87292), t129868, uint32_t(2)); }); })}; invoke(t129865, NM(60), SITE(87293), t129866, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t129869 = P14_58776; ({ const Value t129870[] = {t_58783, Value(a2_58780), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_58783, SITE(87294)))))), ({ const Value t129871 = K_58772; ({ const Value t129872[] = {(lightc_58782 ? G.BLACK8_1725 : G.WHITE9_1723), Value(0.9)}; invoke(t129871, NM(198), SITE(87295), t129872, uint32_t(2)); }); })}; invoke(t129869, NM(60), SITE(87296), t129870, uint32_t(5)); }); });
if (less(({ const Value t129873[] = {Value((20.0 + j_58779))}; call(r_58775, undefined, t129873, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t129874 = P14_58776; ({ const Value t129875[] = {({ Value t129877 = listed({TX(6945), TX(6946), TX(6947)}); element(t129877, double(i32((num(({ const Value t129876[] = {Value((30.0 + j_58779))}; call(r_58775, undefined, t129876, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_58780), Value(3.6), Value(0.85), ({ const Value t129878 = K_58772; ({ const Value t129879[] = {(lightc_58782 ? G.BLACK8_1725 : G.WHITE9_1723), Value(0.7)}; invoke(t129878, NM(198), SITE(87297), t129879, uint32_t(2)); }); })}; invoke(t129874, NM(60), SITE(87298), t129875, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_58772, NM(154), SITE(87299)), NM(189), SITE(87300)), Value(0.01), 1)) {
for (Walk t129880(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t129880.next();) { Value e_58785 = t129880.now();
{
(void)({ Value t129884 = get(K_58772, NM(110), SITE(87304)); ({ const Value t129883 = ({ const Value t129881 = K_58772; ({ const Value t129882[] = {G.WARM8_1724, get(get(K_58772, NM(154), SITE(87301)), NM(189), SITE(87302))}; invoke(t129881, NM(198), SITE(87303), t129882, uint32_t(2)); }); }); set(t129884, NM(49), t129883, SITE(87305)); t129883; }); });
(void)({ const Value t129885 = get(K_58772, NM(110), SITE(87306)); ({ const Value t129886[] = {({ const Value t129887 = P14_58776; ({ const Value t129888[] = {add(Value(a2_58780), e_58785)}; invoke(t129887, NM(90), SITE(87307), t129888, uint32_t(1)); }); }), ({ const Value t129889 = P14_58776; ({ const Value t129890[] = {Value(2.7)}; invoke(t129889, NM(207), SITE(87308), t129890, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t129885, NM(243), SITE(87309), t129886, uint32_t(4)); }); });
(void)({ const Value t129891[] = {K_58772, ({ const Value t129892 = P14_58776; ({ const Value t129893[] = {add(Value(a2_58780), e_58785)}; invoke(t129892, NM(90), SITE(87310), t129893, uint32_t(1)); }); }), ({ const Value t129894 = P14_58776; ({ const Value t129895[] = {Value(3.6)}; invoke(t129894, NM(207), SITE(87311), t129895, uint32_t(1)); }); }), Value((3.4 * num(get(T4_58774, NM(200), SITE(87312))))), G.WARM8_1724, Value((0.3 * num(get(get(K_58772, NM(154), SITE(87313)), NM(189), SITE(87314)))))}; call(G.glow_1731, undefined, t129891, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// hitcher 60107
Value w9478(const Call& c) { Globals& G = *now_; (void)c;     Value K_58976 = c[0]; Value q2_58977 = c[1]; Value T4_58978 = c[2]; 
Value P14_58979 = ({ const Value t130418[] = {K_58976, q2_58977, T4_58978}; call(G.straight_1767, undefined, t130418, uint32_t(3)); }); Value o_58980 = ({ const Value t130419 = K_58976; ({ const Value t130420[] = {get(q2_58977, NM(92), SITE(87718))}; invoke(t130419, NM(330), SITE(87719), t130420, uint32_t(1)); }); }); Value word3_58981 = ({ Value t130421 = listed({TX(7000), TX(7001), TX(7002), TX(7003), TX(7004)}); element(t130421, Jmod(num(get(q2_58977, NM(92), SITE(87720))), 5.0)); });
(void)({ const Value t130422 = K_58976; ({ const Value t130423[] = {get(q2_58977, NM(64), SITE(87721)), get(q2_58977, NM(88), SITE(87722)), ({ Obj* t130424 = object(5); copyInto(t130424, o_58980); t130424->put(NM(125), Value((less(({ const Value t130425 = T4_58978; ({ const Value t130426[] = {Value(2.0)}; invoke(t130425, NM(108), SITE(87723), t130426, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t130424->put(NM(126), ({ Value t130427 = G.HATS2_1768; element(t130427, Jmod(num(get(q2_58977, NM(92), SITE(87724))), 4.0)); })); t130424->put(NM(95), ((std::fabs(({ Value t130428 = get(q2_58977, NM(64), SITE(87725)); (num(t130428) - num(get(K_58976, NM(64), SITE(87726)))); })) < 70.0) ? TX(949) : TX(51))); t130424->put(NM(96), Value((-1.0))); Value{t130424}; })}; invoke(t130422, NM(107), SITE(87727), t130423, uint32_t(3)); }); });
(void)({ const Value t130429 = P14_58979; ({ const Value t130430[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t130431 = T4_58978; ({ const Value t130432[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t130431, NM(143), SITE(87728), t130432, uint32_t(1)); }); })}; invoke(t130429, NM(211), SITE(87729), t130430, uint32_t(2)); }); });
(void)({ const Value t130433 = P14_58979; ({ const Value t130434[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t130435 = T4_58978; ({ const Value t130436[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t130435, NM(143), SITE(87730), t130436, uint32_t(1)); }); })}; invoke(t130433, NM(211), SITE(87731), t130434, uint32_t(2)); }); });
(void)({ const Value t130437 = P14_58979; ({ const Value t130438[] = {word3_58981, Value(1.6), Value(0.14), Value(0.28), ({ const Value t130439 = K_58976; ({ const Value t130440[] = {G.BLACK8_1725, Value(0.85)}; invoke(t130439, NM(198), SITE(87732), t130440, uint32_t(2)); }); })}; invoke(t130437, NM(60), SITE(87733), t130438, uint32_t(5)); }); });
return undefined;
}
// sierra 60526
Value w9513(const Call& c) { Globals& G = *now_; (void)c;     Value sd_59175 = c[0]; Value X_59176 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t131011[] = {sd_59175, Value(1428.0), Value((num(X_59176) / 3200.0))}; call(G.noise_30, undefined, t131011, uint32_t(3)); })))));
}
// function 61083
Value w9567(const Call& c) { (void)c;   const Value q2_59414 = c.fn->held_()[0];  Value o_59417 = c[0]; 
return Value(((std::fabs(({ Value t131306 = get(o_59417, NM(64), SITE(88213)); (num(t131306) - num(get(q2_59414, NM(64), SITE(88214)))); })) < 170.0) || ({ Value t131307 = get(o_59417, NM(149), SITE(88215)); equal(t131307, get(q2_59414, NM(149), SITE(88216))); })));
}
// function 62981
Value w9705(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60037 = c.fn->held_()[0]; const Value T4_60039 = c.fn->held_()[1]; const Value i_60038 = c.fn->held_()[2];   
Value P14_60040 = ({ const Value t132711[] = {K_60037, T4_60039}; call(G.kit3_1879, undefined, t132711, uint32_t(2)); });
(void)({ const Value t132712 = P14_60040; ({ const Value t132713[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t132712, NM(211), SITE(89073), t132713, uint32_t(2)); }); });
(void)({ const Value t132714 = P14_60040; ({ const Value t132715[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t132716 = P14_60040; ({ const Value t132717[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t132716, NM(217), SITE(89074), t132717, uint32_t(1)); }); })}; invoke(t132714, NM(211), SITE(89075), t132715, uint32_t(2)); }); });
(void)({ const Value t132718 = P14_60040; ({ const Value t132719[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t132720 = K_60037; ({ const Value t132721[] = {({ const Value t132722 = K_60037; ({ const Value t132723[] = {({ const Value t132724 = get(K_60037, NM(154), SITE(89076)); ({ const Value t132725[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t132724, NM(237), SITE(89077), t132725, uint32_t(1)); }); }), G.WARM3_275, Value((0.6 * num(({ const Value t132726 = get(K_60037, NM(154), SITE(89078)); ({ const Value t132727[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t132726, NM(81), SITE(89079), t132727, uint32_t(4)); }); }))))}; invoke(t132722, NM(199), SITE(89080), t132723, uint32_t(3)); }); })}; invoke(t132720, NM(198), SITE(89081), t132721, uint32_t(1)); }); })}; invoke(t132718, NM(211), SITE(89082), t132719, uint32_t(2)); }); });
(void)({ const Value t132728 = P14_60040; ({ const Value t132729[] = {({ const Value t132730 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t132731[] = {Value(function(w9706, "", 1, {}, 2))}; invoke(t132730, NM(41), SITE(89083), t132731, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t132728, NM(213), SITE(89084), t132729, uint32_t(3)); }); });
(void)({ const Value t132732 = P14_60040; ({ const Value t132733[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t132732, NM(211), SITE(89085), t132733, uint32_t(2)); }); });
(void)({ const Value t132734 = P14_60040; ({ const Value t132735[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t132734, NM(213), SITE(89086), t132735, uint32_t(3)); }); });
(void)({ const Value t132736 = P14_60040; ({ const Value t132737[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_60038, NM(86), SITE(89087))}; invoke(t132736, NM(222), SITE(89088), t132737, uint32_t(9)); }); });
for (Walk t132738(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t132738.next();) { Value a2_60042 = t132738.now();
(void)({ const Value t132739[] = {P14_60040, a2_60042, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_60042)) & i32(15.0)))}; call(G.palm_1613, undefined, t132739, uint32_t(5)); });
}
return undefined;
}
// function 63214
Value w9725(const Call& c) { (void)c;   const Value a2_60160 = c.fn->held_()[0];  Value e_60161 = c[0]; 
return listed({listed({Value((num(a2_60160) - (0.6 * std::cos((num(e_60161) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_60161) * 1.047)))))}), listed({add(a2_60160, Value((0.6 * std::cos((num(e_60161) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_60161) * 1.047)))))})});
}
// runwayjets 63393
Value w9740(const Call& c) { Globals& G = *now_; (void)c;     Value K_60266 = c[0]; Value i_60267 = c[1]; Value T4_60268 = c[2]; 
Value P14_60269 = ({ const Value t133397[] = {K_60266, T4_60268, made(SHAPE(765), {({ const Value t133398 = K_60266; ({ const Value t133399[] = {Value(1.1), get(T4_60268, NM(200), SITE(89507))}; invoke(t133398, NM(356), SITE(89508), t133399, uint32_t(2)); }); })})}; call(G.kit3_1879, undefined, t133397, uint32_t(3)); });
(void)({ const Value t133400 = P14_60269; ({ const Value t133401[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t133400, NM(212), SITE(89509), t133401, uint32_t(6)); }); });
{ double e_60271 = (-12.0);
for (; (e_60271 < 13.0); (e_60271 = (e_60271 + 1.0))) {
(void)({ const Value t133403 = P14_60269; ({ const Value t133404[] = {Value((e_60271 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_60271) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t133403, NM(225), SITE(89510), t133404, uint32_t(6)); }); });
} }
(void)({ const Value t133405 = P14_60269; ({ const Value t133406[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t133405, NM(212), SITE(89511), t133406, uint32_t(5)); }); });
(void)({ const Value t133407 = P14_60269; ({ const Value t133408[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_60267, NM(86), SITE(89512))}; invoke(t133407, NM(222), SITE(89513), t133408, uint32_t(9)); }); });
{ double e_60272 = 0.0;
for (; (e_60272 < 3.0); (e_60272 = (e_60272 + 1.0))) {
(void)({ const Value t133410[] = {P14_60269, Value((20.0 + (e_60272 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_1894, undefined, t133410, uint32_t(4)); });
} }
if (!truthy(({ const Value t133411[] = {K_60266}; call(G.day6_1880, undefined, t133411, uint32_t(1)); }))) {
return undefined;
}
double t_60270 = Jmod(num(get(K_60266, NM(105), SITE(89514))), 34.0);
{ double e_60273 = 0.0;
for (; (e_60273 < 2.0); (e_60273 = (e_60273 + 1.0))) {
{
double u_60274 = (t_60270 - (e_60273 * 2.4));
if (((u_60274 < 0.0) || (u_60274 > 15.0))) {
continue;
}
double x_60275 = ((-230.0) + ((5.4 * u_60274) * u_60274)); double up6_60276 = Jmax(0.0, (x_60275 + 20.0)); double a2_60277 = (0.32 * num(({ const Value t133413[] = {Value(up6_60276), Value(0.0), Value(160.0)}; call(G.ease_28, undefined, t133413, uint32_t(3)); }))); double y_60278 = ((-0.4) + ((up6_60276 * up6_60276) * 0.00062)); double al_60279 = ({ Value t133416 = ({ const Value t133414[] = {Value(u_60274), Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t133414, uint32_t(3)); }); (num(t133416) * (1.0 - num(({ const Value t133415[] = {Value(up6_60276), Value(520.0), Value(700.0)}; call(G.ease_28, undefined, t133415, uint32_t(3)); })))); });
if ((al_60279 < 0.02)) {
continue;
}
(void)({ const Value t133417 = get(K_60266, NM(110), SITE(89515)); const Value t133419 = get(t133417, NM(163), SITE(89516)); const double t133420 = (num(t133419) * al_60279); set(t133417, NM(163), Value(t133420), SITE(89517)); t133420; });
{ double q2_60280 = 7.0;
for (; (q2_60280 > 0.0); (q2_60280 = (q2_60280 - 1.0))) {
(void)({ Value t133429 = get(K_60266, NM(110), SITE(89518)); Value t133430 = ({ const Value t133422 = P14_60269; ({ const Value t133423[] = {Value(((x_60275 - 8.0) - (q2_60280 * 5.0)))}; invoke(t133422, NM(90), SITE(89519), t133423, uint32_t(1)); }); }); Value t133431 = ({ const Value t133424 = P14_60269; ({ const Value t133425[] = {Value(((y_60278 + 1.4) - ((a2_60277 * q2_60280) * 4.0)))}; invoke(t133424, NM(207), SITE(89520), t133425, uint32_t(1)); }); }); double t133432 = ({ double t133426 = (0.7 + (q2_60280 * 0.28)); (t133426 * num(get(P14_60269, NM(200), SITE(89521)))); }); Value t133433 = ({ const Value t133427 = K_60266; ({ const Value t133428[] = {get(get(K_60266, NM(154), SITE(89522)), NM(246), SITE(89523)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t133427, NM(199), SITE(89524), t133428, uint32_t(3)); }); }); double t133434 = (0.22 * (1.0 - (q2_60280 / 8.0))); f55(t133429, t133430, t133431, t133432, t133433, Value(t133434), Value(q2_60280)); });
} }
(void)({ const Value t133435[] = {P14_60269, Value(x_60275), Value(y_60278), Value(1.0), Value(a2_60277)}; call(G.fighter_1894, undefined, t133435, uint32_t(5)); });
(void)({ const Value t133436 = P14_60269; ({ const Value t133437[] = {Value((x_60275 - 9.0)), Value((y_60278 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t133436, NM(227), SITE(89525), t133437, uint32_t(5)); }); });
(void)({ const Value t133438 = P14_60269; ({ const Value t133439[] = {Value((x_60275 - (8.8 * std::cos(a2_60277)))), Value(((y_60278 + 1.5) - (8.8 * std::sin(a2_60277)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t133438, NM(215), SITE(89526), t133439, uint32_t(5)); }); });
(void)({ const Value t133440 = get(K_60266, NM(110), SITE(89527)); const Value t133442 = get(t133440, NM(163), SITE(89528)); const double t133443 = (num(t133442) / al_60279); set(t133440, NM(163), Value(t133443), SITE(89529)); t133443; });
}
} }
return undefined;
}
// function 63519
Value w9753(const Call& c) { (void)c;     Value v_60349 = c[0]; 
return Value((num(v_60349) * 0.86));
}
// function 65326
Value w9959(const Call& c) { (void)c;   const double s2_61528 = num(c.fn->held_()[0]);  Value u_61531 = c[0]; 
return listed({Value((s2_61528 * num(f9957((num(u_61531) * 56.0))))), Value(({ double t136638 = (num(u_61531) * 56.0); (t136638 - (truthy(u_61531) ? 0.0 : 8.0)); }))});
}
// function 65335
Value w9961(const Call& c) { (void)c;     Value u_61535 = c[0]; 
return listed({Value((-num(f9957((58.0 + (num(u_61535) * 92.0)))))), Value((58.0 + (num(u_61535) * 92.0)))});
}
// rimpoint 65551
Value w9978(const Call& c) { Globals& G = *now_; (void)c;     Value K_61667 = c[0]; Value i_61668 = c[1]; Value T4_61669 = c[2]; 
Value P14_61670 = ({ const Value t137023[] = {K_61667, ({ const Value t137024[] = {K_61667, i_61668, T4_61669}; call(G.atRoad_1923, undefined, t137024, uint32_t(3)); })}; call(G.kit4_1921, undefined, t137023, uint32_t(2)); });
for (Walk t137025(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t137025.next();) { const Value t137026 = listOf(t137025.now()); Value a2_61671 = element(t137026, 0.0); Value h4_61672 = element(t137026, 1.0); Value n3_61673 = element(t137026, 2.0);
(void)({ const Value t137027 = P14_61670; ({ const Value t137028[] = {a2_61671, Value((-0.2)), h4_61672, TX(96), n3_61673}; invoke(t137027, NM(229), SITE(91735), t137028, uint32_t(5)); }); });
}
(void)({ const Value t137029 = P14_61670; ({ const Value t137030[] = {({ Arr* t137031 = array(5); t137031->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t137031->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t137031->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t137031->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t137031, ({ const Value t137032 = global(NM(136), SITE(91736)); ({ const Value t137033[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w9979, "", 2, {}, 2))}; invoke(t137032, NM(80), SITE(91737), t137033, uint32_t(2)); }); })); Value{t137031}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P14_61670, NM(200), SITE(91738))))))}; invoke(t137029, NM(213), SITE(91739), t137030, uint32_t(3)); }); });
(void)({ const Value t137034 = P14_61670; ({ const Value t137035[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t137034, NM(213), SITE(91740), t137035, uint32_t(3)); }); });
(void)({ const Value t137036 = P14_61670; ({ const Value t137037[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t137036, NM(211), SITE(91741), t137037, uint32_t(2)); }); });
(void)({ const Value t137038 = P14_61670; ({ const Value t137039[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t137038, NM(211), SITE(91742), t137039, uint32_t(2)); }); });
(void)({ const Value t137040 = P14_61670; ({ const Value t137041[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P14_61670, NM(205), SITE(91743)), Value(1.2)}; invoke(t137040, NM(213), SITE(91744), t137041, uint32_t(3)); }); });
(void)({ const Value t137042[] = {K_61667, i_61668, Value((num(get(i_61668, NM(88), SITE(91745))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(181), {Value(1.0), TX(614)})}), listed({Value((-2.4)), made(SHAPE(1208), {Value(1.0), TX(51)})}), listed({Value(0.6), made(SHAPE(1208), {Value((-1.0)), TX(949)})}), listed({Value(4.6), made(SHAPE(1208), {Value(1.0), TX(615)})}), listed({Value(7.4), made(SHAPE(1500), {Value(1.0), Value(2.0), TX(7386)})}), listed({Value(8.3), made(SHAPE(1547), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_1924, undefined, t137042, uint32_t(4)); });
return undefined;
}
// many2 66382
Value w10020(const Call& c) { (void)c;     Value l_61843 = c[0]; Value wood4_61844 = c[1]; 
return ({ const Value t137404 = global(NM(2), SITE(91988)); ({ const Value t137405[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1613), {l_61843, wood4_61844})}; invoke(t137404, NM(406), SITE(91989), t137405, uint32_t(2)); }); });
}
// stick2 66383
Value w10021(const Call& c) { (void)c;     Value x02_61845 = c[0]; Value y02_61846 = c[1]; Value x12_61847 = c[2]; Value y12_61848 = c[3]; Value w0_61849 = c[4]; Value t137406 = c[5]; if (t137406.undef()) t137406 = w0_61849; Value w1_61850 = t137406; 
double d_61851 = ({ const double t137408 = ({ double t137407 = (num(x12_61847) - num(x02_61845)); Jhypot(t137407, (num(y12_61848) - num(y02_61846))); }); truthy(t137408) ? t137408 : 1.0; }); double a2_61852 = ((-(num(y12_61848) - num(y02_61846))) / d_61851); double b_61853 = ((num(x12_61847) - num(x02_61845)) / d_61851);
return listed({listed({add(x02_61845, Value((a2_61852 * num(w0_61849)))), add(y02_61846, Value((b_61853 * num(w0_61849))))}), listed({add(x12_61847, Value((a2_61852 * num(w1_61850)))), add(y12_61848, Value((b_61853 * num(w1_61850))))}), listed({Value((num(x12_61847) - (a2_61852 * num(w1_61850)))), Value((num(y12_61848) - (b_61853 * num(w1_61850))))}), listed({Value((num(x02_61845) - (a2_61852 * num(w0_61849)))), Value((num(y02_61846) - (b_61853 * num(w0_61849))))})});
}
// mopane 66520
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62007 = c[0]; 
Value L2_62009 = Value(array()); Value W8_62010 = Value(array());
{ double i_62012 = 0.0;
for (; (i_62012 < 5.0); (i_62012 = (i_62012 + 1.0))) {
{
double a2_62013 = ((-0.7) + ((1.4 * i_62012) / 4.0)); double x_62014 = (std::sin(a2_62013) * 0.6); double y_62015 = (0.5 + ((0.34 * std::cos(a2_62013)) * num(f10043((3.0 + i_62012), s2_62007))));
(void)({ const Value t137603 = W8_62010; ({ const Value t137604[] = {({ const Value t137605[] = {Value(0.0), Value(0.0), Value((x_62014 * 0.8)), Value(y_62015), Value(0.016), Value(0.008)}; call(G.stick2_1956, undefined, t137605, uint32_t(6)); })}; invoke(t137603, NM(5), SITE(92029), t137604, uint32_t(1)); }); });
(void)({ const Value t137606 = L2_62009; ({ const Value t137607[] = {({ const Value t137608[] = {Value(({ double t137609 = (num(s2_62007) * 5.0); (t137609 + i_62012); })), Value(x_62014), Value((y_62015 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f10043((9.0 + i_62012), s2_62007))))), Value(12.0), Value(0.2)}; call(G.lobe_1957, undefined, t137608, uint32_t(7)); })}; invoke(t137606, NM(5), SITE(92030), t137607, uint32_t(1)); }); });
}
} }
return ({ const Value t137610[] = {({ const Value t137611[] = {L2_62009, W8_62010}; call(G.many2_1955, undefined, t137611, uint32_t(2)); }), G.ball_1961}; call(G.far3_1959, undefined, t137610, uint32_t(2)); });
}
// spot 66635
Value w10084(const Call& c) { Globals& G = *now_; (void)c;     Value K_62106 = c[0]; Value X_62107 = c[1]; Value z_62108 = c[2]; Value t137734 = c[3]; if (t137734.undef()) t137734 = get(K_62106, NM(205), SITE(92063)); Value ink_62109 = t137734; Value t137735 = c[4]; if (t137735.undef()) t137735 = Value(1.0); Value dir_62110 = t137735; Value y_62111 = c[5]; 
return ({ const Value t137736[] = {K_62106, ({ const Value t137737 = K_62106; ({ const Value t137738[] = {X_62107, z_62108}; invoke(t137737, NM(268), SITE(92064), t137738, uint32_t(2)); }); }), ({ const Value t137740 = y_62111; !t137740.none() ? t137740 : ({ const Value t137739[] = {K_62106, X_62107, z_62108}; call(G.floor5_1991, undefined, t137739, uint32_t(3)); }); }), Value(({ Value t137741 = get(K_62106, NM(166), SITE(92065)); (num(t137741) / num(add(z_62108, get(K_62106, NM(257), SITE(92066))))); })), ink_62109, dir_62110}; call(G.pen4_1730, undefined, t137736, uint32_t(6)); });
}
// on13 67091
Value f10149(Value q3_62394, Value c2_62386, Value e_62388) { 
(void)({ const Value t138187 = c2_62386; invoke(t138187, NM(141), SITE(92334), nullptr, uint32_t(0)); });
(void)({ const Value t138188 = e_62388; ({ const Value t138189[] = {Value(function(w10150, "", 2, {c2_62386}, 2))}; invoke(t138188, NM(12), SITE(92335), t138189, uint32_t(1)); }); });
(void)({ const Value t138190 = c2_62386; invoke(t138190, NM(146), SITE(92336), nullptr, uint32_t(0)); });
(void)({ const Value t138191 = q3_62394; set(c2_62386, NM(49), t138191, SITE(92337)); t138191; });
(void)({ const Value t138192 = c2_62386; invoke(t138192, NM(143), SITE(92338), nullptr, uint32_t(0)); });
return undefined;
}
// lampOn2 67503
Value w10199(const Call& c) { (void)c;      
return Value(1.0);
}
// glow 71427
Value w10533(const Call& c) { Globals& G = *now_; (void)c;     Value K_64603 = c[0]; Value q2_64604 = c[1]; Value T4_64605 = c[2]; 
const Value t144725 = K_64603; needObject(t144725); Value c2_64606 = get(t144725, NM(110), SITE(96527)); Value css11_64607 = get(t144725, NM(198), SITE(96528)); Value L2_64608 = get(t144725, NM(154), SITE(96529)); Value time_64609 = get(t144725, NM(105), SITE(96530));
if (less(get(get(K_64603, NM(102), SITE(96531)), NM(83), SITE(96532)), Value(0.3), 1)) {
return undefined;
}
{ double j_64610 = 0.0;
for (; (j_64610 < 26.0); (j_64610 = (j_64610 + 1.0))) {
{
double p_64611 = Jpow(Jmax(0.0, std::sin(({ double t144730 = ({ double t144727 = (num(time_64609) * 1.9); (t144727 + (truthy(Jmod(j_64610, 5.0)) ? 0.0 : 1.6)); }); (t144730 + (0.3 * num(({ const Value t144728 = T4_64605; ({ const Value t144729[] = {Value((60.0 + j_64610))}; invoke(t144728, NM(108), SITE(96533), t144729, uint32_t(1)); }); })))); }))), 3.0);
if ((p_64611 < 0.05)) {
continue;
}
const Value t144738 = listOf(({ const Value t144731 = T4_64605; ({ const Value t144732[] = {({ Value t144737 = ({ Value t144735 = get(q2_64604, NM(64), SITE(96534)); add(t144735, Value(((num(({ const Value t144733 = T4_64605; ({ const Value t144734[] = {Value((3.0 + j_64610))}; invoke(t144733, NM(108), SITE(96535), t144734, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t144737, Value((0.8 * std::sin(({ double t144736 = (num(time_64609) * 0.3); (t144736 + j_64610); }))))); })}; invoke(t144731, NM(6), SITE(96536), t144732, uint32_t(1)); }); })); Value x_64612 = element(t144738, 0.0); Value y_64613 = element(t144738, 1.0); double h4_64614 = ({ double t144743 = ({ double t144741 = (0.6 + (5.5 * num(({ const Value t144739 = T4_64605; ({ const Value t144740[] = {Value((30.0 + j_64610))}; invoke(t144739, NM(108), SITE(96537), t144740, uint32_t(1)); }); })))); (t144741 * num(get(T4_64605, NM(200), SITE(96538)))); }); (t144743 + (std::sin(({ double t144742 = (num(time_64609) * 0.5); (t144742 + (j_64610 * 2.0)); })) * 2.0)); });
(void)({ const Value t144745 = ({ const Value t144744[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_64611) * num(get(L2_64608, NM(189), SITE(96539)))))}; call(css11_64607, undefined, t144744, uint32_t(2)); }); set(c2_64606, NM(49), t144745, SITE(96540)); t144745; });
(void)({ const Value t144746 = c2_64606; invoke(t144746, NM(141), SITE(96541), nullptr, uint32_t(0)); });
(void)({ const Value t144747 = c2_64606; ({ const Value t144748[] = {x_64612, Value((num(y_64613) - h4_64614)), Value(2.8), Value(0.0), Value(G.TAU38_2067)}; invoke(t144747, NM(158), SITE(96542), t144748, uint32_t(5)); }); });
(void)({ const Value t144749 = c2_64606; invoke(t144749, NM(143), SITE(96543), nullptr, uint32_t(0)); });
(void)({ const Value t144751 = ({ const Value t144750[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_64611) * num(get(L2_64608, NM(189), SITE(96544)))))}; call(css11_64607, undefined, t144750, uint32_t(2)); }); set(c2_64606, NM(49), t144751, SITE(96545)); t144751; });
(void)({ const Value t144752 = c2_64606; ({ const Value t144753[] = {Value((num(x_64612) - 0.7)), Value(((num(y_64613) - h4_64614) - 0.7)), Value(1.4), Value(1.4)}; invoke(t144752, NM(243), SITE(96546), t144753, uint32_t(4)); }); });
}
} }
return undefined;
}
// treefern 72088
Value w10578(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145493[] = {Value(4.0), ({ const Value t145494[] = {G.treefern_2155}; call(G.mid3_2103, undefined, t145494, uint32_t(1)); })}; call(G.set6_2086, undefined, t145493, uint32_t(2)); });
}
// w 74405
double f10716(double y_65975) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_65975 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t148540[] = {Value(y_65975), Value(74.0), Value(100.0)}; call(G.ease_28, undefined, t148540, uint32_t(3)); }))));
}
// side7 74405
Value f10717(double d_65976, Value a2_65970) { 
return ({ const Value t148541 = global(NM(136), SITE(98875)); ({ const Value t148542[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w10718, "", 2, {a2_65970, Value(d_65976)}, 2))}; invoke(t148541, NM(80), SITE(98876), t148542, uint32_t(2)); }); });
}
// function 74525
Value w10730(const Call& c) { (void)c;   const Value K_66050 = c.fn->held_()[0]; const Value i_66051 = c.fn->held_()[1];   
{ double e_66063 = 0.0;
for (; (e_66063 < 3.0); (e_66063 = (e_66063 + 1.0))) {
(void)({ Value t148806 = ({ Value t148804 = add(get(i_66051, NM(64), SITE(99029)), Value(27.0)); add(t148804, Value((e_66063 * 1.3))); }); double t148807 = (num(get(i_66051, NM(88), SITE(99030))) - 1.6); Value t148808 = ({ Value t148805 = get(i_66051, NM(86), SITE(99031)); add(t148805, Value(e_66063)); }); f2793(K_66050, t148806, Value(t148807), t148808, (truthy(double(i32(e_66063) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// minttea 75088
Value w10790(const Call& c) { Globals& G = *now_; (void)c;     Value K_66475 = c[0]; Value q2_66476 = c[1]; Value T4_66477 = c[2]; 
Value P14_66478 = ({ const Value t150083[] = {K_66475, get(T4_66477, NM(0), SITE(99800)), get(T4_66477, NM(33), SITE(99801)), get(T4_66477, NM(200), SITE(99802)), get(T4_66477, NM(205), SITE(99803))}; call(G.pen5_2078, undefined, t150083, uint32_t(5)); }); Value f3_66479 = get(T4_66477, NM(143), SITE(99804));
(void)({ const Value t150084 = T4_66477; ({ const Value t150085[] = {get(T4_66477, NM(0), SITE(99805)), get(T4_66477, NM(33), SITE(99806)), Value(2.2)}; invoke(t150084, NM(289), SITE(99807), t150085, uint32_t(3)); }); });
(void)({ const Value t150086 = P14_66478; ({ const Value t150087[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t150088[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_66479, undefined, t150088, uint32_t(1)); })}; invoke(t150086, NM(211), SITE(99808), t150087, uint32_t(2)); }); });
(void)({ const Value t150089 = P14_66478; ({ const Value t150090[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t150091[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_66479, undefined, t150091, uint32_t(1)); }), Value(1.3)}; invoke(t150089, NM(213), SITE(99809), t150090, uint32_t(3)); }); });
(void)({ const Value t150092 = P14_66478; ({ const Value t150093[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t150094[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_66479, undefined, t150094, uint32_t(1)); })}; invoke(t150092, NM(212), SITE(99810), t150093, uint32_t(5)); }); });
(void)({ const Value t150095 = P14_66478; ({ const Value t150096[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T4_66477, NM(205), SITE(99811)), Value(0.8)}; invoke(t150095, NM(213), SITE(99812), t150096, uint32_t(3)); }); });
(void)({ const Value t150097 = P14_66478; ({ const Value t150098[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t150099[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_66479, undefined, t150099, uint32_t(1)); })}; invoke(t150097, NM(211), SITE(99813), t150098, uint32_t(2)); }); });
(void)({ const Value t150100 = P14_66478; ({ const Value t150101[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t150102[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_66479, undefined, t150102, uint32_t(1)); })}; invoke(t150100, NM(215), SITE(99814), t150101, uint32_t(4)); }); });
for (Walk t150103(listed({Value(0.18), Value(0.3)})); t150103.next();) { Value a2_66480 = t150103.now();
(void)({ const Value t150104 = P14_66478; ({ const Value t150105[] = {a2_66480, Value(0.56), Value(0.08), Value(0.16), ({ const Value t150106[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_66479, undefined, t150106, uint32_t(1)); }), Value(false)}; invoke(t150104, NM(212), SITE(99815), t150105, uint32_t(6)); }); });
}
(void)({ const Value t150107 = K_66475; ({ const Value t150108[] = {Value((num(get(q2_66476, NM(64), SITE(99816))) - 1.2)), get(q2_66476, NM(88), SITE(99817)), ({ Obj* t150109 = object(3); copyInto(t150109, ({ const Value t150110 = K_66475; ({ const Value t150111[] = {get(q2_66476, NM(92), SITE(99818))}; invoke(t150110, NM(330), SITE(99819), t150111, uint32_t(1)); }); })); t150109->put(NM(95), TX(856)); t150109->put(NM(96), Value(1.0)); Value{t150109}; })}; invoke(t150107, NM(107), SITE(99820), t150108, uint32_t(3)); }); });
(void)({ const Value t150112 = K_66475; ({ const Value t150113[] = {add(get(q2_66476, NM(64), SITE(99821)), Value(1.3)), get(q2_66476, NM(88), SITE(99822)), ({ Obj* t150114 = object(4); copyInto(t150114, ({ const Value t150115 = K_66475; ({ const Value t150116[] = {add(get(q2_66476, NM(92), SITE(99823)), Value(1.0))}; invoke(t150115, NM(330), SITE(99824), t150116, uint32_t(1)); }); })); t150114->put(NM(95), TX(856)); t150114->put(NM(96), Value((-1.0))); t150114->put(NM(10), TX(613)); Value{t150114}; })}; invoke(t150112, NM(107), SITE(99825), t150113, uint32_t(3)); }); });
(void)({ Value t150117 = add(get(q2_66476, NM(64), SITE(99826)), Value(3.3)); Value t150118 = get(q2_66476, NM(88), SITE(99827)); f2794(K_66475, t150117, t150118, add(get(q2_66476, NM(92), SITE(99828)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// function 75234
Value w10816(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_66602 = c.fn->held_()[0]; const Value lift6_66603 = c.fn->held_()[1]; const Value low9_66601 = c.fn->held_()[2];  Value X_66604 = c[0]; Value z_66605 = c[1]; Value base9_66606 = c[2]; Value k_66607 = c[3]; Value sd_66608 = c[4]; 
Value n3_66609 = ({ const Value t150401[] = {sd_66608, k_66607, X_66604, z_66605}; call(G.roll2_2229, undefined, t150401, uint32_t(4)); }); double off3_66610 = Jmax(0.0, (num(z_66605) - 45.0));
double h4_66611 = (num(({ Value t150405 = add(base9_66606, Value(({ double t150403 = (num(({ const Value t150402[] = {Value(off3_66610), Value(10.0), Value(160.0)}; call(G.ease_28, undefined, t150402, uint32_t(3)); })) * num(bumps_66602)); (t150403 * ((num(n3_66609) * 1.6) - 0.2)); }))); add(t150405, Value(({ double t150404 = (off3_66610 * num(lift6_66603)); (t150404 * (0.5 + (0.8 * num(n3_66609)))); }))); })) - (Jmin(num(z_66605), 2600.0) * 0.0008));
if (less(z_66605, Value(9000.0), 1)) {
{
double r_66612 = (1.0 - std::fabs(num(({ const Value t150406[] = {sd_66608, add(k_66607, Value(100.0)), Value((num(X_66604) / ((num(z_66605) * 0.16) + 900.0)))}; call(G.noise_30, undefined, t150406, uint32_t(3)); })))); Value on13_66613 = ({ const Value t150407[] = {({ const Value t150408[] = {sd_66608, add(k_66607, Value(160.0)), Value((num(X_66604) / 21000.0))}; call(G.noise_30, undefined, t150408, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_28, undefined, t150407, uint32_t(3)); });
(void)(h4_66611 = ({ double t150410 = h4_66611; (t150410 + ({ double t150409 = ((num(low9_66601) * (less(z_66605, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_66613)); (t150409 * ((0.22 + (0.78 * Jpow(r_66612, 3.0))) + (0.14 * num(n3_66609)))); })); }));
}
}
return Value(h4_66611);
}
// dry 75485
Value w10837(const Call& c) { Globals& G = *now_; (void)c;     Value d_66708 = c[0]; 
return Value(((0.16 * num(({ const Value t150509[] = {d_66708}; call(G.green2_2220, undefined, t150509, uint32_t(1)); }))) - 0.42));
}
// species 75697
Value w10844(const Call& c) { (void)c;     Value r_66715 = c[0]; 
return (less(r_66715, Value(0.3), 0) ? listed({TX(1963), Value(6.0), Value(10.0)}) : (less(r_66715, Value(0.56), 0) ? listed({TX(7647), Value(2.6), Value(4.6)}) : (less(r_66715, Value(0.74), 0) ? listed({TX(7517), Value(9.0), Value(16.0)}) : (less(r_66715, Value(0.9), 0) ? listed({TX(1962), Value(6.0), Value(10.0)}) : listed({TX(79), Value(1.0), Value(2.2)})))));
}
// function 76733
Value w10903(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_66841 = c.fn->held_()[0]; const Value K_66843 = c.fn->held_()[1]; const Value S37_66840 = c.fn->held_()[2]; const Value cane2_66844 = c.fn->held_()[3]; const Value mat5_66842 = c.fn->held_()[4];   
{ double e_66845 = 0.0;
for (; (e_66845 < 3.0); (e_66845 = (e_66845 + 1.0))) {
{
double x_66846 = ((-1.7) + (e_66845 * 1.4));
(void)({ const Value t150879 = P14_66841; ({ const Value t150880[] = {listed({listed({Value((x_66846 - 0.6)), Value(0.0)}), listed({Value((x_66846 - 0.56)), Value(0.42)}), listed({Value((x_66846 - 0.28)), Value(0.72)}), listed({Value((x_66846 + 0.28)), Value(0.72)}), listed({Value((x_66846 + 0.56)), Value(0.42)}), listed({Value((x_66846 + 0.6)), Value(0.0)})}), ({ const Value t150881 = K_66843; ({ const Value t150882[] = {({ const Value t150883 = get(K_66843, NM(154), SITE(100234)); ({ const Value t150884[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t150883, NM(237), SITE(100235), t150884, uint32_t(1)); }); }), Value(0.3)}; invoke(t150881, NM(198), SITE(100236), t150882, uint32_t(2)); }); })}; invoke(t150879, NM(211), SITE(100237), t150880, uint32_t(2)); }); });
(void)({ const Value t150885 = K_66843; ({ const Value t150886[] = {TX(1018), Value((num(add(get(S37_66840, NM(90), SITE(100238)), Value(x_66846))) - 0.1)), get(S37_66840, NM(88), SITE(100239)), made(SHAPE(1647), {Value((truthy(double(i32(e_66845) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t150887 = (num(get(K_66843, NM(105), SITE(100240))) * 1.6); (t150887 + (e_66845 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t150889 = listed({TX(7488), TX(420), TX(7651)}); element(t150889, Jmod(num(({ double t150888 = e_66845; add(Value(t150888), get(S37_66840, NM(92), SITE(100241))); })), 3.0)); })})}; invoke(t150885, NM(926), SITE(100242), t150886, uint32_t(4)); }); });
(void)({ const Value t150890 = P14_66841; ({ const Value t150891[] = {({ const Value t150894 = ({ const Value t150892 = global(NM(136), SITE(100243)); ({ const Value t150893[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w10904, "", 2, {Value(x_66846)}, 2))}; invoke(t150892, NM(80), SITE(100244), t150893, uint32_t(2)); }); }); ({ const Value t150895[] = {listed({listed({listed({Value((x_66846 - 0.58)), Value(0.3)}), listed({Value((x_66846 + 0.58)), Value(0.3)})})})}; invoke(t150894, NM(366), SITE(100245), t150895, uint32_t(1)); }); }), cane2_66844, Value(1.0)}; invoke(t150890, NM(213), SITE(100246), t150891, uint32_t(3)); }); });
}
} }
(void)({ const Value t150896 = P14_66841; ({ const Value t150897[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t150898[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_66842, undefined, t150898, uint32_t(1)); })}; invoke(t150896, NM(212), SITE(100247), t150897, uint32_t(5)); }); });
(void)({ const Value t150899[] = {K_66843, add(get(S37_66840, NM(90), SITE(100248)), Value(2.7)), add(get(S37_66840, NM(88), SITE(100249)), Value(0.2)), Value(double(i32(num(get(S37_66840, NM(92), SITE(100250)))) & i32(4095.0))), made(SHAPE(1208), {Value((-1.0)), TX(856)})}; call(G.farmer_2121, undefined, t150899, uint32_t(5)); });
return undefined;
}
// function 76769
Value w10912(const Call& c) { Globals& G = *now_; (void)c;   const Value X_66864 = c.fn->held_()[0]; const Value w_66865 = c.fn->held_()[1];  Value q2_66866 = c[0]; 
return Value(((equal(get(q2_66866, NM(9), SITE(100289)), TX(165)) && less(get(q2_66866, NM(88), SITE(100290)), Value(90.0), 0)) && ({ double t150943 = std::fabs((num(X_66864) - num(get(q2_66866, NM(64), SITE(100291))))); less(Value(t150943), add(({ const Value t150942 = ({ Value t150941 = G.WIDE5_2263; element(t150941, get(q2_66866, NM(149), SITE(100292))); }); truthy(t150942) ? t150942 : Value(9.0); }), w_66865), 0); })));
}
// function 76873
Value w10925(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66902 = c.fn->held_()[0]; const Value sd_66904 = c.fn->held_()[1];  Value i_66910 = c[0]; Value X_66911 = c[1]; Value m3_66912 = c[2]; 
if ((!truthy(({ const Value t151017[] = {K_66902, X_66911, Value(40.0)}; call(G.isTown_2261, undefined, t151017, uint32_t(3)); })) || !truthy(({ const Value t151018[] = {K_66902, add(X_66911, Value(2.6)), Value(2.4)}; call(G.room3_2264, undefined, t151018, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t151029 = ({ const Value t151019[] = {K_66902, ({ const Value t151020 = K_66902; ({ const Value t151021[] = {X_66911, Value(60.0)}; invoke(t151020, NM(268), SITE(100338), t151021, uint32_t(2)); }); }), add(({ const Value t151022 = K_66902; ({ const Value t151023[] = {({ const Value t151024 = get(K_66902, NM(101), SITE(100339)); ({ const Value t151025[] = {add(X_66911, Value(2.6))}; invoke(t151024, NM(344), SITE(100340), t151025, uint32_t(1)); }); }), Value(60.0)}; invoke(t151022, NM(269), SITE(100341), t151023, uint32_t(2)); }); }), Value(2.0)), m3_66912, ({ const Value t151026 = K_66902; ({ const Value t151027[] = {get(K_66902, NM(204), SITE(100342)), Value(0.7)}; invoke(t151026, NM(198), SITE(100343), t151027, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t151019, uint32_t(5)); }); Value t151030 = Value(function(w10926, "", 1, {sd_66904, i_66910}, 2)); f2692(K_66902, t151029, t151030, ({ const Value t151028[] = {K_66902}; call(G.near6_2075, undefined, t151028, uint32_t(1)); }), i_66910, 5.2, X_66911); });
return undefined;
}
// planted2 78380
Value w11030(const Call& c) { Globals& G = *now_; (void)c;     Value K_67288 = c[0]; Value X_67289 = c[1]; Value z_67290 = c[2]; 
return Value(less(({ const Value t151704[] = {get(get(K_67288, NM(101), SITE(100676)), NM(86), SITE(100677)), Value((1740.0 + (less(z_67290, Value(400.0), 1) ? 3.0 : (less(z_67290, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_67289) / ((num(z_67290) * 0.8) + 150.0)))}; call(G.noise_30, undefined, t151704, uint32_t(3)); }), Value((-0.12)), 1));
}
// speedway 79182
Value w11092(const Call& c) { Globals& G = *now_; (void)c;     Value K_67834 = c[0]; Value i_67835 = c[1]; Value T4_67836 = c[2]; 
const Value t153541 = T4_67836; needObject(t153541); Value r_67837 = get(t153541, NM(108), SITE(101766)); const Value t153542 = K_67834; needObject(t153542); Value c2_67838 = get(t153542, NM(110), SITE(101767)); Value css11_67839 = get(t153542, NM(198), SITE(101768)); Value L2_67840 = get(t153542, NM(154), SITE(101769)); Value time_67841 = get(t153542, NM(105), SITE(101770)); Value P14_67842 = ({ const Value t153543[] = {K_67834, i_67835, T4_67836}; call(G.begin_2315, undefined, t153543, uint32_t(3)); }); Value q2_67843 = ({ const Value t153544 = T4_67836; ({ const Value t153545[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t153544, NM(206), SITE(101771), t153545, uint32_t(1)); }); });
(void)({ const Value t153546 = P14_67842; ({ const Value t153547[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_67843}; invoke(t153546, NM(211), SITE(101772), t153547, uint32_t(2)); }); });
Value rows3_67844 = Value(array());
{ double e_67845 = 1.0;
for (; (e_67845 < 8.0); (e_67845 = (e_67845 + 1.0))) {
(void)({ const Value t153549 = rows3_67844; ({ const Value t153550[] = {listed({listed({Value(((-92.0) - (e_67845 * 0.5))), Value((e_67845 * 3.2))}), listed({Value((92.0 + (e_67845 * 0.5))), Value((e_67845 * 3.2))})})}; invoke(t153549, NM(5), SITE(101773), t153550, uint32_t(1)); }); });
} }
(void)({ const Value t153551 = P14_67842; ({ const Value t153552[] = {rows3_67844, ({ const Value t153553[] = {get(K_67834, NM(204), SITE(101774)), Value(0.4)}; call(css11_67839, undefined, t153553, uint32_t(2)); }), Value(0.7)}; invoke(t153551, NM(213), SITE(101775), t153552, uint32_t(3)); }); });
if (less(get(P14_67842, NM(200), SITE(101776)), Value(0.4), 1)) {
{ double e_67846 = 0.0;
for (; (e_67846 < 130.0); (e_67846 = (e_67846 + 1.0))) {
{
(void)({ const Value t153558 = ({ const Value t153555 = T4_67836; ({ const Value t153556[] = {({ Value t153557 = G.SHADE_2311; element(t153557, Jmod(e_67846, 6.0)); })}; invoke(t153555, NM(206), SITE(101777), t153556, uint32_t(1)); }); }); set(c2_67838, NM(49), t153558, SITE(101778)); t153558; });
(void)({ const Value t153559 = c2_67838; ({ const Value t153560[] = {({ const Value t153561 = P14_67842; ({ const Value t153562[] = {Value(((-88.0) + (176.0 * num(({ const Value t153563[] = {Value(e_67846), Value(1.0)}; call(G.hash_29, undefined, t153563, uint32_t(2)); })))))}; invoke(t153561, NM(90), SITE(101779), t153562, uint32_t(1)); }); }), ({ const Value t153564 = P14_67842; ({ const Value t153565[] = {Value((2.0 + (21.0 * num(({ const Value t153566[] = {Value(e_67846), Value(2.0)}; call(G.hash_29, undefined, t153566, uint32_t(2)); })))))}; invoke(t153564, NM(207), SITE(101780), t153565, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t153559, NM(243), SITE(101781), t153560, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t153567 = P14_67842; ({ const Value t153568[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t153569 = T4_67836; ({ const Value t153570[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t153569, NM(206), SITE(101782), t153570, uint32_t(1)); }); })}; invoke(t153567, NM(212), SITE(101783), t153568, uint32_t(5)); }); });
(void)({ const Value t153571 = P14_67842; ({ const Value t153572[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t153573[] = {K_67834, ({ const Value t153574[] = {Value(1.0)}; call(r_67837, undefined, t153574, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_2077, undefined, t153573, uint32_t(3)); }), Value(false)}; invoke(t153571, NM(212), SITE(101784), t153572, uint32_t(6)); }); });
(void)({ const Value t153575 = P14_67842; ({ const Value t153576[] = {TX(7792), Value(0.0), Value(34.0), Value(5.0), ({ const Value t153577[] = {({ const Value t153578 = K_67834; ({ const Value t153579[] = {({ const Value t153580 = L2_67840; ({ const Value t153581[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t153580, NM(237), SITE(101785), t153581, uint32_t(1)); }); }), get(L2_67840, NM(63), SITE(101786)), Value(0.05)}; invoke(t153578, NM(199), SITE(101787), t153579, uint32_t(3)); }); })}; call(css11_67839, undefined, t153577, uint32_t(1)); })}; invoke(t153575, NM(60), SITE(101788), t153576, uint32_t(5)); }); });
for (Walk t153582(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t153582.next();) { Value x_67847 = t153582.now();
{
(void)({ const Value t153583 = P14_67842; ({ const Value t153584[] = {listed({listed({listed({x_67847, Value(26.0)}), listed({x_67847, Value(48.0)})})}), ({ const Value t153585 = T4_67836; ({ const Value t153586[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t153585, NM(206), SITE(101789), t153586, uint32_t(1)); }); }), Value(1.1)}; invoke(t153583, NM(213), SITE(101790), t153584, uint32_t(3)); }); });
(void)({ const Value t153587 = P14_67842; ({ const Value t153588[] = {Value((num(x_67847) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t153589 = T4_67836; ({ const Value t153590[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t153589, NM(206), SITE(101791), t153590, uint32_t(1)); }); })}; invoke(t153587, NM(212), SITE(101792), t153588, uint32_t(5)); }); });
if (less(get(L2_67840, NM(189), SITE(101793)), Value(0.02), 1)) {
{
(void)({ const Value t153591[] = {K_67834, ({ const Value t153592 = P14_67842; ({ const Value t153593[] = {x_67847}; invoke(t153592, NM(90), SITE(101794), t153593, uint32_t(1)); }); }), ({ const Value t153594 = P14_67842; ({ const Value t153595[] = {Value(48.0)}; invoke(t153594, NM(207), SITE(101795), t153595, uint32_t(1)); }); }), Value(((40.0 * num(get(P14_67842, NM(200), SITE(101796)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L2_67840, NM(189), SITE(101797)))))}; call(G.glow2_2079, undefined, t153591, uint32_t(6)); });
(void)({ const Value t153597 = ({ const Value t153596[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L2_67840, NM(189), SITE(101798))}; call(css11_67839, undefined, t153596, uint32_t(2)); }); set(c2_67838, NM(49), t153597, SITE(101799)); t153597; });
(void)({ const Value t153598 = c2_67838; ({ const Value t153599[] = {({ const Value t153600 = P14_67842; ({ const Value t153601[] = {Value((num(x_67847) - 3.6))}; invoke(t153600, NM(90), SITE(101800), t153601, uint32_t(1)); }); }), ({ const Value t153602 = P14_67842; ({ const Value t153603[] = {Value(49.4)}; invoke(t153602, NM(207), SITE(101801), t153603, uint32_t(1)); }); }), Value((7.2 * num(get(P14_67842, NM(200), SITE(101802))))), Value((1.8 * num(get(P14_67842, NM(200), SITE(101803)))))}; invoke(t153598, NM(243), SITE(101804), t153599, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t153604 = P14_67842; ({ const Value t153605[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t153606 = T4_67836; ({ const Value t153607[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t153606, NM(206), SITE(101805), t153607, uint32_t(1)); }); })}; invoke(t153604, NM(212), SITE(101806), t153605, uint32_t(5)); }); });
{ double e_67848 = 0.0;
for (; (e_67848 < 7.0); (e_67848 = (e_67848 + 1.0))) {
{
double x_67849 = (Jmod(({ double t153614 = ({ double t153612 = ({ double t153610 = (num(time_67841) * (59.0 + (6.0 * num(({ const Value t153609[] = {Value(e_67848), Value(61.0)}; call(G.hash_29, undefined, t153609, uint32_t(2)); }))))); (t153610 + (e_67848 * 17.0)); }); (t153612 + (12.0 * num(({ const Value t153611[] = {Value(e_67848), Value(62.0)}; call(G.hash_29, undefined, t153611, uint32_t(2)); })))); }); (t153614 + (num(({ const Value t153613[] = {Value(3.0)}; call(r_67837, undefined, t153613, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_67849) < 108.0)) {
(void)({ const Value t153615 = P14_67842; ({ const Value t153616[] = {listed({listed({Value((x_67849 - 2.4)), Value(3.4)}), listed({Value((x_67849 - 2.0)), Value(4.3)}), listed({Value((x_67849 - 0.6)), Value(5.0)}), listed({Value((x_67849 + 0.9)), Value(4.9)}), listed({Value((x_67849 + 2.4)), Value(4.2)}), listed({Value((x_67849 + 2.6)), Value(3.4)})}), ({ const Value t153617 = T4_67836; ({ const Value t153618[] = {({ Value t153619 = G.SHADE_2311; element(t153619, Jmod(e_67848, 6.0)); })}; invoke(t153617, NM(206), SITE(101807), t153618, uint32_t(1)); }); }), Value(false)}; invoke(t153615, NM(211), SITE(101808), t153616, uint32_t(3)); }); });
}
}
} }
{ double e_67850 = 0.0;
for (; (e_67850 < 8.0); (e_67850 = (e_67850 + 1.0))) {
{
double x_67851 = ((-90.0) + (e_67850 * 25.6));
(void)({ const Value t153621 = P14_67842; ({ const Value t153622[] = {listed({listed({listed({Value(x_67851), Value(33.0)}), listed({Value(x_67851), Value(38.0)})})}), ({ const Value t153623[] = {get(K_67834, NM(204), SITE(101809)), Value(0.5)}; call(css11_67839, undefined, t153623, uint32_t(2)); }), Value(0.7)}; invoke(t153621, NM(213), SITE(101810), t153622, uint32_t(3)); }); });
(void)({ const Value t153624 = P14_67842; ({ const Value t153625[] = {listed({listed({Value(x_67851), Value(38.0)}), listed({Value((x_67851 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t153626 = (num(time_67841) * 4.0); (t153626 + e_67850); })))))}), listed({Value(x_67851), Value(35.6)})}), ({ const Value t153627 = T4_67836; ({ const Value t153628[] = {({ Value t153629 = G.SHADE_2311; element(t153629, Jmod(e_67850, 6.0)); })}; invoke(t153627, NM(206), SITE(101811), t153628, uint32_t(1)); }); }), Value(false)}; invoke(t153624, NM(211), SITE(101812), t153625, uint32_t(3)); }); });
}
} }
return undefined;
}
// rocketpark 79216
Value w11093(const Call& c) { Globals& G = *now_; (void)c;     Value K_67852 = c[0]; Value i_67853 = c[1]; Value T4_67854 = c[2]; 
Value P14_67855 = ({ const Value t153630[] = {K_67852, i_67853, T4_67854}; call(G.begin_2315, undefined, t153630, uint32_t(3)); }); Value w_67856 = ({ const Value t153631 = T4_67854; ({ const Value t153632[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t153631, NM(206), SITE(101813), t153632, uint32_t(1)); }); }); Value b_67857 = ({ const Value t153633 = T4_67854; ({ const Value t153634[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t153633, NM(206), SITE(101814), t153634, uint32_t(1)); }); }); Value o_67858 = ({ const Value t153635 = T4_67854; ({ const Value t153636[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t153635, NM(206), SITE(101815), t153636, uint32_t(1)); }); });

(void)f11094((-26.0), 1.7, 34.0, w_67856, P14_67855, b_67857);
(void)f11094((-13.0), 1.5, 28.0, w_67856, P14_67855, b_67857);
(void)f11094((-2.0), 1.2, 22.0, o_67858, P14_67855, b_67857);
(void)f11094(8.0, 2.0, 40.0, w_67856, P14_67855, b_67857);
(void)f11094(19.0, 1.1, 18.0, w_67856, P14_67855, b_67857);
(void)({ const Value t153637 = P14_67855; ({ const Value t153638[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t153639 = T4_67854; ({ const Value t153640[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t153639, NM(206), SITE(101816), t153640, uint32_t(1)); }); })}; invoke(t153637, NM(212), SITE(101817), t153638, uint32_t(5)); }); });
(void)({ const Value t153641 = P14_67855; ({ const Value t153642[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t153643 = T4_67854; ({ const Value t153644[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t153643, NM(206), SITE(101818), t153644, uint32_t(1)); }); })}; invoke(t153641, NM(211), SITE(101819), t153642, uint32_t(2)); }); });
(void)({ const Value t153645 = P14_67855; ({ const Value t153646[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t153647 = T4_67854; ({ const Value t153648[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t153647, NM(206), SITE(101820), t153648, uint32_t(1)); }); })}; invoke(t153645, NM(212), SITE(101821), t153646, uint32_t(5)); }); });
(void)({ const Value t153649 = P14_67855; ({ const Value t153650[] = {TX(7793), Value(50.0), Value(5.0), Value(3.0), ({ const Value t153651 = K_67852; ({ const Value t153652[] = {({ const Value t153653 = K_67852; ({ const Value t153654[] = {({ const Value t153655 = get(K_67852, NM(154), SITE(101822)); ({ const Value t153656[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t153655, NM(237), SITE(101823), t153656, uint32_t(1)); }); }), get(get(K_67852, NM(154), SITE(101824)), NM(63), SITE(101825)), Value(0.1)}; invoke(t153653, NM(199), SITE(101826), t153654, uint32_t(3)); }); })}; invoke(t153651, NM(198), SITE(101827), t153652, uint32_t(1)); }); })}; invoke(t153649, NM(60), SITE(101828), t153650, uint32_t(5)); }); });
(void)({ const Value t153657[] = {K_67852, P14_67855, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE15_2304, Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t153657, uint32_t(6)); });
return undefined;
}
// bikesrow 79894
Value w11170(const Call& c) { Globals& G = *now_; (void)c;     Value K_68382 = c[0]; Value q2_68383 = c[1]; Value T4_68384 = c[2]; 
Value P14_68385 = ({ const Value t155136[] = {K_68382, T4_68384}; call(G.small5_2316, undefined, t155136, uint32_t(2)); });
{ double e_68386 = 0.0;
for (; (e_68386 < 6.0); (e_68386 = (e_68386 + 1.0))) {
(void)({ const Value t155138[] = {({ const Value t155139[] = {K_68382, ({ const Value t155140 = P14_68385; ({ const Value t155141[] = {Value(((-0.9) + (e_68386 * 0.92)))}; invoke(t155140, NM(90), SITE(102820), t155141, uint32_t(1)); }); }), ({ const Value t155142 = P14_68385; ({ const Value t155143[] = {Value(0.0)}; invoke(t155142, NM(207), SITE(102821), t155143, uint32_t(1)); }); }), get(P14_68385, NM(200), SITE(102822)), get(P14_68385, NM(205), SITE(102823))}; call(G.pen5_2078, undefined, t155139, uint32_t(5)); }), Value(std::fabs(num(({ Value t155144 = get(q2_68383, NM(92), SITE(102824)); add(t155144, Value((e_68386 * 2.0))); })))), get(T4_68384, NM(143), SITE(102825))}; call(G.rear_2134, undefined, t155138, uint32_t(3)); });
} }
(void)({ const Value t155145 = P14_68385; ({ const Value t155146[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t155147 = T4_68384; ({ const Value t155148[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t155147, NM(143), SITE(102826), t155148, uint32_t(1)); }); })}; invoke(t155145, NM(212), SITE(102827), t155146, uint32_t(5)); }); });
(void)({ const Value t155149 = P14_68385; ({ const Value t155150[] = {TX(7849), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t155151 = K_68382; ({ const Value t155152[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t155151, NM(198), SITE(102828), t155152, uint32_t(1)); }); })}; invoke(t155149, NM(60), SITE(102829), t155150, uint32_t(5)); }); });
return undefined;
}
// function 81365
Value w11254(const Call& c) { (void)c;     Value x_68890 = c[0]; 
return listed({listed({x_68890, Value(1.6)}), listed({x_68890, Value(4.6)})});
}
// function 81645
Value w11286(const Call& c) { (void)c;     const Value t157282 = listOf(c[0]); Value x_69109 = element(t157282, 0.0); Value y_69110 = element(t157282, 1.0); 
return listed({x_69109, Value((num(y_69110) - 3.0))});
}
// function 81769
Value w11294(const Call& c) { (void)c;     Value __69192 = c[0]; Value e_69193 = c[1]; 
return listed({Value(((-66.0) + (num(e_69193) * 15.0))), Value((8.0 + (double(i32(num(e_69193)) & i32(1.0)) * 6.0)))});
}
// trailerpark 81849
Value w11301(const Call& c) { Globals& G = *now_; (void)c;     Value K_69250 = c[0]; Value i_69251 = c[1]; Value T4_69252 = c[2]; 
Value P14_69253 = ({ const Value t157750[] = {K_69250, T4_69252}; call(G.P04_2379, undefined, t157750, uint32_t(2)); }); const Value t157751 = T4_69252; needObject(t157751); Value mat5_69254 = get(t157751, NM(206), SITE(104224)); Value r_69255 = get(t157751, NM(108), SITE(104225));
{ double e_69256 = 0.0;
for (; (e_69256 < 5.0); (e_69256 = (e_69256 + 1.0))) {
{
double a2_69257 = ((-48.0) + (e_69256 * 20.0)); double k_69258 = Jmod(num(({ Value t157753 = get(i_69251, NM(86), SITE(104226)); add(t157753, Value(e_69256)); })), 4.0); Value q2_69259 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_69258); double w_69260 = (13.0 + (2.0 * num(({ const Value t157754[] = {Value(e_69256)}; call(r_69255, undefined, t157754, uint32_t(1)); }))));
if (truthy(({ const bool t157755 = (k_69258 == 2.0); !t157755 ? Value(t157755) : Value(double(i32(e_69256) & i32(1.0))); }))) {
{
(void)({ const Value t157756 = P14_69253; ({ const Value t157757[] = {listed({listed({Value(a2_69257), Value(0.7)}), listed({Value((a2_69257 - 0.8)), Value(2.9), Value((a2_69257 + 2.0)), Value(3.2)}), listed({Value((a2_69257 + 7.0)), Value(3.4)}), listed({Value((a2_69257 + 10.0)), Value(3.2), Value((a2_69257 + 9.0)), Value(0.7)})}), ({ const Value t157758[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_69254, undefined, t157758, uint32_t(1)); })}; invoke(t157756, NM(461), SITE(104227), t157757, uint32_t(2)); }); });
(void)({ const Value t157759 = P14_69253; ({ const Value t157760[] = {Value((a2_69257 + 4.4)), Value(0.5), Value(0.45), ({ const Value t157761[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_69254, undefined, t157761, uint32_t(1)); })}; invoke(t157759, NM(215), SITE(104228), t157760, uint32_t(4)); }); });
(void)({ const Value t157762 = P14_69253; ({ const Value t157763[] = {listed({listed({listed({Value((a2_69257 + 9.0)), Value(0.8)}), listed({Value((a2_69257 + 11.0)), Value(0.7)})})}), ({ const Value t157764[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_69254, undefined, t157764, uint32_t(1)); }), Value(1.4)}; invoke(t157762, NM(213), SITE(104229), t157763, uint32_t(3)); }); });
for (Walk t157765(listed({Value(1.4), Value(6.0)})); t157765.next();) { Value x_69261 = t157765.now();
(void)({ const Value t157766 = P14_69253; ({ const Value t157767[] = {add(Value(a2_69257), x_69261), Value(1.7), Value(1.8), Value(0.9), ({ const Value t157768[] = {K_69250, ({ const Value t157769[] = {add(Value(e_69256), x_69261)}; call(r_69255, undefined, t157769, uint32_t(1)); })}; call(G.pane3_2077, undefined, t157768, uint32_t(2)); })}; invoke(t157766, NM(212), SITE(104230), t157767, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t157770 = P14_69253; ({ const Value t157771[] = {Value(a2_69257), Value(0.7), Value(w_69260), Value(2.7), ({ const Value t157772[] = {q2_69259}; call(mat5_69254, undefined, t157772, uint32_t(1)); })}; invoke(t157770, NM(212), SITE(104231), t157771, uint32_t(5)); }); });
(void)({ const Value t157773 = P14_69253; ({ const Value t157774[] = {Value(a2_69257), Value(1.0), Value(w_69260), Value(0.7), ({ const Value t157775[] = {({ Value t157777 = G.TRIMS_2417; element(t157777, Jmod(num(({ double t157776 = e_69256; add(Value(t157776), get(i_69251, NM(86), SITE(104232))); })), 4.0)); })}; call(mat5_69254, undefined, t157775, uint32_t(1)); }), Value(false)}; invoke(t157773, NM(212), SITE(104233), t157774, uint32_t(6)); }); });
(void)({ const Value t157778 = P14_69253; ({ const Value t157779[] = {listed({listed({Value((a2_69257 - 0.3)), Value(3.3)}), listed({Value((a2_69257 + 0.3)), Value(3.8)}), listed({Value(((a2_69257 + w_69260) - 0.3)), Value(3.8)}), listed({Value(((a2_69257 + w_69260) + 0.3)), Value(3.3)})}), ({ const Value t157780[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_69254, undefined, t157780, uint32_t(1)); })}; invoke(t157778, NM(211), SITE(104234), t157779, uint32_t(2)); }); });
if (less(get(P14_69253, NM(200), SITE(104235)), Value(3.0), 1)) {
(void)({ const Value t157781 = P14_69253; ({ const Value t157782[] = {({ const Value t157783[] = {P14_69253, Value(a2_69257), Value((a2_69257 + w_69260)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2419, undefined, t157783, uint32_t(6)); }), ({ const Value t157784[] = {K_69250, Value(0.2)}; call(G.dark2_2381, undefined, t157784, uint32_t(2)); }), Value(1.0)}; invoke(t157781, NM(213), SITE(104236), t157782, uint32_t(3)); }); });
}
for (Walk t157785(listed({Value(0.06), Value(0.3), Value(0.74)})); t157785.next();) { Value u_69262 = t157785.now();
{
(void)({ const Value t157786 = P14_69253; ({ const Value t157787[] = {Value((a2_69257 + (w_69260 * num(u_69262)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t157788[] = {K_69250, ({ const Value t157789[] = {get(i_69251, NM(86), SITE(104237)), Value(e_69256), Value(double(i32((num(u_69262) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t157789, uint32_t(3)); })}; call(G.pane3_2077, undefined, t157788, uint32_t(2)); })}; invoke(t157786, NM(212), SITE(104238), t157787, uint32_t(5)); }); });
if (less(({ const Value t157790[] = {Value(({ double t157791 = (e_69256 * 3.0); (t157791 + (num(u_69262) * 10.0)); }))}; call(r_69255, undefined, t157790, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t157792 = P14_69253; ({ const Value t157793[] = {listed({listed({Value(((a2_69257 + (w_69260 * num(u_69262))) - 0.1)), Value(3.1)}), listed({Value(((a2_69257 + (w_69260 * num(u_69262))) - 0.5)), Value(2.6)}), listed({Value(((a2_69257 + (w_69260 * num(u_69262))) + 2.2)), Value(2.6)}), listed({Value(((a2_69257 + (w_69260 * num(u_69262))) + 1.8)), Value(3.1)})}), ({ const Value t157794[] = {({ Value t157797 = G.SHADE_2311; element(t157797, Jmod(num(({ Value t157796 = ({ double t157795 = e_69256; add(Value(t157795), get(i_69251, NM(86), SITE(104239))); }); add(t157796, Value(double(i32((num(u_69262) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_69254, undefined, t157794, uint32_t(1)); })}; invoke(t157792, NM(211), SITE(104240), t157793, uint32_t(2)); }); });
}
}
}
(void)({ const Value t157798 = P14_69253; ({ const Value t157799[] = {Value((a2_69257 + (w_69260 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t157800[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_69254, undefined, t157800, uint32_t(1)); })}; invoke(t157798, NM(212), SITE(104241), t157799, uint32_t(5)); }); });
(void)({ const Value t157801 = P14_69253; ({ const Value t157802[] = {listed({listed({Value((a2_69257 + (w_69260 * 0.5))), Value(0.7)}), listed({Value(((a2_69257 + (w_69260 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_69257 + (w_69260 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_69257 + (w_69260 * 0.62))), Value(0.7)})}), ({ const Value t157803[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_69254, undefined, t157803, uint32_t(1)); })}; invoke(t157801, NM(211), SITE(104242), t157802, uint32_t(2)); }); });
}
}
(void)({ const Value t157804 = P14_69253; ({ const Value t157805[] = {listed({listed({listed({Value(((a2_69257 + w_69260) + 0.4)), Value(0.0)}), listed({Value(((a2_69257 + w_69260) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_69257 + w_69260) + 3.0)), Value(0.0)}), listed({Value(((a2_69257 + w_69260) + 3.0)), Value(2.4)})})}), ({ const Value t157806[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_69254, undefined, t157806, uint32_t(1)); }), Value(1.2)}; invoke(t157804, NM(213), SITE(104243), t157805, uint32_t(3)); }); });
(void)({ const Value t157807 = P14_69253; ({ const Value t157808[] = {listed({listed({Value(((a2_69257 + w_69260) - 0.2)), Value(2.9)}), listed({Value(((a2_69257 + w_69260) + 3.4)), Value(2.5)}), listed({Value(((a2_69257 + w_69260) + 3.4)), Value(2.3)}), listed({Value(((a2_69257 + w_69260) - 0.2)), Value(2.6)})}), ({ const Value t157809[] = {({ Value t157811 = G.SHADE_2311; element(t157811, Jmod(num(({ double t157810 = (e_69256 * 2.0); add(Value(t157810), get(i_69251, NM(86), SITE(104244))); })), 6.0)); })}; call(mat5_69254, undefined, t157809, uint32_t(1)); })}; invoke(t157807, NM(211), SITE(104245), t157808, uint32_t(2)); }); });
if (less(({ const Value t157812[] = {Value((30.0 + e_69256))}; call(r_69255, undefined, t157812, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t157813[] = {P14_69253, Value(((a2_69257 + w_69260) + 1.6)), ({ const Value t157814[] = {({ Value t157815 = G.SHADE_2311; element(t157815, e_69256); })}; call(mat5_69254, undefined, t157814, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2351, undefined, t157813, uint32_t(4)); });
if (truthy(({ const Value t157816[] = {K_69250}; call(G.day13_2384, undefined, t157816, uint32_t(1)); }))) {
(void)({ const Value t157817 = K_69250; ({ const Value t157818[] = {add(add(add(get(i_69251, NM(64), SITE(104246)), Value(a2_69257)), Value(w_69260)), Value(2.6)), Value((num(get(i_69251, NM(88), SITE(104247))) - 1.0)), ({ Obj* t157819 = object(3); copyInto(t157819, ({ const Value t157820 = K_69250; ({ const Value t157821[] = {({ Value t157822 = get(i_69251, NM(86), SITE(104248)); add(t157822, Value(e_69256)); })}; invoke(t157820, NM(330), SITE(104249), t157821, uint32_t(1)); }); })); t157819->put(NM(95), (less(({ const Value t157823[] = {Value((40.0 + e_69256))}; call(r_69255, undefined, t157823, uint32_t(1)); }), Value(0.5), 0) ? TX(51) : TX(949))); t157819->put(NM(96), Value((-1.0))); Value{t157819}; })}; invoke(t157817, NM(107), SITE(104250), t157818, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t157824[] = {Value((50.0 + e_69256))}; call(r_69255, undefined, t157824, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_69263 = 0.0;
for (; (p_69263 < 2.0); (p_69263 = (p_69263 + 1.0))) {
{
double x_69264 = ((a2_69257 + 2.0) + (p_69263 * 1.1));
(void)({ const Value t157826 = P14_69253; ({ const Value t157827[] = {listed({listed({listed({Value(x_69264), Value(0.0)}), listed({Value((x_69264 + 0.04)), Value(0.6)})})}), ({ const Value t157828[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_69254, undefined, t157828, uint32_t(1)); }), Value(0.9)}; invoke(t157826, NM(213), SITE(104251), t157827, uint32_t(3)); }); });
(void)({ const Value t157829 = P14_69253; ({ const Value t157830[] = {listed({listed({Value((x_69264 - 0.3)), Value(0.62)}), listed({Value(x_69264), Value(0.98), Value((x_69264 + 0.3)), Value(0.7)}), listed({Value((x_69264 + 0.1)), Value(0.5), Value((x_69264 - 0.3)), Value(0.62)})}), ({ const Value t157831[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_69254, undefined, t157831, uint32_t(1)); })}; invoke(t157829, NM(461), SITE(104252), t157830, uint32_t(2)); }); });
(void)({ const Value t157832 = P14_69253; ({ const Value t157833[] = {listed({listed({listed({Value((x_69264 + 0.28)), Value(0.72)}), listed({Value((x_69264 + 0.36)), Value(1.1)}), listed({Value((x_69264 + 0.5)), Value(1.0)})})}), ({ const Value t157834[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_69254, undefined, t157834, uint32_t(1)); }), Value(1.4)}; invoke(t157832, NM(213), SITE(104253), t157833, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_69256) & i32(1.0)))) {
(void)({ double t157838 = (9.0 + (3.0 * num(({ const Value t157835[] = {Value((60.0 + e_69256))}; call(r_69255, undefined, t157835, uint32_t(1)); })))); Value t157839 = ({ Value t157836 = get(i_69251, NM(86), SITE(104254)); add(t157836, Value(e_69256)); }); f2823(K_69250, P14_69253, Value((a2_69257 - 2.6)), Value(t157838), t157839, ({ const Value t157837[] = {G.LEAF2_2375}; call(mat5_69254, undefined, t157837, uint32_t(1)); }), TX(2043)); });
}
}
} }
(void)({ const Value t157840[] = {K_69250, P14_69253, ({ const Value t157841 = global(NM(136), SITE(104255)); ({ const Value t157842[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w11302, "", 2, {}, 2))}; invoke(t157841, NM(80), SITE(104256), t157842, uint32_t(2)); }); }), G.WARM15_2372, Value(1.0), Value(1.4)}; call(G.lampRow_2128, undefined, t157840, uint32_t(6)); });
return undefined;
}
// night6 82799
Value w11402(const Call& c) { (void)c;     Value e_69800 = c[0]; 
return Value(less(get(e_69800, NM(189), SITE(105151)), Value(0.7), 1));
}
// function 83127
Value w11429(const Call& c) { Globals& G = *now_; (void)c;     Value e_69862 = c[0]; 
return ({ const Value t159438 = ({ const Value t159437 = ({ const Value t159436[] = {e_69862}; call(G.night6_2455, undefined, t159436, uint32_t(1)); }); !truthy(t159437) ? t159437 : Value(less(get(e_69862, NM(308), SITE(105177)), Value(80.0), 1)); }); !truthy(t159438) ? t159438 : Value(less(get(e_69862, NM(308), SITE(105178)), Value(170.0), 0)); });
}
// function 84022
Value w11486(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69982 = c[0]; Value k_69983 = c[1]; 
return add(q2_69982, get(element(G.HALL_2496, k_69983), NM(14), SITE(105326)));
}
// ball2 85032
Value w11615(const Call& c) { (void)c;     Value E2_70656 = c[0]; Value x_70657 = c[1]; Value y_70658 = c[2]; Value t160926 = c[3]; if (t160926.undef()) t160926 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_70659 = t160926; Value t160927 = c[4]; if (t160927.undef()) t160927 = Value(0.11); Value R3_70660 = t160927; 
return ({ const Value t160928 = get(E2_70656, NM(614), SITE(105962)); ({ const Value t160929[] = {x_70657, y_70658, R3_70660, ({ const Value t160930 = E2_70656; ({ const Value t160931[] = {q2_70659}; invoke(t160930, NM(156), SITE(105963), t160931, uint32_t(1)); }); }), Value(true)}; invoke(t160928, NM(215), SITE(105964), t160929, uint32_t(5)); }); });
}
// function 85343
Value w11652(const Call& c) { (void)c;   const Value e_70800 = c.fn->held_()[0];  Value q2_70802 = c[0]; 
return Value(equal(element(q2_70802, 0.0), e_70800));
}
// lampDay 85458
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value h4_70821 = c[0]; 
return Value(({ Value t161373 = ({ const Value t161371[] = {h4_70821, Value(5.4), Value(7.4)}; call(G.ease_28, undefined, t161371, uint32_t(3)); }); (num(t161373) * (1.0 - num(({ const Value t161372[] = {h4_70821, Value(19.6), Value(21.6)}; call(G.ease_28, undefined, t161372, uint32_t(3)); })))); }));
}
// wall4 85488
Value f11667(double q2_70856, Value h4_70854) { 
return Value(function(w11668, "", 1, {Value(q2_70856), h4_70854}, 2));
}
// choose 85502
Value w11680(const Call& c) { (void)c;     Value l_70873 = c[0]; Value r_70874 = c[1]; 
double q2_70875 = (num(r_70874) * num(({ const Value t161427 = l_70873; ({ const Value t161428[] = {Value(function(w11681, "", 2, {}, 2)), Value(0.0)}; invoke(t161427, NM(478), SITE(106337), t161428, uint32_t(2)); }); })));
for (Walk t161429(l_70873); t161429.next();) { Value e_70878 = t161429.now();
if (((q2_70875 = ({ double t161430 = q2_70875; (t161430 - num(element(e_70878, 1.0))); })) < 0.0)) {
return element(e_70878, 0.0);
}
}
return element(element(l_70873, 0.0), 0.0);
}
// sacks 89085
Value w11844(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71632 = c[0]; Value P14_71633 = c[1]; Value line8_71634 = c[2]; Value h4_71635 = c[3]; Value sd_71636 = c[4]; 
Value p_71637 = line8_71634; Value up6_71638 = ({ const Value t163480 = p_71637; ({ const Value t163481[] = {Value(function(w11845, "", 2, {h4_71635, p_71637}, 2))}; invoke(t163480, NM(41), SITE(107516), t163481, uint32_t(1)); }); });
(void)({ const Value t163482 = B12_71632; ({ const Value t163483[] = {({ Arr* t163484 = array(2); spread(t163484, p_71637); spread(t163484, ({ const Value t163486 = ({ const Value t163485 = up6_71638; invoke(t163485, NM(197), SITE(107517), nullptr, uint32_t(0)); }); invoke(t163486, NM(187), SITE(107518), nullptr, uint32_t(0)); })); Value{t163484}; }), ({ const Value t163487[] = {G.GREY3_2715}; call(P14_71633, undefined, t163487, uint32_t(1)); })}; invoke(t163482, NM(250), SITE(107519), t163483, uint32_t(2)); }); });
Value l_71639 = Value(array());
for (Walk t163488(listed({Value(0.36), Value(0.68)})); t163488.next();) { Value u_71643 = t163488.now();
(void)({ const Value t163489 = l_71639; ({ const Value t163490[] = {({ const Value t163491 = p_71637; ({ const Value t163492[] = {Value(function(w11846, "", 2, {up6_71638, u_71643}, 2))}; invoke(t163491, NM(41), SITE(107520), t163492, uint32_t(1)); }); })}; invoke(t163489, NM(5), SITE(107521), t163490, uint32_t(1)); }); });
}
{ double i_71647 = 1.0;
for (; ({ double t163494 = i_71647; (t163494 < (num(lengthOf(p_71637, SITE(107522))) - 1.0)); }); (i_71647 = (i_71647 + 1.0))) {
{ double r_71648 = 0.0;
for (; (r_71648 < 3.0); (r_71648 = (r_71648 + 1.0))) {
{
double v_71649 = ({ double t163498 = ({ double t163497 = ({ double t163496 = i_71647; (t163496 + (double(i32(r_71648) & i32(1.0)) * 0.5)); }); (t163497 / (num(lengthOf(p_71637, SITE(107523))) - 1.0)); }); (t163498 * (num(lengthOf(p_71637, SITE(107524))) - 1.0)); }); double a2_71650 = Jmin((num(lengthOf(p_71637, SITE(107525))) - 2.0), std::floor(v_71649)); double f3_71651 = (v_71649 - a2_71650); Value x_71652 = ({ Value t163500 = element(element(p_71637, a2_71650), 0.0); add(t163500, Value((({ Value t163499 = element(element(p_71637, (a2_71650 + 1.0)), 0.0); (num(t163499) - num(element(element(p_71637, a2_71650), 0.0))); }) * f3_71651))); }); Value y_71653 = ({ Value t163502 = element(element(p_71637, a2_71650), 1.0); add(t163502, Value((({ Value t163501 = element(element(p_71637, (a2_71650 + 1.0)), 1.0); (num(t163501) - num(element(element(p_71637, a2_71650), 1.0))); }) * f3_71651))); }); double H6_71654 = ({ Value t163503 = element(element(up6_71638, a2_71650), 1.0); (num(t163503) - num(element(element(p_71637, a2_71650), 1.0))); });
(void)({ const Value t163504 = l_71639; ({ const Value t163505[] = {listed({listed({x_71652, add(y_71653, Value((H6_71654 * num(({ Value t163506 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t163506, r_71648); })))))}), listed({add(x_71652, Value((0.02 * (num(({ const Value t163507[] = {sd_71636, Value(i_71647)}; call(G.hash_29, undefined, t163507, uint32_t(2)); })) - 0.5)))), add(y_71653, Value((H6_71654 * num(({ Value t163508 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t163508, r_71648); })))))})})}; invoke(t163504, NM(5), SITE(107526), t163505, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t163509 = B12_71632; ({ const Value t163510[] = {l_71639, Value(0.7), Value(0.42)}; invoke(t163509, NM(213), SITE(107527), t163510, uint32_t(3)); }); });
return undefined;
}
// hopper 89932
Value w11900(const Call& c) { Globals& G = *now_; (void)c;     Value K_71942 = c[0]; Value q2_71943 = c[1]; Value T4_71944 = c[2]; 
const Value t164218 = q2_71943; needObject(t164218); Value r_71945 = get(t164218, NM(108), SITE(107957)); const Value t164223 = listOf(({ const Value t164219[] = {({ Value t164221 = get(K_71942, NM(105), SITE(107958)); add(t164221, Value((300.0 * num(({ const Value t164220[] = {Value(1.0)}; call(r_71945, undefined, t164220, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t164222[] = {Value(2.0)}; call(r_71945, undefined, t164222, uint32_t(1)); })))))}; call(G.turn2_2739, undefined, t164219, uint32_t(3)); })); Value u_71946 = element(t164223, 0.0); Value dir_71947 = element(t164223, 1.0);
(void)({ const Value t164224[] = {K_71942, add(get(q2_71943, NM(64), SITE(107959)), u_71946), get(q2_71943, NM(88), SITE(107960)), ({ Obj* t164225 = object(3); t164225->put(NM(96), dir_71947); t164225->put(NM(1), Value(((num(get(q2_71943, NM(92), SITE(107961))) * 7.0) + 1.0))); copyInto(t164225, ({ const Value t164226[] = {K_71942, get(q2_71943, NM(64), SITE(107962)), ({ const Value t164227[] = {Value(3.0)}; call(r_71945, undefined, t164227, uint32_t(1)); })}; call(G.leap2_2747, undefined, t164226, uint32_t(3)); })); Value{t164225}; })}; call(G.who_2746, undefined, t164224, uint32_t(4)); });
if (less(({ const Value t164228[] = {Value(4.0)}; call(r_71945, undefined, t164228, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t164229[] = {K_71942, Value(({ Value t164230 = add(get(q2_71943, NM(64), SITE(107963)), u_71946); (num(t164230) - (num(dir_71947) * 2.6)); })), get(q2_71943, NM(88), SITE(107964)), ({ Obj* t164231 = object(3); t164231->put(NM(96), dir_71947); t164231->put(NM(1), Value(((num(get(q2_71943, NM(92), SITE(107965))) * 7.0) + 2.0))); copyInto(t164231, ({ const Value t164232[] = {K_71942, get(q2_71943, NM(64), SITE(107966)), add(({ const Value t164233[] = {Value(5.0)}; call(r_71945, undefined, t164233, uint32_t(1)); }), Value(0.4))}; call(G.leap2_2747, undefined, t164232, uint32_t(3)); })); Value{t164231}; })}; call(G.who_2746, undefined, t164229, uint32_t(4)); });
}
(void)({ T4_71944; undefined; });
return undefined;
}
// drill 90030
Value w11911(const Call& c) { Globals& G = *now_; (void)c;     Value K_72029 = c[0]; Value q2_72030 = c[1]; Value T4_72031 = c[2]; 
Value P14_72032 = ({ const Value t164448[] = {K_72029, T4_72031}; call(G.small7_2737, undefined, t164448, uint32_t(2)); }); Value f3_72033 = get(T4_72031, NM(143), SITE(108128)); double a2_72034 = (num(get(K_72029, NM(105), SITE(108129))) * 6.0);
(void)({ const Value t164449 = T4_72031; ({ const Value t164450[] = {get(T4_72031, NM(0), SITE(108130)), get(T4_72031, NM(33), SITE(108131)), Value(3.0)}; invoke(t164449, NM(289), SITE(108132), t164450, uint32_t(3)); }); });
(void)({ const Value t164451 = P14_72032; ({ const Value t164452[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t164451, NM(213), SITE(108133), t164452, uint32_t(3)); }); });
(void)({ const Value t164453 = P14_72032; ({ const Value t164454[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t164453, NM(213), SITE(108134), t164454, uint32_t(3)); }); });
(void)({ const Value t164455 = P14_72032; ({ const Value t164456[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_72029, NM(105), SITE(108135))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t164457[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_72033, undefined, t164457, uint32_t(1)); })}; invoke(t164455, NM(212), SITE(108136), t164456, uint32_t(5)); }); });
(void)({ const Value t164458 = P14_72032; ({ const Value t164459[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_72034))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_72034))), Value(1.3)})})}), null, Value(1.2)}; invoke(t164458, NM(213), SITE(108137), t164459, uint32_t(3)); }); });
(void)({ const Value t164460 = P14_72032; ({ const Value t164461[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t164462[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_72033, undefined, t164462, uint32_t(1)); })}; invoke(t164460, NM(461), SITE(108138), t164461, uint32_t(2)); }); });
(void)({ const Value t164463[] = {K_72029, Value((num(get(q2_72030, NM(64), SITE(108139))) - 3.2)), get(q2_72030, NM(88), SITE(108140)), made(SHAPE(1783), {Value(1.0), TX(615), element(G.HUE_2745, 2.0)})}; call(G.who_2746, undefined, t164463, uint32_t(4)); });
return undefined;
}
// shade7 90639
Value w11980(const Call& c) { Globals& G = *now_; (void)c;     Value K_72294 = c[0]; Value t164939 = c[1]; if (t164939.undef()) t164939 = Value(0.3); Value a2_72295 = t164939; 
return ({ const Value t164940 = K_72294; ({ const Value t164941[] = {G.BLACK20_2784, a2_72295}; invoke(t164940, NM(198), SITE(108390), t164941, uint32_t(2)); }); });
}
// crowd 92860
Value w12093(const Call& c) { Globals& G = *now_; (void)c;     Value K_72928 = c[0]; Value X_72929 = c[1]; Value z_72930 = c[2]; Value n3_72931 = c[3]; Value seed2_72932 = c[4]; Value w_72933 = c[5]; Value t165965 = c[6]; if (t165965.undef()) t165965 = Value(object()); Value o_72934 = t165965; 
{ double j_72935 = 0.0;
for (; less(Value(j_72935), n3_72931, 0); (j_72935 = (j_72935 + 1.0))) {
(void)({ const Value t165967 = K_72928; ({ const Value t165968[] = {add(X_72929, Value(((num(({ const Value t165969[] = {seed2_72932, Value(j_72935)}; call(G.hash_29, undefined, t165969, uint32_t(2)); })) - 0.5) * num(w_72933)))), add(z_72930, Value((0.6 * (num(({ const Value t165970[] = {seed2_72932, Value(j_72935), Value(2.0)}; call(G.hash_29, undefined, t165970, uint32_t(3)); })) - 0.5)))), ({ Obj* t165971 = object(4); copyInto(t165971, ({ const Value t165972 = K_72928; ({ const Value t165973[] = {Value(({ double t165974 = (num(seed2_72932) * 7.0); (t165974 + j_72935); }))}; invoke(t165972, NM(330), SITE(108830), t165973, uint32_t(1)); }); })); t165971->put(NM(96), Value((less(({ const Value t165975[] = {seed2_72932, Value(j_72935), Value(3.0)}; call(G.hash_29, undefined, t165975, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t165971->put(NM(95), ({ Value t165978 = listed({TX(51), TX(49), TX(51), TX(856)}); element(t165978, double(i32(({ Value t165977 = ({ const Value t165976[] = {seed2_72932, Value(j_72935), Value(4.0)}; call(G.hash_29, undefined, t165976, uint32_t(3)); }); (num(t165977) * (truthy(get(o_72934, NM(746), SITE(108831))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t165971, o_72934); Value{t165971}; })}; invoke(t165967, NM(107), SITE(108832), t165968, uint32_t(3)); }); });
} }
return undefined;
}
// ring2 94710
Value w12210(const Call& c) { Globals& G = *now_; (void)c;     Value K_73799 = c[0]; Value P14_73800 = c[1]; Value a2_73801 = c[2]; Value b_73802 = c[3]; Value n3_73803 = c[4]; Value t168362 = c[5]; if (t168362.undef()) t168362 = Value(0.3); Value r_73804 = t168362; 
(void)({ const Value t168363 = P14_73800; ({ const Value t168364[] = {a2_73801, b_73802, r_73804, ({ const Value t168366 = ({ const Value t168365[] = {K_73799}; call(G.near6_2075, undefined, t168365, uint32_t(1)); }); ({ const Value t168367[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t168366, undefined, t168367, uint32_t(1)); }); })}; invoke(t168363, NM(215), SITE(110081), t168364, uint32_t(4)); }); });
(void)({ const Value t168368 = P14_73800; ({ const Value t168369[] = {a2_73801, b_73802, Value((num(r_73804) * 0.76)), ({ const Value t168371 = ({ const Value t168370[] = {K_73799}; call(G.near6_2075, undefined, t168370, uint32_t(1)); }); ({ const Value t168372[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t168371, undefined, t168372, uint32_t(1)); }); }), Value(false)}; invoke(t168368, NM(215), SITE(110082), t168369, uint32_t(5)); }); });
(void)({ const Value t168373 = P14_73800; ({ const Value t168374[] = {Value(toStr(n3_73803)), a2_73801, Value((num(b_73802) - (num(r_73804) * 0.36))), Value((num(r_73804) * 0.98)), ({ const Value t168376 = ({ const Value t168375[] = {K_73799}; call(G.near6_2075, undefined, t168375, uint32_t(1)); }); ({ const Value t168377[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t168376, undefined, t168377, uint32_t(1)); }); })}; invoke(t168373, NM(60), SITE(110083), t168374, uint32_t(5)); }); });
return undefined;
}
// tsunamisign 95493
Value w12298(const Call& c) { Globals& G = *now_; (void)c;     Value K_74377 = c[0]; Value q2_74378 = c[1]; Value T4_74379 = c[2]; 
Value P14_74380 = ({ const Value t170116[] = {K_74377, T4_74379}; call(G.at7_2945, undefined, t170116, uint32_t(2)); }); Value f3_74381 = ({ const Value t170117[] = {K_74377}; call(G.near6_2075, undefined, t170117, uint32_t(1)); });
(void)({ const Value t170118[] = {K_74377, P14_74380, Value(0.0), Value(2.6)}; call(G.mast3_2954, undefined, t170118, uint32_t(4)); });
(void)({ const Value t170119 = P14_74380; ({ const Value t170120[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t170121[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_74381, undefined, t170121, uint32_t(1)); })}; invoke(t170119, NM(212), SITE(111111), t170120, uint32_t(5)); }); });
(void)({ const Value t170122 = P14_74380; ({ const Value t170123[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t170124[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_74381, undefined, t170124, uint32_t(1)); }), Value(false)}; invoke(t170122, NM(211), SITE(111112), t170123, uint32_t(3)); }); });
(void)({ const Value t170125 = P14_74380; ({ const Value t170126[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t170127[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_74381, undefined, t170127, uint32_t(1)); }), null}; invoke(t170125, NM(461), SITE(111113), t170126, uint32_t(3)); }); });
(void)({ const Value t170128 = P14_74380; ({ const Value t170129[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t170130[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_74381, undefined, t170130, uint32_t(1)); }), Value(false)}; invoke(t170128, NM(215), SITE(111114), t170129, uint32_t(5)); }); });
(void)({ const Value t170131 = P14_74380; ({ const Value t170132[] = {TX(8201), Value(0.0), Value(2.62), Value(0.01), TX(26)}; invoke(t170131, NM(60), SITE(111115), t170132, uint32_t(5)); }); });
(void)({ const Value t170133 = P14_74380; ({ const Value t170134[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t170135[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_74381, undefined, t170135, uint32_t(1)); })}; invoke(t170133, NM(212), SITE(111116), t170134, uint32_t(5)); }); });
(void)({ const Value t170136 = P14_74380; ({ const Value t170137[] = {TX(8201), Value(0.0), Value(1.32), Value(0.22), ({ const Value t170138[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_74381, undefined, t170138, uint32_t(1)); })}; invoke(t170136, NM(60), SITE(111117), t170137, uint32_t(5)); }); });
return undefined;
}
// function 96854
Value w12398(const Call& c) { (void)c;     Value r_74801 = c[0]; 
return listed({r_74801, ({ const Value t170993 = get(r_74801, NM(1270), SITE(111523)); !t170993.none() ? t170993 : Value(1.0); })});
}
// leftHand 97169
Value w12416(const Call& c) { (void)c;     Value w_74874 = c[0]; 
return Value((equal(({ Value t171202; t171202 = ({ const Value t171203 = get(w_74874, NM(63), SITE(111678)); if (t171203.none()) goto L171201; get(t171203, NM(91), SITE(111679)); }); L171201: t171202; }), TX(35)) && !truthy(get(w_74874, NM(71), SITE(111680)))));
}
// with 97191
Value w12419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74880 = c[0]; Value w_74881 = c[1]; Value h4_74882 = c[2]; Value st4_74883 = c[3]; Value f3_74884 = c[4]; 
return ({ Value t171232 = made(SHAPE(1833), {Value(0.0), Value(0.0), w_74881, h4_74882}); Value t171233 = get(self, NM(30), SITE(111709)); f1924(c2_74880, t171232, t171233, ({ Obj* t171230 = object(9); t171230->put(NM(6), Value(0.5)); t171230->put(NM(150), Value(0.0)); t171230->put(NM(560), Value(0.0)); t171230->put(NM(26), Value(0.0)); t171230->put(NM(105), get(self, NM(105), SITE(111710))); t171230->put(NM(104), ({ const Value t171231 = get(self, NM(82), SITE(111711)); !t171231.none() ? t171231 : Value(13.0); })); t171230->put(NM(429), Value(0.8)); copyInto(t171230, st4_74883); t171230->put(NM(1325), f3_74884); Value{t171230}; })); });
}
// D9 98046
Value f12488(Value q2_75190, Value dx_75186, double n3_75188, Value dz_75187) { 
return listed({({ Value t171804 = element(q2_75190, 0.0); add(t171804, Value(((num(dx_75186) / n3_75188) * 2.6))); }), element(q2_75190, 1.0), ({ Value t171805 = element(q2_75190, 2.0); add(t171805, Value(((num(dz_75187) / n3_75188) * 2.6))); })});
}
// japan 100281
Value w12624(const Call& c) { (void)c;     Value R3_75985 = c[0]; 
return (truthy(get(R3_75985, NM(1548), SITE(113094))) ? ({ Arr* t173373 = array(4); spread(t173373, (truthy(get(R3_75985, NM(79), SITE(113093))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t173373->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t173373->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t173373->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t173373}; }) : null);
}
// shade 100334
Value w12630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_76003 = c[0]; Value t173429 = c[1]; if (t173429.undef()) t173429 = Value(1.0); Value h4_76004 = t173429; 
Value g_76005 = ({ const Value t173430 = c2_76003; ({ const Value t173431[] = {Value(0.0), Value(0.0), Value(0.0), h4_76004}; invoke(t173430, NM(233), SITE(113137), t173431, uint32_t(4)); }); });
(void)({ const Value t173432 = g_76005; ({ const Value t173433[] = {Value(0.0), TX(8245)}; invoke(t173432, NM(234), SITE(113138), t173433, uint32_t(2)); }); });
(void)({ const Value t173434 = g_76005; ({ const Value t173435[] = {Value(0.45), TX(8246)}; invoke(t173434, NM(234), SITE(113139), t173435, uint32_t(2)); }); });
(void)({ const Value t173436 = g_76005; ({ const Value t173437[] = {Value(1.0), TX(1347)}; invoke(t173436, NM(234), SITE(113140), t173437, uint32_t(2)); }); });
return g_76005;
}
// at14 100917
Value f12754(Value p_76620, Value o_76621, Value y_76622, Value pt_76603) { 
return ({ const Value t174512[] = {p_76620, o_76621, Value((num(y_76622) - num(get(p_76620, NM(186), SITE(113810)))))}; call(pt_76603, undefined, t174512, uint32_t(3)); });
}
Value w12754(const Call& c) { (void)c; const Value pt_76603 = c.fn->held_()[0]; return Value(f12754(c[0], c[1], c[2], pt_76603)); }
// o 101087
Value f12795(Value z0_76858, Value clip2_76847, Value side7_76851, Value k_76840) { 
return Value(function(w12796, "", 1, {clip2_76847, side7_76851, z0_76858, k_76840}, 2));
}
Value w12795(const Call& c) { (void)c; const Value clip2_76847 = c.fn->held_()[0]; const Value side7_76851 = c.fn->held_()[1]; const Value k_76840 = c.fn->held_()[2]; return Value(f12795(c[0], clip2_76847, side7_76851, k_76840)); }
// without2 102151
Value w12954(const Call& c) { Globals& G = *now_; (void)c;     Value l_77602 = c[0]; Value q2_77603 = c[1]; 
Value left_77604 = Value(array()); Value gone2_77605 = Value(array());
for (Walk t175813(l_77602); t175813.next();) { Value p_77606 = t175813.now();
{
{ double i_77607 = 0.0;
for (; truthy(({ const bool t175816 = ({ double t175815 = i_77607; less(Value(t175815), lengthOf(q2_77603, SITE(114846)), 0); }); !t175816 ? Value(t175816) : p_77606; })); (i_77607 = (i_77607 + 1.0))) {
{
Value a2_77608 = element(q2_77603, i_77607); Value b_77609 = element(q2_77603, ({ double t175817 = (i_77607 + 1.0); Jmod(t175817, num(lengthOf(q2_77603, SITE(114847)))); })); Value o_77610 = ({ const Value t175818[] = {p_77606, a2_77608, b_77609, Value((-1.0))}; call(G.half_3228, undefined, t175818, uint32_t(4)); });
if (truthy(o_77610)) {
(void)({ const Value t175819 = left_77604; ({ const Value t175820[] = {o_77610}; invoke(t175819, NM(5), SITE(114848), t175820, uint32_t(1)); }); });
}
(void)(p_77606 = ({ const Value t175821[] = {p_77606, a2_77608, b_77609, Value(1.0)}; call(G.half_3228, undefined, t175821, uint32_t(4)); }));
}
} }
if (truthy(p_77606)) {
(void)({ const Value t175822 = gone2_77605; ({ const Value t175823[] = {p_77606}; invoke(t175822, NM(5), SITE(114849), t175823, uint32_t(1)); }); });
}
}
}
return listed({left_77604, gone2_77605});
}
// o 104920
Value f13179(Value q2_78419, Value e_78417) { 
return (less(e_78417, Value(0.0), 0) ? Value(((-num(get(q2_78419, NM(1646), SITE(116266)))) - 1.0)) : add(get(q2_78419, NM(1647), SITE(116267)), Value(1.0)));
}
// function 105000
Value w13191(const Call& c) { (void)c;   Box* X_78507 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_78510 = c[0]; 
return Value((({ Value t177777 = X_78507->v; less(t177777, Value((num(get(q2_78510, NM(75), SITE(116420))) - 5.0)), 1); }) && ({ Value t177778 = X_78507->v; less(t177778, add(get(q2_78510, NM(76), SITE(116421)), Value(5.0)), 0); })));
}
// run9 105541
double f13280(double d_79095) { 
return (1.0 + (d_79095 * 1.5));
}
// constructor 105925
Value w13327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_79404 = c[0]; 
(void)({ const Value t179479 = ask2_79404; set(self, NM(497), t179479, SITE(118317)); t179479; });
(void)({ const Value t179480 = listed({null, null}); set(self, NM(117), t179480, SITE(118318)); t179480; });
(void)({ const double t179481 = 1.0; set(self, NM(104), Value(t179481), SITE(118319)); t179481; });
(void)({ const double t179482 = 0.0; set(self, NM(1117), Value(t179482), SITE(118320)); t179482; });
(void)({ const double t179483 = 0.0; set(self, NM(97), Value(t179483), SITE(118321)); t179483; });
(void)({ const double t179484 = 14.0; set(self, NM(459), Value(t179484), SITE(118322)); t179484; });
(void)({ const bool t179485 = true; set(self, NM(1254), Value(t179485), SITE(118323)); t179485; });
return self;
}
// first 108856
Value w13511(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80011 = c[0]; 
(void)({ const Value t181650 = P14_80011; ({ const Value t181651[] = {({ const Value t181652[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx_3413, undefined, t181652, uint32_t(5)); }), TX(2466)}; invoke(t181650, NM(166), SITE(119291), t181651, uint32_t(2)); }); });
(void)({ const Value t181653 = P14_80011; ({ const Value t181654[] = {({ const Value t181655[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_3412, undefined, t181655, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t181653, NM(166), SITE(119292), t181654, uint32_t(2)); }); });
for (Walk t181656(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t181656.next();) { Value x_80012 = t181656.now();
(void)({ const Value t181657 = P14_80011; ({ const Value t181658[] = {glue({TX(1625), x_80012, TX(8411), ({ const Value t181659[] = {Value((num(x_80012) * 0.3))}; call(G.N4_3410, undefined, t181659, uint32_t(1)); }), TX(8412)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t181657, NM(168), SITE(119293), t181658, uint32_t(4)); }); });
}
(void)({ const Value t181660 = P14_80011; ({ const Value t181661[] = {TX(8413), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t181660, NM(166), SITE(119294), t181661, uint32_t(2)); }); });
(void)({ const Value t181662 = P14_80011; ({ const Value t181663[] = {TX(8413), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t181662, NM(201), SITE(119295), t181663, uint32_t(4)); }); });
return undefined;
}
// function 108921
Value w13517(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80020 = c.fn->held_()[0];   
return ({ const Value t181740 = P14_80020; ({ const Value t181741[] = {({ const Value t181742[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx_3413, undefined, t181742, uint32_t(4)); }), TX(1414), Value(0.5)}; invoke(t181740, NM(166), SITE(119318), t181741, uint32_t(3)); }); });
}
// keip 109299
Value w13553(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80094 = c[0]; Value y_80095 = c[1]; Value t182268 = c[2]; if (t182268.undef()) t182268 = Value(0.0); Value x_80096 = t182268; 
return ({ const Value t182269[] = {P14_80094, y_80095, TX(2445), x_80096, G.KEI_3432}; call(G.plate4_6160, undefined, t182269, uint32_t(5)); });
}
// nose 109454
Value w13563(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80108 = c[0]; 
(void)({ Value t182387 = ({ const Value t182386[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3412, undefined, t182386, uint32_t(4)); }); f4310(P14_80108, t182387, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t182388 = P14_80108; ({ const Value t182389[] = {({ const Value t182390[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov_3414, undefined, t182390, uint32_t(3)); }), Value(0.5), TX(2448), Value(0.8)}; invoke(t182388, NM(1753), SITE(119498), t182389, uint32_t(4)); }); });
(void)({ const Value t182391 = P14_80108; ({ const Value t182392[] = {TX(1838), ({ const Value t182393[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_3412, undefined, t182393, uint32_t(4)); })}; invoke(t182391, NM(225), SITE(119499), t182392, uint32_t(2)); }); });
Value d_80109 = ({ const Value t182394[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t182394, uint32_t(7)); });
(void)({ const Value t182395[] = {P14_80108, d_80109, Value(64.0), Value(86.0)}; call(G.hole2_3438, undefined, t182395, uint32_t(4)); });
(void)({ const Value t182396[] = {P14_80108, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(1413), Value(0.85), Value(2.2)}; call(G.slats_3437, undefined, t182396, uint32_t(9)); });
(void)({ const Value t182397 = P14_80108; ({ const Value t182398[] = {d_80109, Value(1.1), TX(1413), Value(0.8)}; invoke(t182397, NM(168), SITE(119500), t182398, uint32_t(4)); }); });
(void)({ const Value t182399[] = {P14_80108, ({ const Value t182400[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan2_3415, undefined, t182400, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_3438, undefined, t182399, uint32_t(4)); });
(void)({ const Value t182401 = P14_80108; ({ const Value t182402[] = {({ const Value t182403[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov_3414, undefined, t182403, uint32_t(4)); }), TX(1414)}; invoke(t182401, NM(76), SITE(119501), t182402, uint32_t(2)); }); });
(void)f4322(P14_80108, 68.0, 36.0, 3.6);
return undefined;
}
// first 112203
Value w13768(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80639 = c[0]; 
(void)({ const Value t185386 = P14_80639; ({ const Value t185387[] = {TX(8634), Value(2.8), TX(2466), Value(1.0)}; invoke(t185386, NM(168), SITE(120451), t185387, uint32_t(4)); }); });
(void)({ const Value t185388 = P14_80639; ({ const Value t185389[] = {({ const Value t185390[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_3412, undefined, t185390, uint32_t(4)); }), TX(2434)}; invoke(t185388, NM(76), SITE(120452), t185389, uint32_t(2)); }); });
return undefined;
}
// function 114594
Value w13883(const Call& c) { (void)c;   const Value b_81314 = c.fn->held_()[0]; const double t_81315 = num(c.fn->held_()[1]);  Value q2_81316 = c[0]; Value i_81317 = c[1]; 
return add(q2_81316, Value(((num(element(b_81314, i_81317)) - num(q2_81316)) * t_81315)));
}
// draw 114947
Value w13905(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81458 = c[0]; 
Value c2_81459 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_81460 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t190792[] = {P14_81458, Value(3.6)}; call(G.stalks_3581, undefined, t190792, uint32_t(2)); });
for (Walk t190793(listed({Value((-1.0)), Value(1.0)})); t190793.next();) { Value k_81461 = t190793.now();
{
(void)({ const Value t190794[] = {P14_81458, listed({listed({Value((num(k_81461) * 5.0)), Value(0.2)}), listed({Value((num(k_81461) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_81459}; call(G.spoke2_3579, undefined, t190794, uint32_t(5)); });
(void)({ const Value t190795 = P14_81458; ({ const Value t190796[] = {({ const Value t190797[] = {glue({Value((num(k_81461) * 8.4)), TX(9659), Value((num(k_81461) * 13.6)), TX(9660), Value((num(k_81461) * 13.4)), TX(9661), Value((num(k_81461) * 9.2)), TX(9662)})}; call(G.shut_3569, undefined, t190797, uint32_t(1)); }), e_81460}; invoke(t190795, NM(166), SITE(122312), t190796, uint32_t(2)); }); });
}
}
(void)({ const Value t190798[] = {P14_81458, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_81459}; call(G.spoke2_3579, undefined, t190798, uint32_t(5)); });
(void)({ const Value t190799 = P14_81458; ({ const Value t190800[] = {({ const Value t190801[] = {TX(9663)}; call(G.shut_3569, undefined, t190801, uint32_t(1)); }), TX(1414), Value(0.75)}; invoke(t190799, NM(166), SITE(122313), t190800, uint32_t(3)); }); });
(void)({ const Value t190802[] = {P14_81458, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_3578, undefined, t190802, uint32_t(4)); });
(void)({ const Value t190803 = P14_81458; ({ const Value t190804[] = {TX(9664), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t190803, NM(168), SITE(122314), t190804, uint32_t(4)); }); });
(void)({ const Value t190805 = P14_81458; ({ const Value t190806[] = {({ const Value t190807[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3571, undefined, t190807, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t190805, NM(166), SITE(122315), t190806, uint32_t(2)); }); });
(void)({ const Value t190808 = P14_81458; ({ const Value t190809[] = {({ const Value t190810[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3571, undefined, t190810, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t190808, NM(201), SITE(122316), t190809, uint32_t(4)); }); });
(void)({ const Value t190811 = P14_81458; ({ const Value t190812[] = {({ const Value t190813[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov2_3571, undefined, t190813, uint32_t(3)); }), Value(0.9), TX(2466), Value(0.95)}; invoke(t190811, NM(168), SITE(122317), t190812, uint32_t(4)); }); });
(void)({ const Value t190814 = P14_81458; ({ const Value t190815[] = {({ const Value t190816[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3571, undefined, t190816, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.7)}; invoke(t190814, NM(168), SITE(122318), t190815, uint32_t(4)); }); });
(void)({ const Value t190817 = P14_81458; ({ const Value t190818[] = {({ const Value t190819[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3571, undefined, t190819, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t190817, NM(166), SITE(122319), t190818, uint32_t(2)); }); });
(void)({ const Value t190820 = P14_81458; ({ const Value t190821[] = {({ const Value t190822[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3571, undefined, t190822, uint32_t(3)); }), Value(0.4), TX(2466), Value(0.7)}; invoke(t190820, NM(168), SITE(122320), t190821, uint32_t(4)); }); });
return undefined;
}
// draw 118281
Value w14031(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82109 = c[0]; 
(void)({ const Value t197093 = P14_82109; ({ const Value t197094[] = {({ const Value t197095[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3620, undefined, t197095, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t197093, NM(168), SITE(124553), t197094, uint32_t(4)); }); });
(void)({ const Value t197096 = P14_82109; ({ const Value t197097[] = {({ const Value t197098[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3620, undefined, t197098, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t197096, NM(168), SITE(124554), t197097, uint32_t(4)); }); });
Value H6_82110 = TX(10934);
(void)({ const Value t197099 = P14_82109; ({ const Value t197100[] = {H6_82110, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t197099, NM(166), SITE(124555), t197100, uint32_t(2)); }); });
(void)({ const Value t197101 = P14_82109; ({ const Value t197102[] = {H6_82110, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t197101, NM(201), SITE(124556), t197102, uint32_t(4)); }); });
(void)({ const Value t197103 = P14_82109; ({ const Value t197104[] = {H6_82110, Value(0.4), TX(1414), Value(0.7)}; invoke(t197103, NM(168), SITE(124557), t197104, uint32_t(4)); }); });
(void)({ const Value t197105 = P14_82109; ({ const Value t197106[] = {({ const Value t197107[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box7_3621, undefined, t197107, uint32_t(5)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t197105, NM(168), SITE(124558), t197106, uint32_t(4)); }); });
(void)({ const Value t197108 = P14_82109; ({ const Value t197109[] = {({ const Value t197110[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_3620, undefined, t197110, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t197108, NM(166), SITE(124559), t197109, uint32_t(2)); }); });
return undefined;
}
// rear 120528
Value w14138(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82743 = c[0]; 
Value D9_82744 = ({ const Value t200961[] = {G.B37_3683}; call(G.sym_3618, undefined, t200961, uint32_t(1)); });
(void)({ const Value t200962 = P14_82743; ({ const Value t200963[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t200962, NM(518), SITE(126057), t200963, uint32_t(3)); }); });
(void)({ const Value t200964[] = {P14_82743, Value(118.0), Value(14.0), Value(30.0)}; call(G.under5_3624, undefined, t200964, uint32_t(4)); });
Value X_82745 = TX(11680);
(void)({ const Value t200965 = P14_82743; ({ const Value t200966[] = {X_82745, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), TX(2448)})})}; invoke(t200965, NM(201), SITE(126058), t200966, uint32_t(4)); }); });
(void)({ const Value t200967 = P14_82743; ({ const Value t200968[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t200967, NM(720), SITE(126059), t200968, uint32_t(5)); }); });
(void)({ const Value t200969 = P14_82743; ({ const Value t200970[] = {D9_82744}; invoke(t200969, NM(166), SITE(126060), t200970, uint32_t(1)); }); });
(void)({ const Value t200971[] = {P14_82743, D9_82744, Value(83.2), Value(30.0), Value(133.0)}; call(G.round11_3622, undefined, t200971, uint32_t(5)); });
(void)({ const Value t200972 = P14_82743; ({ const Value t200973[] = {TX(11681), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t200972, NM(76), SITE(126061), t200973, uint32_t(3)); }); });
Value V3_82746 = TX(11682);
(void)({ const Value t200974 = P14_82743; ({ const Value t200975[] = {V3_82746, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t200974, NM(76), SITE(126062), t200975, uint32_t(2)); }); });
for (Walk t200976(listed({Value(87.0), Value(89.6), Value(92.2)})); t200976.next();) { Value y_82752 = t200976.now();
(void)({ const Value t200977 = P14_82743; ({ const Value t200978[] = {glue({TX(11683), y_82752, TX(2426), Value((69.4 - ((num(y_82752) - 87.0) * 0.56))), TX(25), y_82752}), Value(0.5), TX(1414), Value(0.9)}; invoke(t200977, NM(1753), SITE(126063), t200978, uint32_t(4)); }); });
}
(void)({ const Value t200979 = P14_82743; ({ const Value t200980[] = {V3_82746, Value(0.35), TX(2429), Value(0.7)}; invoke(t200979, NM(1753), SITE(126064), t200980, uint32_t(4)); }); });
(void)({ const Value t200981 = P14_82743; ({ const Value t200982[] = {TX(11684), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(0.6), TX(1406), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t200981, NM(1754), SITE(126065), t200982, uint32_t(4)); }); });
(void)({ const Value t200983 = P14_82743; ({ const Value t200984[] = {TX(11685), Value(0.5), TX(2429), Value(0.8)}; invoke(t200983, NM(1753), SITE(126066), t200984, uint32_t(4)); }); });
(void)({ const Value t200985 = P14_82743; ({ const Value t200986[] = {TX(11686), Value(0.5), TX(2429), Value(0.7)}; invoke(t200985, NM(168), SITE(126067), t200986, uint32_t(4)); }); });
Value W8_82747 = TX(11687);
(void)({ const Value t200987[] = {P14_82743, W8_82747, TX(11688), Value(100.0), Value(125.0), listed({listed({Value(25.0), Value(106.0), Value(19.0), Value(9.0)})})}; call(G.pane6_3625, undefined, t200987, uint32_t(6)); });
(void)({ const Value t200988 = P14_82743; ({ const Value t200989[] = {W8_82747, Value(0.5), TX(2434), Value(0.8)}; invoke(t200988, NM(168), SITE(126068), t200989, uint32_t(4)); }); });
{ double y_82753 = 103.0;
for (; (y_82753 < 124.0); (void)(y_82753 = (y_82753 + 3.0))) {
(void)({ const Value t200991 = P14_82743; ({ const Value t200992[] = {glue({TX(11689), Value(y_82753), TX(2444), Value((y_82753 + 1.4)), TX(11690), Value(y_82753)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t200991, NM(168), SITE(126069), t200992, uint32_t(4)); }); });
} }
Value L2_82748 = TX(11691);
(void)({ const Value t200993 = P14_82743; ({ const Value t200994[] = {L2_82748, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t200993, NM(201), SITE(126070), t200994, uint32_t(4)); }); });
(void)({ const Value t200995 = P14_82743; ({ const Value t200996[] = {TX(11692), Value(0.35), TX(1345), Value(0.7)}; invoke(t200995, NM(168), SITE(126071), t200996, uint32_t(4)); }); });
(void)({ const Value t200997 = P14_82743; ({ const Value t200998[] = {TX(11693), Value(0.55), TX(2429), Value(0.85)}; invoke(t200997, NM(168), SITE(126072), t200998, uint32_t(4)); }); });
(void)({ const Value t200999 = P14_82743; ({ const Value t201000[] = {({ const Value t201001[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_3620, undefined, t201001, uint32_t(4)); }), TX(2466)}; invoke(t200999, NM(166), SITE(126073), t201000, uint32_t(2)); }); });
(void)({ const Value t201002 = P14_82743; ({ const Value t201003[] = {({ const Value t201004[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_3620, undefined, t201004, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t201002, NM(166), SITE(126074), t201003, uint32_t(2)); }); });
(void)({ const Value t201005 = P14_82743; ({ const Value t201006[] = {({ const Value t201007[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3620, undefined, t201007, uint32_t(3)); }), TX(1414)}; invoke(t201005, NM(166), SITE(126075), t201006, uint32_t(2)); }); });
(void)({ const Value t201008 = P14_82743; ({ const Value t201009[] = {({ const Value t201010[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3620, undefined, t201010, uint32_t(3)); }), Value(0.3), TX(2466), Value(0.8)}; invoke(t201008, NM(168), SITE(126076), t201009, uint32_t(4)); }); });
(void)({ const Value t201011 = P14_82743; ({ const Value t201012[] = {({ const Value t201013[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box7_3621, undefined, t201013, uint32_t(5)); }), TX(2466), Value(0.9)}; invoke(t201011, NM(166), SITE(126077), t201012, uint32_t(3)); }); });
(void)({ const Value t201014 = P14_82743; ({ const Value t201015[] = {({ const Value t201016[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box7_3621, undefined, t201016, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t201014, NM(166), SITE(126078), t201015, uint32_t(2)); }); });
(void)({ const Value t201017 = P14_82743; ({ const Value t201018[] = {TX(11694), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t201017, NM(201), SITE(126079), t201018, uint32_t(4)); }); });
Value R3_82749 = TX(11695);
(void)({ const Value t201019 = P14_82743; ({ const Value t201020[] = {R3_82749, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(1406), Value(0.12)}), listed({Value(0.7), TX(1406), Value(0.26)}), listed({Value(1.0), TX(1748), Value(0.75)})})}; invoke(t201019, NM(201), SITE(126080), t201020, uint32_t(4)); }); });
(void)({ const Value t201021 = P14_82743; ({ const Value t201022[] = {TX(11696), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.7)})})}; invoke(t201021, NM(1754), SITE(126081), t201022, uint32_t(4)); }); });
(void)({ const Value t201023 = P14_82743; ({ const Value t201024[] = {R3_82749, Value(0.35), TX(2429), Value(0.5)}; invoke(t201023, NM(168), SITE(126082), t201024, uint32_t(4)); }); });
(void)({ const Value t201025 = P14_82743; ({ const Value t201026[] = {({ const Value t201027[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box7_3621, undefined, t201027, uint32_t(5)); }), TX(1414)}; invoke(t201025, NM(166), SITE(126083), t201026, uint32_t(2)); }); });
Value T4_82750 = TX(11697);
(void)({ const Value t201028 = P14_82743; ({ const Value t201029[] = {T4_82750, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201028, NM(76), SITE(126084), t201029, uint32_t(2)); }); });
(void)({ const Value t201030 = P14_82743; ({ const Value t201031[] = {T4_82750, Value(0.4), TX(2429), Value(0.8)}; invoke(t201030, NM(1753), SITE(126085), t201031, uint32_t(4)); }); });
(void)({ const Value t201032 = P14_82743; ({ const Value t201033[] = {TX(23), TX(11698), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t201032, NM(225), SITE(126086), t201033, uint32_t(3)); }); });
(void)({ const Value t201034 = P14_82743; ({ const Value t201035[] = {TX(11699), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t201034, NM(76), SITE(126087), t201035, uint32_t(3)); }); });
for (Walk t201036(listed({Value(44.8), Value(57.6)})); t201036.next();) { Value x_82754 = t201036.now();
(void)({ const Value t201037 = P14_82743; ({ const Value t201038[] = {glue({TX(1625), x_82754, TX(11700), x_82754, TX(11701)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t201037, NM(1753), SITE(126088), t201038, uint32_t(4)); }); });
}
{ double y_82755 = 70.0;
for (; (y_82755 < 78.0); (void)(y_82755 = (y_82755 + 1.3))) {
(void)({ const Value t201040 = P14_82743; ({ const Value t201041[] = {glue({TX(11702), Value(y_82755), TX(2426), Value((70.0 - (Jmax(0.0, (y_82755 - 70.0)) * 0.95))), TX(25), Value(y_82755)}), Value(0.2), TX(1414), Value(0.35)}; invoke(t201040, NM(1753), SITE(126089), t201041, uint32_t(4)); }); });
} }
(void)({ const Value t201042 = P14_82743; ({ const Value t201043[] = {TX(1838), TX(11703), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t201042, NM(225), SITE(126090), t201043, uint32_t(3)); }); });
(void)({ const Value t201044 = P14_82743; ({ const Value t201045[] = {TX(2459), TX(11704), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t201044, NM(225), SITE(126091), t201045, uint32_t(3)); }); });
(void)({ const Value t201046 = P14_82743; ({ const Value t201047[] = {TX(11705), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(1414), Value(0.24)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t201046, NM(1754), SITE(126092), t201047, uint32_t(4)); }); });
(void)({ const Value t201048 = P14_82743; ({ const Value t201049[] = {TX(11706), Value(0.7), TX(1414), Value(0.9)}; invoke(t201048, NM(1753), SITE(126093), t201049, uint32_t(4)); }); });
(void)({ const Value t201050 = P14_82743; ({ const Value t201051[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t201050, NM(547), SITE(126094), t201051, uint32_t(4)); }); });
(void)({ const Value t201052 = P14_82743; ({ const Value t201053[] = {TX(11707), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t201052, NM(201), SITE(126095), t201053, uint32_t(4)); }); });
Value U2_82751 = ({ const Value t201054[] = {TX(11708)}; call(G.sym_3618, undefined, t201054, uint32_t(1)); });
(void)({ const Value t201055 = P14_82743; ({ const Value t201056[] = {U2_82751, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t201055, NM(166), SITE(126096), t201056, uint32_t(2)); }); });
(void)({ const Value t201057 = P14_82743; ({ const Value t201058[] = {U2_82751, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.3), TX(1414), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t201057, NM(201), SITE(126097), t201058, uint32_t(4)); }); });
(void)({ const Value t201059 = P14_82743; ({ const Value t201060[] = {TX(11709), Value(0.5), TX(1414), Value(0.9)}; invoke(t201059, NM(168), SITE(126098), t201060, uint32_t(4)); }); });
(void)({ const Value t201061 = P14_82743; ({ const Value t201062[] = {TX(11710), Value(0.4), TX(2466), Value(0.55)}; invoke(t201061, NM(168), SITE(126099), t201062, uint32_t(4)); }); });
(void)({ const Value t201063 = P14_82743; ({ const Value t201064[] = {TX(11711), Value(0.9), TX(1414), Value(0.95)}; invoke(t201063, NM(168), SITE(126100), t201064, uint32_t(4)); }); });
(void)({ const Value t201065 = P14_82743; ({ const Value t201066[] = {TX(11712), Value(0.4), TX(2448), Value(0.8)}; invoke(t201065, NM(168), SITE(126101), t201066, uint32_t(4)); }); });
(void)({ const Value t201067 = P14_82743; ({ const Value t201068[] = {TX(11713), TX(1414), Value(0.45)}; invoke(t201067, NM(76), SITE(126102), t201068, uint32_t(3)); }); });
(void)({ const Value t201069 = P14_82743; ({ const Value t201070[] = {TX(11714), Value(0.35), TX(2448), Value(0.55)}; invoke(t201069, NM(1753), SITE(126103), t201070, uint32_t(4)); }); });
(void)({ const Value t201071 = P14_82743; ({ const Value t201072[] = {U2_82751, Value(0.35), TX(2429), Value(0.8)}; invoke(t201071, NM(168), SITE(126104), t201072, uint32_t(4)); }); });
(void)({ const Value t201073 = P14_82743; ({ const Value t201074[] = {({ const Value t201075[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box7_3621, undefined, t201075, uint32_t(5)); }), TX(1414)}; invoke(t201073, NM(76), SITE(126105), t201074, uint32_t(2)); }); });
return undefined;
}
// bonnet 121117
Value w14153(const Call& c) { (void)c;     Value P14_82896 = c[0]; 
Value N8_82897 = TX(11918);
(void)({ const Value t202050 = P14_82896; ({ const Value t202051[] = {N8_82897, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.55), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t202050, NM(201), SITE(126491), t202051, uint32_t(4)); }); });
(void)({ const Value t202052 = P14_82896; ({ const Value t202053[] = {TX(11919), Value(0.4), TX(2429), Value(0.6)}; invoke(t202052, NM(168), SITE(126492), t202053, uint32_t(4)); }); });
(void)({ const Value t202054 = P14_82896; ({ const Value t202055[] = {TX(11920), Value(0.5), TX(1406), Value(0.5)}; invoke(t202054, NM(168), SITE(126493), t202055, uint32_t(4)); }); });
for (Walk t202056(listed({Value(14.6), Value(35.4)})); t202056.next();) { Value x_82898 = t202056.now();
{
Value V3_82899 = glue({TX(1625), Value((num(x_82898) - 6.4)), TX(11760), add(x_82898, Value(6.4)), TX(11760), add(x_82898, Value(7.6)), TX(11662), Value((num(x_82898) - 7.6)), TX(11663)});
(void)({ const Value t202057 = P14_82896; ({ const Value t202058[] = {V3_82899, TX(1406)}; invoke(t202057, NM(166), SITE(126494), t202058, uint32_t(2)); }); });
(void)({ const Value t202059 = P14_82896; ({ const Value t202060[] = {glue({TX(1625), Value((num(x_82898) - 6.0)), TX(11921), add(x_82898, Value(6.0)), TX(11921), add(x_82898, Value(7.0)), TX(11662), Value((num(x_82898) - 7.0)), TX(11663)}), TX(1414)}; invoke(t202059, NM(166), SITE(126495), t202060, uint32_t(2)); }); });
}
}
(void)({ const Value t202061 = P14_82896; ({ const Value t202062[] = {TX(11922), TX(1414), Value(0.85)}; invoke(t202061, NM(166), SITE(126496), t202062, uint32_t(3)); }); });
(void)({ const Value t202063 = P14_82896; ({ const Value t202064[] = {TX(11923), Value(0.9), TX(1414), Value(0.95)}; invoke(t202063, NM(168), SITE(126497), t202064, uint32_t(4)); }); });
return undefined;
}
// dash 121786
Value w14174(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83092 = c[0]; 
Value T4_83093 = TX(12132);
(void)({ const Value t203198 = P14_83092; ({ const Value t203199[] = {T4_83093, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t203198, NM(166), SITE(126942), t203199, uint32_t(2)); }); });
(void)({ const Value t203200 = P14_83092; ({ const Value t203201[] = {TX(12133), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t203200, NM(201), SITE(126943), t203201, uint32_t(4)); }); });
Value B12_83094 = TX(12134);
(void)({ const Value t203202 = P14_83092; ({ const Value t203203[] = {B12_83094, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t203202, NM(201), SITE(126944), t203203, uint32_t(4)); }); });
(void)({ const Value t203204 = P14_83092; ({ const Value t203205[] = {B12_83094, Value(0.4), TX(1414), Value(0.9)}; invoke(t203204, NM(168), SITE(126945), t203205, uint32_t(4)); }); });
for (Walk t203206(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t203206.next();) { const Value t203207 = listOf(t203206.now()); Value x_83097 = element(t203207, 0.0); Value w_83098 = element(t203207, 1.0);
{
(void)({ const Value t203208 = P14_83092; ({ const Value t203209[] = {({ const Value t203210[] = {x_83097, Value((-28.0)), w_83098, Value(3.8), Value(0.8)}; call(G.box7_3621, undefined, t203210, uint32_t(5)); }), TX(1414)}; invoke(t203208, NM(166), SITE(126946), t203209, uint32_t(2)); }); });
{ double i_83099 = 1.0;
for (; (i_83099 < 6.0); (i_83099 = (i_83099 + 1.0))) {
(void)({ const Value t203212 = P14_83092; ({ const Value t203213[] = {glue({TX(1625), Value(({ double t203214 = (num(x_83097) - (num(w_83098) / 2.0)); (t203214 + ((num(w_83098) * i_83099) / 6.0)); })), TX(12135), Value(({ double t203215 = (num(x_83097) - (num(w_83098) / 2.0)); (t203215 + ((num(w_83098) * i_83099) / 6.0)); })), TX(12136)}), Value(0.3), TX(2448), Value(0.6)}; invoke(t203212, NM(168), SITE(126947), t203213, uint32_t(4)); }); });
} }
(void)({ const Value t203216 = P14_83092; ({ const Value t203217[] = {glue({TX(1625), Value(((num(x_83097) - (num(w_83098) / 2.0)) + 0.6)), TX(12137), Value((num(add(x_83097, Value((num(w_83098) / 2.0)))) - 0.6)), TX(12138)}), Value(0.35), TX(2466), Value(0.5)}; invoke(t203216, NM(168), SITE(126948), t203217, uint32_t(4)); }); });
}
}
(void)({ const Value t203218 = P14_83092; ({ const Value t203219[] = {({ const Value t203220[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_3620, undefined, t203220, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t203218, NM(166), SITE(126949), t203219, uint32_t(2)); }); });
(void)({ const Value t203221 = P14_83092; ({ const Value t203222[] = {({ const Value t203223[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_3620, undefined, t203223, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.7)}; invoke(t203221, NM(168), SITE(126950), t203222, uint32_t(4)); }); });
(void)({ const Value t203224 = P14_83092; ({ const Value t203225[] = {({ const Value t203226[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box7_3621, undefined, t203226, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t203224, NM(166), SITE(126951), t203225, uint32_t(2)); }); });
(void)({ const Value t203227 = P14_83092; ({ const Value t203228[] = {({ const Value t203229[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box7_3621, undefined, t203229, uint32_t(5)); }), TX(1414)}; invoke(t203227, NM(166), SITE(126952), t203228, uint32_t(2)); }); });
{ double k_83100 = (-1.0);
for (; (k_83100 < 2.0); (k_83100 = (k_83100 + 1.0))) {
(void)({ const Value t203231 = P14_83092; ({ const Value t203232[] = {glue({TX(12139), Value(((-30.4) + (k_83100 * 1.7))), TX(12140), Value(((-30.4) + (k_83100 * 1.7)))}), Value(0.4), TX(2448), Value(0.7)}; invoke(t203231, NM(168), SITE(126953), t203232, uint32_t(4)); }); });
} }
(void)({ const Value t203233 = P14_83092; ({ const Value t203234[] = {TX(12141), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t203233, NM(166), SITE(126954), t203234, uint32_t(2)); }); });
(void)({ const Value t203235 = P14_83092; ({ const Value t203236[] = {TX(12141), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t203235, NM(201), SITE(126955), t203236, uint32_t(4)); }); });
(void)({ const Value t203237 = P14_83092; ({ const Value t203238[] = {TX(12142), Value(0.5), TX(1414), Value(0.8)}; invoke(t203237, NM(168), SITE(126956), t203238, uint32_t(4)); }); });
Value C4_83095 = TX(12143);
(void)({ const Value t203239 = P14_83092; ({ const Value t203240[] = {C4_83095, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t203239, NM(166), SITE(126957), t203240, uint32_t(2)); }); });
(void)({ const Value t203241 = P14_83092; ({ const Value t203242[] = {C4_83095, Value(0.4), TX(1414), Value(0.8)}; invoke(t203241, NM(168), SITE(126958), t203242, uint32_t(4)); }); });
for (Walk t203243(listed({TX(12144), TX(12145)})); t203243.next();) { Value d_83101 = t203243.now();
{
(void)({ const Value t203244 = P14_83092; ({ const Value t203245[] = {d_83101, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t203244, NM(201), SITE(126959), t203245, uint32_t(4)); }); });
(void)({ const Value t203246 = P14_83092; ({ const Value t203247[] = {d_83101, Value(0.3), TX(1414), Value(0.8)}; invoke(t203246, NM(168), SITE(126960), t203247, uint32_t(4)); }); });
}
}
for (Walk t203248(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t203248.next();) { const Value t203249 = listOf(t203248.now()); Value x_83102 = element(t203249, 0.0); Value y_83103 = element(t203249, 1.0);
{
(void)({ const Value t203250 = P14_83092; ({ const Value t203251[] = {({ const Value t203252[] = {x_83102, y_83103, Value(1.2), Value(0.95)}; call(G.ell_3620, undefined, t203252, uint32_t(4)); }), TX(1414)}; invoke(t203250, NM(166), SITE(126961), t203251, uint32_t(2)); }); });
(void)({ const Value t203253 = P14_83092; ({ const Value t203254[] = {({ const Value t203255[] = {x_83102, add(y_83103, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_3620, undefined, t203255, uint32_t(4)); }), TX(1557), Value(0.7)}; invoke(t203253, NM(166), SITE(126962), t203254, uint32_t(3)); }); });
}
}
(void)({ const Value t203256 = P14_83092; ({ const Value t203257[] = {({ const Value t203258[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box7_3621, undefined, t203258, uint32_t(5)); }), TX(1414)}; invoke(t203256, NM(166), SITE(126963), t203257, uint32_t(2)); }); });
(void)({ const Value t203259 = P14_83092; ({ const Value t203260[] = {({ const Value t203261[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_3621, undefined, t203261, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t203259, NM(166), SITE(126964), t203260, uint32_t(2)); }); });
(void)({ const Value t203262 = P14_83092; ({ const Value t203263[] = {({ const Value t203264[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3621, undefined, t203264, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t203262, NM(166), SITE(126965), t203263, uint32_t(2)); }); });
(void)({ const Value t203265 = P14_83092; ({ const Value t203266[] = {({ const Value t203267[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3621, undefined, t203267, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t203265, NM(166), SITE(126966), t203266, uint32_t(2)); }); });
(void)({ const Value t203268 = P14_83092; ({ const Value t203269[] = {({ const Value t203270[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_3620, undefined, t203270, uint32_t(4)); }), TX(2466)}; invoke(t203268, NM(166), SITE(126967), t203269, uint32_t(2)); }); });
(void)({ const Value t203271 = P14_83092; ({ const Value t203272[] = {({ const Value t203273[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_3620, undefined, t203273, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t203271, NM(166), SITE(126968), t203272, uint32_t(2)); }); });
(void)({ const Value t203274[] = {P14_83092, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_3647, undefined, t203274, uint32_t(6)); });
Value H6_83096 = TX(12146);
(void)({ const Value t203275 = P14_83092; ({ const Value t203276[] = {H6_83096, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t203275, NM(166), SITE(126969), t203276, uint32_t(2)); }); });
(void)({ const Value t203277 = P14_83092; ({ const Value t203278[] = {H6_83096, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t203277, NM(201), SITE(126970), t203278, uint32_t(4)); }); });
(void)({ const Value t203279 = P14_83092; ({ const Value t203280[] = {TX(12147), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t203279, NM(166), SITE(126971), t203280, uint32_t(2)); }); });
(void)({ const Value t203281[] = {P14_83092, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_3626, undefined, t203281, uint32_t(5)); });
(void)({ const Value t203282 = P14_83092; ({ const Value t203283[] = {({ const Value t203284[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3621, undefined, t203284, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t203282, NM(166), SITE(126972), t203283, uint32_t(2)); }); });
(void)({ const Value t203285 = P14_83092; ({ const Value t203286[] = {({ const Value t203287[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3621, undefined, t203287, uint32_t(5)); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t203285, NM(168), SITE(126973), t203286, uint32_t(4)); }); });
{ double i_83104 = (-1.0);
for (; (i_83104 < 2.0); (i_83104 = (i_83104 + 1.0))) {
(void)({ const Value t203289 = P14_83092; ({ const Value t203290[] = {glue({TX(1625), Value((23.6 + i_83104)), TX(12148), Value((23.6 + i_83104)), TX(11933)}), Value(0.25), TX(1414), Value(0.6)}; invoke(t203289, NM(168), SITE(126974), t203290, uint32_t(4)); }); });
} }
return undefined;
}
// draw 124221
Value w14305(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83891 = c[0]; Value L2_83892 = c[1]; Value X_83893 = c[2]; 
Value q2_83894 = ({ const Value t207903[] = {Value((num(L2_83892) * 0.5))}; call(X_83893, undefined, t207903, uint32_t(1)); });
(void)({ const Value t207904 = P14_83891; ({ const Value t207905[] = {({ const Value t207906[] = {Value(((-num(q2_83894)) * 0.05)), Value((num(L2_83892) * 0.36)), Value((num(q2_83894) * 0.05)), Value((num(L2_83892) * 0.56)), Value(3.0)}; call(G.box8_3737, undefined, t207906, uint32_t(5)); }), Value((num(L2_83892) * 0.34)), Value((num(L2_83892) * 0.56)), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.8)})})}; invoke(t207904, NM(201), SITE(128412), t207905, uint32_t(4)); }); });
(void)({ const Value t207907 = P14_83891; ({ const Value t207908[] = {glue({TX(1625), ({ const Value t207909[] = {Value(((-num(q2_83894)) * 0.5))}; call(G.N5_3728, undefined, t207909, uint32_t(1)); }), TX(25), ({ const Value t207910[] = {Value((num(L2_83892) * 0.3))}; call(G.N5_3728, undefined, t207910, uint32_t(1)); }), TX(2426), ({ const Value t207911[] = {Value((num(q2_83894) * 0.5))}; call(G.N5_3728, undefined, t207911, uint32_t(1)); }), TX(25), ({ const Value t207912[] = {Value((num(L2_83892) * 0.3))}; call(G.N5_3728, undefined, t207912, uint32_t(1)); })}), Value(0.5), TX(1414), Value(0.5)}; invoke(t207907, NM(168), SITE(128413), t207908, uint32_t(4)); }); });
for (Walk t207913(listed({Value((-1.0)), Value(1.0)})); t207913.next();) { Value s2_83895 = t207913.now();
{
(void)({ const Value t207914 = P14_83891; ({ const Value t207915[] = {({ const Value t207916[] = {Value((less(s2_83895, Value(0.0), 1) ? (num(q2_83894) * 0.6) : ((-num(q2_83894)) * 0.98))), Value(0.0), Value((less(s2_83895, Value(0.0), 1) ? (num(q2_83894) * 0.98) : ((-num(q2_83894)) * 0.6))), Value((num(L2_83892) * 0.84)), Value(9.0)}; call(G.box8_3737, undefined, t207916, uint32_t(5)); }), Value(0.0), Value((num(L2_83892) * 0.84)), listed({listed({Value(0.0), TX(1557), Value(0.06)}), listed({Value(0.5), TX(1557), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.04)})})}; invoke(t207914, NM(201), SITE(128414), t207915, uint32_t(4)); }); });
{ double i_83896 = 0.0;
for (; (i_83896 < 6.0); (i_83896 = (i_83896 + 1.0))) {
(void)({ const Value t207918 = P14_83891; ({ const Value t207919[] = {glue({TX(1625), ({ const Value t207920[] = {Value(((num(s2_83895) * num(q2_83894)) * 0.66))}; call(G.N5_3728, undefined, t207920, uint32_t(1)); }), TX(25), ({ const Value t207921[] = {Value((num(L2_83892) * (0.1 + (i_83896 * 0.045))))}; call(G.N5_3728, undefined, t207921, uint32_t(1)); }), TX(2426), ({ const Value t207922[] = {Value(((num(s2_83895) * num(q2_83894)) * 0.93))}; call(G.N5_3728, undefined, t207922, uint32_t(1)); }), TX(25), ({ const Value t207923[] = {Value((num(L2_83892) * (0.095 + (i_83896 * 0.045))))}; call(G.N5_3728, undefined, t207923, uint32_t(1)); })}), Value(1.6), TX(1414), Value(0.6)}; invoke(t207918, NM(168), SITE(128415), t207919, uint32_t(4)); }); });
} }
(void)({ const Value t207924 = P14_83891; ({ const Value t207925[] = {glue({TX(1625), ({ const Value t207926[] = {Value(((num(s2_83895) * num(q2_83894)) * 0.56))}; call(G.N5_3728, undefined, t207926, uint32_t(1)); }), TX(25), ({ const Value t207927[] = {Value((num(L2_83892) * 0.06))}; call(G.N5_3728, undefined, t207927, uint32_t(1)); }), TX(8303), ({ const Value t207928[] = {Value(((num(s2_83895) * num(q2_83894)) * 0.52))}; call(G.N5_3728, undefined, t207928, uint32_t(1)); }), TX(25), ({ const Value t207929[] = {Value((num(L2_83892) * 0.5))}; call(G.N5_3728, undefined, t207929, uint32_t(1)); }), TX(190), ({ const Value t207930[] = {Value(((num(s2_83895) * num(q2_83894)) * 0.44))}; call(G.N5_3728, undefined, t207930, uint32_t(1)); }), TX(25), ({ const Value t207931[] = {Value((num(L2_83892) * 0.86))}; call(G.N5_3728, undefined, t207931, uint32_t(1)); })}), Value(3.4), TX(1414), Value(0.12)}; invoke(t207924, NM(168), SITE(128416), t207925, uint32_t(4)); }); });
}
}
return undefined;
}
// done 125125
Value w14430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84357 = c[0]; Value t208969 = c[1]; if (t208969.undef()) t208969 = Value(260.0); Value far6_84358 = t208969; 
{ double k_84359 = std::floor(((num(s2_84357) - 30.0) / 100.0));
for (; ({ double t208971 = k_84359; (t208971 < std::floor((num(add(s2_84357, far6_84358)) / 100.0))); }); (k_84359 = (k_84359 + 1.0))) {
{
Value q2_84360 = ({ const Value t208972 = get(self, NM(183), SITE(129260)); ({ const Value t208973[] = {Value(k_84359)}; invoke(t208972, NM(159), SITE(129261), t208973, uint32_t(1)); }); });
if (!truthy(q2_84360)) {
return Value(false);
}
double n3_84361 = 0.0;
for (Walk t208974(get(q2_84360, NM(419), SITE(129262))); t208974.next();) { Value i_84362 = t208974.now();
if (!equal(i_84362, ({ 0.0; undefined; }))) {
(n3_84361 = (n3_84361 + 1.0));
}
}
if (({ double t208976 = n3_84361; less(Value(t208976), ({ const Value t208975 = get(q2_84360, NM(97), SITE(129263)); truthy(t208975) ? t208975 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// function 125737
Value w14506(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84770 = c.fn->held_()[0]; const Value S37_84786 = c.fn->held_()[1]; const Value time_84773 = c.fn->held_()[2]; const Value spot6_84774 = c.fn->held_()[3]; const double jr_84787 = num(c.fn->held_()[4]);  Value g_84788 = c[0]; Value k_84789 = c[1]; 
if ((less(g_84788, Value((num(s2_84770) - 4.0)), 0) || less(g_84788, add(s2_84770, Value(900.0)), 1))) {
return undefined;
}
Value o_84790 = element(get(S37_84786, NM(94), SITE(129961)), k_84789); bool move3_84791 = (std::fabs(num(element(get(S37_84786, NM(150), SITE(129962)), k_84789))) > 0.01); double n3_84792 = (less(o_84790, Value(0.97), 1) ? 0.0 : ((move3_84791 || less(o_84790, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_84793 = (!(n3_84792 == 1.0) || (Jmod((num(time_84773) * 3.0), 1.0) < 0.6)); Value C4_84794 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_84792); double near13_84795 = (1.0 - num(({ const Value t209884[] = {Value((num(g_84788) - num(s2_84770))), Value(40.0), Value(300.0)}; call(G.ease_28, undefined, t209884, uint32_t(3)); })));
{ double j_84796 = 0.0;
for (; (j_84796 < 3.0); (j_84796 = (j_84796 + 1.0))) {
{
bool lit6_84797 = ((j_84796 == n3_84792) && on13_84793); Value c2_84798 = ({ Value t209886 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t209886, j_84796); });
(void)({ const Value t209887[] = {Value((num(g_84788) - 1.17)), Value(((j_84796 - 1.0) * 0.58)), Value(5.9), Value((lit6_84797 ? 0.24 : 0.17)), c2_84798, Value((lit6_84797 ? 1.0 : 0.1))}; call(spot6_84774, undefined, t209887, uint32_t(6)); });
(void)({ const Value t209888[] = {Value((num(g_84788) - 1.06)), Value((jr_84787 - 0.02)), Value((2.4 + (j_84796 * 0.56))), Value((lit6_84797 ? 0.22 : 0.15)), c2_84798, Value((lit6_84797 ? 1.0 : 0.1))}; call(spot6_84774, undefined, t209888, uint32_t(6)); });
if (lit6_84797) {
{
(void)({ const Value t209889[] = {Value((num(g_84788) - 1.2)), Value(((j_84796 - 1.0) * 0.58)), Value(5.9), ({ const Value t209890[] = {Value(1.6), Value(0.8), Value(near13_84795)}; call(G.mix_26, undefined, t209890, uint32_t(3)); }), c2_84798, Value(0.5)}; call(spot6_84774, undefined, t209889, uint32_t(6)); });
(void)({ const Value t209891[] = {Value((num(g_84788) - 1.1)), Value((jr_84787 - 0.02)), Value((2.4 + (j_84796 * 0.56))), Value(1.1), c2_84798, Value(0.4)}; call(spot6_84774, undefined, t209891, uint32_t(6)); });
}
}
}
} }
(void)({ C4_84794; undefined; });
return undefined;
}
// veils 125767
Value w14507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_84811 = c[0]; Value wide4_84812 = c[1]; Value O2_84813 = c[2]; 
Value gl_84814 = get(self, NM(286), SITE(129963)); Value g_84815 = get(gl_84814, NM(201), SITE(129964));
bool any2_84816 = false;
for (Walk t209892(listed({({ const Value t209894 = ({ Arr* t209893 = array(1); spread(t209893, wide4_84812); Value{t209893}; }); ({ const Value t209895[] = {Value(function(w14508, "", 2, {}, 2))}; invoke(t209894, NM(21), SITE(129965), t209895, uint32_t(1)); }); }), near13_84811})); t209892.next();) { Value l_84819 = t209892.now();
for (Walk t209896(l_84819); t209896.next();) { Value q2_84820 = t209896.now();
for (Walk t209897(get(q2_84820, NM(419), SITE(129966))); t209897.next();) { Value i_84821 = t209897.now();
if (truthy(({ const Value t209901 = ({ Value t209899; t209899 = ({ const Value t209900 = i_84821; if (t209900.none()) goto L209898; get(t209900, NM(200), SITE(129967)); }); L209898: t209899; }); !truthy(t209901) ? t209901 : Value(equal(get(get(i_84821, NM(200), SITE(129968)), NM(9), SITE(129969)), TX(2421))); }))) {
{
if (!any2_84816) {
{
(void)(any2_84816 = true);
(void)({ const Value t209902 = gl_84814; ({ const Value t209903[] = {TX(2421)}; invoke(t209902, NM(573), SITE(129970), t209903, uint32_t(1)); }); });
(void)({ const Value t209904 = g_84815; ({ const Value t209905[] = {Value(false)}; invoke(t209904, NM(1713), SITE(129971), t209905, uint32_t(1)); }); });
}
}
Value k_84822 = ({ const Value t209906 = get(q2_84820, NM(1736), SITE(129972)); !t209906.none() ? t209906 : Value(1.0); });
if ((!equal(l_84819, near13_84811) && less(k_84822, Value(0.0), 0))) {
continue;
}
(void)({ k_84822; undefined; });
(void)({ const Value t209907 = gl_84814; ({ const Value t209908[] = {TX(2422), ({ const Value t209909[] = {q2_84820}; call(O2_84813, undefined, t209909, uint32_t(1)); })}; invoke(t209907, NM(162), SITE(129973), t209908, uint32_t(2)); }); });
(void)({ const Value t209910 = gl_84814; ({ const Value t209911[] = {get(i_84821, NM(200), SITE(129974))}; invoke(t209910, NM(279), SITE(129975), t209911, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(73), SITE(129976)), SITE(129977)))) {
{
Value n3_84823 = ({ const Value t209912 = self; invoke(t209912, NM(1565), SITE(129978), nullptr, uint32_t(0)); });
if (truthy(n3_84823)) {
{
if (!any2_84816) {
{
(void)(any2_84816 = true);
(void)({ const Value t209913 = gl_84814; ({ const Value t209914[] = {TX(2421)}; invoke(t209913, NM(573), SITE(129979), t209914, uint32_t(1)); }); });
(void)({ const Value t209915 = g_84815; ({ const Value t209916[] = {Value(false)}; invoke(t209915, NM(1713), SITE(129980), t209916, uint32_t(1)); }); });
}
}
(void)({ const Value t209917 = gl_84814; ({ const Value t209918[] = {TX(2422), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t209917, NM(162), SITE(129981), t209918, uint32_t(2)); }); });
(void)({ const Value t209919 = gl_84814; ({ const Value t209920[] = {TX(2421), get(self, NM(963), SITE(129982)), n3_84823}; invoke(t209919, NM(768), SITE(129983), t209920, uint32_t(3)); }); });
}
}
}
}
if (any2_84816) {
(void)({ const Value t209921 = g_84815; ({ const Value t209922[] = {Value(true)}; invoke(t209921, NM(1713), SITE(129984), t209922, uint32_t(1)); }); });
}
return undefined;
}
// M42 126256
Value w14527(const Call& c) { (void)c;      
return ({ const Value t210393[] = {Value(16.0)}; construct(global(NM(490), SITE(130407)), t210393, uint32_t(1)); });
}
// constructor 126435
Value w14539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t210643 = Value(array()); set(self, NM(168), t210643, SITE(130648)); t210643; });
(void)({ const Value t210644 = null; set(self, NM(825), t210644, SITE(130649)); t210644; });
(void)({ const double t210645 = 0.0; set(self, NM(521), Value(t210645), SITE(130650)); t210645; });
(void)({ const double t210646 = 0.0; set(self, NM(578), Value(t210646), SITE(130651)); t210646; });
(void)({ const Value t210647 = null; set(self, NM(150), t210647, SITE(130652)); t210647; });
(void)({ const double t210648 = 0.0; set(self, NM(94), Value(t210648), SITE(130653)); t210648; });
(void)({ const double t210649 = 0.0; set(self, NM(2563), Value(t210649), SITE(130654)); t210649; });
(void)({ const double t210650 = 0.0; set(self, NM(91), Value(t210650), SITE(130655)); t210650; });
(void)({ const double t210651 = 0.0; set(self, NM(2604), Value(t210651), SITE(130656)); t210651; });
(void)({ const double t210653 = ({ const double t210652 = 0.0; set(self, NM(3113), Value(t210652), SITE(130657)); t210652; }); set(self, NM(3114), Value(t210653), SITE(130658)); t210653; });
return self;
}
// function 126643
Value w14564(const Call& c) { (void)c;   Box* s2_85243 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_85243->v = Value(({ Value t211180 = s2_85243->v; double(i32(num(t211180)) ^ i32(double(int32_t(u32(num(s2_85243->v)) << (u32(13.0) & 31))))); })));
(void)(s2_85243->v = Value(({ Value t211181 = s2_85243->v; double(i32(num(t211181)) ^ i32(double(u32(num(s2_85243->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_85243->v = Value(({ Value t211182 = s2_85243->v; double(i32(num(t211182)) ^ i32(double(int32_t(u32(num(s2_85243->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_85243->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// spot 126865
Value w14595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85397 = c[0]; Value r_85398 = c[1]; Value c2_85399 = c[2]; Value a2_85400 = c[3]; Value flat9_85401 = c[4]; 
Value l_85402 = get(self, NM(3122), SITE(131435)); Value i_85403 = get(self, NM(3124), SITE(131436));
if ((({ Value t211506 = add(i_85403, Value(54.0)); less(t211506, lengthOf(l_85402, SITE(131437)), 1); }) || less(a2_85400, Value(0.01), 0))) {
return undefined;
}
Value e_85404 = get(self, NM(783), SITE(131438)); double x_85405 = ({ Value t211507 = element(p_85397, 0.0); (num(t211507) - num(element(e_85404, 0.0))); }); double y_85406 = ({ Value t211508 = element(p_85397, 1.0); (num(t211508) - num(element(e_85404, 1.0))); }); double z_85407 = ({ Value t211509 = element(p_85397, 2.0); (num(t211509) - num(element(e_85404, 2.0))); });
if ((({ double t211510 = (x_85405 * num(element(get(self, NM(2259), SITE(131439)), 0.0))); (t211510 + (z_85407 * num(element(get(self, NM(2259), SITE(131440)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_85408 = (truthy(flat9_85401) ? listed({r_85398, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1449), SITE(131441)), 0.0)) * num(r_85398))), Value(0.0), Value((num(element(get(self, NM(1449), SITE(131442)), 2.0)) * num(r_85398)))})); Value Y_85409 = (truthy(flat9_85401) ? listed({Value(0.0), Value((num(element(flat9_85401, 1.0)) * num(r_85398))), r_85398}) : listed({Value(0.0), r_85398, Value(0.0)}));
if (truthy(flat9_85401)) {
(void)({ const double t211511 = (num(element(flat9_85401, 0.0)) * num(r_85398)); put(X_85408, Value(1.0), Value(t211511)); t211511; });
}
Value j_85410 = i_85403;
for (Walk t211512(G.CORN2_3861); t211512.next();) { const Value t211513 = listOf(t211512.now()); Value u_85411 = element(t211513, 0.0); Value v_85412 = element(t211513, 1.0);
{
(void)({ double t211517 = ({ const double t211515 = num(j_85410); j_85410 = Value((t211515 + 1.0)); t211515; }); ({ const double t211516 = ({ double t211514 = (x_85405 + (num(element(X_85408, 0.0)) * num(u_85411))); (t211514 + (num(element(Y_85409, 0.0)) * num(v_85412))); }); put(l_85402, Value(t211517), Value(t211516)); t211516; }); });
(void)({ double t211521 = ({ const double t211519 = num(j_85410); j_85410 = Value((t211519 + 1.0)); t211519; }); ({ const double t211520 = ({ double t211518 = (y_85406 + (num(element(X_85408, 1.0)) * num(u_85411))); (t211518 + (num(element(Y_85409, 1.0)) * num(v_85412))); }); put(l_85402, Value(t211521), Value(t211520)); t211520; }); });
(void)({ double t211525 = ({ const double t211523 = num(j_85410); j_85410 = Value((t211523 + 1.0)); t211523; }); ({ const double t211524 = ({ double t211522 = (z_85407 + (num(element(X_85408, 2.0)) * num(u_85411))); (t211522 + (num(element(Y_85409, 2.0)) * num(v_85412))); }); put(l_85402, Value(t211525), Value(t211524)); t211524; }); });
(void)({ const Value t211527 = u_85411; put(l_85402, Value(({ const double t211526 = num(j_85410); j_85410 = Value((t211526 + 1.0)); t211526; })), t211527); t211527; });
(void)({ const Value t211529 = v_85412; put(l_85402, Value(({ const double t211528 = num(j_85410); j_85410 = Value((t211528 + 1.0)); t211528; })), t211529); t211529; });
(void)({ double t211532 = ({ const double t211530 = num(j_85410); j_85410 = Value((t211530 + 1.0)); t211530; }); ({ const Value t211531 = element(c2_85399, 0.0); put(l_85402, Value(t211532), t211531); t211531; }); });
(void)({ double t211535 = ({ const double t211533 = num(j_85410); j_85410 = Value((t211533 + 1.0)); t211533; }); ({ const Value t211534 = element(c2_85399, 1.0); put(l_85402, Value(t211535), t211534); t211534; }); });
(void)({ double t211538 = ({ const double t211536 = num(j_85410); j_85410 = Value((t211536 + 1.0)); t211536; }); ({ const Value t211537 = element(c2_85399, 2.0); put(l_85402, Value(t211538), t211537); t211537; }); });
(void)({ const Value t211540 = a2_85400; put(l_85402, Value(({ const double t211539 = num(j_85410); j_85410 = Value((t211539 + 1.0)); t211539; })), t211540); t211540; });
}
}
(void)({ const Value t211541 = j_85410; set(self, NM(3124), t211541, SITE(131443)); t211541; });
return undefined;
}
// twice 127153
Value f14616(Value f4_85579, bool glowing_85532, Value g_85470) { 
if (!glowing_85532) {
{
(void)({ const Value t212290[] = {Value(0.0)}; call(f4_85579, undefined, t212290, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t212291[] = {Value(1.0)}; call(f4_85579, undefined, t212291, uint32_t(1)); });
(void)({ const Value t212292 = g_85470; ({ const Value t212293[] = {Value(false)}; invoke(t212292, NM(1713), SITE(132157), t212293, uint32_t(1)); }); });
(void)({ const Value t212294[] = {Value(2.0)}; call(f4_85579, undefined, t212294, uint32_t(1)); });
(void)({ const Value t212295 = g_85470; ({ const Value t212296[] = {Value(true)}; invoke(t212295, NM(1713), SITE(132158), t212296, uint32_t(1)); }); });
return undefined;
}
// M6 127611
Value w14673(const Call& c) { (void)c;     Value x_85838 = c[0]; Value y_85839 = c[1]; Value r_85840 = c[2]; Value o_85841 = c[3]; 
return ({ Obj* t212931 = object(5); t212931->put(NM(117), TX(4761)); t212931->put(NM(0), x_85838); t212931->put(NM(33), y_85839); t212931->put(NM(108), r_85840); copyInto(t212931, o_85841); Value{t212931}; });
}
// angle 128197
Value w14737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86129 = c[0]; Value v_86130 = c[1]; 
double e_86131 = (({ Value t213406 = get(c2_86129, NM(600), SITE(133165)); (num(t213406) - num(get(c2_86129, NM(1035), SITE(133166)))); }) * 0.014);
(void)(v_86130 = ({ const Value t213407[] = {v_86130, Value((num(get(c2_86129, NM(1035), SITE(133167))) - e_86131)), add(get(c2_86129, NM(600), SITE(133168)), Value(e_86131))}; call(G.clamp13_3863, undefined, t213407, uint32_t(3)); }));
if (truthy(get(c2_86129, NM(310), SITE(133169)))) {
{
Value b_86132 = get(c2_86129, NM(310), SITE(133170));
{ double i_86133 = 1.0;
for (; ({ double t213409 = i_86133; less(Value(t213409), lengthOf(b_86132, SITE(133171)), 0); }); (i_86133 = (i_86133 + 1.0))) {
if ((({ Value t213410 = v_86130; less(t213410, element(element(b_86132, i_86133), 0.0), 2); }) || ({ double t213411 = i_86133; (t213411 == (num(lengthOf(b_86132, SITE(133172))) - 1.0)); }))) {
return ({ const Value t213412[] = {({ const Value t213413[] = {element(element(b_86132, (i_86133 - 1.0)), 1.0), element(element(b_86132, i_86133), 1.0), Value(({ double t213416 = ({ Value t213414 = v_86130; (num(t213414) - num(element(element(b_86132, (i_86133 - 1.0)), 0.0))); }); (t213416 / ({ Value t213415 = element(element(b_86132, i_86133), 0.0); (num(t213415) - num(element(element(b_86132, (i_86133 - 1.0)), 0.0))); })); }))}; call(G.mix10_3864, undefined, t213413, uint32_t(3)); })}; call(G.rad_3865, undefined, t213412, uint32_t(1)); });
}
} }
}
}
return ({ const Value t213417[] = {({ const Value t213418[] = {element(get(c2_86129, NM(75), SITE(133173)), 0.0), element(get(c2_86129, NM(75), SITE(133174)), 1.0), Value(({ double t213421 = ({ Value t213419 = v_86130; (num(t213419) - num(get(c2_86129, NM(1035), SITE(133175)))); }); (t213421 / ({ Value t213420 = get(c2_86129, NM(600), SITE(133176)); (num(t213420) - num(get(c2_86129, NM(1035), SITE(133177)))); })); }))}; call(G.mix10_3864, undefined, t213418, uint32_t(3)); })}; call(G.rad_3865, undefined, t213417, uint32_t(1)); });
}
// function 128800
Value w14819(const Call& c) { (void)c;   const double low9_86643 = num(c.fn->held_()[0]);  Value p_86654 = c[0]; 
return Value(less(element(p_86654, 1.0), Value(low9_86643), 0));
}
// door 129320
Value w14846(const Call& c) { (void)c;     Value D9_86734 = c[0]; 
(void)({ const Value t215094 = D9_86734; ({ const Value t215095[] = {TX(13107), Value(0.4), TX(1414), Value(0.8)}; invoke(t215094, NM(168), SITE(134335), t215095, uint32_t(4)); }); });
{ double b_86735 = 3.0;
for (; (b_86735 < 60.0); (void)(b_86735 = (b_86735 + 6.0))) {
(void)({ const Value t215097 = D9_86734; ({ const Value t215098[] = {({ const Value t215099 = D9_86734; ({ const Value t215100[] = {Value(b_86735), Value(1.7), Value(0.5)}; invoke(t215099, NM(40), SITE(134336), t215100, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t215097, NM(166), SITE(134337), t215098, uint32_t(2)); }); });
} }
(void)({ const Value t215101 = D9_86734; ({ const Value t215102[] = {({ const Value t215103 = D9_86734; ({ const Value t215104[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t215103, NM(212), SITE(134338), t215104, uint32_t(5)); }); }), TX(1414)}; invoke(t215101, NM(166), SITE(134339), t215102, uint32_t(2)); }); });
(void)({ const Value t215105 = D9_86734; ({ const Value t215106[] = {TX(13108), Value(1.2), TX(22), Value(0.9), Value(2.0)}; invoke(t215105, NM(168), SITE(134340), t215106, uint32_t(5)); }); });
(void)({ const Value t215107 = D9_86734; ({ const Value t215108[] = {TX(13109), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t215107, NM(313), SITE(134341), t215108, uint32_t(4)); }); });
{ double i_86736 = 0.0;
for (; (i_86736 < 9.0); (i_86736 = (i_86736 + 1.0))) {
(void)({ const Value t215110 = D9_86734; ({ const Value t215111[] = {listed({listed({Value((8.0 + (i_86736 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_86736 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t215110, NM(168), SITE(134342), t215111, uint32_t(4)); }); });
} }
return undefined;
}
// door 130103
Value w14896(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86892 = c[0]; 
(void)({ const Value t216089 = D9_86892; ({ const Value t216090[] = {TX(13023), Value(0.5), TX(1414), Value(0.7)}; invoke(t216089, NM(168), SITE(134806), t216090, uint32_t(4)); }); });
{ double k_86894 = (-20.0);
for (; (k_86894 < 80.0); (void)(k_86894 = (k_86894 + 3.0))) {
{
(void)({ const Value t216092 = D9_86892; ({ const Value t216093[] = {listed({listed({Value(k_86894), Value(6.0)}), listed({Value((k_86894 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t216092, NM(168), SITE(134807), t216093, uint32_t(4)); }); });
(void)({ const Value t216094 = D9_86892; ({ const Value t216095[] = {listed({listed({Value((k_86894 + 24.0)), Value(6.0)}), listed({Value(k_86894), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t216094, NM(168), SITE(134808), t216095, uint32_t(4)); }); });
}
} }
Value I2_86893 = TX(13249);
(void)({ const Value t216096 = D9_86892; ({ const Value t216097[] = {I2_86893, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t216096, NM(166), SITE(134809), t216097, uint32_t(2)); }); });
(void)({ const Value t216098 = D9_86892; ({ const Value t216099[] = {I2_86893, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t216098, NM(313), SITE(134810), t216099, uint32_t(4)); }); });
(void)({ const Value t216100 = D9_86892; ({ const Value t216101[] = {TX(13250), Value(0.7), TX(1414), Value(1.0), Value(3.0)}; invoke(t216100, NM(168), SITE(134811), t216101, uint32_t(5)); }); });
(void)({ const Value t216102 = D9_86892; ({ const Value t216103[] = {TX(13251), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t216102, NM(168), SITE(134812), t216103, uint32_t(5)); }); });
(void)({ const Value t216104[] = {D9_86892, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_3928, undefined, t216104, uint32_t(6)); });
(void)({ const Value t216105 = D9_86892; ({ const Value t216106[] = {TX(13252), Value(0.4), TX(1414), Value(0.8)}; invoke(t216105, NM(168), SITE(134813), t216106, uint32_t(4)); }); });
for (Walk t216107(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t216107.next();) { const Value t216108 = listOf(t216107.now()); Value b_86895 = element(t216108, 0.0); Value h4_86896 = element(t216108, 1.0);
(void)({ const Value t216109 = D9_86892; ({ const Value t216110[] = {({ const Value t216111 = D9_86892; ({ const Value t216112[] = {b_86895, h4_86896, Value(0.8)}; invoke(t216111, NM(40), SITE(134814), t216112, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t216109, NM(166), SITE(134815), t216110, uint32_t(3)); }); });
}
return undefined;
}
// door 130153
Value w14898(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86900 = c[0]; 
Value I2_86901 = TX(13258);
(void)({ const Value t216137 = D9_86900; ({ const Value t216138[] = {I2_86901, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t216137, NM(166), SITE(134827), t216138, uint32_t(2)); }); });
(void)({ const Value t216139 = D9_86900; ({ const Value t216140[] = {I2_86901, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t216139, NM(313), SITE(134828), t216140, uint32_t(4)); }); });
(void)({ const Value t216141 = D9_86900; ({ const Value t216142[] = {({ const Value t216143 = D9_86900; ({ const Value t216144[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t216143, NM(212), SITE(134829), t216144, uint32_t(5)); }); }), TX(1414)}; invoke(t216141, NM(166), SITE(134830), t216142, uint32_t(2)); }); });
(void)({ const Value t216145 = D9_86900; ({ const Value t216146[] = {({ const Value t216147 = D9_86900; ({ const Value t216148[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t216147, NM(212), SITE(134831), t216148, uint32_t(5)); }); }), TX(2466), Value(0.85), Value(1.0)}; invoke(t216145, NM(166), SITE(134832), t216146, uint32_t(4)); }); });
(void)({ const Value t216149 = D9_86900; ({ const Value t216150[] = {TX(13259), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t216149, NM(166), SITE(134833), t216150, uint32_t(4)); }); });
for (Walk t216151(listed({Value(34.0), Value(40.0), Value(46.0)})); t216151.next();) { Value b_86902 = t216151.now();
(void)({ const Value t216152 = D9_86900; ({ const Value t216153[] = {({ const Value t216154 = D9_86900; ({ const Value t216155[] = {b_86902, Value(31.4), add(b_86902, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t216154, NM(212), SITE(134834), t216155, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t216152, NM(166), SITE(134835), t216153, uint32_t(4)); }); });
}
(void)({ const Value t216156 = D9_86900; ({ const Value t216157[] = {TX(13260), Value(0.4), TX(1414), Value(0.7)}; invoke(t216156, NM(168), SITE(134836), t216157, uint32_t(4)); }); });
(void)({ const Value t216158[] = {D9_86900, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_3927, undefined, t216158, uint32_t(4)); });
return undefined;
}
// blank2 130328
Value w14908(const Call& c) { Globals& G = *now_; (void)c;     Value el2_86931 = c[0]; 
Value c2_86932 = ({ const Value t216344 = el2_86931; ({ const Value t216345[] = {TX(311), G.LIVE4_3934}; invoke(t216344, NM(605), SITE(134941), t216345, uint32_t(2)); }); });
(void)({ const Value t216346 = c2_86932; invoke(t216346, NM(54), SITE(134942), nullptr, uint32_t(0)); });
(void)({ const Value t216347 = c2_86932; ({ const Value t216348[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t216347, NM(1020), SITE(134943), t216348, uint32_t(6)); }); });
(void)({ const Value t216349 = c2_86932; ({ const Value t216350[] = {Value(0.0), Value(0.0), get(el2_86931, NM(51), SITE(134944)), get(el2_86931, NM(344), SITE(134945))}; invoke(t216349, NM(1723), SITE(134946), t216350, uint32_t(4)); }); });
return c2_86932;
}
// wheelAt 130481
Value w14935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_87021 = c[0]; 
Value C4_87022 = get(element(G.ENDS_3746, i_87021), NM(3204), SITE(135082)); Value w_87023 = get(C4_87022, NM(518), SITE(135083));
if (truthy(get(element(G.ENDS_3746, i_87021), NM(618), SITE(135084)))) {
return get(w_87023, NM(33), SITE(135085));
}
Value D9_87024 = ({ const Value t216516[] = {i_87021, C4_87022}; call(G.chief_3899, undefined, t216516, uint32_t(2)); });
if (truthy(get(D9_87024, NM(518), SITE(135086)))) {
return Value(({ Value t216519 = get(w_87023, NM(33), SITE(135087)); Jmin(num(t216519), num(({ const Value t216517[] = {i_87021, get(w_87023, NM(0), SITE(135088)), add(get(w_87023, NM(108), SITE(135089)), Value(1.4)), ({ const Value t216518 = get(w_87023, NM(2835), SITE(135090)); truthy(t216518) ? t216518 : Value(1.0); })}; call(G.under6_3898, undefined, t216517, uint32_t(4)); }))); }));
}
double off3_87025 = std::fabs(({ Value t216520 = get(D9_87024, NM(0), SITE(135091)); (num(t216520) - num(get(w_87023, NM(0), SITE(135092)))); })); double dip2_87026 = ({ Value t216522 = get(w_87023, NM(108), SITE(135093)); (num(t216522) - std::sqrt(Jmax(0.0, (({ Value t216521 = get(w_87023, NM(108), SITE(135094)); (num(t216521) * num(get(w_87023, NM(108), SITE(135095)))); }) - (off3_87025 * off3_87025))))); });
return Value(({ Value t216529 = get(w_87023, NM(33), SITE(135096)); Value t216530 = ({ const Value t216523[] = {i_87021, get(w_87023, NM(0), SITE(135097)), add(get(w_87023, NM(108), SITE(135098)), Value(1.4)), ({ const Value t216524 = get(w_87023, NM(2835), SITE(135099)); truthy(t216524) ? t216524 : Value(1.0); })}; call(G.under6_3898, undefined, t216523, uint32_t(4)); }); Jmin(Jmin(num(t216529), num(t216530)), num((less(Value(off3_87025), get(w_87023, NM(108), SITE(135105)), 0) ? Value(({ double t216528 = ({ Value t216525 = get(D9_87024, NM(33), SITE(135100)); (num(t216525) - (num(get(D9_87024, NM(108), SITE(135101))) * 1.12)); }); (t216528 + ({ double t216527 = (dip2_87026 - num(get(w_87023, NM(108), SITE(135102)))); (t216527 * num(({ const Value t216526 = get(w_87023, NM(2835), SITE(135103)); truthy(t216526) ? t216526 : Value(1.0); }))); })); })) : get(w_87023, NM(33), SITE(135104))))); }));
}
// function 131173
Value w14985(const Call& c) { (void)c;     Value v_87299 = c[0]; 
return Value((num(v_87299) / 100.0));
}
// function 131174
Value w14988(const Call& c) { (void)c;     Value p_87302 = c[0]; 
return element(p_87302, 0.0);
}
// crossed 131307
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value o_87344 = c[0]; Value u_87345 = c[1]; 
(void)({ const Value t217204[] = {o_87344, Value(G.STAND2_4002), Value((-3.0)), Value(8.0), TX(931), TX(931)}; call(G.pose2_4018, undefined, t217204, uint32_t(6)); });
(void)({ const Value t217205 = o_87344; const Value t217206 = Value(2.0); const Value t217207 = element(t217205, t217206); const Value t217208 = add(t217207, Value(({ double t217209 = (std::sin((num(u_87345) * 3.0)) * 2.0); (t217209 * G.D5_3978); }))); put(t217205, t217206, t217208); t217208; });
return undefined;
}
// gap 131372
Value w15012(const Call& c) { Globals& G = *now_; (void)c;     Value o_87374 = c[0]; Value u_87375 = c[1]; 
double s2_87376 = (0.5 + ({ double t217278 = (0.5 * std::cos((num(u_87375) * 2.4))); (t217278 * (less(u_87375, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t217279[] = {o_87374, Value(G.STAND2_4002), Value((-2.0)), Value(0.0), TX(13285), TX(13285)}; call(G.pose2_4018, undefined, t217279, uint32_t(6)); });
(void)({ const double t217280 = 0.3; put(o_87374, Value(9.0), Value(t217280)); t217280; });
(void)({ const double t217281 = 0.32; put(o_87374, Value(11.0), Value(t217281)); t217281; });
(void)({ const double t217283 = (-num(({ const Value t217282[] = {Value(0.05), Value(0.18), Value(s2_87376)}; call(G.mix13_3984, undefined, t217282, uint32_t(3)); }))); put(o_87374, Value(13.0), Value(t217283)); t217283; });
return undefined;
}
// call_ 132336
Value f15082(double n3_87701) { Globals& G = *now_; 
return listed({({ const Value t218441[] = {TX(49)}; call(G.has5_4043, undefined, t218441, uint32_t(1)); }), ({ const Value t218442[] = {TX(49), Value(n3_87701)}; call(G.act_4040, undefined, t218442, uint32_t(2)); }), ({ const Value t218443[] = {TX(26)}; call(G.has5_4043, undefined, t218443, uint32_t(1)); })});
}
// canopy 132681
Value w15103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87856 = c[0]; Value dt_87857 = c[1]; Value v_87858 = c[2]; 
Value c2_87859 = get(self, NM(1725), SITE(137091));
if (!truthy(c2_87859)) {
return undefined;
}
(void)({ const Value t219113 = c2_87859; const Value t219115 = get(t219113, NM(104), SITE(137092)); const Value t219116 = add(t219115, dt_87857); set(t219113, NM(104), t219116, SITE(137093)); t219116; });
if (truthy(get(c2_87859, NM(2692), SITE(137094)))) {
{
(void)({ const Value t219117 = c2_87859; const Value t219119 = get(t219117, NM(2400), SITE(137095)); const double t219120 = (num(t219119) - ({ Value t219121 = get(c2_87859, NM(2400), SITE(137096)); (num(t219121) * Jmin(1.0, (num(dt_87857) * 1.6))); })); set(t219117, NM(2400), Value(t219120), SITE(137097)); t219120; });
(void)({ const Value t219122 = c2_87859; const Value t219124 = get(t219122, NM(579), SITE(137098)); const Value t219125 = add(t219124, Value((({ double t219126 = ((-G.G12_3979) * 0.22); (t219126 - (num(get(c2_87859, NM(579), SITE(137099))) * 0.9)); }) * num(dt_87857)))); set(t219122, NM(579), t219125, SITE(137100)); t219125; });
(void)({ const Value t219127 = c2_87859; const Value t219129 = get(t219127, NM(0), SITE(137101)); const Value t219130 = add(t219129, Value((num(({ Value t219131 = get(c2_87859, NM(2400), SITE(137102)); add(t219131, Value((num(get(self, NM(245), SITE(137103))) * 0.6))); })) * num(dt_87857)))); set(t219127, NM(0), t219130, SITE(137104)); t219130; });
(void)({ const double t219133 = Jmax(0.12, num(({ Value t219132 = get(c2_87859, NM(33), SITE(137105)); add(t219132, Value((num(get(c2_87859, NM(579), SITE(137106))) * num(dt_87857)))); }))); set(c2_87859, NM(33), Value(t219133), SITE(137107)); t219133; });
(void)({ const Value t219134 = c2_87859; const Value t219136 = get(t219134, NM(75), SITE(137108)); const Value t219137 = add(t219136, Value((num(dt_87857) * (less(get(c2_87859, NM(33), SITE(137109)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t219134, NM(75), t219137, SITE(137110)); t219137; });
return undefined;
}
}
double want_87860 = (truthy(get(self, NM(2039), SITE(137112))) ? 0.0 : ({ Value t219140 = ({ const Value t219138[] = {Value((num(get(c2_87859, NM(104), SITE(137111))) / 0.55))}; call(G.ease9_3985, undefined, t219138, uint32_t(1)); }); (num(t219140) * num(({ const Value t219139[] = {Value(((num(v_87858) - 4.0) / 7.0))}; call(G.clamp18_3983, undefined, t219139, uint32_t(1)); }))); })); double W8_87861 = 2.3; double size2_87862 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t219141 = get(get(self, NM(3233), SITE(137113)), NM(2417), SITE(137114)); truthy(t219141) ? t219141 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_87863 = add(get(get(get(self, NM(2975), SITE(137115)), NM(1725), SITE(137116)), NM(33), SITE(137117)), Value(0.1));
(void)({ const Value t219142 = c2_87859; const Value t219144 = get(t219142, NM(1656), SITE(137118)); const Value t219145 = add(t219144, Value(({ double t219146 = (want_87860 - num(get(c2_87859, NM(1656), SITE(137119)))); (t219146 * Jmin(1.0, (num(dt_87857) * (less(Value(want_87860), get(c2_87859, NM(1656), SITE(137120)), 1) ? 14.0 : 2.2)))); }))); set(t219142, NM(1656), t219145, SITE(137121)); t219145; });
(void)({ const Value t219147 = c2_87859; const Value t219149 = get(t219147, NM(3259), SITE(137122)); const Value t219150 = add(t219149, Value((({ double t219155 = ({ double t219151 = (((-num(get(c2_87859, NM(75), SITE(137123)))) * W8_87861) * W8_87861); (t219151 - (num(get(c2_87859, NM(3259), SITE(137124))) * 0.35)); }); (t219155 + ({ double t219154 = ({ double t219153 = (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 7.0); (t219153 * num(({ const Value t219152[] = {Value((num(v_87858) / 30.0))}; call(G.clamp18_3983, undefined, t219152, uint32_t(1)); }))); }); (t219154 * num(get(c2_87859, NM(1656), SITE(137125)))); })); }) * num(dt_87857)))); set(t219147, NM(3259), t219150, SITE(137126)); t219150; });
(void)({ const Value t219158 = ({ const Value t219156[] = {({ Value t219157 = get(c2_87859, NM(75), SITE(137127)); add(t219157, Value((num(get(c2_87859, NM(3259), SITE(137128))) * num(dt_87857)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp18_3983, undefined, t219156, uint32_t(3)); }); set(c2_87859, NM(75), t219158, SITE(137129)); t219158; });
(void)({ const double t219159 = (size2_87862 / 2.0); set(c2_87859, NM(108), Value(t219159), SITE(137130)); t219159; });
bool down5_87864 = (less(get(c2_87859, NM(1656), SITE(137131)), Value(0.35), 0) && less(get(c2_87859, NM(104), SITE(137132)), Value(0.6), 1));
(void)({ const double t219161 = Jmin((3.2 + (size2_87862 * 2.2)), (0.5 + ({ Value t219160 = get(c2_87859, NM(104), SITE(137133)); (num(t219160) * Jmax(8.0, (num(v_87858) * 0.7))); }))); set(c2_87859, NM(766), Value(t219161), SITE(137134)); t219161; });
(void)({ const double t219168 = (down5_87864 ? Jmax(0.1, ({ Value t219162 = get(c2_87859, NM(167), SITE(137135)); (num(t219162) - (num(dt_87857) * 1.1)); })) : ({ double t219167 = ((({ Value t219163 = get(c2_87859, NM(108), SITE(137136)); (num(t219163) * num(get(c2_87859, NM(1656), SITE(137137)))); }) * 0.9) + 0.05); Jmax(t219167, num(({ const Value t219164[] = {get(c2_87859, NM(167), SITE(137138)), ({ Value t219166 = add(y02_87863, Value(0.25)); add(t219166, Value(({ double t219165 = std::sin(num(get(c2_87859, NM(75), SITE(137139)))); (t219165 * num(get(c2_87859, NM(766), SITE(137140)))); }))); }), Value(Jmin(1.0, (num(dt_87857) * 9.0)))}; call(G.mix13_3984, undefined, t219164, uint32_t(3)); }))); })); set(c2_87859, NM(167), Value(t219168), SITE(137141)); t219168; });
return undefined;
}
// function 133290
Value w15129(const Call& c) { (void)c;   const Value q2_88137 = c.fn->held_()[0];  Value p_88167 = c[0]; 
return Value(({ Value t219966 = element(p_88167, 1.0); less(t219966, add(get(q2_88137, NM(636), SITE(137937)), Value(0.01)), 1); }));
}
// P14 134146
Value f15187(double u_88652, double v_88653, double w_88654, Value E12_88655, Value E2_88656, Value E32_88657, double dx_88627, double dy_88628, double dz_88629) { 
return listed({Value(({ double t221250 = ({ double t221249 = (dx_88627 + (num(element(E12_88655, 0.0)) * u_88652)); (t221249 + (num(element(E2_88656, 0.0)) * v_88653)); }); (t221250 + (num(element(E32_88657, 0.0)) * w_88654)); })), Value(({ double t221252 = ({ double t221251 = (dy_88628 + (num(element(E12_88655, 1.0)) * u_88652)); (t221251 + (num(element(E2_88656, 1.0)) * v_88653)); }); (t221252 + (num(element(E32_88657, 1.0)) * w_88654)); })), Value(({ double t221254 = ({ double t221253 = (dz_88629 + (num(element(E12_88655, 2.0)) * u_88652)); (t221253 + (num(element(E2_88656, 2.0)) * v_88653)); }); (t221254 + (num(element(E32_88657, 2.0)) * w_88654)); }))});
}
// rename 135206
Value w15309(const Call& c) { (void)c; Value self = c.self;    Value name_89189 = c[0]; 
Value n3_89190 = ({ const Value t222770 = ({ const Value t222769 = ({ const Value t222768 = name_89189; truthy(t222768) ? t222768 : TX(26); }); invoke(t222769, NM(1037), SITE(140600), nullptr, uint32_t(0)); }); ({ const Value t222771[] = {Value(0.0), Value(18.0)}; invoke(t222770, NM(197), SITE(140601), t222771, uint32_t(2)); }); });
if (truthy(n3_89190)) {
{
(void)({ const Value t222772 = n3_89190; set(get(self, NM(919), SITE(140602)), NM(18), t222772, SITE(140603)); t222772; });
(void)({ const Value t222773 = self; invoke(t222773, NM(54), SITE(140604), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(919), SITE(140605)), NM(18), SITE(140606));
}
// open 135471
Value w15340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89260 = c[0]; 
(void)({ const Value t222971 = i_89260; set(self, NM(92), t222971, SITE(140812)); t222971; });
const Value t222972 = get(self, NM(3339), SITE(140813)); needObject(t222972); Value cars6_89261 = get(t222972, NM(1375), SITE(140814)); Value best2_89262 = get(t222972, NM(1943), SITE(140815));
Value by2_89263 = ({ const Value t222973 = get(get(self, NM(3339), SITE(140816)), NM(1497), SITE(140817)); ({ const Value t222974[] = {TX(13391), TX(2552)}; invoke(t222973, NM(159), SITE(140818), t222974, uint32_t(2)); }); });
(void)({ Value t222990 = get(self, NM(73), SITE(140825)); ({ const Value t222989 = ({ Value t222988 = glue({TX(13399), ({ const Value t222977 = ({ const Value t222975 = G.SORTS_4093; ({ const Value t222976[] = {Value(function(w15341, "", 1, {by2_89263}, 2))}; invoke(t222975, NM(41), SITE(140819), t222976, uint32_t(1)); }); }); ({ const Value t222978[] = {TX(26)}; invoke(t222977, NM(42), SITE(140820), t222978, uint32_t(1)); }); }), TX(4426)}); add(t222988, ({ const Value t222986 = ({ const Value t222984 = f4466(({ const Value t222983 = ({ Value t222980; t222980 = ({ const Value t222981 = get(self, NM(3339), SITE(140821)); const Value t222982 = get(t222981, NM(73), SITE(140822)); if (t222982.none()) goto L222979; call(t222982, t222981, nullptr, uint32_t(0)); }); L222979: t222980; }); truthy(t222983) ? t222983 : cars6_89261; }), by2_89263); ({ const Value t222985[] = {Value(function(w15342, "", 1, {best2_89262, i_89260, self}, 2))}; invoke(t222984, NM(41), SITE(140823), t222985, uint32_t(1)); }); }); ({ const Value t222987[] = {TX(26)}; invoke(t222986, NM(42), SITE(140824), t222987, uint32_t(1)); }); })); }); set(t222990, NM(2246), t222989, SITE(140826)); t222989; }); });
(void)({ const Value t222993 = ({ const Value t222991 = get(self, NM(73), SITE(140827)); ({ const Value t222992[] = {TX(13400)}; invoke(t222991, NM(2267), SITE(140828), t222992, uint32_t(1)); }); }); ({ const Value t222994[] = {Value(function(w15344, "", 1, {i_89260}, 2))}; invoke(t222993, NM(12), SITE(140829), t222994, uint32_t(1)); }); });
(void)({ const Value t222995 = G.U_107; ({ const Value t222996[] = {null, element(cars6_89261, i_89260)}; invoke(t222995, NM(162), SITE(140830), t222996, uint32_t(2)); }); });
(void)({ Value t222998; t222998 = ({ const Value t223001 = ({ const Value t222999 = get(self, NM(73), SITE(140831)); ({ const Value t223000[] = {TX(13401)}; invoke(t222999, NM(2264), SITE(140832), t223000, uint32_t(1)); }); }); if (t223001.none()) goto L222997; ({ const Value t223002[] = {made(SHAPE(2126), {TX(13402), TX(34)})}; invoke(t223001, NM(3367), SITE(140833), t223002, uint32_t(1)); }); }); L222997: t222998; });
Value c2_89264 = element(cars6_89261, i_89260); Value s2_89265 = get(c2_89264, NM(1150), SITE(140834)); Value t_89266 = ({ const Value t223005 = ({ const Value t223003 = get(self, NM(3339), SITE(140835)); ({ const Value t223004[] = {i_89260}; invoke(t223003, NM(3368), SITE(140836), t223004, uint32_t(1)); }); }); set(self, NM(104), t223005, SITE(140837)); t223005; }); Value b_89267 = ({ const Value t223006[] = {i_89260}; call(best2_89262, undefined, t223006, uint32_t(1)); }); bool na_89268 = equal(get(s2_89265, NM(1920), SITE(140838)), TX(2822));
Value open10_89269 = get(get(get(get(self, NM(3339), SITE(140839)), NM(3359), SITE(140840)), NM(2217), SITE(140841)), NM(2018), SITE(140842)); Value fuel2_89270 = get(get(get(get(self, NM(3339), SITE(140843)), NM(3359), SITE(140844)), NM(2217), SITE(140845)), NM(420), SITE(140846));
(void)({ Value t223071 = get(self, NM(212), SITE(140917)); ({ const Value t223070 = glue({TX(13403), ({ const Value t223009 = ({ const Value t223007 = element(G.PAINTS_1116, i_89260); ({ const Value t223008[] = {Value(function(w15346, "", 2, {i_89260}, 2))}; invoke(t223007, NM(41), SITE(140847), t223008, uint32_t(1)); }); }); ({ const Value t223010[] = {TX(26)}; invoke(t223009, NM(42), SITE(140848), t223010, uint32_t(1)); }); }), TX(13404), ({ const Value t223011[] = {get(({ const Value t223012[] = {i_89260}; call(G.worn_1126, undefined, t223012, uint32_t(1)); }), NM(97), SITE(140849))}; call(G.h_4114, undefined, t223011, uint32_t(1)); }), TX(13405), ({ const Value t223013[] = {({ const Value t223014[] = {c2_89264}; call(G.called_4113, undefined, t223014, uint32_t(1)); })}; call(G.h_4114, undefined, t223013, uint32_t(1)); }), TX(13406), ({ const Value t223015[] = {({ const Value t223016[] = {c2_89264}; call(G.called_4113, undefined, t223016, uint32_t(1)); })}; call(G.h_4114, undefined, t223015, uint32_t(1)); }), TX(13407), (truthy(({ const Value t223018[] = {i_89260}; call(G.own6_4112, undefined, t223018, uint32_t(1)); })) ? glue({TX(13408), ({ const Value t223017[] = {get(s2_89265, NM(18), SITE(140850))}; call(G.h_4114, undefined, t223017, uint32_t(1)); }), TX(13409)}) : TX(26)), ({ const Value t223019[] = {get(s2_89265, NM(2206), SITE(140851))}; call(G.h_4114, undefined, t223019, uint32_t(1)); }), TX(13410), ({ const Value t223020 = G.U_107; ({ const Value t223021[] = {TX(4384), get(c2_89264, NM(1779), SITE(140852))}; invoke(t223020, NM(64), SITE(140853), t223021, uint32_t(2)); }); }), TX(13411), ({ const Value t223022 = G.U_107; ({ const Value t223023[] = {TX(8260), get(s2_89265, NM(2417), SITE(140854))}; invoke(t223022, NM(64), SITE(140855), t223023, uint32_t(2)); }); }), TX(13412), get(({ Value t223024 = G.DIST2_110; element(t223024, get(get(get(self, NM(3339), SITE(140856)), NM(3359), SITE(140857)), NM(1320), SITE(140858))); }), NM(18), SITE(140859)), TX(4435), ({ const Value t223026 = get(({ Value t223025 = get(c2_89264, NM(1320), SITE(140860)); element(t223025, get(get(get(self, NM(3339), SITE(140861)), NM(3359), SITE(140862)), NM(1320), SITE(140863))); }), NM(1811), SITE(140864)); ({ const Value t223027[] = {Value(2.0)}; invoke(t223026, NM(157), SITE(140865), t223027, uint32_t(1)); }); }), TX(13413), (truthy(b_89267) ? add(({ const Value t223028 = get(b_89267, NM(1954), SITE(140866)); ({ const Value t223029[] = {Value(2.0)}; invoke(t223028, NM(157), SITE(140867), t223029, uint32_t(1)); }); }), TX(2662)) : TX(13414)), TX(13415), (truthy(open10_89269) ? TX(26) : glue({TX(13416)})), TX(13417), (na_89268 ? TX(26) : f15345(TX(4539), (equal(get(s2_89265, NM(1920), SITE(140868)), TX(2570)) ? TX(13418) : TX(13419)), 0.6, Value(1.8), 0.01, TX(13420), open10_89269)), TX(13421), f15345(TX(4263), TX(13422), 0.0, Value(0.8), 0.05, TX(13423), open10_89269), TX(13421), f15345(TX(13424), TX(13425), 0.9, Value(1.2), 0.01, TX(13426), open10_89269), TX(13421), (!truthy(fuel2_89270) ? TX(26) : ({ Value t223035 = get(({ const Value t223030[] = {s2_89265}; call(G.tankOf_112, undefined, t223030, uint32_t(1)); }), NM(260), SITE(140869)); f15345(TX(17), TX(13427), 0.1, t223035, 0.1, glue({(!equal(({ const Value t223033 = G.U_107; ({ const Value t223034[] = {TX(4724)}; invoke(t223033, NM(18), SITE(140871), t223034, uint32_t(1)); }); }), TX(1878)) ? glue({TX(13428), (equal(({ const Value t223031 = G.U_107; ({ const Value t223032[] = {TX(8260)}; invoke(t223031, NM(18), SITE(140870), t223032, uint32_t(1)); }); }), TX(8307)) ? TX(13429) : TX(13430))}) : TX(13431)), TX(13432)}), open10_89269); })), TX(13421), f15345(TX(2146), TX(13433), 0.1, Value(0.8), 0.01, TX(13434), open10_89269), TX(13421), (truthy(get(s2_89265, NM(907), SITE(140877))) ? TX(26) : glue({TX(13435), get(f4381(({ const Value t223036 = G.TYRES_4115; ({ const Value t223037[] = {Value(function(w15347, "", 2, {}, 2))}; invoke(t223036, NM(41), SITE(140872), t223037, uint32_t(1)); }); }), MISSING), NM(46), SITE(140873)), TX(4440), ({ const Value t223040 = ({ const Value t223038 = G.TYRES_4115; ({ const Value t223039[] = {Value(function(w15348, "", 2, {t_89266, open10_89269}, 2))}; invoke(t223038, NM(41), SITE(140874), t223039, uint32_t(1)); }); }); ({ const Value t223041[] = {TX(26)}; invoke(t223040, NM(42), SITE(140875), t223041, uint32_t(1)); }); }), TX(13436), element(({ Value t223043 = G.TYRES_4115; element(t223043, ({ const Value t223042 = get(t_89266, NM(727), SITE(140876)); truthy(t223042) ? t223042 : Value(0.0); })); }), 1.0), TX(13437), f15345(TX(4278), TX(13438), 0.7, Value(1.5), 0.05, TX(13439), open10_89269)})), TX(13440), (truthy(open10_89269) ? TX(13441) : TX(26)), TX(13442), f15345(TX(4279), TX(13443), 0.6, Value(1.8), 0.01, TX(13444), open10_89269), ({ const Value t223046 = ({ const Value t223044 = get(s2_89265, NM(1784), SITE(140878)); ({ const Value t223045[] = {Value(function(w15349, "", 2, {open10_89269}, 2))}; invoke(t223044, NM(41), SITE(140879), t223045, uint32_t(1)); }); }); ({ const Value t223047[] = {TX(26)}; invoke(t223046, NM(42), SITE(140880), t223047, uint32_t(1)); }); }), TX(13445), ({ const Value t223048 = G.U_107; ({ const Value t223049[] = {TX(8260), get(s2_89265, NM(2417), SITE(140881))}; invoke(t223048, NM(64), SITE(140882), t223049, uint32_t(2)); }); }), TX(13412), get(({ Value t223050 = G.DIST2_110; element(t223050, get(get(get(self, NM(3339), SITE(140883)), NM(3359), SITE(140884)), NM(1320), SITE(140885))); }), NM(18), SITE(140886)), TX(4435), ({ const Value t223052 = get(({ Value t223051 = get(c2_89264, NM(1320), SITE(140887)); element(t223051, get(get(get(self, NM(3339), SITE(140888)), NM(3359), SITE(140889)), NM(1320), SITE(140890))); }), NM(1811), SITE(140891)); ({ const Value t223053[] = {Value(3.0)}; invoke(t223052, NM(157), SITE(140892), t223053, uint32_t(1)); }); }), TX(13446), ({ const Value t223054 = G.U_107; ({ const Value t223055[] = {get(({ Value t223056 = get(c2_89264, NM(1320), SITE(140893)); element(t223056, get(get(get(self, NM(3339), SITE(140894)), NM(3359), SITE(140895)), NM(1320), SITE(140896))); }), NM(1907), SITE(140897))}; invoke(t223054, NM(150), SITE(140898), t223055, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(140899)), TX(13447), ({ const Value t223057 = get(self, NM(3339), SITE(140900)); invoke(t223057, NM(3369), SITE(140901), nullptr, uint32_t(0)); }), TX(4435), (truthy(b_89267) ? ({ Value t223063 = add(({ Value t223062 = add(({ const Value t223058 = get(b_89267, NM(1954), SITE(140902)); ({ const Value t223059[] = {Value(3.0)}; invoke(t223058, NM(157), SITE(140903), t223059, uint32_t(1)); }); }), TX(13446)); add(t223062, ({ const Value t223060 = G.U_107; ({ const Value t223061[] = {get(b_89267, NM(1907), SITE(140904))}; invoke(t223060, NM(150), SITE(140905), t223061, uint32_t(1)); }); })); }), TX(190)); add(t223063, get(G.U_107, NM(97), SITE(140906))); }) : TX(13414)), TX(13448), ({ const Value t223064 = G.U_107; ({ const Value t223065[] = {TX(2401), get(({ Value t223066 = get(c2_89264, NM(1320), SITE(140907)); element(t223066, get(get(get(self, NM(3339), SITE(140908)), NM(3359), SITE(140909)), NM(1320), SITE(140910))); }), NM(2236), SITE(140911))}; invoke(t223064, NM(64), SITE(140912), t223065, uint32_t(2)); }); }), TX(13449), (truthy(get(c2_89264, NM(2286), SITE(140916))) ? ({ Value t223069 = add(add(TX(13450), ({ const Value t223067 = G.U_107; ({ const Value t223068[] = {get(c2_89264, NM(2286), SITE(140913))}; invoke(t223067, NM(150), SITE(140914), t223068, uint32_t(1)); }); })), TX(190)); add(t223069, get(G.U_107, NM(97), SITE(140915))); }) : TX(196)), TX(13451)}); set(t223071, NM(2246), t223070, SITE(140918)); t223070; }); });
(void)({ const Value t223072 = self; invoke(t223072, NM(91), SITE(140919), nullptr, uint32_t(0)); });
{
Value t2_89292 = ({ const Value t223073 = get(self, NM(212), SITE(140920)); ({ const Value t223074[] = {TX(13394)}; invoke(t223073, NM(2264), SITE(140921), t223074, uint32_t(1)); }); });
Box* was_89293 = box(({ Value t223075 = add(get(t2_89292, NM(3328), SITE(140922)), TX(2419)); add(t223075, get(t2_89292, NM(3370), SITE(140923))); }));
(void)({ Value t223077; t223077 = ({ const Value t223078 = get(self, NM(783), SITE(140924)); if (t223078.none()) goto L223076; invoke(t223078, NM(3371), SITE(140925), nullptr, uint32_t(0)); }); L223076: t223077; });
(void)({ const Value t223080 = ({ const Value t223079[] = {Value(function(w15350, "", 0, {t2_89292, Value(reinterpret_cast<uint64_t>(was_89293), 0), self}, 2))}; construct(global(NM(2433), SITE(140926)), t223079, uint32_t(1)); }); set(self, NM(783), t223080, SITE(140927)); t223080; });
(void)({ const Value t223081 = get(self, NM(783), SITE(140928)); ({ const Value t223082[] = {t2_89292}; invoke(t223081, NM(2434), SITE(140929), t223082, uint32_t(1)); }); });
}
(void)({ const Value t223086 = ({ const Value t223083[] = {({ const Value t223084 = get(self, NM(212), SITE(140930)); ({ const Value t223085[] = {TX(13452)}; invoke(t223084, NM(2264), SITE(140931), t223085, uint32_t(1)); }); })}; construct(G.Curve_156, t223083, uint32_t(1)); }); set(self, NM(461), t223086, SITE(140932)); t223086; });
(void)({ const Value t223090 = ({ const Value t223087[] = {({ const Value t223088 = get(self, NM(212), SITE(140933)); ({ const Value t223089[] = {TX(13453)}; invoke(t223088, NM(2264), SITE(140934), t223089, uint32_t(1)); }); })}; construct(G.Gears_157, t223087, uint32_t(1)); }); set(self, NM(2201), t223090, SITE(140935)); t223090; });
(void)({ Value t223092 = get(get(self, NM(2201), SITE(140936)), NM(64), SITE(140937)); ({ const Value t223091 = Value(function(w15351, "", 0, {self}, 2)); set(t223092, NM(2432), t223091, SITE(140938)); t223091; }); });
(void)({ const Value t223095 = ({ const Value t223093 = get(self, NM(212), SITE(140939)); ({ const Value t223094[] = {TX(13454)}; invoke(t223093, NM(2267), SITE(140940), t223094, uint32_t(1)); }); }); ({ const Value t223096[] = {Value(function(w15352, "", 1, {t_89266, self}, 2))}; invoke(t223095, NM(12), SITE(140941), t223096, uint32_t(1)); }); });
(void)({ Value t223098 = get(self, NM(212), SITE(140942)); ({ const Value t223097 = Value(function(w15354, "", 1, {i_89260, t_89266, self}, 2)); set(t223098, NM(3355), t223097, SITE(140943)); t223097; }); });
(void)({ const Value t223099 = self; invoke(t223099, NM(3360), SITE(140944), nullptr, uint32_t(0)); });
(void)({ const Value t223100 = self; ({ const Value t223101[] = {i_89260, t_89266}; invoke(t223100, NM(1849), SITE(140945), t223101, uint32_t(2)); }); });
return undefined;
}
// side 135590
Value w15361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223229 = c[0]; if (t223229.undef()) t223229 = ({ const Value t223230 = get(self, NM(212), SITE(141081)); ({ const Value t223231[] = {TX(13499)}; invoke(t223230, NM(2264), SITE(141082), t223231, uint32_t(1)); }); }); Value el2_89314 = t223229; Value t223232 = c[1]; if (t223232.undef()) t223232 = get(self, NM(92), SITE(141083)); Value i_89315 = t223232; 
Value p_89316 = ({ const Value t223233 = el2_89314; !truthy(t223233) ? t223233 : f4481(el2_89314, i_89315, made(SHAPE(2127), {Value(50.0), Value(true), Value(function(w15362, "again", 0, {self}, 2))})); });
if (!truthy(p_89316)) {
return undefined;
}
const Value t223234 = p_89316; needObject(t223234); Value x_89317 = get(t223234, NM(0), SITE(141084)); Value k_89318 = get(t223234, NM(117), SITE(141085)); Value w_89319 = get(t223234, NM(30), SITE(141086)); Value h4_89320 = get(t223234, NM(167), SITE(141087)); Value a2_89321 = get(t223234, NM(75), SITE(141088)); Value q2_89322 = get(t223234, NM(529), SITE(141089)); Value l_89323 = get(t223234, NM(168), SITE(141090)); double x02_89324 = ({ double t223235 = ((num(w_89319) - ((num(q2_89322) - num(l_89323)) * num(k_89318))) / 2.0); (t223235 - (num(l_89323) * num(k_89318))); }); double y_89325 = (num(h4_89320) - 19.0); bool ft_89326 = less(get(G.U_107, NM(117), SITE(141091)), Value(1.0), 0);
(void)({ const Value t223236 = get(G.C_113, NM(1480), SITE(141092)); set(x_89317, NM(140), t223236, SITE(141093)); t223236; });
double A3_89328 = (x02_89324 + (num(get(element(get(a2_89321, NM(557), SITE(141094)), 0.0), NM(0), SITE(141095))) * num(k_89318))); double B12_89329 = (x02_89324 + (num(get(({ Value t223237 = get(a2_89321, NM(557), SITE(141096)); element(t223237, (num(lengthOf(get(a2_89321, NM(557), SITE(141097)), SITE(141098))) - 1.0)); }), NM(0), SITE(141099))) * num(k_89318)));
(void)({ const double t223238 = 1.0; set(x_89317, NM(144), Value(t223238), SITE(141100)); t223238; });
if ((B12_89329 > A3_89328)) {
{
(void)({ const Value t223239 = x_89317; invoke(t223239, NM(141), SITE(141101), nullptr, uint32_t(0)); });
for (Walk t223240(listed({Value(A3_89328), Value(B12_89329)})); t223240.next();) { Value p2_89334 = t223240.now();
{
(void)({ const Value t223241 = x_89317; ({ const Value t223242[] = {p2_89334, Value((y_89325 + 3.0))}; invoke(t223241, NM(148), SITE(141102), t223242, uint32_t(2)); }); });
(void)({ const Value t223243 = x_89317; ({ const Value t223244[] = {p2_89334, Value((y_89325 + 14.0))}; invoke(t223243, NM(147), SITE(141103), t223244, uint32_t(2)); }); });
}
}
(void)({ const Value t223245 = x_89317; ({ const Value t223246[] = {Value(A3_89328), Value((y_89325 + 9.0))}; invoke(t223245, NM(148), SITE(141104), t223246, uint32_t(2)); }); });
(void)({ const Value t223247 = x_89317; ({ const Value t223248[] = {Value(B12_89329), Value((y_89325 + 9.0))}; invoke(t223247, NM(147), SITE(141105), t223248, uint32_t(2)); }); });
(void)({ const Value t223249 = x_89317; invoke(t223249, NM(145), SITE(141106), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t223251 = ({ const Value t223250[] = {Value(12.0)}; call(G.F_114, undefined, t223250, uint32_t(1)); }); set(x_89317, NM(48), t223251, SITE(141107)); t223251; });
(void)({ const Value t223252 = TX(34); set(x_89317, NM(52), t223252, SITE(141108)); t223252; });
Value s2_89330 = f15363(Value(std::fabs(({ Value t223254 = get(({ Value t223253 = get(a2_89321, NM(557), SITE(141109)); element(t223253, (num(lengthOf(get(a2_89321, NM(557), SITE(141110)), SITE(141111))) - 1.0)); }), NM(0), SITE(141112)); (num(t223254) - num(get(element(get(a2_89321, NM(557), SITE(141113)), 0.0), NM(0), SITE(141114)))); }))), ft_89326); Value tw_89331 = add(get(({ const Value t223255 = x_89317; ({ const Value t223256[] = {s2_89330}; invoke(t223255, NM(50), SITE(141115), t223256, uint32_t(1)); }); }), NM(51), SITE(141116)), Value(10.0));
if ((B12_89329 > A3_89328)) {
{
(void)({ const Value t223257 = x_89317; ({ const Value t223258[] = {Value((((A3_89328 + B12_89329) / 2.0) - (num(tw_89331) / 2.0))), Value((y_89325 + 2.0)), tw_89331, Value(15.0)}; invoke(t223257, NM(1723), SITE(141117), t223258, uint32_t(4)); }); });
(void)({ const Value t223259 = get(G.C_113, NM(218), SITE(141118)); set(x_89317, NM(49), t223259, SITE(141119)); t223259; });
(void)({ const Value t223260 = x_89317; ({ const Value t223261[] = {s2_89330, Value(((A3_89328 + B12_89329) / 2.0)), Value((y_89325 + 13.0))}; invoke(t223260, NM(53), SITE(141120), t223261, uint32_t(3)); }); });
}
}
(void)({ const Value t223262 = get(G.C_113, NM(218), SITE(141121)); set(x_89317, NM(49), t223262, SITE(141122)); t223262; });
(void)({ const Value t223263 = TX(32); set(x_89317, NM(52), t223263, SITE(141123)); t223263; });
(void)({ const Value t223264 = x_89317; ({ const Value t223265[] = {glue({f15363(lengthOf(a2_89321, SITE(141124)), ft_89326), TX(13500)}), Value((num(w_89319) - 4.0)), Value(12.0)}; invoke(t223264, NM(53), SITE(141125), t223265, uint32_t(3)); }); });
(void)({ const Value t223266 = TX(35); set(x_89317, NM(52), t223266, SITE(141126)); t223266; });
Value c2_89332 = element(get(get(self, NM(3339), SITE(141127)), NM(1375), SITE(141128)), i_89315);
if (truthy(get(c2_89332, NM(374), SITE(141129)))) {
(void)({ const Value t223267 = x_89317; ({ const Value t223268[] = {get(c2_89332, NM(374), SITE(141130)), Value(4.0), Value(12.0)}; invoke(t223267, NM(53), SITE(141131), t223268, uint32_t(3)); }); });
}
return undefined;
}
// greet 136083
Value w15398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L2_89415 = get(self, NM(3402), SITE(141507));
if (!truthy(get(self, NM(3401), SITE(141508)))) {
return undefined;
}
(void)({ const bool t223639 = false; set(self, NM(3401), Value(t223639), SITE(141509)); t223639; });
(void)({ const Value t223640 = self; ({ const Value t223641[] = {Value((0.1 + (0.2 * num(L2_89415))))}; invoke(t223640, NM(3152), SITE(141510), t223641, uint32_t(1)); }); });
if (truthy(get(self, NM(3407), SITE(141511)))) {
(void)({ const Value t223642 = self; ({ const Value t223643[] = {Value(0.45), Value(0.0), listed({TX(721), TX(964), TX(934)}), made(SHAPE(2135), {Value(0.2), Value(1.2)})}; invoke(t223642, NM(3404), SITE(141512), t223643, uint32_t(4)); }); });
} else {
if (less(L2_89415, Value(0.85), 1)) {
{
(void)({ const Value t223644 = self; ({ const Value t223645[] = {Value(0.6), Value(0.0), listed({TX(781), TX(964), TX(1210)}), made(SHAPE(2135), {Value(0.35), Value(1.0)})}; invoke(t223644, NM(3404), SITE(141513), t223645, uint32_t(4)); }); });
(void)({ const Value t223646 = self; ({ const Value t223647[] = {Value(0.5), Value(0.0), TX(13523), made(SHAPE(2132), {Value(2.5)})}; invoke(t223646, NM(3404), SITE(141514), t223647, uint32_t(4)); }); });
}
} else {
if (less(L2_89415, Value(0.5), 1)) {
(void)({ const Value t223648 = self; ({ const Value t223649[] = {Value(0.25), Value(0.0), listed({TX(964), TX(1210), TX(13523)}), made(SHAPE(2135), {Value(0.1), Value(1.2)})}; invoke(t223648, NM(3404), SITE(141515), t223649, uint32_t(4)); }); });
}
}
}
return undefined;
}
// decode 136684
Value w15468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_89646 = c[0]; 
return ({ const Value t224640 = ({ const Value t224638 = ({ const Value t224636 = self; ({ const Value t224637[] = {id_89646}; invoke(t224636, NM(1189), SITE(142473), t224637, uint32_t(1)); }); }); ({ const Value t224639[] = {Value(function(w15469, "", 1, {self}, 2))}; invoke(t224638, NM(1200), SITE(142474), t224639, uint32_t(1)); }); }); ({ const Value t224641[] = {Value(function(w15471, "", 0, {}, 2))}; invoke(t224640, NM(2346), SITE(142475), t224641, uint32_t(1)); }); });
}
// function 136886
Value w15514(const Call& c) { Globals& G = *now_; (void)c;     Value e_89744 = c[0]; 
return Value((({ double t225114 = ({ Value t225111 = ({ Value t225108 = ({ const Value t225106[] = {e_89744, TX(2006), TX(6108)}; call(G.at11_4146, undefined, t225106, uint32_t(3)); }); add(t225108, Value((0.6 * num(({ const Value t225107[] = {e_89744, TX(154), TX(13550)}; call(G.at11_4146, undefined, t225107, uint32_t(3)); }))))); }); (num(t225111) * num(({ const Value t225109 = e_89744; ({ const Value t225110[] = {Value(2.0), Value(8.0)}; invoke(t225109, NM(357), SITE(142840), t225110, uint32_t(2)); }); }))); }); (t225114 * num(({ const Value t225112 = e_89744; ({ const Value t225113[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t225112, NM(374), SITE(142841), t225113, uint32_t(3)); }); }))); }) * 0.5));
}
// function 136933
Value w15558(const Call& c) { Globals& G = *now_; (void)c;     Value e_89788 = c[0]; 
return Value(({ double t225439 = ({ Value t225436 = ({ const Value t225434[] = {e_89788, TX(7231), TX(13562), TX(13565)}; call(G.at11_4146, undefined, t225434, uint32_t(4)); }); (num(t225436) * ({ double t225435 = (num(get(e_89788, NM(3472), SITE(142998))) * 1.3); (t225435 + (0.4 * num(get(e_89788, NM(231), SITE(142999))))); })); }); (t225439 * num(({ const Value t225437 = e_89788; ({ const Value t225438[] = {Value(58.0), Value(215.0)}; invoke(t225437, NM(374), SITE(143000), t225438, uint32_t(2)); }); }))); }));
}
// function 136935
Value w15559(const Call& c) { (void)c;     Value e_89789 = c[0]; 
return Value((({ double t225450 = ({ double t225447 = ({ Value t225444 = ({ const Value t225440 = e_89789; ({ const Value t225441[] = {TX(79), TX(7512), TX(1781), TX(175), TX(1887)}; invoke(t225440, NM(6), SITE(143001), t225441, uint32_t(5)); }); }); (num(t225444) * (truthy(({ const Value t225442 = e_89789; ({ const Value t225443[] = {TX(192)}; invoke(t225442, NM(6), SITE(143002), t225443, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t225447 * num(({ const Value t225445 = e_89789; ({ const Value t225446[] = {Value((-1.0)), Value(4.0)}; invoke(t225445, NM(357), SITE(143003), t225446, uint32_t(2)); }); }))); }); (t225450 * num(add(Value(0.35), ({ const Value t225448 = e_89789; ({ const Value t225449[] = {Value(205.0), Value(335.0)}; invoke(t225448, NM(374), SITE(143004), t225449, uint32_t(2)); }); })))); }) * 0.8));
}
// function 137020
Value w15638(const Call& c) { Globals& G = *now_; (void)c;     Value e_89868 = c[0]; 
return Value((({ double t226043 = ({ double t226040 = ({ Value t226036 = ({ Value t226034 = ({ Value t226031 = ({ const Value t226027 = e_89868; ({ const Value t226028[] = {Value(1500.0)}; invoke(t226027, NM(183), SITE(143266), t226028, uint32_t(1)); }); }); add(t226031, Value((0.5 * num(({ const Value t226029 = e_89868; ({ const Value t226030[] = {TX(40)}; invoke(t226029, NM(6), SITE(143267), t226030, uint32_t(1)); }); }))))); }); add(t226034, ({ const Value t226032 = e_89868; ({ const Value t226033[] = {TX(7109), Value(1000.0)}; invoke(t226032, NM(2087), SITE(143268), t226033, uint32_t(2)); }); })); }); (num(t226036) * num(({ const Value t226035[] = {e_89868}; call(G.week_4148, undefined, t226035, uint32_t(1)); }))); }); (t226040 * num(({ Value t226039 = ({ const Value t226037[] = {e_89868, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_4147, undefined, t226037, uint32_t(4)); }); add(t226039, ({ const Value t226038[] = {e_89868, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_4147, undefined, t226038, uint32_t(4)); })); }))); }); (t226043 * ((equal(get(e_89868, NM(63), SITE(143270)), TX(12)) || equal(get(e_89868, NM(63), SITE(143271)), TX(19))) ? (1.0 - num(({ const Value t226041 = e_89868; ({ const Value t226042[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t226041, NM(374), SITE(143269), t226042, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 137107
Value w15710(const Call& c) { Globals& G = *now_; (void)c;     Value e_89943 = c[0]; 
return ({ const Value t226351 = ({ const Value t226350[] = {Value(18.0), Value(21.5)}; call(G.run6_4163, undefined, t226350, uint32_t(2)); }); ({ const Value t226352[] = {e_89943}; call(t226351, undefined, t226352, uint32_t(1)); }); });
}
// function 137228
Value w15783(const Call& c) { (void)c;     Value e_90021 = c[0]; 
return Value((({ double t226870 = ({ double t226869 = ({ Value t226866 = ({ const bool t226864 = equal(get(e_90021, NM(355), SITE(143690)), TX(13573)); t226864 ? Value(t226864) : Value((0.8 * double(equal(get(e_90021, NM(355), SITE(143691)), TX(13592))))); }); (num(t226866) * ({ double t226865 = (num(get(e_90021, NM(3473), SITE(143692))) * 2.2); (t226865 + (0.5 * num(get(e_90021, NM(300), SITE(143693))))); })); }); (t226869 * num(({ const Value t226867 = e_90021; ({ const Value t226868[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t226867, NM(374), SITE(143694), t226868, uint32_t(3)); }); }))); }); (t226870 * double(less(get(e_90021, NM(84), SITE(143695)), Value(14.0), 1))); }) * 1.6));
}
// function 137236
Value w15790(const Call& c) { (void)c;     Value e_90028 = c[0]; 
return Value((({ Value t226912 = ({ const Value t226908 = e_90028; ({ const Value t226909[] = {TX(7673), TX(175), TX(40), TX(3111)}; invoke(t226908, NM(6), SITE(143719), t226909, uint32_t(4)); }); }); (num(t226912) * num(({ const Value t226910 = e_90028; ({ const Value t226911[] = {Value(3.0), Value(9.0)}; invoke(t226910, NM(357), SITE(143720), t226911, uint32_t(2)); }); }))); }) * 1.1));
}
// far6 137507
Value w15881(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_90180 = c[0]; 
return Value(({ double t227784 = std::fabs(({ Value t227783 = get(r_90180, NM(0), SITE(144339)); (num(t227783) - num(get(self, NM(1716), SITE(144340)))); })); (t227784 > Jmax(420.0, (num(element(element(get(r_90180, NM(2101), SITE(144341)), 2.0), 1.0)) * 2.2))); }));
}
// function 137594
Value w15897(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_90222 = c.fn->held_()[0];  Value k2_90233 = c[0]; 
return listed({({ Value t228018 = ({ const Value t228016[] = {k2_90233}; call(old3_90222, undefined, t228016, uint32_t(1)); }); add(t228018, Value((20.0 * num(({ const Value t228017 = self; invoke(t228017, NM(1250), SITE(144576), nullptr, uint32_t(0)); }))))); }), k2_90233});
}
// function 137667
Value w15908(const Call& c) { (void)c;   const Value v_90273 = c.fn->held_()[0];  Value r_90277 = c[0]; 
return Value(equal(get(r_90277, NM(150), SITE(144673)), v_90273));
}
// db2 137928
Value w15937(const Call& c) { (void)c;     Value x_90421 = c[0]; 
return Value(Jpow(10.0, (num(x_90421) / 20.0)));
}
// out8 138975
Value w16046(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_90867 = c[0]; 
return ({ ({ const Value t230187 = g2_90867; ({ const Value t230188[] = {get(self, NM(2048), SITE(146641))}; invoke(t230187, NM(3444), SITE(146642), t230188, uint32_t(1)); }); }); (g2_90867); });
}
// function 139154
Value w16063(const Call& c) { (void)c;   const Value style_90927 = c.fn->held_()[0]; const Value m3_90923 = c.fn->held_()[1];  Value k_90930 = c[0]; 
return made(SHAPE(2213), {k_90930, style_90927, get(element(m3_90923, k_90930), NM(1484), SITE(146875))});
}
// drop 139332
Value w16080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t230586 = add(({ const Value t230585 = get(self, NM(341), SITE(147065)); truthy(t230585) ? t230585 : Value(0.0); }), Value(1.0)); set(self, NM(341), t230586, SITE(147066)); t230586; });
(void)({ const bool t230588 = ({ const bool t230587 = false; set(self, NM(1802), Value(t230587), SITE(147067)); t230587; }); set(self, NM(2230), Value(t230588), SITE(147068)); t230588; });
(void)({ const double t230589 = 0.0; set(self, NM(908), Value(t230589), SITE(147069)); t230589; });
(void)({ const Value t230590 = Value(object()); set(self, NM(150), t230590, SITE(147070)); t230590; });
(void)({ const Value t230591 = self; invoke(t230591, NM(2274), SITE(147071), nullptr, uint32_t(0)); });
(void)({ const Value t230592 = get(self, NM(167), SITE(147072)); ({ const Value t230593[] = {TX(13670), made(SHAPE(2218), {Value(object()), Value(24000.0), Value(true)})}; invoke(t230592, NM(2207), SITE(147073), t230593, uint32_t(2)); }); });
return undefined;
}
// open 141920
Value w16340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(150239)))) {
{
(void)({ const Value t234149 = ({ const Value t234148 = get(get(self, NM(619), SITE(150240)), NM(86), SITE(150241)); !t234148.none() ? t234148 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(86), t234149, SITE(150242)); t234149; });
(void)({ const Value t234158 = (equal(get(get(self, NM(162), SITE(150249)), NM(1329), SITE(150250)), Value(5.0)) ? ({ const Value t234151 = self; Value t234150 = get(t234151, NM(884), SITE(150243)); if (t234150.none()) { t234150 = ({ const Value t234155 = ({ Value t234153; t234153 = ({ const Value t234154 = get(self, NM(513), SITE(150245)); if (t234154.none()) goto L234152; get(t234154, NM(231), SITE(150246)); }); L234152: t234153; }); truthy(t234155) ? t234155 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t234151, NM(884), t234150, SITE(150244)); } t234150; }) : ({ const Value t234157 = ({ Value t234156 = G.DAY_4288; element(t234156, get(get(self, NM(162), SITE(150247)), NM(1329), SITE(150248))); }); truthy(t234157) ? t234157 : call(G.today_4290, undefined, nullptr, uint32_t(0)); })); set(self, NM(231), t234158, SITE(150251)); t234158; });
(void)({ const Value t234161 = ({ Value t234160 = get(self, NM(86), SITE(150252)); f266(t234160, made(SHAPE(2264), {get(self, NM(231), SITE(150253)), ({ Value t234159 = G.LANDS_3021; element(t234159, get(get(self, NM(162), SITE(150254)), NM(63), SITE(150255))); })})); }); set(self, NM(101), t234161, SITE(150256)); t234161; });
Value map_92292 = ({ const Value t234163 = get(({ Value t234162 = G.LANDS_3021; element(t234162, get(get(self, NM(162), SITE(150257)), NM(63), SITE(150258))); }), NM(41), SITE(150259)); truthy(t234163) ? t234163 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(619), SITE(150260)), NM(64), SITE(150261)), null) && !equal(({ const Value t234164 = get(get(self, NM(619), SITE(150262)), NM(41), SITE(150263)); truthy(t234164) ? t234164 : Value(1.0); }), map_92292))) {
(void)({ const double t234166 = ({ Value t234165 = get(self, NM(101), SITE(150264)); f262(t234165, get(self, NM(1716), SITE(150265))); }); set(self, NM(1716), Value(t234166), SITE(150266)); t234166; });
}
(void)({ const Value t234168 = ({ const Value t234167[] = {get(self, NM(101), SITE(150267))}; construct(G.Dock_4259, t234167, uint32_t(1)); }); set(self, NM(862), t234168, SITE(150268)); t234168; });
(void)({ const Value t234169 = self; ({ const Value t234170[] = {Value(true)}; invoke(t234169, NM(54), SITE(150269), t234170, uint32_t(1)); }); });
}
}
if (({ Value t234174 = ({ Value t234172; t234172 = ({ const Value t234173 = get(self, NM(2140), SITE(150270)); if (t234173.none()) goto L234171; get(t234173, NM(101), SITE(150271)); }); L234171: t234172; }); !equal(t234174, get(self, NM(101), SITE(150272))); })) {
{
(void)({ const Value t234176 = ({ const Value t234175[] = {made(SHAPE(2265), {get(self, NM(101), SITE(150273)), get(get(self, NM(162), SITE(150274)), NM(389), SITE(150275)), get(self, NM(162), SITE(150276))})}; construct(G.Weather_1302, t234175, uint32_t(1)); }); set(self, NM(2140), t234176, SITE(150277)); t234176; });
if (truthy(({ const bool t234181 = ({ Value t234180 = ({ Value t234178; t234178 = ({ const Value t234179 = get(self, NM(513), SITE(150278)); if (t234179.none()) goto L234177; get(t234179, NM(389), SITE(150279)); }); L234177: t234178; }); equal(t234180, get(get(self, NM(162), SITE(150280)), NM(389), SITE(150281))); }); !t234181 ? Value(t234181) : get(get(self, NM(513), SITE(150282)), NM(919), SITE(150283)); }))) {
(void)({ const Value t234182 = get(self, NM(2140), SITE(150284)); ({ const Value t234183[] = {get(get(self, NM(513), SITE(150285)), NM(919), SITE(150286)), Value(0.0)}; invoke(t234182, NM(341), SITE(150287), t234183, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(162), SITE(150288)), NM(389), SITE(150289)), Value(2.0))) {
{
(void)({ Value t234187 = get(self, NM(2140), SITE(150294)); ({ const Value t234186 = get(({ const Value t234184 = get(self, NM(101), SITE(150290)); ({ const Value t234185[] = {get(self, NM(1716), SITE(150291)), Value(12.0)}; invoke(t234184, NM(6), SITE(150292), t234185, uint32_t(2)); }); }), NM(84), SITE(150293)); set(t234187, NM(2419), t234186, SITE(150295)); t234186; }); });
(void)({ const Value t234188 = get(self, NM(2140), SITE(150296)); ({ const Value t234189[] = {Value(2.0), Value(true)}; invoke(t234188, NM(427), SITE(150297), t234189, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234190 = self; invoke(t234190, NM(1199), SITE(150298), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t234191 = get(self, NM(2140), SITE(150299)); ({ const Value t234192[] = {get(self, NM(162), SITE(150300))}; invoke(t234191, NM(1696), SITE(150301), t234192, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(82), SITE(150302)), null) && !looseEqual(({ Value t234194; t234194 = ({ const Value t234195 = get(self, NM(513), SITE(150303)); if (t234195.none()) goto L234193; get(t234195, NM(82), SITE(150304)); }); L234193: t234194; }), null))) {
(void)({ const Value t234196 = get(get(self, NM(513), SITE(150305)), NM(82), SITE(150306)); set(self, NM(82), t234196, SITE(150307)); t234196; });
}
(void)({ const Value t234197 = null; set(self, NM(513), t234197, SITE(150308)); t234197; });
if (looseEqual(get(self, NM(82), SITE(150309)), null)) {
(void)({ const Value t234200 = ({ const Value t234198[] = {get(self, NM(101), SITE(150310)), get(get(self, NM(162), SITE(150311)), NM(82), SITE(150312)), made(SHAPE(2266), {(({ Value t234199 = get(get(self, NM(162), SITE(150316)), NM(389), SITE(150317)); equal(t234199, Value(G.LIVE2_1284)); }) ? f1701(get(get(get(self, NM(2140), SITE(150313)), NM(909), SITE(150314)), NM(2714), SITE(150315)), undefined) : null)})}; call(G.startAt_5651, undefined, t234198, uint32_t(3)); }); set(self, NM(82), t234200, SITE(150318)); t234200; });
}
return undefined;
}
// function 142043
Value w16356(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_92313 = c[0]; 
(void)({ const Value t234282 = null; set(self, NM(2541), t234282, SITE(150429)); t234282; });
if (!truthy(({ const Value t234283 = m3_92313; invoke(t234283, NM(3334), SITE(150430), nullptr, uint32_t(0)); }))) {
(void)({ const Value t234284 = G.CANNOT_20; set(self, NM(3333), t234284, SITE(150431)); t234284; });
} else {
if (truthy(get(self, NM(2268), SITE(150432)))) {
(void)({ const Value t234286 = ({ const Value t234285[] = {self}; construct(get(m3_92313, NM(3336), SITE(150433)), t234285, uint32_t(1)); }); set(self, NM(1453), t234286, SITE(150434)); t234286; });
}
}
return undefined;
}
// lefty 142059
Value w16359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(2268), SITE(150446))) && !!truthy(get(self, NM(101), SITE(150447)))) && equal(get(get(get(self, NM(101), SITE(150448)), NM(63), SITE(150449)), NM(91), SITE(150450)), TX(35))) && !truthy(get(get(self, NM(101), SITE(150451)), NM(71), SITE(150452)))));
}
// test 143130
Value w16480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235790 = Value(array()); set(self, NM(2621), t235790, SITE(152103)); t235790; });
(void)({ const Value t235791 = self; ({ const Value t235792[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t235791, NM(836), SITE(152104), t235792, uint32_t(3)); }); });
(void)({ const Value t235793 = self; ({ const Value t235794[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t235793, NM(836), SITE(152105), t235794, uint32_t(4)); }); });
(void)({ const Value t235795 = self; ({ const Value t235796[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t235795, NM(836), SITE(152106), t235796, uint32_t(4)); }); });
(void)({ const Value t235797 = self; ({ const Value t235798[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t235797, NM(836), SITE(152107), t235798, uint32_t(4)); }); });
{ double i_92767 = 0.0;
for (; (i_92767 < 9.0); (i_92767 = (i_92767 + 1.0))) {
(void)({ const Value t235800 = self; ({ const Value t235801[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_92767 * 75.0)))}; invoke(t235800, NM(836), SITE(152108), t235801, uint32_t(4)); }); });
} }
return undefined;
}
// forNew 144111
Value w16551(const Call& c) { Globals& G = *now_; (void)c;     Value i_92933 = c[0]; 
return ({ const Value t236089 = ({ const Value t236088 = element(G.CARS4_4344, i_92933); !truthy(t236088) ? t236088 : Value(!truthy(({ const Value t236086 = listed({TX(2819), TX(1149)}); ({ const Value t236087[] = {get(element(G.CARS4_4344, i_92933), NM(9), SITE(152307))}; invoke(t236086, NM(249), SITE(152308), t236087, uint32_t(1)); }); }))); }); !truthy(t236089) ? t236089 : Value(less(get(element(G.CARS4_4344, i_92933), NM(1874), SITE(152309)), Value(3.0), 2)); });
}
// stop 144790
Value w16709(const Call& c) { (void)c;     Value why_93130 = c[0]; 
throw Thrown{({ const Value t236467[] = {why_93130}; construct(global(NM(1469), SITE(152606)), t236467, uint32_t(1)); })};
}
// between 145517
Value w16794(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93386 = c[0]; Value k_93387 = c[1]; 
Value e_93388 = get(s2_93386, NM(1934), SITE(153419));
Value c2_93389 = ({ const Value t237570[] = {s2_93386}; call(G.carOf_4512, undefined, t237570, uint32_t(1)); }); Value p_93390 = ({ const Value t237571[] = {s2_93386, get(e_93388, NM(2002), SITE(153420))}; call(G.person5_4434, undefined, t237571, uint32_t(2)); }); bool ear_93391 = (equal(k_93387, TX(2364)) && less(({ const Value t237572 = get(c2_93389, NM(1900), SITE(153421)); truthy(t237572) ? t237572 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t237573[] = {({ const Value t237576 = ({ const Value t237575 = ({ const Value t237574 = e_93388; !truthy(t237574) ? t237574 : Value(equal(get(e_93388, NM(1717), SITE(153422)), TX(3093))); }); !truthy(t237575) ? t237575 : get(e_93388, NM(1305), SITE(153423)); }); !truthy(t237576) ? t237576 : Value(!truthy((ear_93391 ? get(e_93388, NM(1950), SITE(153424)) : get(e_93388, NM(1828), SITE(153425))))); }), TX(14156)}; call(G.need2_4493, undefined, t237573, uint32_t(2)); });
if (!ear_93391) {
(void)({ const Value t237577 = k_93387; set(e_93388, NM(1828), t237577, SITE(153426)); t237577; });
}
if (equal(k_93387, TX(14157))) {
(void)({ const bool t237578 = true; set(e_93388, NM(2014), Value(t237578), SITE(153427)); t237578; });
}
if (equal(k_93387, TX(2364))) {
{
for (Walk t237579(get(c2_93389, NM(1838), SITE(153428))); t237579.next();) { Value x_93392 = t237579.now();
{
(void)({ const bool t237580 = true; set(x_93392, NM(1821), Value(t237580), SITE(153429)); t237580; });
if (less(({ const Value t237581 = get(c2_93389, NM(1900), SITE(153430)); truthy(t237581) ? t237581 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t237582 = true; set(x_93392, NM(1800), Value(t237582), SITE(153431)); t237582; });
}
}
}
(void)({ const bool t237583 = true; set(e_93388, NM(1950), Value(t237583), SITE(153432)); t237583; });
}
}
if (equal(k_93387, TX(4702))) {
(void)({ const bool t237584 = true; set(e_93388, NM(2013), Value(t237584), SITE(153433)); t237584; });
}
if (equal(k_93387, TX(13296))) {
(void)({ const Value t237590 = glue({({ const Value t237585[] = {s2_93386, get(e_93388, NM(2002), SITE(153434))}; call(G.nameOf_4435, undefined, t237585, uint32_t(2)); }), TX(14158), ({ const Value t237586[] = {Value(({ Value t237589 = ({ Value t237588 = get(({ Value t237587 = G.T3_4349; element(t237587, get(p_93390, NM(92), SITE(153435))); }), NM(1811), SITE(153436)); element(t237588, get(e_93388, NM(1320), SITE(153437))); }); (num(t237589) * num(get(p_93390, NM(833), SITE(153438)))); }))}; call(G.sec4_4335, undefined, t237586, uint32_t(1)); }), TX(14159), (less(get(p_93390, NM(1449), SITE(153440)), Value(0.06), 0) ? TX(4441) : (less(get(p_93390, NM(1449), SITE(153439)), Value(0.1), 0) ? TX(14160) : TX(3015))), TX(2645)}); set(e_93388, NM(2015), t237590, SITE(153441)); t237590; });
}
return undefined;
}
// function 146725
Value w16904(const Call& c) { (void)c;     Value x_93627 = c[0]; 
return ({ const bool t238379 = !truthy(get(x_93627, NM(1800), SITE(154296))); !t238379 ? Value(t238379) : ({ const Value t238378 = get(x_93627, NM(1821), SITE(154297)); truthy(t238378) ? t238378 : get(x_93627, NM(1976), SITE(154298)); }); });
}
// weeks 148428
Value w17221(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_4680;
}
// function 148442
Value w17226(const Call& c) { (void)c;   const Value x_94287 = c.fn->held_()[0]; const Value d_94288 = c.fn->held_()[1];  Value p_94289 = c[0]; 
return ({ const Value t240360 = p_94289; ({ const Value t240361[] = {Value((num(x_94287) - (num(d_94288) * 0.78))), Value(0.0), Value(function(w17227, "", 1, {}, 2)), Value(0.0), d_94288, Value(1.0)}; invoke(t240360, NM(410), SITE(156497), t240361, uint32_t(6)); }); });
}
// function 150872
Value w17547(const Call& c) { (void)c;   const Value c2_95017 = c.fn->held_()[0];  Value p_95019 = c[0]; 
{ double n3_95022 = 1.0;
for (; (n3_95022 < 5.0); (n3_95022 = (n3_95022 + 1.0))) {
(void)({ const Value t242369 = p_95019; ({ const Value t242370[] = {listed({listed({Value(((-n3_95022) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_95022) * 0.055))})}), TX(14973), Value(0.003)}; invoke(t242369, NM(168), SITE(157955), t242370, uint32_t(3)); }); });
} }
double u_95020 = (0.5 + (0.5 * std::sin((num(get(c2_95017, NM(104), SITE(157956))) * 0.31)))); double y_95021 = ((-0.06) - (0.24 * u_95020));
(void)({ const Value t242371 = p_95019; ({ const Value t242372[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_95021)})}), TX(14974), Value(0.003)}; invoke(t242371, NM(168), SITE(157957), t242372, uint32_t(3)); }); });
(void)({ const Value t242373 = p_95019; ({ const Value t242374[] = {Value((-0.02)), Value(y_95021), Value(0.011), TX(14975), Value(0.0)}; invoke(t242373, NM(94), SITE(157958), t242374, uint32_t(5)); }); });
for (Walk t242375(listed({Value((-1.0)), Value(1.0)})); t242375.next();) { Value d_95023 = t242375.now();
{ double n3_95024 = 0.0;
for (; (n3_95024 < 3.0); (n3_95024 = (n3_95024 + 1.0))) {
(void)({ const Value t242377 = p_95019; ({ const Value t242378[] = {listed({listed({Value((-0.02)), Value(y_95021)}), listed({Value(((-0.02) + (num(d_95023) * 0.018))), Value(((y_95021 + 0.01) - (n3_95024 * 0.009)))})}), TX(14975), Value(0.003)}; invoke(t242377, NM(168), SITE(157959), t242378, uint32_t(3)); }); });
} }
}
return undefined;
}
// still 151551
Value w17662(const Call& c) { Globals& G = *now_; (void)c;     Value x_95313 = c[0]; Value V3_95314 = c[1]; Value P14_95315 = c[2]; Value s2_95316 = c[3]; 
const Value t243261 = V3_95314; needObject(t243261); Value k_95317 = get(t243261, NM(117), SITE(158522)); Value X_95318 = get(t243261, NM(90), SITE(158523)); Value g_95319 = get(t243261, NM(33), SITE(158524)); Value w_95320 = get(t243261, NM(30), SITE(158525)); Value h4_95321 = get(t243261, NM(167), SITE(158526)); Value B12_95322 = get(V3_95314, NM(67), SITE(158527)); Value R3_95323 = ({ const Value t243262[] = {Value(41.0)}; call(G.rng6_4775, undefined, t243262, uint32_t(1)); }); Value p_95324 = ({ const Value t243263[] = {x_95313, k_95317}; construct(G.Pen2_1335, t243263, uint32_t(2)); }); double L2_95325 = (num(w_95320) / num(k_95317));
Value G15_95326 = ({ const Value t243264 = x_95313; ({ const Value t243265[] = {Value(0.0), Value(0.0), Value(0.0), B12_95322}; invoke(t243264, NM(233), SITE(158528), t243265, uint32_t(4)); }); });
(void)({ const Value t243266 = G15_95326; ({ const Value t243267[] = {Value(0.0), TX(15071)}; invoke(t243266, NM(234), SITE(158529), t243267, uint32_t(2)); }); });
(void)({ const Value t243268 = G15_95326; ({ const Value t243269[] = {Value(1.0), TX(15072)}; invoke(t243268, NM(234), SITE(158530), t243269, uint32_t(2)); }); });
(void)({ const Value t243270 = G15_95326; set(x_95313, NM(49), t243270, SITE(158531)); t243270; });
(void)({ const Value t243271 = x_95313; ({ const Value t243272[] = {Value(0.0), Value(0.0), w_95320, B12_95322}; invoke(t243271, NM(243), SITE(158532), t243272, uint32_t(4)); }); });
{ double n3_95327 = 0.0;
for (; (n3_95327 < 60.0); (n3_95327 = (n3_95327 + 1.0))) {
{
(void)({ const Value t243274 = glue({TX(3516), Value((0.7 * num(call(R3_95323, undefined, nullptr, uint32_t(0))))), TX(76)}); set(x_95313, NM(49), t243274, SITE(158533)); t243274; });
(void)({ const Value t243275 = x_95313; ({ const Value t243276[] = {Value((num(call(R3_95323, undefined, nullptr, uint32_t(0))) * num(w_95320))), Value(((num(call(R3_95323, undefined, nullptr, uint32_t(0))) * num(B12_95322)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t243275, NM(243), SITE(158534), t243276, uint32_t(4)); }); });
}
} }
(void)({ const Value t243277 = p_95324; ({ const Value t243278[] = {({ const Value t243279[] = {add(get(P14_95315, NM(110), SITE(158535)), Value(2.6))}; call(X_95318, undefined, t243279, uint32_t(1)); }), Value(Jmax(26.0, (num(B12_95322) - (3.6 * num(k_95317))))), Value(function(w17663, "", 1, {}, 2))}; invoke(t243277, NM(6), SITE(158536), t243278, uint32_t(3)); }); });
(void)({ const Value t243280 = p_95324; ({ const Value t243281[] = {Value(0.0), B12_95322, Value(function(w17664, "", 1, {Value(L2_95325), R3_95323}, 2))}; invoke(t243280, NM(6), SITE(158537), t243281, uint32_t(3)); }); });
(void)(G15_95326 = ({ const Value t243282 = x_95313; ({ const Value t243283[] = {Value(0.0), B12_95322, Value(0.0), h4_95321}; invoke(t243282, NM(233), SITE(158538), t243283, uint32_t(4)); }); }));
(void)({ const Value t243284 = G15_95326; ({ const Value t243285[] = {Value(0.0), TX(15073)}; invoke(t243284, NM(234), SITE(158539), t243285, uint32_t(2)); }); });
(void)({ const Value t243286 = G15_95326; ({ const Value t243287[] = {Value(1.0), TX(4182)}; invoke(t243286, NM(234), SITE(158540), t243287, uint32_t(2)); }); });
(void)({ const Value t243288 = G15_95326; set(x_95313, NM(49), t243288, SITE(158541)); t243288; });
(void)({ const Value t243289 = x_95313; ({ const Value t243290[] = {Value(0.0), B12_95322, w_95320, Value((num(h4_95321) - num(B12_95322)))}; invoke(t243289, NM(243), SITE(158542), t243290, uint32_t(4)); }); });
{ double n3_95334 = 0.0;
for (; (n3_95334 < (L2_95325 * 30.0)); (n3_95334 = (n3_95334 + 1.0))) {
{
double a2_95335 = (num(call(R3_95323, undefined, nullptr, uint32_t(0))) * num(w_95320)); Value b_95336 = add(B12_95322, Value(({ Value t243292 = call(R3_95323, undefined, nullptr, uint32_t(0)); (num(t243292) * (num(h4_95321) - num(B12_95322))); })));
(void)({ const Value t243293 = (less(call(R3_95323, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4183) : TX(15074)); set(x_95313, NM(140), t243293, SITE(158543)); t243293; });
(void)({ const double t243294 = 1.2; set(x_95313, NM(144), Value(t243294), SITE(158544)); t243294; });
(void)({ const Value t243295 = x_95313; invoke(t243295, NM(141), SITE(158545), nullptr, uint32_t(0)); });
(void)({ const Value t243296 = x_95313; ({ const Value t243297[] = {Value(a2_95335), b_95336}; invoke(t243296, NM(148), SITE(158546), t243297, uint32_t(2)); }); });
(void)({ const Value t243298 = x_95313; ({ const Value t243299[] = {Value((a2_95335 + ((num(call(R3_95323, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_95336) - (0.12 * num(k_95317))))}; invoke(t243298, NM(147), SITE(158547), t243299, uint32_t(2)); }); });
(void)({ const Value t243300 = x_95313; invoke(t243300, NM(145), SITE(158548), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 153150
Value w17774(const Call& c) { (void)c;   const Value who4_95627 = c.fn->held_()[0]; const Value when_95628 = c.fn->held_()[1];  Value l_95629 = c[0]; 
return Value((equal(element(l_95629, 1.0), who4_95627) && equal(element(l_95629, 2.0), when_95628)));
}
// function 153325
Value w17825(const Call& c) { (void)c;   const Value t0_95758 = c.fn->held_()[0];  Value q2_95759 = c[0]; 
return listed({Value((num(add(t0_95758, q2_95759)) - 0.02)), TX(616), Value(0.0), Value(0.2)});
}
// at 153369
Value w17836(const Call& c) { (void)c;   const Value w_95787 = c.fn->held_()[0]; const Value k_95790 = c.fn->held_()[1]; const Value t0_95791 = c.fn->held_()[2]; const double a2_95788 = num(c.fn->held_()[3]); const Value P14_95786 = c.fn->held_()[4]; const Value h4_95789 = c.fn->held_()[5];  Value t_95793 = c[0]; 
Value m3_95794 = ({ const Value t244228 = w_95787; ({ const Value t244229[] = {t_95793}; invoke(t244228, NM(6), SITE(159181), t244229, uint32_t(1)); }); }); Value q2_95795 = ({ const Value t244230 = k_95790; ({ const Value t244231[] = {t_95793}; invoke(t244230, NM(6), SITE(159182), t244231, uint32_t(1)); }); }); Value front6_95796 = (truthy(m3_95794) ? (less(t_95793, t0_95791, 0) ? get(m3_95794, NM(0), SITE(159183)) : Value(a2_95788)) : Value(a2_95788)); Value gone2_95797 = (truthy(({ const Value t244233 = q2_95795; !truthy(t244233) ? t244233 : Value(less(t_95793, Value(({ Value t244232 = get(k_95790, NM(104), SITE(159186)); (num(t244232) - (((a2_95788 - num(get(P14_95786, NM(37), SITE(159187)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_95795, NM(0), SITE(159184)) : Value((less(t_95793, Value((num(get(k_95790, NM(104), SITE(159185))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2473), {({ const Value t244234 = h4_95789; ({ const Value t244235[] = {t_95793}; invoke(t244234, NM(6), SITE(159188), t244235, uint32_t(1)); }); }), listed({({ const Value t244237 = m3_95794; !truthy(t244237) ? t244237 : ({ Obj* t244236 = object(4); copyInto(t244236, m3_95794); t244236->put(NM(10), TX(613)); t244236->put(NM(131), TX(3600)); t244236->put(NM(619), Value(1.0)); Value{t244236}; }); }), q2_95795}), ({ const Value t244240 = ({ const Value t244238 = global(NM(136), SITE(159189)); ({ const Value t244239[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w17837, "", 2, {P14_95786}, 2))}; invoke(t244238, NM(80), SITE(159190), t244239, uint32_t(2)); }); }); ({ const Value t244241[] = {Value(function(w17838, "", 1, {front6_95796, gone2_95797}, 2))}; invoke(t244240, NM(4), SITE(159191), t244241, uint32_t(1)); }); })});
}
// function 153416
Value w17851(const Call& c) { (void)c;   const double a2_95832 = num(c.fn->held_()[0]); const Value f3_95838 = c.fn->held_()[1]; const double b_95839 = num(c.fn->held_()[2]);  Value p_95840 = c[0]; 
return ({ const Value t244353 = p_95840; ({ const Value t244354[] = {Value((a2_95832 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_95838) * num(f3_95838))))) + b_95839)), Value(function(w17852, "", 1, {f3_95838}, 2))}; invoke(t244353, NM(410), SITE(159271), t244354, uint32_t(3)); }); });
}
// at 153512
Value w17877(const Call& c) { (void)c;   const Value w_95916 = c.fn->held_()[0];  Value t_95917 = c[0]; 
return made(SHAPE(2420), {({ const Value t244568 = w_95916; ({ const Value t244569[] = {t_95917}; invoke(t244568, NM(6), SITE(159443), t244569, uint32_t(1)); }); })});
}
// function 153529
Value w17883(const Call& c) { (void)c;     Value q2_95939 = c[0]; Value n3_95940 = c[1]; 
return Value((Jmod(num(n3_95940), 3.0) < 2.0));
}
// due2 154586
Value w18035(const Call& c) { (void)c;      
return Value(0.0);
}
// function 154727
Value w18056(const Call& c) { (void)c;   const Value G15_96348 = c.fn->held_()[0]; const double up6_96356 = num(c.fn->held_()[1]);  Value p2_96400 = c[0]; 
for (Walk t246404(get(G15_96348, NM(1669), SITE(161203))); t246404.next();) { Value m3_96401 = t246404.now();
(void)({ const Value t246405 = p2_96400; ({ const Value t246406[] = {m3_96401, Value(0.0), Value(function(w18057, "", 1, {Value(up6_96356), G15_96348}, 2))}; invoke(t246405, NM(410), SITE(161204), t246406, uint32_t(3)); }); });
}
return undefined;
}
// done 155025
Value w18124(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t246860 = true; set(self, NM(1254), Value(t246860), SITE(161680)); t246860; });
(void)({ const Value t246861 = self; invoke(t246861, NM(1880), SITE(161681), nullptr, uint32_t(0)); });
return undefined;
}
// function 155249
Value w18161(const Call& c) { (void)c;   const Value c2_96678 = c.fn->held_()[0]; const Value t_96679 = c.fn->held_()[1]; const Value kick_96680 = c.fn->held_()[2];  Value p_96682 = c[0]; 
return ({ const Value t247106 = p_96682; ({ const Value t247107[] = {Value((num(get(get(c2_96678, NM(614), SITE(161903)), NM(110), SITE(161904))) - 0.9)), Value(0.02), Value(function(w18162, "", 1, {t_96679, kick_96680}, 2))}; invoke(t247106, NM(410), SITE(161905), t247107, uint32_t(3)); }); });
}
// play 155402
Value w18188(const Call& c) { (void)c;   const Value d_96739 = c.fn->held_()[0];  Value c2_96740 = c[0]; 
return f5566(c2_96740, d_96739);
}
// function 156210
Value w18298(const Call& c) { (void)c;   const Value t_97112 = c.fn->held_()[0]; const Value ex_97116 = c.fn->held_()[1]; const Value p_97109 = c.fn->held_()[2];  const Value t248139 = listOf(c[0]); Value b_97142 = element(t248139, 0.0); Value d_97143 = element(t248139, 1.0); Value i_97144 = c[1]; 
{ double n3_97145 = 0.0;
for (; (n3_97145 < 7.0); (n3_97145 = (n3_97145 + 1.0))) {
(void)({ Value t248143 = ({ Value t248141 = add(b_97142, Value(0.12)); add(t248141, Value(((n3_97145 * num(d_97143)) / 7.0))); }); double t248144 = ({ double t248142 = n3_97145; (t248142 + (num(i_97144) * 9.0)); }); f18296(t248143, t248144, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_97112, ex_97116, p_97109); });
} }
return undefined;
}
// lamps 156300
Value w18317(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97207 = c[0]; 
Value l_97208 = ({ const Value t248285 = G.lot3_5008; ({ const Value t248286[] = {c2_97207}; invoke(t248285, NM(779), SITE(162626), t248286, uint32_t(1)); }); }); Value P14_97209 = ({ const Value t248287 = G.lot3_5008; ({ const Value t248288[] = {l_97208}; invoke(t248287, NM(860), SITE(162627), t248288, uint32_t(1)); }); }); Value X_97210 = ({ const Value t248289 = G.lot3_5008; ({ const Value t248290[] = {l_97208}; invoke(t248289, NM(359), SITE(162628), t248290, uint32_t(1)); }); }); Value G15_97211 = ({ const Value t248291 = G.lot3_5008; ({ const Value t248292[] = {c2_97207}; invoke(t248291, NM(190), SITE(162629), t248292, uint32_t(1)); }); });
return ({ Arr* t248293 = array(2); spread(t248293, ({ const Value t248294 = P14_97209; ({ const Value t248295[] = {Value(function(w18318, "", 2, {c2_97207}, 2))}; invoke(t248294, NM(452), SITE(162630), t248295, uint32_t(1)); }); })); t248293->push(listed({X_97210, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G15_97211)))})); Value{t248293}; });
}
// shop2 156424
Value f18333(double a2_97269, double w_97270, double h4_97271, Value c2_97272, Value name_97273, Value d_97274, Value p_97265) { 
(void)({ const Value t248572 = p_97265; ({ const Value t248573[] = {Value(a2_97269), Value(0.12), Value(w_97270), Value(h4_97271), c2_97272}; invoke(t248572, NM(108), SITE(162793), t248573, uint32_t(5)); }); });
{ double y_97275 = 3.2;
for (; (y_97275 < (h4_97271 - 0.6)); (void)(y_97275 = (y_97275 + 1.5))) {
{ double q2_97276 = 0.5;
for (; (q2_97276 < (w_97270 - 0.8)); (void)(q2_97276 = (q2_97276 + 1.3))) {
{
(void)({ const Value t248576 = p_97265; ({ const Value t248577[] = {Value(((a2_97269 + q2_97276) - 0.06)), Value((y_97275 - 0.1)), Value(0.92), Value(0.08), TX(15470), Value(0.0)}; invoke(t248576, NM(108), SITE(162794), t248577, uint32_t(6)); }); });
(void)({ const Value t248578 = p_97265; ({ const Value t248579[] = {Value((a2_97269 + q2_97276)), Value(y_97275), Value(0.8), Value(1.05), TX(15324), TX(15479), Value(0.0), Value(0.03)}; invoke(t248578, NM(108), SITE(162795), t248579, uint32_t(8)); }); });
(void)({ const Value t248580 = p_97265; ({ const Value t248581[] = {listed({listed({Value(((a2_97269 + q2_97276) + 0.4)), Value(y_97275)}), listed({Value(((a2_97269 + q2_97276) + 0.4)), Value((y_97275 + 1.05))})}), TX(15462), Value(0.035)}; invoke(t248580, NM(168), SITE(162796), t248581, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t248582 = p_97265; ({ const Value t248583[] = {Value((a2_97269 + 0.25)), Value(2.35), Value((w_97270 - 0.5)), Value(0.42), d_97274}; invoke(t248582, NM(108), SITE(162797), t248583, uint32_t(5)); }); });
(void)({ const Value t248584 = p_97265; ({ const Value t248585[] = {name_97273, Value((a2_97269 + (w_97270 / 2.0))), Value(2.45), Value(0.27), TX(3743)}; invoke(t248584, NM(104), SITE(162798), t248585, uint32_t(5)); }); });
(void)({ const Value t248586 = p_97265; ({ const Value t248587[] = {Value((a2_97269 + 0.35)), Value(0.5), Value((w_97270 - 1.6)), Value(1.75), TX(15480)}; invoke(t248586, NM(108), SITE(162799), t248587, uint32_t(5)); }); });
{ double y_97277 = 0.62;
for (; (y_97277 < 2.2); (void)(y_97277 = (y_97277 + 0.13))) {
(void)({ const Value t248589 = p_97265; ({ const Value t248590[] = {listed({listed({Value((a2_97269 + 0.35)), Value(y_97277)}), listed({Value(((a2_97269 + w_97270) - 1.25)), Value(y_97277)})}), TX(15481), Value(0.016)}; invoke(t248589, NM(168), SITE(162800), t248590, uint32_t(3)); }); });
} }
(void)({ const Value t248591 = p_97265; ({ const Value t248592[] = {Value(((a2_97269 + w_97270) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(15482)}; invoke(t248591, NM(108), SITE(162801), t248592, uint32_t(5)); }); });
return undefined;
}
// function 156605
Value w18356(const Call& c) { (void)c;     Value u_97359 = c[0]; 
return listed({Value(({ double t248727 = ((-0.046) + (num(u_97359) * 0.078)); (t248727 + (0.007 * std::sin((num(u_97359) * 31.0)))); })), Value(({ double t248730 = (0.0025 + ({ double t248729 = ({ double t248728 = (0.011 * (1.0 - (0.55 * num(u_97359)))); (t248728 + (less(u_97359, Value(0.16), 0) ? 0.008 : 0.0)); }); (t248729 * std::sin(((num(u_97359) * 31.0) + 1.2))); })); (t248730 + (0.004 * std::sin((num(u_97359) * 9.0)))); }))});
}
// tap 156669
Value w18366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_97380 = c[0]; 
if (!truthy(element(get(self, NM(3799), SITE(162985)), id_97380))) {
return undefined;
}
if (equal(get(self, NM(81), SITE(162986)), id_97380)) {
{
(void)({ const Value t248825 = self; invoke(t248825, NM(2006), SITE(162987), nullptr, uint32_t(0)); });
(void)({ Value t248827; t248827 = ({ const Value t248828 = self; const Value t248829 = get(t248828, NM(83), SITE(162988)); if (t248829.none()) goto L248826; call(t248829, t248828, nullptr, uint32_t(0)); }); L248826: t248827; });
(void)({ const Value t248830 = null; set(self, NM(83), t248830, SITE(162989)); t248830; });
(void)({ const Value t248831 = self; ({ const Value t248832[] = {id_97380}; invoke(t248831, NM(1023), SITE(162990), t248832, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t248833 = self; ({ const Value t248834[] = {id_97380}; invoke(t248833, NM(1439), SITE(162991), t248834, uint32_t(1)); }); });
return undefined;
}
// function 158130
Value w18551(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_98142 = c.fn->held_()[0]; const Value b_98140 = c.fn->held_()[1];  Value p_98164 = c[0]; 
for (Walk t250923(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t250923.next();) { const Value t250924 = listOf(t250923.now()); Value a2_98165 = element(t250924, 0.0); Value W0_98166 = element(t250924, 1.0); Value H0_98167 = element(t250924, 2.0); Value r_98168 = element(t250924, 3.0);
{
Value m3_98169 = add(a2_98165, Value((num(W0_98166) / 2.0)));
(void)({ const Value t250925 = p_98164; ({ const Value t250926[] = {listed({listed({Value((num(a2_98165) - 0.3)), Value((num(H0_98167) - 0.08))}), listed({m3_98169, add(add(H0_98167, r_98168), Value(0.08))}), listed({add(add(a2_98165, W0_98166), Value(0.3)), Value((num(H0_98167) - 0.08))}), listed({add(add(a2_98165, W0_98166), Value(0.1)), Value((num(H0_98167) - 0.05))}), listed({m3_98169, Value((num(add(H0_98167, r_98168)) - 0.5))}), listed({Value((num(a2_98165) - 0.1)), Value((num(H0_98167) - 0.05))})}), W8_98142, Value(0.0)}; invoke(t250925, NM(584), SITE(164696), t250926, uint32_t(3)); }); });
(void)({ const Value t250927 = p_98164; ({ const Value t250928[] = {Value((num(add(a2_98165, Value((num(W0_98166) * 0.68)))) - 0.04)), Value((num(add(H0_98167, Value((num(r_98168) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W8_98142, Value(0.0), Value(0.05)}; invoke(t250927, NM(108), SITE(164697), t250928, uint32_t(7)); }); });
}
}
(void)({ const Value t250929 = get(p_98164, NM(0), SITE(164698)); invoke(t250929, NM(141), SITE(164699), nullptr, uint32_t(0)); });
(void)({ const Value t250930 = get(p_98164, NM(0), SITE(164700)); ({ const Value t250931[] = {element(b_98140, 0.0), Value((-4.0))}; invoke(t250930, NM(148), SITE(164701), t250931, uint32_t(2)); }); });
{ Value a2_98170 = element(b_98140, 0.0);
for (; ({ Value t250933 = a2_98170; less(t250933, element(b_98140, 1.0), 2); }); (void)(a2_98170 = add(a2_98170, Value(0.15)))) {
(void)({ const Value t250934 = get(p_98164, NM(0), SITE(164702)); ({ const Value t250935[] = {a2_98170, Value(({ double t250936 = (0.2 + (0.05 * std::sin((num(a2_98170) * 1.7)))); (t250936 + (0.03 * std::sin((num(a2_98170) * 4.1)))); }))}; invoke(t250934, NM(147), SITE(164703), t250935, uint32_t(2)); }); });
} }
(void)({ const Value t250937 = get(p_98164, NM(0), SITE(164704)); ({ const Value t250938[] = {element(b_98140, 1.0), Value((-4.0))}; invoke(t250937, NM(147), SITE(164705), t250938, uint32_t(2)); }); });
(void)({ const Value t250939 = get(p_98164, NM(0), SITE(164706)); invoke(t250939, NM(146), SITE(164707), nullptr, uint32_t(0)); });
(void)({ Value t250943 = get(p_98164, NM(0), SITE(164709)); ({ const Value t250942 = ({ const Value t250940 = p_98164; ({ const Value t250941[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(15703)}), listed({Value(1.0), TX(15704)})}; invoke(t250940, NM(201), SITE(164708), t250941, uint32_t(6)); }); }); set(t250943, NM(49), t250942, SITE(164710)); t250942; }); });
(void)({ const Value t250944 = get(p_98164, NM(0), SITE(164711)); invoke(t250944, NM(143), SITE(164712), nullptr, uint32_t(0)); });
{ double i_98171 = 0.0;
for (; (i_98171 < 26.0); (i_98171 = (i_98171 + 1.0))) {
(void)({ const Value t250946 = p_98164; ({ const Value t250947[] = {({ const Value t250948[] = {element(b_98140, 0.0), element(b_98140, 1.0), ({ const Value t250949[] = {Value(41.0), Value(i_98171)}; call(G.hash_29, undefined, t250949, uint32_t(2)); })}; call(G.mix37_5075, undefined, t250948, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t250950[] = {Value(42.0), Value(i_98171)}; call(G.hash_29, undefined, t250950, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t250951[] = {Value(43.0), Value(i_98171)}; call(G.hash_29, undefined, t250951, uint32_t(2)); }))))), Value(0.025), TX(15705), Value(0.0)}; invoke(t250946, NM(599), SITE(164713), t250947, uint32_t(6)); }); });
} }
{ Value a2_98172 = element(b_98140, 0.0);
for (; ({ Value t250953 = a2_98172; less(t250953, element(b_98140, 1.0), 0); }); (void)(a2_98172 = add(a2_98172, Value(0.16)))) {
if (((std::fabs(num(add(a2_98172, Value(1.55)))) > 0.16) && (std::fabs((num(a2_98172) - 1.55)) > 0.12))) {
(void)({ const Value t250954 = p_98164; ({ const Value t250955[] = {a2_98172, Value(({ double t250957 = (1.14 + (0.06 * std::sin((num(a2_98172) * 3.0)))); (t250957 + (0.03 * num(({ const Value t250956[] = {Value(44.0), Value(Jround((num(a2_98172) * 9.0)))}; call(G.hash_29, undefined, t250956, uint32_t(2)); })))); })), Value(0.11), W8_98142, Value(0.0)}; invoke(t250954, NM(94), SITE(164714), t250955, uint32_t(5)); }); });
}
} }
{ double a2_98173 = std::ceil(num(element(b_98140, 0.0)));
for (; ({ double t250959 = a2_98173; less(Value(t250959), element(b_98140, 1.0), 0); }); (void)(a2_98173 = (a2_98173 + 1.5))) {
(void)({ const Value t250960 = p_98164; ({ const Value t250961[] = {Value((a2_98173 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W8_98142, Value(0.0), Value(0.04)}; invoke(t250960, NM(108), SITE(164715), t250961, uint32_t(7)); }); });
} }
for (Walk t250962(listed({Value(0.42), Value(0.92)})); t250962.next();) { Value y_98174 = t250962.now();
(void)({ const Value t250963 = p_98164; ({ const Value t250964[] = {listed({listed({element(b_98140, 0.0), y_98174}), listed({element(b_98140, 1.0), y_98174})}), W8_98142, Value(0.045)}; invoke(t250963, NM(168), SITE(164716), t250964, uint32_t(3)); }); });
}
(void)({ const Value t250965 = p_98164; ({ const Value t250966[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W8_98142, Value(0.0), Value(0.07)}; invoke(t250965, NM(108), SITE(164717), t250966, uint32_t(7)); }); });
(void)({ const Value t250967 = p_98164; ({ const Value t250968[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W8_98142, Value(0.0), Value(0.05)}; invoke(t250967, NM(108), SITE(164718), t250968, uint32_t(7)); }); });
(void)({ const Value t250969 = p_98164; ({ const Value t250970[] = {TX(15706), W8_98142, Value(0.0)}; invoke(t250969, NM(766), SITE(164719), t250970, uint32_t(3)); }); });
return undefined;
}
// burst 158226
Value w18560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98239 = c[0]; Value u_98240 = c[1]; const Value t251093 = listOf(c[2]); Value at14_98241 = element(t251093, 0.0); Value a2_98242 = element(t251093, 1.0); Value b_98243 = element(t251093, 2.0); Value r_98244 = element(t251093, 3.0); Value col_98245 = element(t251093, 4.0); 
double n3_98246 = 38.0; Value c2_98247 = glue({TX(2366), col_98245, TX(76)});
if (less(u_98240, Value(0.5), 0)) {
(void)({ const Value t251094 = p_98239; ({ const Value t251095[] = {a2_98242, b_98243, Value(({ double t251096 = (num(r_98244) * 0.7); (t251096 * num(add(Value(0.4), u_98240))); })), col_98245, Value((0.5 * (1.0 - (num(u_98240) / 0.5))))}; invoke(t251094, NM(288), SITE(164800), t251095, uint32_t(5)); }); });
}
{ double i_98248 = 0.0;
for (; (i_98248 < n3_98246); (i_98248 = (i_98248 + 1.0))) {
{
double e_98249 = ({ double t251100 = ({ double t251098 = (i_98248 / n3_98246); (t251098 * num(G.TAU83_5072)); }); (t251100 + (num(({ const Value t251099[] = {Value(double(i32((num(at14_98241) * 10.0)) | i32(0.0))), Value(i_98248)}; call(G.hash_29, undefined, t251099, uint32_t(2)); })) * 0.2)); }); double v_98250 = (num(r_98244) * (0.62 + (0.42 * num(({ const Value t251101[] = {Value(51.0), Value(i_98248), Value(double(i32((num(at14_98241) * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t251101, uint32_t(3)); }))))); double life_98251 = (1.35 + (0.7 * num(({ const Value t251102[] = {Value(52.0), Value(i_98248)}; call(G.hash_29, undefined, t251102, uint32_t(2)); })))); double q2_98252 = (num(u_98240) / life_98251);
if ((q2_98252 >= 1.0)) {
continue;
}

(void)({ const Value t251103 = p_98239; ({ const Value t251104[] = {Value(Jpow((1.0 - q2_98252), 0.8)), Value(function(w18562, "", 1, {u_98240, c2_98247, a2_98242, Value(e_98249), Value(v_98250), b_98243}, 2))}; invoke(t251103, NM(964), SITE(164801), t251104, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 158909
Value w18667(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98619 = c.fn->held_()[0];  Value p2_98628 = c[0]; 
(void)({ const Value t251953 = p2_98628; ({ const Value t251954[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(15830), Value(0.0)}; invoke(t251953, NM(108), SITE(165184), t251954, uint32_t(6)); }); });
(void)({ const Value t251955 = p2_98628; ({ const Value t251956[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(15831), G.INK21_5095, Value(0.002), Value(0.003)}; invoke(t251955, NM(108), SITE(165185), t251956, uint32_t(8)); }); });
{ double i_98629 = 1.0;
for (; (i_98629 < 6.0); (i_98629 = (i_98629 + 1.0))) {
(void)({ const Value t251958 = p2_98628; ({ const Value t251959[] = {Value(0.0), Value((0.045 * i_98629)), Value(0.36), Value(0.0012), TX(15832), Value(0.0)}; invoke(t251958, NM(108), SITE(165186), t251959, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t251961; t251961 = ({ const Value t251962 = get(q2_98619, NM(1465), SITE(165187)); if (t251962.none()) goto L251960; get(t251962, NM(92), SITE(165188)); }); L251960: t251961; }), null)) {
{
Value L2_98630 = ({ const Value t251963[] = {get(q2_98619, NM(1465), SITE(165189))}; call(G.long2_5107, undefined, t251963, uint32_t(1)); });
(void)({ const Value t251964 = p2_98628; ({ const Value t251965[] = {get(get(q2_98619, NM(1465), SITE(165190)), NM(92), SITE(165191)), Value((0.18 - ((num(({ const Value t251966[] = {get(q2_98619, NM(1465), SITE(165192))}; call(G.mid5_5108, undefined, t251966, uint32_t(1)); })) * 0.27) / num(L2_98630)))), Value(0.1), Value((0.27 / num(L2_98630))), made(SHAPE(2586), {TX(1433), TX(4141), Value(1.0), Value(0.0)})}; invoke(t251964, NM(910), SITE(165193), t251965, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t251967 = p2_98628; ({ const Value t251968[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4141), Value(0.004)}; invoke(t251967, NM(584), SITE(165194), t251968, uint32_t(4)); }); });
(void)({ const Value t251969 = p2_98628; ({ const Value t251970[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4141), Value(0.004)}; invoke(t251969, NM(584), SITE(165195), t251970, uint32_t(4)); }); });
(void)({ const Value t251971 = p2_98628; ({ const Value t251972[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4141), Value(0.004)}; invoke(t251971, NM(168), SITE(165196), t251972, uint32_t(3)); }); });
(void)({ const Value t251973 = p2_98628; ({ const Value t251974[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4141), Value(0.003)}; invoke(t251973, NM(168), SITE(165197), t251974, uint32_t(3)); }); });
}
}
(void)({ const Value t251975 = p2_98628; ({ const Value t251976[] = {({ const Value t251980 = ({ Value t251978; t251978 = ({ const Value t251979 = get(q2_98619, NM(1465), SITE(165198)); if (t251979.none()) goto L251977; get(t251979, NM(841), SITE(165199)); }); L251977: t251978; }); truthy(t251980) ? t251980 : TX(26); }), Value(0.18), Value(0.036), Value(0.05), TX(15308), TX(34), Value(600.0)}; invoke(t251975, NM(104), SITE(165200), t251976, uint32_t(7)); }); });
(void)({ const Value t251981 = p2_98628; ({ const Value t251982[] = {({ const Value t251986 = ({ Value t251984; t251984 = ({ const Value t251985 = get(q2_98619, NM(1465), SITE(165201)); if (t251985.none()) goto L251983; get(t251985, NM(520), SITE(165202)); }); L251983: t251984; }); truthy(t251986) ? t251986 : TX(26); }), Value(0.18), Value(0.272), Value(0.032), TX(4141), TX(34), Value(600.0)}; invoke(t251981, NM(104), SITE(165203), t251982, uint32_t(7)); }); });
return undefined;
}
// constructor 159621
Value w18784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_98924 = c[0]; 
(void)({ const Value t252890[] = {app_98924, TX(15969), Value(array())}; superCall(self, c.fn, t252890, uint32_t(3), fresh); });
(void)({ const Value t252891 = get(self, NM(212), SITE(165536)); ({ const Value t252892[] = {TX(15490), TX(15690)}; invoke(t252891, NM(2249), SITE(165537), t252892, uint32_t(2)); }); });
(void)({ const Value t252893 = self; invoke(t252893, NM(2180), SITE(165538), nullptr, uint32_t(0)); });
return self;
}
// hint 160142
Value w18879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_99112 = ({ Arr* t253668 = array(2); t253668->push(get(self, NM(64), SITE(166406))); spread(t253668, get(self, NM(6), SITE(166407))); const Value t253668r = call(G.hint_6299, undefined, t253668->a, uint32_t(t253668->n)); keep(t253668); t253668r; });
return (truthy(t_99112) ? glue({TX(16032), ({ const Value t253669[] = {t_99112}; call(G.h3_5140, undefined, t253669, uint32_t(1)); }), TX(4474)}) : TX(26));
}
// function 160193
Value w18903(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99163 = c[0]; 
return ({ const Value t253863 = self; ({ const Value t253864[] = {c2_99163}; invoke(t253863, NM(1363), SITE(166611), t253864, uint32_t(1)); }); });
}
// function 160236
Value w18927(const Call& c) { (void)c;   const Value main_99188 = c.fn->held_()[0]; const Value home2_99190 = c.fn->held_()[1];  Value c2_99211 = c[0]; 
return Value((!equal(c2_99211, main_99188) && !equal(c2_99211, home2_99190)));
}
// chips 160291
Value w18950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_99276 = c[0]; 
return glue({TX(16174), ({ const Value t254155 = ({ const Value t254153 = l_99276; ({ const Value t254154[] = {Value(function(w18951, "", 1, {}, 2))}; invoke(t254153, NM(41), SITE(166887), t254154, uint32_t(1)); }); }); ({ const Value t254156[] = {TX(26)}; invoke(t254155, NM(42), SITE(166888), t254156, uint32_t(1)); }); }), TX(4426)});
}
// function 160315
Value w18967(const Call& c) { Globals& G = *now_; (void)c;     Value t_99308 = c[0]; 
return glue({TX(16047), ({ const Value t254236[] = {get(t_99308, NM(1865), SITE(166989))}; call(G.h3_5140, undefined, t254236, uint32_t(1)); }), TX(16046), (truthy(lengthOf(get(t_99308, NM(586), SITE(166993)), SITE(166994))) ? glue({TX(16203), ({ const Value t254239 = ({ const Value t254237 = get(t_99308, NM(586), SITE(166990)); ({ const Value t254238[] = {Value(function(w18968, "", 1, {}, 2))}; invoke(t254237, NM(41), SITE(166991), t254238, uint32_t(1)); }); }); ({ const Value t254240[] = {TX(26)}; invoke(t254239, NM(42), SITE(166992), t254240, uint32_t(1)); }); }), TX(16204)}) : TX(16205)), TX(4426)});
}
// garageCars 160373
Value w18985(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t254398 = array(2); spread(t254398, G.cars5_5153); spread(t254398, ({ const Value t254399[] = {({ const Value t254400 = call(G.built2_5154, undefined, nullptr, uint32_t(0)); ({ const Value t254401[] = {Value(function(w18986, "", 1, {}, 2))}; invoke(t254400, NM(41), SITE(167141), t254401, uint32_t(1)); }); })}; construct(global(NM(433), SITE(167142)), t254399, uint32_t(1)); })); Value{t254398}; });
}
// tuneOf 160448
Value w18993(const Call& c) { Globals& G = *now_; (void)c;     Value i_99346 = c[0]; 
Value f3_99347 = ({ const Value t254427[] = {element(G.cars5_5153, i_99346)}; call(G.freshTune_5180, undefined, t254427, uint32_t(1)); });
if (truthy(get(G.S36_5175, NM(2191), SITE(167177)))) {
return (equal(i_99346, get(G.S36_5175, NM(92), SITE(167179))) ? ({ const Value t254428 = G.runs3_5354; ({ const Value t254429[] = {f3_99347}; invoke(t254428, NM(2018), SITE(167178), t254429, uint32_t(1)); }); }) : f3_99347);
}
Value t_99348 = ({ Obj* t254430 = object(2); copyInto(t254430, f3_99347); copyInto(t254430, (truthy(get(get(G.S36_5175, NM(2217), SITE(167184)), NM(2018), SITE(167185))) ? ({ const Value t254431 = G.store4_4106; ({ const Value t254432[] = {add(TX(13492), i_99346), Value(object())}; invoke(t254431, NM(159), SITE(167180), t254432, uint32_t(2)); }); }) : made(SHAPE(2274), {({ const Value t254438 = ({ Value t254434; t254434 = ({ const Value t254437 = ({ const Value t254435 = G.store4_4106; ({ const Value t254436[] = {add(TX(13492), i_99346), Value(object())}; invoke(t254435, NM(159), SITE(167181), t254436, uint32_t(2)); }); }); if (t254437.none()) goto L254433; get(t254437, NM(420), SITE(167182)); }); L254433: t254434; }); !t254438.none() ? t254438 : get(f3_99347, NM(420), SITE(167183)); })}))); Value{t254430}; });
if (!truthy(get(get(G.S36_5175, NM(2217), SITE(167186)), NM(420), SITE(167187)))) {
(void)({ const Value t254439 = get(f3_99347, NM(420), SITE(167188)); set(t_99348, NM(420), t254439, SITE(167189)); t254439; });
}
return t_99348;
}
// dress6 160470
Value w18995(const Call& c) { Globals& G = *now_; (void)c;      
Value own8_99353 = ({ const Value t254444 = G.store4_4106; ({ const Value t254445[] = {TX(3928), Value(object())}; invoke(t254444, NM(159), SITE(167195), t254445, uint32_t(2)); }); });
for (Walk t254446(({ Arr* t254447 = array(2); spread(t254447, G.cars5_5153); spread(t254447, G.swaps_5152); Value{t254447}; })); t254446.next();) { Value c2_99354 = t254446.now();
(void)({ const Value t254448[] = {get(c2_99354, NM(92), SITE(167196)), (({ Value t254461 = ({ Value t254459; t254459 = get(({ const Value t254460 = get(G.S36_5175, NM(2191), SITE(167205)); if (t254460.none()) goto L254458; get(t254460, NM(910), SITE(167206)); }), NM(92), SITE(167207)); L254458: t254459; }); equal(t254461, get(c2_99354, NM(92), SITE(167208))); }) ? ({ const Value t254449 = get(get(get(G.S36_5175, NM(2191), SITE(167197)), NM(910), SITE(167198)), NM(1002), SITE(167199)); !t254449.none() ? t254449 : Value(0.0); }) : ({ const Value t254457 = ({ const Value t254455 = element(own8_99353, get(c2_99354, NM(92), SITE(167200))); !t254455.none() ? t254455 : (less(get(c2_99354, NM(92), SITE(167203)), Value(0.0), 0) ? ({ Value t254451; t254451 = ({ const Value t254454 = ({ const Value t254452 = call(G.built2_5154, undefined, nullptr, uint32_t(0)); ({ const Value t254453[] = {Value(function(w18996, "", 1, {c2_99354}, 2))}; invoke(t254452, NM(332), SITE(167201), t254453, uint32_t(1)); }); }); if (t254454.none()) goto L254450; get(t254454, NM(1002), SITE(167202)); }); L254450: t254451; }) : null); }); !t254457.none() ? t254457 : ({ const Value t254456[] = {get(c2_99354, NM(92), SITE(167204))}; call(G.first_1123, undefined, t254456, uint32_t(1)); }); }))}; call(G.wear2_1125, undefined, t254448, uint32_t(2)); });
}
return undefined;
}
// oldBest 160669
Value w19013(const Call& c) { Globals& G = *now_; (void)c;     Value i_99365 = c[0]; 
return ({ const Value t254515 = G.store4_4106; ({ const Value t254516[] = {({ const Value t254517[] = {i_99365, TX(16238)}; call(G.bestKey_5179, undefined, t254517, uint32_t(2)); }), null}; invoke(t254515, NM(159), SITE(167283), t254516, uint32_t(2)); }); });
}
// function 162022
Value w19240(const Call& c) { (void)c;     Value e_99630 = c[0]; 
if (equal(get(get(e_99630, NM(3357), SITE(168544)), NM(1), SITE(168545)), TX(16713))) {
(void)({ const Value t255922 = TX(26); set(get(e_99630, NM(3357), SITE(168546)), NM(3858), t255922, SITE(168547)); t255922; });
}
return undefined;
}
// function 162371
Value w19323(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.down4_5268, undefined, nullptr, uint32_t(0));
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f75, "leafwork.js:17 stem2"},
{(const void*)w107, "germanykit.js:19 flood"},
{(const void*)f153, "waterface.js:40 body3"},
{(const void*)w254, "germanyland.js:130 function"},
{(const void*)f397, "road.js:207 each4"},
{(const void*)w402, "road.js:209 function"},
{(const void*)w604, "figure.js:200 surf"},
{(const void*)w746, "stationroom.js:97 function"},
{(const void*)f756, "roadstop.js:16 trace3"},
{(const void*)f801, "restplace.js:22 slab2"}, {(const void*)w801, "restplace.js:22 slab2"},
{(const void*)g852, "stationlocal.js:52 function"}, {(const void*)w852, "stationlocal.js:52 function"},
{(const void*)w864, "stationlocal.js:57 function"},
{(const void*)w926, "stationlocal.js:94 function"},
{(const void*)g985, "stationlocal.js:125 function"}, {(const void*)w985, "stationlocal.js:125 function"},
{(const void*)w1029, "stationlocal.js:159 function"},
{(const void*)w1092, "stationwild.js:30 function"},
{(const void*)w1193, "stationwild.js:65 function"},
{(const void*)g1323, "stationmoonrest.js:42 function"}, {(const void*)w1323, "stationmoonrest.js:42 function"},
{(const void*)w1355, "stationmoon.js:16 function"},
{(const void*)w1481, "carforms.js:384 function"},
{(const void*)w1549, "carart.js:1235 moveTo"},
{(const void*)w1554, "carart.js:1236 function"},
{(const void*)f1606, "carart.js:1368 sweep"},
{(const void*)f1675, "clouds.js:179 heaven"},
{(const void*)g1696, "weather.js:160 fetchLive"}, {(const void*)w1696, "weather.js:160 fetchLive"},
{(const void*)f1708, "weather.js:189 pace"},
{(const void*)f1719, "shopwrecks.js:14 star"}, {(const void*)w1719, "shopwrecks.js:14 star"},
{(const void*)w1774, "groundwork.js:16 function"},
{(const void*)f1775, "groundwork.js:16 Y"},
{(const void*)f2045, "roadview.js:494 dim10"},
{(const void*)f2065, "roadview.js:565 ok2"},
{(const void*)f2085, "roadview.js:587 rail2"}, {(const void*)w2085, "roadview.js:587 rail2"},
{(const void*)f2124, "roadview.js:658 veh_"},
{(const void*)f2165, "roadview.js:166 beamOf"},
{(const void*)f2325, "nevadaview.js:76 haze2"},
{(const void*)f2384, "nevadaland.js:46 crust"},
{(const void*)w2396, "nevadaland.js:62 function"},
{(const void*)w2429, "nevadaland.js:127 function"},
{(const void*)w2552, "africaview.js:91 Y"},
{(const void*)f2560, "africaview.js:107 bank6"},
{(const void*)w2595, "stalls.js:51 function"},
{(const void*)w2799, "asiabazaar.js:47 function"},
{(const void*)w2879, "floridaplaces.js:96 function"},
{(const void*)f2903, "floridacity.js:38 lobby"},
{(const void*)f2929, "moonlock.js:77 lockSounds"}, {(const void*)w2929, "moonlock.js:77 lockSounds"},
{(const void*)w3004, "mooncity.js:106 function"},
{(const void*)w3011, "mooncity.js:108 function"},
{(const void*)f3055, "mooncity.js:142 y"},
{(const void*)w3255, "dreamview.js:76 function"},
{(const void*)w3266, "dreamview.js:129 function"},
{(const void*)f3270, "dreamview.js:168 mat5"}, {(const void*)w3270, "dreamview.js:168 mat5"},
{(const void*)f3384, "japantokyo.js:160 townhouse_"}, {(const void*)w3384, "japantokyo.js:160 townhouse_"},
{(const void*)w3414, "japantokyo.js:190 function"},
{(const void*)f3519, "japanplaces.js:9 r"},
{(const void*)w3626, "gallery.js:17 function"},
{(const void*)f3666, "bridges.js:35 stream4"},
{(const void*)w3672, "bridges.js:40 function"},
{(const void*)f3720, "mend.js:10 mend"},
{(const void*)f3781, "form3.js:62 push"},
{(const void*)f3801, "form3.js:101 U2"}, {(const void*)w3801, "form3.js:101 U2"},
{(const void*)f3990, "meet.js:75 feet"}, {(const void*)w3990, "meet.js:75 feet"},
{(const void*)w4010, "lines.js:9 line8"},
{(const void*)f4214, "solid.js:67 X_"}, {(const void*)w4214, "solid.js:67 X_"},
{(const void*)f4520, "tilt.js:5 turned2"},
{(const void*)w4527, "builder.js:23 function"},
{(const void*)w4537, "builder.js:31 function"},
{(const void*)w4560, "builder.js:113 function"},
{(const void*)w4587, "builder.js:15 function"},
{(const void*)w4629, "builder.js:69 ok"},
{(const void*)w4777, "career.js:682 function"},
{(const void*)f4891, "shopyard.js:7 dim10"}, {(const void*)w4891, "shopyard.js:7 dim10"},
{(const void*)w4903, "shoprudy.js:25 function"},
{(const void*)w4925, "shoprudy.js:36 function"},
{(const void*)f4980, "shopway.js:5 man"}, {(const void*)w4980, "shopway.js:5 man"},
{(const void*)w5025, "shopollie.js:58 function"},
{(const void*)w5069, "shopollie.js:129 function"},
{(const void*)w5083, "shopollie.js:144 function"},
{(const void*)w5179, "shophome.js:64 function"},
{(const void*)w5368, "shopshed.js:280 function"},
{(const void*)w5413, "shoppaint.js:52 function"},
{(const void*)w5434, "shopacts.js:39 function"},
{(const void*)w5508, "shopacts.js:158 at"},
{(const void*)w5529, "shopvoice.js:19 function"},
{(const void*)w5651, "main.js:65 function"},
{(const void*)w5720, "main.js:573 function"},
{(const void*)w5760, "report.js:27 start"},
{(const void*)w5793, "ready.js:19 function"},
{(const void*)w5844, "motion.js:103 lamp"},
{(const void*)w5892, "draw.js:92 label"},
{(const void*)w5918, "draw.js:157 worry"},
{(const void*)w5978, "dials2.js:3 classics"},
{(const void*)w6103, "dials2.js:325 max"},
{(const void*)w6205, "dials.js:100 function"},
{(const void*)w6218, "dials.js:122 live"},
{(const void*)w6303, "dials.js:332 function"},
{(const void*)w6320, "dials.js:351 back"},
{(const void*)w6466, "form.js:39 bezierCurveTo"},
{(const void*)w6469, "form.js:40 rect"},
{(const void*)w6496, "water.js:57 function"},
{(const void*)f6557, "germanyview.js:92 h4"},
{(const void*)w6823, "germanysights.js:112 boathouses"},
{(const void*)w6829, "germanysights.js:123 spa"},
{(const void*)w6923, "germanyland.js:160 move"},
{(const void*)w6934, "germanyregions.js:5 LEAFY"},
{(const void*)w6980, "germanylittles.js:41 pickers"},
{(const void*)w7106, "roadhorn.js:15 constructor"},
{(const void*)w7194, "roadclose.js:21 step"},
{(const void*)w7308, "roadhand.js:122 function"},
{(const void*)w7386, "figure.js:34 crouch"},
{(const void*)w7428, "figure.js:77 shove"},
{(const void*)w7547, "nature.js:6 out2"},
{(const void*)w7613, "roadyard.js:64 function"},
{(const void*)w7620, "moonsuit.js:16 DRESS"},
{(const void*)g7660, "stationroom.js:62 guest"}, {(const void*)w7660, "stationroom.js:62 guest"},
{(const void*)w7671, "roadstop.js:79 front"},
{(const void*)w7674, "roadstop.js:91 function"},
{(const void*)w7739, "stationlocal.js:7 beastBy"},
{(const void*)g7812, "stationplays.js:78 function"}, {(const void*)w7812, "stationplays.js:78 function"},
{(const void*)g7878, "stationplays.js:117 function"}, {(const void*)w7878, "stationplays.js:117 function"},
{(const void*)g7942, "stationlife.js:98 slide"}, {(const void*)w7942, "stationlife.js:98 slide"},
{(const void*)w8025, "stationlife.js:187 room_"},
{(const void*)w8148, "roadsky.js:51 draw"},
{(const void*)w8337, "shopthings.js:1 creeper"},
{(const void*)w8349, "shopthings.js:1 hoistHook"},
{(const void*)w8374, "shopthings.js:1 vice"},
{(const void*)w8377, "roadage.js:40 pick3"},
{(const void*)w8395, "roadage.js:53 function"},
{(const void*)w8418, "roadage.js:81 function"},
{(const void*)w8451, "roadage.js:124 function"},
{(const void*)w8631, "wild.js:57 seat"},
{(const void*)f8716, "weatherview.js:77 track3"},
{(const void*)w8718, "weatherview.js:77 function"},
{(const void*)w8732, "weatherview.js:96 flood"},
{(const void*)w8752, "weatherview.js:151 drops"},
{(const void*)w8777, "shopthings.js:32 d"},
{(const void*)w8910, "shopwrecks.js:107 state"},
{(const void*)w8985, "light.js:154 step"},
{(const void*)w9045, "roadview.js:115 branches"},
{(const void*)w9222, "alpsland.js:32 has"},
{(const void*)w9239, "alpsregions.js:5 day2"},
{(const void*)w9258, "alpsregions.js:40 species"},
{(const void*)w9439, "nevadaview.js:233 bigboards"},
{(const void*)w9478, "nevadaview.js:278 hitcher"},
{(const void*)w9513, "nevadaland.js:4 sierra"},
{(const void*)w9567, "nevadaland.js:121 function"},
{(const void*)w9705, "nevadasights.js:81 function"},
{(const void*)w9725, "nevadasights.js:104 function"},
{(const void*)w9740, "nevadasights.js:125 runwayjets"},
{(const void*)w9753, "nevadasights.js:135 function"},
{(const void*)w9959, "nevadacity.js:51 function"},
{(const void*)w9961, "nevadacity.js:51 function"},
{(const void*)w9978, "nevadacity.js:88 rimpoint"},
{(const void*)w10020, "africaplants.js:3 many2"},
{(const void*)w10021, "africaplants.js:4 stick2"},
{(const void*)w10042, "africaplants.js:23 mopane"},
{(const void*)w10084, "africahouses.js:10 spot"},
{(const void*)f10149, "africalittles.js:56 on13"},
{(const void*)w10199, "africaview.js:5 lampOn2"},
{(const void*)w10533, "asiaview.js:338 glow"},
{(const void*)w10578, "asiaplaces.js:18 treefern"},
{(const void*)f10716, "africaplaces.js:130 w"},
{(const void*)f10717, "africaplaces.js:130 side7"},
{(const void*)w10730, "africaplaces.js:142 function"},
{(const void*)w10790, "africaplaces.js:215 minttea"},
{(const void*)w10816, "africa.js:14 function"},
{(const void*)w10837, "africa.js:62 dry"},
{(const void*)w10844, "africa.js:86 species"},
{(const void*)w10903, "asiabazaar.js:32 function"},
{(const void*)w10912, "asiabazaar.js:40 function"},
{(const void*)w10925, "asiabazaar.js:58 function"},
{(const void*)w11030, "floridaview.js:113 planted2"},
{(const void*)w11092, "floridaview.js:206 speedway"},
{(const void*)w11093, "floridaview.js:208 rocketpark"},
{(const void*)w11170, "floridaview.js:291 bikesrow"},
{(const void*)w11254, "floridaplaces.js:181 function"},
{(const void*)w11286, "floridaplaces.js:209 function"},
{(const void*)w11294, "floridaplaces.js:218 function"},
{(const void*)w11301, "floridaplaces.js:226 trailerpark"},
{(const void*)w11402, "florida.js:5 night6"},
{(const void*)w11429, "florida.js:59 function"},
{(const void*)w11486, "moonplace.js:12 function"},
{(const void*)w11615, "moontown.js:74 ball2"},
{(const void*)w11652, "moontown.js:133 function"},
{(const void*)w11660, "mooncity.js:7 lampDay"},
{(const void*)f11667, "mooncity.js:15 wall4"},
{(const void*)w11680, "mooncity.js:24 choose"},
{(const void*)w11844, "moonrest.js:9 sacks"},
{(const void*)w11900, "dreamview.js:136 hopper"},
{(const void*)w11911, "dreamview.js:154 drill"},
{(const void*)w11980, "japankit.js:56 shade7"},
{(const void*)w12093, "japansights.js:8 crowd"},
{(const void*)w12210, "japanlittles.js:29 ring2"},
{(const void*)w12298, "japanlittles.js:124 tsunamisign"},
{(const void*)w12398, "japan.js:129 function"},
{(const void*)w12416, "stamps.js:8 leftHand"},
{(const void*)w12419, "stamps.js:13 with"},
{(const void*)f12488, "rails.js:34 D9"},
{(const void*)w12624, "backs.js:12 japan"},
{(const void*)w12630, "close.js:13 shade"},
{(const void*)f12754, "moon.js:99 at14"}, {(const void*)w12754, "moon.js:99 at14"},
{(const void*)f12795, "moon.js:127 o"}, {(const void*)w12795, "moon.js:127 o"},
{(const void*)w12954, "form3.js:86 without2"},
{(const void*)f13179, "scene.js:119 o"},
{(const void*)w13191, "scene.js:136 function"},
{(const void*)f13280, "scene.js:243 run9"},
{(const void*)w13327, "sky.js:27 constructor"},
{(const void*)w13511, "traffic.js:257 first"},
{(const void*)w13517, "traffic.js:263 function"},
{(const void*)w13553, "traffic.js:299 keip"},
{(const void*)w13563, "traffic.js:321 nose"},
{(const void*)w13768, "traffic.js:669 first"},
{(const void*)w13883, "young.js:22 function"},
{(const void*)w13905, "young.js:134 draw"},
{(const void*)w14031, "street.js:475 draw"},
{(const void*)w14138, "cars3.js:105 rear"},
{(const void*)w14153, "cars3.js:258 bonnet"},
{(const void*)w14174, "cars3.js:440 dash"},
{(const void*)w14305, "hoods.js:92 draw"},
{(const void*)w14430, "mirror.js:41 done"},
{(const void*)w14506, "moonview.js:96 function"},
{(const void*)w14507, "moonview.js:99 veils"},
{(const void*)w14527, "gl.js:194 M42"},
{(const void*)w14539, "others.js:16 constructor"},
{(const void*)w14564, "fall.js:5 function"},
{(const void*)w14595, "view.js:18 spot"},
{(const void*)f14616, "view.js:64 twice"},
{(const void*)w14673, "clocks.js:26 M6"},
{(const void*)w14737, "clocks.js:232 angle"},
{(const void*)w14819, "room.js:68 function"},
{(const void*)w14846, "street.js:61 door"},
{(const void*)w14896, "cars2.js:21 door"},
{(const void*)w14898, "cars2.js:33 door"},
{(const void*)w14908, "cab.js:5 blank2"},
{(const void*)w14935, "cab.js:43 wheelAt"},
{(const void*)w14985, "scene.js:87 function"},
{(const void*)w14988, "scene.js:87 function"},
{(const void*)w15001, "scene.js:133 crossed"},
{(const void*)w15012, "scene.js:144 gap"},
{(const void*)f15082, "scene.js:384 call_"},
{(const void*)w15103, "scene.js:481 canopy"},
{(const void*)w15129, "scene.js:594 function"},
{(const void*)f15187, "crash.js:95 P14"},
{(const void*)w15309, "profile.js:16 rename"},
{(const void*)w15340, "garage.js:44 open"},
{(const void*)w15361, "garage.js:74 side"},
{(const void*)w15398, "crowd.js:100 greet"},
{(const void*)w15468, "crowd.js:278 decode"},
{(const void*)w15514, "surroundlife.js:34 function"},
{(const void*)w15558, "surroundlife.js:80 function"},
{(const void*)w15559, "surroundlife.js:82 function"},
{(const void*)w15638, "surroundlife.js:165 function"},
{(const void*)w15710, "surroundlife.js:212 function"},
{(const void*)w15783, "surround.js:106 function"},
{(const void*)w15790, "surround.js:114 function"},
{(const void*)w15881, "surround.js:216 far6"},
{(const void*)w15897, "surround.js:231 function"},
{(const void*)w15908, "surround.js:246 function"},
{(const void*)w15937, "station.js:9 db2"},
{(const void*)w16046, "station.js:226 out8"},
{(const void*)w16063, "radio.js:34 function"},
{(const void*)w16080, "announcer.js:26 drop"},
{(const void*)w16340, "tour.js:33 open"},
{(const void*)w16356, "tour.js:56 function"},
{(const void*)w16359, "tour.js:59 lefty"},
{(const void*)w16480, "rumble.js:14 test"},
{(const void*)w16551, "career.js:204 forNew"},
{(const void*)w16709, "career.js:509 stop"},
{(const void*)w16794, "career.js:592 between"},
{(const void*)w16904, "career.js:928 function"},
{(const void*)w17221, "shopollie.js:1 weeks"},
{(const void*)w17226, "shopunder.js:8 function"},
{(const void*)w17547, "shophome.js:100 function"},
{(const void*)w17662, "shopshed.js:81 still"},
{(const void*)w17774, "shoplines.js:37 function"},
{(const void*)w17825, "shoplife.js:31 function"},
{(const void*)w17836, "shoplife.js:35 at"},
{(const void*)w17851, "shoplife.js:38 function"},
{(const void*)w17877, "shoplife.js:47 at"},
{(const void*)w17883, "shoplife.js:49 function"},
{(const void*)w18035, "shop.js:64 due2"},
{(const void*)w18056, "shop.js:92 function"},
{(const void*)w18124, "shopview.js:40 done"},
{(const void*)w18161, "shopdeal.js:54 function"},
{(const void*)w18188, "shopdeal.js:107 play"},
{(const void*)w18298, "firstplaces.js:93 function"},
{(const void*)w18317, "firstplaces.js:119 lamps"},
{(const void*)f18333, "firstplaces.js:144 shop2"},
{(const void*)w18356, "firstevening.js:29 function"},
{(const void*)w18366, "firstevening.js:45 tap"},
{(const void*)w18551, "lastweek.js:55 function"},
{(const void*)w18560, "lastweek.js:77 burst"},
{(const void*)w18667, "weekcard.js:113 function"},
{(const void*)w18784, "weekcard.js:192 constructor"},
{(const void*)w18879, "careerview.js:147 hint"},
{(const void*)w18903, "careerview.js:174 function"},
{(const void*)w18927, "careerview.js:193 function"},
{(const void*)w18950, "careerview.js:229 chips"},
{(const void*)w18967, "careerview.js:240 function"},
{(const void*)w18985, "main.js:21 garageCars"},
{(const void*)w18993, "main.js:39 tuneOf"},
{(const void*)w18995, "main.js:51 dress6"},
{(const void*)w19013, "main.js:104 oldBest"},
{(const void*)w19240, "main.js:383 function"},
{(const void*)w19323, "main.js:442 function"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
