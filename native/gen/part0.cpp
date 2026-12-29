#include "game.hpp"
// h4 7382
Value f35(double e_6447, Value n3_6436, Value land_6435) { Globals& G = *now_; 
return ({ const Value t336[] = {Value((5300.0 + e_6447)), n3_6436, ({ double t339 = (num(lengthOf(get(land_6435, NM(1), SITE(262)), SITE(263))) * 7.0); add(Value(t339), ({ const Value t337 = get(land_6435, NM(1), SITE(264)); ({ const Value t338[] = {Value(1.0)}; invoke(t337, NM(122), SITE(265), t338, uint32_t(1)); }); })); })}; call(G.hash_29, undefined, t336, uint32_t(3)); });
}
// stem2 7956
bool f72(Value l_6716, Value sh2_6698, Value all6_6702, Value name_6697, Value kind3_6700) { Globals& G = *now_; 
return (equal(l_6716, get(sh2_6698, NM(185), SITE(551))) || ((((!!truthy(get(sh2_6698, NM(184), SITE(552))) && less(lengthOf(all6_6702, SITE(553)), Value(1.0), 1)) && less(element(({ const Value t768[] = {listed({l_6716})}; call(G.box_256, undefined, t768, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t769 = regex(TX(85), ""); ({ const Value t770[] = {name_6697}; invoke(t769, NM(186), SITE(554), t770, uint32_t(1)); }); }))) && !equal(kind3_6700, TX(84))));
}
// body3 9268
Value f150(double u_7449, Value mixc12_7377, Value L2_7378, Value own8_7408, Value see3_7411, Value far6_7403, double w_7405, Value f3_7383, double el2_7409, Value here3_7387) { 
return ({ const Value t1951[] = {({ const Value t1952[] = {f149(u_7449, w_7405, f3_7383, L2_7378, el2_7409, mixc12_7377, here3_7387), ({ const Value t1953[] = {get(L2_7378, NM(62), SITE(1317)), own8_7408, get(L2_7378, NM(223), SITE(1318))}; call(mixc12_7377, undefined, t1953, uint32_t(3)); }), see3_7411}; call(mixc12_7377, undefined, t1952, uint32_t(3)); }), ({ const Value t1954 = L2_7378; ({ const Value t1955[] = {Value(u_7449)}; invoke(t1954, NM(317), SITE(1319), t1955, uint32_t(1)); }); }), Value((num(far6_7403) * 0.75))}; call(mixc12_7377, undefined, t1951, uint32_t(3)); });
}
// function 9298
Value w152(const Call& c) { (void)c;   const Value c2_7375 = c.fn->held_()[0];  Value p_7460 = c[0]; Value i_7461 = c[1]; 
return ({ const Value t1964 = c2_7375; const Value t1965 = element(t1964, (truthy(i_7461) ? TX(87) : TX(88))); ({ const Value t1966[] = {element(p_7460, 2.0), element(p_7460, 3.0)}; call(t1965, t1964, t1966, uint32_t(2)); }); });
}
// function 14467
Value w221(const Call& c) { (void)c;     Value R3_8090 = c[0]; 
return Value((truthy(get(R3_8090, NM(346), SITE(2175))) ? 1.0 : 0.0));
}
// function 16985
Value w308(const Call& c) { (void)c;   Box* x_8630 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_8632 = c[0]; 
return Value(((((((equal(get(i_8632, NM(9), SITE(2834)), TX(41)) || equal(get(i_8632, NM(9), SITE(2835)), TX(42))) || equal(get(i_8632, NM(9), SITE(2836)), TX(17))) || equal(get(i_8632, NM(9), SITE(2837)), TX(18))) && ({ Value t4433 = x_8630->v; less(t4433, Value((num(get(i_8632, NM(0), SITE(2838))) - 260.0)), 1); })) && ({ Value t4436 = x_8630->v; less(t4436, add(({ Value t4435 = get(i_8632, NM(0), SITE(2839)); add(t4435, ({ const Value t4434 = get(i_8632, NM(11), SITE(2840)); truthy(t4434) ? t4434 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_8632, NM(9), SITE(2841)), TX(159)) || equal(get(i_8632, NM(9), SITE(2842)), TX(163))) && (std::fabs(({ Value t4437 = x_8630->v; (num(t4437) - num(get(i_8632, NM(0), SITE(2843)))); })) < 90.0))));
}
// at11 17564
Value f414(double e_9096, Value R3_9078, double turn4_9080) { Globals& G = *now_; 
return (truthy(get(R3_9078, NM(517), SITE(3429))) ? listed({({ Value t5220 = element(get(R3_9078, NM(517), SITE(3424)), 0.0); add(t5220, Value(({ Value t5219 = ({ const Value t5218[] = {Value((turn4_9080 + e_9096))}; call(G.cos_540, undefined, t5218, uint32_t(1)); }); (num(t5219) * num(element(get(R3_9078, NM(517), SITE(3425)), 2.0))); }))); }), ({ Value t5223 = element(get(R3_9078, NM(517), SITE(3426)), 1.0); add(t5223, Value(({ Value t5222 = ({ const Value t5221[] = {Value((turn4_9080 + e_9096))}; call(G.sin_539, undefined, t5221, uint32_t(1)); }); (num(t5222) * num(element(get(R3_9078, NM(517), SITE(3427)), 2.0))); }))); })}) : get(R3_9078, NM(161), SITE(3428)));
}
// alone 21938
Value f475(Value f4_9694, Box* few_9641, Value got_9642, Value c2_9615, bool big3_9628, double w_9622, Value line8_9625) { 
(void)f469(got_9642, c2_9615, big3_9628, w_9622, line8_9625);
bool k2_9695 = truthy(few_9641->v);
(void)(few_9641->v = Value(false));
(void)call(f4_9694, undefined, nullptr, uint32_t(0));
(void)(few_9641->v = Value(k2_9695));
return undefined;
}
// function 22268
Value w496(const Call& c) { (void)c;   const Value c2_9764 = c.fn->held_()[0];  Value q2_9791 = c[0]; Value i_9792 = c[1]; 
return ({ const Value t6946 = c2_9764; const Value t6947 = element(t6946, (truthy(i_9792) ? TX(87) : TX(88))); ({ const Value t6948[] = {element(q2_9791, 0.0), element(q2_9791, 1.0)}; call(t6947, t6946, t6948, uint32_t(2)); }); });
}
// trunk3 24264
Value f640(Value a2_10243, Value b_10244, Value c2_10209, Value bx2_10241, Value ct_10250, Value st4_10251, double by2_10248) { 
Value A3_10352 = f632(a2_10243, Value(0.0), bx2_10241, ct_10250, st4_10251, by2_10248); Value Z5_10353 = f632(Value((-num(a2_10243))), Value(0.0), bx2_10241, ct_10250, st4_10251, by2_10248); Value t_10354 = f632(Value(0.0), Value((num(b_10244) * 1.32)), bx2_10241, ct_10250, st4_10251, by2_10248); Value u_10355 = f632(Value(0.0), Value(((-num(b_10244)) * 1.32)), bx2_10241, ct_10250, st4_10251, by2_10248); Value a1_10356 = f632(a2_10243, Value((num(b_10244) * 1.05)), bx2_10241, ct_10250, st4_10251, by2_10248); Value a22_10357 = ({ double t9679 = (-num(a2_10243)); f632(Value(t9679), Value((num(b_10244) * 0.75)), bx2_10241, ct_10250, st4_10251, by2_10248); }); Value a3_10358 = f632(a2_10243, Value(((-num(b_10244)) * 1.1)), bx2_10241, ct_10250, st4_10251, by2_10248); Value a4_10359 = ({ double t9680 = (-num(a2_10243)); f632(Value(t9680), Value(((-num(b_10244)) * 0.75)), bx2_10241, ct_10250, st4_10251, by2_10248); });
(void)({ t_10354; undefined; });
(void)({ u_10355; undefined; });
(void)({ const Value t9681 = c2_10209; ({ Arr* t9682 = array(1); spread(t9682, A3_10352); const Value t9682r = invoke(t9681, NM(139), SITE(6254), t9682->a, uint32_t(t9682->n)); keep(t9682); t9682r; }); });
(void)({ const Value t9683 = c2_10209; ({ Arr* t9684 = array(4); t9684->push(element(a1_10356, 0.0)); t9684->push(element(a1_10356, 1.0)); spread(t9684, ({ double t9685 = (num(a2_10243) * 0.3); f632(Value(t9685), Value((num(b_10244) * 1.1)), bx2_10241, ct_10250, st4_10251, by2_10248); })); spread(t9684, f632(Value(((-num(a2_10243)) * 0.1)), b_10244, bx2_10241, ct_10250, st4_10251, by2_10248)); const Value t9684r = invoke(t9683, NM(334), SITE(6255), t9684->a, uint32_t(t9684->n)); keep(t9684); t9684r; }); });
(void)({ const Value t9686 = c2_10209; ({ Arr* t9687 = array(4); spread(t9687, ({ double t9688 = ((-num(a2_10243)) * 0.5); f632(Value(t9688), Value((num(b_10244) * 0.9)), bx2_10241, ct_10250, st4_10251, by2_10248); })); t9687->push(element(a22_10357, 0.0)); t9687->push(element(a22_10357, 1.0)); spread(t9687, Z5_10353); const Value t9687r = invoke(t9686, NM(334), SITE(6256), t9687->a, uint32_t(t9687->n)); keep(t9687); t9687r; }); });
(void)({ const Value t9689 = c2_10209; ({ Arr* t9690 = array(4); t9690->push(element(a4_10359, 0.0)); t9690->push(element(a4_10359, 1.0)); spread(t9690, ({ double t9691 = ((-num(a2_10243)) * 0.4); f632(Value(t9691), Value(((-num(b_10244)) * 1.05)), bx2_10241, ct_10250, st4_10251, by2_10248); })); spread(t9690, ({ double t9692 = (num(a2_10243) * 0.1); f632(Value(t9692), Value((-num(b_10244))), bx2_10241, ct_10250, st4_10251, by2_10248); })); const Value t9690r = invoke(t9689, NM(334), SITE(6257), t9690->a, uint32_t(t9690->n)); keep(t9690); t9690r; }); });
(void)({ const Value t9693 = c2_10209; ({ Arr* t9694 = array(4); spread(t9694, ({ double t9695 = (num(a2_10243) * 0.55); f632(Value(t9695), Value((-num(b_10244))), bx2_10241, ct_10250, st4_10251, by2_10248); })); t9694->push(element(a3_10358, 0.0)); t9694->push(element(a3_10358, 1.0)); spread(t9694, A3_10352); const Value t9694r = invoke(t9693, NM(334), SITE(6258), t9694->a, uint32_t(t9694->n)); keep(t9694); t9694r; }); });
(void)({ const Value t9696 = c2_10209; invoke(t9696, NM(137), SITE(6259), nullptr, uint32_t(0)); });
return undefined;
}
// veil 24612
Value w647(const Call& c) { (void)c;   const bool fine_10401 = truthy(c.fn->held_()[0]); Box* c2_10388 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top2_10410 = c[0]; Value t9743 = c[1]; if (t9743.undef()) t9743 = Value(0.26); Value low9_10411 = t9743; Value t9744 = c[2]; if (t9744.undef()) t9744 = Value(0.0); Value hi_10412 = t9744; 
if (!fine_10401) {
return undefined;
}
Value g_10413 = ({ const Value t9745 = c2_10388->v; ({ const Value t9746[] = {Value(0.0), top2_10410, Value(0.0), Value(0.0)}; invoke(t9745, NM(225), SITE(6293), t9746, uint32_t(4)); }); });
(void)({ const Value t9747 = g_10413; ({ const Value t9748[] = {Value(0.0), glue({TX(549), hi_10412, TX(74)})}; invoke(t9747, NM(226), SITE(6294), t9748, uint32_t(2)); }); });
(void)({ const Value t9749 = g_10413; ({ const Value t9750[] = {Value(0.34), TX(482)}; invoke(t9749, NM(226), SITE(6295), t9750, uint32_t(2)); }); });
(void)({ const Value t9751 = g_10413; ({ const Value t9752[] = {Value(0.45), TX(444)}; invoke(t9751, NM(226), SITE(6296), t9752, uint32_t(2)); }); });
(void)({ const Value t9753 = g_10413; ({ const Value t9754[] = {Value(1.0), glue({TX(550), low9_10411, TX(74)})}; invoke(t9753, NM(226), SITE(6297), t9754, uint32_t(2)); }); });
(void)({ const Value t9755 = g_10413; set(c2_10388->v, NM(49), t9755, SITE(6298)); t9755; });
(void)({ const Value t9756 = c2_10388->v; invoke(t9756, NM(134), SITE(6299), nullptr, uint32_t(0)); });
return undefined;
}
// hands 24708
Value f652(double f3_10494, Box* c2_10419, Value paws_10447, Value K_10426, Value hand5_10438) { Globals& G = *now_; 
(void)({ const Value t9996 = c2_10419->v; invoke(t9996, NM(132), SITE(6417), nullptr, uint32_t(0)); });
(void)({ Value t9997 = c2_10419->v; Value t9998 = element(element(paws_10447, f3_10494), 0.0); f588(t9997, t9998, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t9999 = c2_10419->v; Value t10000 = element(element(paws_10447, f3_10494), 1.0); f588(t9999, t10000, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10001 = K_10426; ({ const Value t10002[] = {(truthy(f3_10494) ? ({ const Value t10003[] = {hand5_10438, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t10003, uint32_t(3)); }) : hand5_10438)}; invoke(t10001, NM(134), SITE(6418), t10002, uint32_t(1)); }); });
return undefined;
}
// dark4 27608
Value f804(Value q2_11468, Value mixc12_11447, Value L2_11448) { 
return ({ const Value t12625[] = {q2_11468, get(L2_11448, NM(62), SITE(8135)), Value((0.5 * (1.0 - num(get(L2_11448, NM(223), SITE(8136))))))}; call(mixc12_11447, undefined, t12625, uint32_t(3)); });
}
// n 28226
Value w855(const Call& c) { (void)c;     Value S37_11654 = c[0]; 
return ({ const Value t13503 = S37_11654; ({ const Value t13504[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t13503, NM(887), SITE(8588), t13504, uint32_t(3)); }); });
}
// function 28709
Value w941(const Call& c) { (void)c;   const Value s2_11825 = c.fn->held_()[0]; const Value S37_11820 = c.fn->held_()[1];  Value a2_11826 = c[0]; 
return (equal(a2_11826, s2_11825) ? ({ const Value t14553 = a2_11826; ({ const Value t14554[] = {TX(717), Value(8.0), made(SHAPE(92), {TX(975)})}; invoke(t14553, NM(890), SITE(9311), t14554, uint32_t(3)); }); }) : ({ const Value t14555 = a2_11826; ({ const Value t14556[] = {({ const Value t14557 = S37_11820; ({ const Value t14558[] = {TX(955), TX(954), TX(712), TX(907)}; invoke(t14557, NM(887), SITE(9312), t14558, uint32_t(4)); }); }), Value(8.0)}; invoke(t14555, NM(890), SITE(9313), t14556, uint32_t(2)); }); }));
}
// function 28766
static Sleeper g956(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_11851 = c.fn->held_()[0]; const Value s2_11842 = c.fn->held_()[1]; const Value S37_11841 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t14678 = c2_11851; ({ const Value t14679[] = {(less(s2_11842, Value(0.0), 1) ? add(element(get(S37_11841, NM(288), SITE(9397)), 1.0), Value(2.0)) : Value((num(element(get(S37_11841, NM(288), SITE(9398)), 0.0)) - 2.0))), get(c2_11851, NM(74), SITE(9399)), made(SHAPE(169), {Value((less(get(get(S37_11841, NM(907), SITE(9400)), NM(915), SITE(9401)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t14678, NM(886), SITE(9402), t14679, uint32_t(3)); }); })});
(void)({ const bool t14680 = true; set(c2_11851, NM(896), Value(t14680), SITE(9403)); t14680; });
co_return undefined;
}
Value w956(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g956(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28930
static Sleeper g980(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11904 = c[0]; 
Value s2_11905 = ({ const Value t15035 = S37_11904; ({ const Value t15036[] = {Value((-1.0)), Value(1.0)}; invoke(t15035, NM(887), SITE(9653), t15036, uint32_t(2)); }); }); Value o_11906 = ({ const Value t15037 = S37_11904; ({ const Value t15038[] = {TX(856), null, made(SHAPE(185), {(less(s2_11905, Value(0.0), 1) ? Value((num(element(get(S37_11904, NM(288), SITE(9654)), 0.0)) - 2.0)) : add(element(get(S37_11904, NM(288), SITE(9655)), 1.0), Value(2.0))), get(S37_11904, NM(74), SITE(9656))})}; invoke(t15037, NM(889), SITE(9657), t15038, uint32_t(3)); }); });
(void)({ const Value t15039 = s2_11905; set(o_11906, NM(85), t15039, SITE(9658)); t15039; });
Value a2_11907 = ({ const Value t15040 = S37_11904; ({ const Value t15041[] = {TX(665), (less(s2_11905, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t15040, NM(888), SITE(9659), t15041, uint32_t(2)); }); });
(void)({ const Value t15042 = TX(729); set(a2_11907, NM(10), t15042, SITE(9660)); t15042; });
(void)(co_await Each{({ const Value t15043 = S37_11904; ({ const Value t15044[] = {({ const Value t15045 = o_11906; ({ const Value t15046[] = {Value((num(get(S37_11904, NM(0), SITE(9661))) - num(s2_11905))), get(S37_11904, NM(74), SITE(9662)), made(SHAPE(169), {Value(1.4)})}; invoke(t15045, NM(886), SITE(9663), t15046, uint32_t(3)); }); }), ({ const Value t15047 = a2_11907; ({ const Value t15048[] = {({ Value t15049 = get(S37_11904, NM(0), SITE(9664)); add(t15049, Value((num(s2_11905) * 0.4))); }), get(S37_11904, NM(74), SITE(9665))}; invoke(t15047, NM(886), SITE(9666), t15048, uint32_t(2)); }); })}; invoke(t15043, NM(232), SITE(9667), t15044, uint32_t(2)); }); })});
(void)({ const double t15050 = (-num(s2_11905)); set(a2_11907, NM(85), Value(t15050), SITE(9668)); t15050; });
(void)({ const double t15051 = 0.2; set(o_11906, NM(727), Value(t15051), SITE(9669)); t15051; });
(void)(co_await Each{({ const Value t15052 = a2_11907; ({ const Value t15053[] = {TX(46), Value(2.4)}; invoke(t15052, NM(890), SITE(9670), t15053, uint32_t(2)); }); })});
(void)({ const Value t15054 = ({ 0.0; undefined; }); set(a2_11907, NM(10), t15054, SITE(9671)); t15054; });
(void)({ const Value t15055 = S37_11904; ({ const Value t15056[] = {TX(967), Value((-14.0)), a2_11907}; invoke(t15055, NM(870), SITE(9672), t15056, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15057 = a2_11907; ({ const Value t15058[] = {TX(907), Value(1.6)}; invoke(t15057, NM(890), SITE(9673), t15058, uint32_t(2)); }); })});
(void)({ const Value t15059 = S37_11904; ({ const Value t15060[] = {({ const Value t15061 = Value(function(w981, "", 0, {o_11906, s2_11905, S37_11904}, 0)); call(t15061, undefined, nullptr, uint32_t(0)); })}; invoke(t15059, NM(283), SITE(9674), t15060, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15062 = a2_11907; ({ const Value t15063[] = {Value((-num(s2_11905))), made(SHAPE(179), {Value(true)})}; invoke(t15062, NM(892), SITE(9675), t15063, uint32_t(2)); }); })});
co_return undefined;
}
Value w980(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g980(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30129
static Sleeper g1129(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12231 = c.fn->held_()[0]; const Value a2_12237 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17668 = S37_12231; ({ const Value t17669[] = {Value(6.0)}; invoke(t17668, NM(822), SITE(11428), t17669, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17670 = a2_12237; ({ const Value t17671[] = {Value(1.0)}; invoke(t17670, NM(892), SITE(11429), t17671, uint32_t(1)); }); })});
co_return undefined;
}
Value w1129(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1129(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30691
Value w1192(const Call& c) { (void)c;   const Value S37_12389 = c.fn->held_()[0];  Value __12391 = c[0]; Value i_12392 = c[1]; 
return ({ const Value t18717 = S37_12389; ({ const Value t18718[] = {({ const Value t18719 = S37_12389; ({ const Value t18720[] = {TX(653), TX(867), TX(16), TX(699)}; invoke(t18719, NM(887), SITE(12108), t18720, uint32_t(4)); }); }), TX(35)}; invoke(t18717, NM(888), SITE(12109), t18718, uint32_t(2)); }); });
}
// function 31411
Value w1275(const Call& c) { (void)c;     Value a2_12646 = c[0]; 
return ({ const Value t20351 = ({ 0.0; undefined; }); set(a2_12646, NM(10), t20351, SITE(13153)); t20351; });
}
// trunk3 35948
Value f1428(double T4_13274, Value q2_13218, Value o_13217, Value wag_13224, bool moving_13225, double ph_13229, Value c2_13212) { Globals& G = *now_; 
const Value t22961 = listOf(get(q2_13218, NM(185), SITE(15015))); Value tx_13275 = element(t22961, 0.0); Value ty_13276 = element(t22961, 1.0); Value W6_13277 = element(t22961, 2.0); Value len_13278 = element(t22961, 3.0); Value e_13279 = ({ const Value t22962 = get(o_13217, NM(727), SITE(15016)); truthy(t22962) ? t22962 : Value(0.0); }); double sw_13280 = ({ double t22963 = (std::sin((num(wag_13224) * 0.7)) * 0.12); (t22963 + (moving_13225 ? (std::sin((ph_13229 * G.TAU20_1007)) * 0.08) : 0.0)); }); double n3_13281 = 8.0; Value L2_13282 = Value(array()); Value R3_13283 = Value(array());
{ double i_13284 = 0.0;
for (; (i_13284 <= n3_13281); (i_13284 = (i_13284 + 1.0))) {
{
double u_13285 = (i_13284 / n3_13281); double X_13286 = ({ double t22967 = ({ Value t22966 = ({ Value t22965 = add(tx_13275, Value((num(W6_13277) * (0.32 + (0.3 * std::sin((u_13285 * 2.4))))))); add(t22965, Value(((((sw_13280 * u_13285) * u_13285) * num(len_13278)) * 0.5))); }); (num(t22966) - (((u_13285 * u_13285) * num(W6_13277)) * 0.5)); }); (t22967 - (((num(e_13279) * Jmax(0.0, (u_13285 - 0.55))) * num(len_13278)) * 0.9)); }); double Y_13287 = ({ double t22969 = (num(ty_13276) - ({ double t22968 = (u_13285 * num(len_13278)); (t22968 * (1.0 - (0.12 * num(e_13279)))); })); (t22969 + (((num(e_13279) * Jpow(Jmax(0.0, (u_13285 - 0.62)), 1.2)) * num(len_13278)) * 0.9)); }); double t_13288 = ((num(W6_13277) * ((0.5 - (0.34 * u_13285)) + (0.24 * Jpow((1.0 - u_13285), 5.0)))) + T4_13274);
(void)({ const Value t22970 = L2_13282; ({ const Value t22971[] = {listed({Value((X_13286 - t_13288)), Value((Y_13287 + (t_13288 * 0.3)))})}; invoke(t22970, NM(5), SITE(15017), t22971, uint32_t(1)); }); });
(void)({ const Value t22972 = R3_13283; ({ const Value t22973[] = {listed({Value((X_13286 + t_13288)), Value((Y_13287 - (t_13288 * 0.1)))})}; invoke(t22972, NM(942), SITE(15018), t22973, uint32_t(1)); }); });
}
} }
(void)({ const Value t22974 = c2_13212; invoke(t22974, NM(132), SITE(15019), nullptr, uint32_t(0)); });
for (Walk t22975(({ Arr* t22976 = array(2); spread(t22976, L2_13282); spread(t22976, R3_13283); Value{t22976}; })); t22975.next();) { Value p_13289 = t22975.now();
(void)({ const Value t22977 = c2_13212; ({ Arr* t22978 = array(1); spread(t22978, p_13289); const Value t22978r = invoke(t22977, NM(138), SITE(15020), t22978->a, uint32_t(t22978->n)); keep(t22978); t22978r; }); });
}
(void)({ const Value t22979 = c2_13212; invoke(t22979, NM(137), SITE(15021), nullptr, uint32_t(0)); });
return undefined;
}
// shine3 41553
Value f1582(Value S37_14448, Value c2_14449, Value night10_14332, Value ctx_14280, Value tone3_14298) { Globals& G = *now_; 
if (equal(get(c2_14449, NM(167), SITE(16912)), night10_14332)) {
return get(c2_14449, NM(192), SITE(16913));
}
Value g_14450 = ({ const Value t25576 = ctx_14280; ({ Arr* t25577 = array(2); spread(t25577, get(c2_14449, NM(127), SITE(16914))); spread(t25577, get(c2_14449, NM(479), SITE(16915))); const Value t25577r = invoke(t25576, NM(225), SITE(16916), t25577->a, uint32_t(t25577->n)); keep(t25577); t25577r; }); }); Value l_14451 = ({ const Value t25583 = ({ Value t25579; t25579 = ({ const Value t25580 = element(G.STUFF_1104, S37_14448); if (t25580.none()) goto L25578; element(t25580, 0.0); }); L25578: t25579; }); truthy(t25583) ? t25583 : listed({({ const Value t25581[] = {S37_14448, TX(252), Value(0.18)}; call(G.mix4_1122, undefined, t25581, uint32_t(3)); }), S37_14448, ({ const Value t25582[] = {S37_14448, TX(1476), Value(0.45)}; call(G.mix4_1122, undefined, t25582, uint32_t(3)); })}); });
(void)({ const Value t25584 = l_14451; ({ const Value t25585[] = {Value(function(w1583, "", 2, {g_14450, l_14451, tone3_14298}, 2))}; invoke(t25584, NM(12), SITE(16917), t25585, uint32_t(1)); }); });
(void)({ const Value t25586 = night10_14332; set(c2_14449, NM(167), t25586, SITE(16918)); t25586; });
return ({ const Value t25587 = g_14450; set(c2_14449, NM(192), t25587, SITE(16919)); t25587; });
}
// function 42092
Value w1604(const Call& c) { (void)c;   const Value g_14580 = c.fn->held_()[0]; const Value S37_14579 = c.fn->held_()[1]; const Value tone3_14298 = c.fn->held_()[2];  Value h4_14581 = c[0]; Value n3_14582 = c[1]; 
return ({ const Value t26231 = g_14580; ({ const Value t26232[] = {Value((num(n3_14582) / (num(lengthOf(S37_14579, SITE(17405))) - 1.0))), ({ const Value t26233[] = {h4_14581}; call(tone3_14298, undefined, t26233, uint32_t(1)); })}; invoke(t26231, NM(226), SITE(17406), t26232, uint32_t(2)); }); });
}
// function 42413
Value w1615(const Call& c) { (void)c;   const Value g_14642 = c.fn->held_()[0]; const Value L2_14641 = c.fn->held_()[1]; const Value tone3_14298 = c.fn->held_()[2];  Value c2_14643 = c[0]; Value n3_14644 = c[1]; 
return ({ const Value t26534 = g_14642; ({ const Value t26535[] = {Value((num(n3_14644) / (num(lengthOf(L2_14641, SITE(17616))) - 1.0))), ({ const Value t26536[] = {c2_14643}; call(tone3_14298, undefined, t26536, uint32_t(1)); })}; invoke(t26534, NM(226), SITE(17617), t26535, uint32_t(2)); }); });
}
// function 42893
Value w1658(const Call& c) { (void)c;   const Value c2_14920 = c.fn->held_()[0];  Value p_15016 = c[0]; Value x_15017 = c[1]; Value y_15018 = c[2]; Value k_15019 = c[3]; 
if (equal(get(p_15016, NM(107), SITE(17899)), TX(1569))) {
(void)f1656(p_15016, x_15017, y_15018, k_15019, (0.05 * num(k_15019)), 1.0, c2_14920);
}
return undefined;
}
// strong 43842
double f1704(Value p_15319) { 
return (0.36 + (0.64 * num(p_15319)));
}
// h4 45828
Value f1799(double q2_16358, Value H5_16227, Value r_16321, double I2_16337) { Globals& G = *now_; 
return ({ const Value t29330[] = {get(H5_16227, NM(72), SITE(19151)), Value(((3200.0 + (num(get(r_16321, NM(1192), SITE(19152))) * 16.0)) + q2_16358)), Value(I2_16337)}; call(G.hash_29, undefined, t29330, uint32_t(3)); });
}
// drawRoad 49887
Value f1872(Value c2_17118_p, Value box10_17119, Value world_17120, Value st4_17121) { Globals& G = *now_; Box* c2_17118 = box(c2_17118_p); Box* rests_17122 = box();
Box* w_17123 = box();
Box* mo_17125 = box();
Box* own8_17126 = box();
Box* vel_17127 = box();
Box* v_17128 = box();
Box* dz_17131 = box();
Box* RG_17132 = box();
Box* time_17133 = box();
Box* gone__17134 = box();
Box* turn4_17135 = box();
Box* land_17136 = box();
Box* len_17137 = box();
Box* k_17138 = box();
Box* f3_17139 = box();
Box* s2_17141 = box();
Box* here3_17142 = box();
Box* eye3_17143 = box();
Box* H0_17144 = box();
Box* carX_17145 = box();
Box* yh_17147 = box();
Box* bot_17148 = box();
Box* right_17149 = box();
Box* PX_17150 = box();
Box* PY_17151 = box();
Box* view10_17152 = box();
Box* sky2_17153 = box();
Box* sunEl_17154 = box();
Box* sunD_17155 = box();
Box* sunX_17156 = box();
Box* facing_17158 = box();
Box* doy_17160 = box();
Box* autumn2_17161 = box();
Box* bare6_17162 = box();
Box* snow2_17163 = box();
Box* white2_17165 = box();
Box* ra_17166 = box();
Box* rb_17167 = box();
Box* rt_17168 = box();
Box* L2_17171 = box();
Box* WX_17172 = box();
Box* SUN2_17173 = box();
Box* SOFT7_17174 = box();
Box* CASTS_17175 = box();
Box* ROW6_17176 = box();
Box* onGround_17177 = box();
Box* bore_17178 = box();
Box* need3_17179 = box();
Box* lampK_17181 = box();
Box* highK_17182 = box();
Box* stopK_17183 = box();
Box* lamps3_17184 = box();
Box* glare_17186 = box();
Box* hour_17187 = box();
Box* thick_17188 = box();
Box* win3_17191 = box();
Box* now3_17193 = box();
Box* LEAFS2_17196 = box();
Box* GOLDS_17197 = box();
Box* snowy7_17200 = box();
Box* frost_17201 = box();
Box* dry6_17202 = box();
Box* ground4_17204 = box();
Box* rock2_17205 = box();
Box* pale2_17206 = box();
Box* line8_17207 = box();
Box* airy2_17209 = box();
Box* tone3_17211 = box();
Box* smear_17212 = box();
Box* SP_17213 = box();
Box* dew_17214 = box();
Box* big3_17215 = box();
Box* note2_17216 = box();
Box* kit__17218 = box();
Box* keep4_17222 = box();
Box* water5_17227 = box();
Box* inTunnel_17228 = box();
Box* seaNow_17236 = box();
Box* FARS2_17241 = box();
Box* motor_17242 = box();
Box* X02_17246 = box();
Box* X12_17247 = box();
Box* near11_17254 = box();
Box* tunnels_17256 = box();
Box* stations_17257 = box();
Box* stop2_17258 = box();
Box* blocked_17260 = box();
Box* clearOf_17261 = box();
Box* Y_17270 = box();
Box* B8_17271 = box();
Box* hot3_17337 = box();
Box* T4_17347 = box();
Box* out7_17348 = box();
Box* zMe_17349 = box();
Box* me_17350 = box();
Box* carY_17361 = box();
Box* myX_17362 = box();
Box* pitch_17363 = box();
Box* across2_17280 = box();
Box* lives_17308 = box();
Box* looks_17311 = box();
Box* folk3_17312 = box();
Box* stroll2_17313 = box();
Box* animal_17314 = box();
Box* herd_17316 = box();
Box* dust2_17317 = box();
Box* blinkOn_17318 = box();
Box* along3_17319 = box();
Box* board9_17341 = box();
Box* ride4_17354 = box();
Box* veh_17356 = box();
Box* headlamp_17358 = box();
across2_17280->v = Value(function(w1892, "across2", 1, {Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(w_17123), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), st4_17121, Value(reinterpret_cast<uint64_t>(here3_17142), 0)}, 0));
Value forest_17287 = Value(function(w1905, "forest", 6, {world_17120, Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(Y_17270), 0), Value(reinterpret_cast<uint64_t>(B8_17271), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(SP_17213), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(snowy7_17200), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), st4_17121, Value(reinterpret_cast<uint64_t>(here3_17142), 0)}, 0));
Value fronts14_17296 = Value(function(w1925, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), world_17120, Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(land_17136), 0), st4_17121, Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 0));
Value trees2_17298 = Value(function(w1931, "trees2", 2, {Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(WX_17172), 0), Value(reinterpret_cast<uint64_t>(land_17136), 0), world_17120, Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(blocked_17260), 0), st4_17121, Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(GOLDS_17197), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(SUN2_17173), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17174), 0), Value(reinterpret_cast<uint64_t>(onGround_17177), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(CASTS_17175), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17196), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(mo_17125), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(sunD_17155), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(ROW6_17176), 0), Value(reinterpret_cast<uint64_t>(snowy7_17200), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(tunnels_17256), 0), Value(reinterpret_cast<uint64_t>(stations_17257), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(w_17123), 0)}, 0));
Value rested_17306 = Value(function(w1978, "rested", 3, {Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0)}, 0));
lives_17308->v = Value(function(w1982, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_17216), 0), Value(reinterpret_cast<uint64_t>(rests_17122), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17174), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17196), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), st4_17121, Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0), Value(reinterpret_cast<uint64_t>(WX_17172), 0), Value(reinterpret_cast<uint64_t>(gone__17134), 0), Value(reinterpret_cast<uint64_t>(snowy7_17200), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(mo_17125), 0), Value(reinterpret_cast<uint64_t>(need3_17179), 0), Value(reinterpret_cast<uint64_t>(facing_17158), 0), Value(reinterpret_cast<uint64_t>(w_17123), 0)}, 0));
looks_17311->v = Value(function(w1991, "looks", 1, {world_17120}, 0));
folk3_17312->v = Value(function(w1993, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_17216), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(WX_17172), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), st4_17121, Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 0));
stroll2_17313->v = Value(function(w1995, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(note2_17216), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(WX_17172), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), st4_17121, Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 0));
animal_17314->v = Value(function(w1996, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_17216), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(WX_17172), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), st4_17121, Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 0));
herd_17316->v = Value(function(w2000, "herd", 2, {Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(WX_17172), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(note2_17216), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), world_17120, Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), st4_17121, Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 0));
dust2_17317->v = Value(function(w2002, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), st4_17121}, 0));
blinkOn_17318->v = Value(function(w2003, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_17133), 0)}, 0));
along3_17319->v = Value(function(w2004, "along3", 3, {}, 0));
Value rail2_17335 = Value(function(w2034, "rail2", 6, {Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), world_17120, Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0)}, 0));
Value posts3_17339 = Value(function(w2046, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), world_17120, Value(reinterpret_cast<uint64_t>(blocked_17260), 0), Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(stop2_17258), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(mo_17125), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(hot3_17337), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(tunnels_17256), 0), Value(reinterpret_cast<uint64_t>(stations_17257), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(highK_17182), 0), Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), st4_17121, Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 0));
board9_17341->v = Value(function(w2050, "board9", 7, {Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), world_17120, Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0)}, 0));
Value laneTxt_17342 = Value(function(w2051, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 0));
Value sign4_17343 = Value(function(w2052, "sign4", 2, {world_17120, Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(board9_17341), 0), st4_17121, Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0)}, 0));
ride4_17354->v = Value(function(w2065, "ride4", 2, {world_17120, Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(mo_17125), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(need3_17179), 0), Value(reinterpret_cast<uint64_t>(bore_17178), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17174), 0), Value(reinterpret_cast<uint64_t>(onGround_17177), 0), Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(land_17136), 0), st4_17121, Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0), Value(reinterpret_cast<uint64_t>(eye3_17143), 0), Value(reinterpret_cast<uint64_t>(note2_17216), 0), Value(reinterpret_cast<uint64_t>(rests_17122), 0), Value(reinterpret_cast<uint64_t>(facing_17158), 0), Value(reinterpret_cast<uint64_t>(w_17123), 0)}, 0));
veh_17356->v = Value(function(w2067, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_17216), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(rests_17122), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(mo_17125), 0), world_17120, Value(reinterpret_cast<uint64_t>(need3_17179), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(facing_17158), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(w_17123), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(land_17136), 0), st4_17121, Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 0));
headlamp_17358->v = Value(function(w2080, "headlamp", 8, {world_17120, Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 0));
Value self2_17364 = Value(function(w2082, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(highK_17182), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(zMe_17349), 0), world_17120, Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(me_17350), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(myX_17362), 0), Value(reinterpret_cast<uint64_t>(carY_17361), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(stopK_17183), 0), Value(reinterpret_cast<uint64_t>(WX_17172), 0), st4_17121, Value(reinterpret_cast<uint64_t>(T4_17347), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(pitch_17363), 0), Value(reinterpret_cast<uint64_t>(out7_17348), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(bore_17178), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17174), 0), Value(reinterpret_cast<uint64_t>(onGround_17177), 0), Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0), Value(reinterpret_cast<uint64_t>(eye3_17143), 0)}, 0));
const Value t30626 = box10_17119; needObject(t30626); w_17123->v = get(t30626, NM(32), SITE(19809)); Value h4_17124 = get(t30626, NM(155), SITE(19810)); mo_17125->v = (truthy(({ Value t30628; t30628 = ({ const Value t30629 = get(st4_17121, NM(1302), SITE(19812)); if (t30629.none()) goto L30627; get(t30629, NM(171), SITE(19813)); }); L30627: t30628; })) ? get(st4_17121, NM(1302), SITE(19811)) : null); own8_17126->v = get(st4_17121, NM(81), SITE(19814)); vel_17127->v = ({ const Value t30630 = get(st4_17121, NM(141), SITE(19815)); truthy(t30630) ? t30630 : Value(0.0); }); v_17128->v = Value(std::fabs(num(vel_17127->v))); Value off3_17129 = ({ const Value t30631 = get(st4_17121, NM(820), SITE(19816)); truthy(t30631) ? t30631 : Value(0.0); }); Value nearer_17130 = ({ const Value t30632 = get(st4_17121, NM(173), SITE(19817)); truthy(t30632) ? t30632 : Value(0.0); }); dz_17131->v = Value((num(add(off3_17129, (truthy(mo_17125->v) ? get(mo_17125->v, NM(508), SITE(19818)) : Value(0.0)))) - num(nearer_17130))); RG_17132->v = get(get(world_17120, NM(62), SITE(19819)), NM(365), SITE(19820)); time_17133->v = ({ const Value t30633 = get(st4_17121, NM(94), SITE(19821)); truthy(t30633) ? t30633 : Value(0.0); }); gone__17134->v = ({ const Value t30636 = ({ const Value t30635 = world_17120; Value t30634 = get(t30635, NM(896), SITE(19822)); if (!truthy(t30634)) { t30634 = construct(G.Gone_222, nullptr, uint32_t(0)); set(t30635, NM(896), t30634, SITE(19823)); } t30634; }); ({ const Value t30637[] = {({ const Value t30638 = get(st4_17121, NM(94), SITE(19824)); truthy(t30638) ? t30638 : Value(0.0); })}; invoke(t30636, NM(479), SITE(19825), t30637, uint32_t(1)); }); }); turn4_17135->v = Value(function(w2093, "turn4", 2, {Value(reinterpret_cast<uint64_t>(gone__17134), 0)}, 2)); land_17136->v = ({ const Value t30639 = global(NM(2), SITE(19826)); ({ const Value t30640[] = {({ const Value t30641[] = {world_17120}; call(G.landOf_1420, undefined, t30641, uint32_t(1)); }), made(SHAPE(333), {({ const Value t30642 = get(st4_17121, NM(94), SITE(19827)); truthy(t30642) ? t30642 : Value(0.0); })})}; invoke(t30639, NM(400), SITE(19828), t30640, uint32_t(2)); }); }); len_17137->v = ({ const Value t30643 = get(st4_17121, NM(11), SITE(19829)); truthy(t30643) ? t30643 : Value(4.5); }); k_17138->v = Value(({ Value t30649 = ({ const Value t30647 = get(st4_17121, NM(128), SITE(19830)); truthy(t30647) ? t30647 : Value(({ Value t30645 = ({ const Value t30644[] = {Value((num(w_17123->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp_25, undefined, t30644, uint32_t(3)); }); double t30646 = (num(h4_17124) / 11.5); Jmin(Jmin(num(t30645), t30646), ((num(w_17123->v) * 0.5) / num(len_17137->v))); })); }); (num(t30649) * num(({ const Value t30648 = get(st4_17121, NM(1303), SITE(19831)); truthy(t30648) ? t30648 : Value(1.0); }))); })); f3_17139->v = Value((num(k_17138->v) * num(G.D4_1379))); double aim2_17140 = (num(({ Value t30650 = G.D4_1379; add(t30650, (truthy(mo_17125->v) ? get(mo_17125->v, NM(508), SITE(19832)) : Value(0.0))); })) - num(nearer_17130)); s2_17141->v = ({ double t30657 = ({ double t30655 = (num(own8_17126->v) - num((truthy(mo_17125->v) ? ({ Value t30653 = ({ const Value t30651 = mo_17125->v; ({ const Value t30652[] = {w_17123->v, Value((num(f3_17139->v) / aim2_17140))}; invoke(t30651, NM(1304), SITE(19833), t30652, uint32_t(2)); }); }); add(t30653, Value((num(get(mo_17125->v, NM(193), SITE(19834))) / num(k_17138->v)))); }) : Value(0.0)))); (t30655 + ((((0.5 - num(({ const Value t30654 = get(st4_17121, NM(6), SITE(19835)); truthy(t30654) ? t30654 : Value(0.34); }))) * num(w_17123->v)) * aim2_17140) / num(f3_17139->v))); }); add(Value(t30657), ({ const Value t30656 = get(st4_17121, NM(351), SITE(19836)); truthy(t30656) ? t30656 : Value(0.0); })); });
here3_17142->v = ({ const Value t30658 = world_17120; ({ const Value t30659[] = {own8_17126->v, get(st4_17121, NM(93), SITE(19837))}; invoke(t30658, NM(6), SITE(19838), t30659, uint32_t(2)); }); }); eye3_17143->v = ({ const Value t30663 = ({ Value t30661; t30661 = ({ const Value t30662 = get(get(world_17120, NM(62), SITE(19839)), NM(1305), SITE(19840)); if (t30662.none()) goto L30660; get(t30662, NM(772), SITE(19841)); }); L30660: t30661; }); truthy(t30663) ? t30663 : get(G.CAM_1377, NM(772), SITE(19842)); }); H0_17144->v = ({ Value t30664 = add(get(here3_17142->v, NM(338), SITE(19843)), eye3_17143->v); add(t30664, Value((truthy(mo_17125->v) ? (num(get(mo_17125->v, NM(194), SITE(19844))) / num(k_17138->v)) : 0.0))); }); carX_17145->v = ({ Value t30667 = ({ Value t30665 = get(box10_17119, NM(0), SITE(19845)); add(t30665, Value((num(w_17123->v) / 2.0))); }); add(t30667, ({ const Value t30666 = get(st4_17121, NM(707), SITE(19846)); truthy(t30666) ? t30666 : Value(0.0); })); }); Value roadY_17146 = ({ Value t30673 = get(box10_17119, NM(33), SITE(19847)); add(t30673, Value((num(h4_17124) * num(({ const Value t30672 = ({ const Value t30671 = get(st4_17121, NM(423), SITE(19848)); truthy(t30671) ? t30671 : ({ Value t30669; t30669 = ({ const Value t30670 = get(get(world_17120, NM(62), SITE(19849)), NM(1305), SITE(19850)); if (t30670.none()) goto L30668; get(t30670, NM(423), SITE(19851)); }); L30668: t30669; }); }); truthy(t30672) ? t30672 : Value(0.8); }))))); }); yh_17147->v = Value((num(roadY_17146) - (num(k_17138->v) * num(eye3_17143->v)))); bot_17148->v = add(get(box10_17119, NM(33), SITE(19852)), h4_17124); right_17149->v = add(get(box10_17119, NM(0), SITE(19853)), w_17123->v);
PX_17150->v = Value(function(w2094, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0)}, 2)); PY_17151->v = Value(function(w2095, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0)}, 2)); view10_17152->v = ({ const Value t30676 = get(st4_17121, NM(288), SITE(19854)); !t30676.none() ? t30676 : Value((num(({ const Value t30674 = world_17120; ({ const Value t30675[] = {s2_17141->v}; invoke(t30674, NM(384), SITE(19855), t30675, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_17153->v = ({ const Value t30678 = (({ Value t30677 = get(st4_17121, NM(288), SITE(19856)); equal(t30677, ({ 0.0; undefined; })); }) ? G.swing_1363 : G.real_1364); ({ const Value t30679[] = {({ const Value t30680 = world_17120; ({ const Value t30681[] = {get(st4_17121, NM(93), SITE(19857))}; invoke(t30680, NM(287), SITE(19858), t30681, uint32_t(1)); }); }), view10_17152->v}; call(t30678, undefined, t30679, uint32_t(2)); }); }); sunEl_17154->v = Value(({ Value t30682 = get(get(sky2_17153->v, NM(222), SITE(19859)), NM(290), SITE(19860)); (num(t30682) / G.RAD7_1376); }));
sunD_17155->v = ({ const Value t30683 = Value(function(w2096, "", 1, {}, 2)); ({ const Value t30684[] = {Value((num(get(get(sky2_17153->v, NM(222), SITE(19861)), NM(293), SITE(19862))) - num(view10_17152->v)))}; call(t30683, undefined, t30684, uint32_t(1)); }); }); sunX_17156->v = ({ Value t30687 = ({ Value t30685 = get(box10_17119, NM(0), SITE(19863)); add(t30685, Value((num(w_17123->v) / 2.0))); }); add(t30687, Value((num(f3_17139->v) * num((truthy(get(st4_17121, NM(40), SITE(19864))) ? sunD_17155->v : Value(std::tan(num(({ const Value t30686[] = {sunD_17155->v, Value((-1.35)), Value(1.35)}; call(G.clamp_25, undefined, t30686, uint32_t(3)); }))))))))); }); facing_17158->v = Value((1.0 - num(({ const Value t30688[] = {Value(std::fabs(num(sunD_17155->v))), Value(0.9), Value(1.35)}; call(G.ease_28, undefined, t30688, uint32_t(3)); }))));
doy_17160->v = Value(Jmod(num(({ Value t30689 = get(world_17120, NM(320), SITE(19865)); add(t30689, Value((num(get(st4_17121, NM(93), SITE(19866))) / 24.0))); })), 365.0)); autumn2_17161->v = Value((truthy(get(get(world_17120, NM(62), SITE(19867)), NM(1306), SITE(19868))) ? 0.0 : ({ Value t30692 = ({ const Value t30690[] = {doy_17160->v, Value(262.0), Value(290.0)}; call(G.ease_28, undefined, t30690, uint32_t(3)); }); (num(t30692) * (1.0 - num(({ const Value t30691[] = {doy_17160->v, Value(318.0), Value(335.0)}; call(G.ease_28, undefined, t30691, uint32_t(3)); })))); }))); bare6_17162->v = Value((truthy(get(get(world_17120, NM(62), SITE(19869)), NM(1306), SITE(19870))) ? 0.0 : ({ Value t30695 = ({ const Value t30693[] = {doy_17160->v, Value(318.0), Value(338.0)}; call(G.ease_28, undefined, t30693, uint32_t(3)); }); Jmax(num(t30695), (1.0 - num(({ const Value t30694[] = {doy_17160->v, Value(78.0), Value(112.0)}; call(G.ease_28, undefined, t30694, uint32_t(3)); })))); })));
snow2_17163->v = (truthy(get(get(world_17120, NM(62), SITE(19875)), NM(201), SITE(19876))) ? ({ const Value t30696 = get(world_17120, NM(62), SITE(19871)); ({ const Value t30697[] = {doy_17160->v}; invoke(t30696, NM(201), SITE(19872), t30697, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(({ double t30699 = ((num(({ Value t30698 = get(world_17120, NM(320), SITE(19873)); add(t30698, Value((num(get(st4_17121, NM(93), SITE(19874))) / 24.0))); })) - 205.0) / 365.0); (t30699 * G.TAU30_1375); })))))); double cap3_17164 = Jmin(num(snow2_17163->v), num(({ const Value t30700 = get(get(world_17120, NM(62), SITE(19877)), NM(576), SITE(19878)); truthy(t30700) ? t30700 : Value(9000000000.0); }))); white2_17165->v = Value(({ Value t30706 = ({ const Value t30701[] = {get(here3_17142->v, NM(338), SITE(19879)), Value((num(snow2_17163->v) - 160.0)), add(snow2_17163->v, Value(120.0))}; call(G.ease_28, undefined, t30701, uint32_t(3)); }); Jmax(num(t30706), num(({ const Value t30705 = get(here3_17142->v, NM(816), SITE(19880)); !t30705.none() ? t30705 : Value(({ Value t30704 = ({ const Value t30702[] = {get(here3_17142->v, NM(69), SITE(19881)), Value(0.03), Value(0.4)}; call(G.ease_28, undefined, t30702, uint32_t(3)); }); (num(t30704) * num(({ const Value t30703[] = {Value((1.6 - num(get(here3_17142->v, NM(70), SITE(19882))))), Value(0.0), Value(1.6)}; call(G.ease_28, undefined, t30703, uint32_t(3)); }))); })); }))); }));
const Value t30709 = listOf(({ const Value t30707 = world_17120; ({ const Value t30708[] = {s2_17141->v}; invoke(t30707, NM(373), SITE(19883), t30708, uint32_t(1)); }); })); ra_17166->v = element(t30709, 0.0); rb_17167->v = element(t30709, 1.0); rt_17168->v = element(t30709, 2.0); Value here__17169 = (truthy(get(here3_17142->v, NM(427), SITE(19894))) ? ({ const Value t30710 = world_17120; ({ const Value t30711[] = {(({ double t30712 = (num(own8_17126->v) - num(get(get(here3_17142->v, NM(427), SITE(19888)), NM(81), SITE(19889)))); (t30712 < (num(get(get(here3_17142->v, NM(427), SITE(19890)), NM(82), SITE(19891))) - num(own8_17126->v))); }) ? Value((num(get(get(here3_17142->v, NM(427), SITE(19884)), NM(81), SITE(19885))) - 1.0)) : add(get(get(here3_17142->v, NM(427), SITE(19886)), NM(82), SITE(19887)), Value(1.0))), get(st4_17121, NM(93), SITE(19892))}; invoke(t30710, NM(6), SITE(19893), t30711, uint32_t(2)); }); }) : here3_17142->v);
L2_17171->v = ({ const Value t30713 = get(land_17136->v, NM(217), SITE(19895)); ({ const Value t30714[] = {made(SHAPE(334), {get(st4_17121, NM(40), SITE(19896)), sunEl_17154->v, ({ const Value t30715 = Value(function(w2100, "", 1, {}, 2)); ({ const Value t30716[] = {Value((num(get(get(sky2_17153->v, NM(222), SITE(19897)), NM(293), SITE(19898))) - num(view10_17152->v)))}; call(t30715, undefined, t30716, uint32_t(1)); }); }), ({ const Value t30717[] = {sky2_17153->v}; call(G.halfOf2_1365, undefined, t30717, uint32_t(1)); }), Value((less(get(get(sky2_17153->v, NM(291), SITE(19903)), NM(290), SITE(19904)), Value(0.0), 1) ? ({ Value t30719 = get(get(sky2_17153->v, NM(291), SITE(19899)), NM(180), SITE(19900)); (num(t30719) * num(({ const Value t30718[] = {get(get(sky2_17153->v, NM(291), SITE(19901)), NM(290), SITE(19902)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t30718, uint32_t(3)); }))); }) : 0.0)), get(st4_17121, NM(93), SITE(19905)), get(world_17120, NM(72), SITE(19906)), Value(({ Value t30725 = get(here__17169, NM(159), SITE(19907)); (num(t30725) * (1.0 - (0.5 * num(({ const Value t30720[] = {({ Value t30722; t30722 = ({ const Value t30724 = get(({ const Value t30723[] = {world_17120}; call(G.heavenOf_1258, undefined, t30723, uint32_t(1)); }), NM(65), SITE(19908)); if (t30724.none()) goto L30721; get(t30724, NM(100), SITE(19909)); }); L30721: t30722; })}; call(G.openOf_1229, undefined, t30720, uint32_t(1)); }))))); })), get(here__17169, NM(337), SITE(19910)), get(here__17169, NM(69), SITE(19911)), get(here__17169, NM(163), SITE(19912)), get(here__17169, NM(463), SITE(19913)), get(here__17169, NM(157), SITE(19914)), get(here__17169, NM(158), SITE(19915)), get(here__17169, NM(267), SITE(19916)), ({ const Value t30726[] = {here__17169}; call(G.heavyOf_1302, undefined, t30726, uint32_t(1)); }), (({ Value t30729 = get(here__17169, NM(1260), SITE(19919)); equal(t30729, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t30727[] = {Value(({ double t30728 = (num(get(here__17169, NM(1260), SITE(19917))) * 0.8); (t30728 + (num(get(here__17169, NM(1307), SITE(19918))) * 0.6)); }))}; call(G.clamp_25, undefined, t30727, uint32_t(1)); })), get(here__17169, NM(856), SITE(19920)), ({ const Value t30730[] = {world_17120, s2_17141->v, get(st4_17121, NM(93), SITE(19921)), Value((num(get(get(sky2_17153->v, NM(222), SITE(19922)), NM(293), SITE(19923))) - num(view10_17152->v))), sunEl_17154->v, here__17169}; call(G.spotOf_1418, undefined, t30730, uint32_t(6)); }), white2_17165->v, f2099(TX(97), RG_17132, ra_17166, rt_17168, rb_17167), f2099(TX(1589), RG_17132, ra_17166, rt_17168, rb_17167), Value(((num(w_17123->v) / 2.0) / num(f3_17139->v))), Value(((num(yh_17147->v) - num(get(box10_17119, NM(33), SITE(19924)))) / num(f3_17139->v))), (truthy(get(get(world_17120, NM(62), SITE(19930)), NM(411), SITE(19931))) ? ({ const Value t30731 = get(world_17120, NM(62), SITE(19925)); ({ const Value t30732[] = {ra_17166->v, rb_17167->v, rt_17168->v, s2_17141->v, world_17120, get(st4_17121, NM(93), SITE(19926))}; invoke(t30731, NM(411), SITE(19927), t30732, uint32_t(6)); }); }) : get(get(world_17120, NM(62), SITE(19928)), NM(233), SITE(19929)))})}; invoke(t30713, NM(147), SITE(19932), t30714, uint32_t(1)); }); }); WX_17172->v = f1831(world_17120, here3_17142->v, L2_17171->v, time_17133->v, s2_17141->v);
SUN2_17173->v = ({ Value t30734 = get(L2_17171->v, NM(1004), SITE(19933)); f60(t30734, ({ const Value t30733[] = {Value(4.5), Value(7.5), get(L2_17171->v, NM(1288), SITE(19934))}; call(G.mix_26, undefined, t30733, uint32_t(3)); })); }); SOFT7_17174->v = f55(here__17169, Value((truthy(get(get(world_17120, NM(62), SITE(19935)), NM(1308), SITE(19936))) ? 1.0 : 0.0))); CASTS_17175->v = Value(array()); ROW6_17176->v = Value(object()); onGround_17177->v = Value(function(w2101, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land_17136), 0), world_17120}, 2));
bore_17178->v = ({ const Value t30737 = ({ const Value t30735 = world_17120; ({ const Value t30736[] = {Value((num(own8_17126->v) - 40.0)), add(own8_17126->v, Value(4.0)), TX(42)}; invoke(t30735, NM(83), SITE(19937), t30736, uint32_t(3)); }); }); ({ const Value t30738[] = {Value(function(w2102, "", 2, {Value(reinterpret_cast<uint64_t>(own8_17126), 0)}, 2)), Value(0.0)}; invoke(t30737, NM(473), SITE(19938), t30738, uint32_t(2)); }); }); need3_17179->v = Value(({ Value t30743 = ({ const Value t30739[] = {get(here3_17142->v, NM(69), SITE(19939)), Value(0.2), Value(0.38)}; call(G.ease_28, undefined, t30739, uint32_t(3)); }); Value t30744 = ({ const Value t30740[] = {get(L2_17171->v, NM(1154), SITE(19940)), Value(0.22), Value(0.5)}; call(G.ease_28, undefined, t30740, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t30743), num(t30744)), num(({ const Value t30741[] = {({ const Value t30742 = get(here3_17142->v, NM(163), SITE(19941)); truthy(t30742) ? t30742 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_28, undefined, t30741, uint32_t(3)); }))), num(bore_17178->v)); })); double auto3_17180 = Jmax(num(({ const Value t30745[] = {get(L2_17171->v, NM(321), SITE(19942)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1348, undefined, t30745, uint32_t(5)); })), num(need3_17179->v)); lampK_17181->v = (truthy(({ const Value t30749 = get(st4_17121, NM(218), SITE(19947)); !truthy(t30749) ? t30749 : Value(({ Value t30748 = get(get(st4_17121, NM(218), SITE(19948)), NM(423), SITE(19949)); !equal(t30748, ({ 0.0; undefined; })); })); })) ? ({ const Value t30746[] = {get(get(st4_17121, NM(218), SITE(19943)), NM(423), SITE(19944))}; call(G.clamp_25, undefined, t30746, uint32_t(1)); }) : Value((({ Value t30747 = get(st4_17121, NM(26), SITE(19946)); equal(t30747, ({ 0.0; undefined; })); }) ? auto3_17180 : num(get(st4_17121, NM(26), SITE(19945)))))); highK_17182->v = ({ const Value t30750[] = {({ const Value t30754 = ({ Value t30752; t30752 = ({ const Value t30753 = get(st4_17121, NM(218), SITE(19950)); if (t30753.none()) goto L30751; get(t30753, NM(401), SITE(19951)); }); L30751: t30752; }); truthy(t30754) ? t30754 : Value(0.0); })}; call(G.clamp_25, undefined, t30750, uint32_t(1)); }); stopK_17183->v = ({ const Value t30755[] = {({ const Value t30759 = ({ Value t30757; t30757 = ({ const Value t30758 = get(st4_17121, NM(218), SITE(19952)); if (t30758.none()) goto L30756; get(t30758, NM(510), SITE(19953)); }); L30756: t30757; }); truthy(t30759) ? t30759 : Value(0.0); })}; call(G.clamp_25, undefined, t30755, uint32_t(1)); }); lamps3_17184->v = Value((less(lampK_17181->v, Value(0.02), 1) || less(highK_17182->v, Value(0.02), 1))); Value dim__17185 = ({ const Value t30762 = ({ const Value t30760 = world_17120; ({ const Value t30761[] = {Value((num(own8_17126->v) - 40.0)), add(own8_17126->v, Value(4.0)), TX(42)}; invoke(t30760, NM(83), SITE(19954), t30761, uint32_t(3)); }); }); ({ const Value t30763[] = {Value(function(w2103, "", 2, {Value(reinterpret_cast<uint64_t>(own8_17126), 0)}, 2)), Value(0.0)}; invoke(t30762, NM(473), SITE(19955), t30763, uint32_t(2)); }); }); glare_17186->v = ({ const Value t30764[] = {get(L2_17171->v, NM(206), SITE(19956)), Value(Jmax(num(get(L2_17171->v, NM(206), SITE(19957))), 0.4)), Value((num(bore_17178->v) * num(dim__17185)))}; call(G.mix_26, undefined, t30764, uint32_t(3)); }); hour_17187->v = Value(Jmod((Jmod(num(get(st4_17121, NM(93), SITE(19958))), 24.0) + 24.0), 24.0)); thick_17188->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_17142->v, NM(157), SITE(19959))))) * 55.0)))); win3_17191->v = get(L2_17171->v, NM(231), SITE(19960));
(void)({ const Value t30765 = hour_17187->v; set(L2_17171->v, NM(68), t30765, SITE(19961)); t30765; });
Value rill_17192 = ({ const Value t30770 = ({ Value t30767; t30767 = ({ const Value t30769 = ({ const Value t30768 = get(element(RG_17132->v, ra_17166->v), NM(394), SITE(19962)); truthy(t30768) ? t30768 : get(element(RG_17132->v, rb_17167->v), NM(394), SITE(19963)); }); if (t30769.none()) goto L30766; get(t30769, NM(395), SITE(19964)); }); L30766: t30767; }); truthy(t30770) ? t30770 : Value(0.0); }); now3_17193->v = Value(function(w2106, "now3", 1, {Value(reinterpret_cast<uint64_t>(doy_17160), 0)}, 2)); LEAFS2_17196->v = (truthy(get(get(world_17120, NM(62), SITE(19969)), NM(1309), SITE(19970))) ? ({ const Value t30771 = get(world_17120, NM(62), SITE(19965)); ({ const Value t30772[] = {get(land_17136->v, NM(841), SITE(19966)), doy_17160->v}; invoke(t30771, NM(1309), SITE(19967), t30772, uint32_t(2)); }); }) : get(land_17136->v, NM(841), SITE(19968))); GOLDS_17197->v = get(land_17136->v, NM(864), SITE(19971)); Value MATS_17198 = get(land_17136->v, NM(197), SITE(19972)); Value SNOW_17199 = ({ const Value t30773 = listed({Value(204.0), Value(214.0), Value(223.0)}); ({ const Value t30774[] = {Value(function(w2109, "", 2, {Value(reinterpret_cast<uint64_t>(WX_17172), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0)}, 2))}; invoke(t30773, NM(41), SITE(19973), t30774, uint32_t(1)); }); }); snowy7_17200->v = (less(white2_17165->v, Value(0.01), 1) ? ({ const Value t30775[] = {({ const Value t30776[] = {get(L2_17171->v, NM(62), SITE(19974)), SNOW_17199, Value(({ double t30777 = (0.22 + (0.16 * num(get(L2_17171->v, NM(291), SITE(19975))))); (t30777 + (0.62 * num(get(L2_17171->v, NM(223), SITE(19976))))); }))}; call(G.mixc_1313, undefined, t30776, uint32_t(3)); }), ({ const Value t30778[] = {get(L2_17171->v, NM(38), SITE(19977)), get(L2_17171->v, NM(238), SITE(19978)), Value(0.6)}; call(G.mixc_1313, undefined, t30778, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L2_17171->v, NM(223), SITE(19979))))))}; call(G.mixc_1313, undefined, t30775, uint32_t(3)); }) : null); frost_17201->v = Value(function(w2110, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_17200), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0)}, 2)); dry6_17202->v = Value(function(w2111, "dry6", 1, {world_17120, Value(reinterpret_cast<uint64_t>(bare6_17162), 0)}, 2));
Value hill_17203 = (truthy(({ const Value t30784 = get(element(RG_17132->v, ra_17166->v), NM(1310), SITE(19985)); truthy(t30784) ? t30784 : get(element(RG_17132->v, rb_17167->v), NM(1310), SITE(19986)); })) ? f2110(({ const Value t30779 = L2_17171->v; ({ const Value t30780[] = {({ const Value t30781[] = {f2106(({ const Value t30782 = get(element(RG_17132->v, ra_17166->v), NM(1310), SITE(19980)); truthy(t30782) ? t30782 : get(element(RG_17132->v, ra_17166->v), NM(336), SITE(19981)); }), doy_17160), f2106(({ const Value t30783 = get(element(RG_17132->v, rb_17167->v), NM(1310), SITE(19982)); truthy(t30783) ? t30783 : get(element(RG_17132->v, rb_17167->v), NM(336), SITE(19983)); }), doy_17160), rt_17168->v}; call(G.mixc_1313, undefined, t30781, uint32_t(3)); })}; invoke(t30779, NM(229), SITE(19984), t30780, uint32_t(1)); }); }), Value(0.7), snowy7_17200, white2_17165) : null); ground4_17204->v = f2110(({ const Value t30785 = L2_17171->v; ({ const Value t30786[] = {f2111(f2107(TX(1130), now3_17193, RG_17132, ra_17166, rb_17167, rt_17168, doy_17160), world_17120, bare6_17162)}; invoke(t30785, NM(229), SITE(19987), t30786, uint32_t(1)); }); }), Value(1.08), snowy7_17200, white2_17165); rock2_17205->v = f2110(({ const Value t30787 = L2_17171->v; ({ const Value t30788[] = {f2107(TX(1617), now3_17193, RG_17132, ra_17166, rb_17167, rt_17168, doy_17160)}; invoke(t30787, NM(229), SITE(19988), t30788, uint32_t(1)); }); }), Value(0.35), snowy7_17200, white2_17165); pale2_17206->v = ({ const Value t30789[] = {get(L2_17171->v, NM(195), SITE(19989)), G.WHITE8_1386, Value((0.12 * num(get(L2_17171->v, NM(223), SITE(19990)))))}; call(G.mixc_1313, undefined, t30789, uint32_t(3)); }); line8_17207->v = ({ const Value t30790[] = {({ const Value t30791[] = {ground4_17204->v, ({ const Value t30792 = L2_17171->v; ({ const Value t30793[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t30792, NM(229), SITE(19991), t30793, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc_1313, undefined, t30791, uint32_t(3)); }), G.BLACK6_1389, Value(0.5)}; call(G.mixc_1313, undefined, t30790, uint32_t(3)); }); Value line__17208 = (truthy(get(get(world_17120, NM(62), SITE(19992)), NM(1308), SITE(19993))) ? ({ const Value t30794[] = {line8_17207->v, pale2_17206->v, Value(0.42)}; call(G.mixc_1313, undefined, t30794, uint32_t(3)); }) : line8_17207->v);
airy2_17209->v = Value(function(w2112, "airy2", 1, {st4_17121, Value(reinterpret_cast<uint64_t>(here3_17142), 0)}, 2)); tone3_17211->v = Value(function(w2114, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), st4_17121, Value(reinterpret_cast<uint64_t>(here3_17142), 0)}, 2)); smear_17212->v = Value((num(v_17128->v) * 0.03));
SP_17213->v = Value(G.STEP7_1381);
dew_17214->v = Value((truthy(get(here3_17142->v, NM(427), SITE(19995))) ? 0.0 : ({ double t30798 = (1.0 - num(f2099(TX(1618), RG_17132, ra_17166, rt_17168, rb_17167))); (t30798 * num(({ const Value t30795[] = {({ Value t30797 = f1858(made(SHAPE(335), {L2_17171->v, here3_17142->v, world_17120, st4_17121, RG_17132->v})); add(t30797, Value((0.8 * num(({ const Value t30796 = get(here3_17142->v, NM(1186), SITE(19994)); truthy(t30796) ? t30796 : Value(0.0); }))))); })}; call(G.clamp_25, undefined, t30795, uint32_t(1)); }))); })));
if (!truthy(get(st4_17121, NM(1311), SITE(19996)))) {
(void)({ const Value t30799 = land_17136->v; ({ const Value t30800[] = {f3_17139->v}; invoke(t30799, NM(128), SITE(19997), t30800, uint32_t(1)); }); });
}
(void)({ const Value t30801 = c2_17118->v; invoke(t30801, NM(54), SITE(19998), nullptr, uint32_t(0)); });
(void)({ const Value t30802 = c2_17118->v; invoke(t30802, NM(132), SITE(19999), nullptr, uint32_t(0)); });
(void)({ const Value t30803 = c2_17118->v; ({ const Value t30804[] = {get(box10_17119, NM(0), SITE(20000)), get(box10_17119, NM(33), SITE(20001)), w_17123->v, h4_17124}; invoke(t30803, NM(227), SITE(20002), t30804, uint32_t(4)); }); });
(void)({ const Value t30805 = c2_17118->v; invoke(t30805, NM(254), SITE(20003), nullptr, uint32_t(0)); });
(void)({ const Value t30806 = TX(70); set(c2_17118->v, NM(129), t30806, SITE(20004)); t30806; });
(void)({ const Value t30807 = TX(647); set(c2_17118->v, NM(130), t30807, SITE(20005)); t30807; });
big3_17215->v = Value(function(w2115, "big3", 3, {st4_17121, Value(reinterpret_cast<uint64_t>(f3_17139), 0)}, 2));
note2_17216->v = null; Value CLOD2_17217 = null; kit__17218->v = null;

Value STILL_17220 = (((!truthy(get(st4_17121, NM(1311), SITE(20008))) && !truthy(get(st4_17121, NM(259), SITE(20009)))) && !truthy(get(st4_17121, NM(1313), SITE(20010)))) ? ({ const Value t30809 = land_17136->v; Value t30808 = get(t30809, NM(1312), SITE(20006)); if (!truthy(t30808)) { t30808 = construct(G.Stills_1371, nullptr, uint32_t(0)); set(t30809, NM(1312), t30808, SITE(20007)); } t30808; }) : null);
if (truthy(STILL_17220)) {
{
Value q2_19130 = ({ const Value t30810 = c2_17118->v; invoke(t30810, NM(1291), SITE(20011), nullptr, uint32_t(0)); }); Value p_19131 = ({ const Value t30811 = L2_17171->v; ({ const Value t30812[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t30811, NM(229), SITE(20012), t30812, uint32_t(1)); }); });
(void)({ const Value t30813 = STILL_17220; ({ const Value t30814[] = {(less(({ Value t30821; t30821 = ({ const Value t30822 = q2_19130; if (t30822.none()) goto L30820; get(t30822, NM(100), SITE(20016)); }); L30820: t30821; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t30815 = get(global(NM(1080), SITE(20013)), NM(1081), SITE(20014)); truthy(t30815) ? t30815 : Value(1.0); })))) : ({ const Value t30819 = ({ Value t30817; t30817 = ({ const Value t30818 = q2_19130; if (t30818.none()) goto L30816; get(t30818, NM(100), SITE(20015)); }); L30816: t30817; }); truthy(t30819) ? t30819 : Value(1.0); })), ({ Arr* t30823 = array(12); spread(t30823, p_19131); spread(t30823, get(L2_17171->v, NM(62), SITE(20017))); spread(t30823, get(L2_17171->v, NM(238), SITE(20018))); spread(t30823, get(L2_17171->v, NM(305), SITE(20019))); t30823->push(Value((num(get(L2_17171->v, NM(179), SITE(20020))) * 200.0))); t30823->push(Value((num(get(L2_17171->v, NM(1288), SITE(20021))) * 120.0))); t30823->push(Value((num(({ const Value t30824 = get(L2_17171->v, NM(77), SITE(20022)); truthy(t30824) ? t30824 : Value(0.0); })) * 50.0))); t30823->push(Value((num(white2_17165->v) * 200.0))); t30823->push(Value((num(hour_17187->v) * 100.0))); t30823->push(Value((num(get(L2_17171->v, NM(206), SITE(20023))) * 60.0))); t30823->push(Value((num(({ const Value t30825 = get(L2_17171->v, NM(1314), SITE(20024)); truthy(t30825) ? t30825 : Value(0.0); })) * 100.0))); t30823->push(Value((({ double t30826 = (num(sunX_17156->v) - num(carX_17145->v)); (t30826 * num(get(L2_17171->v, NM(1288), SITE(20025)))); }) * 0.1))); Value{t30823}; })}; invoke(t30813, NM(1193), SITE(20026), t30814, uint32_t(2)); }); });
}
}
Value still__17221 = Value(function(w2117, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), st4_17121, Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 2));
keep4_17222->v = Value(function(w2127, "keep4", 7, {STILL_17220, Value(reinterpret_cast<uint64_t>(c2_17118), 0), still__17221, box10_17119, Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(right_17149), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), st4_17121, Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 2));
Value seaAt_17224 = Value(function(w2132, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land_17136), 0), world_17120, Value(reinterpret_cast<uint64_t>(RG_17132), 0)}, 2));
Box* coasts_17225 = box(get(land_17136->v, NM(1315), SITE(20027)));
if ((!truthy(coasts_17225->v) || (std::fabs((num(get(coasts_17225->v, NM(81), SITE(20028))) - num(s2_17141->v))) > 6000.0))) {
{
double S03_19178 = (std::floor((num(s2_17141->v) / 150.0)) * 150.0); Value l_19179 = Value(array()); Value gaps_19180 = Value(array()); bool first3_19181 = f2131(Value((S03_19178 - 42000.0)), world_17120, RG_17132);
bool was_19182 = first3_19181;
{ double q2_19183 = (S03_19178 - 41850.0);
for (; (q2_19183 <= (S03_19178 + 42000.0)); (void)(q2_19183 = (q2_19183 + 150.0))) {
{
bool on13_19184 = f2131(Value(q2_19183), world_17120, RG_17132);
if (!(on13_19184 == was_19182)) {
{
double a2_19185 = (q2_19183 - 150.0); double b_19186 = q2_19183;
{ double i_19187 = 0.0;
for (; (i_19187 < 8.0); (i_19187 = (i_19187 + 1.0))) {
{
double m3_19188 = (({ double t30829 = a2_19185; (t30829 + b_19186); }) / 2.0);
if (({ bool t30830 = f2131(Value(m3_19188), world_17120, RG_17132); (t30830 == was_19182); })) { (void)(a2_19185 = m3_19188);
 } else { (void)(b_19186 = m3_19188);
 }
}
} }
if (truthy(({ const Value t30833 = ({ const bool t30831 = on13_19184; !t30831 ? Value(t30831) : lengthOf(l_19179, SITE(20029)); }); !truthy(t30833) ? t30833 : Value((({ double t30832 = b_19186; (t30832 - num(element(l_19179, (num(lengthOf(l_19179, SITE(20030))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t30834 = gaps_19180; ({ const Value t30835[] = {listed({Value((num(({ const Value t30836 = l_19179; invoke(t30836, NM(178), SITE(20031), nullptr, uint32_t(0)); })) - 2.0)), Value((b_19186 + 2.0))})}; invoke(t30834, NM(5), SITE(20032), t30835, uint32_t(1)); }); });
} else {
(void)({ const Value t30837 = l_19179; ({ const Value t30838[] = {Value(b_19186)}; invoke(t30837, NM(5), SITE(20033), t30838, uint32_t(1)); }); });
}
(void)(was_19182 = on13_19184);
}
}
}
} }
(void)(coasts_17225->v = ({ const Value t30839 = made(SHAPE(336), {s2_17141->v, l_19179, gaps_19180}); set(land_17136->v, NM(1315), t30839, SITE(20034)); t30839; }));
}
}

water5_17227->v = Value(false);
inTunnel_17228->v = ({ const Value t30842 = ({ const Value t30841 = ({ const bool t30840 = !equal(get(st4_17121, NM(259), SITE(20035)), TX(1251)); !t30840 ? Value(t30840) : get(here3_17142->v, NM(427), SITE(20036)); }); !truthy(t30841) ? t30841 : Value(((num(s2_17141->v) - num(get(get(here3_17142->v, NM(427), SITE(20037)), NM(81), SITE(20038)))) > 40.0)); }); !truthy(t30842) ? t30842 : Value(((num(get(get(here3_17142->v, NM(427), SITE(20039)), NM(82), SITE(20040))) - num(s2_17141->v)) > 50.0)); });
bool rowsOnly_17229 = equal(get(st4_17121, NM(259), SITE(20041)), TX(1619));
if (((!truthy(inTunnel_17228->v) && !truthy(get(st4_17121, NM(1311), SITE(20042)))) && !rowsOnly_17229)) {
{
Value g_19192 = undefined;
(void)({ Value t30845 = c2_17118->v; ({ const Value t30844 = ({ const Value t30843[] = {get(L2_17171->v, NM(238), SITE(20043))}; call(G.css_1312, undefined, t30843, uint32_t(1)); }); set(t30845, NM(49), t30844, SITE(20044)); t30844; }); });
(void)({ const Value t30846 = c2_17118->v; ({ const Value t30847[] = {get(box10_17119, NM(0), SITE(20045)), Value((num(yh_17147->v) - 1.0)), w_17123->v, Value(((num(bot_17148->v) - num(yh_17147->v)) + 1.0))}; invoke(t30846, NM(235), SITE(20046), t30847, uint32_t(4)); }); });
(void)({ Value t30848 = c2_17118->v; Value t30849 = get(box10_17119, NM(0), SITE(20047)); Value t30850 = get(box10_17119, NM(33), SITE(20048)); double t30851 = (num(yh_17147->v) - num(get(box10_17119, NM(33), SITE(20049)))); f1857(t30848, L2_17171->v, t30849, t30850, w_17123->v, t30851, Value(equal(get(st4_17121, NM(259), SITE(20050)), TX(1251)))); });
Value cx_19193 = ({ Value t30852 = get(box10_17119, NM(0), SITE(20051)); add(t30852, Value((num(w_17123->v) * 0.5))); }); Value turn5_19194 = Value(function(w2134, "turn5", 2, {Value(reinterpret_cast<uint64_t>(view10_17152), 0), st4_17121, Value(reinterpret_cast<uint64_t>(w_17123), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), cx_19193, Value(reinterpret_cast<uint64_t>(yh_17147), 0)}, 2));
Value space2_19195 = ({ const Value t30853 = get(L2_17171->v, NM(1314), SITE(20052)); truthy(t30853) ? t30853 : Value(0.0); }); Value faint_19196 = ({ const Value t30854[] = {({ const Value t30855[] = {L2_17171->v}; call(G.limitMag_1355, undefined, t30855, uint32_t(1)); }), Value(7.0), space2_19195}; call(G.mix_26, undefined, t30854, uint32_t(3)); }); double clear_19197 = ({ double t30863 = (num(space2_19195) * num(({ const Value t30856[] = {Value(1.5), Value(0.42), get(L2_17171->v, NM(223), SITE(20053))}; call(G.mix_26, undefined, t30856, uint32_t(3)); }))); Jmax(t30863, ({ double t30862 = ({ double t30860 = ({ double t30859 = ({ Value t30858 = get(L2_17171->v, NM(292), SITE(20054)); (num(t30858) * (1.0 - num(({ const Value t30857[] = {get(here3_17142->v, NM(159), SITE(20055)), Value(0.1), Value(0.95)}; call(G.ease_28, undefined, t30857, uint32_t(3)); })))); }); (t30859 * (1.0 - (0.6 * num(get(here3_17142->v, NM(337), SITE(20056)))))); }); (t30860 * (1.0 - (0.45 * num(get(L2_17171->v, NM(291), SITE(20057)))))); }); (t30862 * (1.0 - num(({ const Value t30861[] = {get(L2_17171->v, NM(1154), SITE(20058)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t30861, uint32_t(3)); })))); })); });
if ((clear_19197 > 0.01)) {
{
Value q2_19203 = ({ const Value t30865 = G.drawRoad_5474; Value t30864 = get(t30865, NM(287), SITE(20059)); if (!truthy(t30864)) { t30864 = made(SHAPE(337), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t30865, NM(287), t30864, SITE(20060)); } t30864; }); Value at11_19204 = listed({get(sky2_17153->v, NM(489), SITE(20061)), view10_17152->v, w_17123->v, ({ Value t30866 = get(box10_17119, NM(0), SITE(20062)); add(t30866, Value((num(yh_17147->v) * 10000.0))); })});
if (truthy(({ const Value t30867 = at11_19204; ({ const Value t30868[] = {Value(function(w2135, "", 2, {q2_19203}, 2))}; invoke(t30867, NM(8), SITE(20063), t30868, uint32_t(1)); }); }))) {
{
(void)({ const Value t30869 = at11_19204; set(q2_19203, NM(6), t30869, SITE(20064)); t30869; });
(void)({ const double t30870 = 0.0; set(get(q2_19203, NM(156), SITE(20065)), NM(7), Value(t30870), SITE(20066)); t30870; });
for (Walk t30871(G.STARS_1394); t30871.next();) { const Value t30872 = listOf(t30871.now()); Value ra2_19207 = element(t30872, 0.0); Value de_19208 = element(t30872, 1.0); Value mag_19209 = element(t30872, 2.0);
{
Value a2_19210 = ({ const Value t30873[] = {Value(({ Value t30875 = get(sky2_17153->v, NM(489), SITE(20067)); (num(t30875) - ({ double t30874 = (num(ra2_19207) * 15.0); (t30874 * G.RAD7_1376); })); })), Value((num(de_19208) * G.RAD7_1376)), get(world_17120, NM(367), SITE(20068))}; call(G.altaz_525, undefined, t30873, uint32_t(3)); });
if (less(get(a2_19210, NM(290), SITE(20069)), Value(0.02), 0)) {
continue;
}
Value p_19211 = ({ Value t30876 = get(a2_19210, NM(293), SITE(20070)); f2134(t30876, get(a2_19210, NM(290), SITE(20071)), view10_17152, st4_17121, w_17123, f3_17139, cx_19193, yh_17147); });
if (truthy(({ const Value t30881 = ({ const Value t30879 = ({ const Value t30878 = p_19211; !truthy(t30878) ? t30878 : Value(({ Value t30877 = element(p_19211, 0.0); less(t30877, get(box10_17119, NM(0), SITE(20072)), 1); })); }); !truthy(t30879) ? t30879 : Value(less(element(p_19211, 0.0), right_17149->v, 0)); }); !truthy(t30881) ? t30881 : Value(({ Value t30880 = element(p_19211, 1.0); less(t30880, get(box10_17119, NM(33), SITE(20073)), 1); })); }))) {
(void)({ const Value t30882 = get(q2_19203, NM(156), SITE(20074)); ({ const Value t30883[] = {listed({element(p_19211, 0.0), element(p_19211, 1.0), Value(({ Value t30886 = ({ const Value t30884[] = {Value((1.06 - (num(mag_19209) * 0.155)))}; call(G.clamp_25, undefined, t30884, uint32_t(1)); }); (num(t30886) * num(({ const Value t30885[] = {get(a2_19210, NM(290), SITE(20075)), Value(0.01), Value(0.16)}; call(G.ease_28, undefined, t30885, uint32_t(3)); }))); })), Value((less(mag_19209, Value(1.0), 0) ? 1.9 : (less(mag_19209, Value(2.3), 0) ? 1.5 : (less(mag_19209, Value(4.6), 0) ? 1.05 : 0.8)))), mag_19209})}; invoke(t30882, NM(5), SITE(20076), t30883, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t30887 = TX(1620); set(c2_17118->v, NM(49), t30887, SITE(20077)); t30887; });
for (Walk t30888(get(q2_19203, NM(156), SITE(20078))); t30888.next();) { const Value t30889 = listOf(t30888.now()); Value X_19212 = element(t30889, 0.0); Value Y2_19213 = element(t30889, 1.0); Value b_19214 = element(t30889, 2.0); Value r_19215 = element(t30889, 3.0); Value mag_19216 = element(t30889, 4.0);
{
double a2_19217 = ({ double t30891 = (num(b_19214) * clear_19197); (t30891 * num(({ const Value t30890[] = {Value(((num(faint_19196) - num(mag_19216)) / 1.6))}; call(G.clamp_25, undefined, t30890, uint32_t(1)); }))); });
if ((a2_19217 < 0.02)) {
continue;
}
(void)({ const double t30892 = a2_19217; set(c2_17118->v, NM(151), Value(t30892), SITE(20079)); t30892; });
Value e_19218 = (truthy(space2_19195) ? Value((num(r_19215) * 1.25)) : r_19215);
(void)({ const Value t30893 = c2_17118->v; ({ const Value t30894[] = {Value((num(X_19212) - (num(e_19218) / 2.0))), Value((num(Y2_19213) - (num(e_19218) / 2.0))), e_19218, e_19218}; invoke(t30893, NM(235), SITE(20080), t30894, uint32_t(4)); }); });
}
}
(void)({ const double t30895 = 1.0; set(c2_17118->v, NM(151), Value(t30895), SITE(20081)); t30895; });
}
}

if (truthy(({ const bool t30896 = !truthy(get(get(world_17120, NM(62), SITE(20082)), NM(1308), SITE(20083))); !t30896 ? Value(t30896) : get(sky2_17153->v, NM(488), SITE(20084)); }))) {
for (Walk t30897(get(sky2_17153->v, NM(488), SITE(20085))); t30897.next();) { Value o_19238 = t30897.now();
{
if (less(get(o_19238, NM(290), SITE(20086)), Value(0.015), 0)) {
continue;
}
double a2_19239 = ({ double t30909 = ({ double t30907 = ({ double t30906 = ({ double t30904 = ({ double t30902 = (1.0 - (0.75 * num(({ const Value t30898[] = {sunEl_17154->v, Value((-4.0)), Value(6.0)}; call(G.ease_28, undefined, t30898, uint32_t(3)); })))); (t30902 * num(({ const Value t30899[] = {Value((({ Value t30901 = ({ const Value t30900[] = {L2_17171->v}; call(G.limitMag_1355, undefined, t30900, uint32_t(1)); }); (num(t30901) - num(get(o_19238, NM(491), SITE(20087)))); }) / 2.2))}; call(G.clamp_25, undefined, t30899, uint32_t(1)); }))); }); (t30904 * (1.0 - num(({ const Value t30903[] = {get(here3_17142->v, NM(159), SITE(20088)), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t30903, uint32_t(3)); })))); }); (t30906 * (1.0 - num(({ const Value t30905[] = {get(L2_17171->v, NM(1154), SITE(20089)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t30905, uint32_t(3)); })))); }); (t30907 * (1.0 - (0.5 * num(get(here3_17142->v, NM(337), SITE(20090)))))); }); (t30909 * num(({ const Value t30908[] = {get(o_19238, NM(290), SITE(20091)), Value(0.015), Value(0.09)}; call(G.ease_28, undefined, t30908, uint32_t(3)); }))); });
if ((a2_19239 < 0.03)) {
continue;
}
Value p_19240 = ({ Value t30910 = get(o_19238, NM(293), SITE(20092)); f2134(t30910, get(o_19238, NM(290), SITE(20093)), view10_17152, st4_17121, w_17123, f3_17139, cx_19193, yh_17147); });
if ((((!truthy(p_19240) || ({ Value t30911 = element(p_19240, 0.0); less(t30911, get(box10_17119, NM(0), SITE(20094)), 0); })) || less(element(p_19240, 0.0), right_17149->v, 1)) || ({ Value t30912 = element(p_19240, 1.0); less(t30912, get(box10_17119, NM(33), SITE(20095)), 0); }))) {
continue;
}
Value r_19241 = ({ const Value t30913[] = {Value((1.5 - (0.22 * num(get(o_19238, NM(491), SITE(20096)))))), Value(0.9), Value(2.3)}; call(G.clamp_25, undefined, t30913, uint32_t(3)); });
if (less(get(o_19238, NM(491), SITE(20097)), Value((-1.5)), 0)) {
{
Value g2_19242 = ({ const Value t30914 = c2_17118->v; ({ const Value t30915[] = {element(p_19240, 0.0), element(p_19240, 1.0), Value(0.0), element(p_19240, 0.0), element(p_19240, 1.0), Value((num(r_19241) * 5.0))}; invoke(t30914, NM(236), SITE(20098), t30915, uint32_t(6)); }); });
(void)({ const Value t30916 = g2_19242; ({ const Value t30917[] = {Value(0.0), ({ const Value t30918[] = {get(o_19238, NM(199), SITE(20099)), Value((0.34 * a2_19239))}; call(G.css_1312, undefined, t30918, uint32_t(2)); })}; invoke(t30916, NM(226), SITE(20100), t30917, uint32_t(2)); }); });
(void)({ const Value t30919 = g2_19242; ({ const Value t30920[] = {Value(0.35), ({ const Value t30921[] = {get(o_19238, NM(199), SITE(20101)), Value((0.08 * a2_19239))}; call(G.css_1312, undefined, t30921, uint32_t(2)); })}; invoke(t30919, NM(226), SITE(20102), t30920, uint32_t(2)); }); });
(void)({ const Value t30922 = g2_19242; ({ const Value t30923[] = {Value(1.0), ({ const Value t30924[] = {get(o_19238, NM(199), SITE(20103)), Value(0.0)}; call(G.css_1312, undefined, t30924, uint32_t(2)); })}; invoke(t30922, NM(226), SITE(20104), t30923, uint32_t(2)); }); });
(void)({ const Value t30925 = g2_19242; set(c2_17118->v, NM(49), t30925, SITE(20105)); t30925; });
(void)({ const Value t30926 = c2_17118->v; ({ const Value t30927[] = {Value(({ Value t30928 = element(p_19240, 0.0); (num(t30928) - (num(r_19241) * 5.0)); })), Value(({ Value t30929 = element(p_19240, 1.0); (num(t30929) - (num(r_19241) * 5.0)); })), Value((num(r_19241) * 10.0)), Value((num(r_19241) * 10.0))}; invoke(t30926, NM(235), SITE(20106), t30927, uint32_t(4)); }); });
}
}
(void)({ Value t30932 = c2_17118->v; ({ const Value t30931 = ({ const Value t30930[] = {get(o_19238, NM(199), SITE(20107)), Value(a2_19239)}; call(G.css_1312, undefined, t30930, uint32_t(2)); }); set(t30932, NM(49), t30931, SITE(20108)); t30931; }); });
(void)({ const Value t30933 = c2_17118->v; invoke(t30933, NM(132), SITE(20109), nullptr, uint32_t(0)); });
(void)({ const Value t30934 = c2_17118->v; ({ const Value t30935[] = {element(p_19240, 0.0), element(p_19240, 1.0), Value((num(r_19241) * 0.62)), Value(0.0), Value(G.TAU30_1375)}; invoke(t30934, NM(146), SITE(20110), t30935, uint32_t(5)); }); });
(void)({ const Value t30936 = c2_17118->v; invoke(t30936, NM(134), SITE(20111), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_17154->v, Value((-3.4)), 1)) {
(void)({ Value t30940 = get(sky2_17153->v, NM(222), SITE(20112)); f2136(t30940, ({ Value t30939 = ({ const Value t30937[] = {Value(5.5), Value(8.5), get(L2_17171->v, NM(581), SITE(20113))}; call(G.mix_26, undefined, t30937, uint32_t(3)); }); (num(t30939) * num(({ const Value t30938[] = {Value(1.0), Value((num(k_17138->v) / 11.0)), Value(0.6)}; call(G.mix_26, undefined, t30938, uint32_t(3)); }))); }), undefined, turn5_19194, box10_17119, k_17138, here3_17142, L2_17171, world_17120, sunEl_17154, c2_17118, view10_17152, st4_17121, w_17123, f3_17139, cx_19193, yh_17147, RG_17132, ra_17166, rt_17168, rb_17167); });
}
if (!truthy(get(get(world_17120, NM(62), SITE(20114)), NM(1308), SITE(20115)))) {
(void)f2136(get(sky2_17153->v, NM(291), SITE(20116)), 5.2, Value(true), turn5_19194, box10_17119, k_17138, here3_17142, L2_17171, world_17120, sunEl_17154, c2_17118, view10_17152, st4_17121, w_17123, f3_17139, cx_19193, yh_17147, RG_17132, ra_17166, rt_17168, rb_17167);
}
(void)f1873(world_17120, view10_17152, c2_17118, L2_17171, box10_17119, right_17149, w_17123, yh_17147, f3_17139, dz_17131, s2_17141, st4_17121, time_17133, here__17169, sky2_17153, sunX_17156, sunEl_17154, carX_17145, here3_17142, k_17138, PX_17150, PY_17151, H0_17144);
(void)({ Value t30942 = made(SHAPE(338), {c2_17118->v, G.css_1312, G.mixc_1313, L2_17171->v, box10_17119, right_17149->v, yh_17147->v, f3_17139->v, here3_17142->v, world_17120, st4_17121, time_17133->v, s2_17141->v, sky2_17153->v, view10_17152->v}); f1782(t30942, ({ const Value t30941[] = {world_17120}; call(G.heavenOf_1258, undefined, t30941, uint32_t(1)); })); });
(void)({ Value t30944; t30944 = ({ const Value t30945 = WX_17172->v; if (t30945.none()) goto L30943; ({ const Value t30946[] = {made(SHAPE(339), {c2_17118->v, box10_17119, right_17149->v, f3_17139->v, s2_17141->v, st4_17121, G.css_1312, G.mixc_1313, L2_17171->v, yh_17147->v, here3_17142->v, PX_17150->v, line8_17207->v, G.WHITE8_1386})}; invoke(t30945, NM(287), SITE(20117), t30946, uint32_t(1)); }); }); L30943: t30944; });
(void)f1881(turn5_19194, clear_19197, time_17133, world_17120, view10_17152, here3_17142, box10_17119, w_17123, f3_17139, st4_17121, yh_17147, L2_17171, c2_17118, h4_17124);
(void)({ Value t30948; t30948 = ({ const Value t30949 = get(world_17120, NM(62), SITE(20118)); const Value t30950 = get(t30949, NM(1316), SITE(20119)); if (t30950.none()) goto L30947; ({ const Value t30951[] = {made(SHAPE(340), {c2_17118->v, G.css_1312, G.mixc_1313, L2_17171->v, box10_17119, right_17149->v, yh_17147->v, turn5_19194, sky2_17153->v, Value(clear_19197), time_17133->v, here3_17142->v, world_17120, s2_17141->v, f3_17139->v, PX_17150->v, PY_17151->v, st4_17121})}; call(t30950, t30949, t30951, uint32_t(1)); }); }); L30947: t30948; });
(void)(water5_17227->v = Value(f1885(w_17123, f3_17139, seaAt_17224, s2_17141, world_17120, L2_17171, here3_17142, c2_17118, yh_17147, bot_17148, box10_17119, sunEl_17154, right_17149, k_17138, pale2_17206, view10_17152, st4_17121, sky2_17153, PX_17150, PY_17151, dz_17131, time_17133, WX_17172, H0_17144, carX_17145)));
(void)f1883(turn5_19194, sky2_17153, here3_17142, L2_17171, sunEl_17154, world_17120, s2_17141, st4_17121, f3_17139, c2_17118);
Value bolt_19199 = f1870(world_17120, land_17136->v, time_17133->v, here3_17142->v);
if (truthy(bolt_19199)) {
{
double lum2_19243 = ({ Value t30952 = get(bolt_19199, NM(107), SITE(20120)); (num(t30952) * (1.0 - (num(get(bolt_19199, NM(1300), SITE(20121))) / 11000.0))); });
(void)({ Value t30955 = c2_17118->v; ({ const Value t30954 = ({ const Value t30953[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_19243))}; call(G.css_1312, undefined, t30953, uint32_t(2)); }); set(t30955, NM(49), t30954, SITE(20122)); t30954; }); });
(void)({ const Value t30956 = c2_17118->v; ({ const Value t30957[] = {get(box10_17119, NM(0), SITE(20123)), get(box10_17119, NM(33), SITE(20124)), w_17123->v, h4_17124}; invoke(t30956, NM(235), SITE(20125), t30957, uint32_t(4)); }); });
if (less(get(bolt_19199, NM(1300), SITE(20126)), Value(5200.0), 0)) {
{
Value X_19244 = ({ Value t30958 = get(box10_17119, NM(0), SITE(20127)); add(t30958, Value(((0.08 + (0.84 * num(get(bolt_19199, NM(6), SITE(20128))))) * num(w_17123->v)))); }); Value Y2_19245 = get(box10_17119, NM(33), SITE(20129));
double foot7_19246 = (num(yh_17147->v) - 3.0);
(void)({ const Value t30959 = c2_17118->v; invoke(t30959, NM(132), SITE(20130), nullptr, uint32_t(0)); });
(void)({ const Value t30960 = c2_17118->v; ({ const Value t30961[] = {X_19244, Y2_19245}; invoke(t30960, NM(139), SITE(20131), t30961, uint32_t(2)); }); });
{ double i_19247 = 1.0;
for (; less(Y2_19245, Value(foot7_19246), 0); (i_19247 = (i_19247 + 1.0))) {
{
(void)(X_19244 = ({ Value t30964 = X_19244; add(t30964, Value(((num(({ const Value t30963[] = {get(world_17120, NM(72), SITE(20132)), Value(1310.0), get(bolt_19199, NM(86), SITE(20133)), Value(i_19247)}; call(G.hash_29, undefined, t30963, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_19245 = ({ Value t30966 = Y2_19245; add(t30966, Value((5.0 + (7.0 * num(({ const Value t30965[] = {get(world_17120, NM(72), SITE(20134)), Value(1311.0), get(bolt_19199, NM(86), SITE(20135)), Value(i_19247)}; call(G.hash_29, undefined, t30965, uint32_t(4)); })))))); }));
(void)({ const Value t30967 = c2_17118->v; ({ const Value t30968[] = {X_19244, Value(Jmin(num(Y2_19245), foot7_19246))}; invoke(t30967, NM(138), SITE(20136), t30968, uint32_t(2)); }); });
if (less(({ const Value t30969[] = {get(world_17120, NM(72), SITE(20137)), Value(1312.0), get(bolt_19199, NM(86), SITE(20138)), Value(i_19247)}; call(G.hash_29, undefined, t30969, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_19248 = (less(({ const Value t30970[] = {get(world_17120, NM(72), SITE(20139)), Value(1313.0), get(bolt_19199, NM(86), SITE(20140)), Value(i_19247)}; call(G.hash_29, undefined, t30970, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t30971 = c2_17118->v; ({ const Value t30972[] = {add(X_19244, Value((d_19248 * 9.0))), add(Y2_19245, Value(7.0))}; invoke(t30971, NM(138), SITE(20141), t30972, uint32_t(2)); }); });
(void)({ const Value t30973 = c2_17118->v; ({ const Value t30974[] = {add(X_19244, Value((d_19248 * 13.0))), add(Y2_19245, Value(15.0))}; invoke(t30973, NM(138), SITE(20142), t30974, uint32_t(2)); }); });
(void)({ const Value t30975 = c2_17118->v; ({ const Value t30976[] = {X_19244, Y2_19245}; invoke(t30975, NM(139), SITE(20143), t30976, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t30977 = TX(70); set(c2_17118->v, NM(129), t30977, SITE(20144)); t30977; });
(void)({ Value t30980 = c2_17118->v; ({ const Value t30979 = ({ const Value t30978[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt_19199, NM(107), SITE(20145)))))}; call(G.css_1312, undefined, t30978, uint32_t(2)); }); set(t30980, NM(131), t30979, SITE(20146)); t30979; }); });
(void)({ const double t30981 = 4.0; set(c2_17118->v, NM(135), Value(t30981), SITE(20147)); t30981; });
(void)({ const Value t30982 = c2_17118->v; invoke(t30982, NM(136), SITE(20148), nullptr, uint32_t(0)); });
(void)({ Value t30985 = c2_17118->v; ({ const Value t30984 = ({ const Value t30983[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt_19199, NM(107), SITE(20149)))))}; call(G.css_1312, undefined, t30983, uint32_t(2)); }); set(t30985, NM(131), t30984, SITE(20150)); t30984; }); });
(void)({ const double t30986 = 1.2; set(c2_17118->v, NM(135), Value(t30986), SITE(20151)); t30986; });
(void)({ const Value t30987 = c2_17118->v; invoke(t30987, NM(136), SITE(20152), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_17121, NM(1311), SITE(20153))) && !rowsOnly_17229)) {
{
(void)({ Value t30990 = c2_17118->v; ({ const Value t30989 = ({ const Value t30988[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css_1312, undefined, t30988, uint32_t(1)); }); set(t30990, NM(49), t30989, SITE(20154)); t30989; }); });
(void)({ const Value t30991 = c2_17118->v; ({ const Value t30992[] = {get(box10_17119, NM(0), SITE(20155)), get(box10_17119, NM(33), SITE(20156)), w_17123->v, h4_17124}; invoke(t30991, NM(235), SITE(20157), t30992, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_17121, NM(259), SITE(20158)), TX(1251))) {
{
(void)({ const Value t30993 = c2_17118->v; invoke(t30993, NM(61), SITE(20159), nullptr, uint32_t(0)); });
return made(SHAPE(341), {L2_17171->v, here3_17142->v, view10_17152->v, f3_17139->v, yh_17147->v});
}
}
seaNow_17236->v = Value((f2108(ra_17166->v, RG_17132) || (f2108(rb_17167->v, RG_17132) && less(rt_17168->v, Value(0.0), 1)))); Value lane3_17237 = ({ const Value t30994 = world_17120; ({ const Value t30995[] = {s2_17141->v}; invoke(t30994, NM(374), SITE(20160), t30995, uint32_t(1)); }); }); FARS2_17241->v = f2137(s2_17141->v, world_17120); motor_17242->v = Value(less(FARS2_17241->v, Value(41.0), 1));
Value DIRTY_17243 = ({ const Value t30997 = G.drawRoad_5474; Value t30996 = get(t30997, NM(1317), SITE(20161)); if (!truthy(t30996)) { t30996 = ({ const Value t30998[] = {Value(400.0)}; construct(global(NM(1144), SITE(20163)), t30998, uint32_t(1)); }); set(t30997, NM(1317), t30996, SITE(20162)); } t30996; }); Value BLIND_17244 = ({ const Value t31000 = G.drawRoad_5474; Value t30999 = get(t31000, NM(1318), SITE(20164)); if (!truthy(t30999)) { t30999 = ({ const Value t31001[] = {Value(400.0)}; construct(global(NM(1144), SITE(20166)), t31001, uint32_t(1)); }); set(t31000, NM(1318), t30999, SITE(20165)); } t30999; }); double dX_17245 = 1.6; X02_17246->v = Value((std::floor(((num(s2_17141->v) - (({ double t31002 = ((num(carX_17145->v) - num(get(box10_17119, NM(0), SITE(20167)))) + 6.0); (t31002 * num(add(Value(G.MOST8_1384), dz_17131->v))); }) / num(f3_17139->v))) / dX_17245)) * dX_17245)); X12_17247->v = add(s2_17141->v, Value((({ double t31003 = ((num(right_17149->v) - num(carX_17145->v)) + 6.0); (t31003 * num(add(Value(G.MOST8_1384), dz_17131->v))); }) / num(f3_17139->v)))); double M6_17248 = Jmin(398.0, std::ceil(((num(X12_17247->v) - num(X02_17246->v)) / dX_17245))); Value P14_17249 = ({ const Value t31005 = G.drawRoad_5474; Value t31004 = get(t31005, NM(571), SITE(20168)); if (!truthy(t31004)) { t31004 = ({ const Value t31006[] = {Value(400.0)}; construct(global(NM(485), SITE(20170)), t31006, uint32_t(1)); }); set(t31005, NM(571), t31004, SITE(20169)); } t31004; }); Value V3_17250 = ({ const Value t31008 = G.drawRoad_5474; Value t31007 = get(t31008, NM(141), SITE(20171)); if (!truthy(t31007)) { t31007 = ({ const Value t31009[] = {Value(400.0)}; construct(global(NM(485), SITE(20173)), t31009, uint32_t(1)); }); set(t31008, NM(141), t31007, SITE(20172)); } t31007; }); Value A3_17251 = ({ const Value t31011 = G.drawRoad_5474; Value t31010 = get(t31011, NM(1112), SITE(20174)); if (!truthy(t31010)) { t31010 = ({ const Value t31012[] = {Value(400.0)}; construct(global(NM(485), SITE(20176)), t31012, uint32_t(1)); }); set(t31011, NM(1112), t31010, SITE(20175)); } t31010; }); Value N__17252 = ({ const Value t31014 = G.drawRoad_5474; Value t31013 = get(t31014, NM(1319), SITE(20177)); if (!truthy(t31013)) { t31013 = ({ const Value t31015[] = {Value(400.0)}; construct(global(NM(485), SITE(20179)), t31015, uint32_t(1)); }); set(t31014, NM(1319), t31013, SITE(20178)); } t31013; });
Value Q__17253 = ({ const Value t31017 = G.drawRoad_5474; Value t31016 = get(t31017, NM(1320), SITE(20180)); if (!truthy(t31016)) { t31016 = Value(array()); set(t31017, NM(1320), t31016, SITE(20181)); } t31016; });
{ double i_19253 = 0.0;
for (; (i_19253 <= M6_17248); (i_19253 = (i_19253 + 1.0))) {
{
double X_19254 = num(add(X02_17246->v, Value((i_19253 * dX_17245)))); Value q2_19255 = ({ double t31022 = i_19253; ({ const Value t31021 = ({ const Value t31019 = world_17120; ({ const Value t31020[] = {Value(X_19254)}; invoke(t31019, NM(87), SITE(20182), t31020, uint32_t(1)); }); }); put(Q__17253, Value(t31022), t31021); t31021; }); });
(void)({ double t31026 = i_19253; ({ const Value t31025 = ({ const Value t31023 = world_17120; ({ const Value t31024[] = {Value(X_19254)}; invoke(t31023, NM(338), SITE(20183), t31024, uint32_t(1)); }); }); put(P14_17249, Value(t31026), t31025); t31025; }); });
(void)({ double t31030 = i_19253; ({ const Value t31029 = ({ const Value t31027 = land_17136->v; ({ const Value t31028[] = {Value(X_19254), Value(30.0)}; invoke(t31027, NM(270), SITE(20184), t31028, uint32_t(2)); }); }); put(V3_17250, Value(t31030), t31029); t31029; }); });
(void)({ double t31033 = i_19253; ({ const Value t31032 = ({ const Value t31031[] = {q2_19255}; call(G.farOf_43, undefined, t31031, uint32_t(1)); }); put(A3_17251, Value(t31033), t31032); t31032; }); });
(void)({ double t31036 = i_19253; ({ const Value t31035 = ({ const Value t31034[] = {q2_19255}; call(G.nearOf_42, undefined, t31034, uint32_t(1)); }); put(N__17252, Value(t31036), t31035); t31035; }); });
}
} }
(void)({ const double t31037 = (M6_17248 + 1.0); set(Q__17253, NM(7), Value(t31037), SITE(20185)); t31037; });
{
Value t_19256 = (truthy(inTunnel_17228->v) ? Value(0.0) : get(L2_17171->v, NM(1288), SITE(20186))); Value day17_19257 = (truthy(inTunnel_17228->v) ? Value(0.0) : get(L2_17171->v, NM(223), SITE(20187)));
(void)({ Value t31043 = c2_17118->v; f130(t31043, made(SHAPE(342), {Value((truthy(inTunnel_17228->v) ? 0.0 : ({ Value t31039 = ({ const Value t31038 = get(L2_17171->v, NM(77), SITE(20188)); truthy(t31038) ? t31038 : Value(0.0); }); (num(t31039) * (0.45 + (0.9 * num(t_19256)))); }))), Value((1.0 - (0.45 * num(t_19256)))), ({ const Value t31040[] = {({ const Value t31041[] = {G.WHITE8_1386, get(L2_17171->v, NM(238), SITE(20189)), Value(0.35)}; call(G.mixc_1313, undefined, t31041, uint32_t(3)); }), get(L2_17171->v, NM(207), SITE(20190)), Value((0.8 * num(t_19256)))}; call(G.mixc_1313, undefined, t31040, uint32_t(3)); }), Value(({ double t31042 = (0.015 + (0.15 * num(day17_19257))); (t31042 + (0.22 * num(t_19256))); })), Value((0.1 + (0.13 * num(day17_19257)))), Value((num(w_17123->v) * 0.45)), get(L2_17171->v, NM(179), SITE(20191))})); });
}
near11_17254->v = ({ const Value t31044 = world_17120; ({ const Value t31045[] = {Value((num(X02_17246->v) - 2300.0)), add(X12_17247->v, Value(2300.0))}; invoke(t31044, NM(83), SITE(20192), t31045, uint32_t(2)); }); }); Value bridges_17255 = ({ const Value t31046 = near11_17254->v; ({ const Value t31047[] = {Value(function(w2140, "", 1, {Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0)}, 2))}; invoke(t31046, NM(4), SITE(20193), t31047, uint32_t(1)); }); }); tunnels_17256->v = ({ const Value t31048 = near11_17254->v; ({ const Value t31049[] = {Value(function(w2141, "", 1, {Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0)}, 2))}; invoke(t31048, NM(4), SITE(20194), t31049, uint32_t(1)); }); }); stations_17257->v = ({ const Value t31050 = near11_17254->v; ({ const Value t31051[] = {Value(function(w2142, "", 1, {}, 2))}; invoke(t31050, NM(4), SITE(20195), t31051, uint32_t(1)); }); }); stop2_17258->v = ({ const Value t31054 = ({ const Value t31052 = stations_17257->v; ({ const Value t31053[] = {Value(function(w2143, "", 1, {Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0)}, 2))}; invoke(t31052, NM(326), SITE(20196), t31053, uint32_t(1)); }); }); truthy(t31054) ? t31054 : null; });
blocked_17260->v = Value(function(w2145, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_17256), 0), Value(reinterpret_cast<uint64_t>(stations_17257), 0)}, 2)); clearOf_17261->v = Value(function(w2146, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near11_17254), 0)}, 2));
Value cuts_17262 = (truthy(inTunnel_17228->v) ? Value(array()) : ({ const Value t31055 = land_17136->v; ({ const Value t31056[] = {Value((num(X02_17246->v) - 20.0)), add(X12_17247->v, Value(20.0))}; invoke(t31055, NM(1321), SITE(20197), t31056, uint32_t(2)); }); }));
{
Value list4_19271 = get(land_17136->v, NM(1322), SITE(20198));
for (Walk t31057(({ const Value t31058 = get(land_17136->v, NM(1140), SITE(20199)); truthy(t31058) ? t31058 : Value(array()); })); t31057.next();) { Value q2_19272 = t31057.now();
{
Value what_19273 = ({ const Value t31063 = ({ Value t31059 = G.VOICE2_1427; element(t31059, get(q2_19272, NM(18), SITE(20200))); }); truthy(t31063) ? t31063 : ({ Value t31061; t31061 = ({ const Value t31062 = get(get(world_17120, NM(62), SITE(20201)), NM(1323), SITE(20202)); if (t31062.none()) goto L31060; element(t31062, get(q2_19272, NM(18), SITE(20203))); }); L31060: t31061; }); });
if (((!truthy(what_19273) || (std::fabs((num(get(q2_19272, NM(81), SITE(20204))) - num(s2_17141->v))) > 85.0)) || less(get(L2_17171->v, NM(179), SITE(20205)), Value(0.6), 1))) {
continue;
}
Value t_19274 = ({ const Value t31064 = list4_19271; ({ const Value t31065[] = {get(q2_19272, NM(78), SITE(20206))}; invoke(t31064, NM(147), SITE(20207), t31065, uint32_t(1)); }); });
if (equal(t_19274, ({ 0.0; undefined; }))) {
{
if (less(get(list4_19271, NM(148), SITE(20208)), Value(60.0), 1)) {
(void)({ const Value t31066 = list4_19271; invoke(t31066, NM(149), SITE(20209), nullptr, uint32_t(0)); });
}
(void)({ const Value t31067 = list4_19271; ({ const Value t31068[] = {get(q2_19272, NM(78), SITE(20210)), add(time_17133->v, Value((6.0 * num(({ const Value t31069[] = {get(q2_19272, NM(78), SITE(20211)), Value((num(time_17133->v) * 10.0))}; call(G.hash_29, undefined, t31069, uint32_t(2)); })))))}; invoke(t31067, NM(150), SITE(20212), t31068, uint32_t(2)); }); });
}
} else {
if (less(time_17133->v, t_19274, 1)) {
{
(void)({ const Value t31070 = list4_19271; ({ const Value t31071[] = {get(q2_19272, NM(78), SITE(20213)), ({ Value t31073 = add(time_17133->v, Value(3.0)); add(t31073, Value((14.0 * num(({ const Value t31072[] = {get(q2_19272, NM(78), SITE(20214)), Value((num(time_17133->v) * 10.0))}; call(G.hash_29, undefined, t31072, uint32_t(2)); }))))); })}; invoke(t31070, NM(150), SITE(20215), t31071, uint32_t(2)); }); });
if (less(lengthOf(get(land_17136->v, NM(1299), SITE(20216)), SITE(20217)), Value(12.0), 0)) {
(void)({ const Value t31074 = get(land_17136->v, NM(1299), SITE(20218)); ({ const Value t31075[] = {made(SHAPE(331), {what_19273, get(q2_19272, NM(74), SITE(20219)), ({ const Value t31076[] = {Value(((num(get(q2_19272, NM(81), SITE(20220))) - num(s2_17141->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t31076, uint32_t(3)); })})}; invoke(t31074, NM(5), SITE(20221), t31075, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_17264 = (truthy(({ const Value t31087 = inTunnel_17228->v; truthy(t31087) ? t31087 : get(get(world_17120, NM(62), SITE(20229)), NM(1308), SITE(20230)); })) ? Value(array()) : ({ const Value t31085 = ({ const Value t31079 = ({ const Value t31077 = get(land_17136->v, NM(302), SITE(20222)); ({ const Value t31078[] = {Value((num(X02_17246->v) - 200.0)), add(X12_17247->v, Value(200.0))}; invoke(t31077, NM(83), SITE(20223), t31078, uint32_t(2)); }); }); ({ const Value t31080[] = {({ const Value t31083 = ({ const Value t31081 = get(land_17136->v, NM(302), SITE(20224)); ({ const Value t31082[] = {Value((num(s2_17141->v) - 14000.0)), add(s2_17141->v, Value(14000.0))}; invoke(t31081, NM(83), SITE(20225), t31082, uint32_t(2)); }); }); ({ const Value t31084[] = {Value(function(w2148, "", 1, {}, 2))}; invoke(t31083, NM(4), SITE(20226), t31084, uint32_t(1)); }); })}; invoke(t31079, NM(360), SITE(20227), t31080, uint32_t(1)); }); }); ({ const Value t31086[] = {Value(function(w2149, "", 3, {Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), box10_17119, Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(right_17149), 0)}, 2))}; invoke(t31085, NM(4), SITE(20228), t31086, uint32_t(1)); }); }));
(void)({ const double t31088 = 0.0; set(get(land_17136->v, NM(295), SITE(20231)), NM(7), Value(t31088), SITE(20232)); t31088; });
Value held6_17265 = ({ const Value t31092 = ({ const bool t31089 = !truthy(inTunnel_17228->v); !t31089 ? Value(t31089) : water5_17227->v; }); !truthy(t31092) ? t31092 : ({ const Value t31090 = listed({ra_17166->v, rb_17167->v}); ({ const Value t31091[] = {Value(function(w2150, "", 1, {Value(reinterpret_cast<uint64_t>(RG_17132), 0)}, 2))}; invoke(t31090, NM(326), SITE(20233), t31091, uint32_t(1)); }); }); });
Value small9_17266 = ({ const Value t31093 = (truthy(inTunnel_17228->v) ? Value(array()) : f1979(s2_17141, world_17120, RG_17132, land_17136, motor_17242, PX_17150, box10_17119, f3_17139, dz_17131, right_17149, clearOf_17261, L2_17171, white2_17165, here3_17142, bare6_17162, autumn2_17161, sunEl_17154, doy_17160, rested_17306, carX_17145, near11_17254, cuts_17262, rill_17192, seaNow_17236)); set(land_17136->v, NM(1140), t31093, SITE(20234)); t31093; }); Value air_17267 = ({ const Value t31094 = get(land_17136->v, NM(465), SITE(20235)); ({ const Value t31095[] = {made(SHAPE(343), {s2_17141->v, vel_17127->v, time_17133->v, get(L2_17171->v, NM(179), SITE(20236)), get(here3_17142->v, NM(69), SITE(20237)), get(here3_17142->v, NM(237), SITE(20238)), H0_17144->v, Value(((num(carX_17145->v) - num(get(box10_17119, NM(0), SITE(20239)))) / num(f3_17139->v))), Value(((num(right_17149->v) - num(carX_17145->v)) / num(f3_17139->v))), Value((1.0 - num(bare6_17162->v))), autumn2_17161->v})}; invoke(t31094, NM(370), SITE(20240), t31095, uint32_t(1)); }); }); Value things20_17268 = (truthy(({ const Value t31114 = inTunnel_17228->v; truthy(t31114) ? t31114 : Value(rowsOnly_17229); })) ? Value(array()) : ({ const Value t31112 = ({ const Value t31102 = ({ const Value t31100 = ({ const Value t31098 = ({ const Value t31096 = world_17120; ({ const Value t31097[] = {Value((num(s2_17141->v) - 9000.0)), add(s2_17141->v, Value(16000.0)), TX(159)}; invoke(t31096, NM(83), SITE(20241), t31097, uint32_t(3)); }); }); ({ const Value t31099[] = {Value(function(w2151, "", 1, {Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(eye3_17143), 0)}, 2))}; invoke(t31098, NM(41), SITE(20242), t31099, uint32_t(1)); }); }); ({ const Value t31101[] = {Value(function(w2152, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17150), 0), world_17120, Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0)}, 2))}; invoke(t31100, NM(4), SITE(20243), t31101, uint32_t(1)); }); }); ({ const Value t31103[] = {({ const Value t31104 = small9_17266; ({ const Value t31105[] = {Value(function(w2153, "", 1, {}, 2))}; invoke(t31104, NM(4), SITE(20244), t31105, uint32_t(1)); }); }), ({ const Value t31106 = air_17267; ({ const Value t31107[] = {made(SHAPE(344), {c2_17118->v, G.css_1312, G.mixc_1313, L2_17171->v, PX_17150->v, PY_17151->v, f3_17139->v, dz_17131->v, time_17133->v, here3_17142->v, line8_17207->v})}; invoke(t31106, NM(1325), SITE(20245), t31107, uint32_t(1)); }); }), (truthy(WX_17172->v) ? ({ const Value t31108 = WX_17172->v; ({ const Value t31109[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)}; invoke(t31108, NM(1326), SITE(20246), t31109, uint32_t(1)); }); }) : Value(array())), ({ const Value t31110 = lakes2_17264; ({ const Value t31111[] = {Value(function(w2154, "", 1, {Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), st4_17121, Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 2))}; invoke(t31110, NM(41), SITE(20247), t31111, uint32_t(1)); }); }), (truthy(held6_17265) ? listed({made(SHAPE(345), {Value(1490.0), Value(function(w2156, "draw", 0, {rill_17192, Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), st4_17121, Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 2))})}) : Value(array()))}; invoke(t31102, NM(360), SITE(20248), t31103, uint32_t(5)); }); }); ({ const Value t31113[] = {Value(function(w2157, "", 2, {}, 2))}; invoke(t31112, NM(21), SITE(20249), t31113, uint32_t(1)); }); }));
double nx_17269 = 0.0;
Y_17270->v = ({ const Value t31116 = G.drawRoad_5474; Value t31115 = get(t31116, NM(33), SITE(20250)); if (!truthy(t31115)) { t31115 = ({ const Value t31117[] = {Value(600.0)}; construct(global(NM(485), SITE(20252)), t31117, uint32_t(1)); }); set(t31116, NM(33), t31115, SITE(20251)); } t31115; }); B8_17271->v = ({ const Value t31119 = G.drawRoad_5474; Value t31118 = get(t31119, NM(169), SITE(20253)); if (!truthy(t31118)) { t31118 = ({ const Value t31120[] = {Value(600.0)}; construct(global(NM(485), SITE(20255)), t31120, uint32_t(1)); }); set(t31119, NM(169), t31118, SITE(20254)); } t31118; });
Value J4_17272 = ({ const Value t31122 = G.drawRoad_5474; Value t31121 = get(t31122, NM(327), SITE(20256)); if (!truthy(t31121)) { t31121 = ({ const Value t31123[] = {Value(600.0)}; construct(global(NM(1144), SITE(20258)), t31123, uint32_t(1)); }); set(t31122, NM(327), t31121, SITE(20257)); } t31121; }); Value FAR11_17273 = ({ const Value t31125 = G.drawRoad_5474; Value t31124 = get(t31125, NM(305), SITE(20259)); if (!truthy(t31124)) { t31124 = ({ const Value t31126[] = {Value(600.0)}; construct(global(NM(485), SITE(20261)), t31126, uint32_t(1)); }); set(t31125, NM(305), t31124, SITE(20260)); } t31124; }); Value RIM3_17274 = ({ const Value t31128 = G.drawRoad_5474; Value t31127 = get(t31128, NM(182), SITE(20262)); if (!truthy(t31127)) { t31127 = ({ const Value t31129[] = {Value(600.0)}; construct(global(NM(485), SITE(20264)), t31129, uint32_t(1)); }); set(t31128, NM(182), t31127, SITE(20263)); } t31127; });

Value gone2_17276 = (truthy(get(get(world_17120, NM(62), SITE(20265)), NM(98), SITE(20266))) ? ({ const Value t31130[] = {f2099(TX(1621), RG_17132, ra_17166, rt_17168, rb_17167), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t31130, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_17121, NM(1311), SITE(20267)))) {
{
Value r_19295 = ({ const Value t31131 = st4_17121; ({ const Value t31132[] = {({ Obj* t31133 = object(32); copyInto(t31133, f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)); t31133->put(NM(62), land_17136->v); t31133->put(NM(1326), things20_17268); t31133->put(NM(1140), small9_17266); t31133->put(NM(1327), rested_17306); t31133->put(NM(1328), tunnels_17256->v); t31133->put(NM(426), bridges_17255); t31133->put(NM(1329), stations_17257->v); t31133->put(NM(904), Value(function(w2159, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), MATS_17198, line__17208, Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), st4_17121, Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(gone__17134), 0), Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 2))); t31133->put(NM(1330), Value(function(w2160, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_17122), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17174), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_17196), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), st4_17121, Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0), Value(reinterpret_cast<uint64_t>(WX_17172), 0), Value(reinterpret_cast<uint64_t>(note2_17216), 0), Value(reinterpret_cast<uint64_t>(gone__17134), 0), Value(reinterpret_cast<uint64_t>(snowy7_17200), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(mo_17125), 0), Value(reinterpret_cast<uint64_t>(need3_17179), 0), Value(reinterpret_cast<uint64_t>(facing_17158), 0), Value(reinterpret_cast<uint64_t>(w_17123), 0)}, 2))); t31133->put(NM(353), sign4_17343); t31133->put(NM(1331), Value(function(w2161, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board9_17341), 0), laneTxt_17342, Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), st4_17121, Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 2))); t31133->put(NM(859), trees2_17298); t31133->put(NM(1332), fronts14_17296); t31133->put(NM(848), posts3_17339); t31133->put(NM(1333), G.SLOT_1417); t31133->put(NM(585), G.Z3_1380); t31133->put(NM(1334), land_17136->v); t31133->put(NM(1335), CASTS_17175->v); t31133->put(NM(190), L2_17171->v); t31133->put(NM(248), tone3_17211->v); t31133->put(NM(1336), need3_17179->v); t31133->put(NM(1337), Value(auto3_17180)); t31133->put(NM(1338), highK_17182->v); t31133->put(NM(1339), LEAFS2_17196->v); t31133->put(NM(1340), GOLDS_17197->v); t31133->put(NM(1310), hill_17203); t31133->put(NM(308), rock2_17205->v); t31133->put(NM(1100), seaNow_17236->v); t31133->put(NM(1101), rill_17192); t31133->put(NM(856), snowy7_17200->v); t31133->put(NM(1341), Value(function(w2162, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(snowy7_17200), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0)}, 2))); Value{t31133}; })}; invoke(t31131, NM(1311), SITE(20268), t31132, uint32_t(1)); }); });
(void)f132();
(void)({ const Value t31134 = c2_17118->v; invoke(t31134, NM(61), SITE(20269), nullptr, uint32_t(0)); });
return r_19295;
}
}
if ((!truthy(inTunnel_17228->v) || rowsOnly_17229)) {
{ Box* n3_19299 = box(Value(0.0));
for (bool t31135 = false;; t31135 = true) { if (t31135) { n3_19299 = box(n3_19299->v); (n3_19299->v = Value((num(n3_19299->v) + 1.0)));
 } if (!({ Value t31136 = n3_19299->v; less(t31136, lengthOf(G.Z3_1380, SITE(20270)), 0); })) break;
{
Value z_19300 = ({ Value t31137 = G.Z3_1380; element(t31137, n3_19299->v); }); double dx_19301 = ((G.STEP7_1381 * num(z_19300)) / num(f3_17139->v));
if ((rowsOnly_17229 && less(z_19300, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t31138 = WX_17172->v; !truthy(t31138) ? t31138 : n3_19299->v; }))) {
(void)({ const Value t31139 = WX_17172->v; ({ const Value t31140[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), ({ Value t31141 = G.Z3_1380; element(t31141, (num(n3_19299->v) - 1.0)); }), z_19300}; invoke(t31139, NM(1342), SITE(20271), t31140, uint32_t(3)); }); });
}
(void)(SP_17213->v = Value(({ double t31142 = (G.STEP7_1381 * num(z_19300)); (t31142 / num(add(z_19300, dz_17131->v))); })));
double i0_19302 = (std::floor(((num(s2_17141->v) - ({ double t31143 = ((num(carX_17145->v) - num(get(box10_17119, NM(0), SITE(20272)))) / num(f3_17139->v)); (t31143 * num(add(z_19300, dz_17131->v))); })) / dx_19301)) - 1.0); double N8_19303 = (std::ceil((num(w_17123->v) / num(SP_17213->v))) + 4.0); Value col_19304 = (truthy(({ const Value t31149 = hill_17203; !truthy(t31149) ? t31149 : ({ const Value t31148 = ({ const bool t31145 = less(z_19300, Value(3000.0), 1); t31145 ? Value(t31145) : ({ const Value t31144 = get(element(RG_17132->v, ra_17166->v), NM(1343), SITE(20273)); !truthy(t31144) ? t31144 : Value(less(z_19300, Value(800.0), 1)); }); }); truthy(t31148) ? t31148 : ({ const Value t31147 = ({ const Value t31146 = get(element(RG_17132->v, ra_17166->v), NM(1110), SITE(20274)); truthy(t31146) ? t31146 : get(element(RG_17132->v, rb_17167->v), NM(1110), SITE(20275)); }); !truthy(t31147) ? t31147 : Value(less(z_19300, Value(200.0), 1)); }); }); })) ? f2114(z_19300, hill_17203, ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142) : f2114(z_19300, undefined, ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142)); Value R3_19305 = ({ Value t31150 = get(land_17136->v, NM(573), SITE(20276)); element(t31150, n3_19299->v); });
double wet6_19306 = 0.0; bool seen2_19307 = false; bool capped_19308 = false;
if (truthy(({ const Value t31151[] = {get(world_17120, NM(62), SITE(20277)), z_19300}; call(G.isMassif_661, undefined, t31151, uint32_t(2)); }))) {
{
Value x03_19313 = f2094(Value((i0_19302 * dx_19301)), z_19300, carX_17145, s2_17141, f3_17139, dz_17131); Value r_19314 = ({ Value t31152 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); f452(t31152, num(n3_19299->v), z_19300, dx_19301, i0_19302, N8_19303, Y_17270->v); });
while ((({ double t31153 = nx_17269; less(Value(t31153), lengthOf(things20_17268, SITE(20278)), 0); }) && less(get(element(things20_17268, nx_17269), NM(74), SITE(20279)), z_19300, 3))) {
(void)f1889(element(things20_17268, ({ const double t31154 = nx_17269; nx_17269 = (t31154 + 1.0); t31154; })), f3_17139, dz_17131, PX_17150, PY_17151, world_17120, land_17136, airy2_17209, tone3_17211, L2_17171, MATS_17198, line__17208, win3_17191, c2_17118, time_17133, bot_17148, big3_17215, here3_17142, turn4_17135, box10_17119, right_17149, hour_17187, k_17138, rests_17122, carX_17145, s2_17141, yh_17147, H0_17144, st4_17121, ground4_17204, gone__17134, keep4_17222, sunX_17156, view10_17152, along3_17319, inTunnel_17228, v_17128, vel_17127, X02_17246, X12_17247, line8_17207, pale2_17206, white2_17165, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218, SOFT7_17174, LEAFS2_17196, WX_17172, note2_17216, snowy7_17200, mo_17125, need3_17179, facing_17158, w_17123);
}
(void)({ Value t31155 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); Value t31156 = n3_19299->v; Value t31157 = SP_17213->v; f453(t31155, num(t31156), z_19300, r_19314, i0_19302, N8_19303, x03_19313, num(t31157), Y_17270->v, add(bot_17148->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_17264, SITE(20280)))) {
{
Value o_19315 = ({ const Value t31159 = ({ const Value t31162 = land_17136->v; Value t31161 = get(t31162, NM(1344), SITE(20281)); if (!truthy(t31161)) { t31161 = Value(array()); set(t31162, NM(1344), t31161, SITE(20282)); } t31161; }); const Value t31160 = n3_19299->v; Value t31158 = element(t31159, t31160); if (!truthy(t31158)) { t31158 = made(SHAPE(346), {({ const Value t31163[] = {Value(600.0)}; construct(global(NM(485), SITE(20283)), t31163, uint32_t(1)); })}); put(t31159, t31160, t31158); } t31158; });
(void)({ const Value t31164 = z_19300; set(o_19315, NM(74), t31164, SITE(20284)); t31164; });
(void)({ const Value t31165 = x03_19313; set(o_19315, NM(297), t31165, SITE(20285)); t31165; });
(void)({ const Value t31166 = SP_17213->v; set(o_19315, NM(298), t31166, SITE(20286)); t31166; });
(void)({ const double t31167 = N8_19303; set(o_19315, NM(296), Value(t31167), SITE(20287)); t31167; });
(void)({ const double t31168 = i0_19302; set(o_19315, NM(299), Value(t31168), SITE(20288)); t31168; });
(void)({ const Value t31171 = f2114(z_19300, ({ const Value t31169 = L2_17171->v; ({ const Value t31170[] = {(less(z_19300, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t31169, NM(229), SITE(20289), t31170, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142); set(o_19315, NM(199), t31171, SITE(20290)); t31171; });
(void)({ const double t31172 = 0.0; set(o_19315, NM(221), Value(t31172), SITE(20291)); t31172; });
(void)({ const Value t31173 = get(o_19315, NM(198), SITE(20292)); ({ const Value t31174[] = {({ const Value t31175 = Y_17270->v; ({ const Value t31176[] = {Value(0.0), Value(N8_19303)}; invoke(t31175, NM(250), SITE(20293), t31176, uint32_t(2)); }); })}; invoke(t31173, NM(150), SITE(20294), t31174, uint32_t(1)); }); });
(void)({ const Value t31177 = get(land_17136->v, NM(295), SITE(20295)); ({ const Value t31178[] = {o_19315}; invoke(t31177, NM(5), SITE(20296), t31178, uint32_t(1)); }); });
}
}
if (equal(n3_19299->v, Value(3.0))) {
{
(void)({ const Value t31179 = B8_17271->v; ({ const Value t31180[] = {add(bot_17148->v, Value(2.0)), Value(0.0), Value(N8_19303)}; invoke(t31179, NM(134), SITE(20297), t31180, uint32_t(3)); }); });
(void)f1918(num(n3_19299->v), z_19300, dx_19301, i0_19302, N8_19303, x03_19313, f3_17139, dz_17131, world_17120, B8_17271, Y_17270, PY_17151, land_17136, win3_17191, airy2_17209, SP_17213, keep4_17222, c2_17118, tone3_17211, L2_17171, white2_17165, line8_17207, yh_17147, H0_17144, st4_17121, here3_17142, STILL_17220, still__17221, box10_17119, ground4_17204, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, right_17149, s2_17141, v_17128, vel_17127, k_17138, PX_17150, bot_17148, X02_17246, X12_17247, pale2_17206, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218);
}
}
continue;
}
}
double under9_19309 = (truthy(rill_17192) ? (1.0 - num(({ const Value t31181[] = {Value((num(({ const Value t31182 = world_17120; ({ const Value t31183[] = {s2_17141->v}; invoke(t31182, NM(338), SITE(20298), t31183, uint32_t(1)); }); })) - num(rill_17192))), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t31181, uint32_t(3)); }))) : 0.0);
{ double i_19316 = 0.0;
for (; (i_19316 < N8_19303); (i_19316 = (i_19316 + 1.0))) {
{
Value q2_19317 = ({ const Value t31185 = land_17136->v; ({ const Value t31186[] = {n3_19299->v, f3_17139->v, Value((i0_19302 + i_19316))}; invoke(t31185, NM(1345), SITE(20299), t31186, uint32_t(3)); }); }); Value H5_19318 = element(get(R3_19305, NM(155), SITE(20300)), q2_19317);
(void)({ double t31188 = i_19316; ({ const double t31187 = f2095(H5_19318, z_19300, yh_17147, H0_17144, f3_17139, dz_17131); put(Y_17270->v, Value(t31188), Value(t31187)); t31187; }); });
(void)({ double t31190 = i_19316; ({ const Value t31189 = add(bot_17148->v, Value(2.0)); put(B8_17271->v, Value(t31190), t31189); t31189; }); });
if (truthy(({ const Value t31193 = ({ const Value t31192 = ({ const Value t31191 = water5_17227->v; !truthy(t31191) ? t31191 : Value(less(z_19300, Value(200.0), 1)); }); !truthy(t31192) ? t31192 : lengthOf(get(coasts_17225->v, NM(156), SITE(20301)), SITE(20302)); }); !truthy(t31193) ? t31193 : Value(!f2132(Value(((i0_19302 + i_19316) * dx_19301)), land_17136, world_17120, RG_17132)); }))) {
{
double o_19319 = ((i0_19302 + i_19316) * dx_19301); Value e_19320 = f2133(o_19319, s2_17141, coasts_17225);
if (!equal(e_19320, null)) {
(void)({ double t31200 = i_19316; ({ const double t31199 = ({ Value t31198 = element(Y_17270->v, i_19316); Jmax(num(t31198), ({ Value t31197 = add(bot_17148->v, Value(2.0)); Jmin(num(t31197), ({ Value t31196 = ({ const Value t31194 = rill_17192; truthy(t31194) ? t31194 : Value(0.0); }); f2095(t31196, Value(({ double t31195 = (num(z_19300) * (num(e_19320) - num(s2_17141->v))); (t31195 / (o_19319 - num(s2_17141->v))); })), yh_17147, H0_17144, f3_17139, dz_17131); })); })); }); put(B8_17271->v, Value(t31200), Value(t31199)); t31199; }); });
}
}
}
if (truthy(({ const Value t31203 = ({ const Value t31201 = water5_17227->v; !truthy(t31201) ? t31201 : Value(less(z_19300, Value(100.0), 1)); }); !truthy(t31203) ? t31203 : ({ const bool t31202 = (less(z_19300, Value(200.0), 1) && f2132(Value(((i0_19302 + i_19316) * dx_19301)), land_17136, world_17120, RG_17132)); t31202 ? Value(t31202) : element(get(R3_19305, NM(434), SITE(20303)), q2_19317); }); }))) {
{
(void)({ double t31207 = i_19316; ({ const double t31206 = ({ Value t31205 = add(bot_17148->v, Value(2.0)); Jmin(num(t31205), ({ double t31204 = f2095((truthy(rill_17192) ? add(rill_17192, (truthy(WX_17172->v) ? get(WX_17172->v, NM(354), SITE(20304)) : Value(0.0))) : Value(0.0)), z_19300, yh_17147, H0_17144, f3_17139, dz_17131); Jmax(t31204, num(element(Y_17270->v, i_19316))); })); }); put(B8_17271->v, Value(t31207), Value(t31206)); t31206; }); });
(wet6_19306 = (wet6_19306 + 1.0));
}
}
if (truthy(element(get(R3_19305, NM(434), SITE(20305)), q2_19317))) {
{
(void)({ double t31210 = i_19316; ({ const double t31209 = ({ Value t31208 = add(bot_17148->v, Value(2.0)); Jmin(num(t31208), f2095((less(element(get(R3_19305, NM(434), SITE(20307)), q2_19317), Value(1.0), 1) ? add(rill_17192, (truthy(WX_17172->v) ? get(WX_17172->v, NM(354), SITE(20306)) : Value(0.0))) : Value(0.0)), z_19300, yh_17147, H0_17144, f3_17139, dz_17131)); }); put(B8_17271->v, Value(t31210), Value(t31209)); t31209; }); });
Value own9_19321 = element(Y_17270->v, i_19316);
if (({ Value t31211 = element(Y_17270->v, i_19316); less(t31211, element(B8_17271->v, i_19316), 1); })) {
(void)({ double t31213 = i_19316; ({ const Value t31212 = element(B8_17271->v, i_19316); put(Y_17270->v, Value(t31213), t31212); t31212; }); });
}
if (((under9_19309 > 0.0) && less(element(get(R3_19305, NM(434), SITE(20308)), q2_19317), Value(1.0), 1))) {
{
(void)({ double t31216 = i_19316; ({ const Value t31215 = ({ const Value t31214[] = {element(Y_17270->v, i_19316), own9_19321, Value(under9_19309)}; call(G.mix_26, undefined, t31214, uint32_t(3)); }); put(Y_17270->v, Value(t31216), t31215); t31215; }); });
(void)({ double t31219 = i_19316; ({ const Value t31218 = ({ const Value t31217[] = {element(B8_17271->v, i_19316), add(bot_17148->v, Value(2.0)), Value(under9_19309)}; call(G.mix_26, undefined, t31217, uint32_t(3)); }); put(B8_17271->v, Value(t31219), t31218); t31218; }); });
}
}
(wet6_19306 = (wet6_19306 + 1.0));
}
}
if (less(element(Y_17270->v, i_19316), bot_17148->v, 0)) {
(void)(seen2_19307 = true);
}
if (less(H5_19318, Value(cap3_17164), 1)) {
(void)(capped_19308 = true);
}
}
} }
(void)({ const Value t31220 = J4_17272; ({ const Value t31221[] = {Value(0.0), Value(0.0), Value(N8_19303)}; invoke(t31220, NM(134), SITE(20309), t31221, uint32_t(3)); }); });
(void)({ const Value t31222 = RIM3_17274; ({ const Value t31223[] = {Value(1000.0), Value(0.0), Value(N8_19303)}; invoke(t31222, NM(134), SITE(20310), t31223, uint32_t(3)); }); });
double close3_19310 = wet6_19306;
if ((!truthy(close3_19310) && less(z_19300, Value(8000.0), 0))) {
{
{ double q2_19322 = 3.0;
for (; ((q2_19322 <= 66.0) && !truthy(close3_19310)); (void)(q2_19322 = (q2_19322 + 7.0))) {
if (truthy(({ const Value t31231 = ({ Value t31227 = get(R3_19305, NM(434), SITE(20311)); element(t31227, ({ const Value t31225 = land_17136->v; ({ const Value t31226[] = {n3_19299->v, f3_17139->v, Value((i0_19302 - q2_19322))}; invoke(t31225, NM(1345), SITE(20312), t31226, uint32_t(3)); }); })); }); truthy(t31231) ? t31231 : ({ Value t31230 = get(R3_19305, NM(434), SITE(20313)); element(t31230, ({ const Value t31228 = land_17136->v; ({ const Value t31229[] = {n3_19299->v, f3_17139->v, Value(((i0_19302 + N8_19303) + q2_19322))}; invoke(t31228, NM(1345), SITE(20314), t31229, uint32_t(3)); }); })); }); }))) {
(void)(close3_19310 = 1.0);
}
} }
}
}
if (truthy(close3_19310)) {
{
Value lv_19323 = ({ const Value t31232 = rill_17192; truthy(t31232) ? t31232 : Value(0.0); }); double wl_19324 = f2095(lv_19323, z_19300, yh_17147, H0_17144, f3_17139, dz_17131); Value open10_19325 = Value(function(w2163, "open10", 1, {Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(n3_19299), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(i0_19302), R3_19305, lv_19323}, 2));
(void)f2158(open10_19325, N8_19303, undefined, FAR11_17273);
{ double i_19328 = 0.0;
for (; (i_19328 < N8_19303); (i_19328 = (i_19328 + 1.0))) {
{
double hi_19329 = (wl_19324 - num(element(Y_17270->v, i_19328)));
if (((hi_19329 < 2.5) || less(element(FAR11_17273, i_19328), Value(1.0), 0))) {
continue;
}
double u_19330 = ({ double t31237 = ({ Value t31234 = element(FAR11_17273, i_19328); (num(t31234) * num(SP_17213->v)); }); (t31237 / ({ double t31236 = (58.0 * num(SP_17213->v)); Jmin(t31236, ((hi_19329 * (1.3 + (0.5 * num(({ const Value t31235[] = {get(world_17120, NM(72), SITE(20315)), add(Value(1713.0), n3_19299->v), Value(((i0_19302 + i_19328) / 9.0))}; call(G.noise_30, undefined, t31235, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_19330 < 1.0)) {
(void)({ const double t31238 = (wl_19324 - (hi_19329 * std::sqrt((1.0 - ((1.0 - u_19330) * (1.0 - u_19330)))))); put(Y_17270->v, Value(i_19328), Value(t31238)); t31238; });
}
}
} }
}
}
if (truthy(({ const double t31240 = close3_19310; !truthy(t31240) ? Value(t31240) : Value(less(z_19300, Value((truthy(({ const Value t31239 = water5_17227->v; !truthy(t31239) ? t31239 : Value(!truthy(rill_17192)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_19331 = f2095(({ const Value t31241 = rill_17192; truthy(t31241) ? t31241 : Value(0.0); }), z_19300, yh_17147, H0_17144, f3_17139, dz_17131);
(void)f2158(Value(function(w2164, "", 1, {R3_19305, Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(n3_19299), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(i0_19302)}, 2)), N8_19303, undefined, FAR11_17273);
{ double i_19333 = 0.0;
for (; (i_19333 < N8_19303); (i_19333 = (i_19333 + 1.0))) {
if ((less(element(FAR11_17273, i_19333), Value(0.0), 1) && less(element(FAR11_17273, i_19333), Value(100000000.0), 0))) {
(void)({ double t31253 = i_19333; ({ const double t31252 = ({ Value t31251 = element(Y_17270->v, i_19333); Jmax(num(t31251), ({ Value t31250 = element(B8_17271->v, i_19333); Jmin(num(t31250), ({ double t31249 = (sea0_19331 + ({ double t31246 = ({ double t31244 = ({ Value t31243 = element(FAR11_17273, i_19333); (num(t31243) * num(SP_17213->v)); }); (t31244 * (less(z_19300, Value(80.0), 0) ? 1.2 : (less(z_19300, Value(120.0), 0) ? 0.5 : 0.13))); }); (t31246 * (1.0 + (0.4 * num(({ const Value t31245[] = {get(world_17120, NM(72), SITE(20316)), add(Value(1711.0), n3_19299->v), Value(((i0_19302 + i_19333) / 5.0))}; call(G.noise_30, undefined, t31245, uint32_t(3)); }))))); })); (t31249 + ({ double t31248 = (num(bot_17148->v) - sea0_19331); (t31248 * Jmax(under9_19309, num(({ const Value t31247[] = {element(FAR11_17273, i_19333), Value(40.0), Value(62.0)}; call(G.ease_28, undefined, t31247, uint32_t(3)); })))); })); })); })); }); put(B8_17271->v, Value(t31253), Value(t31252)); t31252; }); });
}
} }
}
}
if (truthy(({ const Value t31256 = ({ const Value t31255 = ({ const Value t31254 = water5_17227->v; !truthy(t31254) ? t31254 : Value(!truthy(rill_17192)); }); !truthy(t31255) ? t31255 : Value(less(z_19300, Value(200.0), 1)); }); !truthy(t31256) ? t31256 : Value(close3_19310); }))) {
{
Value z2_19334 = ({ Value t31257 = G.Z3_1380; element(t31257, add(n3_19299->v, Value(1.0))); }); Value R22_19335 = ({ Value t31258 = get(land_17136->v, NM(573), SITE(20317)); element(t31258, add(n3_19299->v, Value(1.0))); }); double X2_19336 = ((G.STEP7_1381 * num(z2_19334)) / num(f3_17139->v)); double foot7_19337 = f2095(Value(0.0), z2_19334, yh_17147, H0_17144, f3_17139, dz_17131);
Value wetter_19338 = Value(function(w2165, "wetter", 1, {R3_19305, Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(n3_19299), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(i0_19302), R22_19335, Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(dx_19301), z_19300, Value(reinterpret_cast<uint64_t>(SP_17213), 0), z2_19334, Value(X2_19336), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0)}, 2));
(void)f2158(wetter_19338, N8_19303, undefined, FAR11_17273);
(void)f2158(Value(function(w2166, "", 1, {wetter_19338, R3_19305, Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(n3_19299), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(i0_19302), R22_19335, Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(dx_19301), z_19300, Value(reinterpret_cast<uint64_t>(SP_17213), 0), z2_19334, Value(X2_19336), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0)}, 2)), N8_19303, RIM3_17274, FAR11_17273);
{ double i_19341 = 0.0;
for (; (i_19341 < N8_19303); (i_19341 = (i_19341 + 1.0))) {
if ((!truthy(({ Value t31262 = get(R3_19305, NM(434), SITE(20318)); element(t31262, ({ const Value t31260 = land_17136->v; ({ const Value t31261[] = {n3_19299->v, f3_17139->v, Value((i0_19302 + i_19341))}; invoke(t31260, NM(1345), SITE(20319), t31261, uint32_t(3)); }); })); })) && less(element(FAR11_17273, i_19341), Value(0.0), 1))) {
{
Value own9_19342 = element(B8_17271->v, i_19341); double to_19343 = Jmin(foot7_19337, num(({ Value t31268 = add(own9_19342, Value(({ double t31265 = ({ Value t31263 = element(FAR11_17273, i_19341); (num(t31263) * num(SP_17213->v)); }); (t31265 * (0.2 + (0.08 * num(({ const Value t31264[] = {get(world_17120, NM(72), SITE(20320)), add(Value(1712.0), n3_19299->v), Value(((i0_19302 + i_19341) / 5.0))}; call(G.noise_30, undefined, t31264, uint32_t(3)); }))))); }))); add(t31268, Value(({ double t31267 = Jmax(0.0, (foot7_19337 - num(own9_19342))); (t31267 * num(({ const Value t31266[] = {element(FAR11_17273, i_19341), Value(40.0), Value(62.0)}; call(G.ease_28, undefined, t31266, uint32_t(3)); }))); }))); })));
if (less(Value(to_19343), add(own9_19342, Value(0.5)), 1)) {
{
(void)({ const double t31269 = to_19343; put(B8_17271->v, Value(i_19341), Value(t31269)); t31269; });
(void)({ const double t31270 = 1.0; put(J4_17272, Value(i_19341), Value(t31270)); t31270; });
}
}
}
}
} }
}
}
Value x02_19311 = f2094(Value((i0_19302 * dx_19301)), z_19300, carX_17145, s2_17141, f3_17139, dz_17131);
while ((({ double t31271 = nx_17269; less(Value(t31271), lengthOf(things20_17268, SITE(20321)), 0); }) && ({ Value t31274 = get(element(things20_17268, nx_17269), NM(74), SITE(20322)); less(t31274, (truthy(({ const bool t31273 = equal(z_19300, Value(53.0)); !t31273 ? Value(t31273) : ({ const Value t31272 = get(element(RG_17132->v, ra_17166->v), NM(66), SITE(20323)); truthy(t31272) ? t31272 : get(element(RG_17132->v, rb_17167->v), NM(66), SITE(20324)); }); })) ? Value(60.5) : z_19300), 3); }))) {
(void)f1889(element(things20_17268, ({ const double t31275 = nx_17269; nx_17269 = (t31275 + 1.0); t31275; })), f3_17139, dz_17131, PX_17150, PY_17151, world_17120, land_17136, airy2_17209, tone3_17211, L2_17171, MATS_17198, line__17208, win3_17191, c2_17118, time_17133, bot_17148, big3_17215, here3_17142, turn4_17135, box10_17119, right_17149, hour_17187, k_17138, rests_17122, carX_17145, s2_17141, yh_17147, H0_17144, st4_17121, ground4_17204, gone__17134, keep4_17222, sunX_17156, view10_17152, along3_17319, inTunnel_17228, v_17128, vel_17127, X02_17246, X12_17247, line8_17207, pale2_17206, white2_17165, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218, SOFT7_17174, LEAFS2_17196, WX_17172, note2_17216, snowy7_17200, mo_17125, need3_17179, facing_17158, w_17123);
}
if (truthy(({ const Value t31277 = ({ const Value t31276 = lengthOf(lakes2_17264, SITE(20325)); truthy(t31276) ? t31276 : held6_17265; }); !truthy(t31277) ? t31277 : Value(less(z_19300, Value(160.0), 1)); }))) {
{
Value o_19344 = ({ const Value t31279 = ({ const Value t31282 = land_17136->v; Value t31281 = get(t31282, NM(1344), SITE(20326)); if (!truthy(t31281)) { t31281 = Value(array()); set(t31282, NM(1344), t31281, SITE(20327)); } t31281; }); const Value t31280 = n3_19299->v; Value t31278 = element(t31279, t31280); if (!truthy(t31278)) { t31278 = made(SHAPE(346), {({ const Value t31283[] = {Value(600.0)}; construct(global(NM(485), SITE(20328)), t31283, uint32_t(1)); })}); put(t31279, t31280, t31278); } t31278; });
(void)({ const Value t31284 = z_19300; set(o_19344, NM(74), t31284, SITE(20329)); t31284; });
(void)({ const Value t31285 = x02_19311; set(o_19344, NM(297), t31285, SITE(20330)); t31285; });
(void)({ const Value t31286 = SP_17213->v; set(o_19344, NM(298), t31286, SITE(20331)); t31286; });
(void)({ const double t31287 = N8_19303; set(o_19344, NM(296), Value(t31287), SITE(20332)); t31287; });
(void)({ const double t31288 = i0_19302; set(o_19344, NM(299), Value(t31288), SITE(20333)); t31288; });
(void)({ const Value t31289 = f2114(z_19300, ground4_17204->v, ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142); set(o_19344, NM(199), t31289, SITE(20334)); t31289; });
(void)({ const double t31294 = (less(z_19300, Value(1900.0), 0) ? (9.0 * num(({ const Value t31290[] = {Value(((num(({ const Value t31291[] = {({ const Value t31292 = get(element(RG_17132->v, ra_17166->v), NM(859), SITE(20335)); truthy(t31292) ? t31292 : Value(0.0); }), ({ const Value t31293 = get(element(RG_17132->v, rb_17167->v), NM(859), SITE(20336)); truthy(t31293) ? t31293 : Value(0.0); }), rt_17168->v}; call(G.mix_26, undefined, t31291, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp_25, undefined, t31290, uint32_t(1)); }))) : 0.0); set(o_19344, NM(221), Value(t31294), SITE(20337)); t31294; });
(void)({ const Value t31295 = get(o_19344, NM(198), SITE(20338)); ({ const Value t31296[] = {({ const Value t31297 = Y_17270->v; ({ const Value t31298[] = {Value(0.0), Value(N8_19303)}; invoke(t31297, NM(250), SITE(20339), t31298, uint32_t(2)); }); })}; invoke(t31295, NM(150), SITE(20340), t31296, uint32_t(1)); }); });
(void)({ const Value t31299 = get(land_17136->v, NM(295), SITE(20341)); ({ const Value t31300[] = {o_19344}; invoke(t31299, NM(5), SITE(20342), t31300, uint32_t(1)); }); });
}
}
if (!seen2_19307) {
continue;
}
if ((less(z_19300, Value(1500.0), 1) && less(gone2_17276, Value(0.0), 1))) {
{
if (less(gone2_17276, Value(0.99), 1)) {
continue;
}
(void)({ Value t31302 = c2_17118->v; ({ const double t31301 = (1.0 - num(gone2_17276)); set(t31302, NM(151), Value(t31301), SITE(20343)); t31301; }); });
}
}
(void)({ const Value t31303 = c2_17118->v; invoke(t31303, NM(132), SITE(20344), nullptr, uint32_t(0)); });
(void)({ const Value t31304 = c2_17118->v; ({ const Value t31305[] = {x02_19311, element(Y_17270->v, 0.0)}; invoke(t31304, NM(139), SITE(20345), t31305, uint32_t(2)); }); });
{ double i_19345 = 1.0;
for (; (i_19345 < N8_19303); (i_19345 = (i_19345 + 1.0))) {
(void)({ const Value t31307 = c2_17118->v; ({ const Value t31308[] = {add(x02_19311, Value(({ double t31309 = i_19345; (t31309 * num(SP_17213->v)); }))), element(Y_17270->v, i_19345)}; invoke(t31307, NM(138), SITE(20346), t31308, uint32_t(2)); }); });
} }
if (truthy(close3_19310)) {
{ double i_19346 = (N8_19303 - 1.0);
for (; (i_19346 >= 0.0); (i_19346 = (i_19346 - 1.0))) {
(void)({ const Value t31311 = c2_17118->v; ({ const Value t31312[] = {add(x02_19311, Value(({ double t31313 = i_19346; (t31313 * num(SP_17213->v)); }))), element(B8_17271->v, i_19346)}; invoke(t31311, NM(138), SITE(20347), t31312, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t31314 = c2_17118->v; ({ const Value t31315[] = {add(x02_19311, Value((N8_19303 * num(SP_17213->v)))), add(bot_17148->v, Value(2.0))}; invoke(t31314, NM(138), SITE(20348), t31315, uint32_t(2)); }); });
(void)({ const Value t31316 = c2_17118->v; ({ const Value t31317[] = {x02_19311, add(bot_17148->v, Value(2.0))}; invoke(t31316, NM(138), SITE(20349), t31317, uint32_t(2)); }); });
}
}
(void)({ const Value t31318 = c2_17118->v; invoke(t31318, NM(137), SITE(20350), nullptr, uint32_t(0)); });
(void)({ Value t31324 = c2_17118->v; ({ const Value t31323 = ((less(z_19300, Value(400.0), 1) && (f2113(z_19300, airy2_17209, L2_17171, st4_17121, here3_17142) > 0.04)) ? f1892(z_19300, undefined, undefined, undefined, ground4_17204, c2_17118, box10_17119, right_17149, L2_17171, w_17123, sunX_17156, airy2_17209, st4_17121, here3_17142) : (less(get(L2_17171->v, NM(581), SITE(20352)), Value(0.002), 1) ? f1892(z_19300, (truthy(({ const Value t31321 = hill_17203; !truthy(t31321) ? t31321 : ({ const bool t31320 = less(z_19300, Value(3000.0), 1); t31320 ? Value(t31320) : ({ const Value t31319 = get(element(RG_17132->v, ra_17166->v), NM(1343), SITE(20351)); !truthy(t31319) ? t31319 : Value(less(z_19300, Value(800.0), 1)); }); }); })) ? hill_17203 : ground4_17204->v), Value(true), undefined, ground4_17204, c2_17118, box10_17119, right_17149, L2_17171, w_17123, sunX_17156, airy2_17209, st4_17121, here3_17142) : ({ const Value t31322[] = {col_19304}; call(G.css_1312, undefined, t31322, uint32_t(1)); }))); set(t31324, NM(49), t31323, SITE(20353)); t31323; }); });
(void)({ const Value t31325 = c2_17118->v; invoke(t31325, NM(134), SITE(20354), nullptr, uint32_t(0)); });
if ((capped_19308 && less(z_19300, Value(700.0), 1))) {
{
(void)({ const Value t31326 = c2_17118->v; invoke(t31326, NM(132), SITE(20355), nullptr, uint32_t(0)); });
(void)({ const Value t31327 = c2_17118->v; ({ const Value t31328[] = {x02_19311, element(Y_17270->v, 0.0)}; invoke(t31327, NM(139), SITE(20356), t31328, uint32_t(2)); }); });
{ double i_19347 = 1.0;
for (; (i_19347 < N8_19303); (i_19347 = (i_19347 + 1.0))) {
(void)({ const Value t31330 = c2_17118->v; ({ const Value t31331[] = {add(x02_19311, Value(({ double t31332 = i_19347; (t31332 * num(SP_17213->v)); }))), element(Y_17270->v, i_19347)}; invoke(t31330, NM(138), SITE(20357), t31331, uint32_t(2)); }); });
} }
{ double i_19348 = (N8_19303 - 1.0);
for (; (i_19348 >= 0.0); (i_19348 = (i_19348 - 1.0))) {
{
double j_19349 = (i0_19302 + i_19348); double ln_19350 = ({ double t31337 = f2095(Value((cap3_17164 + ({ double t31335 = (60.0 + ((12.0 * num(add(z_19300, dz_17131->v))) / num(f3_17139->v))); (t31335 * num(({ const Value t31334[] = {get(world_17120, NM(72), SITE(20358)), add(Value(730.0), n3_19299->v), Value((j_19349 / 9.0))}; call(G.noise_30, undefined, t31334, uint32_t(3)); }))); }))), z_19300, yh_17147, H0_17144, f3_17139, dz_17131); (t31337 + ((13.0 * (num(({ const Value t31336[] = {get(world_17120, NM(72), SITE(20359)), Value(731.0), Value(j_19349), n3_19299->v}; call(G.hash_29, undefined, t31336, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_19349) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t31338 = c2_17118->v; ({ const Value t31339[] = {add(x02_19311, Value(({ double t31340 = i_19348; (t31340 * num(SP_17213->v)); }))), Value(({ Value t31341 = element(Y_17270->v, i_19348); Jmax(num(t31341), Jmin(ln_19350, num(element(B8_17271->v, i_19348)))); }))}; invoke(t31338, NM(138), SITE(20360), t31339, uint32_t(2)); }); });
}
} }
(void)({ Value t31347 = c2_17118->v; ({ const Value t31346 = ({ const Value t31342[] = {({ const Value t31343[] = {col_19304, ({ const Value t31344[] = {get(L2_17171->v, NM(195), SITE(20361)), G.WHITE8_1386, Value((0.25 + (0.5 * num(get(L2_17171->v, NM(223), SITE(20362))))))}; call(G.mixc_1313, undefined, t31344, uint32_t(3)); }), Value(({ double t31345 = (0.26 + (0.34 * num(get(L2_17171->v, NM(223), SITE(20363))))); (t31345 * (1.0 - (f2112(z_19300, st4_17121, here3_17142) * 0.7))); }))}; call(G.mixc_1313, undefined, t31343, uint32_t(3)); })}; call(G.css_1312, undefined, t31342, uint32_t(1)); }); set(t31347, NM(49), t31346, SITE(20364)); t31346; }); });
(void)({ const Value t31348 = c2_17118->v; invoke(t31348, NM(134), SITE(20365), nullptr, uint32_t(0)); });
}
}
{
Value F_2_19351 = ({ const Value t31349 = get(element(RG_17132->v, ra_17166->v), NM(625), SITE(20366)); truthy(t31349) ? t31349 : get(element(RG_17132->v, rb_17167->v), NM(625), SITE(20367)); });
if (truthy(({ const Value t31350 = F_2_19351; !truthy(t31350) ? t31350 : Value(less(z_19300, Value(460.0), 1)); }))) {
(void)({ const Value t31351[] = {n3_19299->v, z_19300, Value(i0_19302), Value(N8_19303), x02_19311, (equal(Value(kindOf(element(F_2_19351, 2.0))), TX(96)) ? listed({element(F_2_19351, 0.0), element(F_2_19351, 1.0), f2106(element(F_2_19351, 2.0), doy_17160)}) : F_2_19351)}; call(forest_17287, undefined, t31351, uint32_t(6)); });
}
}
if (truthy(({ const Value t31353 = ({ const Value t31352 = get(element(RG_17132->v, ra_17166->v), NM(1346), SITE(20368)); truthy(t31352) ? t31352 : get(element(RG_17132->v, rb_17167->v), NM(1346), SITE(20369)); }); !truthy(t31353) ? t31353 : Value(less(z_19300, Value(700.0), 1)); }))) {
{
Value lim9_19352 = ({ const Value t31354 = get(element(RG_17132->v, ra_17166->v), NM(1346), SITE(20370)); truthy(t31354) ? t31354 : get(element(RG_17132->v, rb_17167->v), NM(1346), SITE(20371)); });
bool any2_19353 = false;
(void)({ const Value t31355 = c2_17118->v; invoke(t31355, NM(132), SITE(20372), nullptr, uint32_t(0)); });
(void)({ const Value t31356 = c2_17118->v; ({ const Value t31357[] = {x02_19311, element(Y_17270->v, 0.0)}; invoke(t31356, NM(139), SITE(20373), t31357, uint32_t(2)); }); });
{ double i_19354 = 1.0;
for (; (i_19354 < N8_19303); (i_19354 = (i_19354 + 1.0))) {
(void)({ const Value t31359 = c2_17118->v; ({ const Value t31360[] = {add(x02_19311, Value(({ double t31361 = i_19354; (t31361 * num(SP_17213->v)); }))), element(Y_17270->v, i_19354)}; invoke(t31359, NM(138), SITE(20374), t31360, uint32_t(2)); }); });
} }
{ double i_19355 = (N8_19303 - 1.0);
for (; (i_19355 >= 0.0); (i_19355 = (i_19355 - 1.0))) {
{
double j_19356 = (i0_19302 + i_19355); double y_19357 = f2095(({ Value t31365 = add(lim9_19352, Value((260.0 * num(({ const Value t31363[] = {get(world_17120, NM(72), SITE(20375)), add(Value(735.0), n3_19299->v), Value((j_19356 / 7.0))}; call(G.noise_30, undefined, t31363, uint32_t(3)); }))))); add(t31365, Value((60.0 * num(({ const Value t31364[] = {get(world_17120, NM(72), SITE(20376)), Value(736.0), Value(j_19356), n3_19299->v}; call(G.hash_29, undefined, t31364, uint32_t(4)); }))))); }), z_19300, yh_17147, H0_17144, f3_17139, dz_17131); double e_19358 = ({ Value t31366 = element(Y_17270->v, i_19355); Jmax(num(t31366), Jmin(y_19357, num(element(B8_17271->v, i_19355)))); });
if (less(Value(e_19358), add(element(Y_17270->v, i_19355), Value(1.0)), 1)) {
(void)(any2_19353 = true);
}
(void)({ const Value t31367 = c2_17118->v; ({ const Value t31368[] = {add(x02_19311, Value(({ double t31369 = i_19355; (t31369 * num(SP_17213->v)); }))), Value(e_19358)}; invoke(t31367, NM(138), SITE(20377), t31368, uint32_t(2)); }); });
}
} }
if (any2_19353) {
{
(void)({ Value t31374 = c2_17118->v; ({ const Value t31373 = ({ const Value t31370[] = {f2114(z_19300, ({ const Value t31371 = L2_17171->v; ({ const Value t31372[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t31371, NM(229), SITE(20378), t31372, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), Value(0.8)}; call(G.css_1312, undefined, t31370, uint32_t(2)); }); set(t31374, NM(49), t31373, SITE(20379)); t31373; }); });
(void)({ const Value t31375 = c2_17118->v; invoke(t31375, NM(134), SITE(20380), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t31377 = ({ const Value t31376 = get(element(RG_17132->v, ra_17166->v), NM(1035), SITE(20381)); !truthy(t31376) ? t31376 : Value(less(z_19300, Value(700.0), 1)); }); !truthy(t31377) ? t31377 : Value(less(z_19300, Value(20000.0), 0)); }))) {
(void)f1907(num(n3_19299->v), z_19300, dx_19301, i0_19302, N8_19303, x02_19311, col_19304, c2_17118, Y_17270, SP_17213, B8_17271, world_17120, airy2_17209, L2_17171, st4_17121, here3_17142);
}
if (truthy(({ const Value t31381 = ({ const Value t31379 = ({ const double t31378 = wet6_19306; !truthy(t31378) ? Value(t31378) : Value(!truthy(rill_17192)); }); !truthy(t31379) ? t31379 : Value(less(z_19300, Value(7600.0), 0)); }); !truthy(t31381) ? t31381 : Value(!truthy(({ const Value t31380 = get(element(RG_17132->v, ra_17166->v), NM(17), SITE(20382)); truthy(t31380) ? t31380 : get(element(RG_17132->v, rb_17167->v), NM(17), SITE(20383)); }))); }))) {
(void)f1909(num(n3_19299->v), z_19300, dx_19301, i0_19302, N8_19303, x02_19311, B8_17271, Y_17270, RIM3_17274, RG_17132, ra_17166, rb_17167, world_17120, c2_17118, SP_17213, airy2_17209, time_17133, L2_17171, f3_17139, dz_17131, tone3_17211, rock2_17205, J4_17272, ground4_17204, st4_17121, here3_17142);
}
if ((less(z_19300, Value(1000.0), 0) && less(get(L2_17171->v, NM(223), SITE(20384)), Value(0.001), 1))) {
(void)f1901(num(n3_19299->v), z_19300, i0_19302, N8_19303, x02_19311, dx_19301, FARS2_17241, world_17120, f3_17139, Y_17270, land_17136, RG_17132, PX_17150, box10_17119, right_17149, seaNow_17236, rill_17192, PY_17151, frost_17201, L2_17171, dry6_17202, now3_17193, across2_17280, c2_17118, tone3_17211, carX_17145, s2_17141, dz_17131, yh_17147, H0_17144, doy_17160, bare6_17162, snowy7_17200, white2_17165, ground4_17204, w_17123, sunX_17156, airy2_17209, st4_17121, here3_17142);
}
if (((less(z_19300, Value(300.0), 0) && !truthy(get(get(world_17120, NM(62), SITE(20385)), NM(1308), SITE(20386)))) && !truthy(inTunnel_17228->v))) {
(void)({ Value t31385 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); Value t31386 = n3_19299->v; Value t31387 = ({ const Value t31383 = ({ Value t31382 = G.Z3_1380; element(t31382, add(n3_19299->v, Value(1.0))); }); !t31383.none() ? t31383 : add(FARS2_17241->v, Value(1.2)); }); f1650(t31385, num(t31386), z_19300, t31387, ({ Value t31384 = CLOD2_17217; if (!truthy(t31384)) { t31384 = f1893(RG_17132, rt_17168, ra_17166, rb_17167, world_17120, frost_17201, L2_17171, dry6_17202, now3_17193, bare6_17162, carX_17145, rill_17192, ground4_17204, rock2_17205, here3_17142, autumn2_17161, doy_17160, snowy7_17200, white2_17165); CLOD2_17217 = t31384; } t31384; })); });
}
if ((((less(white2_17165->v, Value(0.6), 1) && less(z_19300, Value(500.0), 0)) && less(z_19300, Value(60.0), 1)) && less(get(L2_17171->v, NM(223), SITE(20387)), Value(0.1), 1))) {
(void)f1894(num(n3_19299->v), z_19300, f3_17139, dz_17131, s2_17141, carX_17145, box10_17119, right_17149, c2_17118, world_17120, PY_17151, land_17136, PX_17150, L2_17171, white2_17165, yh_17147, H0_17144);
}
if (truthy(get(get(world_17120, NM(62), SITE(20388)), NM(454), SITE(20389)))) {
{
if ((under9_19309 > 0.0)) {
{
double hi_19359 = (-1000000000.0);
double j0_19360 = Jround((num(s2_17141->v) / dx_19301));
{ double q2_19362 = (-140.0);
for (; (q2_19362 <= 140.0); (q2_19362 = (q2_19362 + 1.0))) {
(void)(hi_19359 = ({ double t31392 = hi_19359; Jmax(t31392, num(({ Value t31391 = get(R3_19305, NM(155), SITE(20390)); element(t31391, ({ const Value t31389 = land_17136->v; ({ const Value t31390[] = {n3_19299->v, f3_17139->v, Value((j0_19360 + q2_19362))}; invoke(t31389, NM(1345), SITE(20391), t31390, uint32_t(3)); }); })); }))); }));
} }
double top2_19361 = ({ double t31393 = f2095(Value(hi_19359), z_19300, yh_17147, H0_17144, f3_17139, dz_17131); Jmin(t31393, f2095(rill_17192, z_19300, yh_17147, H0_17144, f3_17139, dz_17131)); });
(void)({ const Value t31394 = c2_17118->v; invoke(t31394, NM(54), SITE(20392), nullptr, uint32_t(0)); });
(void)({ const Value t31395 = c2_17118->v; invoke(t31395, NM(132), SITE(20393), nullptr, uint32_t(0)); });
(void)({ const Value t31396 = c2_17118->v; ({ const Value t31397[] = {get(box10_17119, NM(0), SITE(20394)), Value(top2_19361), w_17123->v, Value((num(add(bot_17148->v, Value(2.0))) - top2_19361))}; invoke(t31396, NM(227), SITE(20395), t31397, uint32_t(4)); }); });
(void)({ const Value t31398 = c2_17118->v; invoke(t31398, NM(254), SITE(20396), nullptr, uint32_t(0)); });
(void)({ const Value t31399 = c2_17118->v; const Value t31401 = get(t31399, NM(151), SITE(20397)); const double t31402 = (num(t31401) * (1.0 - under9_19309)); set(t31399, NM(151), Value(t31402), SITE(20398)); t31402; });
}
}
(void)({ const Value t31403 = get(world_17120, NM(62), SITE(20399)); ({ const Value t31404[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), n3_19299->v, z_19300, Value(i0_19302), Value(N8_19303), x02_19311, Value(dx_19301), SP_17213->v, Y_17270->v}; invoke(t31403, NM(454), SITE(20400), t31404, uint32_t(9)); }); });
if ((under9_19309 > 0.0)) {
(void)({ const Value t31405 = c2_17118->v; invoke(t31405, NM(61), SITE(20401), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t31406 = c2_17118->v; invoke(t31406, NM(132), SITE(20402), nullptr, uint32_t(0)); });
bool pen7_19312 = false;
{ double i_19363 = 0.0;
for (; (i_19363 < N8_19303); (i_19363 = (i_19363 + 1.0))) {
{
if ((({ Value t31408 = element(Y_17270->v, i_19363); less(t31408, Value((num(element(B8_17271->v, i_19363)) - 0.3)), 0); }) && (less(z_19300, Value(500.0), 1) || less(({ const Value t31409[] = {get(world_17120, NM(72), SITE(20403)), add(Value(740.0), n3_19299->v), Value(((i0_19302 + i_19363) / 16.0))}; call(G.noise_30, undefined, t31409, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_19312) {
(void)({ const Value t31410 = c2_17118->v; ({ const Value t31411[] = {add(x02_19311, Value(({ double t31412 = i_19363; (t31412 * num(SP_17213->v)); }))), element(Y_17270->v, i_19363)}; invoke(t31410, NM(138), SITE(20404), t31411, uint32_t(2)); }); });
} else {
(void)({ const Value t31413 = c2_17118->v; ({ const Value t31414[] = {add(x02_19311, Value(({ double t31415 = i_19363; (t31415 * num(SP_17213->v)); }))), element(Y_17270->v, i_19363)}; invoke(t31413, NM(139), SITE(20405), t31414, uint32_t(2)); }); });
}
(void)(pen7_19312 = true);
}
} else {
(void)(pen7_19312 = false);
}
}
} }
(void)({ Value t31423 = c2_17118->v; ({ const Value t31422 = ({ Value t31420 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); Value t31421 = ({ const Value t31416[] = {line8_17207->v, get(L2_17171->v, NM(238), SITE(20406)), Value((f2112(z_19300, st4_17121, here3_17142) * 0.8))}; call(G.mixc_1313, undefined, t31416, uint32_t(3)); }); f1867(t31420, t31421, ({ const Value t31417[] = {Value(({ double t31419 = (less(z_19300, Value(100.0), 0) ? 0.14 : 0.2); (t31419 * (1.0 - num(({ const Value t31418[] = {z_19300, Value(260.0), Value(1500.0)}; call(G.ease_28, undefined, t31418, uint32_t(3)); })))); })), Value(0.5), get(L2_17171->v, NM(182), SITE(20407))}; call(G.mix_26, undefined, t31417, uint32_t(3)); })); }); set(t31423, NM(131), t31422, SITE(20408)); t31422; }); });
(void)({ Value t31425 = c2_17118->v; ({ const double t31424 = (less(z_19300, Value(300.0), 0) ? 0.8 : 0.9); set(t31425, NM(135), Value(t31424), SITE(20409)); t31424; }); });
(void)({ const Value t31426 = c2_17118->v; invoke(t31426, NM(136), SITE(20410), nullptr, uint32_t(0)); });
if (less(gone2_17276, Value(0.0), 1)) {
(void)({ const double t31427 = 1.0; set(c2_17118->v, NM(151), Value(t31427), SITE(20411)); t31427; });
}
if (((rowsOnly_17229 && less(z_19300, Value(9000.0), 1)) && !truthy(get(get(world_17120, NM(62), SITE(20412)), NM(1308), SITE(20413))))) {
{
(void)({ const Value t31428 = c2_17118->v; invoke(t31428, NM(54), SITE(20414), nullptr, uint32_t(0)); });
(void)({ const Value t31429 = c2_17118->v; invoke(t31429, NM(132), SITE(20415), nullptr, uint32_t(0)); });
(void)({ const Value t31430 = c2_17118->v; ({ const Value t31431[] = {x02_19311, element(Y_17270->v, 0.0)}; invoke(t31430, NM(139), SITE(20416), t31431, uint32_t(2)); }); });
{ double i_19365 = 1.0;
for (; (i_19365 < N8_19303); (i_19365 = (i_19365 + 1.0))) {
(void)({ const Value t31433 = c2_17118->v; ({ const Value t31434[] = {add(x02_19311, Value(({ double t31435 = i_19365; (t31435 * num(SP_17213->v)); }))), element(Y_17270->v, i_19365)}; invoke(t31433, NM(138), SITE(20417), t31434, uint32_t(2)); }); });
} }
(void)({ const Value t31436 = c2_17118->v; ({ const Value t31437[] = {add(x02_19311, Value((N8_19303 * num(SP_17213->v)))), add(bot_17148->v, Value(2.0))}; invoke(t31436, NM(138), SITE(20418), t31437, uint32_t(2)); }); });
(void)({ const Value t31438 = c2_17118->v; ({ const Value t31439[] = {x02_19311, add(bot_17148->v, Value(2.0))}; invoke(t31438, NM(138), SITE(20419), t31439, uint32_t(2)); }); });
(void)({ const Value t31440 = c2_17118->v; invoke(t31440, NM(137), SITE(20420), nullptr, uint32_t(0)); });
(void)({ const Value t31441 = c2_17118->v; invoke(t31441, NM(254), SITE(20421), nullptr, uint32_t(0)); });
Value g_19364 = ({ const Value t31442 = c2_17118->v; ({ const Value t31443[] = {Value(0.0), Value((num(yh_17147->v) - (0.05 * num(f3_17139->v)))), Value(0.0), yh_17147->v}; invoke(t31442, NM(225), SITE(20422), t31443, uint32_t(4)); }); });
for (Walk t31444(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t31444.next();) { const Value t31445 = listOf(t31444.now()); Value u_19366 = element(t31445, 0.0); Value a2_19367 = element(t31445, 1.0);
(void)({ const Value t31446 = g_19364; ({ const Value t31447[] = {u_19366, ({ const Value t31448[] = {get(L2_17171->v, NM(305), SITE(20423)), a2_19367}; call(G.css_1312, undefined, t31448, uint32_t(2)); })}; invoke(t31446, NM(226), SITE(20424), t31447, uint32_t(2)); }); });
}
(void)({ const Value t31449 = g_19364; set(c2_17118->v, NM(49), t31449, SITE(20425)); t31449; });
(void)({ const Value t31450 = c2_17118->v; ({ const Value t31451[] = {get(box10_17119, NM(0), SITE(20426)), Value((num(yh_17147->v) - (0.05 * num(f3_17139->v)))), w_17123->v, Value(({ double t31452 = (num(add(bot_17148->v, Value(2.0))) - num(yh_17147->v)); (t31452 + (0.05 * num(f3_17139->v))); }))}; invoke(t31450, NM(235), SITE(20427), t31451, uint32_t(4)); }); });
(void)({ const Value t31453 = c2_17118->v; invoke(t31453, NM(61), SITE(20428), nullptr, uint32_t(0)); });
}
}
if (((less(z_19300, Value(150.0), 2) && less(z_19300, Value(60.0), 1)) && !truthy(inTunnel_17228->v))) {
(void)({ Value t31455 = ({ Value t31454 = G.Z3_1380; element(t31454, add(n3_19299->v, Value(1.0))); }); Value t31456 = Value(function(w2167, "", 1, {Value(reinterpret_cast<uint64_t>(land_17136), 0), z_19300}, 2)); f1899(z_19300, t31455, t31456, Value(function(w2168, "", 1, {z_19300, Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(n3_19299), 0), world_17120}, 2)), near11_17254, box10_17119, right_17149, c2_17118, tone3_17211, line8_17207, L2_17171, airy2_17209, PX_17150, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144, frost_17201, snowy7_17200, white2_17165, ground4_17204, st4_17121, here3_17142); });
}
if (truthy(({ const Value t31458 = ({ const Value t31457 = get(element(RG_17132->v, ra_17166->v), NM(453), SITE(20429)); !truthy(t31457) ? t31457 : Value(less(z_19300, Value(1000.0), 1)); }); !truthy(t31458) ? t31458 : Value(less(z_19300, Value(4000.0), 0)); }))) {
(void)f1914(num(n3_19299->v), z_19300, N8_19303, x02_19311, here3_17142, sunEl_17154, L2_17171, c2_17118, s2_17141, world_17120, PX_17150, SP_17213, Y_17270, time_17133, yh_17147, carX_17145, f3_17139, dz_17131);
}
if ((less(n3_19299->v, Value(3.0), 3) && less(n3_19299->v, Value(8.0), 0))) {
(void)f1918(num(n3_19299->v), z_19300, dx_19301, i0_19302, N8_19303, x02_19311, f3_17139, dz_17131, world_17120, B8_17271, Y_17270, PY_17151, land_17136, win3_17191, airy2_17209, SP_17213, keep4_17222, c2_17118, tone3_17211, L2_17171, white2_17165, line8_17207, yh_17147, H0_17144, st4_17121, here3_17142, STILL_17220, still__17221, box10_17119, ground4_17204, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, right_17149, s2_17141, v_17128, vel_17127, k_17138, PX_17150, bot_17148, X02_17246, X12_17247, pale2_17206, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218);
}
if ((less(n3_19299->v, Value(4.0), 3) && less(n3_19299->v, Value(10.0), 2))) {
(void)f1915(num(n3_19299->v), world_17120, land_17136, PX_17150, PY_17151, WX_17172, f3_17139, dz_17131, RG_17132, ra_17166, rb_17167, box10_17119, right_17149, water5_17227, seaAt_17224, c2_17118, L2_17171, carX_17145, s2_17141, yh_17147, H0_17144);
}
(void)({ Value t31459 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); Value t31460 = n3_19299->v; f1859(t31459, num(t31460), z_19300, (num(dew_17214->v) * (1.0 - (wet6_19306 / N8_19303))), Y_17270->v, N8_19303); });
if (equal(z_19300, Value(260.0))) {
(void)f1890(1.0, inTunnel_17228, L2_17171, w_17123, yh_17147, here3_17142, sunX_17156, box10_17119, c2_17118, bot_17148);
}
if (equal(z_19300, Value(68.0))) {
(void)({ Value t31468 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); f1861(t31468, ({ double t31467 = ({ double t31466 = ({ double t31463 = (1.0 - (0.6 * num(f2099(TX(97), RG_17132, ra_17166, rt_17168, rb_17167)))); (t31463 * num(({ const Value t31461[] = {Value(((1.5 * num(({ const Value t31462[] = {get(element(RG_17132->v, ra_17166->v), NM(859), SITE(20430)), get(element(RG_17132->v, rb_17167->v), NM(859), SITE(20431)), rt_17168->v}; call(G.mix_26, undefined, t31462, uint32_t(3)); }))) - 0.15))}; call(G.clamp_25, undefined, t31461, uint32_t(1)); }))); }); (t31466 * (1.0 - num(({ const Value t31464[] = {({ const Value t31465 = get(here3_17142->v, NM(163), SITE(20432)); truthy(t31465) ? t31465 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t31464, uint32_t(3)); })))); }); (t31467 * (1.0 - num(f2099(TX(1589), RG_17132, ra_17166, rt_17168, rb_17167)))); })); });
}
(void)({ const Value t31469 = Value(function(w2169, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17118), 0), x02_19311, Value(reinterpret_cast<uint64_t>(Y_17270), 0), Value(N8_19303), Value(reinterpret_cast<uint64_t>(SP_17213), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0)}, 2)); set(ROW6_17176->v, NM(38), t31469, SITE(20433)); t31469; });
if (truthy(({ Value t31470 = G.SLOT_1417; element(t31470, n3_19299->v); }))) {
(void)f1931(n3_19299->v, z_19300, f3_17139, dz_17131, s2_17141, carX_17145, box10_17119, right_17149, smear_17212, WX_17172, land_17136, world_17120, RG_17132, blocked_17260, st4_17121, PX_17150, PY_17151, bot_17148, bare6_17162, GOLDS_17197, L2_17171, SUN2_17173, SOFT7_17174, onGround_17177, seaNow_17236, CASTS_17175, LEAFS2_17196, autumn2_17161, c2_17118, tone3_17211, frost_17201, ground4_17204, mo_17125, airy2_17209, sunD_17155, white2_17165, line8_17207, yh_17147, H0_17144, ROW6_17176, snowy7_17200, here3_17142, tunnels_17256, stations_17257, sunX_17156, w_17123);
} else {
(void)f1928(n3_19299->v, z_19300, CASTS_17175, c2_17118, ROW6_17176, L2_17171, SUN2_17173, SOFT7_17174, PX_17150, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
}
if (equal(z_19300, Value(150.0))) {
(void)f1957(150.0, false, world_17120, s2_17141, right_17149, carX_17145, dz_17131, f3_17139, box10_17119, tone3_17211, L2_17171, airy2_17209, smear_17212, st4_17121, PX_17150, RG_17132, land_17136, PY_17151, c2_17118, ground4_17204, here3_17142, yh_17147, H0_17144);
}
if (equal(z_19300, Value(68.0))) {
{
(void)f1957(59.0, true, world_17120, s2_17141, right_17149, carX_17145, dz_17131, f3_17139, box10_17119, tone3_17211, L2_17171, airy2_17209, smear_17212, st4_17121, PX_17150, RG_17132, land_17136, PY_17151, c2_17118, ground4_17204, here3_17142, yh_17147, H0_17144);
if (truthy(({ const Value t31471 = get(element(RG_17132->v, ra_17166->v), NM(66), SITE(20434)); truthy(t31471) ? t31471 : get(element(RG_17132->v, rb_17167->v), NM(66), SITE(20435)); }))) {
{
if (truthy(get(get(world_17120, NM(62), SITE(20436)), NM(1332), SITE(20437)))) { (void)({ const Value t31472 = get(world_17120, NM(62), SITE(20438)); ({ const Value t31473[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)}; invoke(t31472, NM(1332), SITE(20439), t31473, uint32_t(1)); }); });
 } else { (void)f1925(f3_17139, dz_17131, s2_17141, carX_17145, box10_17119, right_17149, smear_17212, world_17120, near11_17254, clearOf_17261, PX_17150, PY_17151, line8_17207, c2_17118, L2_17171, hour_17187, win3_17191, yh_17147, H0_17144, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, land_17136, st4_17121, v_17128, vel_17127, k_17138, bot_17148, X02_17246, X12_17247, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, kit__17218);
 }
}
}
}
}
}
} }
}
if (((rowsOnly_17229 && !truthy(get(get(world_17120, NM(62), SITE(20440)), NM(572), SITE(20441)))) && !truthy(get(get(world_17120, NM(62), SITE(20442)), NM(1308), SITE(20443))))) {
{
Value g_19371 = ({ const Value t31474 = c2_17118->v; ({ const Value t31475[] = {Value(0.0), add(yh_17147->v, Value((0.004 * num(f3_17139->v)))), Value(0.0), add(yh_17147->v, Value((0.02 * num(f3_17139->v))))}; invoke(t31474, NM(225), SITE(20444), t31475, uint32_t(4)); }); }); Value q2_19372 = ({ const Value t31476[] = {f2114(Value(7500.0), undefined, ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), get(L2_17171->v, NM(305), SITE(20445)), Value(0.35)}; call(G.mixc_1313, undefined, t31476, uint32_t(3)); });
(void)({ const Value t31477 = g_19371; ({ const Value t31478[] = {Value(0.0), ({ const Value t31479[] = {q2_19372, Value(0.0)}; call(G.css_1312, undefined, t31479, uint32_t(2)); })}; invoke(t31477, NM(226), SITE(20446), t31478, uint32_t(2)); }); });
(void)({ const Value t31480 = g_19371; ({ const Value t31481[] = {Value(1.0), ({ const Value t31482[] = {q2_19372}; call(G.css_1312, undefined, t31482, uint32_t(1)); })}; invoke(t31480, NM(226), SITE(20447), t31481, uint32_t(2)); }); });
(void)({ const Value t31483 = g_19371; set(c2_17118->v, NM(49), t31483, SITE(20448)); t31483; });
(void)({ const Value t31484 = c2_17118->v; ({ const Value t31485[] = {get(box10_17119, NM(0), SITE(20449)), add(yh_17147->v, Value((0.004 * num(f3_17139->v)))), w_17123->v, Value((num(add(bot_17148->v, Value(2.0))) - num(yh_17147->v)))}; invoke(t31484, NM(235), SITE(20450), t31485, uint32_t(4)); }); });
}
}
if (rowsOnly_17229) {
{
(void)f132();
(void)({ const Value t31486 = c2_17118->v; invoke(t31486, NM(61), SITE(20451), nullptr, uint32_t(0)); });
return made(SHAPE(341), {L2_17171->v, here3_17142->v, view10_17152->v, f3_17139->v, yh_17147->v});
}
}
(void)f1890(0.3, inTunnel_17228, L2_17171, w_17123, yh_17147, here3_17142, sunX_17156, box10_17119, c2_17118, bot_17148);
if (truthy(({ const Value t31487 = get(element(RG_17132->v, ra_17166->v), NM(66), SITE(20452)); truthy(t31487) ? t31487 : get(element(RG_17132->v, rb_17167->v), NM(66), SITE(20453)); }))) {
(void)f1922(near11_17254, X12_17247, X02_17246, FARS2_17241, world_17120, along3_17319, frost_17201, L2_17171, c2_17118, PX_17150, PY_17151, smear_17212, line8_17207, box10_17119, right_17149, tone3_17211, airy2_17209, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144, snowy7_17200, white2_17165, ground4_17204, st4_17121, here3_17142);
}
while (({ double t31488 = nx_17269; less(Value(t31488), lengthOf(things20_17268, SITE(20454)), 0); })) {
(void)f1889(element(things20_17268, ({ const double t31489 = nx_17269; nx_17269 = (t31489 + 1.0); t31489; })), f3_17139, dz_17131, PX_17150, PY_17151, world_17120, land_17136, airy2_17209, tone3_17211, L2_17171, MATS_17198, line__17208, win3_17191, c2_17118, time_17133, bot_17148, big3_17215, here3_17142, turn4_17135, box10_17119, right_17149, hour_17187, k_17138, rests_17122, carX_17145, s2_17141, yh_17147, H0_17144, st4_17121, ground4_17204, gone__17134, keep4_17222, sunX_17156, view10_17152, along3_17319, inTunnel_17228, v_17128, vel_17127, X02_17246, X12_17247, line8_17207, pale2_17206, white2_17165, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218, SOFT7_17174, LEAFS2_17196, WX_17172, note2_17216, snowy7_17200, mo_17125, need3_17179, facing_17158, w_17123);
}

Value asphalt_17321 = f1896(frost_17201, L2_17171, snowy7_17200, white2_17165); Value edge5_17323 = Value(function(w2171, "edge5", 1, {Value(M6_17248), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(dX_17245), Value(reinterpret_cast<uint64_t>(PY_17151), 0), P14_17249, Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0)}, 2)); Value back4_17324 = Value(function(w2172, "back4", 1, {Value(M6_17248), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(dX_17245), Value(reinterpret_cast<uint64_t>(PY_17151), 0), P14_17249, Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0)}, 2));
Value solid__17325 = Value(array());
{
Value l_19385 = null;

{ double i_19388 = 0.0;
for (; (i_19388 <= M6_17248); (i_19388 = (i_19388 + 1.0))) {
if (f2173(i_19388, P14_17249, V3_17250)) {
{
if (!truthy(l_19385)) {
(void)({ const Value t31491 = solid__17325; ({ const Value t31492[] = {(l_19385 = Value(array()))}; invoke(t31491, NM(5), SITE(20455), t31492, uint32_t(1)); }); });
}
(void)({ const Value t31493 = l_19385; ({ const Value t31494[] = {Value(i_19388)}; invoke(t31493, NM(5), SITE(20456), t31494, uint32_t(1)); }); });
}
} else {
(void)(l_19385 = null);
}
} }
}
if (!truthy(inTunnel_17228->v)) {
for (Walk t31495(solid__17325); t31495.next();) { Value l_19389 = t31495.now();
{

(void)({ const Value t31496 = c2_17118->v; invoke(t31496, NM(132), SITE(20457), nullptr, uint32_t(0)); });
(void)({ const Value t31497 = l_19389; ({ const Value t31498[] = {Value(function(w2176, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(dX_17245), A3_17251, Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), world_17120, Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), P14_17249, V3_17250, Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0)}, 2))}; invoke(t31497, NM(12), SITE(20458), t31498, uint32_t(1)); }); });
{ double k2_19399 = (num(lengthOf(l_19389, SITE(20459))) - 1.0);
for (; (k2_19399 >= 0.0); (k2_19399 = (k2_19399 - 1.0))) {
(void)({ const Value t31500 = c2_17118->v; ({ Arr* t31501 = array(1); spread(t31501, f2175(element(l_19389, k2_19399), V3_17250, N__17252, A3_17251, PX_17150, X02_17246, dX_17245, PY_17151, P14_17249, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)); const Value t31501r = invoke(t31500, NM(138), SITE(20460), t31501->a, uint32_t(t31501->n)); keep(t31501); t31501r; }); });
} }
(void)({ const Value t31502 = c2_17118->v; invoke(t31502, NM(137), SITE(20461), nullptr, uint32_t(0)); });
(void)({ Value t31505 = c2_17118->v; ({ const Value t31504 = (less(get(L2_17171->v, NM(581), SITE(20462)), Value(0.002), 1) ? f1892(Value(53.0), ground4_17204->v, Value(true), undefined, ground4_17204, c2_17118, box10_17119, right_17149, L2_17171, w_17123, sunX_17156, airy2_17209, st4_17121, here3_17142) : ({ const Value t31503[] = {ground4_17204->v}; call(G.css_1312, undefined, t31503, uint32_t(1)); })); set(t31505, NM(49), t31504, SITE(20463)); t31504; }); });
(void)({ const Value t31506 = c2_17118->v; invoke(t31506, NM(134), SITE(20464), nullptr, uint32_t(0)); });
if (truthy(seaNow_17236->v)) {
{
(void)({ const Value t31507 = c2_17118->v; invoke(t31507, NM(132), SITE(20465), nullptr, uint32_t(0)); });
(void)({ const Value t31508 = l_19389; ({ const Value t31509[] = {Value(function(w2177, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(dX_17245), A3_17251, Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), world_17120, Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), P14_17249, V3_17250, Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0)}, 2))}; invoke(t31508, NM(12), SITE(20466), t31509, uint32_t(1)); }); });
(void)({ Value t31513 = c2_17118->v; ({ const Value t31512 = ({ const Value t31510[] = {({ const Value t31511[] = {ground4_17204->v, G.BLACK6_1389, Value(0.3)}; call(G.mixc_1313, undefined, t31511, uint32_t(3)); }), Value(0.45)}; call(G.css_1312, undefined, t31510, uint32_t(2)); }); set(t31513, NM(131), t31512, SITE(20467)); t31512; }); });
(void)({ const double t31514 = 0.9; set(c2_17118->v, NM(135), Value(t31514), SITE(20468)); t31514; });
(void)({ const Value t31515 = c2_17118->v; invoke(t31515, NM(136), SITE(20469), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t31516(cuts_17262); t31516.next();) { Value q2_19402 = t31516.now();
(void)f2005(q2_19402, f3_17139, dz_17131, X02_17246, X12_17247, along3_17319, smear_17212, L2_17171, world_17120, RG_17132, frost_17201, PX_17150, PY_17151, c2_17118, LEAFS2_17196, ground4_17204, box10_17119, h4_17124, line8_17207, white2_17165, snowy7_17200, carX_17145, s2_17141, yh_17147, H0_17144, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, inTunnel_17228, right_17149, land_17136, st4_17121, v_17128, vel_17127, k_17138, bot_17148, pale2_17206, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, dry6_17202, rock2_17205, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218);
}
if (!truthy(inTunnel_17228->v)) {
(void)({ Value t31518; t31518 = ({ const Value t31519 = mo_17125->v; if (t31519.none()) goto L31517; ({ const Value t31520[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)}; invoke(t31519, NM(1347), SITE(20470), t31520, uint32_t(1)); }); }); L31517: t31518; });
}
for (Walk t31521(tunnels_17256->v); t31521.next();) { Value t_19403 = t31521.now();
if (truthy(get(t_19403, NM(1348), SITE(20471)))) {
{
if (!truthy(({ const Value t31522 = get(world_17120, NM(62), SITE(20472)); ({ const Value t31523[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), t_19403}; invoke(t31522, NM(425), SITE(20473), t31523, uint32_t(2)); }); }))) {
(void)f2037(t_19403, world_17120, X02_17246, X12_17247, L2_17171, PX_17150, PY_17151, c2_17118, bot_17148, ground4_17204, s2_17141, pale2_17206, v_17128, k_17138, smear_17212, now3_17193, RG_17132, ra_17166, rb_17167, rt_17168, carX_17145, f3_17139, dz_17131, yh_17147, H0_17144, doy_17160);
}
(void)({ const Value t31524 = get(world_17120, NM(62), SITE(20474)); ({ const Value t31525[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), t_19403}; invoke(t31524, NM(1349), SITE(20475), t31525, uint32_t(2)); }); });
}
} else {
(void)f2037(t_19403, world_17120, X02_17246, X12_17247, L2_17171, PX_17150, PY_17151, c2_17118, bot_17148, ground4_17204, s2_17141, pale2_17206, v_17128, k_17138, smear_17212, now3_17193, RG_17132, ra_17166, rb_17167, rt_17168, carX_17145, f3_17139, dz_17131, yh_17147, H0_17144, doy_17160);
}
}
for (Walk t31526(near11_17254->v); t31526.next();) { Value g_19404 = t31526.now();
if (((equal(get(g_19404, NM(9), SITE(20476)), TX(43)) && less(Value((num(get(g_19404, NM(81), SITE(20477))) - 260.0)), X12_17247->v, 0)) && less(add(get(g_19404, NM(82), SITE(20478)), Value(260.0)), X02_17246->v, 1))) {
(void)({ Value t31528; t31528 = ({ const Value t31529 = get(world_17120, NM(62), SITE(20479)); const Value t31530 = get(t31529, NM(1350), SITE(20480)); if (t31530.none()) goto L31527; ({ const Value t31531[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), g_19404, Value(false)}; call(t31530, t31529, t31531, uint32_t(3)); }); }); L31527: t31528; });
}
}
(void)({ Value t31533; t31533 = ({ const Value t31534 = get(world_17120, NM(62), SITE(20481)); const Value t31535 = get(t31534, NM(1351), SITE(20482)); if (t31535.none()) goto L31532; ({ const Value t31536[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)}; call(t31535, t31534, t31536, uint32_t(1)); }); }); L31532: t31533; });
for (Walk t31537(small9_17266); t31537.next();) { Value q2_19405 = t31537.now();
if (truthy(({ const bool t31540 = !truthy(get(q2_19405, NM(1352), SITE(20483))); !t31540 ? Value(t31540) : ({ const bool t31539 = less(get(q2_19405, NM(74), SITE(20484)), Value(45.0), 2); t31539 ? Value(t31539) : ({ const Value t31538 = motor_17242->v; !truthy(t31538) ? t31538 : Value(less(get(q2_19405, NM(74), SITE(20485)), Value(56.0), 0)); }); }); }))) {
(void)f1983(q2_19405, rests_17122, f3_17139, dz_17131, PX_17150, PY_17151, world_17120, land_17136, line8_17207, airy2_17209, tone3_17211, L2_17171, c2_17118, SOFT7_17174, herd_17316, time_17133, here3_17142, dust2_17317, veh_17356, turn4_17135, white2_17165, blinkOn_17318, folk3_17312, looks_17311, RG_17132, v_17128, s2_17141, frost_17201, LEAFS2_17196, stroll2_17313, st4_17121, keep4_17222, big3_17215, sunX_17156, view10_17152, along3_17319, inTunnel_17228, box10_17119, right_17149, vel_17127, k_17138, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, pale2_17206, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, lives_17308, animal_17314, headlamp_17358, near11_17254, clearOf_17261, kit__17218, WX_17172, note2_17216, gone__17134, snowy7_17200, carX_17145, mo_17125, need3_17179, facing_17158, w_17123);
}
}
for (Walk t31541(stations_17257->v); t31541.next();) { Value i_19406 = t31541.now();
if ((less(({ Value t31542 = get(i_19406, NM(81), SITE(20486)); add(t31542, get(G.STOP_527, NM(127), SITE(20487))); }), X02_17246->v, 1) && less(Value(({ Value t31543 = get(i_19406, NM(81), SITE(20488)); (num(t31543) - num(get(G.STOP_527, NM(127), SITE(20489)))); })), X12_17247->v, 0))) {
(void)({ const bool t31544 = true; set(i_19406, NM(91), Value(t31544), SITE(20490)); t31544; });
} else {
(void)({ const bool t31545 = false; set(i_19406, NM(91), Value(t31545), SITE(20491)); t31545; });
}
}
(void)({ const Value t31546 = c2_17118->v; invoke(t31546, NM(132), SITE(20492), nullptr, uint32_t(0)); });
{
double zb_19407 = (Jmax(3.0, ({ double t31547 = (num(eye3_17143->v) * num(f3_17139->v)); (t31547 / Jmax(1.0, (num(bot_17148->v) - num(yh_17147->v)))); })) - num(dz_17131->v));
for (Walk t31548(solid__17325); t31548.next();) { Value l_19408 = t31548.now();
{
(void)({ const Value t31549 = l_19408; ({ const Value t31550[] = {Value(function(w2178, "", 2, {Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(dX_17245), N__17252, Value(reinterpret_cast<uint64_t>(PY_17151), 0), P14_17249, V3_17250, Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0)}, 2))}; invoke(t31549, NM(12), SITE(20493), t31550, uint32_t(1)); }); });
Value a2_19409 = element(l_19408, 0.0); Value b_19410 = element(l_19408, (num(lengthOf(l_19408, SITE(20494))) - 1.0));
(void)({ const Value t31551 = c2_17118->v; ({ const Value t31552[] = {(equal(b_19410, Value(M6_17248)) ? add(right_17149->v, Value(20.0)) : f2094(add(X02_17246->v, Value((num(b_19410) * dX_17245))), Value(zb_19407), carX_17145, s2_17141, f3_17139, dz_17131)), add(bot_17148->v, Value(2.0))}; invoke(t31551, NM(138), SITE(20495), t31552, uint32_t(2)); }); });
(void)({ const Value t31553 = c2_17118->v; ({ const Value t31554[] = {(truthy(a2_19409) ? f2094(add(X02_17246->v, Value((num(a2_19409) * dX_17245))), Value(zb_19407), carX_17145, s2_17141, f3_17139, dz_17131) : Value((num(get(box10_17119, NM(0), SITE(20496))) - 20.0))), add(bot_17148->v, Value(2.0))}; invoke(t31553, NM(138), SITE(20497), t31554, uint32_t(2)); }); });
(void)({ const Value t31555 = c2_17118->v; invoke(t31555, NM(137), SITE(20498), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t31561 = c2_17118->v; ({ const Value t31560 = ({ const Value t31556[] = {(truthy(inTunnel_17228->v) ? ({ const Value t31557[] = {({ const Value t31558 = L2_17171->v; ({ const Value t31559[] = {f2107(TX(1617), now3_17193, RG_17132, ra_17166, rb_17167, rt_17168, doy_17160)}; invoke(t31558, NM(229), SITE(20499), t31559, uint32_t(1)); }); }), G.BLACK6_1389, Value(0.66)}; call(G.mixc_1313, undefined, t31557, uint32_t(3)); }) : ground4_17204->v)}; call(G.css_1312, undefined, t31556, uint32_t(1)); }); set(t31561, NM(49), t31560, SITE(20500)); t31560; }); });
(void)({ const Value t31562 = c2_17118->v; invoke(t31562, NM(134), SITE(20501), nullptr, uint32_t(0)); });
if ((less(get(L2_17171->v, NM(581), SITE(20502)), Value(0.02), 1) && !truthy(inTunnel_17228->v))) {
{
(void)({ Value t31565 = c2_17118->v; ({ const Value t31564 = ({ double t31563 = (0.15 - (0.01 * num(white2_17165->v))); f1891(t31563, (0.13 - (0.05 * num(white2_17165->v))), c2_17118, box10_17119, right_17149, w_17123, sunX_17156, L2_17171); }); set(t31565, NM(49), t31564, SITE(20503)); t31564; }); });
(void)({ const Value t31566 = c2_17118->v; invoke(t31566, NM(134), SITE(20504), nullptr, uint32_t(0)); });
}
}
for (Walk t31567(tunnels_17256->v); t31567.next();) { Value t_19415 = t31567.now();
{
double a2_19416 = Jmax(0.0, std::ceil((((num(get(t_19415, NM(81), SITE(20505))) - 4.0) - num(X02_17246->v)) / dX_17245))); double b_19417 = Jmin(M6_17248, std::floor(((num(add(get(t_19415, NM(82), SITE(20506)), Value(4.0))) - num(X02_17246->v)) / dX_17245)));
if ((b_19417 <= a2_19416)) {
continue;
}
double zb_19418 = (Jmax(4.0, ({ double t31568 = (num(eye3_17143->v) * num(f3_17139->v)); (t31568 / Jmax(1.0, (num(bot_17148->v) - num(yh_17147->v)))); })) - num(dz_17131->v)); double Xa_19419 = num(add(X02_17246->v, Value((a2_19416 * dX_17245)))); double Xb_19420 = num(add(X02_17246->v, Value((b_19417 * dX_17245)))); Value dark4_19421 = ({ const Value t31569[] = {({ const Value t31570 = L2_17171->v; ({ const Value t31571[] = {f2107(TX(1617), now3_17193, RG_17132, ra_17166, rb_17167, rt_17168, doy_17160)}; invoke(t31570, NM(229), SITE(20507), t31571, uint32_t(1)); }); }), G.BLACK6_1389, Value(0.66)}; call(G.mixc_1313, undefined, t31569, uint32_t(3)); });
(void)({ const Value t31572 = c2_17118->v; invoke(t31572, NM(54), SITE(20508), nullptr, uint32_t(0)); });
(void)({ const Value t31573 = c2_17118->v; invoke(t31573, NM(132), SITE(20509), nullptr, uint32_t(0)); });
{ double i_19422 = a2_19416;
for (; (i_19422 <= b_19417); (i_19422 = (i_19422 + 1.0))) {
{
Value x_19423 = ({ Value t31575 = add(X02_17246->v, Value((i_19422 * dX_17245))); f2094(t31575, element(N__17252, i_19422), carX_17145, s2_17141, f3_17139, dz_17131); }); double y_19424 = ({ Value t31576 = add(element(P14_17249, i_19422), Value(0.02)); f2095(t31576, element(N__17252, i_19422), yh_17147, H0_17144, f3_17139, dz_17131); });
if ((i_19422 > a2_19416)) { (void)({ const Value t31577 = c2_17118->v; ({ const Value t31578[] = {x_19423, Value(y_19424)}; invoke(t31577, NM(138), SITE(20510), t31578, uint32_t(2)); }); });
 } else { (void)({ const Value t31579 = c2_17118->v; ({ const Value t31580[] = {x_19423, Value(y_19424)}; invoke(t31579, NM(139), SITE(20511), t31580, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t31581 = c2_17118->v; ({ const Value t31582[] = {f2094(Value(Xb_19420), Value(zb_19418), carX_17145, s2_17141, f3_17139, dz_17131), add(bot_17148->v, Value(2.0))}; invoke(t31581, NM(138), SITE(20512), t31582, uint32_t(2)); }); });
(void)({ const Value t31583 = c2_17118->v; ({ const Value t31584[] = {f2094(Value(Xa_19419), Value(zb_19418), carX_17145, s2_17141, f3_17139, dz_17131), add(bot_17148->v, Value(2.0))}; invoke(t31583, NM(138), SITE(20513), t31584, uint32_t(2)); }); });
(void)({ const Value t31585 = c2_17118->v; invoke(t31585, NM(137), SITE(20514), nullptr, uint32_t(0)); });
(void)({ Value t31588 = c2_17118->v; ({ const Value t31587 = ({ const Value t31586[] = {dark4_19421}; call(G.css_1312, undefined, t31586, uint32_t(1)); }); set(t31588, NM(49), t31587, SITE(20515)); t31587; }); });
(void)({ const Value t31589 = c2_17118->v; invoke(t31589, NM(134), SITE(20516), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_17228->v)) {
{
(void)({ Value t31592 = c2_17118->v; ({ const Value t31591 = ({ const Value t31590[] = {line8_17207->v, Value(0.5)}; call(G.css_1312, undefined, t31590, uint32_t(2)); }); set(t31592, NM(131), t31591, SITE(20517)); t31591; }); });
(void)({ const double t31593 = 1.0; set(c2_17118->v, NM(135), Value(t31593), SITE(20518)); t31593; });
(void)({ const Value t31594 = c2_17118->v; invoke(t31594, NM(136), SITE(20519), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31595 = c2_17118->v; invoke(t31595, NM(254), SITE(20520), nullptr, uint32_t(0)); });
(void)({ const Value t31596 = c2_17118->v; invoke(t31596, NM(132), SITE(20521), nullptr, uint32_t(0)); });
{ double j_19425 = 0.0;
for (; (j_19425 < 4.0); (j_19425 = (j_19425 + 1.0))) {
for (Walk t31598(listed({Value(0.0), Value(1.0)})); t31598.next();) { Value back__19426 = t31598.now();
{ double i_19427 = 0.0;
for (; (i_19427 <= 24.0); (i_19427 = (i_19427 + 1.0))) {
{
double u_19428 = (truthy(back__19426) ? (24.0 - i_19427) : i_19427); Value X_19429 = add(s2_17141->v, Value(({ double t31601 = (num(({ Value t31600 = get(box10_17119, NM(0), SITE(20522)); add(t31600, Value(((num(w_17123->v) * u_19428) / 24.0))); })) - num(carX_17145->v)); (t31601 / (num(f3_17139->v) / 26.0)); }))); double y_19430 = ({ double t31608 = ({ double t31606 = ({ double t31604 = (f2095(({ const Value t31602 = world_17120; ({ const Value t31603[] = {s2_17141->v}; invoke(t31602, NM(338), SITE(20523), t31603, uint32_t(1)); }); }), Value(26.0), yh_17147, H0_17144, f3_17139, dz_17131) + 26.0); (t31604 + (j_19425 * 52.0)); }); (t31606 + (22.0 * num(({ const Value t31605[] = {get(world_17120, NM(72), SITE(20524)), Value((655.0 + j_19425)), Value((num(X_19429) / 60.0))}; call(G.noise_30, undefined, t31605, uint32_t(3)); })))); }); (t31608 + (truthy(back__19426) ? (9.0 + (7.0 * num(({ const Value t31607[] = {get(world_17120, NM(72), SITE(20525)), Value((659.0 + j_19425)), Value((num(X_19429) / 34.0))}; call(G.noise_30, undefined, t31607, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t31609 = c2_17118->v; const Value t31610 = element(t31609, (truthy(({ const double t31611 = i_19427; truthy(t31611) ? Value(t31611) : back__19426; })) ? TX(87) : TX(88))); ({ const Value t31612[] = {({ Value t31613 = get(box10_17119, NM(0), SITE(20526)); add(t31613, Value(((num(w_17123->v) * u_19428) / 24.0))); }), Value(y_19430)}; call(t31610, t31609, t31612, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t31617 = c2_17118->v; ({ const Value t31616 = ({ const Value t31614[] = {({ const Value t31615[] = {dark4_19421, pale2_17206->v, Value(0.1)}; call(G.mixc_1313, undefined, t31615, uint32_t(3)); })}; call(G.css_1312, undefined, t31614, uint32_t(1)); }); set(t31617, NM(49), t31616, SITE(20527)); t31616; }); });
(void)({ const Value t31618 = c2_17118->v; invoke(t31618, NM(134), SITE(20528), nullptr, uint32_t(0)); });
(void)({ const Value t31619 = c2_17118->v; invoke(t31619, NM(61), SITE(20529), nullptr, uint32_t(0)); });
if (truthy(get(t_19415, NM(1348), SITE(20530)))) {
(void)({ const Value t31620 = get(world_17120, NM(62), SITE(20531)); ({ const Value t31621[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), t_19415}; invoke(t31620, NM(624), SITE(20532), t31621, uint32_t(2)); }); });
}
}
}
for (Walk t31622(bridges_17255); t31622.next();) { Value b_19431 = t31622.now();
{
double n3_19432 = Jmax(1.0, Jround((num(get(b_19431, NM(11), SITE(20533))) / 42.0))); Value a2_19433 = ({ const Value t31623[] = {({ const Value t31624[] = {line8_17207->v, get(L2_17171->v, NM(62), SITE(20534)), Value(0.35)}; call(G.mixc_1313, undefined, t31624, uint32_t(3)); })}; call(G.css_1312, undefined, t31623, uint32_t(1)); });
(void)({ const Value t31625 = a2_19433; set(c2_17118->v, NM(131), t31625, SITE(20535)); t31625; });
(void)({ Value t31632 = c2_17118->v; ({ const Value t31631 = ({ const Value t31626[] = {({ const Value t31627[] = {({ const Value t31628 = L2_17171->v; ({ const Value t31629[] = {({ const Value t31630[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L2_17171->v, NM(581), SITE(20536))}; call(G.mixc_1313, undefined, t31630, uint32_t(3)); })}; invoke(t31628, NM(229), SITE(20537), t31629, uint32_t(1)); }); }), get(L2_17171->v, NM(62), SITE(20538)), Value(0.3)}; call(G.mixc_1313, undefined, t31627, uint32_t(3)); })}; call(G.css_1312, undefined, t31626, uint32_t(1)); }); set(t31632, NM(49), t31631, SITE(20539)); t31631; }); });
{ double i_19434 = 1.0;
for (; (i_19434 < n3_19432); (i_19434 = (i_19434 + 1.0))) {
{
Value X_19435 = ({ Value t31635 = get(b_19431, NM(81), SITE(20540)); add(t31635, Value((({ Value t31634 = get(b_19431, NM(11), SITE(20541)); (num(t31634) * i_19434); }) / n3_19432))); }); Value x_19436 = f2094(X_19435, Value(31.0), carX_17145, s2_17141, f3_17139, dz_17131); double W6_19437 = ({ double t31636 = (1.3 * num(f3_17139->v)); (t31636 / num(add(Value(31.0), dz_17131->v))); });
if ((less(x_19436, Value((num(get(box10_17119, NM(0), SITE(20542))) - 20.0)), 0) || less(x_19436, add(right_17149->v, Value(20.0)), 1))) {
continue;
}
double y_19438 = f2095(Value((num(({ const Value t31637 = world_17120; ({ const Value t31638[] = {X_19435}; invoke(t31637, NM(338), SITE(20543), t31638, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_17147, H0_17144, f3_17139, dz_17131);
(void)({ const Value t31639 = c2_17118->v; invoke(t31639, NM(132), SITE(20544), nullptr, uint32_t(0)); });
(void)({ const Value t31640 = c2_17118->v; ({ const Value t31641[] = {Value((num(x_19436) - (W6_19437 / 2.0))), Value(y_19438), Value(W6_19437), Value(((num(bot_17148->v) - y_19438) + 4.0))}; invoke(t31640, NM(227), SITE(20545), t31641, uint32_t(4)); }); });
(void)({ const Value t31642 = c2_17118->v; invoke(t31642, NM(134), SITE(20546), nullptr, uint32_t(0)); });
(void)({ const double t31643 = 0.8; set(c2_17118->v, NM(135), Value(t31643), SITE(20547)); t31643; });
(void)({ const Value t31644 = c2_17118->v; invoke(t31644, NM(136), SITE(20548), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t31645(stations_17257->v); t31645.next();) { Value i_19439 = t31645.now();
if (truthy(get(i_19439, NM(91), SITE(20549)))) {
(void)({ const Value t31646 = (equal(get(i_19439, NM(9), SITE(20550)), TX(18)) ? G.restBack_5343 : G.shopBack_5335); ({ const Value t31647[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), i_19439}; call(t31646, undefined, t31647, uint32_t(2)); }); });
}
}
Value tar__17326 = ({ const Value t31648[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), X02_17246->v, X12_17247->v}; call(G.baseOf_1179, undefined, t31648, uint32_t(3)); });
(void)({ const Value t31649 = c2_17118->v; invoke(t31649, NM(132), SITE(20551), nullptr, uint32_t(0)); });
(void)f2171(A3_17251, undefined, M6_17248, PX_17150, X02_17246, dX_17245, PY_17151, P14_17249, c2_17118, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
(void)f2172(N__17252, undefined, M6_17248, c2_17118, PX_17150, X02_17246, dX_17245, PY_17151, P14_17249, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
(void)({ const Value t31650 = c2_17118->v; invoke(t31650, NM(137), SITE(20552), nullptr, uint32_t(0)); });
(void)({ Value t31653 = c2_17118->v; ({ const Value t31652 = ({ const Value t31651[] = {tar__17326}; call(G.css_1312, undefined, t31651, uint32_t(1)); }); set(t31653, NM(49), t31652, SITE(20553)); t31652; }); });
(void)({ const Value t31654 = c2_17118->v; invoke(t31654, NM(134), SITE(20554), nullptr, uint32_t(0)); });
Value RR__17327 = made(SHAPE(347), {A3_17251, N__17252, P14_17249, Q__17253, Value(M6_17248), Value(dX_17245), X02_17246->v, X12_17247->v, asphalt_17321, rail2_17335, inTunnel_17228->v, DIRTY_17243, BLIND_17244});
{
Value tops2_19440 = ({ const Value t31655 = world_17120; ({ const Value t31656[] = {X02_17246->v, X12_17247->v}; invoke(t31655, NM(377), SITE(20555), t31656, uint32_t(2)); }); });
{ double i_19441 = 0.0;
for (; (i_19441 <= M6_17248); (i_19441 = (i_19441 + 1.0))) {
{
double X_19442 = num(add(X02_17246->v, Value((i_19441 * dX_17245))));
(void)({ double t31661 = i_19441; ({ const double t31660 = (truthy(({ const Value t31658 = tops2_19440; ({ const Value t31659[] = {Value(function(w2179, "", 1, {Value(X_19442)}, 2))}; invoke(t31658, NM(8), SITE(20556), t31659, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_17243, Value(t31661), Value(t31660)); t31660; }); });
(void)({ double t31665 = i_19441; ({ const double t31664 = (truthy(({ const Value t31662 = world_17120; ({ const Value t31663[] = {Value(X_19442)}; invoke(t31662, NM(376), SITE(20557), t31663, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_17244, Value(t31665), Value(t31664)); t31664; }); });
}
} }
}
(void)({ const Value t31666[] = {Value(function(w2180, "", 0, {RR__17327, Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), st4_17121, Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 2))}; call(G.plain_308, undefined, t31666, uint32_t(1)); });
(void)({ const Value t31667 = c2_17118->v; invoke(t31667, NM(132), SITE(20558), nullptr, uint32_t(0)); });
(void)f2171(A3_17251, undefined, M6_17248, PX_17150, X02_17246, dX_17245, PY_17151, P14_17249, c2_17118, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
(void)f2172(N__17252, undefined, M6_17248, c2_17118, PX_17150, X02_17246, dX_17245, PY_17151, P14_17249, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
(void)({ const Value t31668 = c2_17118->v; invoke(t31668, NM(137), SITE(20559), nullptr, uint32_t(0)); });
if ((less(get(L2_17171->v, NM(581), SITE(20560)), Value(0.02), 1) && !truthy(inTunnel_17228->v))) {
{
(void)({ Value t31670 = c2_17118->v; ({ const Value t31669 = f1891(0.17, 0.11, c2_17118, box10_17119, right_17149, w_17123, sunX_17156, L2_17171); set(t31670, NM(49), t31669, SITE(20561)); t31669; }); });
(void)({ const Value t31671 = c2_17118->v; invoke(t31671, NM(134), SITE(20562), nullptr, uint32_t(0)); });
}
}
double soiled_17328 = (1.0 - ((0.85 * num(({ const Value t31672 = DIRTY_17243; ({ const Value t31673[] = {Value(function(w2181, "", 2, {}, 2)), Value(0.0)}; invoke(t31672, NM(473), SITE(20563), t31673, uint32_t(2)); }); }))) / (M6_17248 + 1.0)));
if (less(get(here3_17142->v, NM(463), SITE(20564)), Value(0.05), 1)) {
{
{
Value g_19446 = ({ const Value t31674 = c2_17118->v; ({ const Value t31675[] = {get(box10_17119, NM(0), SITE(20565)), Value(0.0), right_17149->v, Value(0.0)}; invoke(t31674, NM(225), SITE(20566), t31675, uint32_t(4)); }); });
{ double i_19447 = 0.0;
for (; (i_19447 <= 4.0); (i_19447 = (i_19447 + 1.0))) {
(void)({ const Value t31677 = g_19446; ({ const Value t31678[] = {Value((i_19447 / 4.0)), ({ const Value t31679[] = {({ const Value t31680[] = {({ const Value t31681 = L2_17171->v; ({ const Value t31682[] = {Value((i_19447 / 4.0))}; invoke(t31681, NM(317), SITE(20567), t31682, uint32_t(1)); }); }), G.WHITE8_1386, Value(0.1)}; call(G.mixc_1313, undefined, t31680, uint32_t(3)); }), Value(((0.28 * num(get(here3_17142->v, NM(463), SITE(20568)))) * soiled_17328))}; call(G.css_1312, undefined, t31679, uint32_t(2)); })}; invoke(t31677, NM(226), SITE(20569), t31678, uint32_t(2)); }); });
} }
(void)({ const Value t31683 = g_19446; set(c2_17118->v, NM(49), t31683, SITE(20570)); t31683; });
}
(void)({ const Value t31684 = c2_17118->v; invoke(t31684, NM(134), SITE(20571), nullptr, uint32_t(0)); });
}
}
Value mark_17329 = ({ const Value t31685[] = {get(L2_17171->v, NM(195), SITE(20572)), G.WHITE8_1386, Value((0.45 + (0.3 * num(get(L2_17171->v, NM(223), SITE(20573))))))}; call(G.mixc_1313, undefined, t31685, uint32_t(3)); });
(void)({ const Value t31686[] = {Value(function(w2182, "", 0, {RR__17327, Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), st4_17121, Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 2))}; call(G.plain_308, undefined, t31686, uint32_t(1)); });
(void)({ Value t31688; t31688 = ({ const Value t31689 = get(world_17120, NM(62), SITE(20574)); const Value t31690 = get(t31689, NM(385), SITE(20575)); if (t31690.none()) goto L31687; ({ const Value t31691[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), made(SHAPE(348), {A3_17251, N__17252, Value(M6_17248), X02_17246->v, Value(dX_17245), P14_17249})}; call(t31690, t31689, t31691, uint32_t(2)); }); }); L31687: t31688; });
for (Walk t31692(bridges_17255); t31692.next();) { Value b_19448 = t31692.now();
{
Value a2_19449 = ({ const Value t31693[] = {Value(std::floor(((num(get(b_19448, NM(81), SITE(20576))) - num(X02_17246->v)) / dX_17245))), Value(0.0), Value(M6_17248)}; call(G.clamp_25, undefined, t31693, uint32_t(3)); }); Value e_19450 = ({ const Value t31694[] = {Value(std::ceil(((num(get(b_19448, NM(82), SITE(20577))) - num(X02_17246->v)) / dX_17245))), Value(0.0), Value(M6_17248)}; call(G.clamp_25, undefined, t31694, uint32_t(3)); });
(void)({ const Value t31695 = c2_17118->v; invoke(t31695, NM(132), SITE(20578), nullptr, uint32_t(0)); });
{ Value i_19451 = a2_19449;
for (; less(i_19451, e_19450, 2); (i_19451 = Value((num(i_19451) + 1.0)))) {
(void)({ const Value t31697 = c2_17118->v; ({ const Value t31698[] = {({ Value t31699 = add(X02_17246->v, Value((num(i_19451) * dX_17245))); f2094(t31699, element(N__17252, i_19451), carX_17145, s2_17141, f3_17139, dz_17131); }), Value(({ Value t31700 = element(P14_17249, i_19451); f2095(t31700, element(N__17252, i_19451), yh_17147, H0_17144, f3_17139, dz_17131); }))}; invoke(t31697, NM(138), SITE(20579), t31698, uint32_t(2)); }); });
} }
{ Value i_19452 = e_19450;
for (; less(i_19452, a2_19449, 3); (i_19452 = Value((num(i_19452) - 1.0)))) {
(void)({ const Value t31702 = c2_17118->v; ({ const Value t31703[] = {({ Value t31704 = add(X02_17246->v, Value((num(i_19452) * dX_17245))); f2094(t31704, element(N__17252, i_19452), carX_17145, s2_17141, f3_17139, dz_17131); }), Value(({ double t31705 = (num(element(P14_17249, i_19452)) - 1.5); f2095(Value(t31705), element(N__17252, i_19452), yh_17147, H0_17144, f3_17139, dz_17131); }))}; invoke(t31702, NM(138), SITE(20580), t31703, uint32_t(2)); }); });
} }
(void)({ const Value t31706 = c2_17118->v; invoke(t31706, NM(137), SITE(20581), nullptr, uint32_t(0)); });
(void)({ Value t31713 = c2_17118->v; ({ const Value t31712 = ({ const Value t31707[] = {({ const Value t31708[] = {({ const Value t31709 = L2_17171->v; ({ const Value t31710[] = {({ const Value t31711[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L2_17171->v, NM(581), SITE(20582))}; call(G.mixc_1313, undefined, t31711, uint32_t(3)); })}; invoke(t31709, NM(229), SITE(20583), t31710, uint32_t(1)); }); }), get(L2_17171->v, NM(62), SITE(20584)), Value(0.25)}; call(G.mixc_1313, undefined, t31708, uint32_t(3)); })}; call(G.css_1312, undefined, t31707, uint32_t(1)); }); set(t31713, NM(49), t31712, SITE(20585)); t31712; }); });
(void)({ const Value t31714 = c2_17118->v; invoke(t31714, NM(134), SITE(20586), nullptr, uint32_t(0)); });
(void)({ Value t31717 = c2_17118->v; ({ const Value t31716 = ({ const Value t31715[] = {line8_17207->v, Value(0.8)}; call(G.css_1312, undefined, t31715, uint32_t(2)); }); set(t31717, NM(131), t31716, SITE(20587)); t31716; }); });
(void)({ const double t31718 = 0.9; set(c2_17118->v, NM(135), Value(t31718), SITE(20588)); t31718; });
(void)({ const Value t31719 = c2_17118->v; invoke(t31719, NM(136), SITE(20589), nullptr, uint32_t(0)); });
(void)({ Value t31720 = get(b_19448, NM(81), SITE(20590)); f2034(t31720, get(b_19448, NM(82), SITE(20591)), FARS2_17241->v, Value(1.1), Value(1.0), undefined, X02_17246, X12_17247, f3_17139, dz_17131, c2_17118, along3_17319, PX_17150, PY_17151, world_17120, L2_17171, pale2_17206, smear_17212, carX_17145, s2_17141, yh_17147, H0_17144); });
}
}
(void)({ Value t31722; t31722 = ({ const Value t31723 = mo_17125->v; if (t31723.none()) goto L31721; ({ const Value t31724[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)}; invoke(t31723, NM(385), SITE(20592), t31724, uint32_t(1)); }); }); L31721: t31722; });
if (!truthy(inTunnel_17228->v)) {
(void)({ Value t31726; t31726 = ({ const Value t31727 = get(world_17120, NM(62), SITE(20593)); const Value t31728 = get(t31727, NM(1355), SITE(20594)); if (t31728.none()) goto L31725; ({ const Value t31729[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)}; call(t31728, t31727, t31729, uint32_t(1)); }); }); L31725: t31726; });
}
if (truthy(({ const bool t31730 = (less(white2_17165->v, Value(0.35), 1) && !truthy(inTunnel_17228->v)); !t31730 ? Value(t31730) : get(get(world_17120, NM(62), SITE(20595)), NM(1356), SITE(20596)); }))) {
(void)f2011(FARS2_17241, f3_17139, dz_17131, world_17120, white2_17165, near11_17254, blocked_17260, bridges_17255, stop2_17258, L2_17171, c2_17118, PX_17150, PY_17151, X02_17246, X12_17247, tunnels_17256, stations_17257, carX_17145, s2_17141, yh_17147, H0_17144);
}
if (truthy(({ const bool t31731 = !truthy(inTunnel_17228->v); !t31731 ? Value(t31731) : lengthOf(CASTS_17175->v, SITE(20597)); }))) {
{
(void)({ const Value t31732 = Value(function(w2183, "", 0, {Value(M6_17248), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(dX_17245), A3_17251, Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), P14_17249, Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), box10_17119, Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0)}, 2)); set(ROW6_17176->v, NM(38), t31732, SITE(20598)); t31732; });
(void)f1928(lengthOf(G.Z3_1380, SITE(20599)), Value(40.0), CASTS_17175, c2_17118, ROW6_17176, L2_17171, SUN2_17173, SOFT7_17174, PX_17150, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
}
}
(void)f2030(inTunnel_17228, land_17136, X02_17246, X12_17247, along3_17319, c2_17118, PX_17150, PY_17151, world_17120, frost_17201, asphalt_17321, L2_17171, ground4_17204, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144, snowy7_17200, white2_17165);
for (Walk t31733(small9_17266); t31733.next();) { Value q2_19458 = t31733.now();
if (truthy(get(q2_19458, NM(1352), SITE(20600)))) {
(void)f1983(q2_19458, rests_17122, f3_17139, dz_17131, PX_17150, PY_17151, world_17120, land_17136, line8_17207, airy2_17209, tone3_17211, L2_17171, c2_17118, SOFT7_17174, herd_17316, time_17133, here3_17142, dust2_17317, veh_17356, turn4_17135, white2_17165, blinkOn_17318, folk3_17312, looks_17311, RG_17132, v_17128, s2_17141, frost_17201, LEAFS2_17196, stroll2_17313, st4_17121, keep4_17222, big3_17215, sunX_17156, view10_17152, along3_17319, inTunnel_17228, box10_17119, right_17149, vel_17127, k_17138, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, pale2_17206, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, lives_17308, animal_17314, headlamp_17358, near11_17254, clearOf_17261, kit__17218, WX_17172, note2_17216, gone__17134, snowy7_17200, carX_17145, mo_17125, need3_17179, facing_17158, w_17123);
} else {
if (truthy(({ const bool t31736 = less(get(q2_19458, NM(74), SITE(20601)), Value(45.0), 1); !t31736 ? Value(t31736) : ({ const Value t31734 = get(land_17136->v, NM(77), SITE(20602)); ({ const Value t31735[] = {get(q2_19458, NM(18), SITE(20603))}; invoke(t31734, NM(1357), SITE(20604), t31735, uint32_t(1)); }); }); }))) {
(void)f2027(q2_19458, world_17120, land_17136, PX_17150, PY_17151, L2_17171, ground4_17204, c2_17118, frost_17201, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144, snowy7_17200, white2_17165);
}
}
}
(void)f2020(world_17120, land_17136, X02_17246, X12_17247, rail2_17335, f3_17139, dz_17131, smear_17212, PX_17150, PY_17151, c2_17118, along3_17319, L2_17171, pale2_17206, carX_17145, s2_17141, yh_17147, H0_17144);
(void)({ Value t31738; t31738 = ({ const Value t31739 = WX_17172->v; if (t31739.none()) goto L31737; ({ const Value t31740[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), made(SHAPE(349), {Value(function(w2184, "tracks", 0, {Q__17253, Value(M6_17248)}, 2)), edge5_17323, back4_17324, A3_17251, N__17252, P14_17249, Value(M6_17248), Value(dX_17245), FARS2_17241->v, Value(G.NEAR2_1382), lane3_17237, asphalt_17321, stop2_17258->v, blocked_17260->v, near11_17254->v, Q__17253, DIRTY_17243})}; invoke(t31739, NM(385), SITE(20605), t31740, uint32_t(2)); }); }); L31737: t31738; });
hot3_17337->v = Value(function(w2185, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(highK_17182), 0)}, 2));
(void)f2046(Value(true), X02_17246, X12_17247, RG_17132, world_17120, blocked_17260, land_17136, stop2_17258, near11_17254, f3_17139, dz_17131, smear_17212, mo_17125, PX_17150, PY_17151, hot3_17337, L2_17171, c2_17118, tunnels_17256, stations_17257, carX_17145, s2_17141, yh_17147, H0_17144, lamps3_17184, lampK_17181, glare_17186, own8_17126, highK_17182, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, box10_17119, right_17149, st4_17121, v_17128, vel_17127, k_17138, bot_17148, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, now3_17193, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, clearOf_17261, kit__17218);
for (Walk t31741(near11_17254->v); t31741.next();) { Value i_19467 = t31741.now();
if ((equal(get(i_19467, NM(9), SITE(20606)), TX(97)) && !truthy(get(i_19467, NM(1115), SITE(20607))))) {
(void)f2048(i_19467, X02_17246, X12_17247, f3_17139, dz_17131, smear_17212, near11_17254, PX_17150, PY_17151, world_17120, L2_17171, glare_17186, c2_17118, thick_17188, line8_17207, mo_17125, carX_17145, s2_17141, yh_17147, H0_17144, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, box10_17119, right_17149, land_17136, st4_17121, v_17128, vel_17127, k_17138, bot_17148, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, clearOf_17261, kit__17218);
}
}
for (Walk t31742(near11_17254->v); t31742.next();) { Value i_19468 = t31742.now();
(void)f2052(i_19468, hot3_17337->v, world_17120, f3_17139, dz_17131, PX_17150, box10_17119, right_17149, L2_17171, c2_17118, near11_17254, board9_17341, st4_17121, PY_17151, line8_17207, pale2_17206, smear_17212, RG_17132, land_17136, carX_17145, s2_17141, yh_17147, H0_17144);
}
for (Walk t31743(({ const Value t31744 = world_17120; ({ const Value t31745[] = {Value((num(X02_17246->v) - 30.0)), add(X12_17247->v, Value(440.0))}; invoke(t31744, NM(378), SITE(20608), t31745, uint32_t(2)); }); })); t31743.next();) { Value e_19469 = t31743.now();
if (less(get(e_19469, NM(85), SITE(20609)), Value(0.0), 1)) {
(void)({ Value t31746 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); f1762(t31746, e_19469, board9_17341->v, laneTxt_17342, f2139(get(e_19469, NM(81), SITE(20610)), world_17120, land_17136)); });
}
}
(void)({ const Value t31747 = get(world_17120, NM(1362), SITE(20611)); ({ const Value t31748[] = {made(SHAPE(350), {Value((less(get(get(land_17136->v, NM(555), SITE(20612)), NM(892), SITE(20613)), Value(0.5), 1) && less(get(get(land_17136->v, NM(555), SITE(20614)), NM(1364), SITE(20615)), Value(2.0), 0))), own8_17126->v, vel_17127->v, time_17133->v, len_17137->v, get(L2_17171->v, NM(179), SITE(20616)), here3_17142->v, doy_17160->v, get(get(land_17136->v, NM(555), SITE(20617)), NM(156), SITE(20618)), get(land_17136->v, NM(1297), SITE(20619))})}; invoke(t31747, NM(370), SITE(20620), t31748, uint32_t(1)); }); });
Value fuel2_17346 = get(st4_17121, NM(414), SITE(20621)); T4_17347->v = ({ const Value t31749 = get(land_17136->v, NM(555), SITE(20622)); ({ const Value t31750[] = {made(SHAPE(351), {own8_17126->v, vel_17127->v, time_17133->v, get(L2_17171->v, NM(179), SITE(20623)), ({ const Value t31751 = get(st4_17121, NM(555), SITE(20624)); !t31751.none() ? t31751 : Value(1.0); }), get(st4_17121, NM(395), SITE(20625)), made(SHAPE(352), {G.ART_1119}), Value(less(off3_17129, Value(0.4), 1)), off3_17129, ({ const Value t31752 = get(st4_17121, NM(218), SITE(20626)); !truthy(t31752) ? t31752 : made(SHAPE(353), {lampK_17181->v, highK_17182->v}); }), get(st4_17121, NM(1366), SITE(20627)), len_17137->v, get(st4_17121, NM(93), SITE(20628)), get(st4_17121, NM(1367), SITE(20629)), made(SHAPE(354), {white2_17165->v, Value((less(doy_17160->v, Value(332.0), 1) && less(doy_17160->v, Value(359.0), 0)))}), get(st4_17121, NM(522), SITE(20630)), get(st4_17121, NM(305), SITE(20631))})}; invoke(t31749, NM(370), SITE(20632), t31750, uint32_t(1)); }); }); out7_17348->v = get(T4_17347->v, NM(892), SITE(20633)); zMe_17349->v = Value((num(({ Value t31758 = G.D4_1379; add(t31758, Value(({ Value t31757 = ({ const Value t31753[] = {({ const Value t31754 = world_17120; ({ const Value t31755[] = {own8_17126->v}; invoke(t31754, NM(87), SITE(20634), t31755, uint32_t(1)); }); }), out7_17348->v}; call(G.oursAt_41, undefined, t31753, uint32_t(2)); }); (num(t31757) * (1.0 - num(({ const Value t31756[] = {off3_17129, Value(0.5), Value(7.0)}; call(G.ease_28, undefined, t31756, uint32_t(3)); })))); }))); })) - num(off3_17129))); me_17350->v = Value((num(f3_17139->v) / num(add(zMe_17349->v, dz_17131->v)))); Value laneZ3_17351 = Value(function(w2188, "laneZ3", 1, {world_17120}, 2));
Value stage2_17360 = ({ const Value t31759 = get(T4_17347->v, NM(156), SITE(20635)); ({ const Value t31760[] = {Value(function(w2189, "", 1, {laneZ3_17351, Value(reinterpret_cast<uint64_t>(ride4_17354), 0), world_17120, Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(mo_17125), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(need3_17179), 0), Value(reinterpret_cast<uint64_t>(bore_17178), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17174), 0), Value(reinterpret_cast<uint64_t>(onGround_17177), 0), Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(land_17136), 0), st4_17121, Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0), Value(reinterpret_cast<uint64_t>(eye3_17143), 0), Value(reinterpret_cast<uint64_t>(note2_17216), 0), Value(reinterpret_cast<uint64_t>(rests_17122), 0), Value(reinterpret_cast<uint64_t>(facing_17158), 0), Value(reinterpret_cast<uint64_t>(w_17123), 0)}, 2))}; invoke(t31759, NM(41), SITE(20636), t31760, uint32_t(1)); }); });
(void)({ const Value t31761 = stage2_17360; ({ const Value t31762[] = {listed({Value((num(zMe_17349->v) - 0.01)), self2_17364})}; invoke(t31761, NM(5), SITE(20637), t31762, uint32_t(1)); }); });
{
Value i_19472 = ({ Value t31764; t31764 = ({ const Value t31765 = fuel2_17346; if (t31765.none()) goto L31763; get(t31765, NM(496), SITE(20638)); }); L31763: t31764; }); Value at11_19473 = (truthy(({ const Value t31766 = i_19472; !truthy(t31766) ? t31766 : Value((std::fabs((num(get(i_19472, NM(81), SITE(20639))) - num(own8_17126->v))) < 300.0)); })) ? i_19472 : null); bool here_2_19474 = ((!!truthy(at11_19473) && less(v_17128->v, Value(0.3), 0)) && less(off3_17129, Value(9.0), 1)); Value id_19476 = get(get(world_17120, NM(62), SITE(20640)), NM(1), SITE(20641));
(void)({ const Value t31767 = get(land_17136->v, NM(1370), SITE(20642)); ({ const Value t31768[] = {made(SHAPE(355), {own8_17126->v, vel_17127->v, get(st4_17121, NM(819), SITE(20643)), time_17133->v, fuel2_17346, len_17137->v, off3_17129, Value(here_2_19474), made(SHAPE(354), {white2_17165->v, Value((less(doy_17160->v, Value(332.0), 1) && less(doy_17160->v, Value(359.0), 0)))})})}; invoke(t31767, NM(370), SITE(20644), t31768, uint32_t(1)); }); });
(void)({ const Value t31769 = get(land_17136->v, NM(839), SITE(20645)); ({ const Value t31770[] = {made(SHAPE(356), {Value((num(s2_17141->v) - num(({ const Value t31774 = ({ Value t31772; t31772 = ({ const Value t31773 = at11_19473; if (t31773.none()) goto L31771; get(t31773, NM(81), SITE(20646)); }); L31771: t31772; }); truthy(t31774) ? t31774 : Value(0.0); })))), dz_17131->v, time_17133->v, v_17128->v, Value(here_2_19474), listed({Value(f2191(get(box10_17119, NM(0), SITE(20647)), s2_17141, carX_17145, dz_17131, f3_17139, at11_19473)), Value(f2191(right_17149->v, s2_17141, carX_17145, dz_17131, f3_17139, at11_19473))}), ({ const Value t31783 = at11_19473; !truthy(t31783) ? t31783 : (({ Value t31782 = ({ Value t31780; t31780 = ({ const Value t31781 = get(land_17136->v, NM(794), SITE(20656)); if (t31781.none()) goto L31779; get(t31781, NM(81), SITE(20657)); }); L31779: t31780; }); equal(t31782, get(at11_19473, NM(81), SITE(20658))); }) ? get(land_17136->v, NM(794), SITE(20648)) : ({ const Value t31778 = made(SHAPE(357), {get(at11_19473, NM(81), SITE(20649)), (equal(get(at11_19473, NM(9), SITE(20650)), TX(18)) ? TX(18) : TX(17)), get(at11_19473, NM(72), SITE(20651)), (equal(get(at11_19473, NM(9), SITE(20653)), TX(18)) ? get(G.WC_898, NM(826), SITE(20652)) : ({ const Value t31775[] = {world_17120, at11_19473}; call(G.doorOf_886, undefined, t31775, uint32_t(2)); })), (equal(get(at11_19473, NM(9), SITE(20654)), TX(18)) ? null : ({ const Value t31776[] = {world_17120, at11_19473}; call(G.roomOf_880, undefined, t31776, uint32_t(2)); })), ({ const Value t31777[] = {id_19476, at11_19473}; call(G.roofTop_885, undefined, t31777, uint32_t(2)); })}); set(land_17136->v, NM(794), t31778, SITE(20655)); t31778; })); }), (truthy(({ const Value t31784 = at11_19473; !truthy(t31784) ? t31784 : Value(less(off3_17129, Value(9.0), 1)); })) ? made(SHAPE(358), {Value((num(own8_17126->v) - num(get(at11_19473, NM(81), SITE(20659))))), zMe_17349->v, len_17137->v}) : null), made(SHAPE(359), {id_19476, Value((!!truthy(at11_19473) && !!truthy(({ Value t31786; t31786 = ({ const Value t31787 = get(world_17120, NM(62), SITE(20660)); const Value t31788 = get(t31787, NM(853), SITE(20661)); if (t31788.none()) goto L31785; ({ const Value t31789[] = {world_17120, get(at11_19473, NM(81), SITE(20662))}; call(t31788, t31787, t31789, uint32_t(2)); }); }); L31785: t31786; })))), (truthy(({ const Value t31793 = ({ const Value t31790 = get(get(world_17120, NM(62), SITE(20664)), NM(853), SITE(20665)); !truthy(t31790) ? t31790 : at11_19473; }); !truthy(t31793) ? t31793 : ({ const Value t31791 = get(world_17120, NM(62), SITE(20666)); ({ const Value t31792[] = {world_17120, get(at11_19473, NM(81), SITE(20667))}; invoke(t31791, NM(853), SITE(20668), t31792, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_17142->v, NM(70), SITE(20663))), (less(get(here3_17142->v, NM(201), SITE(20670)), Value(0.1), 1) ? Value(0.0) : get(here3_17142->v, NM(69), SITE(20669))), Value((less(get(here3_17142->v, NM(201), SITE(20671)), Value(0.15), 1) ? 1.0 : 0.0)), white2_17165->v, get(L2_17171->v, NM(179), SITE(20672)), Value(Jmod(num(get(st4_17121, NM(93), SITE(20673))), 24.0)), ({ const Value t31798 = ({ const Value t31797 = ({ Value t31795; t31795 = ({ const Value t31796 = get(here3_17142->v, NM(237), SITE(20674)); if (t31796.none()) goto L31794; get(t31796, NM(867), SITE(20675)); }); L31794: t31795; }); !t31797.none() ? t31797 : get(here3_17142->v, NM(237), SITE(20676)); }); !t31798.none() ? t31798 : Value(3.0); }), ({ const Value t31799 = get(here3_17142->v, NM(1170), SITE(20677)); truthy(t31799) ? t31799 : Value(0.0); }), doy_17160->v, ({ const Value t31800 = get(st4_17121, NM(915), SITE(20678)); truthy(t31800) ? t31800 : Value(0.0); }), Value(!!truthy(get(st4_17121, NM(753), SITE(20679)))), get(L2_17171->v, NM(222), SITE(20680))})})}; invoke(t31769, NM(370), SITE(20681), t31770, uint32_t(1)); }); });
}
for (Walk t31801(stations_17257->v); t31801.next();) { Value i_19478 = t31801.now();
if (truthy(get(i_19478, NM(91), SITE(20682)))) {
{
Value q2_19479 = (truthy(({ const Value t31804 = ({ const Value t31802 = fuel2_17346; !truthy(t31802) ? t31802 : get(fuel2_17346, NM(496), SITE(20683)); }); !truthy(t31804) ? t31804 : Value((std::fabs(({ Value t31803 = get(get(fuel2_17346, NM(496), SITE(20684)), NM(81), SITE(20685)); (num(t31803) - num(get(i_19478, NM(81), SITE(20686)))); })) < 1.0)); })) ? fuel2_17346 : null);
(void)({ const Value t31805 = stage2_17360; ({ Arr* t31806 = array(3); spread(t31806, (equal(get(i_19478, NM(9), SITE(20692)), TX(18)) ? f776(f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), i_19478) : ({ Value t31811 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); f750(t31811, i_19478, q2_19479, (({ Value t31810 = ({ Value t31808; t31808 = ({ const Value t31809 = get(get(land_17136->v, NM(839), SITE(20688)), NM(897), SITE(20689)); if (t31809.none()) goto L31807; get(t31809, NM(81), SITE(20690)); }); L31807: t31808; }); equal(t31810, get(i_19478, NM(81), SITE(20691))); }) ? get(land_17136->v, NM(839), SITE(20687)) : null)); }))); spread(t31806, ({ const Value t31812 = get(land_17136->v, NM(1370), SITE(20693)); ({ const Value t31813[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), i_19478}; invoke(t31812, NM(1325), SITE(20694), t31813, uint32_t(2)); }); })); spread(t31806, (({ Value t31819 = ({ Value t31817; t31817 = ({ const Value t31818 = get(get(land_17136->v, NM(839), SITE(20697)), NM(897), SITE(20698)); if (t31818.none()) goto L31816; get(t31818, NM(81), SITE(20699)); }); L31816: t31817; }); equal(t31819, get(i_19478, NM(81), SITE(20700))); }) ? ({ const Value t31814 = get(land_17136->v, NM(839), SITE(20695)); ({ const Value t31815[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)}; invoke(t31814, NM(1325), SITE(20696), t31815, uint32_t(1)); }); }) : Value(array()))); const Value t31806r = invoke(t31805, NM(5), SITE(20701), t31806->a, uint32_t(t31806->n)); keep(t31806); t31806r; }); });
if (truthy(q2_19479)) {
{
Value p_19480 = f762(f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), i_19478, q2_19479, own8_17126->v, len_17137->v, undefined);
if (truthy(p_19480)) {
(void)({ const Value t31820 = stage2_17360; ({ const Value t31821[] = {p_19480}; invoke(t31820, NM(5), SITE(20702), t31821, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t31822(near11_17254->v); t31822.next();) { Value g_19481 = t31822.now();
if (((equal(get(g_19481, NM(9), SITE(20703)), TX(43)) && less(get(g_19481, NM(81), SITE(20704)), X12_17247->v, 0)) && less(get(g_19481, NM(82), SITE(20705)), X02_17246->v, 1))) {
(void)({ const Value t31823 = stage2_17360; ({ const Value t31824[] = {listed({Value(27.4), Value(function(w2192, "", 0, {world_17120, g_19481, Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(land_17136), 0), st4_17121, Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 2))})}; invoke(t31823, NM(5), SITE(20706), t31824, uint32_t(1)); }); });
}
}
(void)({ const Value t31825 = stage2_17360; ({ Arr* t31826 = array(2); spread(t31826, ({ const Value t31827 = get(world_17120, NM(1362), SITE(20707)); ({ const Value t31828[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)}; invoke(t31827, NM(1325), SITE(20708), t31828, uint32_t(1)); }); })); spread(t31826, f29(f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218))); const Value t31826r = invoke(t31825, NM(5), SITE(20709), t31826->a, uint32_t(t31826->n)); keep(t31826); t31826r; }); });
if (truthy(get(get(world_17120, NM(62), SITE(20710)), NM(1325), SITE(20711)))) {
(void)({ const Value t31829 = stage2_17360; ({ Arr* t31830 = array(1); spread(t31830, ({ const Value t31831 = get(world_17120, NM(62), SITE(20712)); ({ const Value t31832[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)}; invoke(t31831, NM(1325), SITE(20713), t31832, uint32_t(1)); }); })); const Value t31830r = invoke(t31829, NM(5), SITE(20714), t31830->a, uint32_t(t31830->n)); keep(t31830); t31830r; }); });
}
if (truthy(WX_17172->v)) {
(void)({ const Value t31833 = stage2_17360; ({ Arr* t31834 = array(1); spread(t31834, ({ const Value t31835 = WX_17172->v; ({ const Value t31836[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), made(SHAPE(360), {get(T4_17347->v, NM(156), SITE(20715)), laneZ3_17351, f2094(own8_17126->v, zMe_17349->v, carX_17145, s2_17141, f3_17139, dz_17131), me_17350->v, zMe_17349->v, len_17137->v, lamps3_17184->v})}; invoke(t31835, NM(1325), SITE(20716), t31836, uint32_t(2)); }); })); const Value t31834r = invoke(t31833, NM(5), SITE(20717), t31834->a, uint32_t(t31834->n)); keep(t31834); t31834r; }); });
}
(void)({ const Value t31837 = stage2_17360; ({ Arr* t31838 = array(1); spread(t31838, f1757(f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), time_17133->v)); const Value t31838r = invoke(t31837, NM(5), SITE(20718), t31838->a, uint32_t(t31838->n)); keep(t31838); t31838r; }); });
{
Value d_19482 = ({ const Value t31839[] = {world_17120}; call(G.dustOf_1141, undefined, t31839, uint32_t(1)); });
(void)({ const Value t31840 = d_19482; ({ const Value t31841[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), T4_17347->v, made(SHAPE(361), {own8_17126->v, vel_17127->v, zMe_17349->v, len_17137->v, Value(less(off3_17129, Value(0.4), 1)), white2_17165->v})}; invoke(t31840, NM(370), SITE(20719), t31841, uint32_t(3)); }); });
(void)({ const Value t31842 = stage2_17360; ({ Arr* t31843 = array(1); spread(t31843, ({ const Value t31844 = d_19482; ({ const Value t31845[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)}; invoke(t31844, NM(1325), SITE(20720), t31845, uint32_t(1)); }); })); const Value t31843r = invoke(t31842, NM(5), SITE(20721), t31843->a, uint32_t(t31843->n)); keep(t31843); t31843r; }); });
}
(void)({ const Value t31846 = stage2_17360; ({ const Value t31847[] = {Value(function(w2193, "", 2, {}, 2))}; invoke(t31846, NM(21), SITE(20722), t31847, uint32_t(1)); }); });
carY_17361->v = Value(f2095(get(here3_17142->v, NM(338), SITE(20723)), zMe_17349->v, yh_17147, H0_17144, f3_17139, dz_17131)); myX_17362->v = f2094(own8_17126->v, zMe_17349->v, carX_17145, s2_17141, f3_17139, dz_17131); pitch_17363->v = Value(std::atan((({ Value t31852 = ({ const Value t31848 = world_17120; ({ const Value t31849[] = {add(own8_17126->v, Value(1.3))}; invoke(t31848, NM(338), SITE(20724), t31849, uint32_t(1)); }); }); (num(t31852) - num(({ const Value t31850 = world_17120; ({ const Value t31851[] = {Value((num(own8_17126->v) - 1.3))}; invoke(t31850, NM(338), SITE(20725), t31851, uint32_t(1)); }); }))); }) / 2.6)));
for (Walk t31853(stage2_17360); t31853.next();) { Value p_19485 = t31853.now();
(void)({ const Value t31854 = p_19485; const Value t31855 = element(t31854, Value(1.0)); call(t31855, t31854, nullptr, uint32_t(0)); });
}
for (Walk t31856(get(T4_17347->v, NM(156), SITE(20726))); t31856.next();) { Value o_19486 = t31856.now();
if (truthy(({ const Value t31860 = ({ const Value t31859 = ({ const Value t31858 = ({ const bool t31857 = less(get(o_19486, NM(85), SITE(20727)), Value(0.0), 0); !t31857 ? Value(t31857) : get(o_19486, NM(543), SITE(20728)); }); !truthy(t31858) ? t31858 : get(o_19486, NM(1374), SITE(20729)); }); !truthy(t31859) ? t31859 : Value(less(get(o_19486, NM(81), SITE(20730)), own8_17126->v, 1)); }); !truthy(t31860) ? t31860 : Value((Jmod((num(time_17133->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_19487 = f2188(o_19486, world_17120); Value x_19488 = f2094(get(o_19486, NM(81), SITE(20731)), z_19487, carX_17145, s2_17141, f3_17139, dz_17131); double d_19489 = (num(get(o_19486, NM(81), SITE(20732))) - num(own8_17126->v));
if ((less(x_19488, Value((num(right_17149->v) - 6.0)), 0) || (d_19489 > 240.0))) {
continue;
}
(void)({ Value t31866 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); double t31867 = (num(right_17149->v) - 3.0); double t31868 = (f2095(({ const Value t31861 = world_17120; ({ const Value t31862[] = {get(o_19486, NM(81), SITE(20733))}; invoke(t31861, NM(338), SITE(20734), t31862, uint32_t(1)); }); }), z_19487, yh_17147, H0_17144, f3_17139, dz_17131) - 6.0); double t31869 = (34.0 - (10.0 * num(({ const Value t31863[] = {Value((d_19489 / 240.0))}; call(G.clamp_25, undefined, t31863, uint32_t(1)); })))); Value t31870 = G.LAMP_1388; f1862(t31866, Value(t31867), t31868, t31869, t31870, ({ double t31865 = (0.75 - (0.4 * num(({ const Value t31864[] = {Value((d_19489 / 240.0))}; call(G.clamp_25, undefined, t31864, uint32_t(1)); })))); (t31865 * (0.55 + (0.45 * num(get(L2_17171->v, NM(179), SITE(20735)))))); })); });
}
}
}
if (!truthy(inTunnel_17228->v)) {
{
Value l_19490 = Value(array());
{ Value X_19491 = X02_17246->v;
for (; less(lengthOf(l_19490, SITE(20736)), Value(4.0), 0); ) {
{
Value q2_19492 = ({ const Value t31872 = world_17120; ({ const Value t31873[] = {X_19491}; invoke(t31872, NM(64), SITE(20737), t31873, uint32_t(1)); }); });
(void)({ const Value t31874 = l_19490; ({ const Value t31875[] = {q2_19492}; invoke(t31874, NM(5), SITE(20738), t31875, uint32_t(1)); }); });
if ((less(get(q2_19492, NM(82), SITE(20739)), X12_17247->v, 3) || ({ Value t31876 = get(q2_19492, NM(82), SITE(20740)); less(t31876, X_19491, 2); }))) {
break;
}
(void)(X_19491 = add(get(q2_19492, NM(82), SITE(20741)), Value(0.01)));
}
} }
if (less(lengthOf(l_19490, SITE(20742)), Value(2.0), 0)) {
(void)f2086(get(({ const Value t31877 = world_17120; ({ const Value t31878[] = {s2_17141->v, Value(12.0)}; invoke(t31877, NM(6), SITE(20743), t31878, uint32_t(2)); }); }), NM(348), SITE(20744)), world_17120, V3_17250, X02_17246, dX_17245, M6_17248, bridges_17255, tunnels_17256, near11_17254, smear_17212, RG_17132, stop2_17258, s2_17141, off3_17129, bare6_17162, frost_17201, L2_17171, dry6_17202, now3_17193, ground4_17204, carX_17145, box10_17119, dz_17131, f3_17139, right_17149, N__17252, c2_17118, edge5_17323, back4_17324, PX_17150, PY_17151, P14_17249, line8_17207, bot_17148, yh_17147, eye3_17143, time_17133, here3_17142, pale2_17206, white2_17165, autumn2_17161, rock2_17205, LEAFS2_17196, stations_17257, doy_17160, snowy7_17200, H0_17144, tone3_17211, airy2_17209, st4_17121);
} else {
for (Walk t31879(l_19490); t31879.next();) { Value q2_19493 = t31879.now();
{
double zb_19494 = (Jmax(3.0, ({ double t31880 = (4.6 * num(f3_17139->v)); (t31880 / Jmax(1.0, (num(bot_17148->v) - num(yh_17147->v)))); })) - num(dz_17131->v)); Value zt_19495 = add(f2138(s2_17141->v, world_17120), Value(1.0)); Value a2_19497 = (equal(q2_19493, element(l_19490, 0.0)) ? Value((num(X02_17246->v) - 99.0)) : get(q2_19493, NM(324), SITE(20745))); Value b_19498 = (equal(q2_19493, element(l_19490, (num(lengthOf(l_19490, SITE(20747))) - 1.0))) ? add(X12_17247->v, Value(99.0)) : get(q2_19493, NM(82), SITE(20746)));
if (((({ Value t31881 = f2194(b_19498, zt_19495, PX_17150, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131); less(t31881, get(box10_17119, NM(0), SITE(20748)), 2); }) && ({ Value t31882 = f2194(b_19498, Value(zb_19494), PX_17150, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131); less(t31882, get(box10_17119, NM(0), SITE(20749)), 2); })) || (less(f2194(a2_19497, zt_19495, PX_17150, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131), right_17149->v, 3) && less(f2194(a2_19497, Value(zb_19494), PX_17150, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131), right_17149->v, 3)))) {
continue;
}
(void)({ const Value t31883 = c2_17118->v; invoke(t31883, NM(54), SITE(20750), nullptr, uint32_t(0)); });
(void)({ const Value t31884 = c2_17118->v; invoke(t31884, NM(132), SITE(20751), nullptr, uint32_t(0)); });
(void)({ const Value t31885 = c2_17118->v; ({ const Value t31886[] = {f2194(a2_19497, zt_19495, PX_17150, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131), get(box10_17119, NM(33), SITE(20752))}; invoke(t31885, NM(139), SITE(20753), t31886, uint32_t(2)); }); });
(void)({ const Value t31887 = c2_17118->v; ({ const Value t31888[] = {f2194(b_19498, zt_19495, PX_17150, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131), get(box10_17119, NM(33), SITE(20754))}; invoke(t31887, NM(138), SITE(20755), t31888, uint32_t(2)); }); });
(void)({ const Value t31889 = c2_17118->v; ({ const Value t31890[] = {f2194(b_19498, zt_19495, PX_17150, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131), Value((f2095(({ const Value t31891 = world_17120; ({ const Value t31892[] = {s2_17141->v}; invoke(t31891, NM(338), SITE(20756), t31892, uint32_t(1)); }); }), zt_19495, yh_17147, H0_17144, f3_17139, dz_17131) - 14.0))}; invoke(t31889, NM(138), SITE(20757), t31890, uint32_t(2)); }); });
(void)({ const Value t31893 = c2_17118->v; ({ const Value t31894[] = {f2194(b_19498, Value(zb_19494), PX_17150, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131), add(bot_17148->v, Value(2.0))}; invoke(t31893, NM(138), SITE(20758), t31894, uint32_t(2)); }); });
(void)({ const Value t31895 = c2_17118->v; ({ const Value t31896[] = {f2194(a2_19497, Value(zb_19494), PX_17150, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131), add(bot_17148->v, Value(2.0))}; invoke(t31895, NM(138), SITE(20759), t31896, uint32_t(2)); }); });
(void)({ const Value t31897 = c2_17118->v; ({ const Value t31898[] = {f2194(a2_19497, zt_19495, PX_17150, box10_17119, right_17149, carX_17145, s2_17141, f3_17139, dz_17131), Value((f2095(({ const Value t31899 = world_17120; ({ const Value t31900[] = {s2_17141->v}; invoke(t31899, NM(338), SITE(20760), t31900, uint32_t(1)); }); }), zt_19495, yh_17147, H0_17144, f3_17139, dz_17131) - 14.0))}; invoke(t31897, NM(138), SITE(20761), t31898, uint32_t(2)); }); });
(void)({ const Value t31901 = c2_17118->v; invoke(t31901, NM(137), SITE(20762), nullptr, uint32_t(0)); });
(void)({ const Value t31902 = c2_17118->v; invoke(t31902, NM(254), SITE(20763), nullptr, uint32_t(0)); });
(void)f2086(get(q2_19493, NM(67), SITE(20764)), world_17120, V3_17250, X02_17246, dX_17245, M6_17248, bridges_17255, tunnels_17256, near11_17254, smear_17212, RG_17132, stop2_17258, s2_17141, off3_17129, bare6_17162, frost_17201, L2_17171, dry6_17202, now3_17193, ground4_17204, carX_17145, box10_17119, dz_17131, f3_17139, right_17149, N__17252, c2_17118, edge5_17323, back4_17324, PX_17150, PY_17151, P14_17249, line8_17207, bot_17148, yh_17147, eye3_17143, time_17133, here3_17142, pale2_17206, white2_17165, autumn2_17161, rock2_17205, LEAFS2_17196, stations_17257, doy_17160, snowy7_17200, H0_17144, tone3_17211, airy2_17209, st4_17121);
(void)({ const Value t31903 = c2_17118->v; invoke(t31903, NM(61), SITE(20765), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2046(Value(false), X02_17246, X12_17247, RG_17132, world_17120, blocked_17260, land_17136, stop2_17258, near11_17254, f3_17139, dz_17131, smear_17212, mo_17125, PX_17150, PY_17151, hot3_17337, L2_17171, c2_17118, tunnels_17256, stations_17257, carX_17145, s2_17141, yh_17147, H0_17144, lamps3_17184, lampK_17181, glare_17186, own8_17126, highK_17182, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, box10_17119, right_17149, st4_17121, v_17128, vel_17127, k_17138, bot_17148, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, now3_17193, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, clearOf_17261, kit__17218);
if (truthy(mo_17125->v)) {
{
(void)({ const Value t31904 = mo_17125->v; ({ const Value t31905[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)}; invoke(t31904, NM(173), SITE(20766), t31905, uint32_t(1)); }); });
(void)({ const Value t31906 = mo_17125->v; ({ const Value t31907[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)}; invoke(t31906, NM(588), SITE(20767), t31907, uint32_t(1)); }); });
}
}
Value pools4_17366 = Value(array());
if (less(glare_17186->v, Value(0.015), 1)) {
{
double far__19545 = ({ double t31908 = (1.0 - (0.75 * num(get(L2_17171->v, NM(1154), SITE(20768))))); (t31908 * (1.0 - (0.5 * num(white2_17165->v)))); });
if (truthy(lamps3_17184->v)) {
(void)({ Value t31912 = add(own8_17126->v, Value((num(len_17137->v) * 0.47))); double t31913 = (((({ double t31910 = (less(off3_17129, Value(2.0), 1) ? 0.4 : 1.0); (t31910 * num(({ const Value t31909[] = {Value(4.4), Value(2.6), f2099(TX(97), RG_17132, ra_17166, rt_17168, rb_17167)}; call(G.mix_26, undefined, t31909, uint32_t(3)); }))); }) * num(glare_17186->v)) * Jmax(num(lampK_17181->v), num(highK_17182->v))) * far__19545); Value t31914 = ({ const Value t31911[] = {Value(80.0), Value(150.0), highK_17182->v}; call(G.mix_26, undefined, t31911, uint32_t(3)); }); f2195(t31912, zMe_17349->v, Value(1.0), t31913, t31914, highK_17182->v, (less(len_17137->v, Value(2.6), 0) ? 0.0 : 0.55), dz_17131, f3_17139, PX_17150, PY_17151, world_17120, right_17149, box10_17119, pools4_17366, c2_17118, yh_17147, white2_17165, L2_17171, carX_17145, RG_17132, here3_17142, edge5_17323, A3_17251, back4_17324, N__17252, bot_17148, s2_17141, H0_17144, ra_17166, rt_17168, rb_17167, M6_17248, X02_17246, dX_17245, P14_17249); });
}
double n3_19546 = 0.0;
for (Walk t31915(get(T4_17347->v, NM(156), SITE(20769))); t31915.next();) { Value o_19547 = t31915.now();
if ((((n3_19546 < 5.0) && (std::fabs((num(get(o_19547, NM(81), SITE(20770))) - num(s2_17141->v))) < 200.0)) && !(f2104(o_19547) || (less(get(o_19547, NM(93), SITE(20771)), Value(2.0), 1) && !truthy(get(o_19547, NM(896), SITE(20772))))))) {
{
(n3_19546 = (n3_19546 + 1.0));
double b_19548 = ({ Value t31921 = f2105(o_19547, L2_17171, world_17120, need3_17179); (num(t31921) * num((equal(({ Value t31919; t31919 = ({ const Value t31920 = stop2_17258->v; if (t31920.none()) goto L31918; get(t31920, NM(9), SITE(20775)); }); L31918: t31919; }), TX(17)) ? ({ const Value t31916[] = {Value(std::fabs(({ double t31917 = (num(get(o_19547, NM(81), SITE(20773))) - 10.0); (t31917 - num(get(stop2_17258->v, NM(81), SITE(20774)))); }))), Value(18.0), Value(34.0)}; call(G.ease_28, undefined, t31916, uint32_t(3)); }) : Value(1.0)))); });
if ((b_19548 > 0.02)) {
(void)({ Value t31924 = ({ Value t31923 = get(o_19547, NM(81), SITE(20776)); add(t31923, Value((({ Value t31922 = get(o_19547, NM(85), SITE(20777)); (num(t31922) * num(get(o_19547, NM(11), SITE(20778)))); }) * 0.47))); }); Value t31925 = f2188(o_19547, world_17120); Value t31926 = get(o_19547, NM(85), SITE(20779)); double t31927 = (((3.6 * num(glare_17186->v)) * b_19548) * far__19545); f2195(t31924, t31925, t31926, t31927, Value(80.0), Value(0.0), (less(get(o_19547, NM(11), SITE(20780)), Value(2.6), 0) ? 0.0 : 0.55), dz_17131, f3_17139, PX_17150, PY_17151, world_17120, right_17149, box10_17119, pools4_17366, c2_17118, yh_17147, white2_17165, L2_17171, carX_17145, RG_17132, here3_17142, edge5_17323, A3_17251, back4_17324, N__17252, bot_17148, s2_17141, H0_17144, ra_17166, rt_17168, rb_17167, M6_17248, X02_17246, dX_17245, P14_17249); });
}
}
}
}
}
}
if (truthy(WX_17172->v)) {
(void)({ const Value t31928 = WX_17172->v; ({ const Value t31929[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), made(SHAPE(362), {myX_17362->v, carY_17361->v, me_17350->v, zMe_17349->v, len_17137->v, laneZ3_17351, get(T4_17347->v, NM(156), SITE(20781)), Value(Jmax(num(lampK_17181->v), num(highK_17182->v)))})}; invoke(t31928, NM(330), SITE(20782), t31929, uint32_t(2)); }); });
} else {
if (less(get(here3_17142->v, NM(69), SITE(20783)), Value(0.02), 1)) {
{
double n3_19549 = Jround((((70.0 * num(get(here3_17142->v, NM(69), SITE(20784)))) * num(w_17123->v)) / 440.0)); double fall2_19550 = (truthy(get(here3_17142->v, NM(201), SITE(20785))) ? 1.4 : 6.5); Value rel_19551 = add(vel_17127->v, get(here3_17142->v, NM(237), SITE(20786))); double a2_19552 = (truthy(get(here3_17142->v, NM(201), SITE(20787))) ? 0.5 : 0.3);
(void)({ Value t31935 = c2_17118->v; ({ const Value t31934 = ({ Value t31933 = c2_17118->v; ({ const Value t31932 = ({ const Value t31930[] = {({ const Value t31931[] = {get(L2_17171->v, NM(195), SITE(20788)), G.WHITE8_1386, Value((truthy(get(here3_17142->v, NM(201), SITE(20789))) ? 0.7 : 0.35))}; call(G.mixc_1313, undefined, t31931, uint32_t(3)); }), Value(a2_19552)}; call(G.css_1312, undefined, t31930, uint32_t(2)); }); set(t31933, NM(131), t31932, SITE(20790)); t31932; }); }); set(t31935, NM(49), t31934, SITE(20791)); t31934; }); });
(void)({ Value t31937 = c2_17118->v; ({ const double t31936 = (truthy(get(here3_17142->v, NM(201), SITE(20792))) ? 1.3 : 0.8); set(t31937, NM(135), Value(t31936), SITE(20793)); t31936; }); });
(void)({ const Value t31938 = c2_17118->v; invoke(t31938, NM(132), SITE(20794), nullptr, uint32_t(0)); });
double expo_19553 = (truthy(get(here3_17142->v, NM(201), SITE(20795))) ? 0.012 : 0.028);
{ double i_19554 = 0.0;
for (; (i_19554 < n3_19549); (i_19554 = (i_19554 + 1.0))) {
{
double z_19555 = (14.0 + (70.0 * num(({ const Value t31940[] = {Value(12.0), Value(i_19554)}; call(G.hash_29, undefined, t31940, uint32_t(2)); })))); double m3_19556 = (num(f3_17139->v) / num(add(Value(z_19555), dz_17131->v))); double W6_19557 = ((num(w_17123->v) / m3_19556) + 6.0); double HH2_19558 = ((num(h4_17124) / m3_19556) + 4.0); double px3_19559 = Jmod((Jmod(({ double t31942 = (num(({ const Value t31941[] = {Value(13.0), Value(i_19554)}; call(G.hash_29, undefined, t31941, uint32_t(2)); })) * W6_19557); (t31942 - num(add(s2_17141->v, f2093(TX(986), get(here3_17142->v, NM(237), SITE(20796)), gone__17134)))); }), W6_19557) + W6_19557), W6_19557); double py2_19560 = Jmod((Jmod(({ double t31946 = ({ double t31944 = (num(({ const Value t31943[] = {Value(14.0), Value(i_19554)}; call(G.hash_29, undefined, t31943, uint32_t(2)); })) * HH2_19558); (t31944 + (num(time_17133->v) * fall2_19550)); }); (t31946 + (truthy(get(here3_17142->v, NM(201), SITE(20797))) ? (std::sin(({ double t31945 = (num(time_17133->v) * 0.9); (t31945 + i_19554); })) * 0.4) : 0.0)); }), HH2_19558) + HH2_19558), HH2_19558); double x_19561 = (num(add(get(box10_17119, NM(0), SITE(20798)), Value((px3_19559 * m3_19556)))) - (3.0 * m3_19556)); double y_19562 = (num(add(get(box10_17119, NM(33), SITE(20799)), Value((py2_19560 * m3_19556)))) - (2.0 * m3_19556)); Value lx2_19563 = ({ const Value t31947[] = {Value(((num(rel_19551) * expo_19553) * m3_19556)), Value((-60.0)), Value(60.0)}; call(G.clamp_25, undefined, t31947, uint32_t(3)); }); double ly2_19564 = Jmax(1.0, ((fall2_19550 * expo_19553) * m3_19556));
(void)({ const Value t31948 = c2_17118->v; ({ const Value t31949[] = {Value(x_19561), Value(y_19562)}; invoke(t31948, NM(139), SITE(20800), t31949, uint32_t(2)); }); });
(void)({ const Value t31950 = c2_17118->v; ({ const Value t31951[] = {add(Value(x_19561), lx2_19563), Value((y_19562 - ly2_19564))}; invoke(t31950, NM(138), SITE(20801), t31951, uint32_t(2)); }); });
}
} }
(void)({ const Value t31952 = c2_17118->v; invoke(t31952, NM(136), SITE(20802), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_17120, NM(62), SITE(20803)), NM(805), SITE(20804)))) {
(void)({ const Value t31953 = get(world_17120, NM(62), SITE(20805)); ({ const Value t31954[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218)}; invoke(t31953, NM(805), SITE(20806), t31954, uint32_t(1)); }); });
}
(void)({ Value t31959 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); f1866(t31959, (({ double t31958 = ({ Value t31957 = ({ const Value t31955 = get(land_17136->v, NM(772), SITE(20807)); ({ const Value t31956[] = {bore_17178->v, own8_17126->v, time_17133->v}; invoke(t31955, NM(370), SITE(20808), t31956, uint32_t(3)); }); }); (num(t31957) * num(get(L2_17171->v, NM(223), SITE(20809)))); }); (t31958 * (1.0 - (0.3 * num(get(here3_17142->v, NM(159), SITE(20810)))))); }) * 0.8)); });
(void)f132();
(void)({ const Value t31960 = c2_17118->v; invoke(t31960, NM(61), SITE(20811), nullptr, uint32_t(0)); });
Value tones_17368 = Value(object());
return made(SHAPE(363), {here3_17142->v, white2_17165->v, myX_17362->v, carY_17361->v, me_17350->v, out7_17348->v, f2066(own8_17126->v, myX_17362->v, off3_17129, inTunnel_17228, L2_17171, facing_17158, sunX_17156, w_17123, near11_17254, world_17120), L2_17171->v, Value(Jmax(num(lampK_17181->v), num(highK_17182->v))), Value(auto3_17180), Value(function(w2202, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), tones_17368, Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), st4_17121, Value(reinterpret_cast<uint64_t>(here3_17142), 0)}, 2)), ({ const Value t31961[] = {({ const Value t31962[] = {({ const Value t31963[] = {({ const Value t31964[] = {get(G.C_113, NM(60), SITE(20812))}; call(G.hex2_1311, undefined, t31964, uint32_t(1)); }), get(L2_17171->v, NM(207), SITE(20813)), Value((0.38 * num(get(L2_17171->v, NM(182), SITE(20814)))))}; call(G.mixc_1313, undefined, t31963, uint32_t(3)); }), ({ const Value t31965[] = {get(L2_17171->v, NM(62), SITE(20815)), G.BLACK6_1389, Value(0.2)}; call(G.mixc_1313, undefined, t31965, uint32_t(3)); }), Value((0.6 * num(get(L2_17171->v, NM(179), SITE(20816)))))}; call(G.mixc_1313, undefined, t31962, uint32_t(3)); })}; call(G.hexOf2_1374, undefined, t31961, uint32_t(1)); })});
}
Value w1872(const Call& c) { (void)c;  return Value(f1872(c[0], c[1], c[2], c[3])); }
// top2 51432
Value f1960(double i_18050, Value world_17120, double gap3_18039, Box* PX_17150, double z_18034, Box* RG_17132, Value st4_17121, Box* land_17136, Box* PY_17151, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, bool pole2_18035, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
double X_18051 = ((i_18050 + (0.15 * num(({ const Value t33662[] = {get(world_17120, NM(72), SITE(21766)), Value(640.0), Value(i_18050)}; call(G.hash_29, undefined, t33662, uint32_t(3)); })))) * gap3_18039); Value x_18052 = f2094(Value(X_18051), Value(z_18034), carX_17145, s2_17141, f3_17139, dz_17131); Value G14_18053 = ({ const Value t33665 = element(RG_17132->v, get(({ const Value t33663 = world_17120; ({ const Value t33664[] = {Value(X_18051), get(st4_17121, NM(93), SITE(21767))}; invoke(t33663, NM(6), SITE(21768), t33664, uint32_t(2)); }); }), NM(348), SITE(21769))); truthy(t33665) ? t33665 : Value(object()); }); Value H5_18054 = ({ const Value t33666 = land_17136->v; ({ const Value t33667[] = {Value(X_18051), Value(z_18034)}; invoke(t33666, NM(6), SITE(21770), t33667, uint32_t(2)); }); }); Value dry7_18055 = ({ const Value t33675 = ({ const Value t33670 = f1959(X_18051, world_17120, pole2_18035, st4_17121); !truthy(t33670) ? t33670 : Value(!truthy(({ const Value t33668 = get(land_17136->v, NM(302), SITE(21771)); ({ const Value t33669[] = {Value(X_18051), Value(z_18034)}; invoke(t33668, NM(463), SITE(21772), t33669, uint32_t(2)); }); }))); }); !truthy(t33675) ? t33675 : Value(less(H5_18054, (truthy(get(G14_18053, NM(434), SITE(21778))) ? Value((Jmax(0.0, num(({ const Value t33674 = ({ Value t33672; t33672 = ({ const Value t33673 = get(G14_18053, NM(394), SITE(21773)); if (t33673.none()) goto L33671; get(t33673, NM(395), SITE(21774)); }); L33671: t33672; }); truthy(t33674) ? t33674 : Value(0.0); }))) + 0.5)) : (truthy(get(G14_18053, NM(394), SITE(21777))) ? add(get(get(G14_18053, NM(394), SITE(21775)), NM(395), SITE(21776)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_18052, Value((f2095(H5_18054, Value(z_18034), yh_17147, H0_17144, f3_17139, dz_17131) + 1.0)), Value(X_18051), dry7_18055});
}
// skip 53323
bool f2087(double X_18954, double z2_18955, Value world_17120, Value V3_17250, Box* X02_17246, double dX_17245, double M6_17248, Value bridges_17255, Box* tunnels_17256, bool town2_18937, Box* near11_17254, Box* stop2_17258) { Globals& G = *now_; if (missing(z2_18955)) z2_18955 = 0.0; 
if (truthy(({ const Value t36658 = ({ const bool t36655 = (z2_18955 > (num(f2144(X_18954, stop2_17258)) - 0.5)); t36655 ? Value(t36655) : ({ Value t36651; t36651 = ({ const Value t36652 = get(world_17120, NM(62), SITE(23493)); const Value t36653 = get(t36652, NM(853), SITE(23494)); if (t36653.none()) goto L36650; ({ const Value t36654[] = {world_17120, Value(X_18954)}; call(t36653, t36652, t36654, uint32_t(2)); }); }); L36650: t36651; }); }); truthy(t36658) ? t36658 : ({ const Value t36657 = get(get(world_17120, NM(62), SITE(23495)), NM(98), SITE(23496)); !truthy(t36657) ? t36657 : Value(less(element(V3_17250, ({ const Value t36656[] = {Value(Jround(((X_18954 - num(X02_17246->v)) / dX_17245))), Value(0.0), Value(M6_17248)}; call(G.clamp_25, undefined, t36656, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t36659(bridges_17255); t36659.next();) { Value b2_18956 = t36659.now();
if (((X_18954 > (num(get(b2_18956, NM(81), SITE(23497))) - 1.0)) && less(Value(X_18954), add(get(b2_18956, NM(82), SITE(23498)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t36660(tunnels_17256->v); t36660.next();) { Value t_18957 = t36660.now();
if (((X_18954 > (num(get(t_18957, NM(81), SITE(23499))) - 8.0)) && less(Value(X_18954), add(get(t_18957, NM(82), SITE(23500)), Value(8.0)), 0))) {
return true;
}
}
if (town2_18937) {
{
for (Walk t36661(near11_17254->v); t36661.next();) { Value i_18958 = t36661.now();
if ((equal(get(i_18958, NM(9), SITE(23501)), TX(182)) && (std::fabs((X_18954 - num(get(i_18958, NM(81), SITE(23502))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// nearAt 50381
Value f2138(Value X_19250, Value world_17120) { Globals& G = *now_; 
return ({ const Value t36933[] = {({ const Value t36934 = world_17120; ({ const Value t36935[] = {X_19250}; invoke(t36934, NM(87), SITE(23646), t36935, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t36933, uint32_t(1)); });
}
// function 57115
Value w2286(const Call& c) { Globals& G = *now_; (void)c;   const double X_20102 = num(c.fn->held_()[0]);  Value q2_20103 = c[0]; Value i_20104 = c[1]; 
return Value(Jmin(num(q2_20103), num(({ const Value t38357[] = {Value(({ double t38359 = (num(get(i_20104, NM(81), SITE(24681))) - X_20102); Jmax(t38359, (X_20102 - num(({ const Value t38358 = get(i_20104, NM(82), SITE(24682)); truthy(t38358) ? t38358 : get(i_20104, NM(81), SITE(24683)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_28, undefined, t38357, uint32_t(3)); }))));
}
// y 58538
Value f2318(Value X_20327, Value zz_20328, Value K_20302, Value land_20310) { 
return ({ const Value t38914 = K_20302; ({ const Value t38915[] = {(less(zz_20328, Value(60.0), 0) ? ({ const Value t38916 = get(K_20302, NM(90), SITE(24986)); ({ const Value t38917[] = {X_20327}; invoke(t38916, NM(338), SITE(24987), t38917, uint32_t(1)); }); }) : ({ const Value t38918 = land_20310; ({ const Value t38919[] = {X_20327, zz_20328}; invoke(t38918, NM(6), SITE(24988), t38919, uint32_t(2)); }); })), zz_20328}; invoke(t38914, NM(261), SITE(24989), t38915, uint32_t(2)); }); });
}
// function 63773
Value w2441(const Call& c) { (void)c;   const Value K_21117 = c.fn->held_()[0];  Value X_21144 = c[0]; 
return listed({Value((num(X_21144) - num(get(K_21117, NM(81), SITE(26078))))), Value(({ double t40665 = f2439(X_21144, K_21117); (t40665 + f2437(X_21144, K_21117)); }))});
}
// dome3 69970
Value f2635(double y02_22701, double y12_22702, double k_22703, Value col_22704, Value P14_22679, double a2_22680, double w_22691, Value h4_22681, bool fine_22686) { Globals& G = *now_; 
return ({ const Value t43926 = P14_22679; ({ const Value t43927[] = {listed({listed({Value((a2_22680 - (w_22691 * k_22703))), Value((num(h4_22681) * y02_22701))}), listed({Value((a2_22680 - ((w_22691 * k_22703) * 0.96))), Value((num(h4_22681) * num(({ const Value t43928[] = {Value(y02_22701), Value(y12_22702), Value(0.5)}; call(G.mix_26, undefined, t43928, uint32_t(3)); })))), Value((a2_22680 - ((w_22691 * k_22703) * 0.34))), Value((num(h4_22681) * num(({ const Value t43929[] = {Value(y02_22701), Value(y12_22702), Value(0.82)}; call(G.mix_26, undefined, t43929, uint32_t(3)); }))))}), listed({Value((a2_22680 - (w_22691 * 0.035))), Value((num(h4_22681) * y12_22702))}), listed({Value((a2_22680 + (w_22691 * 0.035))), Value((num(h4_22681) * y12_22702))}), listed({Value((a2_22680 + ((w_22691 * k_22703) * 0.34))), Value((num(h4_22681) * num(({ const Value t43930[] = {Value(y02_22701), Value(y12_22702), Value(0.82)}; call(G.mix_26, undefined, t43930, uint32_t(3)); }))))}), listed({Value((a2_22680 + ((w_22691 * k_22703) * 0.96))), Value((num(h4_22681) * num(({ const Value t43931[] = {Value(y02_22701), Value(y12_22702), Value(0.5)}; call(G.mix_26, undefined, t43931, uint32_t(3)); })))), Value((a2_22680 + (w_22691 * k_22703))), Value((num(h4_22681) * y02_22701))})}), col_22704, Value(fine_22686)}; invoke(t43926, NM(456), SITE(28059), t43927, uint32_t(3)); }); });
}
// mat5 71888
Value f2705(Value q2_23353, Value K_23340, Value z_23348) { 
return ({ const Value t45220 = K_23340; ({ const Value t45221[] = {({ const Value t45222 = K_23340; ({ const Value t45223[] = {({ const Value t45224 = K_23340; ({ const Value t45225[] = {z_23348, ({ const Value t45226 = get(K_23340, NM(190), SITE(28782)); ({ const Value t45227[] = {q2_23353}; invoke(t45226, NM(229), SITE(28783), t45227, uint32_t(1)); }); })}; invoke(t45224, NM(248), SITE(28784), t45225, uint32_t(2)); }); }), get(get(K_23340, NM(190), SITE(28785)), NM(62), SITE(28786)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_23340, NM(190), SITE(28787)), NM(223), SITE(28788)))))))}; invoke(t45222, NM(189), SITE(28789), t45223, uint32_t(3)); }); })}; invoke(t45220, NM(188), SITE(28790), t45221, uint32_t(1)); }); });
}
Value w2705(const Call& c) { (void)c; const Value K_23340 = c.fn->held_()[0]; const Value z_23348 = c.fn->held_()[1]; return Value(f2705(c[0], K_23340, z_23348)); }
// edgeOf2 86007
Value f3140(Value K_26707, Value q2_26708, Value S37_26709, double k_26710) { Globals& G = *now_; 
Value X_26711 = element(get(q2_26708, NM(1547), SITE(33339)), k_26710); Value o_26712 = element(get(S37_26709, NM(80), SITE(33340)), k_26710); double m3_26713 = ({ Value t52902 = get(K_26707, NM(154), SITE(33341)); (num(t52902) / num(({ Value t52901 = G.Z0_2480; add(t52901, get(K_26707, NM(249), SITE(33342))); }))); }); const Value t52904 = ({ const Value t52903[] = {K_26707, X_26711}; call(G.quadOf_2508, undefined, t52903, uint32_t(2)); }); needObject(t52904); Value p_26714 = get(t52904, NM(571), SITE(33343)); Value P14_26715 = ({ Arr* t52905 = array(4); t52905->push(K_26707); spread(t52905, ({ const Value t52906[] = {G.Z0_2480, Value(0.0)}; call(p_26714, undefined, t52906, uint32_t(2)); })); t52905->push(Value(m3_26713)); t52905->push(({ const Value t52907 = K_26707; ({ const Value t52908[] = {G.BLACK16_2485, Value(0.7)}; invoke(t52907, NM(188), SITE(33344), t52908, uint32_t(2)); }); })); const Value t52905r = call(G.pen4_1916, undefined, t52905->a, uint32_t(t52905->n)); keep(t52905); t52905r; }); double up6_26716 = (G.HALF3_2483 * num(o_26712));
(void)({ const double t52909 = 0.9; set(get(K_26707, NM(99), SITE(33345)), NM(135), Value(t52909), SITE(33346)); t52909; });
if (((G.HALF3_2483 - up6_26716) > 0.03)) {
(void)f3126(K_26707, P14_26715, 0.0, (G.HALF3_2483 - up6_26716), 1.0);
}
if (({ double t52910 = (G.HALF3_2483 + up6_26716); (t52910 < G.H3_2482); })) {
(void)({ double t52912 = (G.HALF3_2483 + up6_26716); f3126(K_26707, P14_26715, t52912, ({ double t52911 = G.H3_2482; Jmin(t52911, (G.GATE_2314 + up6_26716)); }), (-1.0)); });
}
return undefined;
}
// planned 89306
Value f3270(Value K_27664, Value key7_27665) { Globals& G = *now_; 
if (!equal(get(G.PLAN_2698, NM(956), SITE(34599)), K_27664)) {
{
(void)(G.PLAN_2698 = Value(object()));
Value near11_27666 = f3271(K_27664, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1638), null);
(void)(G.PLAN_2698 = made(SHAPE(505), {K_27664, get(near11_27666, NM(892), SITE(34600)), get(({ Value t54872 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); f3271(K_27664, t54872, TX(2063), get(near11_27666, NM(1417), SITE(34601))); }), NM(892), SITE(34602))}));
}
}
return element(G.PLAN_2698, key7_27665);
}
// function 89327
Value w3275(const Call& c) { (void)c;   const Value key7_27669 = c.fn->held_()[0];  Value q2_27724 = c[0]; 
return ({ const Value t54962 = element(q2_27724, key7_27669); truthy(t54962) ? t54962 : Value(0.0); });
}
// leg3 89440
Value f3284(double a2_27814, double b_27815, Value col_27816, double q2_27817, double lw_27810, Value P14_27805) { if (missing(q2_27817)) q2_27817 = lw_27810; 
Value l_27818 = listed({Value(array()), Value(array())});
{ double h4_27819 = a2_27814;
for (; (h4_27819 <= b_27815); (void)(h4_27819 = (h4_27819 + ((b_27815 - a2_27814) / 8.0)))) {
{
(void)({ const Value t55187 = element(l_27818, 0.0); ({ const Value t55188[] = {listed({Value((-num(f3283(h4_27819)))), Value(h4_27819)})}; invoke(t55187, NM(5), SITE(34832), t55188, uint32_t(1)); }); });
(void)({ const Value t55189 = element(l_27818, 1.0); ({ const Value t55190[] = {listed({f3283(h4_27819), Value(h4_27819)})}; invoke(t55189, NM(5), SITE(34833), t55190, uint32_t(1)); }); });
}
} }
(void)({ const Value t55191 = P14_27805; ({ const Value t55192[] = {l_27818, col_27816, Value(q2_27817)}; invoke(t55191, NM(205), SITE(34834), t55192, uint32_t(3)); }); });
return undefined;
}
// ok2 90187
Value f3363(double X_28367, Value K_28352) { Globals& G = *now_; 
Value q2_28368 = ({ const Value t56708[] = {K_28352, Value(X_28367)}; call(G.lookAt2_2696, undefined, t56708, uint32_t(2)); });
return ({ const Value t56714 = ({ const Value t56711 = q2_28368; !truthy(t56711) ? t56711 : ({ const Value t56709 = listed({TX(2066), TX(1763), TX(2065)}); ({ const Value t56710[] = {get(q2_28368, NM(351), SITE(35459))}; invoke(t56709, NM(241), SITE(35460), t56710, uint32_t(1)); }); }); }); !truthy(t56714) ? t56714 : ({ const Value t56712 = K_28352; ({ const Value t56713[] = {Value(X_28367), Value(14.0)}; invoke(t56712, NM(269), SITE(35461), t56713, uint32_t(2)); }); }); });
}
// top2 98446
Value f3665(Value s2_30471) { 
return (truthy(get(s2_30471, NM(209), SITE(38439))) ? get(get(s2_30471, NM(209), SITE(38432)), NM(599), SITE(38433)) : (truthy(get(s2_30471, NM(1175), SITE(38438))) ? Value(({ Value t61588 = get(s2_30471, NM(599), SITE(38434)); Jmax(num(t61588), num(get(get(s2_30471, NM(1175), SITE(38435)), NM(599), SITE(38436)))); })) : get(s2_30471, NM(599), SITE(38437))));
}
// function 98614
Value w3691(const Call& c) { (void)c;     Value a2_30617 = c[0]; Value b2_30618 = c[1]; 
return Value((num(a2_30617) - num(b2_30618)));
}
// function 101779
Value w3817(const Call& c) { (void)c;   const Value from3_31407 = c.fn->held_()[0]; const Value len_31406 = c.fn->held_()[1]; const Value corner4_31411 = c.fn->held_()[2]; const Value turn4_31415 = c.fn->held_()[3]; const Value W6_31403 = c.fn->held_()[4]; const double reach5_31414 = num(c.fn->held_()[5]); const Value X_31404 = c.fn->held_()[6];  Value y_31439 = c[0]; 
return f3814(y_31439, (-1.0), from3_31407, len_31406, corner4_31411, turn4_31415, W6_31403, reach5_31414, X_31404);
}
// function 102072
Value w3886(const Call& c) { (void)c;     Value p_31774 = c[0]; 
return ({ const Value t63471 = ({ const Value t63469 = p_31774; ({ const Value t63470[] = {Value(function(w3887, "", 1, {}, 2))}; invoke(t63469, NM(41), SITE(39661), t63470, uint32_t(1)); }); }); ({ const Value t63472[] = {TX(25)}; invoke(t63471, NM(42), SITE(39662), t63472, uint32_t(1)); }); });
}
// tex3 102522
Value f3981(Value v_32286, double kS_31793, double S37_31785, double sideY_31794, double TT_31787) { 
return ({ Value t64511 = element(v_32286, 2.0); f3915(t64511, element(v_32286, 1.0), kS_31793, S37_31785, sideY_31794, TT_31787); });
}
Value w3981(const Call& c) { (void)c; const double kS_31793 = num(c.fn->held_()[0]); const double S37_31785 = num(c.fn->held_()[1]); const double sideY_31794 = num(c.fn->held_()[2]); const double TT_31787 = num(c.fn->held_()[3]); return Value(f3981(c[0], kS_31793, S37_31785, sideY_31794, TT_31787)); }
// function 105221
Value w4071(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32725 = c.fn->held_()[0];   
(void)({ const Value t65279 = P14_32725; ({ const Value t65280[] = {({ const Value t65281[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx_3162, undefined, t65281, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t65279, NM(154), SITE(40527), t65280, uint32_t(2)); }); });
return undefined;
}
// poly2 125475
Value f4130(Value kind3_33070, Value near11_33067, double s2_33066, Value far6_33068) { 
Value a2_33071 = ({ const Value t66022 = ({ const Value t66020 = near11_33067; ({ const Value t66021[] = {kind3_33070}; invoke(t66020, NM(160), SITE(40920), t66021, uint32_t(1)); }); }); ({ const Value t66023[] = {Value(function(w4131, "", 1, {Value(s2_33066)}, 2))}; invoke(t66022, NM(41), SITE(40921), t66023, uint32_t(1)); }); }); Value b_33072 = (truthy(far6_33068) ? ({ const Value t66026 = ({ const Value t66024 = far6_33068; ({ const Value t66025[] = {kind3_33070}; invoke(t66024, NM(160), SITE(40922), t66025, uint32_t(1)); }); }); ({ const Value t66027[] = {Value(function(w4132, "", 1, {Value(s2_33066)}, 2))}; invoke(t66026, NM(41), SITE(40923), t66027, uint32_t(1)); }); }) : listed({listed({Value(((-s2_33066) * 200.0)), Value(94.0)}), listed({Value(((-s2_33066) * 200.0)), Value((-120.0))})}));
return ({ const Value t66028[] = {add(({ const Value t66033 = ({ const Value t66031 = ({ Arr* t66029 = array(2); spread(t66029, a2_33071); spread(t66029, ({ const Value t66030 = b_33072; invoke(t66030, NM(177), SITE(40924), nullptr, uint32_t(0)); })); Value{t66029}; }); ({ const Value t66032[] = {Value(function(w4133, "", 2, {}, 2))}; invoke(t66031, NM(41), SITE(40925), t66032, uint32_t(1)); }); }); ({ const Value t66034[] = {TX(183)}; invoke(t66033, NM(42), SITE(40926), t66034, uint32_t(1)); }); }), TX(2297))}; construct(global(NM(342), SITE(40927)), t66028, uint32_t(1)); });
}
// function 131595
Value w4212(const Call& c) { (void)c;   const Value l_33628 = c.fn->held_()[0];  Value head5_33644 = c[0]; 
return made(SHAPE(608), {head5_33644, ({ const Value t67368 = ({ const Value t67366 = l_33628; ({ const Value t67367[] = {Value(function(w4213, "", 1, {head5_33644}, 2))}; invoke(t67366, NM(4), SITE(41636), t67367, uint32_t(1)); }); }); ({ const Value t67369[] = {f4207(TX(2532))}; invoke(t67368, NM(21), SITE(41637), t67369, uint32_t(1)); }); })});
}
// much2 135567
Value f4240(Value k_33801, Value said_33780) { 
return lengthOf(({ const Value t67659 = said_33780; ({ const Value t67660[] = {Value(function(w4241, "", 1, {k_33801}, 2))}; invoke(t67659, NM(4), SITE(41815), t67660, uint32_t(1)); }); }), SITE(41816));
}
// function 139800
Value w4291(const Call& c) { (void)c;   const Value s2_34056 = c.fn->held_()[0];  Value k_34075 = c[0]; 
return Value((!truthy(element(f4311(s2_34056), k_34075)) && f4312(s2_34056, k_34075)));
}
// decide 140223
Value w4400(const Call& c) { (void)c;     Value me_34373 = c[0]; Value you_34374 = c[1]; Value t69055 = c[2]; if (t69055.undef()) t69055 = Value(object()); const Value t69056 = t69055; needObject(t69056); Value t69057 = get(t69056, NM(1920), SITE(43191)); if (t69057.undef()) t69057 = Value(false); Value bracket_34375 = t69057; Value t69058 = get(t69056, NM(894), SITE(43192)); if (t69058.undef()) t69058 = Value(0.0); Value lead_34376 = t69058; Value t69059 = get(t69056, NM(59), SITE(43193)); if (t69059.undef()) t69059 = Value(false); Value soft9_34377 = t69059; 
double w_34378 = (truthy(bracket_34375) ? ({ Value t69060 = get(me_34373, NM(1921), SITE(43194)); Jmax(num(t69060), num(get(you_34374, NM(1921), SITE(43195)))); }) : 0.0); double wa_34379 = (truthy(bracket_34375) ? (w_34378 - num(get(me_34373, NM(1921), SITE(43196)))) : Jmax(0.0, (-num(lead_34376)))); double wb_34380 = (truthy(bracket_34375) ? (w_34378 - num(get(you_34374, NM(1921), SITE(43197)))) : Jmax(0.0, num(lead_34376)));
if ((less(get(me_34373, NM(1438), SITE(43198)), Value(0.0), 0) || less(get(you_34374, NM(1438), SITE(43199)), Value(0.0), 0))) {
{
if ((less(get(me_34373, NM(1438), SITE(43200)), Value(0.0), 0) && less(get(you_34374, NM(1438), SITE(43201)), Value(0.0), 0))) {
return (({ Value t69063 = get(me_34373, NM(1438), SITE(43206)); less(t69063, get(you_34374, NM(1438), SITE(43207)), 1); }) ? f4402(true, TX(2810), ({ Value t69061 = get(me_34373, NM(1438), SITE(43202)); (num(t69061) - num(get(you_34374, NM(1438), SITE(43203)))); })) : f4402(false, TX(2810), ({ Value t69062 = get(me_34373, NM(1438), SITE(43204)); (num(t69062) - num(get(you_34374, NM(1438), SITE(43205)))); })));
}
return ({ bool t69065 = less(get(you_34374, NM(1438), SITE(43208)), Value(0.0), 0); f4402(t69065, TX(22), ({ Value t69064 = get(me_34373, NM(1438), SITE(43209)); Jmin(num(t69064), num(get(you_34374, NM(1438), SITE(43210)))); })); });
}
}
if (truthy(({ const Value t69066 = f4401(me_34373); truthy(t69066) ? t69066 : f4401(you_34374); }))) {
return f4402(!truthy(f4401(me_34373)), TX(2811), MISSING);
}
double gap3_34383 = ({ Value t69069 = ({ Value t69067 = add(Value(wb_34380), get(you_34374, NM(1438), SITE(43211))); add(t69067, get(you_34374, NM(1919), SITE(43212))); }); (num(t69069) - num(({ Value t69068 = add(Value(wa_34379), get(me_34373, NM(1438), SITE(43213))); add(t69068, get(me_34373, NM(1919), SITE(43214))); }))); });
if (truthy(({ const Value t69070 = bracket_34375; !truthy(t69070) ? t69070 : Value(!truthy(soft9_34377)); }))) {
{
double ba_34388 = ({ Value t69071 = get(me_34373, NM(1921), SITE(43215)); (num(t69071) - num(get(me_34373, NM(1919), SITE(43216)))); }); double bb_34389 = ({ Value t69072 = get(you_34374, NM(1921), SITE(43217)); (num(t69072) - num(get(you_34374, NM(1919), SITE(43218)))); });
if (((ba_34388 > 0.000001) && (bb_34389 > 0.000001))) {
return f4402((ba_34388 < bb_34389), TX(2812), (ba_34388 - bb_34389));
}
if ((ba_34388 > 0.000001)) {
return f4402(false, TX(2813), ba_34388);
}
if ((bb_34389 > 0.000001)) {
return f4402(true, TX(2813), bb_34389);
}
}
}
return f4402((gap3_34383 > 0.0), TX(494), gap3_34383);
}
// function 143517
Value w4641(const Call& c) { (void)c;   const Value s2_35211 = c.fn->held_()[0];  Value p4_35255 = c[0]; 
return ({ const Value t72167 = p4_35255; ({ const Value t72168[] = {Value((truthy(get(s2_35211, NM(2031), SITE(46059))) ? 0.42 : 0.0)), Value(0.0), Value(function(w4642, "", 1, {s2_35211}, 2)), Value((truthy(get(s2_35211, NM(2031), SITE(46060))) ? M_PI : 0.0))}; invoke(t72167, NM(404), SITE(46061), t72168, uint32_t(4)); }); });
}
// function 144510
Value w4741(const Call& c) { (void)c;   const bool old2_35572 = truthy(c.fn->held_()[0]); const Value i1_35558 = c.fn->held_()[1]; const Value i2_35559 = c.fn->held_()[2];  Value p2_35581 = c[0]; 
return f4150(p2_35581, (old2_35572 ? i1_35558 : i2_35559), made(SHAPE(747), {Value(0.0)}));
}
// at11 144840
Value f4760(Value id_35666, Value P14_35610) { 
return element(get(P14_35610, NM(6), SITE(46589)), id_35666);
}
// function 145762
Value w4841(const Call& c) { (void)c;   const Value dim6_35898 = c.fn->held_()[0];  Value p2_35954 = c[0]; 
(void)({ const Value t73781 = p2_35954; ({ const Value t73782[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t73783[] = {TX(3827)}; call(dim6_35898, undefined, t73783, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t73781, NM(97), SITE(47007), t73782, uint32_t(7)); }); });
(void)({ const Value t73784 = p2_35954; ({ const Value t73785[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t73786[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim6_35898, undefined, t73786, uint32_t(1)); })}; invoke(t73784, NM(97), SITE(47008), t73785, uint32_t(5)); }); });
(void)({ const Value t73787 = p2_35954; ({ const Value t73788[] = {TX(3828), Value(0.18), Value(0.1), Value(0.06), ({ const Value t73789[] = {TX(3829)}; call(dim6_35898, undefined, t73789, uint32_t(1)); })}; invoke(t73787, NM(93), SITE(47009), t73788, uint32_t(5)); }); });
return undefined;
}
// function 146651
Value w4916(const Call& c) { (void)c;   const Value e_36147 = c.fn->held_()[0];  Value p3_36152 = c[0]; 
return f4150(p3_36152, e_36147, made(SHAPE(794), {Value(0.0), Value(1.0)}));
}
// function 147730
Value w4981(const Call& c) { (void)c;   const Value X_36321 = c.fn->held_()[0];  Value p_36328 = c[0]; 
return ({ const Value t75139 = p_36328; ({ const Value t75140[] = {X_36321, Value(0.19), Value(function(w4982, "", 1, {}, 2))}; invoke(t75139, NM(404), SITE(47662), t75140, uint32_t(3)); }); });
}
// function 148813
Value w5242(const Call& c) { (void)c;     Value l_37267 = c[0]; 
return Value(!equal(element(l_37267, 1.0), TX(2704)));
}
// function 151369
Value w5309(const Call& c) { (void)c;   const Value l_37573 = c.fn->held_()[0];  Value c2_37583 = c[0]; 
return Value(({ Value t77371 = get(c2_37583, NM(1), SITE(49191)); equal(t77371, get(get(l_37573, NM(898), SITE(49192)), NM(1), SITE(49193))); }));
}
// y 151504
double f5347(double u_37722) { 
return (2.5 - (0.34 * std::sin((u_37722 * M_PI))));
}
// filmsFor 151761
Value f5358(Value a2_37760, Value s2_37761, Value n3_37762, Value show3_37763) { 
Value l_37764 = Value(array());
for (Walk t77616(listed({Value(function(w5359, "", 0, {a2_37760, s2_37761, n3_37762, show3_37763}, 2)), Value(function(w5360, "", 0, {a2_37760, s2_37761, n3_37762}, 2)), Value(function(w5361, "", 0, {a2_37760, s2_37761, n3_37762}, 2))})); t77616.next();) { Value f3_37765 = t77616.now();
{ try {
Value q2_37766 = call(f3_37765, undefined, nullptr, uint32_t(0));
if (truthy(q2_37766)) {
(void)({ const Value t77618 = l_37764; ({ const Value t77619[] = {q2_37766}; invoke(t77618, NM(5), SITE(49394), t77619, uint32_t(1)); }); });
}
}
 catch (Thrown& t77617) { (void)t77617; Value e_37767 = t77617.v;
(void)({ const Value t77620 = global(NM(2151), SITE(49395)); ({ const Value t77621[] = {TX(4336), e_37767}; invoke(t77620, NM(58), SITE(49396), t77621, uint32_t(2)); }); });
} }
}
for (Walk t77622(l_37764); t77622.next();) { Value f3_37768 = t77622.now();
{
Value c2_37769 = (equal(get(f3_37768, NM(1), SITE(49407)), TX(4175)) ? ({ const Value t77623 = get(n3_37762, NM(1363), SITE(49397)); ({ const Value t77624[] = {Value((-1.0))}; invoke(t77623, NM(6), SITE(49398), t77624, uint32_t(1)); }); }) : (equal(get(f3_37768, NM(1), SITE(49406)), TX(4303)) ? ({ const Value t77625 = get(n3_37762, NM(1363), SITE(49399)); ({ const Value t77626[] = {Value((-1.0))}; invoke(t77625, NM(6), SITE(49400), t77626, uint32_t(1)); }); }) : (equal(get(f3_37768, NM(1), SITE(49405)), TX(2573)) ? ({ const Value t77627 = get(n3_37762, NM(1363), SITE(49401)); ({ const Value t77628[] = {Value(function(w5362, "", 1, {f3_37768}, 2))}; invoke(t77627, NM(326), SITE(49402), t77628, uint32_t(1)); }); }) : ({ const Value t77629 = get(s2_37761, NM(1363), SITE(49403)); ({ const Value t77630[] = {Value(function(w5363, "", 1, {f3_37768}, 2))}; invoke(t77629, NM(326), SITE(49404), t77630, uint32_t(1)); }); }))));
if (less(({ Value t77632; t77632 = ({ const Value t77633 = c2_37769; if (t77633.none()) goto L77631; get(t77633, NM(1780), SITE(49408)); }); L77631: t77632; }), Value(0.0), 1)) {
(void)({ const Value t77634 = f4511(n3_37762, c2_37769); set(f3_37768, NM(2152), t77634, SITE(49409)); t77634; });
}
}
}
return l_37764;
}
// tempOf 156461
Value f5378(Value i_37849) { Globals& G = *now_; 
if (truthy(get(G.S36_4984, NM(2158), SITE(49589)))) {
return ({ const Value t77838 = get(get(G.S36_4984, NM(2158), SITE(49590)), NM(2175), SITE(49591)); !t77838.none() ? t77838 : Value(18.0); });
}
Value w_37850 = element(get(G.S36_4984, NM(2176), SITE(49592)), i_37849);
return Value((truthy(w_37850) ? (18.0 + ({ double t77841 = (num(element(w_37850, 0.0)) - 18.0); (t77841 * std::exp(((-({ Value t77840 = ({ const Value t77839 = global(NM(486), SITE(49593)); invoke(t77839, NM(907), SITE(49594), nullptr, uint32_t(0)); }); (num(t77840) - num(element(w_37850, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 401
Value w5524(const Call& c) { (void)c;     Value p_38236 = c[0]; 
return Value(less(element(p_38236, 1.0), Value(0.999), 0));
}
// lively 617
Value w5550(const Call& c) { Globals& G = *now_; (void)c;     Value k_38312 = c[0]; 
return Value((equal(element(G.set_72, k_38312), Value(2.0)) || (equal(element(G.set_72, k_38312), Value(1.0)) && !truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))))));
}
// block 5300
Value w5959(const Call& c) { (void)c;     Value p_40889 = c[0]; Value S37_40890 = c[1]; Value col_40891 = c[2]; 
{ double i_40892 = 0.0;
for (; (i_40892 < 22.0); (i_40892 = (i_40892 + 1.0))) {
{
Value a2_40893 = add(({ const Value t85845 = p_40889; ({ const Value t85846[] = {S37_40890, Value((({ Value t85847 = get(S37_40890, NM(252), SITE(55916)); (num(t85847) * i_40892); }) / 22.0))}; invoke(t85845, NM(1353), SITE(55917), t85846, uint32_t(2)); }); }), Value(0.012)); double b_40894 = (num(({ const Value t85848 = p_40889; ({ const Value t85849[] = {S37_40890, Value((({ Value t85850 = get(S37_40890, NM(252), SITE(55918)); (num(t85850) * (i_40892 + 1.0)); }) / 22.0))}; invoke(t85848, NM(1353), SITE(55919), t85849, uint32_t(2)); }); })) - 0.012); Value c2_40895 = ({ const Value t85851[] = {Value(i_40892), Value((({ Value t85852 = get(S37_40890, NM(252), SITE(55920)); (num(t85852) * (i_40892 + 0.5)); }) / 22.0))}; call(col_40891, undefined, t85851, uint32_t(2)); });
if (!truthy(c2_40895)) {
continue;
}
Value q2_40896 = listed({Value(std::cos(num(a2_40893))), Value(std::sin(num(a2_40893))), Value(std::cos(b_40894)), Value(std::sin(b_40894))});
(void)({ const Value t85853 = p_40889; ({ const Value t85854[] = {listed({Value((num(element(q2_40896, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_40896, 1.0)) * 104.0))), Value((num(element(q2_40896, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_40896, 1.0)) * 128.0))), Value((num(element(q2_40896, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_40896, 3.0)) * 128.0))), Value((num(element(q2_40896, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_40896, 3.0)) * 104.0)))})}; invoke(t85853, NM(202), SITE(55921), t85854, uint32_t(1)); }); });
(void)({ const Value t85855 = c2_40895; set(get(p_40889, NM(0), SITE(55922)), NM(49), t85855, SITE(55923)); t85855; });
(void)({ const Value t85856 = get(p_40889, NM(0), SITE(55924)); invoke(t85856, NM(134), SITE(55925), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// live 5346
Value w5963(const Call& c) { Globals& G = *now_; (void)c;     Value p_40907 = c[0]; Value S37_40908 = c[1]; Value D9_40909 = c[2]; Value v_40910 = c[3]; 
Value t_40911 = get(v_40910, NM(93), SITE(55963));
(void)({ const Value t85914 = p_40907; ({ const Value t85915[] = {get(v_40910, NM(57), SITE(55964)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t85916 = v_40910; ({ const Value t85917[] = {TX(5483), TX(5486)}; invoke(t85916, NM(196), SITE(55965), t85917, uint32_t(2)); }); }), ({ Obj* t85918 = object(2); copyInto(t85918, G.SQUARE_192); t85918->put(NM(2402), Value(29.0)); Value{t85918}; })}; invoke(t85914, NM(2432), SITE(55966), t85915, uint32_t(6)); }); });
(void)({ const Value t85919 = p_40907; ({ const Value t85920[] = {Value(0.0), Value(0.0), ({ const Value t85921 = p_40907; ({ const Value t85922[] = {S37_40908, get(v_40910, NM(28), SITE(55967))}; invoke(t85921, NM(1353), SITE(55968), t85922, uint32_t(2)); }); }), TX(4808), Value(81.0), Value(6.4), TX(252), Value(20.0)}; invoke(t85919, NM(522), SITE(55969), t85920, uint32_t(8)); }); });
(void)({ const Value t85923 = p_40907; ({ const Value t85924[] = {Value(0.0), Value(0.0), Value(13.0), TX(4798)}; invoke(t85923, NM(207), SITE(55970), t85924, uint32_t(4)); }); });
(void)({ const Value t85925 = p_40907; ({ const Value t85926[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(4927)}; invoke(t85925, NM(306), SITE(55971), t85926, uint32_t(5)); }); });
(void)({ const Value t85927[] = {p_40907, get(v_40910, NM(867), SITE(55972)), Value(118.0), Value(2.0), Value(24.0), TX(5487), Value(28.0)}; call(G.num2_196, undefined, t85927, uint32_t(7)); });
(void)({ const Value t85928 = p_40907; ({ const Value t85929[] = {get(v_40910, NM(2441), SITE(55973)), Value(118.0), Value(19.0), Value(8.0), TX(5485)}; invoke(t85928, NM(60), SITE(55974), t85929, uint32_t(5)); }); });
for (Walk t85930(listed({listed({Value((-18.0)), ({ const Value t85932[] = {t_40911}; call(G.oilT_178, undefined, t85932, uint32_t(1)); }), Value(less(get(t_40911, NM(2179), SITE(55975)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t85933[] = {t_40911}; call(G.water_179, undefined, t85933, uint32_t(1)); }), Value(less(get(t_40911, NM(2439), SITE(55976)), Value(108.0), 1))})})); t85930.next();) { const Value t85931 = listOf(t85930.now()); Value y_40912 = element(t85931, 0.0); Value f3_40913 = element(t85931, 1.0); Value hot3_40914 = element(t85931, 2.0);
{ double i_40915 = 0.0;
for (; (i_40915 < 7.0); (i_40915 = (i_40915 + 1.0))) {
(void)({ const Value t85935 = p_40907; ({ const Value t85936[] = {Value(((-133.0) + (i_40915 * 4.6))), Value((num(y_40912) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_40915 / 7.0)), f3_40913, 0) ? (truthy(hot3_40914) ? TX(4768) : TX(5488)) : TX(5489))}; invoke(t85935, NM(227), SITE(55977), t85936, uint32_t(5)); }); });
} }
}
return undefined;
}
// live 5396
Value w5968(const Call& c) { (void)c; Value self = c.self;    Value p_40934 = c[0]; Value S37_40935 = c[1]; Value D9_40936 = c[2]; Value v_40937 = c[3]; 
{ double i_40938 = 0.0;
for (; (i_40938 < 9.0); (i_40938 = (i_40938 + 1.0))) {
{
Value c2_40939 = ((i_40938 < 3.0) ? TX(5501) : ((i_40938 < 6.0) ? TX(5502) : TX(5503))); Value on13_40940 = ({ const bool t85998 = ({ Value t85997 = get(v_40937, NM(134), SITE(56011)); less(t85997, Value(((i_40938 + 0.5) / 9.0)), 1); }); t85998 ? Value(t85998) : get(v_40937, NM(200), SITE(56012)); });
(void)({ const Value t85999 = p_40934; ({ const Value t86000[] = {Value(((-72.0) + (i_40938 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_40940) ? c2_40939 : TX(5504))}; invoke(t85999, NM(207), SITE(56013), t86000, uint32_t(4)); }); });
if (truthy(on13_40940)) {
(void)({ const Value t86001 = p_40934; ({ const Value t86002[] = {Value(((-73.4) + (i_40938 * 18.0))), Value((-83.6)), Value(2.0), TX(311)}; invoke(t86001, NM(207), SITE(56014), t86002, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t86003 = TX(5505); set(get(p_40934, NM(0), SITE(56015)), NM(49), t86003, SITE(56016)); t86003; });
{ double i_40941 = 0.0;
for (; (i_40941 < 44.0); (i_40941 = (i_40941 + 1.0))) {
if (truthy(({ const Value t86005 = v_40937; ({ const Value t86006[] = {Value(({ double t86007 = ((i_40941 + 0.5) / 44.0); (t86007 * num(get(S37_40935, NM(252), SITE(56017)))); }))}; invoke(t86005, NM(180), SITE(56018), t86006, uint32_t(1)); }); }))) {
(void)({ const Value t86008 = get(p_40934, NM(0), SITE(56019)); ({ const Value t86009[] = {({ const Value t86010 = self; ({ const Value t86011[] = {Value((i_40941 / 44.0))}; invoke(t86010, NM(76), SITE(56020), t86011, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t86008, NM(235), SITE(56021), t86009, uint32_t(4)); }); });
}
} }
(void)({ const Value t86012 = p_40934; ({ const Value t86013[] = {get(v_40937, NM(57), SITE(56022)), Value(0.0), Value(3.0), Value(46.0), ({ const Value t86014 = v_40937; ({ const Value t86015[] = {TX(5505), TX(5506)}; invoke(t86014, NM(196), SITE(56023), t86015, uint32_t(2)); }); }), TX(5507), made(SHAPE(1026), {Value(44.0)})}; invoke(t86012, NM(2440), SITE(56024), t86013, uint32_t(7)); }); });
(void)({ const Value t86016 = p_40934; ({ const Value t86017[] = {get(v_40937, NM(867), SITE(56025)), Value((-55.0)), Value(2.0), Value(22.0), TX(5505), TX(5507), made(SHAPE(1027), {Value(3.0), Value(48.0)})}; invoke(t86016, NM(2440), SITE(56026), t86017, uint32_t(7)); }); });
(void)({ const Value t86018 = p_40934; ({ const Value t86019[] = {get(v_40937, NM(2457), SITE(56027)), Value(54.0), Value(2.0), Value(17.0), TX(5505), TX(5507), made(SHAPE(1027), {Value(5.0), Value(50.0)})}; invoke(t86018, NM(2440), SITE(56028), t86019, uint32_t(7)); }); });
return undefined;
}
// function 6499
Value w6052(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41391 = c.fn->held_()[0]; const Value S37_41392 = c.fn->held_()[1];  Value i_41397 = c[0]; Value f3_41398 = c[1]; 
return ({ const Value t87652 = self; ({ const Value t87653[] = {p_41391, f3_41398, (({ double t87654 = (num(f3_41398) * num(get(S37_41392, NM(252), SITE(57043)))); less(Value(t87654), get(S37_41392, NM(1067), SITE(57044)), 3); }) ? TX(5818) : TX(5819))}; invoke(t87652, NM(1564), SITE(57045), t87653, uint32_t(3)); }); });
}
// p 11343
Value f6403(Value X_43212, Value h4_43213, Value K_43193, Value z_43201) { 
return listed({({ const Value t92044 = K_43193; ({ const Value t92045[] = {X_43212, z_43201}; invoke(t92044, NM(260), SITE(60136), t92045, uint32_t(2)); }); }), ({ const Value t92046 = K_43193; ({ const Value t92047[] = {h4_43213, z_43201}; invoke(t92046, NM(261), SITE(60137), t92047, uint32_t(2)); }); })});
}
// saw 14276
Value w6596(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44774 = c[0]; Value r_44775 = c[1]; Value s2_44776 = c[2]; 
double n3_44777 = (4.0 + double(i32((num(({ const Value t96769[] = {Value(2.0)}; call(r_44775, undefined, t96769, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_44778 = 9.0; double a2_44779 = (((-n3_44777) * w_44778) / 2.0); Value q2_44780 = ({ Value t96771 = G.BRICKS_452; element(t96771, double(i32((num(({ const Value t96770[] = {Value(3.0)}; call(r_44775, undefined, t96770, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_44781 = 0.0;
for (; (e_44781 < n3_44777); (e_44781 = (e_44781 + 1.0))) {
{
(void)({ const Value t96773 = P14_44774; ({ const Value t96774[] = {listed({listed({Value((a2_44779 + (e_44781 * w_44778))), Value((-1.0))}), listed({Value((a2_44779 + (e_44781 * w_44778))), Value(11.0)}), listed({Value((a2_44779 + ((e_44781 + 1.0) * w_44778))), Value(7.0)}), listed({Value((a2_44779 + ((e_44781 + 1.0) * w_44778))), Value((-1.0))})}), q2_44780}; invoke(t96773, NM(203), SITE(63272), t96774, uint32_t(2)); }); });
(void)({ const Value t96775 = P14_44774; ({ const Value t96776[] = {Value(((a2_44779 + (e_44781 * w_44778)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_44776, Value(e_44781)), made(SHAPE(408), {Value(1.0)})}; invoke(t96775, NM(214), SITE(63273), t96776, uint32_t(10)); }); });
}
} }
if (less(({ const Value t96777[] = {Value(4.0)}; call(r_44775, undefined, t96777, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t96778 = P14_44774; ({ const Value t96779[] = {Value((a2_44779 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t96780[] = {Value(5.0)}; call(r_44775, undefined, t96780, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t96778, NM(215), SITE(63274), t96779, uint32_t(6)); }); });
if (less(({ const Value t96781[] = {Value(6.0)}; call(r_44775, undefined, t96781, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t96782 = P14_44774; ({ const Value t96783[] = {Value((a2_44779 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t96784[] = {Value(5.0)}; call(r_44775, undefined, t96784, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t96782, NM(220), SITE(63275), t96783, uint32_t(7)); }); });
}
}
}
return undefined;
}
// stacks 14313
Value w6600(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44805 = c[0]; Value r_44806 = c[1]; Value s2_44807 = c[2]; 
{ double e_44810 = 0.0;
for (; (e_44810 < 7.0); (e_44810 = (e_44810 + 1.0))) {
{
double a3_44811 = ((-46.0) + (e_44810 * 13.0)); double n3_44812 = (1.0 + double(i32((num(({ const Value t96823[] = {s2_44807, Value(e_44810)}; call(G.hash_29, undefined, t96823, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_44813 = 0.0;
for (; (u_44813 < n3_44812); (u_44813 = (u_44813 + 1.0))) {
(void)({ const Value t96825 = P14_44805; ({ const Value t96826[] = {Value(a3_44811), Value(((u_44813 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t96828 = G.BOXES_453; element(t96828, double(i32((num(({ const Value t96827[] = {s2_44807, Value(e_44810), Value((u_44813 + 1.0))}; call(G.hash_29, undefined, t96827, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t96825, NM(204), SITE(63286), t96826, uint32_t(5)); }); });
} }
}
} }
Value q2_44808 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_44809 = ((-20.0) + (40.0 * num(({ const Value t96829[] = {Value(2.0)}; call(r_44806, undefined, t96829, uint32_t(1)); }))));
(void)({ const Value t96830 = P14_44805; ({ const Value t96831[] = {listed({listed({listed({Value(a2_44809), Value(0.0)}), listed({Value(a2_44809), Value(21.0)})}), listed({listed({Value((a2_44809 + 27.0)), Value(0.0)}), listed({Value((a2_44809 + 27.0)), Value(21.0)})})}), q2_44808, Value(Jmax(1.2, (1.4 * num(get(P14_44805, NM(191), SITE(63287))))))}; invoke(t96830, NM(205), SITE(63288), t96831, uint32_t(3)); }); });
(void)({ Value t96833; t96833 = ({ const Value t96834 = P14_44805; const Value t96835 = get(t96834, NM(206), SITE(63289)); if (t96835.none()) goto L96832; ({ const Value t96836[] = {Value((a2_44809 - 3.0)), Value(22.0), Value((a2_44809 + 30.0)), Value(22.0), Value(2.4), q2_44808}; call(t96835, t96834, t96836, uint32_t(6)); }); }); L96832: t96833; });
(void)({ const Value t96837 = P14_44805; ({ const Value t96838[] = {Value((a2_44809 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t96837, NM(204), SITE(63290), t96838, uint32_t(5)); }); });
(void)({ const Value t96839 = P14_44805; ({ const Value t96840[] = {Value((a2_44809 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t96839, NM(217), SITE(63291), t96840, uint32_t(4)); }); });
return undefined;
}
// sneeze 21667
Value w7078(const Call& c) { Globals& G = *now_; (void)c;     Value t_47149 = c[0]; 
Value a2_47150 = ({ const Value t103032[] = {t_47149, Value(0.1), Value(0.9)}; call(G.ease2_678, undefined, t103032, uint32_t(3)); }); double j_47151 = ({ Value t103035 = ({ const Value t103033[] = {t_47149, Value(1.0), Value(1.12)}; call(G.ease2_678, undefined, t103033, uint32_t(3)); }); (num(t103035) * (1.0 - num(({ const Value t103034[] = {t_47149, Value(1.3), Value(1.9)}; call(G.ease2_678, undefined, t103034, uint32_t(3)); })))); });
return made(SHAPE(1233), {Value(((((-0.12) * num(a2_47150)) * (1.0 - j_47151)) + (0.5 * j_47151))), ({ const Value t103036[] = {G.D2_681, listed({Value(0.13), Value(0.1)}), a2_47150}; call(G.mid2_680, undefined, t103036, uint32_t(3)); }), G.E_682, Value(((((-0.35) * num(a2_47150)) * (1.0 - j_47151)) + (0.5 * j_47151)))});
}
// engine 21688
Value w7084(const Call& c) { Globals& G = *now_; (void)c;     Value t_47161 = c[0]; 
return made(SHAPE(1240), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t103052[] = {Value((num(t_47161) * 4.0))}; call(G.sin2_668, undefined, t103052, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t103053[] = {Value((num(t_47161) * 5.0))}; call(G.sin2_668, undefined, t103053, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t103054[] = {Value((num(t_47161) * 1.4))}; call(G.sin2_668, undefined, t103054, uint32_t(1)); })))))});
}
// read 21786
Value w7142(const Call& c) { Globals& G = *now_; (void)c;     Value t_47227 = c[0]; 
return made(SHAPE(1235), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t103167[] = {Value((num(t_47227) * 0.7))}; call(G.sin2_668, undefined, t103167, uint32_t(1)); })))))});
}
// paved 25678
Value w7245(const Call& c) { (void)c;     Value q2_47556 = c[0]; Value side7_47557 = c[1]; 
return (less(side7_47557, Value(0.0), 0) ? get(q2_47556, NM(305), SITE(69374)) : get(q2_47556, NM(1127), SITE(69375)));
}
// function 25858
Value w7276(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_47705 = c[0]; 
return ({ const Value t104007 = element(q2_47705, 2.0); !truthy(t104007) ? t104007 : ({ const Value t104005 = self; ({ const Value t104006[] = {element(q2_47705, 0.0)}; invoke(t104005, NM(1357), SITE(69597), t104006, uint32_t(1)); }); }); });
}
// function 31954
static Sleeper g7498(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48429 = c[0]; 
Value a2_48430 = ({ const Value t106656 = S37_48429; ({ const Value t106657[] = {TX(888), TX(668)}; invoke(t106656, NM(888), SITE(71806), t106657, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106658 = a2_48430; ({ const Value t106659[] = {get(S37_48429, NM(0), SITE(71807)), get(S37_48429, NM(74), SITE(71808))}; invoke(t106658, NM(886), SITE(71809), t106659, uint32_t(2)); }); })});
Value b_48431 = ({ const Value t106660 = S37_48429; ({ const Value t106661[] = {TX(911), add(get(S37_48429, NM(0), SITE(71810)), Value(0.7)), Value((num(get(S37_48429, NM(74), SITE(71811))) - 0.05))}; invoke(t106660, NM(895), SITE(71812), t106661, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106662 = a2_48430; ({ const Value t106663[] = {TX(166), Value(3.0)}; invoke(t106662, NM(890), SITE(71813), t106663, uint32_t(2)); }); })});
(void)({ const double t106664 = 1.0; set(a2_48430, NM(117), Value(t106664), SITE(71814)); t106664; });
(void)({ const Value t106665 = TX(63); set(a2_48430, NM(118), t106665, SITE(71815)); t106665; });
(void)(co_await Each{({ const Value t106666 = a2_48430; ({ const Value t106667[] = {TX(47), Value(1.2)}; invoke(t106666, NM(890), SITE(71816), t106667, uint32_t(2)); }); })});
if (truthy(({ const Value t106668 = S37_48429; ({ const Value t106669[] = {Value(0.25)}; invoke(t106668, NM(571), SITE(71817), t106669, uint32_t(1)); }); }))) {
{
(void)({ const Value t106670 = S37_48429; ({ const Value t106671[] = {TX(948), Value((-14.0)), b_48431}; invoke(t106670, NM(870), SITE(71818), t106671, uint32_t(3)); }); });
(void)({ const double t106672 = 1.0; set(b_48431, NM(913), Value(t106672), SITE(71819)); t106672; });
(void)(co_await Each{({ const Value t106673 = a2_48430; ({ const Value t106674[] = {TX(907), Value(2.0)}; invoke(t106673, NM(890), SITE(71820), t106674, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106675 = a2_48430; ({ const Value t106676[] = {TX(769), Value(3.0)}; invoke(t106675, NM(890), SITE(71821), t106676, uint32_t(2)); }); })});
(void)({ const double t106677 = 0.0; set(b_48431, NM(913), Value(t106677), SITE(71822)); t106677; });
}
}
(void)(co_await Each{({ const Value t106678 = a2_48430; invoke(t106678, NM(892), SITE(71823), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32834
Value w7579(const Call& c) { (void)c;   const Value S37_48660 = c.fn->held_()[0];  Value a2_48668 = c[0]; 
return ({ const Value t108460 = a2_48668; ({ const Value t108461[] = {({ const Value t108462 = S37_48660; ({ const Value t108463[] = {TX(48), TX(940), TX(743), TX(797)}; invoke(t108462, NM(887), SITE(73084), t108463, uint32_t(4)); }); }), Value(5.0)}; invoke(t108460, NM(890), SITE(73085), t108461, uint32_t(2)); }); });
}
// home 33784
static Sleeper g7611(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_48795 = c[0]; 
Value P14_48796 = get(get(self, NM(839), SITE(73441)), NM(897), SITE(73442)); Value R3_48797 = get(get(self, NM(839), SITE(73443)), NM(392), SITE(73444));
(void)(co_await Each{({ const Value t108874 = self; ({ const Value t108875[] = {({ const Value t108876 = get(P14_48796, NM(826), SITE(73445)); !t108876.none() ? t108876 : Value(0.0); }), get(G.Z2_981, NM(310), SITE(73446)), o_48795}; invoke(t108874, NM(886), SITE(73447), t108875, uint32_t(3)); }); })});
if (truthy(R3_48797)) {
{
(void)({ const Value t108877 = get(self, NM(616), SITE(73448)); ({ const Value t108878[] = {TX(1117), Value((-22.0)), self}; invoke(t108877, NM(870), SITE(73449), t108878, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108879 = self; ({ const Value t108880[] = {get(get(R3_48797, NM(571), SITE(73450)), NM(831), SITE(73451)), add(get(G.IN_865, NM(508), SITE(73452)), Value(0.1)), ({ Obj* t108881 = object(2); copyInto(t108881, o_48795); t108881->put(NM(404), Value(true)); Value{t108881}; })}; invoke(t108879, NM(886), SITE(73453), t108880, uint32_t(3)); }); })});
}
}
(void)({ const bool t108882 = true; set(self, NM(896), Value(t108882), SITE(73454)); t108882; });
co_return undefined;
}
Value w7611(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7611(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// run 34265
Value w7673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48989 = c[0]; Value gen_48990 = c[1]; 
(void)({ const Value t109595 = get(self, NM(2646), SITE(74074)); ({ const Value t109596[] = {S37_48989}; invoke(t109595, NM(5), SITE(74075), t109596, uint32_t(1)); }); });
(void)({ const Value t109597 = get(self, NM(93), SITE(74076)); set(S37_48989, NM(127), t109597, SITE(74077)); t109597; });
Value q2_48991 = made(SHAPE(1323), {gen_48990, Value(false)});
if (!truthy(get(({ const Value t109598 = gen_48990; invoke(t109598, NM(469), SITE(74078), nullptr, uint32_t(0)); }), NM(825), SITE(74079)))) {
(void)({ const Value t109599 = get(S37_48989, NM(1358), SITE(74080)); ({ const Value t109600[] = {q2_48991}; invoke(t109599, NM(5), SITE(74081), t109600, uint32_t(1)); }); });
}
(void)({ Value t109602; t109602 = ({ const Value t109603 = self; const Value t109604 = get(t109603, NM(1802), SITE(74082)); if (t109604.none()) goto L109601; ({ const Value t109605[] = {made(SHAPE(1331), {get(self, NM(93), SITE(74083)), get(get(S37_48989, NM(857), SITE(74084)), NM(1), SITE(74085)), get(get(S37_48989, NM(857), SITE(74086)), NM(97), SITE(74087))})}; call(t109604, t109603, t109605, uint32_t(1)); }); }); L109601: t109602; });
return undefined;
}
// constructor 42991
Value w8004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t112850 = Value(array()); set(self, NM(156), t112850, SITE(76371)); t112850; });
(void)({ const Value t112851 = null; set(self, NM(93), t112851, SITE(76372)); t112851; });
(void)({ const Value t112852 = construct(global(NM(369), SITE(76373)), nullptr, uint32_t(0)); set(self, NM(2566), t112852, SITE(76374)); t112852; });
(void)({ const double t112853 = 0.0; set(self, NM(86), Value(t112853), SITE(76375)); t112853; });
(void)({ const Value t112855 = ({ const Value t112854[] = {Value(5370791.0)}; call(G.dice3_1138, undefined, t112854, uint32_t(1)); }); set(self, NM(1274), t112855, SITE(76376)); t112855; });
return self;
}
// path2 43599
Value w8114(const Call& c) { (void)c;     Value K_51110 = c[0]; Value R3_51111 = c[1]; Value z_51112 = c[2]; Value on13_51113 = c[3]; Value t113940 = c[4]; if (t113940.undef()) t113940 = Value(0.0); Value up6_51114 = t113940; 
const Value t113941 = K_51110; needObject(t113941); Value c2_51115 = get(t113941, NM(99), SITE(76954)); Value PX_51116 = get(t113941, NM(260), SITE(76955)); Value PY_51117 = get(t113941, NM(261), SITE(76956));
bool pen7_51118 = false;
{ double i_51119 = 0.0;
for (; ({ double t113943 = i_51119; less(Value(t113943), get(R3_51111, NM(1122), SITE(76957)), 2); }); (i_51119 = (i_51119 + 1.0))) {
{
if (truthy(({ const Value t113945 = on13_51113; !truthy(t113945) ? t113945 : Value(!truthy(({ const Value t113944[] = {Value(i_51119)}; call(on13_51113, undefined, t113944, uint32_t(1)); }))); }))) {
{
(void)(pen7_51118 = false);
continue;
}
}
Value X_51120 = ({ Value t113947 = get(R3_51111, NM(88), SITE(76958)); add(t113947, Value(({ double t113946 = i_51119; (t113946 * num(get(R3_51111, NM(1118), SITE(76959)))); }))); }); Value q2_51121 = (equal(Value(kindOf(z_51112)), TX(1581)) ? z_51112 : ({ const Value t113948[] = {Value(i_51119)}; call(z_51112, undefined, t113948, uint32_t(1)); })); Value x_51122 = ({ const Value t113949[] = {X_51120, q2_51121}; call(PX_51116, undefined, t113949, uint32_t(2)); }); Value y_51123 = ({ const Value t113950[] = {add(({ Value t113951 = get(R3_51111, NM(601), SITE(76960)); element(t113951, i_51119); }), up6_51114), q2_51121}; call(PY_51117, undefined, t113950, uint32_t(2)); });
if (pen7_51118) { (void)({ const Value t113952 = c2_51115; ({ const Value t113953[] = {x_51122, y_51123}; invoke(t113952, NM(138), SITE(76961), t113953, uint32_t(2)); }); });
 } else { (void)({ const Value t113954 = c2_51115; ({ const Value t113955[] = {x_51122, y_51123}; invoke(t113954, NM(139), SITE(76962), t113955, uint32_t(2)); }); });
 }
(void)(pen7_51118 = true);
}
} }
return undefined;
}
// heavenOf 45716
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value w_51954 = c[0]; 
Value h4_51955 = ({ const Value t115279 = G.heavens2_1257; ({ const Value t115280[] = {w_51954}; invoke(t115279, NM(147), SITE(77613), t115280, uint32_t(1)); }); });
if (!truthy(h4_51955)) {
(void)({ const Value t115281 = G.heavens2_1257; ({ const Value t115282[] = {w_51954, (h4_51955 = ({ const Value t115283[] = {w_51954}; construct(G.Heaven_1256, t115283, uint32_t(1)); }))}; invoke(t115281, NM(150), SITE(77614), t115282, uint32_t(2)); }); });
}
return h4_51955;
}
// function 47846
Value w8368(const Call& c) { (void)c;   const Value R3_52755 = c.fn->held_()[0];  Value i_52807 = c[0]; 
return add(element(get(R3_52755, NM(1354), SITE(79942)), i_52807), Value(0.1));
}
// row 49469
Value w8469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_53737 = c[0]; Value f3_53738 = c[1]; Value i_53739 = c[2]; 
Value r_53740 = element(get(self, NM(573), SITE(81165)), n3_53737); double q2_53741 = double(i32(num(i_53739)) & i32(1023.0));
if (!equal(element(get(r_53740, NM(78), SITE(81166)), q2_53741), i_53739)) {
{
const Value t119677 = listOf(({ const Value t119674 = self; ({ const Value t119675[] = {Value((({ double t119676 = (num(i_53739) * G.STEP7_1381); (t119676 * num(element(G.Z3_1380, n3_53737))); }) / num(f3_53738))), element(G.Z3_1380, n3_53737), add(Value(700.0), n3_53737)}; invoke(t119674, NM(338), SITE(81167), t119675, uint32_t(3)); }); })); Value h4_53742 = element(t119677, 0.0); Value s2_53743 = element(t119677, 1.0);
(void)({ const Value t119678 = i_53739; put(get(r_53740, NM(78), SITE(81168)), Value(q2_53741), t119678); t119678; });
(void)({ const Value t119679 = h4_53742; put(get(r_53740, NM(155), SITE(81169)), Value(q2_53741), t119679); t119679; });
(void)({ const Value t119680 = s2_53743; put(get(r_53740, NM(434), SITE(81170)), Value(q2_53741), t119680); t119680; });
}
}
return Value(q2_53741);
}
// r 54739
Value w8609(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54649 = c.fn->held_()[0]; const Value e_54675 = c.fn->held_()[1];  Value n3_54681 = c[0]; 
return ({ const Value t121960[] = {get(i_54649, NM(72), SITE(82541)), e_54675, n3_54681}; call(G.hash_29, undefined, t121960, uint32_t(3)); });
}
// hex3 54800
Value w8615(const Call& c) { (void)c;     Value s2_54699 = c[0]; 
return ({ const Value t122015 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122016[] = {Value(function(w8616, "", 1, {s2_54699}, 2))}; invoke(t122015, NM(41), SITE(82577), t122016, uint32_t(1)); }); });
}
// has3 55095
Value w8650(const Call& c) { (void)c;     Value K_54863 = c[0]; Value k_54864 = c[1]; 
return ({ const Value t122426 = element(({ Value t122424 = get(K_54863, NM(344), SITE(82794)); element(t122424, get(K_54863, NM(345), SITE(82795))); }), k_54864); truthy(t122426) ? t122426 : element(({ Value t122425 = get(K_54863, NM(344), SITE(82796)); element(t122425, get(K_54863, NM(347), SITE(82797))); }), k_54864); });
}
// function 55395
Value w8684(const Call& c) { Globals& G = *now_; (void)c;     const Value t122749 = listOf(c[0]); Value k_55022 = element(t122749, 0.0); Value f3_55023 = element(t122749, 1.0); 
return listed({k_55022, (truthy(({ const Value t122751 = G.FLOAT_1514; ({ const Value t122752[] = {k_55022}; invoke(t122751, NM(241), SITE(83027), t122752, uint32_t(1)); }); })) ? f3_55023 : ({ const Value t122750[] = {f3_55023}; call(G.ashore_1515, undefined, t122750, uint32_t(1)); }))});
}
// species 55521
Value w8700(const Call& c) { (void)c;     Value r_55053 = c[0]; 
return (less(r_55053, Value(0.5), 0) ? listed({TX(70), Value(6.0), Value(12.0)}) : (less(r_55053, Value(0.8), 0) ? listed({TX(1628), Value(12.0), Value(22.0)}) : listed({TX(77), Value(1.2), Value(3.0)})));
}
// tube3 56646
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value K_55511 = c[0]; Value P14_55512 = c[1]; Value l_55513 = c[2]; Value col_55514 = c[3]; Value t123753 = c[4]; if (t123753.undef()) t123753 = Value(1.3); Value w_55515 = t123753; Value t123754 = c[5]; if (t123754.undef()) t123754 = Value(1.0); Value on13_55516 = t123754; 
double n3_55517 = (num(get(get(K_55511, NM(190), SITE(83656)), NM(179), SITE(83657))) * num(on13_55516)); Value b_55518 = ({ const Value t123755[] = {Value(n3_55517), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t123755, uint32_t(3)); });
if ((n3_55517 > 0.02)) {
(void)({ const Value t123756 = P14_55512; ({ const Value t123757[] = {l_55513, ({ const Value t123758 = K_55511; ({ const Value t123759[] = {col_55514, Value((0.26 * n3_55517))}; invoke(t123758, NM(188), SITE(83658), t123759, uint32_t(2)); }); }), Value((num(w_55515) * 3.4))}; invoke(t123756, NM(205), SITE(83659), t123757, uint32_t(3)); }); });
}
(void)({ const Value t123760 = P14_55512; ({ const Value t123761[] = {l_55513, ({ const Value t123762 = K_55511; ({ const Value t123763[] = {({ const Value t123764 = K_55511; ({ const Value t123765[] = {({ const Value t123766 = K_55511; ({ const Value t123767[] = {({ const Value t123768 = get(K_55511, NM(190), SITE(83660)); ({ const Value t123769[] = {col_55514}; invoke(t123768, NM(229), SITE(83661), t123769, uint32_t(1)); }); }), get(get(K_55511, NM(190), SITE(83662)), NM(62), SITE(83663)), Value(0.28)}; invoke(t123766, NM(189), SITE(83664), t123767, uint32_t(3)); }); }), ({ const Value t123770 = K_55511; ({ const Value t123771[] = {col_55514, G.WHITE9_1562, Value(0.35)}; invoke(t123770, NM(189), SITE(83665), t123771, uint32_t(3)); }); }), b_55518}; invoke(t123764, NM(189), SITE(83666), t123765, uint32_t(3)); }); }), Value((1.0 - ((num(b_55518) * 0.65) * (1.0 - n3_55517))))}; invoke(t123762, NM(188), SITE(83667), t123763, uint32_t(2)); }); }), w_55515}; invoke(t123760, NM(205), SITE(83668), t123761, uint32_t(3)); }); });
return undefined;
}
// set3 56672
Value w8816(const Call& c) { (void)c;     Value n3_55535 = c[0]; Value f3_55536 = c[1]; 
return ({ const Value t123815 = global(NM(126), SITE(83699)); ({ const Value t123816[] = {made(SHAPE(9), {n3_55535}), Value(function(w8817, "", 2, {f3_55536}, 2))}; invoke(t123815, NM(127), SITE(83700), t123816, uint32_t(2)); }); });
}
// longhorns 57848
Value w8907(const Call& c) { (void)c;     Value K_56078 = c[0]; Value q2_56079 = c[1]; Value T4_56080 = c[2]; 
(void)({ const Value t125509 = K_56078; ({ const Value t125510[] = {q2_56079, TX(1138), made(SHAPE(1108), {Value(double(i32((3.0 + (num(({ const Value t125511 = T4_56080; ({ const Value t125512[] = {Value(1.0)}; invoke(t125511, NM(97), SITE(84740), t125512, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(6689), TX(6690)}), listed({TX(6691), TX(6692)}), listed({TX(6693), TX(6694)}), listed({TX(6695), TX(6696)})})})}; invoke(t125509, NM(1419), SITE(84741), t125510, uint32_t(3)); }); });
return undefined;
}
// function 58299
Value w8950(const Call& c) { (void)c;   const Value g_56321 = c.fn->held_()[0];  Value q2_56322 = c[0]; Value h4_56323 = c[1]; Value S37_56324 = c[2]; 
return ({ const Value t126151[] = {q2_56322, h4_56323, S37_56324}; call(g_56321, undefined, t126151, uint32_t(3)); });
}
// range2 58369
Value w8966(const Call& c) { (void)c;     Value near__56380 = c[0]; Value far__56381 = c[1]; Value w_56382 = c[2]; 
return Value(function(w8967, "", 5, {near__56380, far__56381, w_56382}, 2));
}
// function 58907
Value w9010(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56581 = c.fn->held_()[0]; const Value t_56582 = c.fn->held_()[1];  Value q2_56586 = c[0]; Value i_56587 = c[1]; 
return listed({({ const Value t126576[] = {get(get(K_56581, NM(90), SITE(85367)), NM(72), SITE(85368)), add(Value(1935.0), i_56587), Value(double(i32(num(get(t_56582, NM(81), SITE(85369)))) | i32(0.0)))}; call(G.hash_29, undefined, t126576, uint32_t(3)); }), q2_56586});
}
// warm7 59212
Value w9038(const Call& c) { Globals& G = *now_; (void)c;     Value e_56657 = c[0]; 
return ({ const Value t126687 = ({ const Value t126686[] = {e_56657}; call(G.dry_1679, undefined, t126686, uint32_t(1)); }); !truthy(t126687) ? t126687 : Value(less(get(get(e_56657, NM(91), SITE(85476)), NM(70), SITE(85477)), Value(14.0), 1)); });
}
// function 61494
Value w9214(const Call& c) { Globals& G = *now_; (void)c;   const double a2_57629 = num(c.fn->held_()[0]); const double W6_57619 = num(c.fn->held_()[1]);  Value q2_57632 = c[0]; 
return listed({listed({Value((a2_57629 + ((num(q2_57632) * W6_57619) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_57632)) / 6.0)))))}), listed({Value((a2_57629 + (W6_57619 * num(({ const Value t129211[] = {Value((num(q2_57632) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp_25, undefined, t129211, uint32_t(3)); }))))), Value(3.0)})});
}
// function 61571
Value w9225(const Call& c) { (void)c;     Value a2_57681 = c[0]; 
return listed({listed({a2_57681, Value(0.0)}), listed({a2_57681, Value(2.7)})});
}
// h4 61727
Value f9251(double j_57814, Value q2_57806, Box* e_57811) { Globals& G = *now_; 
return ({ const Value t129629[] = {get(q2_57806, NM(78), SITE(87256)), e_57811->v, Value((j_57814 + 60.0))}; call(G.hash_29, undefined, t129629, uint32_t(3)); });
}
// dogwalk 62164
Value w9297(const Call& c) { (void)c;     Value K_58074 = c[0]; Value q2_58075 = c[1]; Value T4_58076 = c[2]; 
if (less(get(get(K_58074, NM(91), SITE(87661)), NM(69), SITE(87662)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t130243 = K_58074; ({ const Value t130244[] = {q2_58075, Value(26.0), Value(1.2), ({ Obj* t130245 = object(2); copyInto(t130245, ({ const Value t130246 = K_58074; ({ const Value t130247[] = {get(q2_58075, NM(78), SITE(87663))}; invoke(t130246, NM(323), SITE(87664), t130247, uint32_t(1)); }); })); t130245->put(NM(115), Value(1.0)); Value{t130245}; }), TX(495), (less(({ const Value t130250 = T4_58076; ({ const Value t130251[] = {Value(2.0)}; invoke(t130250, NM(97), SITE(87667), t130251, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t130248 = K_58074; ({ const Value t130249[] = {add(get(q2_58075, NM(78), SITE(87665)), Value(9.0))}; invoke(t130248, NM(323), SITE(87666), t130249, uint32_t(1)); }); }) : Value(0.0))}; invoke(t130243, NM(1444), SITE(87668), t130244, uint32_t(6)); }); });
return undefined;
}
// planepole 62494
Value w9335(const Call& c) { (void)c;     Value K_58269 = c[0]; Value q2_58270 = c[1]; Value T4_58271 = c[2]; 
Value P14_58272 = f89(K_58269, T4_58271, made(SHAPE(171), {Value((less(({ const Value t130751 = T4_58271; ({ const Value t130752[] = {Value(1.0)}; invoke(t130751, NM(97), SITE(87953), t130752, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t130753 = P14_58272; ({ const Value t130754[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t130753, NM(204), SITE(87954), t130754, uint32_t(5)); }); });
(void)({ const Value t130755 = P14_58272; ({ const Value t130756[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t130755, NM(203), SITE(87955), t130756, uint32_t(2)); }); });

(void)({ const Value t130757 = P14_58272; ({ const Value t130758[] = {f9336(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t130757, NM(203), SITE(87956), t130758, uint32_t(2)); }); });
(void)({ const Value t130759 = P14_58272; ({ const Value t130760[] = {f9336(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t130759, NM(203), SITE(87957), t130760, uint32_t(2)); }); });
(void)({ const Value t130761 = P14_58272; ({ const Value t130762[] = {f9336(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t130761, NM(203), SITE(87958), t130762, uint32_t(3)); }); });
(void)({ const Value t130763 = P14_58272; ({ const Value t130764[] = {f9336(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t130763, NM(203), SITE(87959), t130764, uint32_t(3)); }); });
(void)({ const Value t130765 = P14_58272; ({ Arr* t130766 = array(4); spread(t130766, element(f9336(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t130766->push(Value(0.32)); t130766->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t130766->push(Value(false)); const Value t130766r = invoke(t130765, NM(207), SITE(87960), t130766->a, uint32_t(t130766->n)); keep(t130766); t130766r; }); });
return undefined;
}
// parachutes 62535
Value w9343(const Call& c) { Globals& G = *now_; (void)c;     Value K_58300 = c[0]; Value q2_58301 = c[1]; Value T4_58302 = c[2]; 
Value P14_58303 = f89(K_58300, T4_58302, undefined);
{ double e_58304 = 0.0;
for (; (e_58304 < 5.0); (e_58304 = (e_58304 + 1.0))) {
{
const Value t130821 = listOf(({ Value t130820 = get(K_58300, NM(94), SITE(87995)); f46(t130820, Value(0.018), Value(e_58304), Value(43.0)); })); Value u_58305 = element(t130821, 0.0); Value r_58306 = element(t130821, 1.0); double al_58307 = ({ Value t130824 = ({ const Value t130822[] = {u_58305, Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t130822, uint32_t(3)); }); (num(t130824) * (1.0 - num(({ const Value t130823[] = {u_58305, Value(0.92), Value(1.0)}; call(G.ease_28, undefined, t130823, uint32_t(3)); })))); }); double a2_58308 = ({ double t130828 = ({ double t130826 = ((-44.0) + (82.0 * num(({ const Value t130825[] = {Value(1.0)}; call(r_58306, undefined, t130825, uint32_t(1)); })))); (t130826 + (14.0 * num(u_58305))); }); (t130828 + (2.0 * std::sin(({ double t130827 = (num(get(K_58300, NM(94), SITE(87996))) * 0.4); (t130827 + e_58304); })))); }); double b_58309 = (78.0 * (1.0 - num(u_58305)));
if ((al_58307 < 0.02)) {
continue;
}
(void)({ const Value t130829 = get(K_58300, NM(99), SITE(87997)); const Value t130831 = get(t130829, NM(151), SITE(87998)); const double t130832 = (num(t130831) * al_58307); set(t130829, NM(151), Value(t130832), SITE(87999)); t130832; });
(void)({ const Value t130833 = P14_58303; ({ const Value t130834[] = {listed({listed({Value((a2_58308 - 3.4)), Value((b_58309 + 5.0))}), listed({Value((a2_58308 - 2.6)), Value((b_58309 + 6.8))}), listed({Value(a2_58308), Value((b_58309 + 7.6))}), listed({Value((a2_58308 + 2.6)), Value((b_58309 + 6.8))}), listed({Value((a2_58308 + 3.4)), Value((b_58309 + 5.0))}), listed({Value((a2_58308 + 1.6)), Value((b_58309 + 5.5))}), listed({Value(a2_58308), Value((b_58309 + 5.1))}), listed({Value((a2_58308 - 1.6)), Value((b_58309 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t130833, NM(203), SITE(88000), t130834, uint32_t(2)); }); });
(void)({ const Value t130835 = P14_58303; ({ const Value t130836[] = {listed({listed({listed({Value((a2_58308 - 3.4)), Value((b_58309 + 5.0))}), listed({Value(a2_58308), Value((b_58309 + 1.5))})}), listed({listed({Value((a2_58308 + 3.4)), Value((b_58309 + 5.0))}), listed({Value(a2_58308), Value((b_58309 + 1.5))})}), listed({listed({Value(a2_58308), Value((b_58309 + 5.1))}), listed({Value(a2_58308), Value((b_58309 + 1.5))})})}), get(P14_58303, NM(196), SITE(88001)), Value(0.6)}; invoke(t130835, NM(205), SITE(88002), t130836, uint32_t(3)); }); });
(void)({ const Value t130837 = P14_58303; ({ const Value t130838[] = {listed({listed({listed({Value(a2_58308), Value(b_58309)}), listed({Value(a2_58308), Value((b_58309 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T4_58302, NM(191), SITE(88003))))))}; invoke(t130837, NM(205), SITE(88004), t130838, uint32_t(3)); }); });
(void)({ const Value t130839 = get(K_58300, NM(99), SITE(88005)); const Value t130841 = get(t130839, NM(151), SITE(88006)); const double t130842 = (num(t130841) / al_58307); set(t130839, NM(151), Value(t130842), SITE(88007)); t130842; });
}
} }
return undefined;
}
// boardwalk 62663
Value w9355(const Call& c) { Globals& G = *now_; (void)c;     Value K_58378 = c[0]; Value q2_58379 = c[1]; Value T4_58380 = c[2]; 
Value P14_58381 = f89(K_58378, T4_58380, undefined); Value l_58382 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t131013 = P14_58381; ({ const Value t131014[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t131013, NM(204), SITE(88111), t131014, uint32_t(5)); }); });
{ double a2_58383 = (-9.0);
for (; (a2_58383 <= 9.0); (void)(a2_58383 = (a2_58383 + 2.25))) {
(void)({ const Value t131016 = l_58382; ({ const Value t131017[] = {listed({listed({Value(a2_58383), Value(0.0)}), listed({Value(a2_58383), Value(1.15)})})}; invoke(t131016, NM(5), SITE(88112), t131017, uint32_t(1)); }); });
} }
(void)({ const Value t131018 = P14_58381; ({ const Value t131019[] = {l_58382, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t131018, NM(205), SITE(88113), t131019, uint32_t(3)); }); });
if ((less(get(get(K_58378, NM(91), SITE(88114)), NM(69), SITE(88115)), Value(0.3), 0) && less(get(get(K_58378, NM(190), SITE(88116)), NM(321), SITE(88117)), Value((-4.0)), 1))) {
(void)({ const Value t131020 = K_58378; ({ const Value t131021[] = {({ Obj* t131022 = object(1); copyInto(t131022, q2_58379); Value{t131022}; }), Value(7.0), Value(0.8), ({ const Value t131023 = K_58378; ({ const Value t131024[] = {get(q2_58379, NM(78), SITE(88118))}; invoke(t131023, NM(323), SITE(88119), t131024, uint32_t(1)); }); }), Value(0.0), ({ const Value t131025 = K_58378; ({ const Value t131026[] = {add(get(q2_58379, NM(78), SITE(88120)), Value(2.0))}; invoke(t131025, NM(323), SITE(88121), t131026, uint32_t(1)); }); })}; invoke(t131020, NM(1444), SITE(88122), t131021, uint32_t(6)); }); });
}
(void)({ const Value t131027[] = {P14_58381, TX(7106), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_1749, undefined, t131027, uint32_t(7)); });
return undefined;
}
// function 63373
Value w9425(const Call& c) { (void)c;   const Value K_58836 = c.fn->held_()[0]; const Value i_58837 = c.fn->held_()[1];  Value X_58848 = c[0]; 
return Value((num(({ const Value t132306 = get(K_58836, NM(62), SITE(88901)); ({ const Value t132307[] = {X_58848, get(i_58837, NM(74), SITE(88902))}; invoke(t132306, NM(6), SITE(88903), t132307, uint32_t(2)); }); })) - 2.4));
}
// mopane 64345
Value w9490(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59190 = c[0]; 
Value L2_59192 = Value(array()); Value W6_59193 = Value(array());
{ double i_59195 = 0.0;
for (; (i_59195 < 5.0); (i_59195 = (i_59195 + 1.0))) {
{
double a2_59196 = ((-0.7) + ((1.4 * i_59195) / 4.0)); double x_59197 = (std::sin(a2_59196) * 0.6); double y_59198 = (0.5 + ((0.34 * std::cos(a2_59196)) * num(f9491((3.0 + i_59195), s2_59190))));
(void)({ const Value t132888 = W6_59193; ({ const Value t132889[] = {({ const Value t132890[] = {Value(0.0), Value(0.0), Value((x_59197 * 0.8)), Value(y_59198), Value(0.016), Value(0.008)}; call(G.stick2_1794, undefined, t132890, uint32_t(6)); })}; invoke(t132888, NM(5), SITE(89198), t132889, uint32_t(1)); }); });
(void)({ const Value t132891 = L2_59192; ({ const Value t132892[] = {({ const Value t132893[] = {Value(({ double t132894 = (num(s2_59190) * 5.0); (t132894 + i_59195); })), Value(x_59197), Value((y_59198 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f9491((9.0 + i_59195), s2_59190))))), Value(12.0), Value(0.2)}; call(G.lobe_1795, undefined, t132893, uint32_t(7)); })}; invoke(t132891, NM(5), SITE(89199), t132892, uint32_t(1)); }); });
}
} }
return ({ const Value t132895[] = {({ const Value t132896[] = {L2_59192, W6_59193}; call(G.many2_1793, undefined, t132896, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132895, uint32_t(2)); });
}
// straight2 64685
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value K_59351 = c[0]; Value q2_59352 = c[1]; Value T4_59353 = c[2]; 
return ({ const Value t133134[] = {K_59351, get(T4_59353, NM(0), SITE(89279)), get(T4_59353, NM(33), SITE(89280)), get(T4_59353, NM(191), SITE(89281)), get(T4_59353, NM(196), SITE(89282))}; call(G.pen3_1569, undefined, t133134, uint32_t(5)); });
}
// table6 64738
Value w9550(const Call& c) { (void)c;     Value K_59382 = c[0]; Value P14_59383 = c[1]; Value T4_59384 = c[2]; Value x_59385 = c[3]; Value w_59386 = c[4]; Value wood4_59387 = c[5]; 
(void)({ const Value t133154 = P14_59383; ({ const Value t133155[] = {Value((num(x_59385) - (num(w_59386) / 2.0))), Value(0.62), w_59386, Value(0.1), wood4_59387}; invoke(t133154, NM(204), SITE(89295), t133155, uint32_t(5)); }); });
(void)({ const Value t133156 = P14_59383; ({ const Value t133157[] = {listed({listed({listed({Value(((num(x_59385) - (num(w_59386) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_59385) - (num(w_59386) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_59385, Value((num(w_59386) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_59385, Value((num(w_59386) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_59387, Value(Jmax(1.2, (0.08 * num(get(P14_59383, NM(191), SITE(89296))))))}; invoke(t133156, NM(205), SITE(89297), t133157, uint32_t(3)); }); });
return undefined;
}
// function 66480
Value w9738(const Call& c) { (void)c;     Value a2_60387 = c[0]; 
return listed({listed({Value((num(a2_60387) * 0.5)), Value(6.5)}), listed({a2_60387, Value(2.9)})});
}
// palm 67540
Value w9886(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137520[] = {Value(8.0), ({ const Value t137521[] = {G.palm3_1932}; call(G.mid3_1941, undefined, t137521, uint32_t(1)); })}; call(G.set6_1924, undefined, t137520, uint32_t(2)); });
}
// function 68295
Value w9913(const Call& c) { (void)c;   const Value r_61073 = c.fn->held_()[0];  Value q2_61097 = c[0]; Value e_61098 = c[1]; 
return add(q2_61097, Value((2.0 * (num(({ const Value t137843[] = {add(Value(5.0), e_61098)}; call(r_61073, undefined, t137843, uint32_t(1)); })) - 0.5))));
}
// coco 71653
Value w10134(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143349[] = {Value(7.0), ({ const Value t143350[] = {G.palm3_1932}; call(G.mid3_1941, undefined, t143350, uint32_t(1)); })}; call(G.set6_1924, undefined, t143349, uint32_t(2)); });
}
// atlas 71690
Value w10146(const Call& c) { Globals& G = *now_; (void)c;     Value X_63009 = c[0]; Value z_63010 = c[1]; Value base9_63011 = c[2]; Value k_63012 = c[3]; Value sd_63013 = c[4]; 
Value n3_63014 = ({ const Value t143420[] = {sd_63013, k_63012, X_63009, z_63010}; call(G.roll_2031, undefined, t143420, uint32_t(4)); }); double off3_63015 = Jmax(0.0, (num(z_63010) - 45.0)); double low9_63016 = (({ double t143426 = (num(base9_63011) - ({ double t143423 = (5.0 * num(({ const Value t143421[] = {z_63010, Value(60.0), Value(110.0)}; call(G.ease_28, undefined, t143421, uint32_t(3)); }))); (t143423 * (1.0 - num(({ const Value t143422[] = {z_63010, Value(260.0), Value(420.0)}; call(G.ease_28, undefined, t143422, uint32_t(3)); })))); })); (t143426 + ({ Value t143425 = ({ const Value t143424[] = {z_63010, Value(260.0), Value(900.0)}; call(G.ease_28, undefined, t143424, uint32_t(3)); }); (num(t143425) * (34.0 + (30.0 * num(n3_63014)))); })); }) + (Jmin(off3_63015, 4000.0) * 0.02));
if (less(z_63010, Value(3000.0), 0)) {
return Value((low9_63016 + (less(z_63010, Value(1000.0), 1) ? (60.0 * num(({ const Value t143427[] = {({ const Value t143428[] = {sd_63013, add(k_63012, Value(300.0)), Value((num(X_63009) / ((num(z_63010) * 0.1) + 200.0)))}; call(G.noise_30, undefined, t143428, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_28, undefined, t143427, uint32_t(3)); }))) : 0.0)));
}
Value a2_63017 = ({ const Value t143429[] = {sd_63013, k_63012, Value((num(X_63009) / ((num(z_63010) * 0.13) + 900.0)))}; call(G.ridge3_2032, undefined, t143429, uint32_t(3)); }); Value b_63018 = ({ const Value t143430[] = {sd_63013, add(k_63012, Value(40.0)), Value((num(X_63009) / ((num(z_63010) * 0.04) + 260.0)))}; call(G.ridge3_2032, undefined, t143430, uint32_t(3)); });
return Value((low9_63016 + ({ double t143432 = (less(z_63010, Value(7000.0), 0) ? 300.0 : (less(z_63010, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t143432 * ({ double t143431 = (0.3 + (0.55 * Jpow(num(a2_63017), 1.5))); (t143431 + ((0.2 * num(b_63018)) * num(b_63018))); })); })));
}
// goattree 72878
Value w10234(const Call& c) { Globals& G = *now_; (void)c;     Value K_63633 = c[0]; Value q2_63634 = c[1]; Value T4_63635 = c[2]; 
Value f3_63636 = get(T4_63635, NM(134), SITE(96922)); double h4_63637 = 5.4; Value P14_63638 = ({ const Value t145319[] = {K_63633, get(T4_63635, NM(0), SITE(96923)), get(T4_63635, NM(33), SITE(96924)), get(T4_63635, NM(191), SITE(96925)), get(T4_63635, NM(196), SITE(96926))}; call(G.pen4_1916, undefined, t145319, uint32_t(5)); });
(void)({ const Value t145320 = T4_63635; ({ const Value t145321[] = {get(T4_63635, NM(0), SITE(96927)), get(T4_63635, NM(33), SITE(96928)), Value(3.0)}; invoke(t145320, NM(281), SITE(96929), t145321, uint32_t(3)); }); });
(void)({ Value t145322 = get(q2_63634, NM(81), SITE(96930)); Value t145323 = get(q2_63634, NM(74), SITE(96931)); Value t145324 = get(q2_63634, NM(78), SITE(96932)); Value t145325 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2458(K_63633, TX(7228), t145322, t145323, Value((h4_63637 * 1.15)), t145324, f3_63636, t145325, get(T4_63635, NM(33), SITE(96933))); });
(void)({ const Value t145326 = P14_63638; ({ const Value t145327[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t145328[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_63636, undefined, t145328, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T4_63635, NM(191), SITE(96934))))))}; invoke(t145326, NM(205), SITE(96935), t145327, uint32_t(3)); }); });

const Value t145329 = K_63633; needObject(t145329); Value c2_63640 = get(t145329, NM(99), SITE(96936));
(void)({ const Value t145330 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t145331[] = {Value(function(w10236, "", 2, {c2_63640, T4_63635, K_63633, q2_63634}, 2))}; invoke(t145330, NM(12), SITE(96937), t145331, uint32_t(1)); }); });
(void)f10235(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_63633, q2_63634);
(void)({ const Value t145332 = K_63633; ({ const Value t145333[] = {add(get(q2_63634, NM(81), SITE(96938)), Value(4.0)), get(q2_63634, NM(74), SITE(96939)), ({ Obj* t145334 = object(4); copyInto(t145334, ({ const Value t145335 = K_63633; ({ const Value t145336[] = {get(q2_63634, NM(78), SITE(96940))}; invoke(t145335, NM(323), SITE(96941), t145336, uint32_t(1)); }); })); t145334->put(NM(84), TX(847)); t145334->put(NM(512), TX(1833)); t145334->put(NM(85), Value((-1.0))); Value{t145334}; })}; invoke(t145332, NM(96), SITE(96942), t145333, uint32_t(3)); }); });
return undefined;
}
// species 74207
Value w10313(const Call& c) { (void)c;     Value r_63921 = c[0]; 
return (less(r_63921, Value(0.8), 0) ? listed({TX(1905), Value(8.0), Value(14.0)}) : listed({TX(1836), Value(6.0), Value(9.0)}));
}
// flowers 74541
Value w10348(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64014 = c[0]; 
const Value t146123 = S37_64014; needObject(t146123); Value P14_64015 = get(t146123, NM(601), SITE(97386)); Value mat5_64016 = get(t146123, NM(197), SITE(97387)); Value r_64017 = get(t146123, NM(97), SITE(97388));
(void)({ const Value t146124 = S37_64014; ({ const Value t146125[] = {Value(function(w10349, "", 0, {S37_64014, P14_64015, mat5_64016, r_64017}, 2))}; invoke(t146124, NM(1003), SITE(97389), t146125, uint32_t(1)); }); });
(void)({ const Value t146126[] = {S37_64014, Value(0.4)}; call(G.seller2_2092, undefined, t146126, uint32_t(2)); });
(void)({ const Value t146127[] = {S37_64014, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2093, undefined, t146127, uint32_t(2)); });
if (less(({ const Value t146128[] = {Value(2.0)}; call(r_64017, undefined, t146128, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t146129[] = {S37_64014, Value((-0.6)), ({ const Value t146130 = S37_64014; ({ const Value t146131[] = {G.CLOTHS_1879, Value(3.0)}; invoke(t146130, NM(887), SITE(97390), t146131, uint32_t(2)); }); }), made(SHAPE(203), {Value(2.5)})}; call(G.sunshade_5547, undefined, t146129, uint32_t(4)); });
}
return undefined;
}
// stalls 74682
Value w10368(const Call& c) { Globals& G = *now_; (void)c;     Value K_64080 = c[0]; Value t146285 = c[1]; if (t146285.undef()) t146285 = Value(0.9); Value free4_64081 = t146285; 
return f2527(K_64080, made(SHAPE(1658), {Value(47.0), Value(7.3), free4_64081, Value((less(free4_64081, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w10369, "kinds", 1, {}, 2)), (equal(get(({ Value t146288 = get(K_64080, NM(344), SITE(97500)); element(t146288, get(({ const Value t146286 = get(K_64080, NM(90), SITE(97501)); ({ const Value t146287[] = {get(K_64080, NM(81), SITE(97502))}; invoke(t146286, NM(64), SITE(97503), t146287, uint32_t(1)); }); }), NM(67), SITE(97504))); }), NM(351), SITE(97505)), TX(7372)) ? G.DRAWK_2107 : G.draw3_2096)}));
}
// beach2 74886
Value w10407(const Call& c) { Globals& G = *now_; (void)c;     Value X_64254 = c[0]; Value z_64255 = c[1]; Value base9_64256 = c[2]; Value k_64257 = c[3]; Value sd_64258 = c[4]; 
Value shore5_64259 = ({ const Value t146667[] = {sd_64258, X_64254}; call(G.SHORE_1921, undefined, t146667, uint32_t(2)); }); Value n3_64260 = ({ const Value t146668[] = {sd_64258, k_64257, X_64254, Value(((num(z_64255) * 0.42) + 230.0)), Value(((num(z_64255) * 0.15) + 70.0)), Value(((num(z_64255) * 0.05) + 22.0))}; call(G.N3_2123, undefined, t146668, uint32_t(6)); });
if (less(z_64255, shore5_64259, 0)) {
return ({ Value t146673 = ({ const Value t146669[] = {Value((num(base9_64256) - 0.6)), ({ const Value t146670[] = {Value(Jmax(2.2, (num(base9_64256) - 3.4))), Value(0.9), ({ const Value t146671[] = {z_64255, Value(58.0), shore5_64259}; call(G.ease_28, undefined, t146671, uint32_t(3)); })}; call(G.mix_26, undefined, t146670, uint32_t(3)); }), ({ const Value t146672[] = {z_64255, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t146672, uint32_t(3)); })}; call(G.mix_26, undefined, t146669, uint32_t(3)); }); add(t146673, Value((0.2 * num(n3_64260)))); });
}
double cape2_64261 = (less(z_64255, Value(700.0), 1) ? (num(({ const Value t146674[] = {sd_64258, add(k_64257, Value(200.0)), Value((num(X_64254) / ((num(z_64255) * 0.5) + 700.0)))}; call(G.noise_30, undefined, t146674, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_64261 > 0.0) ? Value(({ double t146675 = ((1.0 - std::exp(((-cape2_64261) * 3.0))) * (90.0 + (num(z_64255) * 0.03))); (t146675 * (0.7 + (0.5 * num(n3_64260)))); })) : ({ const Value t146676[] = {Value(8.0), z_64255}; call(G.deep2_2128, undefined, t146676, uint32_t(2)); }));
}
// swim 75745
Value w10449(const Call& c) { Globals& G = *now_; (void)c;     Value K_64352 = c[0]; Value X_64353 = c[1]; Value z_64354 = c[2]; Value seed2_64355 = c[3]; Value t146782 = c[4]; if (t146782.undef()) t146782 = Value(object()); Value o_64356 = t146782; 
const Value t146784 = listOf(({ const Value t146783[] = {K_64352, X_64353, z_64354}; call(G.foot4_1958, undefined, t146783, uint32_t(3)); })); Value x_64357 = element(t146784, 0.0); Value y_64358 = element(t146784, 1.0); Value m3_64359 = element(t146784, 2.0); double S37_64360 = Jmod(double(u32(num(seed2_64355)) >> (u32(0.0) & 31)), 64.0); double girl_64361 = double(i32(double(i32(S37_64360) >> (u32(2.0) & 31))) & i32(1.0)); Value skin2_64362 = element(listed({TX(7444), TX(7445), TX(7446), TX(7447)}), double(i32(S37_64360) & i32(3.0))); Value col_64363 = element(listed({TX(7448), TX(7449), TX(7450), TX(6253), TX(7451), TX(7452)}), Jmod(S37_64360, 6.0)); Value f3_64364 = ({ const Value t146785[] = {K_64352}; call(G.near6_1913, undefined, t146785, uint32_t(1)); });
if (((less(x_64357, Value((num(get(get(K_64352, NM(204), SITE(97774)), NM(0), SITE(97775))) - 30.0)), 0) || less(x_64357, add(get(K_64352, NM(264), SITE(97776)), Value(30.0)), 1)) || less(get(get(K_64352, NM(91), SITE(97777)), NM(69), SITE(97778)), Value(0.25), 1))) {
return undefined;
}
const Value t146786 = K_64352; needObject(t146786); Value c2_64365 = get(t146786, NM(99), SITE(97779));
(void)({ const Value t146787 = c2_64365; invoke(t146787, NM(54), SITE(97780), nullptr, uint32_t(0)); });
if (less(get(get(K_64352, NM(190), SITE(97781)), NM(222), SITE(97782)), Value(0.05), 1)) {
{
(void)({ const Value t146790 = ({ const Value t146788 = K_64352; ({ const Value t146789[] = {G.BLACK13_2144, Value((0.28 * num(get(get(K_64352, NM(190), SITE(97783)), NM(222), SITE(97784)))))}; invoke(t146788, NM(188), SITE(97785), t146789, uint32_t(2)); }); }); set(c2_64365, NM(49), t146790, SITE(97786)); t146790; });
(void)({ const Value t146791 = c2_64365; invoke(t146791, NM(132), SITE(97787), nullptr, uint32_t(0)); });
(void)({ const Value t146792 = c2_64365; ({ const Value t146793[] = {x_64357, y_64358, Value((0.35 * num(m3_64359))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t146792, NM(133), SITE(97788), t146793, uint32_t(7)); }); });
(void)({ const Value t146794 = c2_64365; invoke(t146794, NM(134), SITE(97789), nullptr, uint32_t(0)); });
}
}
(void)f465(c2_64365, x_64357, y_64358, m3_64359, ({ Obj* t146795 = object(12); copyInto(t146795, ({ const Value t146796 = K_64352; ({ const Value t146797[] = {Value(S37_64360)}; invoke(t146796, NM(323), SITE(97790), t146797, uint32_t(1)); }); })); t146795->put(NM(105), skin2_64362); t146795->put(NM(240), Value(1.0)); t146795->put(NM(113), Value(1.0)); t146795->put(NM(102), (truthy(girl_64361) ? col_64363 : skin2_64362)); t146795->put(NM(103), col_64363); t146795->put(NM(123), Value(girl_64361)); t146795->put(NM(106), skin2_64362); t146795->put(NM(94), get(K_64352, NM(94), SITE(97791))); t146795->put(NM(255), Value(function(w10450, "tint", 1, {f3_64364, K_64352}, 2))); t146795->put(NM(195), ({ const Value t146798 = K_64352; ({ const Value t146799[] = {get(K_64352, NM(195), SITE(97792)), Value(0.7)}; invoke(t146798, NM(188), SITE(97793), t146799, uint32_t(2)); }); })); copyInto(t146795, o_64356); Value{t146795}; }));
(void)({ const Value t146800 = c2_64365; invoke(t146800, NM(61), SITE(97794), nullptr, uint32_t(0)); });
return undefined;
}
// function 76573
Value w10505(const Call& c) { (void)c;   const Value x_64723 = c.fn->held_()[0]; const Value w_64724 = c.fn->held_()[1];  Value __64729 = c[0]; Value v_64730 = c[1]; 
return listed({listed({x_64723, Value((5.0 + (num(v_64730) * 6.0)))}), listed({add(x_64723, w_64724), Value((5.0 + (num(v_64730) * 6.0)))})});
}
// function 77108
Value w10549(const Call& c) { (void)c;     Value __65082 = c[0]; Value e_65083 = c[1]; 
return listed({Value(((-9.6) + (num(e_65083) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_65083)) & i32(1.0)))))});
}
// panthersign 77589
Value w10600(const Call& c) { Globals& G = *now_; (void)c;     Value K_65449 = c[0]; Value q2_65450 = c[1]; Value T4_65451 = c[2]; 
Value P14_65452 = ({ const Value t150069[] = {K_65449, T4_65451}; call(G.small5_2154, undefined, t150069, uint32_t(2)); });
(void)({ const Value t150070 = P14_65452; ({ const Value t150071[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t150072 = T4_65451; ({ const Value t150073[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t150072, NM(134), SITE(99755), t150073, uint32_t(1)); }); }), Value(1.7)}; invoke(t150070, NM(205), SITE(99756), t150071, uint32_t(3)); }); });
(void)({ const Value t150074 = P14_65452; ({ const Value t150075[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t150076 = T4_65451; ({ const Value t150077[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t150076, NM(134), SITE(99757), t150077, uint32_t(1)); }); })}; invoke(t150074, NM(203), SITE(99758), t150075, uint32_t(2)); }); });
(void)({ const Value t150078 = P14_65452; ({ const Value t150079[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t150080 = K_65449; ({ const Value t150081[] = {G.BLACK13_2144, Value(0.9)}; invoke(t150080, NM(188), SITE(99759), t150081, uint32_t(2)); }); }), Value(false)}; invoke(t150078, NM(456), SITE(99760), t150079, uint32_t(3)); }); });
(void)({ const Value t150082 = P14_65452; ({ const Value t150083[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t150084 = T4_65451; ({ const Value t150085[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t150084, NM(134), SITE(99761), t150085, uint32_t(1)); }); })}; invoke(t150082, NM(204), SITE(99762), t150083, uint32_t(5)); }); });
(void)({ const Value t150086 = P14_65452; ({ const Value t150087[] = {TX(7551), Value(0.0), Value(1.14), Value(0.24), ({ const Value t150088 = K_65449; ({ const Value t150089[] = {G.BLACK13_2144}; invoke(t150088, NM(188), SITE(99763), t150089, uint32_t(1)); }); })}; invoke(t150086, NM(60), SITE(99764), t150087, uint32_t(5)); }); });
return undefined;
}
// cattle 77634
Value w10608(const Call& c) { (void)c;     Value K_65491 = c[0]; Value q2_65492 = c[1]; Value T4_65493 = c[2]; 
double n3_65494 = (3.0 + double(i32((num(({ const Value t150193 = T4_65493; ({ const Value t150194[] = {Value(1.0)}; invoke(t150193, NM(97), SITE(99839), t150194, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_65495 = 0.0;
for (; (j_65495 < n3_65494); (j_65495 = (j_65495 + 1.0))) {
{
Value X_65496 = ({ Value t150199 = ({ Value t150196 = get(q2_65492, NM(81), SITE(99840)); add(t150196, Value(((j_65495 - (n3_65494 / 2.0)) * 6.0))); }); add(t150199, Value((3.0 * num(({ const Value t150197 = T4_65493; ({ const Value t150198[] = {Value((30.0 + j_65495))}; invoke(t150197, NM(97), SITE(99841), t150198, uint32_t(1)); }); }))))); }); Value z_65497 = ({ Value t150202 = get(q2_65492, NM(74), SITE(99842)); add(t150202, Value((8.0 * num(({ const Value t150200 = T4_65493; ({ const Value t150201[] = {Value((20.0 + j_65495))}; invoke(t150200, NM(97), SITE(99843), t150201, uint32_t(1)); }); }))))); });
(void)({ const Value t150203 = K_65491; ({ const Value t150204[] = {TX(433), X_65496, z_65497, made(SHAPE(1675), {Value((less(({ const Value t150205 = T4_65493; ({ const Value t150206[] = {Value((4.0 + j_65495))}; invoke(t150205, NM(97), SITE(99844), t150206, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t150207 = (num(get(K_65491, NM(94), SITE(99845))) * 0.16); (t150207 + (j_65495 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t150209 = listed({TX(934), TX(1014), TX(7563), TX(7564)}); element(t150209, double(i32(num(({ Value t150208 = get(q2_65492, NM(78), SITE(99846)); add(t150208, Value(j_65495)); }))) & i32(3.0))); }), ({ Value t150210 = get(K_65491, NM(94), SITE(99847)); add(t150210, Value(j_65495)); })})}; invoke(t150203, NM(914), SITE(99848), t150204, uint32_t(4)); }); });
if (less(({ const Value t150211 = T4_65493; ({ const Value t150212[] = {Value((40.0 + j_65495))}; invoke(t150211, NM(97), SITE(99849), t150212, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150213 = K_65491; ({ const Value t150214[] = {TX(7295), add(X_65496, Value(1.6)), Value((num(z_65497) - 0.5)), made(SHAPE(1476), {Value(1.0), TX(7561)})}; invoke(t150213, NM(914), SITE(99850), t150214, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 79020
Value w10690(const Call& c) { (void)c;     Value __65970 = c[0]; Value e_65971 = c[1]; 
return listed({Value(((-11.0) + (num(e_65971) * 1.8))), Value(3.3)});
}
// function 79800
Value w10765(const Call& c) { Globals& G = *now_; (void)c;   const double k_66524 = num(c.fn->held_()[0]); const double R3_66513 = num(c.fn->held_()[1]); const double H5_66514 = num(c.fn->held_()[2]);  Value __66525 = c[0]; Value e_66526 = c[1]; 
return f10762(({ double t153373 = (num(e_66526) / 48.0); (t153373 * G.TAU40_2208); }), k_66524, R3_66513, H5_66514);
}
// faded2 79929
Value w10778(const Call& c) { (void)c;     Value K_66605 = c[0]; Value a2_66606 = c[1]; Value f3_66607 = c[2]; 
Value g_66608 = get(get(K_66605, NM(99), SITE(101739)), NM(151), SITE(101740));
(void)({ Value t153658 = get(K_66605, NM(99), SITE(101741)); ({ const double t153657 = (num(g_66608) * num(a2_66606)); set(t153658, NM(151), Value(t153657), SITE(101742)); t153657; }); });
(void)call(f3_66607, undefined, nullptr, uint32_t(0));
(void)({ const Value t153659 = g_66608; set(get(K_66605, NM(99), SITE(101743)), NM(151), t153659, SITE(101744)); t153659; });
return undefined;
}
// function 81840
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67166 = c[0]; Value k_67167 = c[1]; 
return add(q2_67166, get(element(G.HALL_2334, k_67167), NM(14), SITE(102498)));
}
// function 82668
Value w11033(const Call& c) { (void)c;     Value v_67735 = c[0]; 
return Value((num(v_67735) * 0.4));
}
// catch 82913
Value w11073(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67875 = c[0]; 
if ((!truthy(get(E2_67875, NM(223), SITE(103201))) || less(get(E2_67875, NM(891), SITE(103202)), Value(0.3), 0))) {
return undefined;
}
double T4_67876 = 2.6; Value b_67877 = ({ const Value t156313[] = {({ Value t156316 = get(E2_67875, NM(93), SITE(103203)); add(t156316, Value((num(({ const Value t156314 = E2_67875; ({ const Value t156315[] = {Value(5.0)}; invoke(t156314, NM(97), SITE(103204), t156315, uint32_t(1)); }); })) * 9.0))); }), Value(T4_67876)}; call(G.flight2_2399, undefined, t156313, uint32_t(2)); }); double left_67878 = double(i32(num(get(b_67877, NM(86), SITE(103205)))) & i32(1.0)); Value u_67879 = (truthy(left_67878) ? Value((1.0 - num(get(b_67877, NM(818), SITE(103206))))) : get(b_67877, NM(818), SITE(103207)));
(void)({ const Value t156317[] = {E2_67875, Value(1.0), Value((-2.6)), made(SHAPE(2), {(truthy(left_67878) ? TX(771) : TX(916)), Value(1.0)})}; call(G.kid2_2403, undefined, t156317, uint32_t(4)); });
(void)({ const Value t156318[] = {E2_67875, Value(2.0), Value(2.6), made(SHAPE(2), {(truthy(left_67878) ? TX(916) : TX(771)), Value((-1.0))})}; call(G.kid2_2403, undefined, t156318, uint32_t(4)); });
(void)({ const Value t156319[] = {E2_67875, ({ const Value t156320[] = {Value((-2.3)), Value(2.3), u_67879}; call(G.mix_26, undefined, t156320, uint32_t(3)); }), add(Value(1.2), get(b_67877, NM(155), SITE(103208))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball2_2402, undefined, t156319, uint32_t(5)); });
return undefined;
}
// span3 83271
Value w11108(const Call& c) { (void)c;     Value K_68000 = c[0]; Value z_68001 = c[1]; Value t156646 = c[2]; if (t156646.undef()) t156646 = Value(0.0); Value pad2_68002 = t156646; 
if (truthy(get(K_68000, NM(142), SITE(103452)))) {
return ({ const Value t156647 = K_68000; ({ const Value t156648[] = {z_68001, pad2_68002}; invoke(t156647, NM(142), SITE(103453), t156648, uint32_t(2)); }); });
}
double q2_68003 = ({ Value t156649 = add(z_68001, get(K_68000, NM(249), SITE(103454))); (num(t156649) / num(get(K_68000, NM(154), SITE(103455)))); }); Value c2_68004 = ({ const Value t156650 = K_68000; ({ const Value t156651[] = {get(K_68000, NM(81), SITE(103456)), z_68001}; invoke(t156650, NM(260), SITE(103457), t156651, uint32_t(2)); }); });
return listed({Value((({ Value t156652 = get(K_68000, NM(81), SITE(103458)); (num(t156652) - ((num(c2_68004) - num(get(get(K_68000, NM(204), SITE(103459)), NM(0), SITE(103460)))) * q2_68003)); }) - num(pad2_68002))), add(({ Value t156653 = get(K_68000, NM(81), SITE(103461)); add(t156653, Value(((num(get(K_68000, NM(264), SITE(103462))) - num(c2_68004)) * q2_68003))); }), pad2_68002)});
}
// seen 85426
Value w11193(const Call& c) { Globals& G = *now_; (void)c;     Value K_68223 = c[0]; 
return ({ const Value t156999 = ({ const Value t156998[] = {get(K_68223, NM(90), SITE(103725)), Value((num(get(K_68223, NM(88), SITE(103726))) - 30.0)), add(get(K_68223, NM(89), SITE(103727)), Value(30.0))}; call(G.locksNear_2323, undefined, t156998, uint32_t(3)); }); ({ const Value t157000[] = {Value(function(w11194, "", 1, {K_68223}, 2))}; invoke(t156999, NM(4), SITE(103728), t157000, uint32_t(1)); }); });
}
// base5 85433
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68229 = c[0]; Value col_68230 = c[1]; Value low9_68231 = c[2]; 
(void)({ const Value t157009 = B8_68229; ({ const Value t157010[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_68231, Value(0.3)}; invoke(t157009, NM(204), SITE(103733), t157010, uint32_t(6)); }); });
(void)({ const Value t157011 = B8_68229; ({ const Value t157012[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_2482 - 1.2)), col_68230, Value(0.0)}; invoke(t157011, NM(204), SITE(103734), t157012, uint32_t(6)); }); });
for (Walk t157013(listed({Value(2.9), Value(4.7)})); t157013.next();) { Value y_68232 = t157013.now();
(void)({ const Value t157014 = B8_68229; ({ const Value t157015[] = {listed({listed({Value((-6.0)), y_68232}), listed({Value(6.0), y_68232})}), null, Value(0.0), Value(0.22)}; invoke(t157014, NM(195), SITE(103735), t157015, uint32_t(4)); }); });
}
(void)({ const Value t157016 = B8_68229; ({ const Value t157017[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t157016, NM(204), SITE(103736), t157017, uint32_t(6)); }); });
return undefined;
}
// fireworks 88337
Value w11406(const Call& c) { (void)c;     Value d_69369 = c[0]; 
return Value((less(d_69369, Value(200.0), 1) && less(d_69369, Value(244.0), 0)));
}
// function 88761
Value w11472(const Call& c) { (void)c;   const Value k_69761 = c.fn->held_()[0]; const Value RG_69752 = c.fn->held_()[1];  Value e_69762 = c[0]; 
return ({ const bool t160744 = equal(element(e_69762, 0.0), k_69761); !t160744 ? Value(t160744) : ({ Value t160742; t160742 = ({ const Value t160743 = element(RG_69752, k_69761); if (t160743.none()) goto L160741; get(t160743, NM(2855), SITE(105771)); }); L160741: t160742; }); });
}
// function 89187
Value w11485(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_69820 = c.fn->held_()[0];  Value K2_69828 = c[0]; 
return ({ const Value t160840[] = {K2_69828, ({ const Value t160841 = P14_69820; ({ const Value t160842[] = {Value(0.0)}; invoke(t160841, NM(76), SITE(105844), t160842, uint32_t(1)); }); }), ({ const Value t160843 = P14_69820; ({ const Value t160844[] = {Value(0.0)}; invoke(t160843, NM(198), SITE(105845), t160844, uint32_t(1)); }); }), get(P14_69820, NM(191), SITE(105846)), get(P14_69820, NM(196), SITE(105847))}; call(G.pen5_2630, undefined, t160840, uint32_t(5)); });
}
// neon 89822
Value w11506(const Call& c) { Globals& G = *now_; (void)c;     Value K_69958 = c[0]; Value P14_69959 = c[1]; Value r_69960 = c[2]; Value i_69961 = c[3]; Value G14_69962 = c[4]; Value X_69963 = c[5]; 
Value u_69964 = ({ const Value t161020[] = {Value(1.0)}; call(r_69960, undefined, t161020, uint32_t(1)); }); double n3_69965 = (std::fabs(num(i_69961)) * 4.0);
if (less(u_69964, Value(0.1), 0)) {
{
(void)({ const Value t161021[] = {K_69958, P14_69959, r_69960, i_69961, G14_69962, X_69963}; call(G.cornershrineOr_2722, undefined, t161021, uint32_t(6)); });
return undefined;
}
}
if (less(u_69964, Value(0.24), 0)) {
{
(void)({ const Value t161022[] = {K_69958, P14_69959, Value(0.2), Value((num(G14_69962) - 0.4)), i_69961, X_69963, Value((5.0 + double(i32((num(({ const Value t161023[] = {Value(2.0)}; call(r_69960, undefined, t161023, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_2718, undefined, t161022, uint32_t(7)); });
(void)f3324(K_69958, P14_69959, 2.0, 9.0, (num(G14_69962) - 4.0), 8.5, i_69961);
return undefined;
}
}

if (less(u_69964, Value(0.8), 0)) {
{
double w_69968 = (less(u_69964, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t161024[] = {K_69958, X_69963, G14_69962, Value(function(w11508, "", 0, {K_69958, P14_69959, G14_69962, Value(w_69968), Value(n3_69965), X_69963}, 2)), Value(function(w11509, "", 0, {K_69958, P14_69959, G14_69962, Value(w_69968), Value(n3_69965), X_69963}, 2))}; call(G.pair_2720, undefined, t161024, uint32_t(5)); });
}
} else {
(void)({ const Value t161025[] = {K_69958, P14_69959, Value(0.0), G14_69962, Value((n3_69965 + 1.0)), X_69963, made(SHAPE(1754), {Value((7.0 + double(i32((num(({ const Value t161026[] = {Value(3.0)}; call(r_69960, undefined, t161026, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_2716, undefined, t161025, uint32_t(7)); });
}
return undefined;
}
// function 92153
Value w11624(const Call& c) { (void)c;     Value __70765 = c[0]; Value e_70766 = c[1]; 
return listed({Value(((-13.0) + ((num(e_70766) * 13.0) / 6.0))), Value(f11623(Value(((-13.0) + ((num(e_70766) * 13.0) / 6.0)))))});
}
// teapickers 93445
Value w11759(const Call& c) { Globals& G = *now_; (void)c;     Value K_71641 = c[0]; Value q2_71642 = c[1]; Value T4_71643 = c[2]; 
double n3_71644 = (3.0 + double(i32((num(({ const Value t165638 = T4_71643; ({ const Value t165639[] = {Value(1.0)}; invoke(t165638, NM(97), SITE(108412), t165639, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_71645 = ({ const Value t165640[] = {K_71641, T4_71643}; call(G.at7_2782, undefined, t165640, uint32_t(2)); }); Value f3_71646 = ({ const Value t165641[] = {K_71641}; call(G.near6_1913, undefined, t165641, uint32_t(1)); });
{ double j_71647 = 0.0;
for (; (j_71647 < n3_71644); (j_71647 = (j_71647 + 1.0))) {
{
double a2_71648 = ((j_71647 - (n3_71644 / 2.0)) * 1.8);
(void)({ const Value t165643 = K_71641; ({ const Value t165644[] = {add(get(q2_71642, NM(81), SITE(108413)), Value(a2_71648)), get(q2_71642, NM(74), SITE(108414)), ({ Obj* t165645 = object(8); copyInto(t165645, ({ const Value t165646 = K_71641; ({ const Value t165647[] = {({ Value t165648 = get(q2_71642, NM(78), SITE(108415)); add(t165648, Value(j_71647)); })}; invoke(t165646, NM(323), SITE(108416), t165647, uint32_t(1)); }); })); t165645->put(NM(102), TX(7879)); t165645->put(NM(103), TX(7879)); t165645->put(NM(115), Value(2.0)); t165645->put(NM(116), TX(7044)); t165645->put(NM(84), TX(608)); t165645->put(NM(94), Value(({ double t165649 = (num(get(K_71641, NM(94), SITE(108417))) * 0.5); (t165649 + j_71647); }))); t165645->put(NM(85), Value((truthy(double(i32(j_71647) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t165645}; })}; invoke(t165643, NM(96), SITE(108418), t165644, uint32_t(3)); }); });
(void)({ const Value t165650 = P14_71645; ({ const Value t165651[] = {listed({listed({listed({Value((a2_71648 - 0.16)), Value(1.3)}), listed({Value((a2_71648 + 0.16)), Value(1.0)})})}), ({ const Value t165652[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_71646, undefined, t165652, uint32_t(1)); }), Value(1.4)}; invoke(t165650, NM(205), SITE(108419), t165651, uint32_t(3)); }); });
(void)({ const Value t165653 = P14_71645; ({ const Value t165654[] = {listed({listed({Value((a2_71648 + (truthy(double(i32(j_71647) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_71648 + (truthy(double(i32(j_71647) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_71648 + (truthy(double(i32(j_71647) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_71648 + (truthy(double(i32(j_71647) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t165655[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_71646, undefined, t165655, uint32_t(1)); })}; invoke(t165653, NM(203), SITE(108420), t165654, uint32_t(2)); }); });
}
} }
return undefined;
}
// snow 94080
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value d_71969 = c[0]; 
Value l_71970 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_71971 = 1.0;
for (; ({ double t166274 = i_71971; less(Value(t166274), lengthOf(l_71970, SITE(108724)), 0); }); (i_71971 = (i_71971 + 1.0))) {
if (less(d_71969, element(element(l_71970, i_71971), 0.0), 2)) {
return ({ const Value t166275[] = {element(element(l_71970, (i_71971 - 1.0)), 1.0), element(element(l_71970, i_71971), 1.0), Value(({ double t166277 = (num(d_71969) - num(element(element(l_71970, (i_71971 - 1.0)), 0.0))); (t166277 / ({ Value t166276 = element(element(l_71970, i_71971), 0.0); (num(t166276) - num(element(element(l_71970, (i_71971 - 1.0)), 0.0))); })); }))}; call(G.mix_26, undefined, t166275, uint32_t(3)); });
}
} }
return Value(320.0);
}
// species 94410
Value w11837(const Call& c) { (void)c;     Value r_71979 = c[0]; 
return (less(r_71979, Value(0.74), 0) ? listed({TX(2111), Value(5.0), Value(12.0)}) : (less(r_71979, Value(0.88), 0) ? listed({TX(2118), Value(5.0), Value(9.0)}) : listed({TX(7786), Value(5.0), Value(9.0)})));
}
// function 95902
Value w11957(const Call& c) { (void)c;     Value q2_72557 = c[0]; 
return get(q2_72557, NM(459), SITE(109439));
}
// left 97295
bool f12230(Value t0_73877, Value budget_73876) { 
return less(Value((num(({ const Value t169143 = global(NM(997), SITE(110704)); invoke(t169143, NM(907), SITE(110705), nullptr, uint32_t(0)); })) - num(t0_73877))), budget_73876, 0);
}
// mid22 98197
Value w12313(const Call& c) { (void)c;     Value l_74279 = c[0]; 
return ({ Value t169807 = ({ const Value t169805 = ({ const Value t169804 = l_74279; invoke(t169804, NM(187), SITE(111328), nullptr, uint32_t(0)); }); ({ const Value t169806[] = {Value(function(w12314, "", 2, {}, 2))}; invoke(t169805, NM(21), SITE(111329), t169806, uint32_t(1)); }); }); element(t169807, double(i32(num(lengthOf(l_74279, SITE(111330)))) >> (u32(1.0) & 31))); });
}
// levelAt 99994
Value w12381(const Call& c) { Globals& G = *now_; (void)c;     Value d_74489 = c[0]; 
return Value((less(d_74489, element(element(G.LEVELS2_3107, 1.0), 0.0), 1) ? 0.0 : (less(d_74489, element(element(G.LEVELS2_3107, 2.0), 0.0), 1) ? 1.0 : (less(d_74489, element(element(G.LEVELS2_3107, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// function 100080
Value w12391(const Call& c) { (void)c;     Value q2_74525 = c[0]; 
return q2_74525;
}
// inTun 100251
Value f12423(double s2_74702, Value tun_74681) { 
return ({ const Value t170899 = tun_74681; ({ const Value t170900[] = {Value(function(w12424, "", 1, {Value(s2_74702)}, 2))}; invoke(t170899, NM(326), SITE(112126), t170900, uint32_t(1)); }); });
}
// footAt 101186
Value w12589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75671 = c[0]; Value o_75672 = c[1]; 
Value p_75673 = ({ Obj* t172622 = object(2); t172622->put(NM(81), s2_75671); copyInto(t172622, ({ const Value t172623 = get(self, NM(93), SITE(113878)); ({ const Value t172624[] = {s2_75671, Value(object())}; invoke(t172623, NM(949), SITE(113879), t172624, uint32_t(2)); }); })); Value{t172622}; }); double z_75674 = (30.0 - num(({ const Value t172625[] = {p_75673, o_75672}; call(G.bow2_2864, undefined, t172625, uint32_t(2)); })));
double low9_75675 = 1000000000.0;
for (Walk t172626(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t172626.next();) { Value e_75676 = t172626.now();
(void)(low9_75675 = ({ double t172630 = low9_75675; Jmin(t172630, num(({ const Value t172627 = self; ({ const Value t172628[] = {({ Obj* t172629 = object(2); copyInto(t172629, p_75673); t172629->put(NM(81), add(s2_75671, e_75676)); Value{t172629}; }), Value((-1.0)), Value((-num(o_75672))), Value(z_75674)}; invoke(t172627, NM(726), SITE(113880), t172628, uint32_t(4)); }); }))); }));
}
return Value(low9_75675);
}
// size 101387
Value w12603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_75735 = c[0]; Value h4_75736 = c[1]; Value f3_75737 = c[2]; Value dpr2_75738 = c[3]; 
Value f1_75739 = ({ const Value t172877 = get(self, NM(799), SITE(114199)); truthy(t172877) ? t172877 : Value((less(w_75735, h4_75736, 1) ? (num(h4_75736) * 0.86) : (num(w_75735) * 0.76))); }); double wide4_75740 = Jmin(num(f3_75737), (num(f1_75739) * 0.85)); double up6_75741 = (((G.TOP6_3128 * num(h4_75736)) / wide4_75740) + 0.27); double half5_75742 = ({ double t172878 = std::atan(((num(w_75735) / 2.0) / wide4_75740)); (t172878 + G.EDGE_3133); }); double B8_75743 = ((2.0 * half5_75742) * num(f1_75739)); double A3_75744 = ((up6_75741 + G.DOWN_3127) * num(f1_75739)); double q2_75745 = Jmin(Jmin(Jmin(num(dpr2_75738), 2.0), (2048.0 / B8_75743)), std::sqrt((2700000.0 / (A3_75744 * B8_75743)))); double W6_75746 = Jround((B8_75743 * q2_75745)); double H5_75747 = Jround((A3_75744 * q2_75745)); double F6_75748 = (num(f1_75739) * q2_75745);
if (truthy(({ const Value t172884 = ({ const Value t172883 = ({ const Value t172880 = ({ const Value t172879 = get(self, NM(736), SITE(114200)); !truthy(t172879) ? t172879 : Value((std::fabs((num(get(self, NM(736), SITE(114201))) - W6_75746)) < (W6_75746 * 0.1))); }); !truthy(t172880) ? t172880 : Value((std::fabs((num(get(self, NM(247), SITE(114202))) - F6_75748)) < (F6_75748 * 0.2))); }); !truthy(t172883) ? t172883 : Value((({ double t172882 = ({ Value t172881 = get(self, NM(176), SITE(114203)); (num(t172881) / num(get(self, NM(247), SITE(114204)))); }); (t172882 - G.DOWN_3127); }) > (up6_75741 - 0.1))); }); !truthy(t172884) ? t172884 : Value(less(get(self, NM(176), SITE(114205)), Value((H5_75747 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t172885 = W6_75746; set(self, NM(736), Value(t172885), SITE(114206)); t172885; });
(void)({ const double t172886 = H5_75747; set(self, NM(176), Value(t172886), SITE(114207)); t172886; });
(void)({ const double t172887 = F6_75748; set(self, NM(247), Value(t172887), SITE(114208)); t172887; });
(void)({ const bool t172888 = true; set(self, NM(2974), Value(t172888), SITE(114209)); t172888; });
return undefined;
}
// c2 102736
Value f12674(Value a2_76051, Value b_76052, double t_76053) { Globals& G = *now_; 
return ({ const Value t173536[] = {({ const Value t173537[] = {a2_76051, b_76052, Value(t_76053)}; call(G.I_3160, undefined, t173537, uint32_t(3)); })}; call(G.N4_3159, undefined, t173536, uint32_t(1)); });
}
// dim4 102774
Value w12682(const Call& c) { (void)c;     Value P14_76079 = c[0]; 
return Value(!truthy(get(get(P14_76079, NM(80), SITE(114738)), NM(180), SITE(114739))));
}
// function 103239
Value w12711(const Call& c) { (void)c;   const Value P14_76154 = c.fn->held_()[0]; const Value s2_76155 = c.fn->held_()[1];   
return f4049(P14_76154, Value((num(s2_76155) * 34.0)), Value(107.0), 1.0, TX(2304), undefined, undefined, undefined);
}
// nose 103608
Value w12742(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76239 = c[0]; 
Value d_76240 = ({ const Value t174242[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan_3164, undefined, t174242, uint32_t(7)); });
(void)({ const Value t174243 = P14_76239; ({ const Value t174244[] = {d_76240, TX(1407)}; invoke(t174243, NM(154), SITE(114927), t174244, uint32_t(2)); }); });
(void)({ const Value t174245 = P14_76239; ({ const Value t174246[] = {d_76240, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t174245, NM(192), SITE(114928), t174246, uint32_t(4)); }); });
(void)({ const Value t174247[] = {P14_76239, ({ const Value t174248[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan_3164, undefined, t174248, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_3187, undefined, t174247, uint32_t(4)); });
for (Walk t174249(listed({Value(80.5), Value(89.5)})); t174249.next();) { Value y_76241 = t174249.now();
(void)({ const Value t174250 = P14_76239; ({ const Value t174251[] = {glue({TX(8077), y_76241, TX(8078), y_76241}), Value(2.0), TX(1407), Value(0.9)}; invoke(t174250, NM(156), SITE(114929), t174251, uint32_t(4)); }); });
}
{ double x_76242 = 9.0;
for (; (x_76242 < 54.0); (void)(x_76242 = (x_76242 + 9.0))) {
(void)({ const Value t174253 = P14_76239; ({ const Value t174254[] = {glue({TX(2295), Value(x_76242), TX(8079), Value(x_76242), TX(8080)}), Value(0.7), TX(2318), Value(0.8)}; invoke(t174253, NM(1709), SITE(114930), t174254, uint32_t(4)); }); });
} }
(void)({ Value t174256 = ({ const Value t174255[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx_3162, undefined, t174255, uint32_t(5)); }); f4036(P14_76239, t174256, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t174257 = P14_76239; ({ const Value t174258[] = {TX(1711), ({ const Value t174259[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_3161, undefined, t174259, uint32_t(6)); })}; invoke(t174257, NM(217), SITE(114931), t174258, uint32_t(2)); }); });
(void)({ const Value t174260 = P14_76239; ({ const Value t174261[] = {({ const Value t174262[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx_3162, undefined, t174262, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t174260, NM(169), SITE(114932), t174261, uint32_t(3)); }); });
(void)({ const Value t174263 = P14_76239; ({ const Value t174264[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t174263, NM(542), SITE(114933), t174264, uint32_t(4)); }); });
return undefined;
}
// function 104654
Value w12823(const Call& c) { (void)c;   const Value P14_76412 = c.fn->held_()[0];   
for (Walk t175566(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t175566.next();) { Value x_76415 = t175566.now();
(void)f4025(P14_76412, x_76415, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// nose 105063
Value w12853(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76481 = c[0]; 
(void)({ const Value t175916 = P14_76481; ({ const Value t175917[] = {({ const Value t175918[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3163, undefined, t175918, uint32_t(4)); }), Value(0.8), TX(2299), Value(0.5)}; invoke(t175916, NM(156), SITE(115379), t175917, uint32_t(4)); }); });
(void)({ const Value t175919 = P14_76481; ({ const Value t175920[] = {({ const Value t175921[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx_3162, undefined, t175921, uint32_t(4)); }), TX(2304)}; invoke(t175919, NM(169), SITE(115380), t175920, uint32_t(2)); }); });
return undefined;
}
// nose 105329
Value w12869(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76514 = c[0]; 
(void)f4072(P14_76514, made(SHAPE(1871), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(1430)}), Value(function(w12870, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t176065 = P14_76514; ({ const Value t176066[] = {TX(8177), Value(0.7), TX(2299), Value(0.6)}; invoke(t176065, NM(1709), SITE(115424), t176066, uint32_t(4)); }); });
(void)({ const Value t176067 = P14_76514; ({ const Value t176068[] = {TX(8178), Value(0.7), TX(2299), Value(0.6)}; invoke(t176067, NM(156), SITE(115425), t176068, uint32_t(4)); }); });
(void)({ const Value t176069 = P14_76514; ({ const Value t176070[] = {({ const Value t176071[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t176071, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t176069, NM(192), SITE(115426), t176070, uint32_t(4)); }); });
(void)({ const Value t176072 = P14_76514; ({ const Value t176073[] = {({ const Value t176074[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t176074, uint32_t(7)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t176072, NM(156), SITE(115427), t176073, uint32_t(4)); }); });
for (Walk t176075(listed({Value(82.0), Value(100.0)})); t176075.next();) { Value x_76516 = t176075.now();
(void)({ const Value t176076 = P14_76514; ({ const Value t176077[] = {({ const Value t176078[] = {Value((num(x_76516) - 5.0)), Value(370.0), add(x_76516, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx_3162, undefined, t176078, uint32_t(5)); }), TX(1410)}; invoke(t176076, NM(169), SITE(115428), t176077, uint32_t(2)); }); });
}
(void)({ const Value t176079 = P14_76514; ({ const Value t176080[] = {({ const Value t176081[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx_3162, undefined, t176081, uint32_t(5)); }), TX(1408), Value(0.6)}; invoke(t176079, NM(169), SITE(115429), t176080, uint32_t(3)); }); });
(void)({ const Value t176082 = P14_76514; ({ const Value t176083[] = {({ const Value t176084[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx_3162, undefined, t176084, uint32_t(5)); }), TX(1591), Value(0.7)}; invoke(t176082, NM(169), SITE(115430), t176083, uint32_t(3)); }); });
for (Walk t176085(listed({Value(52.0), Value(82.0)})); t176085.next();) { Value y_76517 = t176085.now();
(void)({ const Value t176086 = P14_76514; ({ const Value t176087[] = {({ const Value t176088[] = {Value(119.0), y_76517, Value(125.0), add(y_76517, Value(5.0)), Value(1.0)}; call(G.bx_3162, undefined, t176088, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t176086, NM(169), SITE(115431), t176087, uint32_t(3)); }); });
}
return undefined;
}
// nose 107089
Value w12994(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76867 = c[0]; 
(void)({ Value t178223 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4056(P14_76867, t178223, TX(35), made(SHAPE(596), {Value(164.0), Value(38.0), Value(1.0), Value(0.0), Value(2.6)})); });
Value n3_76868 = ({ const Value t178224[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_3161, undefined, t178224, uint32_t(6)); });
(void)({ const Value t178225 = P14_76867; ({ const Value t178226[] = {n3_76868, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_3170, Value(0.1)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t178225, NM(192), SITE(116141), t178226, uint32_t(4)); }); });
(void)({ const Value t178227 = P14_76867; ({ const Value t178228[] = {n3_76868, Value(0.6), TX(2299), Value(0.6)}; invoke(t178227, NM(156), SITE(116142), t178228, uint32_t(4)); }); });
(void)({ const Value t178229 = P14_76867; ({ const Value t178230[] = {({ const Value t178231[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan_3164, undefined, t178231, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178229, NM(154), SITE(116143), t178230, uint32_t(2)); }); });
(void)({ const Value t178232[] = {P14_76867, TX(166), ({ const Value t178233[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx_3162, undefined, t178233, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178232, uint32_t(3)); });
(void)({ const Value t178234[] = {P14_76867, TX(1711), ({ const Value t178235[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx_3162, undefined, t178235, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178234, uint32_t(3)); });
(void)({ const Value t178236 = P14_76867; ({ const Value t178237[] = {({ const Value t178238[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx_3162, undefined, t178238, uint32_t(5)); }), TX(2349)}; invoke(t178236, NM(154), SITE(116144), t178237, uint32_t(2)); }); });
(void)({ const Value t178239[] = {P14_76867, Value(36.0), Value(54.0), TX(2318), Value(86.0), Value(80.0)}; call(G.bump2_5903, undefined, t178239, uint32_t(6)); });
return undefined;
}
// pts2 107733
Value w13056(const Call& c) { (void)c;     Value t_76991 = c[0]; 
return ({ const Value t178857 = ({ const Value t178855 = ({ const Value t178854 = t_76991; invoke(t178854, NM(1025), SITE(116318), nullptr, uint32_t(0)); }); ({ const Value t178856[] = {regex(TX(1372), "")}; invoke(t178855, NM(45), SITE(116319), t178856, uint32_t(1)); }); }); ({ const Value t178858[] = {Value(function(w13057, "", 1, {}, 2))}; invoke(t178857, NM(41), SITE(116320), t178858, uint32_t(1)); }); });
}
// box5 109975
Value w13147(const Call& c) { (void)c;     Value x_77595 = c[0]; Value y_77596 = c[1]; Value w_77597 = c[2]; Value h4_77598 = c[3]; Value t183449 = c[4]; if (t183449.undef()) t183449 = Value(0.0); Value q2_77599 = t183449; 
return (truthy(q2_77599) ? glue({TX(2295), add(x_77595, q2_77599), TX(25), y_77596, TX(2300), Value((num(w_77597) - (2.0 * num(q2_77599)))), TX(8018), q2_77599, TX(25), q2_77599, TX(9265), q2_77599, TX(25), q2_77599, TX(2301), Value((num(h4_77598) - (2.0 * num(q2_77599)))), TX(8018), q2_77599, TX(25), q2_77599, TX(9265), Value((-num(q2_77599))), TX(25), q2_77599, TX(2300), Value(((2.0 * num(q2_77599)) - num(w_77597))), TX(8018), q2_77599, TX(25), q2_77599, TX(9265), Value((-num(q2_77599))), TX(25), Value((-num(q2_77599))), TX(2301), Value(((2.0 * num(q2_77599)) - num(h4_77598))), TX(8018), q2_77599, TX(25), q2_77599, TX(9265), q2_77599, TX(25), Value((-num(q2_77599))), TX(2297)}) : glue({TX(2295), x_77595, TX(25), y_77596, TX(2300), w_77597, TX(2301), h4_77598, TX(2300), Value((-num(w_77597))), TX(2297)}));
}
// h4 109984
double f13151(double j_77624, double k3_77622, double k2_77621, Value p_77605, Value k_77620, Value A3_77612, Value q2_77606, Value B8_77613) { 
return ({ double t183479 = ({ double t183478 = ({ double t183477 = ((((2.0 * k3_77622) - (3.0 * k2_77621)) + 1.0) * num(element(p_77605, j_77624))); (t183477 + ({ Value t183476 = add(Value((k3_77622 - (2.0 * k2_77621))), k_77620); (num(t183476) * num(element(A3_77612, j_77624))); })); }); (t183478 + (((3.0 * k2_77621) - (2.0 * k3_77622)) * num(element(q2_77606, j_77624)))); }); (t183479 + ((k3_77622 - k2_77621) * num(element(B8_77613, j_77624)))); });
}
// function 110044
Value w13166(const Call& c) { (void)c;   const Value a2_77689 = c.fn->held_()[0]; const Value n3_77696 = c.fn->held_()[1];  Value p_77702 = c[0]; Value i_77703 = c[1]; 
Value q2_77704 = element(a2_77689, Jmax(0.0, (num(i_77703) - 1.0))); Value v_77705 = element(a2_77689, ({ double t183609 = (num(n3_77696) - 1.0); Jmin(t183609, num(add(i_77703, Value(1.0)))); })); double l_77706 = ({ const double t183613 = ({ double t183612 = ({ Value t183610 = element(v_77705, 0.0); (num(t183610) - num(element(q2_77704, 0.0))); }); Jhypot(t183612, ({ Value t183611 = element(v_77705, 1.0); (num(t183611) - num(element(q2_77704, 1.0))); })); }); truthy(t183613) ? t183613 : 1.0; });
return listed({Value((({ Value t183614 = element(v_77705, 0.0); (num(t183614) - num(element(q2_77704, 0.0))); }) / l_77706)), Value((({ Value t183615 = element(v_77705, 1.0); (num(t183615) - num(element(q2_77704, 1.0))); }) / l_77706))});
}
// rim3 113993
Value w13336(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78611 = c[0]; Value r_78612 = c[1]; Value t_78613 = c[2]; Value t191008 = c[3]; if (t191008.undef()) t191008 = TX(9955); Value col_78614 = t191008; Value t191009 = c[4]; if (t191009.undef()) t191009 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit6_78615 = t191009; 
Value e_78616 = ({ const Value t191010[] = {Value(0.0), Value(0.0), r_78612}; call(G.el_3403, undefined, t191010, uint32_t(3)); });
(void)({ const Value t191011 = P14_78611; ({ const Value t191012[] = {e_78616, t_78613, col_78614, Value(1.0)}; invoke(t191011, NM(156), SITE(120610), t191012, uint32_t(4)); }); });
(void)({ const Value t191013 = P14_78611; ({ const Value t191014[] = {({ const Value t191015[] = {Value(0.0), Value(0.0), Value((num(r_78612) - (num(t_78613) * 0.32)))}; call(G.el_3403, undefined, t191015, uint32_t(3)); }), Value((num(t_78613) * 0.3)), TX(1408), Value(0.5)}; invoke(t191013, NM(156), SITE(120611), t191014, uint32_t(4)); }); });
(void)({ const Value t191016 = P14_78611; ({ const Value t191017[] = {glue({TX(2295), Value(((-num(r_78612)) * 0.82)), TX(25), Value(({ double t191018 = (num(r_78612) * 0.57); (t191018 + (num(t_78613) * 0.2)); })), TX(9266), add(r_78612, Value((num(t_78613) * 0.2))), TX(25), add(r_78612, Value((num(t_78613) * 0.2))), TX(6200), Value((num(r_78612) * 0.82)), TX(25), Value(({ double t191019 = (num(r_78612) * 0.57); (t191019 + (num(t_78613) * 0.2)); }))}), Value((num(t_78613) * 0.22)), lit6_78615, Value(0.55)}; invoke(t191016, NM(156), SITE(120612), t191017, uint32_t(4)); }); });
return undefined;
}
// draw 119403
Value w13545(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80041 = c[0]; Value L2_80042 = c[1]; Value X_80043 = c[2]; 
const Value t200845 = listOf(({ const Value t200844[] = {P14_80041, L2_80042, X_80043, made(SHAPE(1901), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_3494, undefined, t200844, uint32_t(4)); })); Value x_80044 = element(t200845, 0.0); Value y_80045 = element(t200845, 1.0);
(void)({ const Value t200846[] = {P14_80041, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(1902), {Value(44.0), Value(4.0)})}; call(G.swell_3480, undefined, t200846, uint32_t(8)); });
if (!truthy(get(get(P14_80041, NM(80), SITE(124214)), NM(355), SITE(124215)))) {
(void)({ const Value t200847 = P14_80041; ({ const Value t200848[] = {({ const Value t200849[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box7_3488, undefined, t200849, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.02)}), listed({Value(0.8), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t200847, NM(192), SITE(124216), t200848, uint32_t(4)); }); });
}
(void)({ x_80044; undefined; });
(void)({ y_80045; undefined; });
return undefined;
}
// draw 119649
Value w13576(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80205 = c[0]; Value L2_80206 = c[1]; Value X_80207 = c[2]; 
const Value t201284 = listOf(({ const Value t201283[] = {P14_80205, L2_80206, X_80207, made(SHAPE(1897), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201283, uint32_t(4)); })); Value x_80208 = element(t201284, 0.0); Value y_80209 = element(t201284, 1.0);
(void)({ const Value t201285[] = {P14_80205, ({ const Value t201286[] = {Value((num(x_80208) * 0.62)), Value(0.0), Value((num(x_80208) * 0.5)), Value((num(y_80209) - 3.0)), Value(3.0)}; call(G.between4_3493, undefined, t201286, uint32_t(5)); }), Value(0.0), y_80209, Value(0.08)}; call(G.raise_3486, undefined, t201285, uint32_t(5)); });
(void)({ const Value t201287[] = {P14_80205, ({ const Value t201288[] = {Value((num(x_80208) * 0.62)), Value(0.0), Value((num(x_80208) * 0.5)), Value((num(y_80209) - 3.0)), Value(3.0)}; call(G.two5_3491, undefined, t201288, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_3485, undefined, t201287, uint32_t(4)); });
Value q2_80210 = ({ const Value t201289[] = {Value((num(L2_80206) - 28.0))}; call(X_80207, undefined, t201289, uint32_t(1)); });
(void)({ const Value t201290[] = {P14_80205, Value((num(q2_80210) * 0.84)), Value((num(q2_80210) * 0.76)), Value(0.0), add(L2_80206, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1894), {Value(3.0)})}; call(G.wing_3481, undefined, t201290, uint32_t(8)); });
(void)({ const Value t201291[] = {P14_80205, Value((num(q2_80210) * 0.54)), Value((num(q2_80210) * 0.86)), Value((num(L2_80206) - 44.0)), Value((num(L2_80206) - 13.0))}; call(G.lid4_3489, undefined, t201291, uint32_t(5)); });
return undefined;
}
// function 120639
Value w13684(const Call& c) { (void)c;     Value h4_80607 = c[0]; 
return listed({h4_80607, Value(true)});
}
// function 121777
Value w13769(const Call& c) { (void)c;     Value a2_81255 = c[0]; Value b_81256 = c[1]; 
return Value(({ Value t204141 = get(b_81256, NM(755), SITE(126678)); (num(t204141) - num(get(a2_81255, NM(755), SITE(126679)))); }));
}
// draw 122011
Value w13797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81464 = c[0]; 
Value g_81465 = get(gl_81464, NM(192), SITE(126990));
if (!truthy(get(self, NM(86), SITE(126991)))) {
return undefined;
}
(void)({ const Value t204496 = g_81465; ({ const Value t204497[] = {Value(false)}; invoke(t204496, NM(1677), SITE(126992), t204497, uint32_t(1)); }); });
(void)({ const Value t204498 = gl_81464; ({ const Value t204499[] = {TX(2291)}; invoke(t204498, NM(568), SITE(126993), t204499, uint32_t(1)); }); });
(void)({ const Value t204500 = g_81465; ({ const Value t204501[] = {element(get(get(get(get(gl_81464, NM(571), SITE(126994)), NM(59), SITE(126995)), NM(818), SITE(126996)), NM(6), SITE(126997)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t204500, NM(1678), SITE(126998), t204501, uint32_t(4)); }); });
(void)({ const Value t204502 = gl_81464; ({ const Value t204503[] = {TX(2291), get(self, NM(100), SITE(126999)), get(self, NM(86), SITE(127000))}; invoke(t204502, NM(757), SITE(127001), t204503, uint32_t(3)); }); });
(void)({ const Value t204504 = g_81465; ({ const Value t204505[] = {Value(true)}; invoke(t204504, NM(1677), SITE(127002), t204505, uint32_t(1)); }); });
return undefined;
}
// shine 122093
Value w13810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81493 = c[0]; Value r_81494 = c[1]; Value c2_81495 = c[2]; Value a2_81496 = c[3]; 
Value e_81497 = get(self, NM(772), SITE(127094)); double x_81498 = ({ Value t204607 = element(p_81493, 0.0); (num(t204607) - num(element(e_81497, 0.0))); }); double y_81499 = ({ Value t204608 = element(p_81493, 1.0); (num(t204608) - num(element(e_81497, 1.0))); }); double z_81500 = ({ Value t204609 = element(p_81493, 2.0); (num(t204609) - num(element(e_81497, 2.0))); }); double k_81501 = (1.0 - Jmin(0.12, (0.9 / ({ const double t204610 = Jhypot({x_81498, y_81499, z_81500}); truthy(t204610) ? t204610 : 1.0; }))));
(void)({ const Value t204611 = self; ({ const Value t204612[] = {listed({add(element(e_81497, 0.0), Value((x_81498 * k_81501))), add(element(e_81497, 1.0), Value((y_81499 * k_81501))), add(element(e_81497, 2.0), Value((z_81500 * k_81501)))}), Value((num(r_81494) * k_81501)), c2_81495, a2_81496}; invoke(t204611, NM(794), SITE(127095), t204612, uint32_t(4)); }); });
return undefined;
}
// function 122444
Value w13842(const Call& c) { (void)c;   const double gust2_81636 = num(c.fn->held_()[0]); const Value here3_81606 = c.fn->held_()[1]; const Value fwd_81634 = c.fn->held_()[2]; const Value rgt_81635 = c.fn->held_()[3];  Value i_81695 = c[0]; 
return Value(((-gust2_81636) * ({ double t205456 = ({ Value t205453 = ({ const Value t205452 = get(here3_81606, NM(237), SITE(127857)); truthy(t205452) ? t205452 : Value(0.0); }); (num(t205453) * num(element(fwd_81634, i_81695))); }); (t205456 + ({ Value t205455 = ({ const Value t205454 = get(here3_81606, NM(77), SITE(127858)); truthy(t205454) ? t205454 : Value(0.0); }); (num(t205455) * num(element(rgt_81635, i_81695))); })); })));
}
// X 123038
double f13910(double i_82066, double n3_82060) { 
return ((-13.2) + ((i_82066 / n3_82060) * 26.4));
}
// at11 123822
Value f13988(double i_82507, Value shut3_82501, Value a2_82500, Value n3_82502) { 
return (truthy(shut3_82501) ? element(a2_82500, Jmod(num(add(Value(i_82507), n3_82502)), num(n3_82502))) : element(a2_82500, Jmax(0.0, Jmin((num(n3_82502) - 1.0), i_82507))));
}
// speaker3 124783
Value w14086(const Call& c) { (void)c;     Value D9_82890 = c[0]; Value b_82891 = c[1]; Value h4_82892 = c[2]; Value r_82893 = c[3]; Value t208531 = c[4]; if (t208531.undef()) t208531 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82894 = t208531; 
(void)({ const Value t208532 = D9_82890; ({ const Value t208533[] = {({ const Value t208534 = D9_82890; ({ const Value t208535[] = {b_82891, h4_82892, r_82893}; invoke(t208534, NM(40), SITE(130136), t208535, uint32_t(3)); }); }), col_82894}; invoke(t208532, NM(154), SITE(130137), t208533, uint32_t(2)); }); });
(void)({ const Value t208536 = D9_82890; ({ const Value t208537[] = {({ const Value t208538 = D9_82890; ({ const Value t208539[] = {b_82891, h4_82892, r_82893}; invoke(t208538, NM(40), SITE(130138), t208539, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t208536, NM(306), SITE(130139), t208537, uint32_t(4)); }); });
(void)({ const Value t208540 = D9_82890; ({ const Value t208541[] = {({ const Value t208542 = D9_82890; ({ const Value t208543[] = {b_82891, h4_82892, Value((num(r_82893) * 0.72))}; invoke(t208542, NM(40), SITE(130140), t208543, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t208540, NM(306), SITE(130141), t208541, uint32_t(4)); }); });
return undefined;
}
// sheet6 125510
Value w14124(const Call& c) { (void)c;      
return ({ const Value t209373 = global(NM(30), SITE(130543)); ({ const Value t209374[] = {TX(303)}; invoke(t209373, NM(591), SITE(130544), t209374, uint32_t(1)); }); });
}
// dial 125666
Value w14153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83111 = c[0]; Value K_83112 = c[1]; Value cx_83113 = c[2]; Value cy_83114 = c[3]; Value r_83115 = c[4]; Value over18_83116 = c[5]; 
(void)({ const Value t209556 = x_83111; invoke(t209556, NM(54), SITE(130707), nullptr, uint32_t(0)); });
if (truthy(get(K_83112, NM(40), SITE(130708)))) {
{
(void)({ const Value t209557 = x_83111; invoke(t209557, NM(132), SITE(130709), nullptr, uint32_t(0)); });
(void)({ const Value t209558 = x_83111; ({ const Value t209559[] = {cx_83113, cy_83114, r_83115, Value(0.0), Value(7.0)}; invoke(t209558, NM(146), SITE(130710), t209559, uint32_t(5)); }); });
(void)({ const Value t209560 = TX(13008); set(x_83111, NM(49), t209560, SITE(130711)); t209560; });
(void)({ const Value t209561 = x_83111; invoke(t209561, NM(134), SITE(130712), nullptr, uint32_t(0)); });
Value n3_83117 = ({ Value t209563 = G.CLEAN_3681; element(t209563, ({ const Value t209562[] = {get(get(K_83112, NM(898), SITE(130713)), NM(78), SITE(130714))}; call(G.bodyOf_158, undefined, t209562, uint32_t(1)); })); });
if (truthy(n3_83117)) {
{
(void)({ const Value t209564 = x_83111; invoke(t209564, NM(132), SITE(130715), nullptr, uint32_t(0)); });
(void)({ const Value t209565 = x_83111; ({ const Value t209566[] = {cx_83113, cy_83114, Value((num(r_83115) * num(n3_83117))), Value(0.0), Value(7.0)}; invoke(t209565, NM(146), SITE(130716), t209566, uint32_t(5)); }); });
}
}
(void)({ const Value t209567 = x_83111; invoke(t209567, NM(254), SITE(130717), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209568 = x_83111; ({ const Value t209569[] = {get(get(K_83112, NM(81), SITE(130718)), NM(290), SITE(130719)), Value((num(cx_83113) - (num(r_83115) * num(over18_83116)))), Value((num(cy_83114) - (num(r_83115) * num(over18_83116)))), Value(((2.0 * num(r_83115)) * num(over18_83116))), Value(((2.0 * num(r_83115)) * num(over18_83116)))}; invoke(t209568, NM(152), SITE(130720), t209569, uint32_t(5)); }); });
(void)({ const Value t209570 = x_83111; invoke(t209570, NM(61), SITE(130721), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 125765
Value w14164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t209721 = ({ const Value t209720[] = {Value((G.N6_3689 * 6.0))}; construct(global(NM(485), SITE(130913)), t209720, uint32_t(1)); }); set(self, NM(827), t209721, SITE(130914)); t209721; });
(void)({ const double t209722 = 0.0; set(self, NM(86), Value(t209722), SITE(130915)); t209722; });
(void)({ const double t209723 = 0.0; set(self, NM(2526), Value(t209723), SITE(130916)); t209723; });
(void)({ const double t209724 = 0.0; set(self, NM(6), Value(t209724), SITE(130917)); t209724; });
(void)({ const double t209725 = 0.0; set(self, NM(886), Value(t209725), SITE(130918)); t209725; });
(void)({ const double t209726 = 0.0; set(self, NM(433), Value(t209726), SITE(130919)); t209726; });
(void)({ const double t209727 = 0.0; set(self, NM(463), Value(t209727), SITE(130920)); t209727; });
return self;
}
// silencer 126588
Value w14301(const Call& c) { Globals& G = *now_; (void)c;     Value p_83437 = c[0]; Value t210286 = c[1]; if (t210286.undef()) t210286 = Value(object()); Value s2_83438 = t210286; 
Value C3_83439 = (truthy(get(s2_83438, NM(1313), SITE(131275))) ? TX(2431) : TX(3534));
(void)({ const Value t210287 = p_83437; ({ const Value t210288[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_83438, NM(1313), SITE(131276))) ? TX(4021) : G.RUST3_3716), Value(0.05)}; invoke(t210287, NM(215), SITE(131277), t210288, uint32_t(3)); }); });
(void)({ const Value t210289 = p_83437; ({ const Value t210290[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t210291 = p_83437; ({ const Value t210292[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(13044)}), listed({Value(0.6), C3_83439}), listed({Value(1.0), (truthy(get(s2_83438, NM(1313), SITE(131278))) ? TX(13045) : TX(13046))})}; invoke(t210291, NM(192), SITE(131279), t210292, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t210289, NM(97), SITE(131280), t210290, uint32_t(7)); }); });
(void)({ const Value t210293 = p_83437; ({ const Value t210294[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C3_83439, Value(0.055)}; invoke(t210293, NM(215), SITE(131281), t210294, uint32_t(3)); }); });
if (!truthy(get(s2_83438, NM(1313), SITE(131282)))) {
{
(void)({ const Value t210295 = p_83437; ({ const Value t210296[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(13047), Value(0.0)}; invoke(t210295, NM(80), SITE(131283), t210296, uint32_t(5)); }); });
(void)({ const Value t210297 = p_83437; ({ const Value t210298[] = {Value(0.12), Value(0.06), Value(0.016), TX(13047), Value(0.0)}; invoke(t210297, NM(80), SITE(131284), t210298, uint32_t(5)); }); });
}
}
return undefined;
}
// gears 126984
Value w14356(const Call& c) { Globals& G = *now_; (void)c;     Value p_83625 = c[0]; 
(void)({ const Value t210947 = p_83625; ({ const Value t210948[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL6_3715, Value(0.02)}; invoke(t210947, NM(215), SITE(131636), t210948, uint32_t(3)); }); });
(void)({ const Value t210949 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t210950[] = {Value(function(w14357, "", 1, {p_83625}, 2))}; invoke(t210949, NM(12), SITE(131637), t210950, uint32_t(1)); }); });
return undefined;
}
// function 127220
Value w14392(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83704 = c[0]; 
(void)({ const Value t211112 = p3_83704; ({ const Value t211113[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(3944), Value(0.03)}; invoke(t211112, NM(156), SITE(131734), t211113, uint32_t(3)); }); });
(void)({ const Value t211114 = p3_83704; ({ const Value t211115[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(2489), G.INK6_3779, Value(0.008)}; invoke(t211114, NM(571), SITE(131735), t211115, uint32_t(4)); }); });
(void)({ const Value t211116 = p3_83704; ({ const Value t211117[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(13206), Value(0.0)}; invoke(t211116, NM(571), SITE(131736), t211117, uint32_t(3)); }); });
return undefined;
}
// P13 127569
Value w14423(const Call& c) { (void)c;     Value kind3_83879 = c[0]; Value out7_83880 = c[1]; Value sill3_83881 = c[2]; Value top2_83882 = c[3]; Value eng_83883 = c[4]; Value deg_83884 = c[5]; Value hz_83885 = c[6]; Value shake_83886 = c[7]; Value order3_83887 = c[8]; Value more7_83888 = c[9]; 
return ({ Obj* t211422 = object(10); t211422->put(NM(9), kind3_83879); t211422->put(NM(892), out7_83880); t211422->put(NM(503), sill3_83881); t211422->put(NM(38), top2_83882); t211422->put(NM(1805), eng_83883); t211422->put(NM(3170), deg_83884); t211422->put(NM(2407), hz_83885); t211422->put(NM(2078), shake_83886); t211422->put(NM(3171), order3_83887); copyInto(t211422, more7_83888); Value{t211422}; });
}
// busy 128531
Value w14498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(101), SITE(132368)), SITE(132369)), Value(0.0), 1) || !!truthy(get(self, NM(1961), SITE(132370)))) || (!!truthy(get(self, NM(2003), SITE(132371))) && less(get(get(self, NM(2003), SITE(132372)), NM(93), SITE(132373)), Value(3.0), 0))));
}
// X 129852
Value f14583(Value q2_84829, Value ox_84814, Value k_84816) { 
return add(ox_84814, Value((num(q2_84829) * num(k_84816))));
}
// Y 130018
double f14592(Value q2_84875, Value y_84868, Value k_84867) { 
return (num(y_84868) - (num(q2_84875) * num(k_84867)));
}
// lean 130294
Value w14612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84991 = c[0]; Value a2_84992 = c[1]; Value d_84993 = c[2]; 
(void)({ const Value t214968 = p_84991; const Value t214970 = get(t214968, NM(143), SITE(134842)); const Value t214971 = add(t214970, a2_84992); set(t214968, NM(143), t214971, SITE(134843)); t214971; });
(void)({ const Value t214972 = p_84991; const Value t214974 = get(t214972, NM(603), SITE(134844)); const Value t214975 = add(t214974, Value(((-num(d_84993)) * std::sin(num(a2_84992))))); set(t214972, NM(603), t214975, SITE(134845)); t214975; });
(void)({ const Value t214976 = p_84991; const Value t214978 = get(t214976, NM(339), SITE(134846)); const Value t214979 = add(t214978, Value((num(d_84993) * (1.0 - std::cos(num(a2_84992)))))); set(t214976, NM(339), t214979, SITE(134847)); t214979; });
return undefined;
}
// speed 130348
Value w14617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_85009 = get(self, NM(191), SITE(134920));
return Value((truthy(m3_85009) ? ({ Value t215038 = get(m3_85009, NM(2367), SITE(134921)); Jhypot(num(t215038), num(get(m3_85009, NM(3252), SITE(134922)))); }) : 0.0));
}
// waits 130952
Value w14655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1993), SITE(135635)))) {
return made(SHAPE(2024), {get(self, NM(1993), SITE(135636))});
}
if ((!truthy(({ const Value t215885 = self; invoke(t215885, NM(1376), SITE(135637), nullptr, uint32_t(0)); })) && less(get(self, NM(107), SITE(135638)), Value(0.0), 2))) {
return null;
}
Value A3_85413 = get(self, NM(1353), SITE(135639));
if (truthy(({ const Value t215888 = ({ const Value t215887 = ({ const Value t215886 = A3_85413; !truthy(t215886) ? t215886 : Value(less(get(self, NM(107), SITE(135640)), Value(1.0), 3)); }); !truthy(t215887) ? t215887 : get(self, NM(1878), SITE(135641)); }); !truthy(t215888) ? t215888 : get(get(A3_85413, NM(947), SITE(135642)), NM(815), SITE(135643)); }))) {
return made(SHAPE(509), {Value(1.0)});
}
if (!truthy(({ const Value t215889 = self; invoke(t215889, NM(1376), SITE(135644), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(1923), {({ const Value t215890[] = {A3_85413, ({ const Value t215891 = get(self, NM(3265), SITE(135645)); truthy(t215891) ? t215891 : Value(0.0); }), get(self, NM(167), SITE(135646))}; call(G.parts_23, undefined, t215890, uint32_t(3)); })});
}
// function 130962
Value w14657(const Call& c) { (void)c;   const Value now3_85414 = c.fn->held_()[0];  Value t_85415 = c[0]; 
return Value(((num(now3_85414) - num(t_85415)) < 60000.0));
}
// smile 132351
Value w14820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217691 = G.SMILE_3966; ({ const Value t217692[] = {({ const Value t217693[] = {get(self, NM(898), SITE(137599))}; call(G.bodyOf_158, undefined, t217693, uint32_t(1)); })}; invoke(t217691, NM(10), SITE(137600), t217692, uint32_t(1)); }); });
}
// function 132528
Value w14829(const Call& c) { (void)c;     Value q2_85976 = c[0]; 
return Value(equal(get(q2_85976, NM(3361), SITE(137747)), Value(0.0)));
}
// function 132898
Value w14858(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_86076 = c.fn->held_()[0];  Value e_86088 = c[0]; 
return Value((((({ Value t218465 = get(e_86088, NM(1010), SITE(138277)); less(t218465, Value((0.36 + (0.7 * num(get(self, NM(1010), SITE(138278)))))), 2); }) && less(get(e_86088, NM(148), SITE(138279)), Value(0.0), 1)) && ({ Value t218466 = get(e_86088, NM(148), SITE(138280)); less(t218466, add(S37_86076, Value(1.0)), 2); })) && ({ double t218470 = ({ Value t218469 = get(self, NM(304), SITE(138281)); (num(t218469) - num(({ const Value t218468 = ({ Value t218467 = get(self, NM(2677), SITE(138282)); element(t218467, get(e_86088, NM(1), SITE(138283))); }); !t218468.none() ? t218468 : Value((-99.0)); }))); }); (t218470 > (G.AGAIN_3974 / 2.0)); })));
}
// function 133322
Value w14932(const Call& c) { (void)c;     Value e_86293 = c[0]; 
return Value((({ double t219223 = ({ Value t219220 = ({ Value t219217 = ({ const Value t219213 = e_86293; ({ const Value t219214[] = {TX(97)}; invoke(t219213, NM(6), SITE(139012), t219214, uint32_t(1)); }); }); add(t219217, Value((0.5 * num(({ const Value t219215 = e_86293; ({ const Value t219216[] = {Value(700.0)}; invoke(t219215, NM(173), SITE(139013), t219216, uint32_t(1)); }); }))))); }); (num(t219220) * num(({ const Value t219218 = e_86293; ({ const Value t219219[] = {Value((-3.0)), Value(2.0)}; invoke(t219218, NM(350), SITE(139014), t219219, uint32_t(2)); }); }))); }); (t219223 * num(({ const Value t219221 = e_86293; ({ const Value t219222[] = {Value(45.0), Value(265.0)}; invoke(t219221, NM(368), SITE(139015), t219222, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133355
Value w14964(const Call& c) { Globals& G = *now_; (void)c;     Value e_86325 = c[0]; 
return Value(({ double t219493 = ({ double t219491 = ({ Value t219488 = ({ Value t219486 = ({ const Value t219482[] = {e_86325, TX(13509)}; call(G.at9_3983, undefined, t219482, uint32_t(2)); }); add(t219486, Value(({ double t219485 = (truthy(get(e_86325, NM(1290), SITE(139148))) ? 1.0 : 0.0); (t219485 * num(({ const Value t219483 = e_86325; ({ const Value t219484[] = {TX(13505), TX(177), TX(1617)}; invoke(t219483, NM(6), SITE(139149), t219484, uint32_t(3)); }); }))); }))); }); (num(t219488) * num(({ Value t219487 = get(e_86325, NM(292), SITE(139150)); add(t219487, Value((0.6 * num(get(e_86325, NM(3417), SITE(139151)))))); }))); }); (t219491 * num(({ const Value t219489 = e_86325; ({ const Value t219490[] = {Value(90.0), Value(262.0)}; invoke(t219489, NM(368), SITE(139152), t219490, uint32_t(2)); }); }))); }); (t219493 * num(({ const Value t219492[] = {get(e_86325, NM(70), SITE(139153)), Value(13.0), Value(18.0)}; call(G.up3_3981, undefined, t219492, uint32_t(3)); }))); }));
}
// function 133372
Value w14979(const Call& c) { Globals& G = *now_; (void)c;     Value e_86340 = c[0]; 
return Value((({ double t219609 = ({ double t219606 = ({ Value t219603 = ({ const Value t219600 = e_86340; ({ const Value t219601[] = {TX(1904), TX(97), TX(13515)}; invoke(t219600, NM(6), SITE(139209), t219601, uint32_t(3)); }); }); (num(t219603) * (truthy(({ const Value t219602[] = {e_86340, TX(1912), TX(13517), TX(7616)}; call(G.at9_3983, undefined, t219602, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t219606 * num(({ const Value t219604 = e_86340; ({ const Value t219605[] = {Value((-3.0)), Value(2.0)}; invoke(t219604, NM(350), SITE(139210), t219605, uint32_t(2)); }); }))); }); (t219609 * (0.5 + (0.5 * num(({ const Value t219607 = e_86340; ({ const Value t219608[] = {Value(40.0), Value(230.0)}; invoke(t219607, NM(368), SITE(139211), t219608, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 133390
Value w14996(const Call& c) { Globals& G = *now_; (void)c;     Value e_86357 = c[0]; 
return Value(({ Value t219709 = ({ const Value t219707[] = {e_86357, TX(162), TX(1760), TX(13523), TX(7226)}; call(G.at9_3983, undefined, t219707, uint32_t(5)); }); (num(t219709) * num(({ Value t219708 = get(e_86357, NM(292), SITE(139254)); add(t219708, Value((0.3 * num(get(e_86357, NM(3417), SITE(139255)))))); }))); }));
}
// function 133479
Value w15079(const Call& c) { Globals& G = *now_; (void)c;     Value e_86440 = c[0]; 
return Value((({ Value t220337 = ({ const Value t220334[] = {e_86440, TX(13529), TX(7442), TX(1760), TX(13531), TX(6812)}; call(G.at9_3983, undefined, t220334, uint32_t(6)); }); (num(t220337) * num(({ Value t220336 = ({ Value t220335 = get(e_86440, NM(223), SITE(139534)); add(t220335, get(e_86440, NM(3417), SITE(139535))); }); add(t220336, Value((0.5 * num(get(e_86440, NM(3416), SITE(139536)))))); }))); }) * 0.7));
}
// function 133725
Value w15258(const Call& c) { (void)c;     Value e_86627 = c[0]; 
return Value((({ Value t221390 = ({ Value t221387 = get(e_86627, NM(292), SITE(140092)); add(t221387, Value((0.3 * num(get(e_86627, NM(3417), SITE(140093)))))); }); (num(t221390) * num(({ const Value t221388 = e_86627; ({ const Value t221389[] = {TX(13515), TX(1904)}; invoke(t221388, NM(6), SITE(140094), t221389, uint32_t(2)); }); }))); }) * 1.1));
}
// function 134332
Value w15363(const Call& c) { (void)c;     Value q2_86951 = c[0]; 
return Value(less(element(q2_86951, 2.0), Value(0.03), 1));
}
// hum 134899
Value w15426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87185 = c[0]; Value t223613 = c[1]; if (t223613.undef()) t223613 = Value((-44.0)); Value dB_87186 = t223613; Value t223614 = c[2]; if (t223614.undef()) t223614 = Value(3600.0); Value top2_87187 = t223614; 
if ((!truthy(get(self, NM(90), SITE(142094))) || !truthy(get(self, NM(2188), SITE(142095))))) {
return null;
}
if (!truthy(get(self, NM(1765), SITE(142096)))) {
{
if (!truthy(get(self, NM(1854), SITE(142097)))) {
(void)({ const Value t223615 = self; ({ const Value t223616[] = {({ const Value t223617 = get(self, NM(62), SITE(142098)); !t223617.none() ? t223617 : TX(12); })}; invoke(t223615, NM(539), SITE(142099), t223616, uint32_t(1)); }); });
}
return null;
}
}
Value l_87188 = ({ const Value t223618 = self; ({ const Value t223619[] = {k_87185}; invoke(t223618, NM(872), SITE(142100), t223619, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_87188, SITE(142101))) || !truthy(({ const Value t223620 = self; invoke(t223620, NM(757), SITE(142102), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_87189 = get(self, NM(3377), SITE(142103)); Value b_87190 = Value(object());
(void)({ const Value t223623 = ({ const Value t223621 = self; ({ const Value t223622[] = {element(l_87188, 0.0)}; invoke(t223621, NM(3400), SITE(142104), t223622, uint32_t(1)); }); }); ({ const Value t223624[] = {Value(function(w15427, "", 1, {b_87190, c2_87189, l_87188, top2_87187, dB_87186, self}, 2))}; invoke(t223623, NM(1224), SITE(142105), t223624, uint32_t(1)); }); });
return Value(function(w15429, "", 0, {b_87190, self}, 2));
}
// function 135850
Value w15528(const Call& c) { (void)c;   const Value lim9_87607 = c.fn->held_()[0];  Value c2_87619 = c[0]; 
return Value(({ Value t224963 = get(c2_87619, NM(1010), SITE(143394)); less(t224963, add(lim9_87607, Value(0.001)), 2); }));
}
// clamp22 135965
Value w15570(const Call& c) { (void)c;     Value x_87715 = c[0]; Value t225209 = c[1]; if (t225209.undef()) t225209 = Value(0.0); Value a2_87716 = t225209; Value t225210 = c[2]; if (t225210.undef()) t225210 = Value(1.0); Value b_87717 = t225210; 
return (less(x_87715, a2_87716, 0) ? a2_87716 : (less(x_87715, b_87717, 1) ? b_87717 : x_87715));
}
// waits 138100
Value w15721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3278), SITE(146157)))) {
return made(SHAPE(2024), {get(self, NM(3278), SITE(146158))});
}
return ((!truthy(get(self, NM(2235), SITE(146163))) || !truthy(get(self, NM(90), SITE(146164)))) ? null : (truthy(get(self, NM(1441), SITE(146162))) ? ({ const Value t227947 = get(self, NM(1441), SITE(146159)); invoke(t227947, NM(1550), SITE(146160), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(892), SITE(146161))) ? null : made(SHAPE(1923), {G.START_17}))));
}
// function 138373
Value w15754(const Call& c) { Globals& G = *now_; (void)c;     Value m3_88726 = c[0]; 
return (less(get(G.U_107, NM(107), SITE(146696)), Value(1.0), 0) ? (less(m3_88726, Value(800.0), 1) ? add(({ const Value t228398 = Value((num(m3_88726) / 1609.34)); ({ const Value t228399[] = {Value(1.0)}; invoke(t228398, NM(145), SITE(146694), t228399, uint32_t(1)); }); }), TX(1688)) : add(Value((Jround(((num(m3_88726) * 1.0936) / 10.0)) * 10.0)), TX(13729))) : (less(m3_88726, Value(1000.0), 3) ? add(({ const Value t228400 = Value((num(m3_88726) / 1000.0)); ({ const Value t228401[] = {Value(1.0)}; invoke(t228400, NM(145), SITE(146695), t228401, uint32_t(1)); }); }), TX(1689)) : add(Value((Jround((num(m3_88726) / 10.0)) * 10.0)), TX(1586))));
}
// function 139986
Value w15892(const Call& c) { Globals& G = *now_; (void)c;   const Value i_89160 = c.fn->held_()[0];  Value f3_89161 = c[0]; 
return Value((((!equal(f3_89161, TX(2981)) && !truthy(({ const Value t229640 = ({ const Value t229639 = get(element(G.FAULTS_4177, f3_89161), NM(917), SITE(147938)); truthy(t229639) ? t229639 : Value(array()); }); ({ const Value t229641[] = {({ const Value t229642[] = {i_89160, f3_89161}; call(G.whose_4178, undefined, t229642, uint32_t(2)); })}; invoke(t229640, NM(241), SITE(147939), t229641, uint32_t(1)); }); }))) && !truthy(({ const Value t229646 = get(element(G.FAULTS_4177, f3_89161), NM(259), SITE(147940)); !truthy(t229646) ? t229646 : Value(!truthy(({ const Value t229643 = get(element(G.FAULTS_4177, f3_89161), NM(259), SITE(147941)); ({ const Value t229644[] = {({ const Value t229645[] = {i_89160, f3_89161}; call(G.whose_4178, undefined, t229645, uint32_t(2)); })}; invoke(t229643, NM(241), SITE(147942), t229644, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_4177, f3_89161), NM(1693), SITE(147943)), TX(2575)) && !truthy(get(element(G.CARS3_4161, i_89160), NM(1807), SITE(147944))))));
}
// wearOf 140123
Value w15911(const Call& c) { (void)c;     Value car3_89190 = c[0]; Value part_89191 = c[1]; 
return ({ const Value t229688 = get(car3_89190, NM(1801), SITE(147975)); ({ const Value t229689[] = {Value(function(w15912, "", 2, {part_89191}, 2)), Value(1.0)}; invoke(t229688, NM(473), SITE(147976), t229689, uint32_t(2)); }); });
}
// text 140711
Value w16050(const Call& c) { (void)c;      
return TX(13903);
}
// function 140866
Value w16090(const Call& c) { Globals& G = *now_; (void)c;     Value x_89432 = c[0]; 
return Value(equal(get(({ Value t230148 = G.FAULTS_4177; element(t230148, get(x_89432, NM(154), SITE(148340))); }), NM(1640), SITE(148341)), TX(2058)));
}
// runin 141195
Value w16130(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89579 = c[0]; Value id_89580 = c[1]; 
(void)({ const Value t230721[] = {s2_89579}; call(G.free2_4308, undefined, t230721, uint32_t(1)); });
Value c2_89581 = ({ const Value t230722[] = {s2_89579, id_89580}; call(G.own7_4244, undefined, t230722, uint32_t(2)); });
(void)({ const Value t230723[] = {Value(!truthy(({ Value t230725; t230725 = ({ const Value t230726 = c2_89581; if (t230726.none()) goto L230724; get(t230726, NM(1818), SITE(148732)); }); L230724: t230725; }))), TX(14001)}; call(G.need2_4307, undefined, t230723, uint32_t(2)); });
(void)({ const Value t230727[] = {({ const Value t230730 = ({ const Value t230729 = c2_89581; !truthy(t230729) ? t230729 : ({ const Value t230728[] = {s2_89579, c2_89581}; call(G.ready5_4241, undefined, t230728, uint32_t(2)); }); }); !truthy(t230730) ? t230730 : Value(less(get(c2_89581, NM(1463), SITE(148733)), Value(800.0), 0)); }), TX(14001)}; call(G.need2_4307, undefined, t230727, uint32_t(2)); });
(void)({ const Value t230731[] = {s2_89579, Value(G.RUNIN_4203)}; call(G.cash_4310, undefined, t230731, uint32_t(2)); });
(void)({ const Value t230732[] = {s2_89579}; call(G.evening_4309, undefined, t230732, uint32_t(1)); });
(void)({ const Value t230733 = c2_89581; const Value t230735 = get(t230733, NM(1463), SITE(148734)); const Value t230736 = add(t230735, Value(270.0)); set(t230733, NM(1463), t230736, SITE(148735)); t230736; });
if (truthy(get(c2_89581, NM(1822), SITE(148736)))) {
(void)({ const Value t230737 = c2_89581; const Value t230739 = get(t230737, NM(1822), SITE(148737)); const Value t230740 = add(t230739, Value(270.0)); set(t230737, NM(1822), t230740, SITE(148738)); t230740; });
}
(void)({ const Value t230741[] = {c2_89581, Value(0.05)}; call(G.learn_4262, undefined, t230741, uint32_t(2)); });
(void)f4391(s2_89579, Value((-G.RUNIN_4203)), TX(17));
if (less(get(c2_89581, NM(1463), SITE(148739)), Value(800.0), 3)) {
{
(void)({ const double t230742 = 9999.0; set(c2_89581, NM(1463), Value(t230742), SITE(148740)); t230742; });
(void)({ const Value t230743[] = {s2_89579, glue({({ const Value t230744[] = {get(c2_89581, NM(78), SITE(148741))}; call(G.The_4172, undefined, t230744, uint32_t(1)); }), TX(14002), ({ const Value t230745[] = {s2_89579, TX(4178), listed({TX(14003), TX(14004), TX(14005)})}; call(G.say2_4159, undefined, t230745, uint32_t(3)); })}), TX(2609)}; call(G.note_4217, undefined, t230743, uint32_t(3)); });
}
}
return undefined;
}
// function 141250
Value w16136(const Call& c) { (void)c;     Value x_89593 = c[0]; Value y_89594 = c[1]; 
return Value(({ double t230799 = f4395(x_89593); (t230799 - f4395(y_89594)); }));
}
// function 142729
Value w16279(const Call& c) { Globals& G = *now_; (void)c;     const Value t231997 = listOf(c[0]); Value k_89912 = element(t231997, 0.0); Value v_89913 = element(t231997, 1.0); 
return listed({({ const Value t231998[] = {k_89912}; call(G.cap2_4214, undefined, t231998, uint32_t(1)); }), ({ const Value t231999[] = {v_89913}; call(G.plus_4219, undefined, t231999, uint32_t(1)); })});
}
// function 142732
Value w16282(const Call& c) { (void)c;     Value x_89919 = c[0]; 
return element(x_89919, 1.0);
}
// function 142792
Value w16335(const Call& c) { (void)c;   const Value id_90007 = c.fn->held_()[0];  Value x_90012 = c[0]; 
return Value(({ Value t232489 = get(x_90012, NM(1), SITE(150486)); equal(t232489, Value(num(id_90007))); }));
}
// f 142825
Value w16362(const Call& c) { (void)c;     Value v_90049 = c[0]; Value t232613 = c[1]; if (t232613.undef()) t232613 = Value(3.0); Value d_90050 = t232613; 
return (looseEqual(v_90049, null) ? TX(3158) : ({ const Value t232614 = v_90049; ({ const Value t232615[] = {d_90050}; invoke(t232614, NM(145), SITE(150623), t232615, uint32_t(1)); }); }));
}
// won 143080
Value w16407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_90181 = c[0]; 
Value run9_90182 = get(self, NM(304), SITE(151151));
return (truthy(({ Value t232971; t232971 = ({ const Value t232972 = run9_90182; if (t232972.none()) goto L232970; get(t232972, NM(1968), SITE(151159)); }); L232970: t232971; })) ? ({ const Value t232969[] = {made(SHAPE(677), {get(res_90181, NM(1438), SITE(151152)), get(res_90181, NM(1919), SITE(151153)), get(run9_90182, NM(1921), SITE(151154))}), get(run9_90182, NM(1968), SITE(151155)), made(SHAPE(722), {get(run9_90182, NM(1920), SITE(151156)), get(run9_90182, NM(894), SITE(151157)), get(run9_90182, NM(59), SITE(151158))})}; call(G.decide_5992, undefined, t232969, uint32_t(3)); }) : null);
}
// function 143665
Value w16436(const Call& c) { (void)c;   const Value c2_90222 = c.fn->held_()[0];  Value p_90223 = c[0]; 
return ({ const Value t233100 = p_90223; ({ const Value t233101[] = {Value(0.37), Value(0.28), Value(function(w16437, "", 1, {}, 2)), ({ Value t233103 = ({ const Value t233102 = get(get(c2_90222, NM(81), SITE(151295)), NM(2800), SITE(151296)); !t233102.none() ? t233102 : Value((-0.02)); }); add(t233103, Value((0.003 * std::sin((num(get(c2_90222, NM(93), SITE(151297))) * 2.2))))); })}; invoke(t233100, NM(404), SITE(151298), t233101, uint32_t(4)); }); });
}
// RARE 144364
Value w16559(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE2_4504;
}
// on3 144393
Value w16584(const Call& c) { (void)c;     Value t_90533 = c[0]; Value a2_90534 = c[1]; Value b_90535 = c[2]; 
return Value((less(t_90533, a2_90534, 3) && less(t_90533, b_90535, 0)));
}
// function 144967
Value w16621(const Call& c) { (void)c;   const Value id_90647 = c.fn->held_()[0];  Value z_90652 = c[0]; 
return Value(equal(element(z_90652, 0.0), id_90647));
}
// function 145364
Value w16689(const Call& c) { Globals& G = *now_; (void)c;   const Value y_90853 = c.fn->held_()[0]; const Value H5_90855 = c.fn->held_()[1]; const Value i_90852 = c.fn->held_()[2]; const Value G14_90851 = c.fn->held_()[3]; const Value x_90854 = c.fn->held_()[4]; const Value t_90856 = c.fn->held_()[5]; const Value pull2_90857 = c.fn->held_()[6]; const Value d_90859 = c.fn->held_()[7]; const Value s2_90858 = c.fn->held_()[8];  Value p_90860 = c[0]; 
Value h4_90861 = add(add(y_90853, H5_90855), Value(0.3)); const Value t234650 = listOf(({ const Value t234648[] = {({ const Value t234649 = i_90852; !t234649.none() ? t234649 : get(G14_90851, NM(78), SITE(152604)); })}; call(G.engineSize_3734, undefined, t234648, uint32_t(1)); })); Value W6_90862 = element(t234650, 0.0);
(void)({ const Value t234651 = p_90860; ({ const Value t234652[] = {x_90854, Value(G.BEAM2_4453), Value(function(w16690, "", 1, {i_90852, h4_90861, t_90856, pull2_90857, d_90859}, 2))}; invoke(t234651, NM(404), SITE(152605), t234652, uint32_t(3)); }); });
if (equal(i_90852, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t234653(listed({Value((-1.0)), Value(1.0)})); t234653.next();) { Value q2_90864 = t234653.now();
(void)({ const Value t234654[] = {p_90860, listed({x_90854, Value((num(h4_90861) - 0.02))}), listed({add(x_90854, Value(((num(q2_90864) * num(W6_90862)) * 0.28))), Value((num(add(y_90853, H5_90855)) - 0.02))})}; call(G.chain_3741, undefined, t234654, uint32_t(3)); });
}
(void)({ const Value t234655 = p_90860; ({ const Value t234656[] = {x_90854, y_90853, Value(function(w16691, "", 1, {i_90852, s2_90858}, 2)), ({ const Value t234657 = get(s2_90858, NM(2077), SITE(152606)); truthy(t234657) ? t234657 : Value(0.0); })}; invoke(t234655, NM(404), SITE(152607), t234656, uint32_t(4)); }); });
return undefined;
}
// function 145373
Value w16696(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90874 = c.fn->held_()[0]; const Value x_90872 = c.fn->held_()[1]; const Value a2_90873 = c.fn->held_()[2];  Value p_90875 = c[0]; 
double y_90876 = (1.42 + (0.24 * std::sin((num(t_90874) * 7.0))));
(void)({ const Value t234665[] = {p_90875, listed({x_90872, Value((G.BEAM2_4453 - 0.24))}), listed({a2_90873, Value(y_90876)})}; call(G.chain_3741, undefined, t234665, uint32_t(3)); });
(void)({ const Value t234666[] = {p_90875, listed({a2_90873, Value(y_90876)}), listed({add(a2_90873, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_90874) * 7.0)))))})}; call(G.chain_3741, undefined, t234666, uint32_t(3)); });
return undefined;
}
// function 145519
Value w16728(const Call& c) { (void)c;     Value q2_90943 = c[0]; 
return listed({q2_90943, TX(2523), Value(0.0), Value(0.2)});
}
// HALF 145607
Value w16776(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_4516);
}
// function 146800
Value w16899(const Call& c) { (void)c;     Value c2_91259 = c[0]; 
return ({ const Value t235821 = c2_91259; ({ const Value t235822[] = {TX(1062), Value(function(w16900, "", 1, {c2_91259}, 2))}; invoke(t235821, NM(2073), SITE(153448), t235822, uint32_t(2)); }); });
}
// at 147008
Value w16930(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91340 = c.fn->held_()[0]; const Value t0_91342 = c.fn->held_()[1];  Value t_91343 = c[0]; 
return made(SHAPE(2364), {({ const Value t236058 = w_91340; ({ const Value t236059[] = {t_91343}; invoke(t236058, NM(6), SITE(153648), t236059, uint32_t(1)); }); }), made(SHAPE(2365), {Value(less(t_91343, add(t0_91342, Value(0.4)), 3))}), made(SHAPE(2366), {Value((less(t_91343, add(t0_91342, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_91343, add(t0_91342, Value(0.4)), 0) ? ({ double t236061 = ((-0.24) * num(({ const Value t236060[] = {Value((num(t_91343) / num(t0_91342)))}; call(G.clamp36_4529, undefined, t236060, uint32_t(1)); }))); (t236061 + (0.012 * std::sin((num(t_91343) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t236062[] = {t_91343, add(t0_91342, Value(0.4)), add(t0_91342, Value(2.0))}; call(G.S18_4534, undefined, t236062, uint32_t(3)); }))))))})});
}
// function 147097
Value w16963(const Call& c) { (void)c;      
return Value(1.0);
}
// low7 147739
Value w17070(const Call& c) { (void)c;     Value d_91700 = c[0]; 
return (equal(get(d_91700, NM(107), SITE(154256)), TX(1268)) ? made(SHAPE(2376), {Value((-0.05)), Value(true)}) : (equal(get(d_91700, NM(107), SITE(154255)), TX(4095)) ? made(SHAPE(2376), {Value((-0.025)), Value(true)}) : (equal(get(d_91700, NM(107), SITE(154254)), TX(4109)) ? made(SHAPE(2377), {Value(0.035)}) : Value(object()))));
}
// fumes2 147940
Value w17092(const Call& c) { (void)c;     Value x_91759 = c[0]; Value V3_91760 = c[1]; Value G14_91761 = c[2]; Value t_91762 = c[3]; Value a2_91763 = c[4]; Value t237192 = c[5]; if (t237192.undef()) t237192 = Value(0.0); Value dx_91764 = t237192; 
{ double q2_91765 = 0.0;
for (; (q2_91765 < 9.0); (q2_91765 = (q2_91765 + 1.0))) {
{
Value f3_91766 = f45(t_91762, 0.42, q2_91765, Value(9.0), undefined);
(void)({ Value t237202 = ({ const Value t237194 = V3_91760; ({ const Value t237195[] = {Value(({ Value t237197 = ({ Value t237196 = add(Value((num(get(G14_91761, NM(507), SITE(154318))) - 0.1)), dx_91764); add(t237196, Value((0.14 * std::sin((q2_91765 * 5.0))))); }); (num(t237197) - (num(f3_91766) * 0.3)); }))}; invoke(t237194, NM(76), SITE(154319), t237195, uint32_t(1)); }); }); double t237203 = ({ Value t237200 = get(V3_91760, NM(33), SITE(154320)); (num(t237200) - ({ double t237199 = ({ double t237198 = (0.5 + (Jmod(q2_91765, 4.0) * 0.24)); (t237198 + (num(f3_91766) * 0.9)); }); (t237199 * num(get(V3_91760, NM(107), SITE(154321)))); })); }); double t237204 = ({ double t237201 = (0.07 + (num(f3_91766) * 0.3)); (t237201 * num(get(V3_91760, NM(107), SITE(154322)))); }); Value t237205 = (truthy(double(i32(q2_91765) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t237206 = (num(a2_91763) * (1.0 - num(f3_91766))); f52(x_91759, t237202, Value(t237203), t237204, t237205, Value(t237206), Value(q2_91765)); });
}
} }
return undefined;
}
// function 149150
Value w17141(const Call& c) { (void)c;     Value c2_91896 = c[0]; 
const Value t237361 = c2_91896; needObject(t237361); Value P14_91897 = get(t237361, NM(601), SITE(154435)); Value a2_91898 = add(get(P14_91897, NM(97), SITE(154436)), Value(1.34)); double hole3_91899 = (num(get(P14_91897, NM(156), SITE(154437))) - 1.72); double z_91900 = 5.5;

return made(SHAPE(2383), {Value(13.0), Value(array()), Value(array()), Value(function(w17143, "view", 1, {P14_91897, Value(hole3_91899), a2_91898}, 2)), Value(function(w17144, "at", 1, {Value(hole3_91899), a2_91898}, 0))});
}
// function 149265
Value w17179(const Call& c) { (void)c;     Value c2_91995 = c[0]; 
return get(get(c2_91995, NM(398), SITE(154619)), NM(898), SITE(154620));
}
// at 149441
Value w17230(const Call& c) { (void)c;   const Value w_92153 = c.fn->held_()[0]; const Value SHUT2_92155 = c.fn->held_()[1]; const Value t0_92154 = c.fn->held_()[2]; const Value x_92152 = c.fn->held_()[3];  Value t_92156 = c[0]; 
Value m3_92157 = ({ const Value t238034 = w_92153; ({ const Value t238035[] = {t_92156}; invoke(t238034, NM(6), SITE(154978), t238035, uint32_t(1)); }); }); bool shut3_92158 = less(t_92156, SHUT2_92155, 3);
if ((equal(get(m3_92157, NM(84), SITE(154979)), TX(769)) && less(t_92156, add(t0_92154, Value(1.0)), 0))) {
(void)({ const Value t238036 = TX(2808); set(m3_92157, NM(10), t238036, SITE(154980)); t238036; });
}
return made(SHAPE(2409), {m3_92157, Value(shut3_92158), listed({Value(function(w17231, "", 1, {x_92152, t_92156, t0_92154, Value(shut3_92158)}, 2))})});
}
// function 149498
Value w17251(const Call& c) { (void)c;     Value c2_92205 = c[0]; 
return Value((less(get(c2_92205, NM(68), SITE(155054)), Value(1.0), 3) && less(get(c2_92205, NM(68), SITE(155055)), Value(4.0), 0)));
}
// seeded 149531
Value w17270(const Call& c) { (void)c;     Value n3_92219 = c[0]; 
Box* s2_92220 = box(Value(({ const double t238134 = Jmod(((num(n3_92219) * 48271.0) + 11.0), 2147483647.0); truthy(t238134) ? t238134 : 1.0; })));
{ double i_92221 = 0.0;
for (; (i_92221 < 5.0); (i_92221 = (i_92221 + 1.0))) {
(void)(s2_92220->v = Value(Jmod((num(s2_92220->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w17271, "", 0, {Value(reinterpret_cast<uint64_t>(s2_92220), 0)}, 2));
}
// function 150681
Value w17415(const Call& c) { (void)c;   const Value G14_92605 = c.fn->held_()[0]; const double up6_92613 = num(c.fn->held_()[1]);  Value p2_92655 = c[0]; 
return ({ const Value t239903 = p2_92655; ({ const Value t239904[] = {get(G14_92605, NM(1805), SITE(156763)), Value(0.0), Value(function(w17416, "", 1, {Value(up6_92613), G14_92605}, 2))}; invoke(t239903, NM(404), SITE(156764), t239904, uint32_t(3)); }); });
}
// save 150901
Value w17456(const Call& c) { (void)c;   const Value app_92778 = c.fn->held_()[0];  Value m3_92781 = c[0]; 
return ({ const Value t240179 = get(app_92778, NM(1479), SITE(157056)); ({ const Value t240180[] = {TX(1117), m3_92781}; invoke(t240179, NM(150), SITE(157057), t240180, uint32_t(2)); }); });
}
// back 151182
Value w17514(const Call& c) { (void)c;     Value p_92918 = c[0]; Value P14_92919 = c[1]; 
return ({ const Value t240572 = p_92918; ({ const Value t240573[] = {Value((num(get(P14_92919, NM(264), SITE(157435))) - 0.42)), Value(0.02), Value(function(w17515, "", 1, {}, 2)), Value(0.18)}; invoke(t240572, NM(404), SITE(157436), t240573, uint32_t(4)); }); });
}
// function 151223
Value w17526(const Call& c) { (void)c;   const Value c2_92933 = c.fn->held_()[0]; const Value t_92934 = c.fn->held_()[1]; const Value kick_92935 = c.fn->held_()[2];  Value p_92953 = c[0]; 
return ({ const Value t240631 = p_92953; ({ const Value t240632[] = {Value((num(get(get(c2_92933, NM(601), SITE(157481)), NM(264), SITE(157482))) - 0.62)), Value(0.02), Value(function(w17527, "", 1, {t_92934, kick_92935}, 2))}; invoke(t240631, NM(404), SITE(157483), t240632, uint32_t(3)); }); });
}
// go 151633
Value w17583(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t240862 = null; set(self, NM(304), t240862, SITE(157661)); t240862; });
(void)({ const double t240863 = 1.0; set(self, NM(825), Value(t240863), SITE(157662)); t240863; });
(void)({ Value t240865; t240865 = ({ const Value t240866 = get(self, NM(3374), SITE(157663)); const Value t240867 = get(t240866, NM(825), SITE(157664)); if (t240867.none()) goto L240864; call(t240867, t240866, nullptr, uint32_t(0)); }); L240864: t240865; });
return undefined;
}
// function 152259
Value w17679(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93462 = c.fn->held_()[0];  Value a2_93467 = c[0]; Value n3_93468 = c[1]; 
Value o_93469 = ({ const Value t241797 = G.lot3_4817; ({ const Value t241798[] = {c2_93462, n3_93468}; invoke(t241797, NM(171), SITE(158193), t241798, uint32_t(2)); }); });
return (less(o_93469, Value(0.01), 0) ? Value(array()) : listed({listed({a2_93467, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_93469)))}), listed({Value((num(a2_93467) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_93469)))}), listed({a2_93467, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_93469)))})}));
}
// function 152564
Value w17720(const Call& c) { Globals& G = *now_; (void)c;   const Value p_93616 = c.fn->held_()[0]; const Value a2_93618 = c.fn->held_()[1]; const Value z_93620 = c.fn->held_()[2]; const Value b_93619 = c.fn->held_()[3]; const Value col_93621 = c.fn->held_()[4]; const Value w_93622 = c.fn->held_()[5];  Value c2_93623 = c[0]; Value n3_93624 = c[1]; 
return ({ const Value t242235[] = {p_93616, ({ const Value t242236 = element(G.HAND2_4851, c2_93623); ({ const Value t242237[] = {Value(function(w17721, "", 1, {a2_93618, n3_93624, z_93620, b_93619}, 2))}; invoke(t242236, NM(41), SITE(158468), t242237, uint32_t(1)); }); }), Value(1.0), col_93621, w_93622}; call(G.inked_4848, undefined, t242235, uint32_t(5)); });
}
// function 152701
Value w17736(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_93642 = c[0]; 
return Value(({ Value t242432 = get(q2_93642, NM(1), SITE(158662)); equal(t242432, get(self, NM(171), SITE(158663))); }));
}
// function 154131
Value w17917(const Call& c) { (void)c;     Value q2_94472 = c[0]; 
return Value((less(element(q2_94472, 0.0), Value(0.0), 1) && less(element(q2_94472, 0.0), Value(2.2), 0)));
}
// function 154335
Value w17943(const Call& c) { (void)c;   const Value n3_94598 = c.fn->held_()[0]; const Value t_94595 = c.fn->held_()[1]; const Value rate_94599 = c.fn->held_()[2]; const Value seed2_94605 = c.fn->held_()[3]; const Value way2_94603 = c.fn->held_()[4]; const Value up6_94604 = c.fn->held_()[5]; const Value size2_94600 = c.fn->held_()[6]; const Value col_94601 = c.fn->held_()[7]; const Value al_94602 = c.fn->held_()[8];  Value x_94606 = c[0]; Value k_94607 = c[1]; 
{ double i_94608 = 0.0;
for (; less(Value(i_94608), n3_94598, 0); (i_94608 = (i_94608 + 1.0))) {
{
const Value t244774 = listOf(f46(t_94595, rate_94599, Value(i_94608), seed2_94605)); Value u_94609 = element(t244774, 0.0); Value r_94610 = element(t244774, 1.0);
(void)({ double t244778 = (({ double t244776 = (num(way2_94603) * num(u_94609)); (t244776 + (0.12 * (num(({ const Value t244775[] = {Value(1.0)}; call(r_94610, undefined, t244775, uint32_t(1)); })) - 0.5))); }) * num(k_94607)); double t244779 = ((-(num(up6_94604) * num(u_94609))) * num(k_94607)); double t244780 = ((num(size2_94600) * num(add(Value(0.35), u_94609))) * num(k_94607)); double t244781 = ({ double t244777 = (num(al_94602) * Jmin(1.0, (num(u_94609) * 6.0))); (t244777 * (1.0 - num(u_94609))); }); f52(x_94606, Value(t244778), Value(t244779), t244780, col_94601, Value(t244781), Value(i_94608)); });
}
} }
return undefined;
}
// planks3 154427
Value w17958(const Call& c) { Globals& G = *now_; (void)c;     Value p_94678 = c[0]; Value a2_94679 = c[1]; Value w_94680 = c[2]; Value h4_94681 = c[3]; Value c2_94682 = c[4]; Value t244948 = c[5]; if (t244948.undef()) t244948 = Value(0.24); Value n3_94683 = t244948; Value t244949 = c[6]; if (t244949.undef()) t244949 = Value(0.0); Value b_94684 = t244949; 
{ Value q2_94685 = a2_94679;
for (; ({ Value t244951 = q2_94685; less(t244951, Value((num(add(a2_94679, w_94680)) - 0.01)), 0); }); (void)(q2_94685 = add(q2_94685, n3_94683))) {
{
(void)({ const Value t244952 = p_94678; ({ const Value t244953[] = {q2_94685, b_94684, Value(Jmin(num(n3_94683), ({ Value t244954 = add(a2_94679, w_94680); (num(t244954) - num(q2_94685)); }))), h4_94681, c2_94682, Value(0.0)}; invoke(t244952, NM(97), SITE(160544), t244953, uint32_t(6)); }); });
if (less(({ const Value t244955[] = {Value(double(i32((num(q2_94685) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_29, undefined, t244955, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t244956 = p_94678; ({ const Value t244957[] = {q2_94685, b_94684, Value(Jmin(num(n3_94683), ({ Value t244958 = add(a2_94679, w_94680); (num(t244958) - num(q2_94685)); }))), h4_94681, TX(4915), Value(0.0)}; invoke(t244956, NM(97), SITE(160545), t244957, uint32_t(6)); }); });
}
(void)({ const Value t244959 = p_94678; ({ const Value t244960[] = {listed({listed({q2_94685, b_94684}), listed({q2_94685, add(b_94684, h4_94681)})}), TX(3479), Value(0.012)}; invoke(t244959, NM(156), SITE(160546), t244960, uint32_t(3)); }); });
}
} }
(void)({ const Value t244961 = p_94678; ({ const Value t244962[] = {a2_94679, b_94684, w_94680, h4_94681, Value(0.0), G.INK21_4904}; invoke(t244961, NM(97), SITE(160547), t244962, uint32_t(6)); }); });
return undefined;
}
// live 155007
Value w18048(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94936 = c.fn->held_()[0];  Value p_94937 = c[0]; Value t_94938 = c[1]; 
(void)({ const Value t245620[] = {p_94937, get(q2_94936, NM(815), SITE(160831)), Value(6.5)}; call(G.auto_4918, undefined, t245620, uint32_t(3)); });
(void)({ const Value t245621[] = {p_94937, t_94938, TX(16), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_94938, Value(3.4), 0) ? made(SHAPE(532), {TX(48)}) : (less(t_94938, Value(5.4), 0) ? made(SHAPE(795), {made(SHAPE(1246), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(795), {made(SHAPE(1246), {listed({({ const Value t245622[] = {Value(0.3), Value(0.16), ({ const Value t245623[] = {t_94938, Value(5.4), Value(6.2)}; call(G.st3_4861, undefined, t245623, uint32_t(3)); })}; call(G.mix38_4906, undefined, t245622, uint32_t(3)); }), ({ const Value t245624[] = {Value((-0.42)), Value(0.06), ({ const Value t245625[] = {t_94938, Value(5.4), Value(6.2)}; call(G.st3_4861, undefined, t245625, uint32_t(3)); })}; call(G.mix38_4906, undefined, t245624, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk3_4915, undefined, t245621, uint32_t(5)); });
(void)({ const Value t245626 = p_94937; ({ const Value t245627[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(15787)}; invoke(t245626, NM(97), SITE(160832), t245627, uint32_t(5)); }); });
{ double a2_94939 = 0.06;
for (; (a2_94939 < 2.3); (void)(a2_94939 = (a2_94939 + 0.24))) {
{
(void)({ const Value t245629 = p_94937; ({ const Value t245630[] = {listed({listed({Value(a2_94939), Value(0.0)}), listed({Value((a2_94939 + 0.14)), Value(0.0)}), listed({Value((a2_94939 + 0.14)), Value(0.82)}), listed({Value((a2_94939 + 0.07)), Value(0.92)}), listed({Value(a2_94939), Value(0.82)})}), TX(3568)}; invoke(t245629, NM(571), SITE(160833), t245630, uint32_t(2)); }); });
}
} }
for (Walk t245631(listed({Value(0.24), Value(0.64)})); t245631.next();) { Value y_94940 = t245631.now();
(void)({ const Value t245632 = p_94937; ({ const Value t245633[] = {Value(0.0), y_94940, Value(2.32), Value(0.07), TX(15788)}; invoke(t245632, NM(97), SITE(160834), t245633, uint32_t(5)); }); });
}
return undefined;
}
// live 155477
Value w18127(const Call& c) { Globals& G = *now_; (void)c;     Value p_95138 = c[0]; Value t_95139 = c[1]; 
Value u_95140 = ({ const Value t246270[] = {t_95139, Value(3.0), Value(3.7)}; call(G.st3_4861, undefined, t246270, uint32_t(3)); });
if (less(t_95139, Value(2.2), 0)) {
(void)({ const Value t246271[] = {p_95138, t_95139, TX(2599), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk3_4915, undefined, t246271, uint32_t(4)); });
} else {
(void)({ const Value t246272[] = {p_95138, Value(2.0), TX(2599), made(SHAPE(2522), {t_95139, made(SHAPE(1260), {listed({({ const Value t246273[] = {Value(0.08), Value(0.46), u_95140}; call(G.mix38_4906, undefined, t246273, uint32_t(3)); }), ({ const Value t246274[] = {Value((-0.46)), Value((-0.16)), u_95140}; call(G.mix38_4906, undefined, t246274, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_95140)))), Value(0.03)})})}; call(G.man2_4914, undefined, t246272, uint32_t(4)); });
}
(void)({ const Value t246275[] = {p_95138, Value(3.35), TX(2704), made(SHAPE(2506), {add(t_95139, Value(1.0)), Value((-1.0)), TX(922)})}; call(G.man2_4914, undefined, t246275, uint32_t(4)); });
if (less(u_95140, Value(0.2), 1)) {
(void)({ const Value t246276 = p_95138; ({ const Value t246277[] = {add(Value((2.0 + 0.03)), ({ const Value t246278[] = {Value(0.08), Value(0.46), u_95140}; call(G.mix38_4906, undefined, t246278, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t246279[] = {Value((-0.46)), Value((-0.16)), u_95140}; call(G.mix38_4906, undefined, t246279, uint32_t(3)); }))) - 0.03)), Value(function(w18128, "", 1, {t_95139}, 2))}; invoke(t246276, NM(404), SITE(161049), t246277, uint32_t(3)); }); });
}
return undefined;
}
// bars4 155715
Value w18176(const Call& c) { (void)c;     Value c2_95250 = c[0]; 
return glue({TX(15927), ({ const Value t246543 = ({ const Value t246541 = listed({listed({TX(2719), get(c2_95250, NM(1780), SITE(161270))}), listed({TX(2722), get(c2_95250, NM(1800), SITE(161271))}), listed({TX(4454), get(c2_95250, NM(1808), SITE(161272))}), listed({TX(14238), ({ const Value t246540 = get(get(c2_95250, NM(1824), SITE(161273)), NM(37), SITE(161274)); !t246540.none() ? t246540 : get(c2_95250, NM(1824), SITE(161275)); })})}); ({ const Value t246542[] = {Value(function(w18177, "", 1, {}, 2))}; invoke(t246541, NM(41), SITE(161276), t246542, uint32_t(1)); }); }); ({ const Value t246544[] = {TX(26)}; invoke(t246543, NM(42), SITE(161277), t246544, uint32_t(1)); }); }), TX(4396)});
}
// lands 155781
Value w18189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_95266 = get(G.Runs_4375, NM(907), SITE(161377));
if (truthy(r_95266)) {
(void)({ const Value t246663[] = {get(r_95266, NM(868), SITE(161378)), get(r_95266, NM(62), SITE(161379))}; call(G.useLands_4293, undefined, t246663, uint32_t(2)); });
}
return undefined;
}
// seen 155867
Value w18200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95283 = c[0]; Value was_95284 = c[1]; Value next3_95285 = c[2]; Value show3_95286 = c[3]; 
Value l_95287 = f5358(a2_95283, was_95284, next3_95285, show3_95286);
for (Walk t246782(l_95287); t246782.next();) { Value f3_95288 = t246782.now();
(void)f5364(get(get(self, NM(3285), SITE(161498)), NM(1479), SITE(161499)), next3_95285, f3_95288);
}
if (truthy(lengthOf(l_95287, SITE(161500)))) {
(void)({ const Value t246783 = l_95287; set(self, NM(469), t246783, SITE(161501)); t246783; });
}
return l_95287;
}
// function 155892
Value w18205(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t246913; t246913 = ({ const Value t246914 = get(self, NM(3285), SITE(161647)); const Value t246915 = get(t246914, NM(3763), SITE(161648)); if (t246915.none()) goto L246912; ({ const Value t246916[] = {Value(false)}; call(t246915, t246914, t246916, uint32_t(1)); }); }); L246912: t246913; });
}
// folded 156118
Value w18246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95377 = c[0]; Value title_95378 = c[1]; Value right_95379 = c[2]; Value note2_95380 = c[3]; Value inside9_95381 = c[4]; Value bare6_95382 = c[5]; 
Value on13_95383 = element(get(self, NM(1738), SITE(162016)), id_95377);
return glue({(truthy(bare6_95382) ? TX(26) : TX(16000)), TX(16001), id_95377, TX(16002), Value(!!truthy(on13_95383)), TX(16003), ({ const Value t247206[] = {title_95378}; call(G.h3_4949, undefined, t247206, uint32_t(1)); }), TX(15435), ({ const Value t247207[] = {right_95379}; call(G.h3_4949, undefined, t247207, uint32_t(1)); }), TX(16004), (truthy(on13_95383) ? TX(4407) : TX(4406)), TX(16005), (truthy(note2_95380) ? glue({TX(15955), ({ const Value t247208[] = {note2_95380}; call(G.h3_4949, undefined, t247208, uint32_t(1)); }), TX(15956)}) : TX(26)), TX(4448), (truthy(on13_95383) ? glue({TX(16006), call(inside9_95381, undefined, nullptr, uint32_t(0)), TX(4396)}) : TX(26)), (truthy(bare6_95382) ? TX(26) : TX(4396))});
}
// worth2 157739
Value w18582(const Call& c) { (void)c;     Value i_95854 = c[0]; 
return Value((!equal(get(get(i_95854, NM(2223), SITE(163906)), NM(81), SITE(163907)), TX(725)) ? num(get(i_95854, NM(470), SITE(163902))) : (less(get(i_95854, NM(470), SITE(163905)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t249161 = Value(Jpow(2.0, num(get(i_95854, NM(470), SITE(163903))))); ({ const Value t249162[] = {Value(3.0)}; invoke(t249161, NM(145), SITE(163904), t249162, uint32_t(1)); }); })))));
}
// function 157834
Value w18593(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_5147 = Value(0.0));
if (equal(G.sheet8_5110, TX(4129))) {
(void)f5419(G.sheet8_5110, Value(true));
}
return undefined;
}
// function 157985
Value w18605(const Call& c) { Globals& G = *now_; (void)c;      
Value b_95884 = ({ const Value t249401 = G.shEl_5112; ({ const Value t249402[] = {TX(16653)}; invoke(t249401, NM(2231), SITE(164104), t249402, uint32_t(1)); }); });
if (truthy(({ const Value t249404 = b_95884; !truthy(t249404) ? t249404 : ({ Value t249403 = G.isStd_5145; element(t249403, G.sheet8_5110); }); }))) {
(void)({ const Value t249407 = ({ const Value t249405 = G.isStd_5145; const Value t249406 = element(t249405, G.sheet8_5110); call(t249406, t249405, nullptr, uint32_t(0)); }); set(b_95884, NM(2252), t249407, SITE(164105)); t249407; });
}
return undefined;
}
// function 158079
Value w18617(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2568), {get(G.S36_4984, NM(692), SITE(164135))});
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)f35, "townfolk.js:54 h4"},
{(const void*)f72, "leafwork.js:17 stem2"},
{(const void*)f150, "waterface.js:40 body3"},
{(const void*)w152, "waterface.js:47 function"},
{(const void*)w221, "germanyland.js:78 function"},
{(const void*)w308, "road.js:161 function"},
{(const void*)f414, "roadfine.js:65 at11"},
{(const void*)f475, "figure.js:151 alone"},
{(const void*)w496, "figure.js:187 function"},
{(const void*)f640, "fauna.js:294 trunk3"},
{(const void*)w647, "wildkin.js:20 veil"},
{(const void*)f652, "wildkin.js:48 hands"},
{(const void*)f804, "restplace.js:57 dark4"},
{(const void*)w855, "stationlocal.js:68 n"},
{(const void*)w941, "stationlocal.js:122 function"},
{(const void*)g956, "stationlocal.js:125 function"}, {(const void*)w956, "stationlocal.js:125 function"},
{(const void*)g980, "stationlocal.js:142 function"}, {(const void*)w980, "stationlocal.js:142 function"},
{(const void*)g1129, "stationwild.js:56 function"}, {(const void*)w1129, "stationwild.js:56 function"},
{(const void*)w1192, "stationrest.js:54 function"},
{(const void*)w1275, "stationmoonrest.js:35 function"},
{(const void*)f1428, "africabeasts.js:98 trunk3"},
{(const void*)f1582, "carart.js:1377 shine3"},
{(const void*)w1604, "carart.js:1419 function"},
{(const void*)w1615, "carart.js:1458 function"},
{(const void*)w1658, "groundwork.js:19 function"},
{(const void*)f1704, "roadpaint.js:60 strong"},
{(const void*)f1799, "clouds.js:212 h4"},
{(const void*)f1872, "roadview.js:146 drawRoad"}, {(const void*)w1872, "roadview.js:146 drawRoad"},
{(const void*)f1960, "roadview.js:413 top2"},
{(const void*)f2087, "roadview.js:677 skip"},
{(const void*)f2138, "roadview.js:247 nearAt"},
{(const void*)w2286, "nevadaview.js:128 function"},
{(const void*)f2318, "nevadaland.js:48 y"},
{(const void*)w2441, "nevadacity.js:161 function"},
{(const void*)f2635, "asiaplaces.js:41 dome3"},
{(const void*)f2705, "africaplaces.js:72 mat5"}, {(const void*)w2705, "africaplaces.js:72 mat5"},
{(const void*)f3140, "moonlockview.js:105 edgeOf2"},
{(const void*)f3270, "japantokyo.js:44 planned"},
{(const void*)w3275, "japantokyo.js:50 function"},
{(const void*)f3284, "japantokyo.js:72 leg3"},
{(const void*)f3363, "japantokyo.js:203 ok2"},
{(const void*)f3665, "form3.js:151 top2"},
{(const void*)w3691, "form3.js:180 function"},
{(const void*)w3817, "skin.js:11 function"},
{(const void*)w3886, "solid.js:22 function"},
{(const void*)f3981, "solid.js:84 tex3"}, {(const void*)w3981, "solid.js:84 tex3"},
{(const void*)w4071, "traffic.js:380 function"},
{(const void*)f4130, "sides.js:10 poly2"},
{(const void*)w4212, "order.js:13 function"},
{(const void*)f4240, "radio.js:24 much2"},
{(const void*)w4291, "builder.js:113 function"},
{(const void*)w4400, "career.js:245 decide"},
{(const void*)w4641, "shoprudy.js:31 function"},
{(const void*)w4741, "shopunder.js:47 function"},
{(const void*)f4760, "shopollie.js:64 at11"},
{(const void*)w4841, "shopdrive.js:36 function"},
{(const void*)w4916, "shophome.js:67 function"},
{(const void*)w4981, "shopshed.js:145 function"},
{(const void*)w5242, "shopacts.js:174 function"},
{(const void*)w5309, "shopdeal.js:114 function"},
{(const void*)f5347, "shopbig.js:54 y"},
{(const void*)f5358, "shopfilm.js:51 filmsFor"},
{(const void*)f5378, "main.js:61 tempOf"},
{(const void*)w5524, "ready.js:20 function"},
{(const void*)w5550, "motion.js:19 lively"},
{(const void*)w5959, "dials.js:152 block"},
{(const void*)w5963, "dials.js:161 live"},
{(const void*)w5968, "dials.js:172 live"},
{(const void*)w6052, "dials.js:358 function"},
{(const void*)f6403, "alpsview.js:51 p"},
{(const void*)w6596, "germanyland.js:36 saw"},
{(const void*)w6600, "germanyland.js:40 stacks"},
{(const void*)w7078, "figure.js:27 sneeze"},
{(const void*)w7084, "figure.js:33 engine"},
{(const void*)w7142, "figure.js:92 read"},
{(const void*)w7245, "roadside.js:13 paved"},
{(const void*)w7276, "roadside.js:78 function"},
{(const void*)g7498, "stationplays.js:73 function"}, {(const void*)w7498, "stationplays.js:73 function"},
{(const void*)w7579, "stationplays.js:121 function"},
{(const void*)g7611, "stationlife.js:55 home"}, {(const void*)w7611, "stationlife.js:55 home"},
{(const void*)w7673, "stationlife.js:137 run"},
{(const void*)w8004, "roaddust.js:16 constructor"},
{(const void*)w8114, "roadpaint.js:8 path2"},
{(const void*)w8219, "clouds.js:175 heavenOf"},
{(const void*)w8368, "weatherview.js:83 function"},
{(const void*)w8469, "roadview.js:76 row"},
{(const void*)w8609, "alpsvillage.js:24 r"},
{(const void*)w8615, "alpsvillage.js:32 hex3"},
{(const void*)w8650, "alpsland.js:17 has3"},
{(const void*)w8684, "alpsland.js:82 function"},
{(const void*)w8700, "alpsregions.js:24 species"},
{(const void*)w8813, "nevadaview.js:19 tube3"},
{(const void*)w8816, "nevadaview.js:24 set3"},
{(const void*)w8907, "nevadaview.js:263 longhorns"},
{(const void*)w8950, "nevadaview.js:336 function"},
{(const void*)w8966, "nevadaland.js:8 range2"},
{(const void*)w9010, "nevadaland.js:121 function"},
{(const void*)w9038, "nevadaregions.js:6 warm7"},
{(const void*)w9214, "nevadasights.js:153 function"},
{(const void*)w9225, "nevadasights.js:161 function"},
{(const void*)f9251, "nevadalittles.js:23 h4"},
{(const void*)w9297, "nevadalittles.js:92 dogwalk"},
{(const void*)w9335, "nevadalittles.js:134 planepole"},
{(const void*)w9343, "nevadalittles.js:139 parachutes"},
{(const void*)w9355, "nevadalittles.js:156 boardwalk"},
{(const void*)w9425, "nevadacity.js:84 function"},
{(const void*)w9490, "africaplants.js:23 mopane"},
{(const void*)w9542, "africalittles.js:4 straight2"},
{(const void*)w9550, "africalittles.js:22 table6"},
{(const void*)w9738, "africaview.js:156 function"},
{(const void*)w9886, "asiaview.js:53 palm"},
{(const void*)w9913, "asiaview.js:207 function"},
{(const void*)w10134, "africaplaces.js:11 coco"},
{(const void*)w10146, "africaplaces.js:27 atlas"},
{(const void*)w10234, "africaplaces.js:211 goattree"},
{(const void*)w10313, "africa.js:166 species"},
{(const void*)w10348, "asiabazaar.js:30 flowers"},
{(const void*)w10368, "asiabazaar.js:54 stalls"},
{(const void*)w10407, "asia.js:20 beach2"},
{(const void*)w10449, "floridaview.js:17 swim"},
{(const void*)w10505, "floridaview.js:163 function"},
{(const void*)w10549, "floridaview.js:211 function"},
{(const void*)w10600, "floridaview.js:270 panthersign"},
{(const void*)w10608, "floridaview.js:279 cattle"},
{(const void*)w10690, "floridaplaces.js:165 function"},
{(const void*)w10765, "floridaplaces.js:238 function"},
{(const void*)w10778, "floridaplaces.js:251 faded2"},
{(const void*)w10935, "moonplace.js:12 function"},
{(const void*)w11033, "moontown.js:43 function"},
{(const void*)w11073, "moontown.js:86 catch"},
{(const void*)w11108, "mooncity.js:6 span3"},
{(const void*)w11193, "moonlockview.js:13 seen"},
{(const void*)w11196, "moonlockview.js:16 base5"},
{(const void*)w11406, "japankit.js:16 fireworks"},
{(const void*)w11472, "japankit.js:121 function"},
{(const void*)w11485, "japantokyo.js:18 function"},
{(const void*)w11506, "japantokyo.js:152 neon"},
{(const void*)w11624, "japanplaces.js:80 function"},
{(const void*)w11759, "japanlittles.js:138 teapickers"},
{(const void*)w11829, "japan.js:43 snow"},
{(const void*)w11837, "japan.js:77 species"},
{(const void*)w11957, "mend.js:8 function"},
{(const void*)f12230, "moon.js:161 left"},
{(const void*)w12313, "form3.js:95 mid22"},
{(const void*)w12381, "scene.js:7 levelAt"},
{(const void*)w12391, "scene.js:25 function"},
{(const void*)f12423, "scene.js:71 inTun"},
{(const void*)w12589, "scene.js:245 footAt"},
{(const void*)w12603, "sky.js:30 size"},
{(const void*)f12674, "traffic.js:12 c2"},
{(const void*)w12682, "traffic.js:17 dim4"},
{(const void*)w12711, "traffic.js:105 function"},
{(const void*)w12742, "traffic.js:174 nose"},
{(const void*)w12823, "traffic.js:294 function"},
{(const void*)w12853, "traffic.js:360 nose"},
{(const void*)w12869, "traffic.js:402 nose"},
{(const void*)w12994, "traffic.js:613 nose"},
{(const void*)w13056, "eight.js:4 pts2"},
{(const void*)w13147, "young.js:14 box5"},
{(const void*)f13151, "young.js:17 h4"},
{(const void*)w13166, "young.js:34 function"},
{(const void*)w13336, "icons.js:27 rim3"},
{(const void*)w13545, "hoods.js:42 draw"},
{(const void*)w13576, "hoods.js:84 draw"},
{(const void*)w13684, "moonview.js:10 function"},
{(const void*)w13769, "others.js:47 function"},
{(const void*)w13797, "fall.js:38 draw"},
{(const void*)w13810, "view.js:15 shine"},
{(const void*)w13842, "view.js:68 function"},
{(const void*)f13910, "clocks.js:96 X"},
{(const void*)f13988, "room.js:12 at11"},
{(const void*)w14086, "icons.js:2 speaker3"},
{(const void*)w14124, "cab.js:4 sheet6"},
{(const void*)w14153, "cab.js:44 dial"},
{(const void*)w14164, "glass.js:5 constructor"},
{(const void*)w14301, "shopthings.js:87 silencer"},
{(const void*)w14356, "shopthings.js:138 gears"},
{(const void*)w14392, "shopwrecks.js:77 function"},
{(const void*)w14423, "scene.js:21 P13"},
{(const void*)w14498, "scene.js:287 busy"},
{(const void*)f14583, "scene.js:604 X"},
{(const void*)f14592, "scene.js:632 Y"},
{(const void*)w14612, "crash.js:29 lean"},
{(const void*)w14617, "crash.js:43 speed"},
{(const void*)w14655, "ride.js:14 waits"},
{(const void*)w14657, "ride.js:16 function"},
{(const void*)w14820, "crowd.js:56 smile"},
{(const void*)w14829, "crowd.js:99 function"},
{(const void*)w14858, "crowd.js:217 function"},
{(const void*)w14932, "surroundlife.js:20 function"},
{(const void*)w14964, "surroundlife.js:53 function"},
{(const void*)w14979, "surroundlife.js:69 function"},
{(const void*)w14996, "surroundlife.js:87 function"},
{(const void*)w15079, "surroundlife.js:174 function"},
{(const void*)w15258, "surround.js:152 function"},
{(const void*)w15363, "surround.js:288 function"},
{(const void*)w15426, "station.js:140 hum"},
{(const void*)w15528, "announcer.js:45 function"},
{(const void*)w15570, "stage.js:4 clamp22"},
{(const void*)w15721, "tour.js:51 waits"},
{(const void*)w15754, "tour.js:116 function"},
{(const void*)w15892, "career.js:107 function"},
{(const void*)w15911, "career.js:192 wearOf"},
{(const void*)w16050, "career.js:459 text"},
{(const void*)w16090, "career.js:514 function"},
{(const void*)w16130, "career.js:545 runin"},
{(const void*)w16136, "career.js:552 function"},
{(const void*)w16279, "career.js:915 function"},
{(const void*)w16282, "career.js:916 function"},
{(const void*)w16335, "career.js:946 function"},
{(const void*)w16362, "careerrun.js:7 f"},
{(const void*)w16407, "careerrun.js:91 won"},
{(const void*)w16436, "shoprudy.js:61 function"},
{(const void*)w16559, "shopollie.js:1 RARE"},
{(const void*)w16584, "shopunder.js:4 on3"},
{(const void*)w16621, "shopollie.js:77 function"},
{(const void*)w16689, "shopollie.js:148 function"},
{(const void*)w16696, "shopollie.js:151 function"},
{(const void*)w16728, "shopollie.js:184 function"},
{(const void*)w16776, "shopdrive.js:1 HALF"},
{(const void*)w16899, "shophome.js:96 function"},
{(const void*)w16930, "shophome.js:132 at"},
{(const void*)w16963, "shophome.js:146 function"},
{(const void*)w17070, "shopshed.js:149 low7"},
{(const void*)w17092, "shopshed.js:211 fumes2"},
{(const void*)w17141, "shoplife.js:20 function"},
{(const void*)w17179, "shoplife.js:28 function"},
{(const void*)w17230, "shoplife.js:45 at"},
{(const void*)w17251, "shoplife.js:55 function"},
{(const void*)w17270, "shoplife.js:70 seeded"},
{(const void*)w17415, "shop.js:92 function"},
{(const void*)w17456, "shopview.js:18 save"},
{(const void*)w17514, "shopdeal.js:47 back"},
{(const void*)w17526, "shopdeal.js:55 function"},
{(const void*)w17583, "shopfilm.js:26 go"},
{(const void*)w17679, "firstplaces.js:119 function"},
{(const void*)w17720, "firstevening.js:32 function"},
{(const void*)w17736, "firstevening.js:56 function"},
{(const void*)w17917, "lastweek.js:66 function"},
{(const void*)w17943, "weekcard.js:30 function"},
{(const void*)w17958, "weekcard.js:50 planks3"},
{(const void*)w18048, "weekcard.js:126 live"},
{(const void*)w18127, "weekcard.js:179 live"},
{(const void*)w18176, "careerview.js:64 bars4"},
{(const void*)w18189, "careerview.js:76 lands"},
{(const void*)w18200, "careerview.js:99 seen"},
{(const void*)w18205, "careerview.js:104 function"},
{(const void*)w18246, "careerview.js:158 folded"},
{(const void*)w18582, "main.js:359 worth2"},
{(const void*)w18593, "main.js:368 function"},
{(const void*)w18605, "main.js:386 function"},
{(const void*)w18617, "main.js:403 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
