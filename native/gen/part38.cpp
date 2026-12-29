#include "game.hpp"
// function 581
Value w11(const Call& c) { Globals& G = *now_; (void)c;   const double b_6533 = num(c.fn->held_()[0]); const double a2_6532 = num(c.fn->held_()[1]);  Value i_6538 = c[0]; 
return ({ const Value t104 = ({ const Value t101 = ({ const Value t100 = ({ const Value t99 = ({ const Value t97 = G.HARD_55; ({ const Value t98[] = {get(i_6538, NM(9), SITE(53))}; invoke(t97, NM(10), SITE(54), t98, uint32_t(1)); }); }); truthy(t99) ? t99 : Value(equal(get(i_6538, NM(9), SITE(55)), TX(17))); }); truthy(t100) ? t100 : Value(equal(get(i_6538, NM(9), SITE(56)), TX(18))); }); !truthy(t101) ? t101 : Value(less(get(i_6538, NM(0), SITE(57)), Value((b_6533 + 320.0)), 0)); }); !truthy(t104) ? t104 : Value(less(({ Value t103 = get(i_6538, NM(0), SITE(58)); add(t103, ({ const Value t102 = get(i_6538, NM(11), SITE(59)); truthy(t102) ? t102 : Value(0.0); })); }), Value((a2_6532 - 320.0)), 1)); });
}
// poolsIn 7510
Value f34(Value w_6695, double a2_6696, Value b_6697) { Globals& G = *now_; 
Value out8_6698 = Value(array()); double G15_6699 = 11.0;
if (truthy(({ const bool t308 = equal(get(get(w_6695, NM(63), SITE(264)), NM(1), SITE(265)), TX(43)); t308 ? Value(t308) : get(w_6695, NM(71), SITE(266)); }))) {
return out8_6698;
}
{ Box* i_6700 = box(Value(std::floor((a2_6696 / G15_6699))));
for (bool t309 = false;; t309 = true) { if (t309) { i_6700 = box(i_6700->v); (i_6700->v = Value((num(i_6700->v) + 1.0)));
 } if (!({ Value t310 = i_6700->v; less(t310, Value(std::ceil((num(b_6697) / G15_6699))), 2); })) break;
{
double X_6701 = (num(i_6700->v) * G15_6699); Value c2_6702 = ({ const Value t311 = w_6695; ({ const Value t312[] = {Value(X_6701)}; invoke(t311, NM(66), SITE(267), t312, uint32_t(1)); }); });
if ((!truthy(({ Value t314; t314 = ({ const Value t315 = get(c2_6702, NM(69), SITE(268)); if (t315.none()) goto L313; get(t315, NM(79), SITE(269)); }); L313: t314; })) || (X_6701 < 0.0))) {
continue;
}
Value T4_6703 = ({ const Value t316[] = {c2_6702}; call(G.townOf_225, undefined, t316, uint32_t(1)); });
if (truthy(({ const Value t317 = T4_6703; !truthy(t317) ? t317 : Value((less(Value(X_6701), add(get(T4_6703, NM(64), SITE(270)), Value(8.0)), 0) || (X_6701 > (num(get(T4_6703, NM(65), SITE(271))) - 8.0)))); }))) {
continue;
}
Value g_6704 = ({ const Value t318[] = {w_6695, Value(X_6701)}; call(G.glowOf_221, undefined, t318, uint32_t(2)); }); Value S37_6705 = ({ const Value t319 = w_6695; ({ const Value t320[] = {Value(X_6701)}; invoke(t319, NM(98), SITE(272), t320, uint32_t(1)); }); });
for (Walk t321(listed({Value((-1.0)), Value(1.0)})); t321.next();) { Value side7_6706 = t321.now();
{

if (({ Value t322 = f35(0.0, w_6695, side7_6706, i_6700); less(t322, Value((0.35 + (0.6 * num(g_6704)))), 1); })) {
continue;
}
double kerb2_6708 = (less(side7_6706, Value(0.0), 0) ? (num(({ const Value t323[] = {S37_6705}; call(G.farOf_43, undefined, t323, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t324[] = {S37_6705}; call(G.nearOf_42, undefined, t324, uint32_t(1)); }))));
(void)({ const Value t325 = out8_6698; ({ const Value t326[] = {made(SHAPE(8), {Value((X_6701 + ((G15_6699 * (num(f35(1.0, w_6695, side7_6706, i_6700)) - 0.5)) * 0.7))), Value((num(side7_6706) * ((kerb2_6708 + 5.2) + (2.6 * num(f35(2.0, w_6695, side7_6706, i_6700)))))), Value((6.0 + (5.0 * num(f35(3.0, w_6695, side7_6706, i_6700))))), Value((5.4 + (3.0 * num(f35(4.0, w_6695, side7_6706, i_6700))))), ((less(g_6704, Value(1.0), 3) && less(f35(5.0, w_6695, side7_6706, i_6700), Value(0.55), 0)) ? ({ Value t327 = G.NEON_226; element(t327, double(i32((num(f35(6.0, w_6695, side7_6706, i_6700)) * 6.0)) | i32(0.0))); }) : ({ Value t328 = G.WARM2_227; element(t328, double(i32((num(f35(6.0, w_6695, side7_6706, i_6700)) * 3.0)) | i32(0.0))); })), Value(({ double t329 = (0.3 + (0.3 * num(f35(7.0, w_6695, side7_6706, i_6700)))); (t329 * (0.4 + (0.6 * num(g_6704)))); }))})}; invoke(t325, NM(5), SITE(273), t326, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_6700->v), 2.0) == 0.0)) {
(void)({ const Value t330 = out8_6698; ({ const Value t331[] = {made(SHAPE(8), {Value(X_6701), Value(((({ Value t334 = ({ const Value t332[] = {S37_6705}; call(G.nearOf_42, undefined, t332, uint32_t(1)); }); (num(t334) - num(({ const Value t333[] = {S37_6705}; call(G.farOf_43, undefined, t333, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t337 = ({ const Value t335[] = {S37_6705}; call(G.farOf_43, undefined, t335, uint32_t(1)); }); (num(t337) - num(({ const Value t336[] = {S37_6705}; call(G.nearOf_42, undefined, t336, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_6704))))})}; invoke(t330, NM(5), SITE(274), t331, uint32_t(1)); }); });
}
}
} }
return out8_6698;
}
// houses 17603
Value f418(Value c2_9365, Value q2_9366, Value T4_9367, Value k_9368) { Globals& G = *now_; 
if (truthy(({ const Value t5100 = ({ const Value t5099 = ({ const Value t5098 = ({ const Value t5097 = get(q2_9366, NM(320), SITE(3292)); truthy(t5097) ? t5097 : get(q2_9366, NM(507), SITE(3293)); }); truthy(t5098) ? t5098 : get(q2_9366, NM(248), SITE(3294)); }); truthy(t5099) ? t5099 : Value(isIn(k_9368, G.RIDER_584)); }); truthy(t5100) ? t5100 : Value(equal(k_9368, TX(202))); }))) {
return undefined;
}
Value sill3_9369 = ({ const Value t5102 = ({ const Value t5101 = get(q2_9366, NM(508), SITE(3295)); truthy(t5101) ? t5101 : element(G.SILL_576, k_9368); }); truthy(t5102) ? t5102 : Value(0.0); });
(void)({ const Value t5104 = ({ const Value t5103[] = {TX(203)}; call(T4_9367, undefined, t5103, uint32_t(1)); }); set(c2_9365, NM(49), t5104, SITE(3296)); t5104; });
(void)({ const Value t5105 = c2_9365; invoke(t5105, NM(141), SITE(3297), nullptr, uint32_t(0)); });
for (Walk t5106(get(q2_9366, NM(30), SITE(3298))); t5106.next();) { const Value t5107 = listOf(t5106.now()); Value x_9370 = element(t5107, 0.0); Value r_9371 = element(t5107, 1.0);
{
Value R3_9372 = add(r_9371, ({ const Value t5108 = get(q2_9366, NM(509), SITE(3299)); !t5108.none() ? t5108 : Value(0.13); })); Value y_9373 = add(r_9371, Value(0.03)); double u_9374 = std::asin(num(({ const Value t5109[] = {Value(0.9), Value((num(({ const Value t5110[] = {Value(0.0), Value((num(sill3_9369) - num(y_9373)))}; call(G.max_562, undefined, t5110, uint32_t(2)); })) / num(R3_9372)))}; call(G.min_561, undefined, t5109, uint32_t(2)); })));
(void)({ const Value t5111 = c2_9365; ({ const Value t5112[] = {add(x_9370, Value((num(R3_9372) * num(({ const Value t5113[] = {Value(u_9374)}; call(G.cos_566, undefined, t5113, uint32_t(1)); }))))), add(y_9373, Value((num(R3_9372) * num(({ const Value t5114[] = {Value(u_9374)}; call(G.sin_565, undefined, t5114, uint32_t(1)); })))))}; invoke(t5111, NM(148), SITE(3300), t5112, uint32_t(2)); }); });
(void)({ const Value t5115 = c2_9365; ({ const Value t5116[] = {x_9370, y_9373, R3_9372, Value(u_9374), Value((M_PI - u_9374))}; invoke(t5115, NM(158), SITE(3301), t5116, uint32_t(5)); }); });
(void)({ const Value t5117 = c2_9365; invoke(t5117, NM(146), SITE(3302), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5118 = sill3_9369; !truthy(t5118) ? t5118 : Value(equal(lengthOf(get(q2_9366, NM(30), SITE(3303)), SITE(3304)), Value(2.0))); }))) {
{
const Value t5119 = listOf(get(q2_9366, NM(30), SITE(3305))); Value a2_9375 = element(t5119, 0.0); Value b_9376 = element(t5119, 1.0);
(void)({ const Value t5120 = c2_9365; ({ const Value t5121[] = {element(a2_9375, 0.0), Value((num(sill3_9369) - 0.06)), Value(({ Value t5122 = element(b_9376, 0.0); (num(t5122) - num(element(a2_9375, 0.0))); })), Value(0.16)}; invoke(t5120, NM(235), SITE(3306), t5121, uint32_t(4)); }); });
}
}
(void)({ const Value t5123 = c2_9365; invoke(t5123, NM(143), SITE(3307), nullptr, uint32_t(0)); });
return undefined;
}
// function 22647
Value w511(const Call& c) { (void)c;   const Value kit5_10079 = c.fn->held_()[0]; const Value Rh_10094 = c.fn->held_()[1];   
return f514(kit5_10079, TX(315), listed({Value((num(element(Rh_10094, 0.0)) - 0.02)), element(Rh_10094, 1.0)}), false, undefined);
}
// run9 28130
Value f803(Value z_11811, double al_11812, double w_11813, Value c2_11771, double n3_11784, Value XS_11783, Value css11_11773, Value mark_11790, Value PX_11776, Value PY_11777, Value world_11772) { 
(void)({ const Value t12768 = c2_11771; invoke(t12768, NM(141), SITE(8209), nullptr, uint32_t(0)); });
{ double q2_11814 = 0.0;
for (; (q2_11814 <= n3_11784); (q2_11814 = (q2_11814 + 1.0))) {
{
Value X_11815 = element(XS_11783, q2_11814);
(void)({ const Value t12770 = c2_11771; const Value t12771 = element(t12770, (truthy(q2_11814) ? TX(89) : TX(90))); ({ Arr* t12772 = array(1); spread(t12772, f798(X_11815, ({ const Value t12773[] = {X_11815}; call(z_11811, undefined, t12773, uint32_t(1)); }), PX_11776, PY_11777, world_11772)); const Value t12772r = call(t12771, t12770, t12772->a, uint32_t(t12772->n)); keep(t12772); t12772r; }); });
}
} }
(void)({ const Value t12775 = ({ const Value t12774[] = {mark_11790, Value(al_11812)}; call(css11_11773, undefined, t12774, uint32_t(2)); }); set(c2_11771, NM(140), t12775, SITE(8210)); t12775; });
(void)({ const double t12776 = w_11813; set(c2_11771, NM(144), Value(t12776), SITE(8211)); t12776; });
(void)({ const Value t12777 = c2_11771; invoke(t12777, NM(145), SITE(8212), nullptr, uint32_t(0)); });
return undefined;
}
// table2 28366
Value f840(Value B12_11982, Value look7_11983, Value P14_11984, Value x_11985, Value r_11986) { 
Value w_11987 = ({ const Value t13128[] = {get(look7_11983, NM(596), SITE(8435))}; call(P14_11984, undefined, t13128, uint32_t(1)); }); Value leg3_11988 = ({ const Value t13129[] = {({ const Value t13130 = get(look7_11983, NM(596), SITE(8436)); ({ const Value t13131[] = {Value(function(w841, "", 1, {}, 2))}; invoke(t13130, NM(41), SITE(8437), t13131, uint32_t(1)); }); })}; call(P14_11984, undefined, t13129, uint32_t(1)); });
for (Walk t13132(listed({Value((-1.0)), Value(1.0)})); t13132.next();) { Value q2_11990 = t13132.now();
{
(void)({ const Value t13133 = B12_11982; ({ const Value t13134[] = {Value((num(add(x_11985, Value((num(q2_11990) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_11987}; invoke(t13133, NM(235), SITE(8438), t13134, uint32_t(5)); }); });
(void)({ const Value t13135 = B12_11982; ({ const Value t13136[] = {Value((num(add(x_11985, Value((num(q2_11990) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_11988, Value(false)}; invoke(t13135, NM(235), SITE(8439), t13136, uint32_t(6)); }); });
(void)({ const Value t13137 = B12_11982; ({ const Value t13138[] = {add(add(x_11985, Value((num(q2_11990) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_11988, Value(false)}; invoke(t13137, NM(235), SITE(8440), t13138, uint32_t(6)); }); });
}
}
(void)({ const Value t13139 = B12_11982; ({ const Value t13140[] = {Value((num(x_11985) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_11987}; invoke(t13139, NM(235), SITE(8441), t13140, uint32_t(5)); }); });
(void)({ const Value t13141 = B12_11982; ({ const Value t13142[] = {Value((num(x_11985) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_11988, Value(false)}; invoke(t13141, NM(235), SITE(8442), t13142, uint32_t(6)); }); });
(void)({ const Value t13143 = B12_11982; ({ const Value t13144[] = {add(x_11985, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_11988, Value(false)}; invoke(t13143, NM(235), SITE(8443), t13144, uint32_t(6)); }); });
(void)({ r_11986; undefined; });
return undefined;
}
// function 28943
static Sleeper g905(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12151 = c.fn->held_()[0]; Box* i_12163 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t14104 = S37_12151; ({ const Value t14105[] = {Value((num(i_12163->v) * 4.0))}; invoke(t14104, NM(835), SITE(8950), t14105, uint32_t(1)); }); })});
Value b_12164 = ({ const Value t14106 = S37_12151; ({ const Value t14107[] = {TX(674), TX(32)}; invoke(t14106, NM(900), SITE(8951), t14107, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14108 = b_12164; ({ const Value t14109[] = {({ Value t14110 = add(get(S37_12151, NM(0), SITE(8952)), Value(2.2)); add(t14110, Value((num(i_12163->v) * 0.7))); }), get(S37_12151, NM(88), SITE(8953))}; invoke(t14108, NM(898), SITE(8954), t14109, uint32_t(2)); }); })});
(void)({ const double t14111 = (-1.0); set(b_12164, NM(96), Value(t14111), SITE(8955)); t14111; });
(void)(co_await Each{({ const Value t14112 = b_12164; ({ const Value t14113[] = {({ const Value t14114 = S37_12151; ({ const Value t14115[] = {TX(963), TX(964), TX(965), TX(966)}; invoke(t14114, NM(899), SITE(8956), t14115, uint32_t(4)); }); }), ({ const Value t14116 = S37_12151; ({ const Value t14117[] = {Value(22.0), Value(34.0)}; invoke(t14116, NM(97), SITE(8957), t14117, uint32_t(2)); }); })}; invoke(t14112, NM(902), SITE(8958), t14113, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14118 = b_12164; ({ const Value t14119[] = {TX(964), Value(3.0)}; invoke(t14118, NM(902), SITE(8959), t14119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14120 = b_12164; ({ const Value t14121[] = {Value(1.0)}; invoke(t14120, NM(904), SITE(8960), t14121, uint32_t(1)); }); })});
co_return undefined;
}
Value w905(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g905(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29053
Value w924(const Call& c) { (void)c;     Value S37_12198 = c[0]; 
return ({ Obj* t14324 = object(5); copyInto(t14324, ({ const Value t14325 = S37_12198; ({ const Value t14326[] = {TX(16)}; invoke(t14325, NM(889), SITE(9097), t14326, uint32_t(1)); }); })); t14324->put(NM(121), Value(2.0)); t14324->put(NM(125), Value(2.0)); t14324->put(NM(126), TX(982)); t14324->put(NM(10), ({ 0.0; undefined; })); Value{t14324}; });
}
// function 29054
static Sleeper g925(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12199 = c[0]; 
Value a2_12200 = ({ const Value t14327 = S37_12199; ({ const Value t14328[] = {({ Obj* t14329 = object(12); copyInto(t14329, ({ const Value t14330 = S37_12199; ({ const Value t14331[] = {TX(662)}; invoke(t14330, NM(889), SITE(9098), t14331, uint32_t(1)); }); })); t14329->put(NM(112), TX(983)); t14329->put(NM(113), TX(983)); t14329->put(NM(636), TX(314)); t14329->put(NM(628), TX(983)); t14329->put(NM(642), Value(1.0)); t14329->put(NM(114), TX(473)); t14329->put(NM(125), Value(0.0)); t14329->put(NM(641), Value(0.0)); t14329->put(NM(121), Value(0.0)); t14329->put(NM(122), Value(0.0)); t14329->put(NM(123), Value(0.0)); Value{t14329}; }), TX(677)}; invoke(t14327, NM(900), SITE(9099), t14328, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14332 = a2_12200; ({ const Value t14333[] = {get(S37_12199, NM(0), SITE(9100)), get(S37_12199, NM(88), SITE(9101))}; invoke(t14332, NM(898), SITE(9102), t14333, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14334 = a2_12200; ({ const Value t14335[] = {TX(965), Value(4.0)}; invoke(t14334, NM(902), SITE(9103), t14335, uint32_t(2)); }); })});
(void)({ const Value t14336 = S37_12199; ({ const Value t14337[] = {TX(727), Value((-14.0)), a2_12200}; invoke(t14336, NM(882), SITE(9104), t14337, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14338 = a2_12200; ({ const Value t14339[] = {TX(459), Value(1.6)}; invoke(t14338, NM(902), SITE(9105), t14339, uint32_t(2)); }); })});
Value l_12201 = ({ const Value t14340[] = {S37_12199, listed({TX(876), TX(661), TX(708)}), Value(2.0), TX(32)}; call(G.group_968, undefined, t14340, uint32_t(4)); });
(void)(co_await Each{({ const Value t14341 = S37_12199; ({ Arr* t14342 = array(1); spread(t14342, ({ const Value t14343 = l_12201; ({ const Value t14344[] = {Value(function(w926, "", 2, {S37_12199}, 2))}; invoke(t14343, NM(41), SITE(9106), t14344, uint32_t(1)); }); })); const Value t14342r = invoke(t14341, NM(240), SITE(9107), t14342->a, uint32_t(t14342->n)); keep(t14342); t14342r; }); })});
(void)({ const Value t14345 = l_12201; ({ const Value t14346[] = {Value(function(w927, "", 1, {}, 2))}; invoke(t14345, NM(12), SITE(9108), t14346, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14347 = S37_12199; ({ Arr* t14348 = array(2); t14348->push(({ const Value t14349 = a2_12200; ({ const Value t14350[] = {TX(726), Value(7.0), made(SHAPE(98), {TX(984)})}; invoke(t14349, NM(902), SITE(9109), t14350, uint32_t(3)); }); })); spread(t14348, ({ const Value t14351 = l_12201; ({ const Value t14352[] = {Value(function(w928, "", 1, {S37_12199}, 2))}; invoke(t14351, NM(41), SITE(9110), t14352, uint32_t(1)); }); })); const Value t14348r = invoke(t14347, NM(240), SITE(9111), t14348->a, uint32_t(t14348->n)); keep(t14348); t14348r; }); })});
(void)({ const Value t14353 = S37_12199; ({ const Value t14354[] = {TX(781), Value((-14.0)), element(l_12201, 0.0)}; invoke(t14353, NM(882), SITE(9112), t14354, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14355 = a2_12200; ({ const Value t14356[] = {TX(898), Value(2.0)}; invoke(t14355, NM(902), SITE(9113), t14356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14357 = S37_12199; ({ Arr* t14358 = array(2); t14358->push(({ const Value t14359 = a2_12200; ({ const Value t14360[] = {Value((-1.0))}; invoke(t14359, NM(904), SITE(9114), t14360, uint32_t(1)); }); })); spread(t14358, ({ const Value t14361 = l_12201; ({ const Value t14362[] = {Value(function(w929, "", 1, {}, 2))}; invoke(t14361, NM(41), SITE(9115), t14362, uint32_t(1)); }); })); const Value t14358r = invoke(t14357, NM(240), SITE(9116), t14358->a, uint32_t(t14358->n)); keep(t14358); t14358r; }); })});
co_return undefined;
}
Value w925(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g925(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29323
Value w965(const Call& c) { (void)c;   const Value S37_12278 = c.fn->held_()[0]; const Value T4_12280 = c.fn->held_()[1];  Value i_12284 = c[0]; 
return ({ const Value t14921 = S37_12278; ({ const Value t14922[] = {element(T4_12280, 0.0), null, made(SHAPE(191), {({ Value t14923 = add(get(S37_12278, NM(0), SITE(9525)), Value(1.2)); add(t14923, Value((num(i_12284) * 0.3))); }), Value((num(get(S37_12278, NM(88), SITE(9526))) - 0.06))})}; invoke(t14921, NM(901), SITE(9527), t14922, uint32_t(3)); }); });
}
// function 29415
static Sleeper g986(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12321 = c[0]; 
Value c2_12322 = ({ const Value t15086 = S37_12321; ({ const Value t15087[] = {TX(996), get(S37_12321, NM(0), SITE(9642)), add(get(S37_12321, NM(88), SITE(9643)), Value(0.04)), made(SHAPE(183), {TX(819)})}; invoke(t15086, NM(907), SITE(9644), t15087, uint32_t(4)); }); }); Value a2_12323 = ({ const Value t15088 = S37_12321; ({ const Value t15089[] = {TX(897), TX(677)}; invoke(t15088, NM(900), SITE(9645), t15089, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15090 = a2_12323; ({ const Value t15091[] = {get(S37_12321, NM(0), SITE(9646)), get(S37_12321, NM(88), SITE(9647))}; invoke(t15090, NM(898), SITE(9648), t15091, uint32_t(2)); }); })});
(void)({ const double t15092 = 1.0; set(a2_12323, NM(96), Value(t15092), SITE(9649)); t15092; });
(void)({ const Value t15093 = TX(1001); set(a2_12323, NM(438), t15093, SITE(9650)); t15093; });
(void)({ const Value t15094 = S37_12321; ({ const Value t15095[] = {TX(997), Value((-24.0)), a2_12323}; invoke(t15094, NM(882), SITE(9651), t15095, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15096 = a2_12323; ({ const Value t15097[] = {TX(1001), ({ const Value t15098 = S37_12321; ({ const Value t15099[] = {Value(15.0), Value(30.0)}; invoke(t15098, NM(97), SITE(9652), t15099, uint32_t(2)); }); })}; invoke(t15096, NM(902), SITE(9653), t15097, uint32_t(2)); }); })});
if (truthy(({ const Value t15102 = get(get(S37_12321, NM(919), SITE(9654)), NM(764), SITE(9655)); truthy(t15102) ? t15102 : ({ const Value t15100 = S37_12321; ({ const Value t15101[] = {Value(0.4)}; invoke(t15100, NM(584), SITE(9656), t15101, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t15103 = S37_12321; ({ const Value t15104[] = {TX(976), Value((-22.0)), a2_12323}; invoke(t15103, NM(882), SITE(9657), t15104, uint32_t(3)); }); });
(void)({ const double t15105 = 0.0; set(a2_12323, NM(438), Value(t15105), SITE(9658)); t15105; });
(void)(co_await Each{({ const Value t15106 = a2_12323; ({ const Value t15107[] = {TX(940), Value(1.0)}; invoke(t15106, NM(902), SITE(9659), t15107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15108 = a2_12323; ({ const Value t15109[] = {TX(1015), Value(2.0)}; invoke(t15108, NM(902), SITE(9660), t15109, uint32_t(2)); }); })});
}
}
(void)({ const double t15110 = 0.0; set(a2_12323, NM(438), Value(t15110), SITE(9661)); t15110; });
(void)(co_await Each{({ const Value t15111 = a2_12323; ({ const Value t15112[] = {TX(720), Value(3.0)}; invoke(t15111, NM(902), SITE(9662), t15112, uint32_t(2)); }); })});
(void)({ const bool t15113 = true; set(c2_12322, NM(908), Value(t15113), SITE(9663)); t15113; });
(void)(co_await Each{({ const Value t15114 = a2_12323; invoke(t15114, NM(426), SITE(9664), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w986(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g986(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29826
static Sleeper g1049(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12458 = c.fn->held_()[0]; Box* i_12460 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t15978 = S37_12458; ({ const Value t15979[] = {Value((num(i_12460->v) * 0.5))}; invoke(t15978, NM(835), SITE(10228), t15979, uint32_t(1)); }); })});
Value a2_12461 = ({ const Value t15980 = S37_12458; ({ const Value t15981[] = {TX(674), TX(677), get(G.Z_986, NM(93), SITE(10229))}; invoke(t15980, NM(900), SITE(10230), t15981, uint32_t(3)); }); });
(void)({ const Value t15983 = ({ const Value t15982 = TX(780); set(a2_12461, NM(95), t15982, SITE(10231)); t15982; }); set(a2_12461, NM(438), t15983, SITE(10232)); t15983; });
if (equal(i_12460->v, Value(0.0))) {
(void)({ const Value t15984 = S37_12458; ({ const Value t15985[] = {TX(976), Value((-14.0)), a2_12461}; invoke(t15984, NM(882), SITE(10233), t15985, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t15986 = a2_12461; ({ const Value t15987[] = {({ Value t15993 = get(a2_12461, NM(0), SITE(10234)); add(t15993, Value(({ Value t15992 = ({ const Value t15988 = S37_12458; ({ const Value t15989[] = {Value((-1.0)), Value(1.0)}; invoke(t15988, NM(899), SITE(10235), t15989, uint32_t(2)); }); }); (num(t15992) * num(({ const Value t15990 = S37_12458; ({ const Value t15991[] = {Value(3.0), Value(5.0)}; invoke(t15990, NM(97), SITE(10236), t15991, uint32_t(2)); }); }))); }))); }), get(G.Z_986, NM(93), SITE(10237)), made(SHAPE(210), {Value(true), Value(true)})}; invoke(t15986, NM(898), SITE(10238), t15987, uint32_t(3)); }); })});
(void)({ const double t15994 = 0.0; set(a2_12461, NM(438), Value(t15994), SITE(10239)); t15994; });
(void)(co_await Each{({ const Value t15995 = a2_12461; ({ const Value t15996[] = {TX(173), ({ const Value t15997 = S37_12458; ({ const Value t15998[] = {Value(5.0), Value(9.0)}; invoke(t15997, NM(97), SITE(10240), t15998, uint32_t(2)); }); })}; invoke(t15995, NM(902), SITE(10241), t15996, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15999 = a2_12461; ({ const Value t16000[] = {TX(725), Value(6.0), made(SHAPE(98), {TX(49)})}; invoke(t15999, NM(902), SITE(10242), t16000, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16001 = a2_12461; invoke(t16001, NM(904), SITE(10243), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1049(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1049(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeAway 29847
static Sleeper g1051(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12465 = c[0]; Value c2_12466 = c[1]; Value l_12467 = c[2]; Value v_12468 = c[3]; 
(void)(co_await Each{({ const Value t16019 = S37_12465; ({ Arr* t16020 = array(2); spread(t16020, ({ const Value t16021 = l_12467; ({ const Value t16022[] = {Value(function(w1052, "", 2, {S37_12465, v_12468}, 2))}; invoke(t16021, NM(41), SITE(10260), t16022, uint32_t(1)); }); })); t16020->push(({ const Value t16023 = Value(function(w1054, "", 0, {c2_12466, v_12468}, 0)); call(t16023, undefined, nullptr, uint32_t(0)); })); const Value t16020r = invoke(t16019, NM(240), SITE(10261), t16020->a, uint32_t(t16020->n)); keep(t16020); t16020r; }); })});
(void)({ const Value t16024 = S37_12465; ({ const Value t16025[] = {TX(1056), Value((-12.0)), v_12468}; invoke(t16024, NM(882), SITE(10262), t16025, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16026 = c2_12466; ({ const Value t16027[] = {TX(725), Value(3.5), made(SHAPE(98), {TX(49)})}; invoke(t16026, NM(902), SITE(10263), t16027, uint32_t(3)); }); })});
(void)({ const Value t16028 = S37_12465; ({ const Value t16029[] = {TX(1057), Value((-18.0)), c2_12466}; invoke(t16028, NM(882), SITE(10264), t16029, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16030 = v_12468; ({ const Value t16031[] = {c2_12466, Value(0.2)}; invoke(t16030, NM(911), SITE(10265), t16031, uint32_t(2)); }); })});
(void)({ const Value t16032 = v_12468; invoke(t16032, NM(912), SITE(10266), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16033 = S37_12465; ({ const Value t16034[] = {Value(1.4)}; invoke(t16033, NM(835), SITE(10267), t16034, uint32_t(1)); }); })});
if (!truthy(get(v_12468, NM(26), SITE(10268)))) {
(void)({ const Value t16036 = ({ const Value t16035[] = {S37_12465, TX(1052), v_12468, made(SHAPE(209), {Value(1.5)})}; call(G.ride2_972, undefined, t16035, uint32_t(4)); }); set(v_12468, NM(26), t16036, SITE(10269)); t16036; });
}
(void)({ const Value t16037 = S37_12465; ({ const Value t16038[] = {TX(727), Value((-12.0)), v_12468}; invoke(t16037, NM(882), SITE(10270), t16038, uint32_t(3)); }); });
(void)({ const Value t16039 = v_12468; invoke(t16039, NM(913), SITE(10271), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1051(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1051(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30307
Value w1116(const Call& c) { (void)c;     Value a2_12617 = c[0]; 
return Value(({ const bool t17238 = true; set(a2_12617, NM(931), Value(t17238), SITE(11071)); t17238; }));
}
// function 30316
static Sleeper g1119(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12595 = c.fn->held_()[0]; const Value i_12620 = c.fn->held_()[1]; const Value a2_12619 = c.fn->held_()[2]; const Value D9_12597 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17242 = S37_12595; ({ const Value t17243[] = {Value((num(i_12620) * 0.5))}; invoke(t17242, NM(835), SITE(11074), t17243, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17244 = a2_12619; ({ const Value t17245[] = {Value((num(D9_12597) - (num(i_12620) * 0.6))), get(G.Z_986, NM(93), SITE(11075)), made(SHAPE(185), {Value(true)})}; invoke(t17244, NM(898), SITE(11076), t17245, uint32_t(3)); }); })});
co_return undefined;
}
Value w1119(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1119(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31035
static Sleeper g1191(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12771 = c[0]; 
Value l_12772 = ({ const Value t18606[] = {S37_12771, TX(662), Value(3.0)}; call(G.group2_971, undefined, t18606, uint32_t(3)); }); Value f3_12773 = ({ const Value t18607 = S37_12771; ({ const Value t18608[] = {TX(242), get(S37_12771, NM(0), SITE(12047)), get(S37_12771, NM(88), SITE(12048))}; invoke(t18607, NM(907), SITE(12049), t18608, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18609 = S37_12771; ({ Arr* t18610 = array(1); spread(t18610, ({ const Value t18611 = l_12772; ({ const Value t18612[] = {Value(function(w1192, "", 2, {S37_12771}, 2))}; invoke(t18611, NM(41), SITE(12050), t18612, uint32_t(1)); }); })); const Value t18610r = invoke(t18609, NM(240), SITE(12051), t18610->a, uint32_t(t18610->n)); keep(t18610); t18610r; }); })});
(void)(co_await Each{({ const Value t18613 = S37_12771; ({ Arr* t18614 = array(1); spread(t18614, ({ const Value t18615 = l_12772; ({ const Value t18616[] = {Value(function(w1193, "", 1, {}, 2))}; invoke(t18615, NM(41), SITE(12052), t18616, uint32_t(1)); }); })); const Value t18614r = invoke(t18613, NM(240), SITE(12053), t18614->a, uint32_t(t18614->n)); keep(t18614); t18614r; }); })});
double t_12774 = 0.0;
(void)({ const Value t18617 = S37_12771; ({ const Value t18618[] = {TX(1120), Value((-12.0)), f3_12773}; invoke(t18617, NM(882), SITE(12054), t18618, uint32_t(3)); }); });
while ((t_12774 < 1.0)) {
{
(void)(t_12774 = ({ double t18619 = t_12774; (t18619 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t18621 = ({ double t18620 = (11.0 * t_12774); (t18620 * t_12774); }); set(f3_12773, NM(616), Value(t18621), SITE(12055)); t18621; });
(void)({ const Value t18622 = l_12772; ({ const Value t18623[] = {Value(function(w1194, "", 1, {}, 2))}; invoke(t18622, NM(12), SITE(12056), t18623, uint32_t(1)); }); });
}
}
(void)({ const bool t18624 = true; set(f3_12773, NM(908), Value(t18624), SITE(12057)); t18624; });
(void)(co_await Each{({ const Value t18625 = S37_12771; ({ const Value t18626[] = {({ const Value t18627 = element(l_12772, 0.0); ({ const Value t18628[] = {TX(916), Value(2.0)}; invoke(t18627, NM(902), SITE(12058), t18628, uint32_t(2)); }); }), ({ const Value t18629 = element(l_12772, 1.0); ({ const Value t18630[] = {TX(782), Value(2.0)}; invoke(t18629, NM(902), SITE(12059), t18630, uint32_t(2)); }); }), ({ const Value t18631 = element(l_12772, 2.0); ({ const Value t18632[] = {TX(721), Value(2.0)}; invoke(t18631, NM(902), SITE(12060), t18632, uint32_t(2)); }); })}; invoke(t18625, NM(240), SITE(12061), t18626, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18633 = S37_12771; ({ Arr* t18634 = array(1); spread(t18634, ({ const Value t18635 = l_12772; ({ const Value t18636[] = {Value(function(w1195, "", 1, {}, 2))}; invoke(t18635, NM(41), SITE(12062), t18636, uint32_t(1)); }); })); const Value t18634r = invoke(t18633, NM(240), SITE(12063), t18634->a, uint32_t(t18634->n)); keep(t18634); t18634r; }); })});
co_return undefined;
}
Value w1191(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1191(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31336
Value w1222(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12862 = c[0]; Value i_12863 = c[1]; 
return ({ const Value t19126 = a2_12862; ({ const Value t19127[] = {Value(({ double t19128 = G.BOARD_947; (t19128 + (truthy(i_12863) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t19126, NM(898), SITE(12348), t19127, uint32_t(2)); }); });
}
// function 31395
Value w1234(const Call& c) { (void)c;     Value a2_12890 = c[0]; 
return ({ const Value t19287 = a2_12890; ({ const Value t19288[] = {TX(721), Value(2.0)}; invoke(t19287, NM(902), SITE(12445), t19288, uint32_t(2)); }); });
}
// function 32025
static Sleeper g1297(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13100 = c[0]; 
Value l_13101 = ({ const Value t20616[] = {S37_13100, listed({TX(662), TX(876), TX(16), TX(708)}), ({ const Value t20617 = S37_13100; ({ const Value t20618[] = {Value(1.0), Value(2.0)}; invoke(t20617, NM(899), SITE(13316), t20618, uint32_t(2)); }); })}; call(G.group3_982, undefined, t20616, uint32_t(3)); });
(void)(co_await Each{({ const Value t20619 = S37_13100; ({ Arr* t20620 = array(1); spread(t20620, ({ const Value t20621 = l_13101; ({ const Value t20622[] = {Value(function(w1298, "", 2, {}, 2))}; invoke(t20621, NM(41), SITE(13317), t20622, uint32_t(1)); }); })); const Value t20620r = invoke(t20619, NM(240), SITE(13318), t20620->a, uint32_t(t20620->n)); keep(t20620); t20620r; }); })});
(void)({ const Value t20623 = l_13101; ({ const Value t20624[] = {Value(function(w1299, "", 2, {}, 2))}; invoke(t20623, NM(12), SITE(13319), t20624, uint32_t(1)); }); });
{ double i_13106 = 0.0;
for (; (i_13106 < 3.0); (i_13106 = (i_13106 + 1.0))) {
(void)(co_await Each{({ const Value t20626 = S37_13100; ({ Arr* t20627 = array(1); spread(t20627, ({ const Value t20628 = l_13101; ({ const Value t20629[] = {Value(function(w1300, "", 2, {S37_13100}, 2))}; invoke(t20628, NM(41), SITE(13320), t20629, uint32_t(1)); }); })); const Value t20627r = invoke(t20626, NM(240), SITE(13321), t20627->a, uint32_t(t20627->n)); keep(t20627); t20627r; }); })});
} }
(void)(co_await Each{({ const Value t20630 = S37_13100; ({ Arr* t20631 = array(1); spread(t20631, ({ const Value t20632 = l_13101; ({ const Value t20633[] = {Value(function(w1301, "", 1, {}, 2))}; invoke(t20632, NM(41), SITE(13322), t20633, uint32_t(1)); }); })); const Value t20631r = invoke(t20630, NM(240), SITE(13323), t20631->a, uint32_t(t20631->n)); keep(t20631); t20631r; }); })});
co_return undefined;
}
Value w1297(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1297(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32120
Value w1316(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13143 = c[0]; 
return ({ const Value t20911 = a2_13143; ({ const Value t20912[] = {Value((-1.0)), G.slow_980}; invoke(t20911, NM(904), SITE(13491), t20912, uint32_t(2)); }); });
}
// function 32126
Value w1320(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13144 = c.fn->held_()[0];  Value a2_13151 = c[0]; 
return ({ const Value t20942[] = {S37_13144, a2_13151, add(get(a2_13151, NM(0), SITE(13507)), Value(0.1)), Value(0.8)}; call(G.leap_5571, undefined, t20942, uint32_t(4)); });
}
// function 33596
static Sleeper g1348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13290 = c[0]; 
Value a2_13291 = ({ const Value t21767 = S37_13290; ({ const Value t21768[] = {TX(669), TX(35)}; invoke(t21767, NM(900), SITE(14037), t21768, uint32_t(2)); }); }); Value t_13292 = ({ const Value t21769 = S37_13290; ({ const Value t21770[] = {TX(1311), add(get(S37_13290, NM(0), SITE(14038)), Value(0.9)), get(S37_13290, NM(88), SITE(14039))}; invoke(t21769, NM(907), SITE(14040), t21770, uint32_t(3)); }); }); Value u_13293 = ({ const Value t21771 = S37_13290; ({ const Value t21772[] = {TX(1311), add(get(S37_13290, NM(0), SITE(14041)), Value(1.25)), add(get(S37_13290, NM(88), SITE(14042)), Value(0.02)), made(SHAPE(183), {TX(1312)})}; invoke(t21771, NM(907), SITE(14043), t21772, uint32_t(4)); }); });
(void)({ const bool t21774 = ({ const bool t21773 = true; set(u_13293, NM(931), Value(t21773), SITE(14044)); t21773; }); set(t_13292, NM(931), Value(t21774), SITE(14045)); t21774; });
(void)({ const Value t21775 = TX(242); set(a2_13291, NM(10), t21775, SITE(14046)); t21775; });
(void)({ const Value t21776 = TX(919); set(a2_13291, NM(438), t21776, SITE(14047)); t21776; });
(void)(co_await Each{({ const Value t21777 = a2_13291; ({ const Value t21778[] = {add(get(S37_13290, NM(0), SITE(14048)), Value(0.4)), get(S37_13290, NM(88), SITE(14049)), ({ Obj* t21779 = object(2); copyInto(t21779, G.slow2_996); t21779->put(NM(619), Value(true)); Value{t21779}; })}; invoke(t21777, NM(898), SITE(14050), t21778, uint32_t(3)); }); })});
(void)({ const double t21780 = 0.0; set(a2_13291, NM(438), Value(t21780), SITE(14051)); t21780; });
(void)({ const Value t21781 = ({ 0.0; undefined; }); set(a2_13291, NM(10), t21781, SITE(14052)); t21781; });
(void)(co_await Each{({ const Value t21782 = a2_13291; ({ const Value t21783[] = {TX(778), Value(1.6)}; invoke(t21782, NM(902), SITE(14053), t21783, uint32_t(2)); }); })});
(void)({ const bool t21785 = ({ const bool t21784 = false; set(u_13293, NM(931), Value(t21784), SITE(14054)); t21784; }); set(t_13292, NM(931), Value(t21785), SITE(14055)); t21785; });
Value b_13294 = ({ const Value t21786 = S37_13290; ({ const Value t21787[] = {TX(662), TX(32)}; invoke(t21786, NM(900), SITE(14056), t21787, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21788 = b_13294; ({ const Value t21789[] = {add(get(S37_13290, NM(0), SITE(14057)), Value(1.9)), get(S37_13290, NM(88), SITE(14058)), G.slow2_996}; invoke(t21788, NM(898), SITE(14059), t21789, uint32_t(3)); }); })});
(void)({ const double t21790 = (-1.0); set(b_13294, NM(96), Value(t21790), SITE(14060)); t21790; });
(void)(co_await Each{({ const Value t21791 = S37_13290; ({ const Value t21792[] = {({ const Value t21793 = a2_13291; ({ const Value t21794[] = {TX(173), Value(4.0)}; invoke(t21793, NM(902), SITE(14061), t21794, uint32_t(2)); }); }), ({ const Value t21795 = b_13294; ({ const Value t21796[] = {TX(779), Value(5.0)}; invoke(t21795, NM(902), SITE(14062), t21796, uint32_t(2)); }); })}; invoke(t21791, NM(240), SITE(14063), t21792, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21797 = S37_13290; ({ const Value t21798[] = {({ const Value t21799 = a2_13291; ({ const Value t21800[] = {TX(910), Value(4.0), made(SHAPE(98), {TX(683)})}; invoke(t21799, NM(902), SITE(14064), t21800, uint32_t(3)); }); }), ({ const Value t21801 = b_13294; ({ const Value t21802[] = {TX(806), Value(2.0)}; invoke(t21801, NM(902), SITE(14065), t21802, uint32_t(2)); }); })}; invoke(t21797, NM(240), SITE(14066), t21798, uint32_t(2)); }); })});
(void)({ const bool t21804 = ({ const bool t21803 = true; set(u_13293, NM(908), Value(t21803), SITE(14067)); t21803; }); set(t_13292, NM(908), Value(t21804), SITE(14068)); t21804; });
(void)({ const Value t21805 = TX(242); set(b_13294, NM(10), t21805, SITE(14069)); t21805; });
(void)({ const Value t21806 = TX(919); set(b_13294, NM(438), t21806, SITE(14070)); t21806; });
(void)(co_await Each{({ const Value t21807 = S37_13290; ({ const Value t21808[] = {({ const Value t21809 = b_13294; ({ const Value t21810[] = {Value(1.0), ({ Obj* t21811 = object(2); copyInto(t21811, G.slow2_996); t21811->put(NM(619), Value(true)); Value{t21811}; })}; invoke(t21809, NM(904), SITE(14071), t21810, uint32_t(2)); }); }), ({ const Value t21812 = a2_13291; ({ const Value t21813[] = {Value((-1.0)), G.slow2_996}; invoke(t21812, NM(904), SITE(14072), t21813, uint32_t(2)); }); })}; invoke(t21807, NM(240), SITE(14073), t21808, uint32_t(2)); }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34186
Value w1434(const Call& c) { (void)c;   const Value last3_13561 = c.fn->held_()[0];  Value q2_13587 = c[0]; 
return Value(((num(q2_13587) * num(last3_13561)) > 0.0));
}
// function 37293
Value w1475(const Call& c) { (void)c;   const Value f3_13847 = c.fn->held_()[0];  Value L2_13848 = c[0]; 
return made(SHAPE(281), {(({ Value t23785 = element(element(L2_13848, 0.0), 0.0); less(t23785, element(element(L2_13848, (num(lengthOf(L2_13848, SITE(15686))) - 1.0)), 0.0), 1); }) ? ({ const Value t23784 = ({ Arr* t23783 = array(1); spread(t23783, L2_13848); Value{t23783}; }); invoke(t23784, NM(187), SITE(15685), nullptr, uint32_t(0)); }) : L2_13848), get(f3_13847, NM(117), SITE(15687)), get(f3_13847, NM(1006), SITE(15688))});
}
// function 38240
Value w1498(const Call& c) { (void)c;     Value f3_14094 = c[0]; 
return Value(equal(get(f3_14094, NM(9), SITE(15869)), TX(1343)));
}
// f3 44425
Value w1660(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15410 = c.fn->held_()[0]; const double W8_15400 = num(c.fn->held_()[1]); const double e_15411 = num(c.fn->held_()[2]);  Value x_15412 = c[0]; Value y_15413 = c[1]; Value o_15414 = c[2]; 
(void)({ const Value t27369[] = {x_15412, y_15413, o_15414}; call(q2_15410, undefined, t27369, uint32_t(3)); });
(void)(G.A_1221 = Value(({ Value t27373 = G.A_1221; (num(t27373) * ({ Value t27372 = ({ const Value t27370[] = {Value(Jmin(num(x_15412), (W8_15400 - num(x_15412)))), Value(0.0), Value(e_15411)}; call(G.ease_28, undefined, t27370, uint32_t(3)); }); (num(t27372) * (1.0 - num(({ const Value t27371[] = {y_15413, Value(0.95), Value(0.998)}; call(G.ease_28, undefined, t27371, uint32_t(3)); })))); })); })));
return undefined;
}
// at14 49425
Value f1758(Value X_16420, Value v_16421, Value PX_16295, Value z_16301, Value m3_16302, Value PY_16296, Value world_16297) { 
return listed({({ const Value t29407[] = {X_16420, z_16301}; call(PX_16295, undefined, t29407, uint32_t(2)); }), Value(({ Value t29408 = f1740(X_16420, PY_16296, world_16297, z_16301); (num(t29408) - (num(v_16421) * num(m3_16302))); }))});
}
// at14 50095
Value f1823(Value X_16920, Value Q_16889, Value X02_16891, Value dX_16893, Value M7_16890) { Globals& G = *now_; 
return ({ const Value t30163 = element(Q_16889, ({ const Value t30162[] = {Value(Jround(((num(X_16920) - num(X02_16891)) / num(dX_16893)))), Value(0.0), M7_16890}; call(G.clamp10_1448, undefined, t30162, uint32_t(3)); })); truthy(t30163) ? t30163 : element(Q_16889, 0.0); });
}
Value w1823(const Call& c) { (void)c; const Value Q_16889 = c.fn->held_()[0]; const Value X02_16891 = c.fn->held_()[1]; const Value dX_16893 = c.fn->held_()[2]; const Value M7_16890 = c.fn->held_()[3]; return Value(f1823(c[0], Q_16889, X02_16891, dX_16893, M7_16890)); }
// top2 52224
Value f1929(double up6_18013, double sh3_18014, Box* c2_17714, Value P15_17997, double Y2_17992, double nn_17996, double q2_17994, Value world_17716, Box* i_17988) { 
(void)({ const Value t32925 = c2_17714->v; ({ const Value t32926[] = {add(element(P15_17997, 0.0), Value(sh3_18014)), Value(Y2_17992)}; invoke(t32925, NM(148), SITE(21310), t32926, uint32_t(2)); }); });
double y02_18015 = Y2_17992;
{ double j_18016 = 1.0;
for (; (j_18016 <= nn_17996); (j_18016 = (j_18016 + 1.0))) {
{
double u_18017 = ((j_18016 - 0.5) / nn_17996); double env_18018 = Jpow(std::sin((M_PI * u_18017)), 0.7); double hj_18019 = (((q2_17994 * env_18018) * (0.5 + (1.15 * num(f1928((30.0 + j_18016), world_17716, i_17988))))) * up6_18013); double y12_18020 = ((j_18016 == nn_17996) ? Y2_17992 : (Y2_17992 - ({ double t32928 = ((q2_17994 * up6_18013) * Jpow(std::sin(((M_PI * j_18016) / nn_17996)), 0.8)); (t32928 * (0.28 + (0.4 * num(f1928((50.0 + j_18016), world_17716, i_17988))))); }))); Value a3_18021 = add(element(P15_17997, (j_18016 - 1.0)), Value(sh3_18014)); Value b1_18022 = add(element(P15_17997, j_18016), Value(sh3_18014)); double yt_18023 = (Jmin(y02_18015, y12_18020) - (hj_18019 * 0.62));
(void)({ const Value t32929 = c2_17714->v; ({ const Value t32930[] = {Value((num(a3_18021) - ((num(b1_18022) - num(a3_18021)) * 0.06))), Value(yt_18023), add(b1_18022, Value(((num(b1_18022) - num(a3_18021)) * 0.06))), Value(yt_18023), b1_18022, Value(y12_18020)}; invoke(t32929, NM(340), SITE(21311), t32930, uint32_t(6)); }); });
(void)(y02_18015 = y12_18020);
}
} }
return undefined;
}
// piste 56973
Value f2285(Value K_20332, Value i_20333, Value T4_20334) { Globals& G = *now_; 
const Value t38490 = K_20332; needObject(t38490); Value c2_20335 = get(t38490, NM(110), SITE(24679)); Value css11_20336 = get(t38490, NM(198), SITE(24680)); Value L2_20337 = get(t38490, NM(154), SITE(24681)); Value R3_20338 = ({ const Value t38491[] = {i_20333}; call(G.runOf_1641, undefined, t38491, uint32_t(1)); }); Value white2_20339 = ({ const Value t38492[] = {K_20332}; call(G.snowy_1628, undefined, t38492, uint32_t(1)); }); Value zs_20340 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_20342 = f2286((-1.0), zs_20340, K_20332, R3_20338); Value r_20343 = f2286(1.0, zs_20340, K_20332, R3_20338);
if ((({ Value t38497 = ({ const Value t38493 = global(NM(39), SITE(24682)); ({ Arr* t38494 = array(1); spread(t38494, ({ const Value t38495 = l_20342; ({ const Value t38496[] = {Value(function(w2288, "", 1, {}, 2))}; invoke(t38495, NM(41), SITE(24683), t38496, uint32_t(1)); }); })); const Value t38494r = invoke(t38493, NM(259), SITE(24684), t38494->a, uint32_t(t38494->n)); keep(t38494); t38494r; }); }); less(t38497, add(get(K_20332, NM(272), SITE(24685)), Value(60.0)), 1); }) || ({ Value t38502 = ({ const Value t38498 = global(NM(39), SITE(24686)); ({ Arr* t38499 = array(1); spread(t38499, ({ const Value t38500 = r_20343; ({ const Value t38501[] = {Value(function(w2289, "", 1, {}, 2))}; invoke(t38500, NM(41), SITE(24687), t38501, uint32_t(1)); }); })); const Value t38499r = invoke(t38498, NM(260), SITE(24688), t38499->a, uint32_t(t38499->n)); keep(t38499); t38499r; }); }); less(t38502, Value((num(get(get(K_20332, NM(212), SITE(24689)), NM(0), SITE(24690))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t38503(listed({l_20342, r_20343})); t38503.next();) { Value q2_20353 = t38503.now();
{ double n3_20354 = 1.0;
for (; ({ double t38505 = n3_20354; less(Value(t38505), lengthOf(q2_20353, SITE(24691)), 0); }); (n3_20354 = (n3_20354 + 1.0))) {
(void)({ Value t38508 = element(q2_20353, n3_20354); ({ const double t38507 = ({ Value t38506 = element(element(q2_20353, n3_20354), 1.0); Jmin(num(t38506), (num(element(element(q2_20353, (n3_20354 - 1.0)), 1.0)) - 0.3)); }); put(t38508, Value(1.0), Value(t38507)); t38507; }); });
} }
}
(void)({ const Value t38509 = c2_20335; invoke(t38509, NM(141), SITE(24692), nullptr, uint32_t(0)); });
(void)({ const Value t38510 = l_20342; ({ const Value t38511[] = {Value(function(w2290, "", 2, {c2_20335}, 2))}; invoke(t38510, NM(12), SITE(24693), t38511, uint32_t(1)); }); });
(void)({ const Value t38514 = ({ const Value t38513 = ({ const Value t38512 = r_20343; invoke(t38512, NM(197), SITE(24694), nullptr, uint32_t(0)); }); invoke(t38513, NM(187), SITE(24695), nullptr, uint32_t(0)); }); ({ const Value t38515[] = {Value(function(w2291, "", 1, {c2_20335}, 2))}; invoke(t38514, NM(12), SITE(24696), t38515, uint32_t(1)); }); });
(void)({ const Value t38516 = c2_20335; invoke(t38516, NM(146), SITE(24697), nullptr, uint32_t(0)); });
Value g_20344 = ({ const Value t38517 = c2_20335; ({ const Value t38518[] = {Value(0.0), element(element(l_20342, 0.0), 1.0), Value(0.0), element(({ const Value t38519 = l_20342; ({ const Value t38520[] = {Value((-1.0))}; invoke(t38519, NM(6), SITE(24698), t38520, uint32_t(1)); }); }), 1.0)}; invoke(t38517, NM(233), SITE(24699), t38518, uint32_t(4)); }); }); Value a2_20345 = (truthy(white2_20339) ? ({ const Value t38521 = K_20332; ({ const Value t38522[] = {get(L2_20337, NM(63), SITE(24700)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L2_20337, NM(231), SITE(24701))))))}; invoke(t38521, NM(199), SITE(24702), t38522, uint32_t(3)); }); }) : ({ const Value t38523 = L2_20337; ({ const Value t38524[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t38523, NM(237), SITE(24703), t38524, uint32_t(1)); }); })); Value b_20346 = (truthy(white2_20339) ? ({ const Value t38525 = K_20332; ({ const Value t38526[] = {a2_20345, get(L2_20337, NM(246), SITE(24704)), Value(0.35)}; invoke(t38525, NM(199), SITE(24705), t38526, uint32_t(3)); }); }) : ({ const Value t38527 = K_20332; ({ const Value t38528[] = {({ const Value t38529 = L2_20337; ({ const Value t38530[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t38529, NM(237), SITE(24706), t38530, uint32_t(1)); }); }), get(L2_20337, NM(246), SITE(24707)), Value(0.3)}; invoke(t38527, NM(199), SITE(24708), t38528, uint32_t(3)); }); }));
(void)({ const Value t38531 = g_20344; ({ const Value t38532[] = {Value(0.0), ({ const Value t38533[] = {({ const Value t38534 = K_20332; ({ const Value t38535[] = {a2_20345, get(L2_20337, NM(63), SITE(24709)), Value((truthy(white2_20339) ? 0.0 : (0.3 * (1.0 - num(get(L2_20337, NM(231), SITE(24710)))))))}; invoke(t38534, NM(199), SITE(24711), t38535, uint32_t(3)); }); })}; call(css11_20336, undefined, t38533, uint32_t(1)); })}; invoke(t38531, NM(234), SITE(24712), t38532, uint32_t(2)); }); });
(void)({ const Value t38536 = g_20344; ({ const Value t38537[] = {Value(1.0), ({ const Value t38538[] = {({ const Value t38539 = K_20332; ({ const Value t38540[] = {b_20346, get(L2_20337, NM(63), SITE(24713)), Value((truthy(white2_20339) ? 0.0 : (0.3 * (1.0 - num(get(L2_20337, NM(231), SITE(24714)))))))}; invoke(t38539, NM(199), SITE(24715), t38540, uint32_t(3)); }); })}; call(css11_20336, undefined, t38538, uint32_t(1)); })}; invoke(t38536, NM(234), SITE(24716), t38537, uint32_t(2)); }); });
(void)({ const Value t38541 = g_20344; set(c2_20335, NM(49), t38541, SITE(24717)); t38541; });
(void)({ const Value t38542 = c2_20335; invoke(t38542, NM(143), SITE(24718), nullptr, uint32_t(0)); });
if (truthy(white2_20339)) {
{
(void)({ const Value t38543 = c2_20335; invoke(t38543, NM(141), SITE(24719), nullptr, uint32_t(0)); });
{ Box* u_20358 = box(Value((-3.0)));
for (bool t38544 = false;; t38544 = true) { if (t38544) { u_20358 = box(u_20358->v); (u_20358->v = Value((num(u_20358->v) + 1.0)));
 } if (!less(u_20358->v, Value(3.0), 2)) break;
(void)({ const Value t38547 = ({ const Value t38545 = zs_20340; ({ const Value t38546[] = {Value(0.0), Value(9.0)}; invoke(t38545, NM(197), SITE(24720), t38546, uint32_t(2)); }); }); ({ const Value t38548[] = {Value(function(w2292, "", 2, {R3_20338, Value(reinterpret_cast<uint64_t>(u_20358), 0), c2_20335, K_20332}, 2))}; invoke(t38547, NM(12), SITE(24721), t38548, uint32_t(1)); }); });
} }
(void)({ const Value t38552 = ({ const Value t38549[] = {({ const Value t38550 = K_20332; ({ const Value t38551[] = {get(L2_20337, NM(63), SITE(24722)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L2_20337, NM(231), SITE(24723))))))}; invoke(t38550, NM(199), SITE(24724), t38551, uint32_t(3)); }); }), Value(0.3)}; call(css11_20336, undefined, t38549, uint32_t(2)); }); set(c2_20335, NM(140), t38552, SITE(24725)); t38552; });
(void)({ const double t38553 = 0.8; set(c2_20335, NM(144), Value(t38553), SITE(24726)); t38553; });
(void)({ const Value t38554 = c2_20335; invoke(t38554, NM(145), SITE(24727), nullptr, uint32_t(0)); });
}
}
for (Walk t38555(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t38555.next();) { Value z_20362 = t38555.now();
for (Walk t38556(listed({Value((-1.0)), Value(1.0)})); t38556.next();) { Value d_20363 = t38556.now();
{
Value P14_20364 = ({ const Value t38557[] = {K_20332, ({ Value t38562 = ({ const Value t38558 = R3_20338; ({ const Value t38559[] = {z_20362}; invoke(t38558, NM(90), SITE(24728), t38559, uint32_t(1)); }); }); add(t38562, Value((num(d_20363) * ((num(({ const Value t38560 = R3_20338; ({ const Value t38561[] = {z_20362}; invoke(t38560, NM(30), SITE(24729), t38561, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_20362, get(i_20333, NM(86), SITE(24730))}; call(G.at3_1627, undefined, t38557, uint32_t(4)); });
(void)({ const Value t38563 = P14_20364; ({ const Value t38564[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_20339) ? (less(d_20363, Value(0.0), 1) ? G.RED6_1622 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P14_20364, NM(200), SITE(24731))))))}; invoke(t38563, NM(213), SITE(24732), t38564, uint32_t(3)); }); });
}
}
}
bool lateRun_20347 = (Jmod(Jmod(num(({ Value t38565 = get(get(K_20332, NM(101), SITE(24733)), NM(327), SITE(24734)); add(t38565, Value(double(i32((num(get(get(K_20332, NM(103), SITE(24735)), NM(104), SITE(24736))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night10_20348 = (((less(get(L2_20337, NM(189), SITE(24737)), Value(0.3), 1) && lateRun_20347) && less(get(K_20332, NM(82), SITE(24738)), Value(16.0), 1)) && less(get(K_20332, NM(82), SITE(24739)), Value(21.6), 0));
if (truthy(({ const Value t38566 = white2_20339; !truthy(t38566) ? t38566 : Value(night10_20348); }))) {
for (Walk t38567(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t38567.next();) { Value z_20365 = t38567.now();
{
Value P14_20366 = ({ const Value t38568[] = {K_20332, Value((({ Value t38573 = ({ const Value t38569 = R3_20338; ({ const Value t38570[] = {z_20365}; invoke(t38569, NM(90), SITE(24740), t38570, uint32_t(1)); }); }); (num(t38573) - (num(({ const Value t38571 = R3_20338; ({ const Value t38572[] = {z_20365}; invoke(t38571, NM(30), SITE(24741), t38572, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_20365, Value(3.0)}; call(G.at3_1627, undefined, t38568, uint32_t(4)); });
(void)({ const Value t38574 = P14_20366; ({ const Value t38575[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t38574, NM(213), SITE(24742), t38575, uint32_t(3)); }); });
(void)({ const Value t38576 = P14_20366; ({ const Value t38577[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t38576, NM(225), SITE(24743), t38577, uint32_t(5)); }); });
(void)({ const Value t38578 = P14_20366; ({ const Value t38579[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t38578, NM(227), SITE(24744), t38579, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t38581 = ({ const Value t38580 = white2_20339; !truthy(t38580) ? t38580 : Value(less(get(L2_20337, NM(189), SITE(24745)), Value(0.3), 1)); }); !truthy(t38581) ? t38581 : Value(!night10_20348); }))) {
{
Value a3_20367 = ({ const Value t38582[] = {K_20332, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_282, undefined, t38582, uint32_t(4)); }); double z_20368 = (150.0 + ((130.0 * num(add(get(a3_20367, NM(0), SITE(24746)), Value(1.0)))) / 2.0)); Value P14_20369 = ({ const Value t38583[] = {K_20332, add(({ const Value t38584 = R3_20338; ({ const Value t38585[] = {Value(z_20368)}; invoke(t38584, NM(90), SITE(24747), t38585, uint32_t(1)); }); }), Value(6.0)), Value(z_20368)}; call(G.at3_1627, undefined, t38583, uint32_t(3)); });
(void)({ const Value t38586 = P14_20369; ({ const Value t38587[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED6_1622}; invoke(t38586, NM(212), SITE(24748), t38587, uint32_t(5)); }); });
(void)({ const Value t38588 = P14_20369; ({ const Value t38589[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t38588, NM(212), SITE(24749), t38589, uint32_t(5)); }); });
(void)({ const Value t38590 = P14_20369; ({ const Value t38591[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t38590, NM(212), SITE(24750), t38591, uint32_t(5)); }); });
(void)({ const Value t38592 = P14_20369; ({ const Value t38593[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t38592, NM(225), SITE(24751), t38593, uint32_t(5)); }); });
(void)({ const Value t38594 = P14_20369; ({ const Value t38595[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t38594, NM(227), SITE(24752), t38595, uint32_t(5)); }); });
}
}
if (truthy(white2_20339)) {
{
if ((less(get(L2_20337, NM(328), SITE(24753)), Value(0.0), 1) || night10_20348)) {
{ Box* j_20370 = box(Value(15.0));
for (bool t38596 = false;; t38596 = true) { if (t38596) { j_20370 = box(j_20370->v); (j_20370->v = Value((num(j_20370->v) - 1.0)));
 } if (!less(j_20370->v, Value(0.0), 3)) break;
{
double u_20372 = Jmod(num(({ double t38598 = ({ Value t38597 = get(K_20332, NM(105), SITE(24754)); (num(t38597) / (40.0 + (26.0 * num(f2293(1.0, i_20333, j_20370))))); }); add(Value(t38598), f2293(2.0, i_20333, j_20370)); })), 1.0); double z_20373 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_20372)))); double f3_20374 = ({ double t38600 = ({ Value t38599 = get(K_20332, NM(105), SITE(24755)); (num(t38599) * (1.1 + (0.5 * num(f2293(3.0, i_20333, j_20370))))); }); (t38600 + (6.0 * num(f2293(4.0, i_20333, j_20370)))); }); Value w_20375 = ({ const Value t38601 = R3_20338; ({ const Value t38602[] = {Value(z_20373)}; invoke(t38601, NM(30), SITE(24756), t38602, uint32_t(1)); }); }); Value X_20376 = ({ Value t38605 = ({ const Value t38603 = R3_20338; ({ const Value t38604[] = {Value(z_20373)}; invoke(t38603, NM(90), SITE(24757), t38604, uint32_t(1)); }); }); add(t38605, Value((num(w_20375) * ((0.22 * std::sin(f3_20374)) + (0.22 * (num(f2293(5.0, i_20333, j_20370)) - 0.5)))))); }); double m3_20377 = ({ Value t38606 = get(K_20332, NM(166), SITE(24758)); (num(t38606) / num(add(Value(z_20373), get(K_20332, NM(257), SITE(24759))))); }); double s2_20378 = ((1.72 * m3_20377) * (less(f2293(6.0, i_20333, j_20370), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_20378 < 1.6)) {
continue;
}
Value x_20379 = ({ const Value t38607 = K_20332; ({ const Value t38608[] = {X_20376, Value(z_20373)}; invoke(t38607, NM(268), SITE(24760), t38608, uint32_t(2)); }); }); Value y_20380 = ({ const Value t38609 = K_20332; ({ const Value t38610[] = {({ const Value t38611 = get(K_20332, NM(63), SITE(24761)); ({ const Value t38612[] = {X_20376, Value(z_20373)}; invoke(t38611, NM(6), SITE(24762), t38612, uint32_t(2)); }); }), Value(z_20373)}; invoke(t38609, NM(269), SITE(24763), t38610, uint32_t(2)); }); }); double lean5_20381 = std::cos(f3_20374);
if (((s2_20378 > 5.0) && (std::fabs(lean5_20381) < 0.55))) {
(void)({ double t38613 = (num(x_20379) - ((Jsign(std::sin(f3_20374)) * s2_20378) * 0.3)); double t38614 = (num(y_20380) - (s2_20378 * 0.08)); Value t38615 = listed({Value(236.0), Value(240.0), Value(244.0)}); f55(c2_20335, Value(t38613), Value(t38614), (s2_20378 * 0.22), t38615, Value(0.4), j_20370->v); });
}
(void)({ const Value t38616[] = {K_20332, x_20379, y_20380, Value(s2_20378), Value(lean5_20381), ({ const Value t38617[] = {({ const Value t38618 = L2_20337; ({ const Value t38619[] = {({ const Value t38620[] = {({ Value t38622 = G.SUITS_1625; element(t38622, Jmod(num(({ Value t38621 = j_20370->v; add(t38621, get(i_20333, NM(86), SITE(24764))); })), 9.0)); })}; call(G.hex4_1643, undefined, t38620, uint32_t(1)); })}; invoke(t38618, NM(237), SITE(24765), t38619, uint32_t(1)); }); })}; call(css11_20336, undefined, t38617, uint32_t(1)); }), Value(less(f2293(7.0, i_20333, j_20370), Value(0.3), 0))}; call(G.rider3_1642, undefined, t38616, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t38623 = c2_20335; invoke(t38623, NM(141), SITE(24766), nullptr, uint32_t(0)); });
{ double n3_20383 = 0.0;
for (; (n3_20383 <= 60.0); (n3_20383 = (n3_20383 + 1.0))) {
{
double z_20384 = (95.0 * std::exp(((std::log(5.0) * n3_20383) / 60.0))); Value X_20385 = ({ Value t38630 = ({ const Value t38625 = R3_20338; ({ const Value t38626[] = {Value(z_20384)}; invoke(t38625, NM(90), SITE(24767), t38626, uint32_t(1)); }); }); add(t38630, Value(({ double t38629 = (num(({ const Value t38627 = R3_20338; ({ const Value t38628[] = {Value(z_20384)}; invoke(t38627, NM(30), SITE(24768), t38628, uint32_t(1)); }); })) * 0.36); (t38629 * std::sin((n3_20383 * 0.62))); }))); });
(void)({ const Value t38631 = c2_20335; const Value t38632 = element(t38631, (truthy(n3_20383) ? TX(89) : TX(90))); ({ const Value t38633[] = {({ const Value t38634 = K_20332; ({ const Value t38635[] = {X_20385, Value(z_20384)}; invoke(t38634, NM(268), SITE(24769), t38635, uint32_t(2)); }); }), ({ const Value t38636 = K_20332; ({ const Value t38637[] = {({ const Value t38638 = get(K_20332, NM(63), SITE(24770)); ({ const Value t38639[] = {X_20385, Value(z_20384)}; invoke(t38638, NM(6), SITE(24771), t38639, uint32_t(2)); }); }), Value(z_20384)}; invoke(t38636, NM(269), SITE(24772), t38637, uint32_t(2)); }); })}; call(t38632, t38631, t38633, uint32_t(2)); }); });
}
} }
(void)({ const Value t38642 = ({ const Value t38640 = T4_20334; ({ const Value t38641[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t38640, NM(206), SITE(24773), t38641, uint32_t(1)); }); }); set(c2_20335, NM(140), t38642, SITE(24774)); t38642; });
(void)({ const double t38643 = 2.2; set(c2_20335, NM(144), Value(t38643), SITE(24775)); t38643; });
(void)({ const Value t38644 = TX(72); set(c2_20335, NM(138), t38644, SITE(24776)); t38644; });
(void)({ const Value t38645 = c2_20335; invoke(t38645, NM(145), SITE(24777), nullptr, uint32_t(0)); });
if (truthy(({ const Value t38647 = ({ const Value t38646[] = {K_20332}; call(G.out3_1629, undefined, t38646, uint32_t(1)); }); !truthy(t38647) ? t38647 : Value(less(get(L2_20337, NM(328), SITE(24778)), Value(0.0), 1)); }))) {
{ double j_20386 = 0.0;
for (; (j_20386 < 5.0); (j_20386 = (j_20386 + 1.0))) {
{
double u_20387 = Jmod(({ double t38651 = (num(get(K_20332, NM(105), SITE(24779))) / 48.0); (t38651 + (({ double t38650 = j_20386; (t38650 + (0.8 * num(({ const Value t38649[] = {Value(j_20386), get(i_20333, NM(86), SITE(24780))}; call(G.hash_29, undefined, t38649, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_20388 = (60.0 * (1.0 - u_20387)); double z_20389 = (95.0 * std::exp(((std::log(5.0) * n3_20388) / 60.0))); Value X_20390 = ({ Value t38656 = ({ const Value t38652 = R3_20338; ({ const Value t38653[] = {Value(z_20389)}; invoke(t38652, NM(90), SITE(24781), t38653, uint32_t(1)); }); }); add(t38656, Value(((num(({ const Value t38654 = R3_20338; ({ const Value t38655[] = {Value(z_20389)}; invoke(t38654, NM(30), SITE(24782), t38655, uint32_t(1)); }); })) * 0.36) * std::sin((n3_20388 * 0.62))))); }); Value P14_20391 = ({ const Value t38657[] = {K_20332, X_20390, Value(z_20389), Value(j_20386)}; call(G.at3_1627, undefined, t38657, uint32_t(4)); }); double dir_20392 = ((std::cos((n3_20388 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_20393 = ((std::fabs(std::sin((n3_20388 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P14_20391, NM(200), SITE(24783)), Value(1.1), 0)) {
continue;
}
for (Walk t38658(listed({Value((-0.55)), Value(0.55)})); t38658.next();) { Value b2_20394 = t38658.now();
(void)({ const Value t38659 = P14_20391; ({ const Value t38660[] = {b2_20394, Value((0.36 + f3_20393)), Value(0.34), null}; invoke(t38659, NM(215), SITE(24784), t38660, uint32_t(4)); }); });
}
(void)({ const Value t38661 = P14_20391; ({ const Value t38662[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_20393))}), listed({Value((-0.1)), Value((0.85 + f3_20393))}), listed({Value(0.4), Value((0.9 + f3_20393))}), listed({Value(0.55), Value((0.36 + f3_20393))})})}), ({ Value t38663 = G.SUITS__1640; element(t38663, Jmod(j_20386, 6.0)); }), Value(1.2)}; invoke(t38661, NM(213), SITE(24785), t38662, uint32_t(3)); }); });
(void)({ const Value t38664 = P14_20391; ({ const Value t38665[] = {Value((-0.2)), Value((0.95 + f3_20393)), Value((0.25 * dir_20392)), Value((1.5 + f3_20393)), Value(0.36), ({ Value t38666 = G.SUITS__1640; element(t38666, Jmod((j_20386 + 2.0), 6.0)); })}; invoke(t38664, NM(214), SITE(24786), t38665, uint32_t(6)); }); });
(void)({ const Value t38667 = P14_20391; ({ const Value t38668[] = {Value((0.34 * dir_20392)), Value((1.72 + f3_20393)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t38667, NM(215), SITE(24787), t38668, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2285(const Call& c) { (void)c;  return Value(f2285(c[0], c[1], c[2])); }
// function 60832
Value w2399(const Call& c) { (void)c;   const Value d_21152 = c.fn->held_()[0];  Value i_21155 = c[0]; 
return Value(less(element(d_21152, i_21155), Value(0.03), 1));
}
// rail 65941
Value f2500(Value K_21801) { Globals& G = *now_; 
double z_21802 = 98.0; double m3_21804 = ({ Value t41672 = get(K_21801, NM(166), SITE(26620)); (num(t41672) / num(add(Value(z_21802), get(K_21801, NM(257), SITE(26621))))); }); Value xl_21805 = ({ const Value t41673 = K_21801; ({ const Value t41674[] = {get(K_21801, NM(64), SITE(26622)), Value(z_21802)}; invoke(t41673, NM(268), SITE(26623), t41674, uint32_t(2)); }); }); double Xa_21806 = ({ Value t41675 = get(K_21801, NM(64), SITE(26624)); (num(t41675) - (((num(xl_21805) - num(get(get(K_21801, NM(212), SITE(26625)), NM(0), SITE(26626)))) + 20.0) / m3_21804)); }); Value Xb_21807 = ({ Value t41676 = get(K_21801, NM(64), SITE(26627)); add(t41676, Value(((num(add(get(K_21801, NM(272), SITE(26628)), Value(20.0))) - num(xl_21805)) / m3_21804))); });
Value t_21808 = ({ const Value t41677 = get(K_21801, NM(183), SITE(26629)); ({ const Value t41678[] = {Value(function(w2502, "", 1, {Value(Xa_21806), Xb_21807}, 2))}; invoke(t41677, NM(332), SITE(26630), t41678, uint32_t(1)); }); });
if ((!truthy(t_21808) || !truthy(f2501((num(({ Value t41679 = get(t_21808, NM(64), SITE(26631)); add(t41679, get(t_21808, NM(65), SITE(26632))); })) / 2.0), K_21801)))) {
return undefined;
}
double a2_21809 = Jmax(Xa_21806, num(add(get(t_21808, NM(64), SITE(26633)), Value(260.0)))); double b_21810 = Jmin(num(Xb_21807), (num(get(t_21808, NM(65), SITE(26634))) - 260.0));
if ((b_21810 <= a2_21809)) {
return undefined;
}
Value hid_21811 = Value(function(w2503, "hid", 1, {K_21801}, 2)); Value P14_21813 = f92(K_21801, made(SHAPE(31), {({ const Value t41680 = K_21801; ({ const Value t41681[] = {get(K_21801, NM(64), SITE(26635)), Value(z_21802)}; invoke(t41680, NM(268), SITE(26636), t41681, uint32_t(2)); }); }), ({ const Value t41682 = K_21801; ({ const Value t41683[] = {({ const Value t41684 = get(K_21801, NM(101), SITE(26637)); ({ const Value t41685[] = {get(K_21801, NM(64), SITE(26638))}; invoke(t41684, NM(344), SITE(26639), t41685, uint32_t(1)); }); }), Value(z_21802)}; invoke(t41682, NM(269), SITE(26640), t41683, uint32_t(2)); }); }), Value(m3_21804), ({ const Value t41686[] = {K_21801, Value(z_21802)}; call(G.near23_1663, undefined, t41686, uint32_t(2)); }), ({ const Value t41687 = K_21801; ({ const Value t41688[] = {get(K_21801, NM(204), SITE(26641)), Value(0.5)}; invoke(t41687, NM(198), SITE(26642), t41688, uint32_t(2)); }); }), Value(function(w2506, "r", 0, {}, 2))}), undefined); Value q2_21814 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_21811; undefined; });
double n3_21816 = std::ceil(((b_21810 - a2_21809) / 10.0)); Value l_21817 = ({ const Value t41689[] = {Value(n3_21816), Value(function(w2508, "", 1, {Value(a2_21809), Value(b_21810)}, 2))}; call(G.ring_1930, undefined, t41689, uint32_t(2)); });
{ double X_21827 = (std::ceil((a2_21809 / 32.0)) * 32.0);
for (; (X_21827 < b_21810); (void)(X_21827 = (X_21827 + 32.0))) {
(void)({ const Value t41691 = P14_21813; ({ const Value t41692[] = {listed({listed({Value((({ double t41693 = X_21827; (t41693 - num(get(K_21801, NM(64), SITE(26643)))); }) - 0.55)), Value((f2507(Value(X_21827), K_21801) - 2.0))}), listed({Value((({ double t41694 = X_21827; (t41694 - num(get(K_21801, NM(64), SITE(26644)))); }) - 0.55)), Value((({ double t41695 = f2507(Value(X_21827), K_21801); (t41695 + f2505(Value(X_21827), K_21801)); }) - 1.2))}), listed({Value((({ double t41696 = X_21827; (t41696 - num(get(K_21801, NM(64), SITE(26645)))); }) + 0.55)), Value((({ double t41697 = f2507(Value(X_21827), K_21801); (t41697 + f2505(Value(X_21827), K_21801)); }) - 1.2))}), listed({Value((({ double t41698 = X_21827; (t41698 - num(get(K_21801, NM(64), SITE(26646)))); }) + 0.55)), Value((f2507(Value(X_21827), K_21801) - 2.0))})}), q2_21814}; invoke(t41691, NM(211), SITE(26647), t41692, uint32_t(2)); }); });
} }
(void)({ const Value t41699 = P14_21813; ({ const Value t41700[] = {({ Arr* t41701 = array(2); spread(t41701, ({ const Value t41702 = l_21817; ({ const Value t41703[] = {Value(function(w2509, "", 1, {K_21801}, 2))}; invoke(t41702, NM(41), SITE(26648), t41703, uint32_t(1)); }); })); spread(t41701, ({ const Value t41706 = ({ const Value t41705 = ({ const Value t41704 = l_21817; invoke(t41704, NM(197), SITE(26649), nullptr, uint32_t(0)); }); invoke(t41705, NM(187), SITE(26650), nullptr, uint32_t(0)); }); ({ const Value t41707[] = {Value(function(w2510, "", 1, {K_21801}, 2))}; invoke(t41706, NM(41), SITE(26651), t41707, uint32_t(1)); }); })); Value{t41701}; }), q2_21814}; invoke(t41699, NM(211), SITE(26652), t41700, uint32_t(2)); }); });
for (Walk t41708(listed({listed({add(get(t_21808, NM(64), SITE(26653)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_21808, NM(65), SITE(26654))) - 260.0)), Value((-1.0))})})); t41708.next();) { const Value t41709 = listOf(t41708.now()); Value X_21830 = element(t41709, 0.0); Value d_21831 = element(t41709, 1.0);
if ((less(X_21830, Value((Xa_21806 - 30.0)), 1) && less(X_21830, add(Xb_21807, Value(30.0)), 0))) {
{
double x_21832 = ({ double t41710 = (num(X_21830) - num(get(K_21801, NM(64), SITE(26655)))); (t41710 + (less(d_21831, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_21833 = f2507(X_21830, K_21801);
(void)({ const Value t41711 = P14_21813; ({ const Value t41712[] = {Value(x_21832), Value((y_21833 - 2.0)), Value(18.0), Value((f2505(X_21830, K_21801) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t41711, NM(212), SITE(26656), t41712, uint32_t(5)); }); });
(void)({ const Value t41713 = P14_21813; ({ const Value t41714[] = {Value((x_21832 - 1.0)), Value(((y_21833 + f2505(X_21830, K_21801)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t41713, NM(212), SITE(26657), t41714, uint32_t(5)); }); });
(void)({ const Value t41715 = P14_21813; ({ const Value t41716[] = {listed({listed({listed({Value((x_21832 + 1.0)), Value(((y_21833 + f2505(X_21830, K_21801)) - 1.6))}), listed({Value((x_21832 + 1.0)), Value(((y_21833 + f2505(X_21830, K_21801)) + 2.8))})}), listed({listed({Value((x_21832 + 17.0)), Value(((y_21833 + f2505(X_21830, K_21801)) - 1.6))}), listed({Value((x_21832 + 17.0)), Value(((y_21833 + f2505(X_21830, K_21801)) + 2.8))})})}), get(P14_21813, NM(205), SITE(26658)), Value(1.2)}; invoke(t41715, NM(213), SITE(26659), t41716, uint32_t(3)); }); });
(void)({ const Value t41717 = P14_21813; ({ const Value t41718[] = {Value((x_21832 + 1.4)), Value((y_21833 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(428), {Value(0.8)})}; invoke(t41717, NM(222), SITE(26660), t41718, uint32_t(10)); }); });
}
}
}
double c2_21818 = (num(({ Value t41719 = get(t_21808, NM(64), SITE(26661)); add(t41719, get(t_21808, NM(65), SITE(26662))); })) / 2.0); double way2_21819 = (({ Value t41720 = get(t_21808, NM(65), SITE(26663)); (num(t41720) - num(get(t_21808, NM(64), SITE(26664)))); }) + 500.0);
for (Walk t41721(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t41721.next();) { const Value t41722 = listOf(t41721.now()); Value dir_21834 = element(t41722, 0.0); Value ph_21835 = element(t41722, 1.0);
{
Value X_21836 = add(Value(c2_21818), ({ const Value t41723[] = {K_21801, Value(way2_21819), Value(14.0), ph_21835, dir_21834}; call(G.run_281, undefined, t41723, uint32_t(5)); }));
if (((less(X_21836, Value((a2_21809 - 30.0)), 0) || less(X_21836, Value((b_21810 + 30.0)), 1)) || ({ double t41725 = std::fabs((num(X_21836) - c2_21818)); (t41725 > ((({ Value t41724 = get(t_21808, NM(65), SITE(26665)); (num(t41724) - num(get(t_21808, NM(64), SITE(26666)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_21837 = 0.0;
for (; (e_21837 < 4.0); (e_21837 = (e_21837 + 1.0))) {
{
double x_21838 = ({ double t41727 = (num(X_21836) - num(get(K_21801, NM(64), SITE(26667)))); (t41727 + ((e_21837 - 1.5) * 9.6)); }); double y_21839 = (({ double t41728 = f2507(X_21836, K_21801); (t41728 + f2505(X_21836, K_21801)); }) - 0.9); double w_21840 = 9.2;
(void)({ const Value t41729 = P14_21813; ({ const Value t41730[] = {listed({listed({Value((x_21838 - (w_21840 / 2.0))), Value(y_21839)}), listed({Value(((x_21838 - (w_21840 / 2.0)) - ((less(dir_21834, Value(0.0), 0) && !truthy(e_21837)) ? 1.6 : 0.0))), Value((y_21839 + 1.6))}), listed({Value((x_21838 - (w_21840 / 2.0))), Value((y_21839 + 3.7))}), listed({Value((x_21838 + (w_21840 / 2.0))), Value((y_21839 + 3.7))}), listed({Value(((x_21838 + (w_21840 / 2.0)) + ((less(dir_21834, Value(0.0), 1) && (e_21837 == 3.0)) ? 1.6 : 0.0))), Value((y_21839 + 1.6))}), listed({Value((x_21838 + (w_21840 / 2.0))), Value(y_21839)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t41729, NM(211), SITE(26668), t41730, uint32_t(2)); }); });
(void)({ const Value t41731 = P14_21813; ({ const Value t41732[] = {Value(((x_21838 - (w_21840 / 2.0)) + 0.5)), Value((y_21839 + 1.7)), Value((w_21840 - 1.0)), Value(1.3), ({ const Value t41733 = K_21801; ({ const Value t41734[] = {({ const Value t41735 = K_21801; ({ const Value t41736[] = {({ const Value t41737 = get(K_21801, NM(154), SITE(26669)); ({ const Value t41738[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t41737, NM(237), SITE(26670), t41738, uint32_t(1)); }); }), G.WARM3_275, Value((0.85 * num(({ const Value t41739 = get(K_21801, NM(154), SITE(26671)); ({ const Value t41740[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t41739, NM(81), SITE(26672), t41740, uint32_t(4)); }); }))))}; invoke(t41735, NM(199), SITE(26673), t41736, uint32_t(3)); }); })}; invoke(t41733, NM(198), SITE(26674), t41734, uint32_t(1)); }); }), Value(false)}; invoke(t41731, NM(212), SITE(26675), t41732, uint32_t(6)); }); });
(void)({ const Value t41741 = P14_21813; ({ const Value t41742[] = {Value((x_21838 - (w_21840 / 2.0))), Value((y_21839 + 0.7)), Value(w_21840), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t41741, NM(212), SITE(26676), t41742, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// function 68382
Value w2564(const Call& c) { (void)c;   const Value c2_22149 = c.fn->held_()[0];  const Value t42567 = listOf(c[0]); Value x_22185 = element(t42567, 0.0); Value y_22186 = element(t42567, 1.0); Value e_22187 = c[1]; 
return ({ const Value t42568 = c2_22149; const Value t42569 = element(t42568, (truthy(e_22187) ? TX(89) : TX(90))); ({ const Value t42570[] = {x_22185, y_22186}; call(t42569, t42568, t42570, uint32_t(2)); }); });
}
// grav 68532
bool f2573(Value X_22318, Value world_22308, Value K_22295) { 
Value q2_22319 = ({ const Value t42847 = world_22308; ({ const Value t42848[] = {X_22318, get(get(K_22295, NM(103), SITE(27368)), NM(104), SITE(27369))}; invoke(t42847, NM(6), SITE(27370), t42848, uint32_t(2)); }); });
return equal(get(q2_22319, NM(463), SITE(27371)), TX(187));
}
// function 68588
Value w2576(const Call& c) { (void)c;   const Value c2_22302 = c.fn->held_()[0]; const Value PX_22306 = c.fn->held_()[1]; const Value PY_22307 = c.fn->held_()[2]; const Value world_22308 = c.fn->held_()[3];  const Value t42892 = listOf(c[0]); Value X_22349 = element(t42892, 0.0); Value z_22350 = element(t42892, 1.0); Value i_22351 = c[1]; 
return ({ const Value t42893 = c2_22302; const Value t42894 = element(t42893, (truthy(i_22351) ? TX(89) : TX(90))); ({ const Value t42895[] = {({ const Value t42896[] = {X_22349, z_22350}; call(PX_22306, undefined, t42896, uint32_t(2)); }), f2574(X_22349, z_22350, PY_22307, world_22308)}; call(t42894, t42893, t42895, uint32_t(2)); }); });
}
// function 69414
Value w2614(const Call& c) { (void)c;   const double X_22622 = num(c.fn->held_()[0]);  Value q2_22626 = c[0]; 
return Value(((equal(get(q2_22626, NM(9), SITE(27697)), TX(40)) && less(Value(X_22622), add(get(q2_22626, NM(64), SITE(27698)), Value(30.0)), 1)) && (X_22622 < (num(get(q2_22626, NM(65), SITE(27699))) - 40.0))));
}
// function 69910
Value w2635(const Call& c) { (void)c;   const Value stacks2_22758 = c.fn->held_()[0]; const bool isles2_22757 = truthy(c.fn->held_()[1]);  Value q2_22775 = c[0]; 
return ({ const Value t43656 = (truthy(stacks2_22758) ? get(q2_22775, NM(1531), SITE(27872)) : (isles2_22757 ? get(q2_22775, NM(1273), SITE(27873)) : get(q2_22775, NM(1532), SITE(27874)))); truthy(t43656) ? t43656 : Value(0.0); });
}
// run9 79996
Value f2837(double G15_24682, bool kind3_24683, Value draw4_24684, Value s2_24670, Value PX_24666, double z_24674, Value box10_24665, double m3_24675, Value right_24664, Value world_24663, Value K_24662, Value c2_24673, Value ink_24677, Value clearOf_24672, Value around_24671, Value wide4_24679, Value PY_24667, Value mat5_24676) { Globals& G = *now_; 
double a2_24685 = (std::floor(((num(s2_24670) - ((({ Value t47660 = ({ const Value t47659[] = {s2_24670, Value(z_24674)}; call(PX_24666, undefined, t47659, uint32_t(2)); }); (num(t47660) - num(get(box10_24665, NM(0), SITE(30192)))); }) + 60.0) / m3_24675)) / G15_24682)) - 1.0); double b_24686 = std::ceil((num(add(s2_24670, Value((((num(right_24664) - num(({ const Value t47661[] = {s2_24670, Value(z_24674)}; call(PX_24666, undefined, t47661, uint32_t(2)); }))) + 40.0) / m3_24675)))) / G15_24682));
{ Box* i_24687 = box(Value(a2_24685));
for (bool t47662 = false;; t47662 = true) { if (t47662) { i_24687 = box(i_24687->v); (i_24687->v = Value((num(i_24687->v) + 1.0)));
 } if (!less(i_24687->v, Value(b_24686), 2)) break;
{
double X_24688 = (num(i_24687->v) * G15_24682); Value r_24689 = Value(function(w2838, "r", 1, {world_24663, Value(reinterpret_cast<uint64_t>(i_24687), 0)}, 2)); Value t_24690 = ({ const Value t47663[] = {K_24662, Value(X_24688), Value((X_24688 + G15_24682))}; call(G.homeAt_212, undefined, t47663, uint32_t(3)); });
(void)({ const double t47664 = 0.9; set(c2_24673, NM(144), Value(t47664), SITE(30193)); t47664; });
(void)({ const Value t47665 = ink_24677; set(c2_24673, NM(140), t47665, SITE(30194)); t47665; });
if (truthy(({ const bool t47669 = (((!truthy(t_24690) || !(f2836((X_24688 + (G15_24682 / 2.0)), world_24663) == kind3_24683)) || less(f2838(Value(0.0), world_24663, i_24687), Value(0.93), 1)) || !truthy(({ const Value t47666[] = {Value((X_24688 + (G15_24682 / 2.0))), Value(26.0)}; call(clearOf_24672, undefined, t47666, uint32_t(2)); }))); t47669 ? Value(t47669) : ({ const Value t47667 = around_24671; ({ const Value t47668[] = {Value(function(w2839, "", 1, {Value(X_24688), Value(G15_24682), wide4_24679}, 2))}; invoke(t47667, NM(8), SITE(30195), t47668, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t47670[] = {K_24662, ({ const Value t47671[] = {K_24662, ({ const Value t47672[] = {Value(X_24688), Value(z_24674)}; call(PX_24666, undefined, t47672, uint32_t(2)); }), add(({ const Value t47673[] = {({ const Value t47674 = world_24663; ({ const Value t47675[] = {Value((X_24688 + (G15_24682 / 2.0)))}; invoke(t47674, NM(344), SITE(30196), t47675, uint32_t(1)); }); }), Value(z_24674)}; call(PY_24667, undefined, t47673, uint32_t(2)); }), Value(2.0)), Value(m3_24675), ink_24677}; call(G.pen5_2078, undefined, t47671, uint32_t(5)); }), r_24689, mat5_24676, i_24687->v, Value(G15_24682), Value(X_24688)}; call(draw4_24684, undefined, t47670, uint32_t(7)); });
}
} }
return undefined;
}
// function 86057
Value w3008(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; const Value U2_26011 = c.fn->held_()[2]; const Value it_26091 = c.fn->held_()[3]; const double C4_26089 = num(c.fn->held_()[4]); const double z_26086 = num(c.fn->held_()[5]); const Value r_26083 = c.fn->held_()[6]; const Value i_26082 = c.fn->held_()[7];   
return f2936(K_25996, Q_25997, U2_26011, it_26091, C4_26089, z_26086, r_26083, i_26082, G.KIOSK_2600);
}
// function 86125
Value w3029(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26112 = c.fn->held_()[0]; const double n3_26126 = num(c.fn->held_()[1]);  Value q2_26129 = c[0]; 
Value h4_26130 = ({ const Value t51063[] = {q2_26129}; call(G.hx5_2575, undefined, t51063, uint32_t(1)); });
return ({ const Value t51064 = K_26112; ({ const Value t51065[] = {({ const Value t51066 = K_26112; ({ const Value t51067[] = {({ const Value t51068 = K_26112; ({ const Value t51069[] = {({ const Value t51070 = get(K_26112, NM(154), SITE(32177)); ({ const Value t51071[] = {h4_26130}; invoke(t51070, NM(237), SITE(32178), t51071, uint32_t(1)); }); }), listed({Value(((num(element(h4_26130, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_26130, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_26130, 2.0)) * 0.68) + 3.0))}), Value(n3_26126)}; invoke(t51068, NM(199), SITE(32179), t51069, uint32_t(3)); }); }), get(get(K_26112, NM(154), SITE(32180)), NM(63), SITE(32181)), Value(0.06)}; invoke(t51066, NM(199), SITE(32182), t51067, uint32_t(3)); }); })}; invoke(t51064, NM(198), SITE(32183), t51065, uint32_t(1)); }); });
}
// rock3 86418
Value f3066(double z_26352, double u_26353, Value K_26315, Value Q_26316, Value mixc14_26320, Value fog_26332, Value day17_26327) { 
return ({ Value t51716 = ({ const Value t51714[] = {f3061(u_26353, mixc14_26320, day17_26327), fog_26332, Value((u_26353 * 0.4))}; call(mixc14_26320, undefined, t51714, uint32_t(3)); }); f2966(K_26315, Q_26316, Value(z_26352), t51716, ({ const Value t51715[] = {f3062(u_26353, mixc14_26320, day17_26327), fog_26332, Value((u_26353 * 0.3))}; call(mixc14_26320, undefined, t51715, uint32_t(3)); })); });
}
// ripples 86675
Value f3084(Value K_26491, Value Q_26492) { Globals& G = *now_; 
if (truthy(get(K_26491, NM(1574), SITE(32719)))) {
return undefined;
}
const Value t52059 = K_26491; needObject(t52059); Value c2_26493 = get(t52059, NM(110), SITE(32720)); Value l_26494 = Value(array());
{ double i_26495 = 0.0;
for (; (i_26495 < 46.0); (i_26495 = (i_26495 + 1.0))) {
{
double z_26496 = (66.0 * Jpow(6.6, num(({ const Value t52061[] = {Value(9.0), Value(i_26495)}; call(G.hash_29, undefined, t52061, uint32_t(2)); })))); double G15_26497 = (z_26496 * 1.5); double n3_26498 = std::floor((num(({ Value t52063 = get(K_26491, NM(64), SITE(32721)); add(t52063, Value(((num(({ const Value t52062[] = {Value(8.0), Value(i_26495)}; call(G.hash_29, undefined, t52062, uint32_t(2)); })) - 0.5) * G15_26497))); })) / G15_26497)); double X_26499 = ({ double t52068 = (num(({ Value t52066 = add(Value(n3_26498), ({ const Value t52064[] = {Value(7.0), Value(i_26495)}; call(G.hash_29, undefined, t52064, uint32_t(2)); })); add(t52066, Value(((num(({ const Value t52065[] = {Value(6.0), Value(i_26495), Value(n3_26498)}; call(G.hash_29, undefined, t52065, uint32_t(3)); })) - 0.5) * 0.5))); })) * G15_26497); (t52068 + ((std::sin(({ double t52067 = (num(get(K_26491, NM(105), SITE(32722))) * 0.4); (t52067 + i_26495); })) * z_26496) * 0.01)); });
if ((less(Value(X_26499), add(({ const Value t52069 = Q_26492; ({ const Value t52070[] = {Value(z_26496)}; invoke(t52069, NM(75), SITE(32723), t52070, uint32_t(1)); }); }), Value(6.0)), 0) || (X_26499 > (num(({ const Value t52071 = Q_26492; ({ const Value t52072[] = {Value(z_26496)}; invoke(t52071, NM(76), SITE(32724), t52072, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t52073 = l_26494; ({ const Value t52074[] = {listed({({ const Value t52075 = K_26491; ({ const Value t52076[] = {Value(X_26499), Value(z_26496)}; invoke(t52075, NM(268), SITE(32725), t52076, uint32_t(2)); }); }), ({ const Value t52077 = K_26491; ({ const Value t52078[] = {Value(({ Value t52081 = ({ const Value t52079 = Q_26492; ({ const Value t52080[] = {Value(X_26499)}; invoke(t52079, NM(342), SITE(32726), t52080, uint32_t(1)); }); }); (num(t52081) - G.DEEP_2612); })), Value(z_26496)}; invoke(t52077, NM(269), SITE(32727), t52078, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t52082[] = {Value(5.0), Value(i_26495)}; call(G.hash_29, undefined, t52082, uint32_t(2)); })))))})}; invoke(t52073, NM(5), SITE(32728), t52074, uint32_t(1)); }); });
}
} }
(void)({ const Value t52087 = ({ const Value t52083 = K_26491; ({ const Value t52084[] = {({ const Value t52085 = K_26491; ({ const Value t52086[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM17_2519, Value((0.4 * num(get(get(K_26491, NM(154), SITE(32729)), NM(189), SITE(32730)))))}; invoke(t52085, NM(199), SITE(32731), t52086, uint32_t(3)); }); }), Value(0.22)}; invoke(t52083, NM(198), SITE(32732), t52084, uint32_t(2)); }); }); set(c2_26493, NM(49), t52087, SITE(32733)); t52087; });
for (Walk t52088(l_26494); t52088.next();) { const Value t52089 = listOf(t52088.now()); Value x_26500 = element(t52089, 0.0); Value y_26501 = element(t52089, 1.0); Value w_26502 = element(t52089, 2.0);
(void)({ const Value t52090 = c2_26493; ({ const Value t52091[] = {Value((num(x_26500) - (num(w_26502) / 2.0))), y_26501, w_26502, Value(0.9)}; invoke(t52090, NM(243), SITE(32734), t52091, uint32_t(4)); }); });
}
return undefined;
}
// y 86723
Value f3087(double X_26533, double h4_26534, Value K_26517, Value Q_26518, double z_26519) { 
return ({ const Value t52199 = K_26517; ({ const Value t52200[] = {add(({ const Value t52201 = Q_26518; ({ const Value t52202[] = {Value(X_26533)}; invoke(t52201, NM(342), SITE(32802), t52202, uint32_t(1)); }); }), Value(h4_26534)), Value(z_26519)}; invoke(t52199, NM(269), SITE(32803), t52200, uint32_t(2)); }); });
}
// Y 86972
Value f3112(Value p_26709, Value K_26678, Value G15_26688) { 
return ({ const Value t52698 = K_26678; ({ const Value t52699[] = {add(G15_26688, element(p_26709, 2.0)), element(p_26709, 1.0)}; invoke(t52698, NM(269), SITE(33137), t52699, uint32_t(2)); }); });
}
// at14 87081
double f3125(double n3_26803, Box* i_26794, Value Q_26789) { 
return Jmod(({ double t52797 = f3124(num(i_26794->v), n3_26803, Q_26789); (t52797 + (({ double t52796 = f3124(num(i_26794->v), n3_26803, Q_26789); (t52796 == f3124((num(i_26794->v) - 1.0), n3_26803, Q_26789)); }) ? 1.0 : 0.0)); }), n3_26803);
}
// css 87127
Value w3138(const Call& c) { (void)c;      
return TX(26);
}
// leg3 89164
Value f3228(Value q2_27560, Value B12_27547, Value x_27550, Value P14_27549) { 
(void)({ const Value t54403 = B12_27547; ({ const Value t54404[] = {listed({listed({listed({add(x_27550, Value((num(q2_27560) * 1.78))), Value(0.0)}), listed({add(x_27550, Value((num(q2_27560) * 1.8))), Value(1.5)}), listed({add(x_27550, Value((num(q2_27560) * 1.5))), Value(2.3)})}), listed({listed({add(x_27550, Value((num(q2_27560) * 1.8))), Value(1.5)}), listed({add(x_27550, Value((num(q2_27560) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B12_27547, NM(200), SITE(34189)))))), Value(1.0), ({ const Value t54405[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P14_27549, undefined, t54405, uint32_t(1)); })}; invoke(t54403, NM(213), SITE(34190), t54404, uint32_t(4)); }); });
(void)({ const Value t54406 = B12_27547; ({ const Value t54407[] = {Value((num(add(x_27550, Value((num(q2_27560) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t54408[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P14_27549, undefined, t54408, uint32_t(1)); })}; invoke(t54406, NM(235), SITE(34191), t54407, uint32_t(5)); }); });
return undefined;
}
// r 91822
Value f3359(double n3_28651, Value s2_28629) { Globals& G = *now_; 
return ({ const Value t56808[] = {s2_28629, Value(n3_28651), Value(31.0)}; call(G.hash_29, undefined, t56808, uint32_t(3)); });
}
// gamehall 93224
Value f3496(Value K_29563, Value i_29564, Value T4_29565) { Globals& G = *now_; 
Value P14_29566 = ({ const Value t59216[] = {K_29563, T4_29565}; call(G.at6_2906, undefined, t59216, uint32_t(2)); }); const Value t59217 = K_29563; needObject(t59217); Value L2_29567 = get(t59217, NM(154), SITE(36723)); Value f3_29568 = ({ const Value t59218[] = {K_29563}; call(G.near6_2075, undefined, t59218, uint32_t(1)); }); Value s2_29569 = get(i_29564, NM(86), SITE(36724)); Value q2_29570 = ({ Value t59220 = G.BAND_2788; element(t59220, ({ const Value t59219[] = {s2_29569, Value(7.0)}; call(G.mod2_2855, undefined, t59219, uint32_t(2)); })); }); Value q22_29571 = ({ Value t59222 = G.BAND_2788; element(t59222, ({ const Value t59221[] = {add(s2_29569, Value(3.0)), Value(7.0)}; call(G.mod2_2855, undefined, t59221, uint32_t(2)); })); });
(void)({ const Value t59223 = P14_29566; ({ const Value t59224[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t59225[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_29568, undefined, t59225, uint32_t(1)); })}; invoke(t59223, NM(212), SITE(36725), t59224, uint32_t(5)); }); });
(void)({ const Value t59226 = P14_29566; ({ const Value t59227[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t59228[] = {K_29563, q2_29570, Value(0.9)}; call(G.lit4_2803, undefined, t59228, uint32_t(3)); })}; invoke(t59226, NM(212), SITE(36726), t59227, uint32_t(5)); }); });
(void)({ const Value t59229 = P14_29566; ({ const Value t59230[] = {TX(2325), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t59231 = K_29563; ({ const Value t59232[] = {G.WHITE23_2781, Value(0.97)}; invoke(t59231, NM(198), SITE(36727), t59232, uint32_t(2)); }); })}; invoke(t59229, NM(60), SITE(36728), t59230, uint32_t(5)); }); });
(void)({ const Value t59233 = P14_29566; ({ const Value t59234[] = {({ Value t59236 = listed({TX(2282), TX(2326), TX(2327)}); element(t59236, ({ const Value t59235[] = {s2_29569, Value(3.0)}; call(G.mod2_2855, undefined, t59235, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t59237 = K_29563; ({ const Value t59238[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t59237, NM(198), SITE(36729), t59238, uint32_t(2)); }); })}; invoke(t59233, NM(60), SITE(36730), t59234, uint32_t(5)); }); });
(void)({ const Value t59239 = P14_29566; ({ const Value t59240[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t59241 = K_29563; ({ const Value t59242[] = {({ const Value t59243 = K_29563; ({ const Value t59244[] = {({ const Value t59245 = L2_29567; ({ const Value t59246[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t59245, NM(237), SITE(36731), t59246, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t59247[] = {K_29563}; call(G.eve3_2801, undefined, t59247, uint32_t(1)); })))))}; invoke(t59243, NM(199), SITE(36732), t59244, uint32_t(3)); }); })}; invoke(t59241, NM(198), SITE(36733), t59242, uint32_t(1)); }); })}; invoke(t59239, NM(212), SITE(36734), t59240, uint32_t(5)); }); });
(void)({ const Value t59248 = P14_29566; ({ const Value t59249[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t59250[] = {K_29563, q22_29571, Value(0.7)}; call(G.lit4_2803, undefined, t59250, uint32_t(3)); })}; invoke(t59248, NM(212), SITE(36735), t59249, uint32_t(5)); }); });
Value l_29572 = Value(array());
{ double e_29574 = 0.0;
for (; (e_29574 <= 26.0); (e_29574 = (e_29574 + 1.0))) {
(void)({ const Value t59252 = l_29572; ({ const Value t59253[] = {listed({Value(((-19.0) + ((e_29574 * 38.0) / 26.0))), Value(11.2)})}; invoke(t59252, NM(5), SITE(36736), t59253, uint32_t(1)); }); });
} }
(void)({ const Value t59254[] = {K_29563, P14_29566, l_29572, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t59255[] = {K_29563}; call(G.eve3_2801, undefined, t59255, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2128, undefined, t59254, uint32_t(6)); });
Value l2_29573 = Value(array());
{ double e_29575 = 0.0;
for (; (e_29575 <= 14.0); (e_29575 = (e_29575 + 1.0))) {
(void)({ const Value t59257 = l2_29573; ({ const Value t59258[] = {listed({Value(((-8.0) + ((e_29575 * 16.0) / 14.0))), Value(7.0)})}; invoke(t59257, NM(5), SITE(36737), t59258, uint32_t(1)); }); });
} }
(void)({ const Value t59259[] = {K_29563, P14_29566, l2_29573, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t59260[] = {K_29563}; call(G.eve3_2801, undefined, t59260, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2128, undefined, t59259, uint32_t(6)); });
(void)({ const Value t59261[] = {K_29563, P14_29566, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_29570}; call(G.pole_2912, undefined, t59261, uint32_t(8)); });
(void)({ const Value t59262[] = {K_29563, P14_29566, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(1430), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(558), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate3_2807, undefined, t59262, uint32_t(9)); });
(void)({ const Value t59263[] = {K_29563, P14_29566, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2328), q22_29571}; call(G.plate3_2807, undefined, t59263, uint32_t(8)); });
{ double e_29576 = 0.0;
for (; (e_29576 < 5.0); (e_29576 = (e_29576 + 1.0))) {
if (less(({ const Value t59265 = T4_29565; ({ const Value t59266[] = {Value((10.0 + e_29576))}; invoke(t59265, NM(108), SITE(36738), t59266, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t59267[] = {K_29563, Value(({ double t59268 = (num(get(i_29564, NM(64), SITE(36739))) - 15.0); (t59268 + (e_29576 * 6.4)); })), Value((num(get(i_29564, NM(88), SITE(36740))) - 4.0)), ({ Value t59270 = listed({TX(2236), TX(2237), TX(1943), TX(2240), TX(2239)}); element(t59270, ({ const Value t59269[] = {add(s2_29569, Value((e_29576 * 3.0))), Value(5.0)}; call(G.mod2_2855, undefined, t59269, uint32_t(2)); })); }), Value((truthy(double(i32(e_29576) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_29569, Value(e_29576))}; call(G.park3_2909, undefined, t59267, uint32_t(6)); });
}
} }
return undefined;
}
Value w3496(const Call& c) { (void)c;  return Value(f3496(c[0], c[1], c[2])); }
// run9 94605
Value f3537(Value X_29914, double z_29915, double h4_29916, double w_29917, Value q2_29918, double a2_29919, Value PX_29902, double len_29910, Value K_29898, Value PY_29903, Value c2_29899, Value css11_29901, Value f3_29905, Value dz_29906, Value world_29904) { 
Value x02_29920 = ({ const Value t60290[] = {Value((num(X_29914) - len_29910)), Value(z_29915)}; call(PX_29902, undefined, t60290, uint32_t(2)); }); Value x12_29921 = ({ const Value t60291[] = {add(X_29914, Value(len_29910)), Value(z_29915)}; call(PX_29902, undefined, t60291, uint32_t(2)); });
if ((less(x12_29921, get(get(K_29898, NM(212), SITE(37283)), NM(0), SITE(37284)), 0) || less(x02_29920, get(K_29898, NM(272), SITE(37285)), 1))) {
return undefined;
}
Value y02_29922 = ({ const Value t60292[] = {add(f3536(Value((num(X_29914) - len_29910)), world_29904), Value(h4_29916)), Value(z_29915)}; call(PY_29903, undefined, t60292, uint32_t(2)); }); Value y12_29923 = ({ const Value t60293[] = {add(f3536(add(X_29914, Value(len_29910)), world_29904), Value(h4_29916)), Value(z_29915)}; call(PY_29903, undefined, t60293, uint32_t(2)); }); Value g_29924 = ({ const Value t60294 = c2_29899; ({ const Value t60295[] = {x02_29920, Value(0.0), x12_29921, Value(0.0)}; invoke(t60294, NM(233), SITE(37286), t60295, uint32_t(4)); }); });
(void)({ const Value t60296 = g_29924; ({ const Value t60297[] = {Value(0.0), ({ const Value t60298[] = {q2_29918, Value(0.0)}; call(css11_29901, undefined, t60298, uint32_t(2)); })}; invoke(t60296, NM(234), SITE(37287), t60297, uint32_t(2)); }); });
(void)({ const Value t60299 = g_29924; ({ const Value t60300[] = {Value(0.5), ({ const Value t60301[] = {q2_29918, Value(a2_29919)}; call(css11_29901, undefined, t60301, uint32_t(2)); })}; invoke(t60299, NM(234), SITE(37288), t60300, uint32_t(2)); }); });
(void)({ const Value t60302 = g_29924; ({ const Value t60303[] = {Value(1.0), ({ const Value t60304[] = {q2_29918, Value(0.0)}; call(css11_29901, undefined, t60304, uint32_t(2)); })}; invoke(t60302, NM(234), SITE(37289), t60303, uint32_t(2)); }); });
(void)({ const Value t60305 = c2_29899; invoke(t60305, NM(141), SITE(37290), nullptr, uint32_t(0)); });
(void)({ const Value t60306 = c2_29899; ({ const Value t60307[] = {x02_29920, y02_29922}; invoke(t60306, NM(148), SITE(37291), t60307, uint32_t(2)); }); });
(void)({ const Value t60308 = c2_29899; ({ const Value t60309[] = {x12_29921, y12_29923}; invoke(t60308, NM(147), SITE(37292), t60309, uint32_t(2)); }); });
(void)({ const Value t60310 = g_29924; set(c2_29899, NM(140), t60310, SITE(37293)); t60310; });
(void)({ const double t60312 = ({ double t60311 = (w_29917 * num(f3_29905)); (t60311 / num(add(Value(z_29915), dz_29906))); }); set(c2_29899, NM(144), Value(t60312), SITE(37294)); t60312; });
(void)({ const Value t60313 = c2_29899; invoke(t60313, NM(145), SITE(37295), nullptr, uint32_t(0)); });
return undefined;
}
// beginPath 97055
Value w3554(const Call& c) { (void)c; Value self = c.self;  Box* subs_30046 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_30047 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told4_30048 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own8_30044 = c.fn->held_()[3];   
(void)(subs_30046->v = Value(array()));
(void)(cur_30047->v = null);
(void)(told4_30048->v = Value(false));
(void)({ const Value t60641 = get(own8_30044, NM(141), SITE(37479)); ({ const Value t60642[] = {self}; invoke(t60641, NM(280), SITE(37480), t60642, uint32_t(1)); }); });
return undefined;
}
// function 101799
Value w3768(const Call& c) { (void)c;   const Value r_31604 = c.fn->held_()[0];  Value q2_31618 = c[0]; 
return Value(((((((!equal(q2_31618, r_31604) && ({ Value t63135 = get(q2_31618, NM(304), SITE(38859)); less(t63135, get(r_31604, NM(304), SITE(38860)), 1); })) && ({ Value t63136 = get(q2_31618, NM(610), SITE(38861)); less(t63136, get(r_31604, NM(610), SITE(38862)), 0); })) && ({ Value t63137 = get(q2_31618, NM(611), SITE(38863)); less(t63137, add(get(r_31604, NM(611), SITE(38864)), Value(0.3)), 1); })) && ({ Value t63138 = get(q2_31618, NM(612), SITE(38865)); less(t63138, get(r_31604, NM(612), SITE(38866)), 0); })) && less(get(q2_31618, NM(30), SITE(38867)), Value(3.0), 0)) && less(get(q2_31618, NM(167), SITE(38868)), Value(0.5), 1)));
}
// order 102065
Value f3789(Value l_31722) { Globals& G = *now_; 
Value g_31723 = ({ const Value t63399 = l_31722; ({ const Value t63400[] = {Value(function(w3790, "", 1, {}, 2))}; invoke(t63399, NM(4), SITE(39198), t63400, uint32_t(1)); }); });
{ double i_31727 = (num(lengthOf(g_31723, SITE(39199))) - 1.0);
for (; (i_31727 >= 0.0); (i_31727 = (i_31727 - 1.0))) {
{
Value s2_31728 = element(g_31723, i_31727);
double b_31729 = 0.0;
{ double e_31730 = (i_31727 + 1.0);
for (; ({ double t63403 = e_31730; less(Value(t63403), lengthOf(g_31723, SITE(39200)), 0); }); (e_31730 = (e_31730 + 1.0))) {
{
Value q2_31731 = element(g_31723, e_31730); Value c2_31732 = ({ const Value t63404[] = {get(s2_31728, NM(304), SITE(39201)), get(s2_31728, NM(610), SITE(39202)), get(q2_31731, NM(304), SITE(39203)), get(q2_31731, NM(610), SITE(39204))}; call(G.cross3_3220, undefined, t63404, uint32_t(4)); });
if (less(c2_31732, Value(0.2), 2)) {
continue;
}
if ((less(c2_31732, Value((0.8 * ({ Value t63405 = get(s2_31728, NM(30), SITE(39205)); Jmin(num(t63405), num(get(q2_31731, NM(30), SITE(39206)))); }))), 1) && (((equal(get(q2_31731, NM(9), SITE(39207)), TX(1838)) && ({ Value t63406 = get(s2_31728, NM(167), SITE(39208)); less(t63406, Value((0.5 * num(get(q2_31731, NM(167), SITE(39209))))), 0); })) && ({ Value t63407 = get(s2_31728, NM(30), SITE(39210)); less(t63407, Value((num(get(q2_31731, NM(30), SITE(39211))) * 0.7)), 1); })) || ((equal(get(s2_31728, NM(9), SITE(39212)), TX(1838)) && ({ Value t63408 = get(q2_31731, NM(167), SITE(39213)); less(t63408, Value((0.5 * num(get(s2_31728, NM(167), SITE(39214))))), 0); })) && ({ Value t63409 = get(q2_31731, NM(30), SITE(39215)); less(t63409, Value((num(get(s2_31728, NM(30), SITE(39216))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_31731, NM(9), SITE(39217)), TX(1838))) {
{
(void)({ const double t63411 = ({ Value t63410 = get(s2_31728, NM(840), SITE(39218)); Jmax(num(t63410), (num(get(q2_31731, NM(840), SITE(39219))) * 0.8)); }); set(s2_31728, NM(840), Value(t63411), SITE(39220)); t63411; });
(void)(b_31729 = ({ double t63414 = b_31729; Jmax(t63414, num(({ Value t63413 = get(q2_31731, NM(76), SITE(39221)); add(t63413, Value((({ Value t63412 = get(q2_31731, NM(840), SITE(39222)); (num(t63412) - num(get(s2_31728, NM(840), SITE(39223)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t63416 = ({ Value t63415 = get(q2_31731, NM(840), SITE(39224)); Jmax(num(t63415), (num(get(s2_31728, NM(840), SITE(39225))) * 0.8)); }); set(q2_31731, NM(840), Value(t63416), SITE(39226)); t63416; });
(void)(b_31729 = ({ double t63419 = b_31729; Jmax(t63419, num(({ Value t63418 = get(q2_31731, NM(76), SITE(39227)); add(t63418, Value((({ Value t63417 = get(q2_31731, NM(840), SITE(39228)); (num(t63417) - num(get(s2_31728, NM(840), SITE(39229)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_31732, Value((0.45 * num(get(s2_31728, NM(30), SITE(39230))))), 1) && !(({ Value t63420 = get(q2_31731, NM(167), SITE(39231)); less(t63420, Value((0.55 * num(get(s2_31728, NM(167), SITE(39232))))), 0); }) && ({ Value t63421 = get(q2_31731, NM(30), SITE(39233)); less(t63421, Value((0.5 * num(get(s2_31728, NM(30), SITE(39234))))), 0); })))) {
(void)(b_31729 = ({ double t63423 = b_31729; Jmax(t63423, num(add(({ Value t63422 = get(q2_31731, NM(76), SITE(39235)); add(t63422, get(q2_31731, NM(840), SITE(39236))); }), Value(0.8)))); }));
} else {
if (((({ Value t63424 = get(q2_31731, NM(30), SITE(39237)); less(t63424, Value((0.6 * num(get(s2_31728, NM(30), SITE(39238))))), 0); }) && less(c2_31732, Value((0.8 * num(get(q2_31731, NM(30), SITE(39239))))), 1)) && ({ Value t63425 = get(q2_31731, NM(167), SITE(39240)); less(t63425, Value((0.8 * num(get(s2_31728, NM(167), SITE(39241))))), 0); }))) {
(void)({ const Value t63426 = s2_31728; set(q2_31731, NM(377), t63426, SITE(39242)); t63426; });
}
}
}
} }
(void)({ const double t63427 = b_31729; set(s2_31728, NM(76), Value(t63427), SITE(39243)); t63427; });
}
} }
for (Walk t63428(g_31723); t63428.next();) { Value q2_31733 = t63428.now();
if (truthy(({ const Value t63429 = get(q2_31733, NM(377), SITE(39244)); !truthy(t63429) ? t63429 : Value(equal(get(q2_31733, NM(76), SITE(39245)), Value(0.0))); }))) {
{
(void)({ const double t63430 = Jmin(num(get(q2_31733, NM(840), SITE(39246))), 1.8); set(q2_31733, NM(840), Value(t63430), SITE(39247)); t63430; });
(void)({ const double t63432 = ({ Value t63431 = get(get(q2_31733, NM(377), SITE(39248)), NM(76), SITE(39249)); (num(t63431) - num(get(q2_31733, NM(840), SITE(39250)))); }); set(q2_31733, NM(76), Value(t63432), SITE(39251)); t63432; });
}
}
}
double base9_31724 = num(({ const Value t63433 = global(NM(39), SITE(39252)); ({ Arr* t63434 = array(2); t63434->push(Value(0.0)); spread(t63434, ({ const Value t63435 = g_31723; ({ const Value t63436[] = {Value(function(w3791, "", 1, {}, 2))}; invoke(t63435, NM(41), SITE(39253), t63436, uint32_t(1)); }); })); const Value t63434r = invoke(t63433, NM(259), SITE(39254), t63434->a, uint32_t(t63434->n)); keep(t63434); t63434r; }); }));
for (Walk t63437(g_31723); t63437.next();) { Value s2_31735 = t63437.now();
(void)({ const Value t63438 = s2_31735; const Value t63440 = get(t63438, NM(76), SITE(39255)); const double t63441 = (num(t63440) - base9_31724); set(t63438, NM(76), Value(t63441), SITE(39256)); t63441; });
}

for (Walk t63442(l_31722); t63442.next();) { Value s2_31739 = t63442.now();
if (equal(get(s2_31739, NM(1678), SITE(39257)), TX(2376))) {
(void)f3792(s2_31739);
}
}
for (Walk t63443(l_31722); t63443.next();) { Value s2_31740 = t63443.now();
if (equal(get(s2_31740, NM(1678), SITE(39258)), TX(2375))) {
{
Value u_31741 = ({ const Value t63444 = g_31723; ({ const Value t63445[] = {Value(function(w3793, "", 1, {s2_31740}, 2))}; invoke(t63444, NM(332), SITE(39259), t63445, uint32_t(1)); }); });
(void)({ const double t63446 = (truthy(u_31741) ? (num(get(u_31741, NM(76), SITE(39260))) - 0.5) : 0.0); set(s2_31740, NM(76), Value(t63446), SITE(39261)); t63446; });
}
}
}
return undefined;
}
// function 102228
Value w3798(const Call& c) { (void)c;     Value q2_31769 = c[0]; 
return element(q2_31769, 0.0);
}
// function 102278
Value w3816(const Call& c) { (void)c;   const Value z_31849 = c.fn->held_()[0]; const double ha_31860 = num(c.fn->held_()[1]); const double hb_31861 = num(c.fn->held_()[2]); const Value a2_31858 = c.fn->held_()[3]; const Value b_31859 = c.fn->held_()[4];  Value v_31871 = c[0]; 
return listed({element(v_31871, 0.0), element(v_31871, 1.0), Value((num(z_31849) - num(f3815(element(v_31871, 0.0), ha_31860, hb_31861, a2_31858, b_31859))))});
}
// function 102502
Value w3882(const Call& c) { (void)c;   const Value p_32143 = c.fn->held_()[0];  const Value t64086 = listOf(c[0]); Value q2_32144 = element(t64086, 0.0); Value close3_32145 = element(t64086, 2.0); 
return ({ const Value t64088 = ({ const Value t64087 = close3_32145; !truthy(t64087) ? t64087 : get(q2_32144, NM(1196), SITE(39781)); }); !truthy(t64088) ? t64088 : Value((f3877(p_32143, q2_32144) < 0.7)); });
}
// function 102551
Value w3884(const Call& c) { (void)c;     Value s2_32171 = c[0]; 
return ({ Value t64089 = get(s2_32171, NM(76), SITE(39783)); add(t64089, get(s2_32171, NM(840), SITE(39784))); });
}
// H6 102810
Value f3917(Value x_32417, double b_32418, Value ground4_32395, Value off3_32394, Value sg_32398, Value M7_32399, Value cols_32400, Value sc_32390, Value out8_32392) { 
Value p_32419 = f3915(x_32417, cols_32400, sc_32390, M7_32399, sg_32398, out8_32392);
return ({ const Value t64424[] = {p_32419, ({ Value t64426 = ({ const Value t64425[] = {p_32419}; call(off3_32394, undefined, t64425, uint32_t(1)); }); add(t64426, Value((num(sg_32398) * b_32418))); }), Value((num(M7_32399) - (num(sg_32398) * num(x_32417))))}; call(ground4_32395, undefined, t64424, uint32_t(3)); });
}
// level2 103489
Value f3949(Value X_32634, Value m3_32628) { Globals& G = *now_; 
return ({ const Value t64838[] = {Value((less(X_32634, get(m3_32628, NM(64), SITE(40353)), 0) ? ((num(get(m3_32628, NM(64), SITE(40350))) - 500.0) - num(X_32634)) : (({ double t64839 = (num(X_32634) - num(get(m3_32628, NM(64), SITE(40351)))); (t64839 - num(get(m3_32628, NM(65), SITE(40352)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_28, undefined, t64838, uint32_t(3)); });
}
// q2 103925
Value f4009(Value v_33002, Value K_32999, Value L2_33000) { 
return ({ const Value t65475 = K_32999; ({ const Value t65476[] = {({ const Value t65477 = K_32999; ({ const Value t65478[] = {({ const Value t65479 = L2_33000; ({ const Value t65480[] = {v_33002}; invoke(t65479, NM(237), SITE(40701), t65480, uint32_t(1)); }); }), get(L2_33000, NM(63), SITE(40702)), Value((0.5 * (1.0 - num(get(L2_33000, NM(231), SITE(40703))))))}; invoke(t65477, NM(199), SITE(40704), t65478, uint32_t(3)); }); })}; invoke(t65475, NM(198), SITE(40705), t65476, uint32_t(1)); }); });
}
// ok2 104138
Value f4040(double X_33205, Value q2_33196, Value out8_33195) { Globals& G = *now_; 
return ({ const bool t65753 = (less(Value(X_33205), get(q2_33196, NM(75), SITE(40892)), 1) && less(Value(X_33205), get(q2_33196, NM(76), SITE(40893)), 0)); !t65753 ? Value(t65753) : ({ const Value t65752[] = {get(out8_33195, NM(73), SITE(40894)), Value(X_33205), Value(14.0)}; call(G.clear_3341, undefined, t65752, uint32_t(3)); }); });
}
// function 106358
Value w4086(const Call& c) { (void)c;   const Value from3_33445 = c.fn->held_()[0]; const Value len_33444 = c.fn->held_()[1]; const Value corner4_33449 = c.fn->held_()[2]; const Value turn4_33453 = c.fn->held_()[3]; const Value W8_33441 = c.fn->held_()[4]; const double reach6_33452 = num(c.fn->held_()[5]); const Value X_33442 = c.fn->held_()[6];  Value y_33477 = c[0]; 
return f4083(y_33477, (-1.0), from3_33445, len_33444, corner4_33449, turn4_33453, W8_33441, reach6_33452, X_33442);
}
// function 106479
Value w4118(const Call& c) { (void)c;   const Value q2_33623 = c.fn->held_()[0];  Value x_33649 = c[0]; 
return Value((Jround((num(x_33649) - num(element(get(q2_33623, NM(0), SITE(41215)), 0.0)))) * 4.0));
}
// flip4 107071
Value f4238(Value p_34249) { 
return listed({Value((-num(element(p_34249, 0.0)))), element(p_34249, 1.0), element(p_34249, 2.0)});
}
Value w4238(const Call& c) { (void)c;  return Value(f4238(c[0])); }
// function 107077
Value w4242(const Call& c) { (void)c;   const Value q2_34251 = c.fn->held_()[0]; const Value nor_34053 = c.fn->held_()[1];  const Value t67509 = listOf(c[0]); Value a2_34260 = element(t67509, 0.0); Value b_34261 = element(t67509, 1.0); 
return ({ const Value t67510[] = {element(element(nor_34053, a2_34260), b_34261)}; call(q2_34251, undefined, t67510, uint32_t(1)); });
}
// up6 107288
Value f4284(double d_34583, Box* topH_33862, Value len_33829, Value m3_34581, Value liftH_33860, Value Ol_33837) { 
return ({ Value t67643 = ({ const Value t67638 = ({ const Value t67637[] = {Value(((num(len_33829) - num(m3_34581)) + d_34583))}; call(topH_33862->v, undefined, t67637, uint32_t(1)); }); !t67638.none() ? t67638 : f4171(Value(((num(len_33829) - num(m3_34581)) + d_34583)), Ol_33837, len_33829); }); add(t67643, ({ const Value t67639 = global(NM(39), SITE(41898)); ({ Arr* t67640 = array(1); spread(t67640, ({ const Value t67641 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t67642[] = {Value(function(w4285, "", 1, {liftH_33860, Value(d_34583)}, 2))}; invoke(t67641, NM(41), SITE(41899), t67642, uint32_t(1)); }); })); const Value t67640r = invoke(t67639, NM(260), SITE(41900), t67640->a, uint32_t(t67640->n)); keep(t67640); t67640r; }); })); });
}
// function 107289
Value w4286(const Call& c) { (void)c;   Box* topH_33862 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len_33829 = c.fn->held_()[1]; const Value m3_34581 = c.fn->held_()[2]; const Value liftH_33860 = c.fn->held_()[3]; const Value Ol_33837 = c.fn->held_()[4];  Value __34585 = c[0]; Value i_34586 = c[1]; 
return Value((num(f4284(((num(i_34586) * 5.0) + 0.5), topH_33862, len_33829, m3_34581, liftH_33860, Ol_33837)) / 100.0));
}
// add10 124628
Value f4379(Value side7_35022, Value ends4_35023, Value body4_35024, Value trim_35025, Value o_35026, double mid6_35027, Value n3_35028, Value gl_35013, Value q2_35014, Value out8_35015) { Globals& G = *now_; 
Value sh3_35029 = ({ const Value t68950[] = {gl_35013, made(SHAPE(643), {side7_35022, ends4_35023, body4_35024, trim_35025, get(q2_35014, NM(356), SITE(42484)), o_35026})}; call(G.shape9_6152, undefined, t68950, uint32_t(2)); });
(void)eraseName(sh3_35029, NM(450));
(void)({ const Value t68952 = ({ const Value t68951 = get(get(sh3_35029, NM(1694), SITE(42485)), NM(1), SITE(42486)); !t68951.none() ? t68951 : get(sh3_35029, NM(1694), SITE(42487)); }); set(sh3_35029, NM(1694), t68952, SITE(42488)); t68952; });
(void)({ const Value t68954 = ({ const Value t68953 = get(get(sh3_35029, NM(1302), SITE(42489)), NM(1), SITE(42490)); !t68953.none() ? t68953 : get(sh3_35029, NM(1302), SITE(42491)); }); set(sh3_35029, NM(1302), t68954, SITE(42492)); t68954; });
(void)({ const double t68955 = mid6_35027; set(sh3_35029, NM(528), Value(t68955), SITE(42493)); t68955; });
(void)({ const Value t68956 = n3_35028; set(sh3_35029, NM(97), t68956, SITE(42494)); t68956; });
(void)({ const Value t68957 = get(ends4_35023, NM(550), SITE(42495)); set(sh3_35029, NM(550), t68957, SITE(42496)); t68957; });
(void)({ const Value t68958 = out8_35015; ({ const Value t68959[] = {sh3_35029}; invoke(t68958, NM(5), SITE(42497), t68959, uint32_t(1)); }); });
return undefined;
}
// function 143372
Value w4589(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_36201 = c.fn->held_()[0];  Value k2_36203 = c[0]; 
return Value(({ Value t71118 = get(element(G.DOOMED_164, k2_36203), NM(32), SITE(44106)); equal(t71118, get(c2_36201, NM(92), SITE(44107))); }));
}
// function 143467
Value w4604(const Call& c) { (void)c;   const Value mine5_36240 = c.fn->held_()[0]; Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_36242 = c[0]; 
return Value(!truthy(f4603(x_36242, FAULTS2_35932)));
}
// function 143501
Value w4609(const Call& c) { (void)c;   const Value e_36252 = c.fn->held_()[0];  Value x_36255 = c[0]; 
return Value(!equal(x_36255, e_36252));
}
// late 143729
Value f4633(Value s2_36313, Value answer3_36003, Box* stamp3_35942, Box* note2_35935, Box* a2_35956, Box* own8_35943, Box* cash3_35937, Box* pay2_35936, Box* worth3_35969, Box* bodily_35990, Box* show3_35971, Box* money2_35962, Box* between6_35946, Box* known4_35940, Box* OWNED2_35989, Box* makeCar2_35957, Box* pick7_35947, Box* carName2_35952, Box* low9_35961, Box* FAULTS2_35932) { 
Value q2_36314 = get(s2_36313, NM(746), SITE(44394));
if (truthy(({ const Value t71470 = q2_36314; !truthy(t71470) ? t71470 : ({ const Value t71468 = get(q2_36314, NM(117), SITE(44395)); ({ const Value t71469[] = {TX(2794)}; invoke(t71468, NM(331), SITE(44396), t71469, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t71471 = null; set(s2_36313, NM(746), t71471, SITE(44397)); t71471; });
(void)f4543(s2_36313, q2_36314, Value((equal(get(q2_36314, NM(117), SITE(44398)), TX(2626)) ? 1.0 : 0.0)), stamp3_35942, note2_35935, a2_35956, own8_35943, cash3_35937, pay2_35936, worth3_35969, bodily_35990, show3_35971, money2_35962, between6_35946, known4_35940, OWNED2_35989, makeCar2_35957, pick7_35947, carName2_35952, low9_35961, FAULTS2_35932);
}
}
return undefined;
}
Value w4633(const Call& c) { (void)c; const Value answer3_36003 = c.fn->held_()[0]; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_35956 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_35937 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_35936 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_35969 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_35990 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show3_35971 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_35962 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_35946 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known4_35940 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_35989 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_35957 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_35947 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_35952 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_35961 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4633(c[0], answer3_36003, stamp3_35942, note2_35935, a2_35956, own8_35943, cash3_35937, pay2_35936, worth3_35969, bodily_35990, show3_35971, money2_35962, between6_35946, known4_35940, OWNED2_35989, makeCar2_35957, pick7_35947, carName2_35952, low9_35961, FAULTS2_35932)); }
// out6 144389
Value f4701(Value s2_36515, Value id_36516, Value trip3_36517) { Globals& G = *now_; 
Value j_36518 = (!looseEqual(get(trip3_36517, NM(1841), SITE(44910)), null) ? ({ const Value t72081 = get(s2_36515, NM(391), SITE(44908)); ({ const Value t72082[] = {Value(function(w4702, "", 1, {trip3_36517}, 2))}; invoke(t72081, NM(332), SITE(44909), t72082, uint32_t(1)); }); }) : null); bool theirs_36519 = equal(({ Value t72084; t72084 = ({ const Value t72085 = j_36518; if (t72085.none()) goto L72083; get(t72085, NM(117), SITE(44911)); }); L72083: t72084; }), TX(2441)); Value c2_36520 = (theirs_36519 ? get(j_36518, NM(910), SITE(44912)) : ({ const Value t72086[] = {s2_36515, id_36516}; call(G.own7_4430, undefined, t72086, uint32_t(2)); })); double far6_36521 = Jmax(0.0, ({ const double t72087 = num(get(trip3_36517, NM(1479), SITE(44913))); truthy(t72087) ? t72087 : 0.0; }));
(void)({ const Value t72088[] = {({ const Value t72091 = c2_36520; !truthy(t72091) ? t72091 : ({ const bool t72090 = theirs_36519; t72090 ? Value(t72090) : ({ const Value t72089[] = {s2_36515, c2_36520}; call(G.ready6_4427, undefined, t72089, uint32_t(2)); }); }); }), TX(2886)}; call(G.need2_4493, undefined, t72088, uint32_t(2)); });
Value did_36522 = ({ const Value t72094 = ({ const Value t72092 = G.ROADDO_4456; ({ const Value t72093[] = {Value(function(w4703, "", 1, {}, 2))}; invoke(t72092, NM(41), SITE(44914), t72093, uint32_t(1)); }); }); ({ const Value t72095[] = {Value(function(w4704, "", 1, {trip3_36517}, 2))}; invoke(t72094, NM(4), SITE(44915), t72095, uint32_t(1)); }); }); Value at14_36523 = ({ const Value t72100 = get(trip3_36517, NM(1430), SITE(44916)); !truthy(t72100) ? t72100 : ({ Value t72097; t72097 = ({ const Value t72099 = ({ Value t72098 = G.LAND_4460; element(t72098, get(trip3_36517, NM(1430), SITE(44917))); }); if (t72099.none()) goto L72096; get(t72099, NM(1430), SITE(44918)); }); L72096: t72097; }); }); Value land_36524 = ({ const Value t72101[] = {(truthy(at14_36523) ? get(trip3_36517, NM(1430), SITE(44919)) : get(trip3_36517, NM(63), SITE(44920)))}; call(G.landOf3_4461, undefined, t72101, uint32_t(1)); }); Value price2_36525 = ({ const Value t72102[] = {s2_36515, land_36524}; call(G.fuelPrice_4462, undefined, t72102, uint32_t(2)); }); bool there2_36526 = (!!truthy(at14_36523) && (far6_36521 >= 6.0)); Value done2_36527 = ({ const Value t72103 = j_36518; !truthy(t72103) ? t72103 : Value(less(Value(far6_36521), get(j_36518, NM(1479), SITE(44921)), 3)); }); bool short_36528 = (far6_36521 < 2.0); Value feel0_36529 = ({ const Value t72104 = get(c2_36520, NM(1900), SITE(44922)); truthy(t72104) ? t72104 : Value(0.0); }); Value start3_36530 = f4782(s2_36515, c2_36520); double w0_36531 = f4664(c2_36520); Value odo0_36532 = ({ const Value t72105 = get(c2_36520, NM(1859), SITE(44923)); truthy(t72105) ? t72105 : Value(0.0); });
if (!short_36528) {
{
(void)({ const Value t72106[] = {Value(less(get(s2_36515, NM(1885), SITE(44924)), Value(0.0), 1)), TX(2773)}; call(G.need2_4493, undefined, t72106, uint32_t(2)); });
(void)({ const Value t72107[] = {s2_36515}; call(G.evening_4495, undefined, t72107, uint32_t(1)); });
}
}
double pump_36533 = (Jmax(0.0, ({ const double t72108 = num(get(trip3_36517, NM(1971), SITE(44925))); truthy(t72108) ? t72108 : 0.0; })) * num(price2_36525)); double rate_36534 = (num(({ const Value t72109[] = {(((far6_36521 > 1.0) && less(get(trip3_36517, NM(1972), SITE(44928)), Value(0.0), 1)) ? Value(((num(get(trip3_36517, NM(1972), SITE(44926))) / far6_36521) * 100.0)) : ({ const Value t72110[] = {get(c2_36520, NM(92), SITE(44927))}; call(G.thirst_4463, undefined, t72110, uint32_t(1)); })), Value((0.8 * num(({ const Value t72111[] = {get(c2_36520, NM(92), SITE(44929))}; call(G.thirst_4463, undefined, t72111, uint32_t(1)); })))), Value((1.5 * num(({ const Value t72112[] = {get(c2_36520, NM(92), SITE(44930))}; call(G.thirst_4463, undefined, t72112, uint32_t(1)); }))))}; call(G.clamp29_4329, undefined, t72109, uint32_t(3)); })) / 100.0);
Value way2_36535 = (short_36528 ? Value(far6_36521) : (there2_36526 ? Value((num(get(at14_36523, NM(1479), SITE(44931))) * 2.0)) : (truthy(done2_36527) ? get(j_36518, NM(1962), SITE(44932)) : ({ const Value t72113[] = {Value(far6_36521)}; call(G.wayOf_4466, undefined, t72113, uint32_t(1)); })))); double rest5_36536 = Jmax(0.0, (num(way2_36535) - far6_36521)); double bill_36537 = 0.0;
if (!truthy(({ const bool t72114 = theirs_36519; !t72114 ? Value(t72114) : done2_36527; }))) {
{
double room7_36551 = Jmax(0.0, (num(get(s2_36515, NM(864), SITE(44933))) - pump_36533)); double cost_36552 = ((rest5_36536 * rate_36534) * num(price2_36525));
if ((cost_36552 > room7_36551)) {
(void)(rest5_36536 = std::floor((room7_36551 / (rate_36534 * num(price2_36525)))));
}
(void)(way2_36535 = Value((far6_36521 + rest5_36536)));
(void)(bill_36537 = Jround((pump_36533 + ((rest5_36536 * rate_36534) * num(price2_36525)))));
if (truthy(bill_36537)) {
(void)f4660(s2_36515, Value((-bill_36537)), TX(17));
}
}
}
if ((!looseEqual(get(trip3_36517, NM(1973), SITE(44934)), null) && !theirs_36519)) {
(void)({ const double t72116 = Jmax(0.0, num(({ const Value t72115[] = {Value(num(get(trip3_36517, NM(1973), SITE(44935))))}; call(G.r2_4330, undefined, t72115, uint32_t(1)); }))); set(c2_36520, NM(420), Value(t72116), SITE(44936)); t72116; });
}
double k_36539 = ({ double t72119 = ({ Value t72117 = way2_36535; (num(t72117) / G.EVENINGKM_4464); }); (t72119 * num(({ Value t72118 = G.LEVELWEAR_4374; element(t72118, get(s2_36515, NM(401), SITE(44937))); }))); });
(void)f4706(TX(1100), ({ double t72126 = ({ double t72124 = ({ double t72122 = ((0.16 * k_36539) * num(({ const Value t72120[] = {c2_36520, TX(2595)}; call(G.wearOf_4406, undefined, t72120, uint32_t(2)); }))); (t72122 * num(({ const Value t72121[] = {c2_36520}; call(G.mixWear_4419, undefined, t72121, uint32_t(1)); }))); }); (t72124 * num(({ const Value t72123 = get(c2_36520, NM(1846), SITE(44938)); truthy(t72123) ? t72123 : Value(1.0); }))); }); (t72126 * num(({ const Value t72125[] = {c2_36520}; call(G.spare3_4451, undefined, t72125, uint32_t(1)); }))); }), c2_36520);
(void)f4706(TX(2571), ({ double t72129 = ((0.12 * k_36539) * num(({ const Value t72127[] = {c2_36520, TX(242)}; call(G.wearOf_4406, undefined, t72127, uint32_t(2)); }))); (t72129 * num(({ const Value t72128[] = {c2_36520}; call(G.spare3_4451, undefined, t72128, uint32_t(1)); }))); }), c2_36520);
(void)f4706(TX(2572), (0.2 * k_36539), c2_36520);
if (truthy(get(({ Value t72130 = G.CARS4_4344; element(t72130, get(c2_36520, NM(92), SITE(44939))); }), NM(1844), SITE(44940)))) {
(void)f4706(TX(2570), (0.15 * k_36539), c2_36520);
}
(void)({ const double t72132 = Jmax(0.0, ({ Value t72131 = get(c2_36520, NM(1817), SITE(44941)); (num(t72131) - f4705(TX(1100), get(trip3_36517, NM(1817), SITE(44942)), start3_36530)); })); set(c2_36520, NM(1817), Value(t72132), SITE(44943)); t72132; });
(void)({ const double t72134 = Jmax(0.0, ({ Value t72133 = get(c2_36520, NM(1837), SITE(44944)); (num(t72133) - f4705(TX(2571), get(trip3_36517, NM(1837), SITE(44945)), start3_36530)); })); set(c2_36520, NM(1837), Value(t72134), SITE(44946)); t72134; });
if (truthy(({ const Value t72136 = get(trip3_36517, NM(1847), SITE(44947)); !truthy(t72136) ? t72136 : get(({ Value t72135 = G.CARS4_4344; element(t72135, get(c2_36520, NM(92), SITE(44948))); }), NM(1844), SITE(44949)); }))) {
(void)({ const double t72137 = 0.0; set(c2_36520, NM(1847), Value(t72137), SITE(44950)); t72137; });
}
(void)({ Value t72144 = get(c2_36520, NM(1664), SITE(44959)); ({ const double t72143 = (truthy(get(trip3_36517, NM(1974), SITE(44958))) ? 0.0 : ({ double t72142 = Jmin(num(get(get(c2_36520, NM(1664), SITE(44951)), NM(37), SITE(44952))), 1.0); Jmax(t72142, ({ double t72141 = ({ Value t72140 = get(get(c2_36520, NM(1664), SITE(44953)), NM(37), SITE(44954)); (num(t72140) - (({ Value t72139 = way2_36535; (num(t72139) / num(({ Value t72138 = G.TYREKM_4467; element(t72138, get(get(c2_36520, NM(1664), SITE(44955)), NM(9), SITE(44956))); }))); }) * 100.0)); }); (t72141 - (f4705(TX(2887), get(trip3_36517, NM(1664), SITE(44957)), start3_36530) * 0.5)); })); })); set(t72144, NM(37), Value(t72143), SITE(44960)); t72143; }); });
if (!looseEqual(get(c2_36520, NM(1859), SITE(44961)), null)) {
(void)({ const double t72146 = Jround(num(({ Value t72145 = get(c2_36520, NM(1859), SITE(44962)); add(t72145, way2_36535); }))); set(c2_36520, NM(1859), Value(t72146), SITE(44963)); t72146; });
}
Value fell_36541 = (truthy(({ const Value t72150 = ({ const bool t72149 = !theirs_36519; !t72149 ? Value(t72149) : get(c2_36520, NM(1855), SITE(44965)); }); !truthy(t72150) ? t72150 : Value((((far6_36521 > 0.05) || less(get(c2_36520, NM(1817), SITE(44966)), Value(0.0), 2)) || less(get(c2_36520, NM(1837), SITE(44967)), Value(0.0), 2))); })) ? ({ const Value t72147 = G.W7_4557; ({ const Value t72148[] = {s2_36515, c2_36520, TX(2631)}; invoke(t72147, NM(1829), SITE(44964), t72148, uint32_t(3)); }); }) : TX(26)); Value broke_36542 = (truthy(fell_36541) ? ({ const Value t72153 = get(({ Value t72151 = G.DOOMED_164; element(t72151, get(c2_36520, NM(1855), SITE(44968))); }), NM(1736), SITE(44969)); truthy(t72153) ? t72153 : get(({ Value t72152 = G.DOOMED_164; element(t72152, get(c2_36520, NM(1855), SITE(44970))); }), NM(483), SITE(44971)); }) : (less(get(c2_36520, NM(1817), SITE(44973)), Value(0.0), 2) ? TX(1100) : (less(get(c2_36520, NM(1837), SITE(44972)), Value(0.0), 2) ? TX(2571) : TX(26)))); Value lines3_36543 = Value(array()); double q2_36544 = (1.0 - std::exp(((-far6_36521) / 5.0)));
if (!short_36528) {
{
(void)({ const Value t72154[] = {c2_36520, Value((((0.16 * q2_36544) * (0.4 + (0.1 * num(lengthOf(did_36522, SITE(44974)))))) * (there2_36526 ? 1.5 : 1.0)))}; call(G.learn_4448, undefined, t72154, uint32_t(2)); });
if (!theirs_36519) {
(void)f4681(s2_36515, c2_36520, ({ double t72155 = (1.5 * num(way2_36535)); (t72155 / G.EVENINGKM_4464); }));
}
}
}
if ((less(get(c2_36520, NM(1479), SITE(44975)), Value(800.0), 0) && !short_36528)) {
{
double hard_36557 = ({ const double t72156 = num(get(trip3_36517, NM(1288), SITE(44976))); truthy(t72156) ? t72156 : 0.0; });
(void)({ const Value t72157 = c2_36520; const Value t72159 = get(t72157, NM(1479), SITE(44977)); const Value t72160 = add(t72159, Value(({ Value t72162 = way2_36535; (num(t72162) * num(({ const Value t72161[] = {Value((1.0 - (hard_36557 * 1.5)))}; call(G.clamp29_4329, undefined, t72161, uint32_t(1)); }))); }))); set(t72157, NM(1479), t72160, SITE(44978)); t72160; });
if ((hard_36557 > 0.5)) {
{
(void)({ const double t72163 = Jmax(5.0, (num(get(c2_36520, NM(1817), SITE(44979))) - 6.0)); set(c2_36520, NM(1817), Value(t72163), SITE(44980)); t72163; });
(void)({ const Value t72164 = lines3_36543; ({ const Value t72165[] = {TX(2888)}; invoke(t72164, NM(5), SITE(44981), t72165, uint32_t(1)); }); });
}
} else {
if (((hard_36557 < 0.12) && less(lengthOf(did_36522, SITE(44982)), Value(2.0), 1))) {
(void)({ const Value t72167 = add(({ const Value t72166 = get(c2_36520, NM(59), SITE(44983)); truthy(t72166) ? t72166 : Value(0.0); }), Value(1.0)); set(c2_36520, NM(59), t72167, SITE(44984)); t72167; });
}
}
if (less(get(c2_36520, NM(1479), SITE(44985)), Value(800.0), 3)) {
{
(void)({ const double t72168 = 9999.0; set(c2_36520, NM(1479), Value(t72168), SITE(44986)); t72168; });
if (less(get(c2_36520, NM(59), SITE(44987)), Value(1.0), 1)) {
{
(void)({ const double t72170 = Jmin(num(({ const Value t72169 = get(c2_36520, NM(1846), SITE(44988)); truthy(t72169) ? t72169 : Value(1.0); })), 0.9); set(c2_36520, NM(1846), Value(t72170), SITE(44989)); t72170; });
(void)({ const Value t72171 = lines3_36543; ({ const Value t72172[] = {TX(2889)}; invoke(t72171, NM(5), SITE(44990), t72172, uint32_t(1)); }); });
}
} else {
(void)({ const Value t72173 = lines3_36543; ({ const Value t72174[] = {TX(2890)}; invoke(t72173, NM(5), SITE(44991), t72174, uint32_t(1)); }); });
}
(void)({ const double t72175 = 0.0; set(c2_36520, NM(59), Value(t72175), SITE(44992)); t72175; });
}
} else {
(void)({ const Value t72176 = lines3_36543; ({ const Value t72177[] = {glue({Value(Jround((800.0 - num(get(c2_36520, NM(1479), SITE(44993)))))), TX(2891)})}; invoke(t72176, NM(5), SITE(44994), t72177, uint32_t(1)); }); });
}
}
}
Value news_36545 = Value(array());
if ((!theirs_36519 && !short_36528)) {
for (Walk t72178(get(c2_36520, NM(1838), SITE(44995))); t72178.next();) { Value x_36558 = t72178.now();
{
if (truthy(({ const Value t72180 = get(x_36558, NM(1800), SITE(44996)); truthy(t72180) ? t72180 : Value(!truthy(({ const Value t72179[] = {c2_36520, x_36558}; call(G.plain10_4457, undefined, t72179, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_36559 = ({ const Value t72182 = get(({ Value t72181 = G.FAULTS_4360; element(t72181, get(x_36558, NM(166), SITE(44997))); }), NM(887), SITE(44998)); ({ const Value t72183[] = {Value(function(w4707, "", 1, {did_36522}, 2))}; invoke(t72182, NM(8), SITE(44999), t72183, uint32_t(1)); }); }); Value was_36560 = get(x_36558, NM(1821), SITE(45000));
if (truthy(shown3_36559)) {
{
(void)({ const bool t72184 = true; set(x_36558, NM(1821), Value(t72184), SITE(45001)); t72184; });
(void)({ const Value t72188 = ({ const Value t72185[] = {({ Value t72187 = ({ const Value t72186 = get(x_36558, NM(97), SITE(45002)); truthy(t72186) ? t72186 : Value(0.0); }); add(t72187, Value((less(get(c2_36520, NM(1900), SITE(45004)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_36520, NM(1900), SITE(45003)))) / 100.0)) * Jmin(1.0, (q2_36544 * 1.3)))))); })}; call(G.r2_4330, undefined, t72185, uint32_t(1)); }); set(x_36558, NM(97), t72188, SITE(45005)); t72188; });
if (less(get(x_36558, NM(97), SITE(45006)), Value(1.0), 3)) {
{
(void)({ const bool t72189 = true; set(x_36558, NM(1800), Value(t72189), SITE(45007)); t72189; });
(void)({ const Value t72190 = news_36545; ({ const Value t72191[] = {made(SHAPE(731), {({ const Value t72192[] = {s2_36515, c2_36520, x_36558}; call(G.spell2_4459, undefined, t72192, uint32_t(3)); }), Value(1.0)})}; invoke(t72190, NM(5), SITE(45008), t72191, uint32_t(1)); }); });
}
} else {
if (!truthy(was_36560)) {
(void)({ const Value t72193 = news_36545; ({ const Value t72194[] = {made(SHAPE(732), {get(({ Value t72195 = G.FAULTS_4360; element(t72195, get(x_36558, NM(166), SITE(45009))); }), NM(110), SITE(45010))})}; invoke(t72193, NM(5), SITE(45011), t72194, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_36560) && !truthy(get(x_36558, NM(1976), SITE(45012)))) && less(get(c2_36520, NM(1900), SITE(45013)), Value(20.0), 3))) {
{
(void)({ const bool t72196 = true; set(x_36558, NM(1976), Value(t72196), SITE(45014)); t72196; });
(void)({ const Value t72197 = news_36545; ({ const Value t72198[] = {made(SHAPE(732), {get(({ Value t72199 = G.FAULTS_4360; element(t72199, get(x_36558, NM(166), SITE(45015))); }), NM(1977), SITE(45016))})}; invoke(t72197, NM(5), SITE(45017), t72198, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t72204 = ({ const bool t72202 = ((((!theirs_36519 && !truthy(broke_36542)) && less(get(c2_36520, NM(1479), SITE(45018)), Value(800.0), 3)) && less(get(c2_36520, NM(1900), SITE(45019)), Value(20.0), 3)) && (far6_36521 >= 5.0)); !t72202 ? Value(t72202) : ({ const Value t72200 = did_36522; ({ const Value t72201[] = {TX(2892)}; invoke(t72200, NM(249), SITE(45020), t72201, uint32_t(1)); }); }); }); !truthy(t72204) ? t72204 : Value(less(({ const Value t72203 = get(c2_36520, NM(1037), SITE(45021)); truthy(t72203) ? t72203 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t72206 = add(({ const Value t72205 = get(c2_36520, NM(1037), SITE(45022)); truthy(t72205) ? t72205 : Value(0.0); }), Value(1.0)); set(c2_36520, NM(1037), t72206, SITE(45023)); t72206; });
(void)({ const Value t72207 = lines3_36543; ({ const Value t72208[] = {glue({TX(2893), ({ const Value t72209[] = {Value(({ Value t72211 = element(get(({ Value t72210 = G.T3_4349; element(t72210, get(c2_36520, NM(92), SITE(45024))); }), NM(1811), SITE(45025)), 2.0); (num(t72211) * G.TRIM2_4450); })), Value(2.0)}; call(G.sec4_4335, undefined, t72209, uint32_t(2)); }), TX(2662), (less(get(c2_36520, NM(1037), SITE(45026)), Value(2.0), 1) ? TX(2894) : TX(2645))})}; invoke(t72207, NM(5), SITE(45027), t72208, uint32_t(1)); }); });
}
}
Value deed_36546 = null;
if ((there2_36526 && !truthy(broke_36542))) {
{
(void)({ Value t72214 = get(s2_36515, NM(1852), SITE(45030)); ({ const Value t72213 = made(SHAPE(733), {({ const Value t72212[] = {s2_36515}; call(G.stamp2_4429, undefined, t72212, uint32_t(1)); }), get(trip3_36517, NM(1430), SITE(45028)), get(c2_36520, NM(1), SITE(45029))}); set(t72214, NM(1978), t72213, SITE(45031)); t72213; }); });
(void)(deed_36546 = made(SHAPE(734), {Value(true), glue({TX(2895), get(at14_36523, NM(18), SITE(45032)), TX(2896)})}));
(void)({ const Value t72215[] = {s2_36515, glue({TX(2897), ({ const Value t72216[] = {get(c2_36520, NM(92), SITE(45033))}; call(G.the_4354, undefined, t72216, uint32_t(1)); }), TX(2674), get(at14_36523, NM(18), SITE(45034)), TX(2701), get(at14_36523, NM(1479), SITE(45035)), TX(2898), (equal(get(({ Value t72217 = G.CARS4_4344; element(t72217, get(c2_36520, NM(92), SITE(45036))); }), NM(9), SITE(45037)), TX(1216)) ? TX(2899) : TX(1412)), TX(2900)})}; call(G.note_4400, undefined, t72215, uint32_t(2)); });
}
} else {
if (truthy(at14_36523)) {
(void)(deed_36546 = made(SHAPE(734), {Value(false), TX(2901)}));
}
}
if (truthy(j_36518)) {
{
(void)({ const Value t72220 = ({ const Value t72218 = get(s2_36515, NM(391), SITE(45038)); ({ const Value t72219[] = {Value(function(w4708, "", 1, {j_36518}, 2))}; invoke(t72218, NM(4), SITE(45039), t72219, uint32_t(1)); }); }); set(s2_36515, NM(391), t72220, SITE(45040)); t72220; });
if (truthy(({ const Value t72221 = done2_36527; !truthy(t72221) ? t72221 : Value(!truthy(broke_36542)); }))) {
{
double hurt_36563 = f4705(TX(1100), get(trip3_36517, NM(1817), SITE(45041)), start3_36530); double lost2_36564 = ((theirs_36519 && (hurt_36563 > 5.0)) ? Jround(({ Value t72223 = get(c2_36520, NM(1927), SITE(45042)); Jmin(num(t72223), (((hurt_36563 / 100.0) * num(get(({ Value t72222 = G.CARS4_4344; element(t72222, get(c2_36520, NM(92), SITE(45043))); }), NM(1842), SITE(45044)))) * 0.5)); })) : 0.0);
(void)f4660(s2_36515, get(j_36518, NM(841), SITE(45045)), TX(2902));
(void)({ const Value t72224[] = {s2_36515, Value(0.6)}; call(G.known2_4404, undefined, t72224, uint32_t(2)); });
(void)({ const Value t72226 = add(({ const Value t72225 = get(s2_36515, NM(1979), SITE(45046)); truthy(t72225) ? t72225 : Value(0.0); }), Value(1.0)); set(s2_36515, NM(1979), t72226, SITE(45047)); t72226; });
if (equal(get(s2_36515, NM(1979), SITE(45048)), Value(1.0))) {
(void)({ const Value t72227 = lines3_36543; ({ const Value t72228[] = {TX(2903)}; invoke(t72227, NM(5), SITE(45049), t72228, uint32_t(1)); }); });
}
if (equal(get(s2_36515, NM(1979), SITE(45050)), Value(4.0))) {
(void)({ const Value t72229 = lines3_36543; ({ const Value t72230[] = {TX(2904)}; invoke(t72229, NM(5), SITE(45051), t72230, uint32_t(1)); }); });
}
if ((lost2_36564 > 20.0)) {
{
(void)f4660(s2_36515, Value((-lost2_36564)), TX(2905));
(void)({ const Value t72231 = lines3_36543; ({ const Value t72232[] = {glue({TX(2906), ({ const Value t72233[] = {Value(lost2_36564)}; call(G.money_4333, undefined, t72233, uint32_t(1)); }), TX(2645)})}; invoke(t72231, NM(5), SITE(45052), t72232, uint32_t(1)); }); });
}
}
if (truthy(get(j_36518, NM(1718), SITE(45053)))) {
{
Value m3_36565 = ({ Value t72234 = get(s2_36515, NM(1877), SITE(45054)); element(t72234, get(j_36518, NM(1718), SITE(45055))); });
(void)({ const double t72235 = Jmax(0.0, (num(get(m3_36565, NM(1944), SITE(45056))) - 1.0)); set(m3_36565, NM(1944), Value(t72235), SITE(45057)); t72235; });
if (truthy(({ const Value t72236[] = {s2_36515, Value(0.25)}; call(G.hit_4340, undefined, t72236, uint32_t(2)); }))) {
{
(void)({ const bool t72237 = true; set(m3_36565, NM(1947), Value(t72237), SITE(45058)); t72237; });
(void)({ const Value t72238 = lines3_36543; ({ const Value t72239[] = {glue({get(({ Value t72240 = G.RIVALS_4387; element(t72240, get(j_36518, NM(1718), SITE(45059))); }), NM(97), SITE(45060)), TX(2907)})}; invoke(t72238, NM(5), SITE(45061), t72239, uint32_t(1)); }); });
}
}
}
}
(void)(deed_36546 = made(SHAPE(734), {Value(true), glue({TX(2908), ({ const Value t72241[] = {get(j_36518, NM(841), SITE(45062))}; call(G.money_4333, undefined, t72241, uint32_t(1)); }), TX(2645)})}));
(void)({ const Value t72242[] = {s2_36515, (theirs_36519 ? ({ const Value t72243[] = {s2_36515, TX(2909), listed({glue({TX(2897), ({ const Value t72244[] = {get(c2_36520, NM(92), SITE(45063))}; call(G.a_4357, undefined, t72244, uint32_t(1)); }), TX(2910), ({ const Value t72245[] = {get(j_36518, NM(841), SITE(45064))}; call(G.money_4333, undefined, t72245, uint32_t(1)); }), TX(2911)}), glue({get(j_36518, NM(889), SITE(45065)), TX(2912), ({ const Value t72246[] = {get(c2_36520, NM(92), SITE(45066))}; call(G.a_4357, undefined, t72246, uint32_t(1)); }), TX(2913), get(j_36518, NM(1962), SITE(45067)), TX(2914), ({ const Value t72247[] = {get(j_36518, NM(841), SITE(45068))}; call(G.money_4333, undefined, t72247, uint32_t(1)); }), TX(2915)}), glue({TX(2916), ({ const Value t72248[] = {get(c2_36520, NM(92), SITE(45069))}; call(G.a_4357, undefined, t72248, uint32_t(1)); }), TX(2917), ({ const Value t72249[] = {get(j_36518, NM(841), SITE(45070))}; call(G.money_4333, undefined, t72249, uint32_t(1)); }), TX(2918)})})}; call(G.say2_4342, undefined, t72243, uint32_t(3)); }) : ({ const Value t72250[] = {s2_36515, TX(2919), listed({glue({TX(2920), get(j_36518, NM(149), SITE(45071)), TX(2913), get(({ Value t72251 = G.RIVALS_4387; element(t72251, get(j_36518, NM(1718), SITE(45072))); }), NM(97), SITE(45073)), TX(2606), ({ const Value t72252[] = {get(j_36518, NM(841), SITE(45074))}; call(G.money_4333, undefined, t72252, uint32_t(1)); }), TX(2921)}), glue({({ const Value t72253[] = {get(j_36518, NM(149), SITE(45075))}; call(G.cap2_4397, undefined, t72253, uint32_t(1)); }), TX(2922), get(j_36518, NM(1962), SITE(45076)), TX(2914), ({ const Value t72254[] = {get(j_36518, NM(841), SITE(45077))}; call(G.money_4333, undefined, t72254, uint32_t(1)); }), TX(2923), get(({ Value t72255 = G.RIVALS_4387; element(t72255, get(j_36518, NM(1718), SITE(45078))); }), NM(97), SITE(45079)), TX(2645)})})}; call(G.say2_4342, undefined, t72250, uint32_t(3)); })), TX(2630)}; call(G.note_4400, undefined, t72242, uint32_t(3)); });
}
} else {
{
(void)({ const Value t72256[] = {s2_36515, Value((-1.5))}; call(G.known2_4404, undefined, t72256, uint32_t(2)); });
(void)({ const double t72258 = Jmax(0.0, (num(({ const Value t72257 = get(s2_36515, NM(1979), SITE(45080)); truthy(t72257) ? t72257 : Value(0.0); })) - 3.0)); set(s2_36515, NM(1979), Value(t72258), SITE(45081)); t72258; });
(void)(deed_36546 = made(SHAPE(734), {Value(false), TX(2924)}));
if (truthy(({ const bool t72259 = theirs_36519; !t72259 ? Value(t72259) : broke_36542; }))) {
{
double b_36566 = Jround(num(get(c2_36520, NM(1927), SITE(45082))));
(void)f4660(s2_36515, Value((-b_36566)), TX(2905));
(void)({ const Value t72260 = lines3_36543; ({ const Value t72261[] = {glue({TX(2783), broke_36542, TX(2925), ({ const Value t72262[] = {Value(b_36566)}; call(G.money_4333, undefined, t72262, uint32_t(1)); }), TX(2926)})}; invoke(t72260, NM(5), SITE(45083), t72261, uint32_t(1)); }); });
}
}
(void)({ const Value t72263[] = {s2_36515, (theirs_36519 ? glue({TX(2927), ({ const Value t72264[] = {get(c2_36520, NM(92), SITE(45084))}; call(G.a_4357, undefined, t72264, uint32_t(1)); }), TX(2928)}) : glue({get(({ Value t72265 = G.RIVALS_4387; element(t72265, get(j_36518, NM(1718), SITE(45085))); }), NM(97), SITE(45086)), TX(2929), get(j_36518, NM(149), SITE(45087)), TX(2645)})), TX(2598)}; call(G.note_4400, undefined, t72263, uint32_t(3)); });
}
}
}
}
if ((!theirs_36519 && !short_36528)) {
{
Value t_36567 = ({ const Value t72266 = G.W7_4557; ({ const Value t72267[] = {s2_36515, c2_36520}; invoke(t72266, NM(1106), SITE(45088), t72267, uint32_t(2)); }); });
if (truthy(t_36567)) {
(void)({ const Value t72268 = lines3_36543; ({ const Value t72269[] = {t_36567}; invoke(t72268, NM(5), SITE(45089), t72269, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t72270 = broke_36542; !truthy(t72270) ? t72270 : Value(!theirs_36519); }))) {
{
(void)f4660(s2_36515, Value((-G.TOW2_4383)), TX(2905));
(void)({ const Value t72271 = lines3_36543; ({ const Value t72272[] = {glue({({ const Value t72273 = fell_36541; truthy(t72273) ? t72273 : glue({TX(2783), broke_36542, TX(2930)}); }), TX(2931), ({ const Value t72274[] = {Value(G.TOW2_4383)}; call(G.money_4333, undefined, t72274, uint32_t(1)); }), TX(2645)})}; invoke(t72271, NM(5), SITE(45090), t72272, uint32_t(1)); }); });
if (!truthy(fell_36541)) {
(void)({ const Value t72275[] = {s2_36515, glue({TX(2783), broke_36542, TX(2588), ({ const Value t72276[] = {get(c2_36520, NM(92), SITE(45091))}; call(G.the_4354, undefined, t72276, uint32_t(1)); }), TX(2932), ({ const Value t72277[] = {Value(G.TOW2_4383)}; call(G.money_4333, undefined, t72277, uint32_t(1)); }), TX(2933)}), TX(2598)}; call(G.note_4400, undefined, t72275, uint32_t(3)); });
}
}
}
bool dog3_36547 = less(get(get(s2_36515, NM(1852), SITE(45092)), NM(1980), SITE(45093)), Value(0.0), 1);
if ((((!truthy(j_36518) && !truthy(broke_36542)) && !short_36528) && !truthy(at14_36523))) {
{
Value named_36568 = ({ const Value t72278 = news_36545; ({ const Value t72279[] = {Value(function(w4709, "", 1, {}, 2))}; invoke(t72278, NM(332), SITE(45094), t72279, uint32_t(1)); }); });
if (truthy(named_36568)) {
(void)({ const Value t72280[] = {s2_36515, glue({TX(2897), Value(Jround(num(way2_36535))), TX(2934), get(named_36568, NM(104), SITE(45095))}), TX(2630)}; call(G.note_4400, undefined, t72280, uint32_t(3)); });
} else {
if (truthy(({ const Value t72281[] = {s2_36515, Value(0.4)}; call(G.hit_4340, undefined, t72281, uint32_t(2)); }))) {
(void)({ const Value t72282[] = {s2_36515, ({ const Value t72283[] = {s2_36515, TX(2631), ({ Arr* t72284 = array(4); t72284->push(glue({TX(2935), ({ const Value t72285[] = {get(c2_36520, NM(92), SITE(45096))}; call(G.the_4354, undefined, t72285, uint32_t(1)); }), TX(2936), Value(Jround(num(way2_36535))), TX(2937)})); t72284->push(glue({Value(Jround(num(way2_36535))), TX(2938)})); t72284->push(glue({TX(2939), ({ const Value t72286[] = {get(c2_36520, NM(92), SITE(45097))}; call(G.The_4355, undefined, t72286, uint32_t(1)); }), TX(2940)})); spread(t72284, (dog3_36547 ? listed({TX(2941), TX(2942)}) : Value(array()))); Value{t72284}; })}; call(G.say2_4342, undefined, t72283, uint32_t(3)); })}; call(G.note_4400, undefined, t72282, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t72288 = (((!short_36528 && !truthy(broke_36542)) && !truthy(get(s2_36515, NM(746), SITE(45098)))) && less(get(trip3_36517, NM(1971), SITE(45099)), Value(1.0), 1)); !t72288 ? Value(t72288) : ({ const Value t72287[] = {s2_36515, Value(0.5)}; call(G.hit_4340, undefined, t72287, uint32_t(2)); }); }))) {
(void)f4689(s2_36515, c2_36520);
}
if (((short_36528 && !truthy(broke_36542)) && !truthy(bill_36537))) {
return undefined;
}
(void)({ const Value t72302 = made(SHAPE(735), {Value(1.0), get(c2_36520, NM(92), SITE(45100)), (theirs_36519 ? TX(2943) : (there2_36526 ? TX(2944) : TX(2945))), ({ const Value t72289[] = {get(s2_36515, NM(1949), SITE(45101))}; call(G.added_4401, undefined, t72289, uint32_t(1)); }), ({ const Value t72290[] = {Value(far6_36521)}; call(G.r2_4330, undefined, t72290, uint32_t(1)); }), Value(Jround(num(way2_36535))), did_36522, feel0_36529, (theirs_36519 ? null : get(c2_36520, NM(1900), SITE(45102))), news_36545, lines3_36543, deed_36546, ({ const Value t72291 = get(c2_36520, NM(1859), SITE(45103)); truthy(t72291) ? t72291 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_36531 - f4664(c2_36520))))), Value((({ Value t72294 = ({ const Value t72292[] = {c2_36520}; call(G.feelAt_4447, undefined, t72292, uint32_t(1)); }); less(t72294, ({ const Value t72293[] = {made(SHAPE(736), {feel0_36529})}; call(G.feelAt_4447, undefined, t72293, uint32_t(1)); }), 1); }) && !theirs_36519)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t72296; t72296 = ({ const Value t72301 = ({ Value t72300 = G.SITS2_4486; element(t72300, ({ Value t72298; t72298 = ({ const Value t72299 = get(s2_36515, NM(746), SITE(45104)); if (t72299.none()) goto L72297; get(t72299, NM(117), SITE(45105)); }); L72297: t72298; })); }); if (t72301.none()) goto L72295; get(t72301, NM(391), SITE(45106)); }); L72295: t72296; }), Value(1.0)))}); set(s2_36515, NM(1935), t72302, SITE(45107)); t72302; });
return undefined;
}
// winter2 146461
Value f4826(Value s2_37013, Value k_37014) { Globals& G = *now_; 
Value w_37015 = element(made(SHAPE(779), {Value(function(w4827, "work", 0, {s2_37013}, 2)), Value(function(w4828, "build", 0, {s2_37013}, 2)), Value(function(w4831, "south", 0, {s2_37013}, 2))}), k_37014);
(void)({ const Value t74126[] = {w_37015, TX(3347)}; call(G.need2_4493, undefined, t74126, uint32_t(2)); });
(void)call(w_37015, undefined, nullptr, uint32_t(0));
(void)({ const Value t74127 = null; set(s2_37013, NM(459), t74127, SITE(46980)); t74127; });
({ const Value t74128 = s2_37013; const Value t74130 = get(t74128, NM(374), SITE(46981)); const double t74131 = (num(t74130) + 1.0); set(t74128, NM(374), Value(t74131), SITE(46982)); t74131; });
(void)({ const double t74132 = 1.0; set(s2_37013, NM(1826), Value(t74132), SITE(46983)); t74132; });
(void)({ const Value t74133 = Value(object()); set(s2_37013, NM(1875), t74133, SITE(46984)); t74133; });
(void)({ const Value t74136 = ({ const Value t74134 = global(NM(2), SITE(46985)); ({ const Value t74135[] = {G.CLASSES_4370}; invoke(t74134, NM(421), SITE(46986), t74135, uint32_t(1)); }); }); ({ const Value t74137[] = {Value(function(w4833, "", 1, {s2_37013}, 2))}; invoke(t74136, NM(12), SITE(46987), t74137, uint32_t(1)); }); });
for (Keys t74138(get(s2_37013, NM(1877), SITE(46988))); t74138.next();) { Value id_37029 = t74138.now();
{
Value m3_37030 = element(get(s2_37013, NM(1877), SITE(46989)), id_37029);
(void)({ const Value t74139 = get(element(G.RIVALS_4387, id_37029), NM(1918), SITE(46990)); set(m3_37030, NM(1918), t74139, SITE(46991)); t74139; });
(void)({ const double t74140 = 0.0; set(m3_37030, NM(904), Value(t74140), SITE(46992)); t74140; });
(void)({ const double t74141 = 0.0; set(m3_37030, NM(1946), Value(t74141), SITE(46993)); t74141; });
(void)({ const double t74142 = 0.0; set(m3_37030, NM(2044), Value(t74142), SITE(46994)); t74142; });
(void)({ const double t74143 = Jmax(0.0, (num(get(m3_37030, NM(1944), SITE(46995))) - 1.0)); set(m3_37030, NM(1944), Value(t74143), SITE(46996)); t74143; });
}
}
(void)({ const double t74144 = Jmax(0.0, (num(get(s2_37013, NM(1927), SITE(46997))) - 1.0)); set(s2_37013, NM(1927), Value(t74144), SITE(46998)); t74144; });
(void)({ const double t74145 = 0.0; set(s2_37013, NM(1928), Value(t74145), SITE(46999)); t74145; });
(void)({ const Value t74146 = Value(array()); set(s2_37013, NM(1854), t74146, SITE(47000)); t74146; });
(void)({ const Value t74147 = Value(array()); set(s2_37013, NM(1853), t74147, SITE(47001)); t74147; });
(void)({ const double t74148 = 0.0; set(s2_37013, NM(1933), Value(t74148), SITE(47002)); t74148; });
for (Walk t74149(get(s2_37013, NM(1375), SITE(47003))); t74149.next();) { Value c2_37031 = t74149.now();
{
(void)({ const double t74150 = 0.0; set(c2_37031, NM(904), Value(t74150), SITE(47004)); t74150; });
(void)({ const Value t74151 = null; set(c2_37031, NM(1802), t74151, SITE(47005)); t74151; });
if (truthy(({ const Value t74152 = get(c2_37031, NM(1841), SITE(47006)); !truthy(t74152) ? t74152 : Value(!equal(get(get(c2_37031, NM(1841), SITE(47007)), NM(149), SITE(47008)), TX(2586))); }))) {
(void)({ Value t74154 = get(c2_37031, NM(1841), SITE(47011)); ({ const double t74153 = Jmax(1.0, num(get(get(c2_37031, NM(1841), SITE(47009)), NM(37), SITE(47010)))); set(t74154, NM(37), Value(t74153), SITE(47012)); t74153; }); });
}
}
}
for (Walk t74155(({ const Value t74156 = global(NM(2), SITE(47013)); ({ const Value t74157[] = {get(s2_37013, NM(1852), SITE(47014))}; invoke(t74156, NM(421), SITE(47015), t74157, uint32_t(1)); }); })); t74155.next();) { Value x_37032 = t74155.now();
if (truthy(({ const Value t74160 = ({ const Value t74158 = x_37032; ({ const Value t74159[] = {TX(2627)}; invoke(t74158, NM(331), SITE(47016), t74159, uint32_t(1)); }); }); !truthy(t74160) ? t74160 : Value(!equal(x_37032, TX(3348))); }))) {
(void)eraseAt(get(s2_37013, NM(1852), SITE(47017)), x_37032);
}
}
(void)f4712(s2_37013);
(void)({ const Value t74161[] = {s2_37013, glue({TX(3349), get(s2_37013, NM(374), SITE(47018)), TX(2606), ({ const Value t74162[] = {s2_37013, TX(2554), listed({TX(3350), TX(3351), TX(3352)})}; call(G.say2_4342, undefined, t74162, uint32_t(3)); })})}; call(G.note_4400, undefined, t74161, uint32_t(2)); });
return undefined;
}
// without3 146540
Value f4834(Value s2_37033) { Globals& G = *now_; 
Value swap3_37034 = Value(function(w4835, "swap3", 1, {}, 2)); Value e_37035 = get(s2_37033, NM(1934), SITE(47049));
(void)({ const Value t74214 = get(s2_37033, NM(1375), SITE(47050)); ({ const Value t74215[] = {swap3_37034}; invoke(t74214, NM(12), SITE(47051), t74215, uint32_t(1)); }); });
(void)f4835(get(s2_37033, NM(1926), SITE(47052)));
(void)({ const Value t74218 = ({ const Value t74216 = get(s2_37033, NM(1691), SITE(47053)); ({ const Value t74217[] = {Value(function(w4836, "", 1, {}, 2))}; invoke(t74216, NM(4), SITE(47054), t74217, uint32_t(1)); }); }); set(s2_37033, NM(1691), t74218, SITE(47055)); t74218; });
(void)({ const Value t74222 = ({ const Value t74220 = ({ const Value t74219 = get(s2_37033, NM(1931), SITE(47056)); truthy(t74219) ? t74219 : Value(array()); }); ({ const Value t74221[] = {Value(function(w4837, "", 1, {}, 2))}; invoke(t74220, NM(4), SITE(47057), t74221, uint32_t(1)); }); }); set(s2_37033, NM(1931), t74222, SITE(47058)); t74222; });
(void)({ const Value t74226 = ({ const Value t74224 = ({ const Value t74223 = get(s2_37033, NM(391), SITE(47059)); truthy(t74223) ? t74223 : Value(array()); }); ({ const Value t74225[] = {Value(function(w4838, "", 1, {}, 2))}; invoke(t74224, NM(4), SITE(47060), t74225, uint32_t(1)); }); }); set(s2_37033, NM(391), t74226, SITE(47061)); t74226; });
if (truthy(({ const Value t74233 = ({ const Value t74227 = e_37035; !truthy(t74227) ? t74227 : Value(equal(get(e_37035, NM(9), SITE(47062)), TX(2958))); }); !truthy(t74233) ? t74233 : ({ const Value t74232 = ({ const Value t74228 = G.GONE_4087; ({ const Value t74229[] = {get(e_37035, NM(890), SITE(47063))}; invoke(t74228, NM(10), SITE(47064), t74229, uint32_t(1)); }); }); truthy(t74232) ? t74232 : ({ const Value t74230 = G.GONE_4087; ({ const Value t74231[] = {get(e_37035, NM(2011), SITE(47065))}; invoke(t74230, NM(10), SITE(47066), t74231, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t74234 = 5.0; set(e_37035, NM(890), Value(t74234), SITE(47067)); t74234; });
(void)({ const double t74235 = 23.0; set(e_37035, NM(2011), Value(t74235), SITE(47068)); t74235; });
(void)({ const Value t74238 = ({ const Value t74236 = get(e_37035, NM(2004), SITE(47069)); ({ const Value t74237[] = {Value(function(w4839, "", 1, {}, 2))}; invoke(t74236, NM(41), SITE(47070), t74237, uint32_t(1)); }); }); set(e_37035, NM(2004), t74238, SITE(47071)); t74238; });
}
}
return s2_37033;
}
// function 147377
Value w4892(const Call& c) { (void)c;   const Value d_37195 = c.fn->held_()[0];  Value q2_37207 = c[0]; 
return Value(double(i32((num(q2_37207) * (0.22 + (0.78 * num(d_37195))))) | i32(0.0)));
}
// function 149006
Value w5049(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37676 = c.fn->held_()[0];  Value p2_37776 = c[0]; 
return ({ const Value t76005[] = {p2_37776, made(SHAPE(818), {get(s2_37676, NM(248), SITE(48217))})}; call(G.covered_4660, undefined, t76005, uint32_t(2)); });
}
// function 149831
Value w5115(const Call& c) { Globals& G = *now_; (void)c;   const double W8_37975 = num(c.fn->held_()[0]); const Value R3_37960 = c.fn->held_()[1]; const Value dim10_37963 = c.fn->held_()[2]; const Value D9_37961 = c.fn->held_()[3];  Value p2_38022 = c[0]; 
{ double a2_38023 = (-0.6);
for (; (a2_38023 < (W8_37975 + 0.4)); (void)(a2_38023 = (a2_38023 + 0.21))) {
{
double u_38024 = (num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t76618 = p2_38022; ({ const Value t76619[] = {Value(a2_38023), Value(0.0), Value(0.21), Value(4.9), ({ const Value t76620[] = {({ const Value t76621[] = {({ const Value t76622[] = {get(D9_37961, NM(317), SITE(48562))}; call(G.hex11_4710, undefined, t76622, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_38024)}; call(G.mixc13_4708, undefined, t76621, uint32_t(3)); })}; call(dim10_37963, undefined, t76620, uint32_t(1)); })}; invoke(t76618, NM(108), SITE(48563), t76619, uint32_t(5)); }); });
}
} }
(void)({ const Value t76623 = p2_38022; ({ const Value t76624[] = {Value((-0.6)), Value(0.0), Value((W8_37975 + 1.0)), Value(0.3), ({ const Value t76625[] = {TX(3865)}; call(dim10_37963, undefined, t76625, uint32_t(1)); })}; invoke(t76623, NM(108), SITE(48564), t76624, uint32_t(5)); }); });
return undefined;
}
// function 150991
Value w5209(const Call& c) { (void)c;   const Value t_38248 = c.fn->held_()[0];  Value p3_38269 = c[0]; 
(void)({ const Value t77557 = p3_38269; ({ const Value t77558[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(837), {Value(1.0)})}; invoke(t77557, NM(910), SITE(49042), t77558, uint32_t(5)); }); });
(void)({ const Value t77559 = p3_38269; ({ const Value t77560[] = {Value(0.0), Value(0.07), Value(function(w5210, "", 1, {t_38248}, 2)), Value(0.0), Value(0.7)}; invoke(t77559, NM(410), SITE(49043), t77560, uint32_t(5)); }); });
return undefined;
}
// seizes 151920
Value f5271(Value c2_38447, Value d_38448) { 
const Value t78073 = c2_38447; needObject(t78073); Value P14_38449 = get(t78073, NM(614), SITE(49306)); Value G15_38450 = get(t78073, NM(404), SITE(49307)); Value X_38451 = add(get(G15_38450, NM(512), SITE(49308)), Value(0.42)); double dead2_38452 = 5.4; double x02_38453 = (num(get(G15_38450, NM(1842), SITE(49309))) - 0.52); double len_38454 = 14.0; double mid6_38455 = (num(add(add(get(G15_38450, NM(514), SITE(49310)), X_38451), Value(1.05))) / 2.0);
return made(SHAPE(851), {Value(len_38454), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_38452), Value(function(w5272, "view", 1, {Value(x02_38453), Value(mid6_38455)}, 2)), listed({listed({Value(1.5), TX(2639), TX(4142)}), listed({Value(11.2), TX(2639), TX(4143)})}), listed({listed({Value(dead2_38452), TX(1396), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4144), Value(0.0), Value(0.5), Value(len_38454)})}), Value(function(w5273, "at", 1, {Value(dead2_38452), X_38451, G15_38450, d_38448, Value(x02_38453)}, 0))});
}
Value w5271(const Call& c) { (void)c;  return Value(f5271(c[0], c[1])); }
// view 152086
Value w5330(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38641 = c.fn->held_()[0];  Value t_38650 = c[0]; 
return listed({({ const Value t78342[] = {add(get(P14_38641, NM(110), SITE(49504)), Value(0.6)), Value((num(get(P14_38641, NM(110), SITE(49505))) - 0.1)), ({ const Value t78343[] = {t_38650, Value(1.0), Value(3.0)}; call(G.S19_4773, undefined, t78343, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78342, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// view 152348
Value w5399(const Call& c) { Globals& G = *now_; (void)c;   const double A3_38857 = num(c.fn->held_()[0]); const Value px3_38863 = c.fn->held_()[1]; const Value G15_38855 = c.fn->held_()[2]; const double D9_38860 = num(c.fn->held_()[3]); const Value drip2_38864 = c.fn->held_()[4]; const double dy_38865 = num(c.fn->held_()[5]);  Value t_38866 = c[0]; 
return (less(t_38866, Value(A3_38857), 0) ? listed({Value((num(px3_38863) - 0.62)), Value(Jmin(1.15, (num(get(G15_38855, NM(407), SITE(49816))) * 0.8))), Value(1.7)}) : (less(t_38866, Value(D9_38860), 0) ? listed({get(G15_38855, NM(110), SITE(49817)), Value(1.15), ({ const Value t78752[] = {G15_38855}; call(G.close2_4820, undefined, t78752, uint32_t(1)); })}) : listed({add(drip2_38864, Value(0.35)), Value((dy_38865 + (truthy(get(G15_38855, NM(1114), SITE(49818))) ? 0.3 : 0.05))), Value((truthy(get(G15_38855, NM(1114), SITE(49819))) ? 1.75 : 2.1))})));
}
// at 152535
Value w5429(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_39019 = c.fn->held_()[0]; const Value cy_39020 = c.fn->held_()[1]; const Value c2_39017 = c.fn->held_()[2]; const Value mx_39021 = c.fn->held_()[3];  Value t_39022 = c[0]; 
double u_39023 = ({ Value t79051 = ({ const Value t79049[] = {t_39022, Value(0.7), Value(1.2)}; call(G.S21_4831, undefined, t79049, uint32_t(3)); }); (num(t79051) * (1.0 - num(({ const Value t79050[] = {t_39022, Value(2.6), Value(3.1)}; call(G.S21_4831, undefined, t79050, uint32_t(3)); })))); }); Value x_39024 = add(cx_39019, Value((0.13 * u_39023))); Value y_39025 = add(cy_39020, Value((0.05 * u_39023))); Value f3_39026 = ({ const Value t79052[] = {Value(((num(t_39022) - 1.4) / 0.32))}; call(G.clamp40_4828, undefined, t79052, uint32_t(1)); }); Value m3_39027 = ({ Value t79053 = get(c2_39017, NM(889), SITE(49985)); Value t79054 = listed({listed({Value(0.0), mx_39021, TX(4243), made(SHAPE(98), {TX(3677)})}), listed({Value(0.7), mx_39021, TX(3679)}), listed({Value(3.1), mx_39021, TX(4243), made(SHAPE(98), {TX(3677)})}), listed({Value(3.9), mx_39021, TX(3679)})}); f4980(t_39022, t79053, t79054, made(SHAPE(177), {Value((-1.0))})); });
(void)({ Value t79058 = add(x_39024, Value(0.05)); Value t79059 = add(y_39025, Value((less(t_39022, Value(0.7), 0) ? (0.03 * num(({ const Value t79055[] = {t_39022, Value(0.02)}; call(G.swing2_4608, undefined, t79055, uint32_t(2)); }))) : (truthy(({ const Value t79057[] = {t_39022, Value(3.1), Value(3.9)}; call(G.on8_4832, undefined, t79057, uint32_t(3)); })) ? (0.03 * num(({ const Value t79056[] = {t_39022, Value(3.12)}; call(G.swing2_4608, undefined, t79056, uint32_t(2)); }))) : 0.0)))); f4981(m3_39027, t79058, t79059, made(SHAPE(813), {Value(1.0)})); });
return made(SHAPE(814), {listed({m3_39027}), listed({Value(function(w5430, "", 1, {x_39024, y_39025, Value(u_39023), t_39022, f3_39026}, 2))})});
}
// function 152673
Value w5465(const Call& c) { Globals& G = *now_; (void)c;   const Value y_39150 = c.fn->held_()[0]; const double F6_39140 = num(c.fn->held_()[1]);  Value p2_39156 = c[0]; 
return ({ const Value t79279[] = {p2_39156, Value((num(y_39150) - F6_39140))}; call(G.boxjack_1363, undefined, t79279, uint32_t(2)); });
}
// swap2 152819
Value f5501(Value c2_39271) { Globals& G = *now_; 
const Value t79475 = c2_39271; needObject(t79475); Value G15_39272 = get(t79475, NM(404), SITE(50215)); Value i1_39273 = ({ const Value t79476 = get(c2_39271, NM(2091), SITE(50216)); !t79476.none() ? t79476 : get(G15_39272, NM(92), SITE(50217)); }); Value i2_39274 = ({ const Value t79477 = get(c2_39271, NM(2092), SITE(50218)); !t79477.none() ? t79477 : get(G15_39272, NM(92), SITE(50219)); }); Value H1_39275 = element(({ const Value t79478[] = {i1_39273}; call(G.engineSize_1355, undefined, t79478, uint32_t(1)); }), 1.0); double y02_39276 = (equal(get(G15_39272, NM(9), SITE(50220)), TX(1275)) ? 0.7 : 0.24); Value clear2_39277 = add(get(G15_39272, NM(2074), SITE(50221)), Value(0.12)); Value d_39278 = ({ const Value t79479[] = {G15_39272}; call(G.side6_4838, undefined, t79479, uint32_t(1)); }); Value H22_39279 = element(({ const Value t79480[] = {i2_39274}; call(G.engineSize_1355, undefined, t79480, uint32_t(1)); }), 1.0); Value far6_39280 = (less(d_39278, Value(0.0), 1) ? get(G15_39272, NM(512), SITE(50222)) : get(G15_39272, NM(514), SITE(50223)));
if (truthy(({ const Value t79481 = get(G15_39272, NM(2062), SITE(50224)); !truthy(t79481) ? t79481 : Value(!equal(get(G15_39272, NM(9), SITE(50225)), TX(1275))); }))) {
return f5506(c2_39271, i1_39273, i2_39274);
}
Value near13_39281 = listed({({ Value t79482 = get(G15_39272, NM(1842), SITE(50226)); add(t79482, Value((num(d_39278) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_39282 = listed({get(G15_39272, NM(110), SITE(50227)), Value(1.2), Value(1.08)});
return made(SHAPE(827), {TX(2586), listed({Value(3.75), Value(8.7)}), Value(function(w5502, "view", 1, {near13_39281, all6_39282}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_39271, NM(889), SITE(50228)), TX(2586)}), listed({Value(8.7), get(c2_39271, NM(889), SITE(50229)), TX(2594)}), listed({Value(11.3), get(c2_39271, NM(889), SITE(50230)), TX(3829)})}), ({ Arr* t79483 = array(8); t79483->push(listed({Value(0.34), TX(4258), Value((-4.0))})); spread(t79483, ({ const Value t79484[] = {({ const Value t79485[] = {Value(0.2), Value(2.1)}; call(G.strokes_4610, undefined, t79485, uint32_t(2)); }), TX(197)}; call(G.cue_4613, undefined, t79484, uint32_t(2)); })); t79483->push(listed({Value(2.36), TX(3684), Value(0.0), Value(0.5), Value(3.74)})); t79483->push(listed({Value(3.75), TX(3684), Value(0.0), Value(0.5), Value(5.24)})); spread(t79483, ({ const Value t79486[] = {({ const Value t79487[] = {Value(5.4), Value(7.0)}; call(G.strokes_4610, undefined, t79487, uint32_t(2)); }), TX(197)}; call(G.cue_4613, undefined, t79486, uint32_t(2)); })); t79483->push(listed({Value(7.0), TX(4258), Value((-7.0))})); t79483->push(listed({Value(7.46), TX(3684), Value(0.0), Value(0.5), Value(8.7)})); t79483->push(listed({Value(11.4), TX(781)})); Value{t79483}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5504, "at", 1, {Value(y02_39276), clear2_39277, c2_39271, G15_39272, H1_39275, H22_39279, d_39278, far6_39280, i1_39273, i2_39274}, 0))});
}
Value w5501(const Call& c) { (void)c;  return Value(f5501(c[0])); }
// function 153636
Value w5531(const Call& c) { (void)c;   const Value R3_39392 = c.fn->held_()[0];  Value v_39417 = c[0]; Value i_39418 = c[1]; 
return Value((num(v_39417) - num(element(get(R3_39392, NM(775), SITE(50357)), i_39418))));
}
// edge5 155116
Value f5540(double k_39470, double N8_39468, Box* n3_39464, Value at14_39459, Value mid6_39465, double half5_39466, Value R3_39455, double deep4_39467) { 
Value l_39471 = Value(array());
{ double m3_39472 = 0.0;
for (; (m3_39472 <= N8_39468); (m3_39472 = (m3_39472 + 1.0))) {
{
double u_39473 = (((m3_39472 / N8_39468) * 2.0) - 1.0); double w_39474 = (std::sqrt((1.0 - (u_39473 * u_39473))) * (0.7 + ({ double t79807 = (0.3 * std::sin(({ double t79805 = (m3_39472 * 1.15); (t79805 + (num(n3_39464->v) * 1.7)); }))); (t79807 * std::cos(num(({ double t79806 = (m3_39472 * 0.6); add(Value(t79806), n3_39464->v); })))); })));
(void)({ const Value t79808 = l_39471; ({ const Value t79809[] = {({ const Value t79810[] = {add(mid6_39465, Value(((u_39473 * half5_39466) * ((k_39470 > 0.9) ? 1.0 : 0.8)))), add(add(R3_39455, Value(0.002)), Value(((deep4_39467 * k_39470) * w_39474)))}; call(at14_39459, undefined, t79810, uint32_t(2)); })}; invoke(t79808, NM(5), SITE(50407), t79809, uint32_t(1)); }); });
}
} }
{ double m3_39475 = N8_39468;
for (; (m3_39475 >= 0.0); (void)(m3_39475 = (m3_39475 - 2.0))) {
(void)({ const Value t79812 = l_39471; ({ const Value t79813[] = {({ const Value t79814[] = {add(mid6_39465, Value((((((m3_39475 / N8_39468) * 2.0) - 1.0) * half5_39466) * ((k_39470 > 0.9) ? 1.0 : 0.8)))), Value((num(R3_39455) - 0.004))}; call(at14_39459, undefined, t79814, uint32_t(2)); })}; invoke(t79812, NM(5), SITE(50408), t79813, uint32_t(1)); }); });
} }
return l_39471;
}
// filmOf2 155418
Value f5574(Value a2_39633, Value s2_39634, Value n3_39635, Value coat3_39636, Value froms_39637) { Globals& G = *now_; 
Value l_39638 = ({ const Value t80133 = get(s2_39634, NM(1691), SITE(50699)); ({ const Value t80134[] = {Value(function(w5575, "", 1, {n3_39635}, 2))}; invoke(t80133, NM(332), SITE(50700), t80134, uint32_t(1)); }); }); Value said_39639 = ({ const Value t80140 = ({ Value t80136; t80136 = ({ const Value t80139 = ({ const Value t80137 = get(n3_39635, NM(1936), SITE(50701)); ({ const Value t80138[] = {Value((-1.0))}; invoke(t80137, NM(6), SITE(50702), t80138, uint32_t(1)); }); }); if (t80139.none()) goto L80135; get(t80139, NM(104), SITE(50703)); }); L80135: t80136; }); truthy(t80140) ? t80140 : TX(26); });
if (equal(a2_39633, TX(4331))) {
{
Value q2_39643 = ({ const Value t80141 = get(n3_39635, NM(1691), SITE(50704)); ({ const Value t80142[] = {Value(function(w5577, "", 1, {s2_39634}, 2))}; invoke(t80141, NM(332), SITE(50705), t80142, uint32_t(1)); }); }); Value o_39644 = ({ const Value t80145 = q2_39643; !truthy(t80145) ? t80145 : ({ const Value t80143 = get(s2_39634, NM(1691), SITE(50706)); ({ const Value t80144[] = {Value(function(w5579, "", 1, {q2_39643}, 2))}; invoke(t80143, NM(332), SITE(50707), t80144, uint32_t(1)); }); }); });
if (truthy(q2_39643)) {
return made(SHAPE(895), {TX(4331), ({ Obj* t80146 = object(2); copyInto(t80146, ({ const Value t80147[] = {n3_39635, q2_39643, coat3_39636, froms_39637}; call(G.dataOf_4937, undefined, t80147, uint32_t(4)); })); t80146->put(NM(65), (({ Value t80148 = get(q2_39643, NM(497), SITE(50708)); less(t80148, get(o_39644, NM(497), SITE(50709)), 0); }) ? TX(4310) : TX(2946))); Value{t80146}; })});
}
if (truthy(l_39638)) {
return made(SHAPE(895), {TX(4331), ({ Obj* t80149 = object(2); copyInto(t80149, ({ const Value t80150[] = {n3_39635, l_39638, coat3_39636, froms_39637}; call(G.dataOf_4937, undefined, t80150, uint32_t(4)); })); t80149->put(NM(65), (truthy(({ const Value t80151 = regex(TX(4332), ""); ({ const Value t80152[] = {said_39639}; invoke(t80151, NM(196), SITE(50710), t80152, uint32_t(1)); }); })) ? TX(4304) : TX(4305))); Value{t80149}; })});
}
}
}
if (truthy(({ const Value t80158 = ({ const Value t80155 = ({ const Value t80153 = listed({TX(4333), TX(4334)}); ({ const Value t80154[] = {a2_39633}; invoke(t80153, NM(249), SITE(50711), t80154, uint32_t(1)); }); }); !truthy(t80155) ? t80155 : l_39638; }); !truthy(t80158) ? t80158 : ({ const Value t80156 = get(n3_39635, NM(1375), SITE(50712)); ({ const Value t80157[] = {Value(function(w5580, "", 1, {l_39638}, 2))}; invoke(t80156, NM(8), SITE(50713), t80157, uint32_t(1)); }); }); }))) {
return made(SHAPE(895), {TX(4333), ({ Obj* t80159 = object(2); copyInto(t80159, ({ const Value t80160[] = {n3_39635, l_39638, coat3_39636, froms_39637}; call(G.dataOf_4937, undefined, t80160, uint32_t(4)); })); t80159->put(NM(316), Value((equal(a2_39633, TX(4334)) ? 1.0 : 0.0))); Value{t80159}; })});
}
Value gone2_39640 = ({ const Value t80161 = get(s2_39634, NM(1375), SITE(50714)); ({ const Value t80162[] = {Value(function(w5581, "", 1, {n3_39635}, 2))}; invoke(t80161, NM(332), SITE(50715), t80162, uint32_t(1)); }); });
if (truthy(({ const Value t80166 = ({ const Value t80163 = gone2_39640; !truthy(t80163) ? t80163 : Value(!truthy(get(gone2_39640, NM(1855), SITE(50716)))); }); !truthy(t80166) ? t80166 : ({ const bool t80165 = equal(a2_39633, TX(4335)); t80165 ? Value(t80165) : ({ const bool t80164 = equal(a2_39633, TX(2738)); !t80164 ? Value(t80164) : get(gone2_39640, NM(1886), SITE(50717)); }); }); }))) {
{
Value t_39651 = ({ const Value t80171 = ({ const Value t80169 = ({ const Value t80167 = get(n3_39635, NM(1936), SITE(50718)); ({ const Value t80168[] = {Value(function(w5583, "", 1, {}, 2))}; invoke(t80167, NM(41), SITE(50719), t80168, uint32_t(1)); }); }); ({ const Value t80170[] = {TX(1845)}; invoke(t80169, NM(42), SITE(50720), t80170, uint32_t(1)); }); }); ({ const Value t80172[] = {Value((-1600.0))}; invoke(t80171, NM(197), SITE(50721), t80172, uint32_t(1)); }); });
return made(SHAPE(895), {TX(3326), made(SHAPE(970), {get(gone2_39640, NM(92), SITE(50722)), ({ const Value t80173[] = {gone2_39640}; call(coat3_39636, undefined, t80173, uint32_t(1)); }), ({ const Value t80174[] = {gone2_39640}; call(G.marks4_4919, undefined, t80174, uint32_t(1)); }), get(n3_39635, NM(1826), SITE(50723)), ({ double t80175 = ((num(get(n3_39635, NM(374), SITE(50724))) - 1.0) * 20.0); add(Value(t80175), get(n3_39635, NM(1826), SITE(50725))); }), (equal(a2_39633, TX(4335)) ? TX(4322) : (truthy(({ const Value t80178 = regex(TX(4338), ""); ({ const Value t80179[] = {t_39651}; invoke(t80178, NM(196), SITE(50727), t80179, uint32_t(1)); }); })) ? TX(711) : (truthy(({ const Value t80176 = regex(TX(4337), ""); ({ const Value t80177[] = {t_39651}; invoke(t80176, NM(196), SITE(50726), t80177, uint32_t(1)); }); })) ? TX(3648) : TX(4336))))})});
}
}
return null;
}
// function 160540
Value w5652(const Call& c) { Globals& G = *now_; (void)c;     const Value t80712 = listOf(c[0]); Value k_39924 = element(t80712, 0.0); Value v_39925 = element(t80712, 1.0); 
return ({ const Value t80713 = G.host3_5156; ({ const Value t80714[] = {TX(2576), made(SHAPE(993), {k_39924, v_39925})}; invoke(t80713, NM(2207), SITE(51207), t80714, uint32_t(2)); }); });
}
// way 62
Value w5741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1888), SITE(52926))) ? TX(4651) : (truthy(({ const Value t82209 = ({ const Value t82208 = ({ const Value t82204 = regex(TX(4653), ""); ({ const Value t82205[] = {get(global(NM(2331), SITE(52918)), NM(369), SITE(52919))}; invoke(t82204, NM(196), SITE(52920), t82205, uint32_t(1)); }); }); !truthy(t82208) ? t82208 : ({ const Value t82206 = get(global(NM(2331), SITE(52921)), NM(2332), SITE(52922)); ({ const Value t82207[] = {TX(4654)}; invoke(t82206, NM(331), SITE(52923), t82207, uint32_t(1)); }); }); }); !truthy(t82209) ? t82209 : Value(!equal(get(global(NM(2331), SITE(52924)), NM(2333), SITE(52925)), TX(4655))); })) ? TX(4652) : (truthy(get(global(NM(1092), SITE(52916)), NM(2330), SITE(52917))) ? TX(3012) : TX(26))));
}
// now 280
Value w5778(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t82564 = get(G.TICK_13, NM(104), SITE(53261)); !t82564.none() ? t82564 : ({ const Value t82563 = global(NM(1009), SITE(53262)); invoke(t82563, NM(919), SITE(53263), nullptr, uint32_t(0)); }); });
}
// pace 801
Value w5834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_40457 = c[0]; Value dt_40458 = c[1]; 
Value v_40459 = ((less(dt_40458, Value(0.0), 1) && !looseEqual(get(self, NM(2401), SITE(53645)), null)) ? ({ const Value t83059[] = {Value(((num(pos_40457) - num(get(self, NM(2401), SITE(53644)))) / num(dt_40458))), Value((-20.0)), Value(160.0)}; call(G.clamp_25, undefined, t83059, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t83060 = pos_40457; set(self, NM(2401), t83060, SITE(53646)); t83060; });
(void)({ const Value t83065 = ({ Value t83064 = ({ const Value t83061 = get(self, NM(1948), SITE(53647)); truthy(t83061) ? t83061 : Value(0.0); }); add(t83064, Value(({ double t83063 = (num(v_40459) - num(({ const Value t83062 = get(self, NM(1948), SITE(53648)); truthy(t83062) ? t83062 : Value(0.0); }))); (t83063 * (1.0 - std::exp(((-num(dt_40458)) * 12.0)))); }))); }); set(self, NM(1948), t83065, SITE(53649)); t83065; });
return get(self, NM(1948), SITE(53650));
}
// back 2517
Value w6020(const Call& c) { (void)c;   const Value TAU85_41252 = c.fn->held_()[0];  Value p_41507 = c[0]; Value S37_41508 = c[1]; Value D9_41509 = c[2]; 
Value x_41510 = get(p_41507, NM(0), SITE(55506)); Value W8_41511 = TX(2540);
(void)({ const Value t85363 = p_41507; ({ const Value t85364[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t85365 = p_41507; ({ const Value t85366[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5010), TX(5011), TX(5012)}; invoke(t85365, NM(1043), SITE(55507), t85366, uint32_t(7)); }); }), TX(5013), Value(1.4)}; invoke(t85363, NM(250), SITE(55508), t85364, uint32_t(5)); }); });
(void)({ const Value t85367 = p_41507; ({ const Value t85368[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5014), TX(5015), Value(1.0)}; invoke(t85367, NM(250), SITE(55509), t85368, uint32_t(5)); }); });
for (Walk t85369(listed({Value((-1.0)), Value(1.0)})); t85369.next();) { Value m3_41512 = t85369.now();
{
(void)({ const Value t85370 = p_41507; ({ const Value t85371[] = {Value(((num(m3_41512) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5016), TX(5017), Value(1.0)}; invoke(t85370, NM(212), SITE(55510), t85371, uint32_t(8)); }); });
{ double i_41513 = 0.0;
for (; (i_41513 < 3.0); (i_41513 = (i_41513 + 1.0))) {
{
double Y_41514 = ((-30.0) + (i_41513 * 37.0));
(void)({ const Value t85373 = p_41507; ({ const Value t85374[] = {Value(((num(m3_41512) * 141.0) - 6.0)), Value((Y_41514 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t85375 = p_41507; ({ const Value t85376[] = {Value(((num(m3_41512) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_41512) * 141.0) + 6.0)), Value(0.0), TX(5018), TX(5019), TX(3975)}; invoke(t85375, NM(1043), SITE(55511), t85376, uint32_t(7)); }); }), TX(5020), Value(0.8)}; invoke(t85373, NM(212), SITE(55512), t85374, uint32_t(8)); }); });
(void)({ const Value t85377 = p_41507; ({ const Value t85378[] = {Value((num(m3_41512) * 141.0)), Value(Y_41514), Value(5.4), TX(238)}; invoke(t85377, NM(215), SITE(55513), t85378, uint32_t(4)); }); });
(void)({ const Value t85379 = p_41507; ({ const Value t85380[] = {Value((num(m3_41512) * 141.0)), Value(Y_41514), Value(4.6), Value(1.0), TX(5021)}; invoke(t85379, NM(313), SITE(55514), t85380, uint32_t(5)); }); });
(void)({ const Value t85381 = p_41507; ({ const Value t85382[] = {TX(5019), Value(1.1), Value((num(m3_41512) * 141.0)), Value(Y_41514), Value(((num(m3_41512) * 141.0) + 2.0)), Value((Y_41514 - 3.6))}; invoke(t85381, NM(204), SITE(55515), t85382, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t85383 = p_41507; ({ const Value t85384[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(238)}; invoke(t85383, NM(215), SITE(55516), t85384, uint32_t(4)); }); });
{ double i_41515 = 0.0;
for (; (i_41515 < 150.0); (i_41515 = (i_41515 + 1.0))) {
{
double a2_41516 = ((i_41515 * num(TAU85_41252)) / 150.0); double c2_41517 = std::cos(a2_41516); double s2_41518 = std::sin(a2_41516);
(void)({ const Value t85386 = p_41507; ({ const Value t85387[] = {(truthy(Jmod(i_41515, 2.0)) ? TX(5022) : TX(4985)), Value(1.6), Value((c2_41517 * 92.0)), Value(((-2.0) + (s2_41518 * 92.0))), Value((c2_41517 * 96.4)), Value(((-2.0) + (s2_41518 * 96.4)))}; invoke(t85386, NM(204), SITE(55517), t85387, uint32_t(6)); }); });
}
} }
(void)({ const Value t85388 = p_41507; ({ const Value t85389[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5023)}; invoke(t85388, NM(313), SITE(55518), t85389, uint32_t(5)); }); });
(void)({ const Value t85390 = p_41507; ({ const Value t85391[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_41510, NM(244), SITE(55520))) ? ({ const Value t85392 = p_41507; ({ const Value t85393[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(4827), TX(5024)}; invoke(t85392, NM(1043), SITE(55519), t85393, uint32_t(6)); }); }) : TX(5025))}; invoke(t85390, NM(215), SITE(55521), t85391, uint32_t(4)); }); });
(void)({ const Value t85394 = p_41507; ({ const Value t85395[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(365), TX(5026)}; invoke(t85394, NM(661), SITE(55522), t85395, uint32_t(5)); }); });
(void)({ const Value t85396 = p_41507; ({ const Value t85397[] = {S37_41508, get(S37_41508, NM(1079), SITE(55523)), get(S37_41508, NM(260), SITE(55524)), Value(78.0), Value(3.4), TX(5027)}; invoke(t85396, NM(881), SITE(55525), t85397, uint32_t(6)); }); });
(void)({ const Value t85398 = p_41507; ({ const Value t85399[] = {S37_41508, Value(79.0), made(SHAPE(1067), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_41511, TX(5028), W8_41511}), TX(5029)})}; invoke(t85398, NM(2465), SITE(55526), t85399, uint32_t(3)); }); });
(void)({ const Value t85400 = p_41507; ({ const Value t85401[] = {S37_41508, Value(60.0), Value(10.6), W8_41511, made(SHAPE(1083), {made(SHAPE(1042), {Value(0.8), Value(0.17), Value(0.35)}), TX(4949), Value(1000.0)})}; invoke(t85400, NM(2466), SITE(55527), t85401, uint32_t(5)); }); });
(void)({ const Value t85402 = p_41507; ({ const Value t85403[] = {TX(4832), Value(0.0), Value(21.0), Value(8.0), TX(5030), made(SHAPE(1084), {Value(700.0)})}; invoke(t85402, NM(570), SITE(55528), t85403, uint32_t(6)); }); });
(void)({ const Value t85404 = p_41507; ({ const Value t85405[] = {add(TX(4834), get(S37_41508, NM(2467), SITE(55529))), Value(0.0), Value(30.0), Value(6.6), TX(5028), made(SHAPE(102), {Value(5.4)})}; invoke(t85404, NM(570), SITE(55530), t85405, uint32_t(6)); }); });
return undefined;
}
// live 3616
Value w6106(const Call& c) { (void)c; Value self = c.self;  const Value volt2_41250 = c.fn->held_()[0]; const Value oilT2_41246 = c.fn->held_()[1]; const Value oilP2_41245 = c.fn->held_()[2]; const Value water5_41247 = c.fn->held_()[3]; const Value fuel2_41248 = c.fn->held_()[4]; const Value clk2_41242 = c.fn->held_()[5]; const Value clamp51_41244 = c.fn->held_()[6]; const Value SANS3_41255 = c.fn->held_()[7]; const Value SOFT7_41259 = c.fn->held_()[8]; const Value U2_41253 = c.fn->held_()[9];  Value p_42158 = c[0]; Value S37_42159 = c[1]; Value D9_42160 = c[2]; Value v_42161 = c[3]; 
Value t_42162 = get(v_42161, NM(104), SITE(56471)); Value N8_42163 = TX(5324); Value hub2_42164 = TX(238);
(void)({ const Value t87027 = listed({({ const Value t87022[] = {t_42162}; call(volt2_41250, undefined, t87022, uint32_t(1)); }), ({ const Value t87023[] = {t_42162}; call(oilT2_41246, undefined, t87023, uint32_t(1)); }), ({ const Value t87024[] = {t_42162}; call(oilP2_41245, undefined, t87024, uint32_t(1)); }), ({ const Value t87025[] = {t_42162}; call(water5_41247, undefined, t87025, uint32_t(1)); }), ({ const Value t87026[] = {t_42162, D9_42160}; call(fuel2_41248, undefined, t87026, uint32_t(2)); })}); ({ const Value t87028[] = {Value(function(w6107, "", 2, {p_42158, clk2_41242, clamp51_41244, N8_42163, hub2_42164, self}, 2))}; invoke(t87027, NM(12), SITE(56472), t87028, uint32_t(1)); }); });
(void)({ const Value t87034 = listed({listed({TX(5132), ({ const Value t87029 = get(v_42161, NM(81), SITE(56473)); !truthy(t87029) ? t87029 : Value(!truthy(get(t_42162, NM(2211), SITE(56474)))); })}), listed({TX(5132), ({ const Value t87032 = ({ const Value t87030 = get(v_42161, NM(81), SITE(56475)); !truthy(t87030) ? t87030 : get(t_42162, NM(2211), SITE(56476)); }); !truthy(t87032) ? t87032 : Value(less(({ const Value t87031 = get(t_42162, NM(2453), SITE(56477)); truthy(t87031) ? t87031 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t87033 = get(v_42161, NM(81), SITE(56478)); !truthy(t87033) ? t87033 : Value(!!truthy(get(t_42162, NM(2478), SITE(56479)))); })}), listed({TX(5132), Value(!!truthy(get(t_42162, NM(527), SITE(56480))))})}); ({ const Value t87035[] = {Value(function(w6108, "", 2, {p_42158}, 2))}; invoke(t87034, NM(12), SITE(56481), t87035, uint32_t(1)); }); });
(void)f5979(p_42158, get(v_42161, NM(879), SITE(56482)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t87036 = p_42158; ({ const Value t87037[] = {get(v_42161, NM(57), SITE(56483)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t87038 = v_42161; ({ const Value t87039[] = {TX(5317), TX(5257)}; invoke(t87038, NM(205), SITE(56484), t87039, uint32_t(2)); }); }), ({ Obj* t87040 = object(2); copyInto(t87040, SANS3_41255); t87040->put(NM(2435), Value(14.0)); Value{t87040}; })}; invoke(t87036, NM(2464), SITE(56485), t87037, uint32_t(6)); }); });
for (Walk t87041(listed({listed({Value((-57.0)), ({ const Value t87043[] = {Value(((-125.0) + (250.0 * num(f5984(v_42161, f5980(D9_42160), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87043, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t87044 = p_42158; ({ const Value t87045[] = {S37_42159, get(v_42161, NM(28), SITE(56486))}; invoke(t87044, NM(1369), SITE(56487), t87045, uint32_t(2)); }); })})})); t87041.next();) { const Value t87042 = listOf(t87041.now()); Value X_42174 = element(t87042, 0.0); Value w_42175 = element(t87042, 1.0);
{
(void)({ const Value t87046 = p_42158; ({ const Value t87047[] = {X_42174, Value(14.0), w_42175, TX(4866), Value(48.0), Value(3.0), N8_42163, Value(0.0)}; invoke(t87046, NM(527), SITE(56488), t87047, uint32_t(8)); }); });
(void)({ const Value t87048 = p_42158; ({ const Value t87049[] = {X_42174, Value(14.0), Value(9.4), hub2_42164}; invoke(t87048, NM(215), SITE(56489), t87049, uint32_t(4)); }); });
(void)({ const Value t87050 = p_42158; ({ const Value t87051[] = {X_42174, Value(14.0), Value(9.4), Value(0.9), TX(5315)}; invoke(t87050, NM(313), SITE(56490), t87051, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3711
Value w6115(const Call& c) { (void)c;     Value r_42225 = c[0]; 
return Value((std::ceil(((num(r_42225) * 1.1) / 1000.0)) * 1000.0));
}
// live 5845
Value w6261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43141 = c[0]; Value S37_43142 = c[1]; Value D9_43143 = c[2]; Value v_43144 = c[3]; 
Value f3_43145 = ({ const Value t89423[] = {Value(({ Value t89424 = get(v_43144, NM(28), SITE(57945)); (num(t89424) / num(get(S37_43142, NM(260), SITE(57946)))); }))}; call(G.clamp3_169, undefined, t89423, uint32_t(1)); }); double R3_43146 = ({ Value t89425 = get(S37_43142, NM(1079), SITE(57947)); (num(t89425) / num(get(S37_43142, NM(260), SITE(57948)))); }); Value t_43147 = get(v_43144, NM(104), SITE(57949));
(void)({ const Value t89426 = self; ({ const Value t89427[] = {p_43141, Value(0.0), Value(Jmin(num(f3_43145), R3_43146)), (truthy(get(v_43144, NM(1256), SITE(57950))) ? TX(5645) : TX(259))}; invoke(t89426, NM(542), SITE(57951), t89427, uint32_t(4)); }); });
if (less(f3_43145, Value(R3_43146), 1)) {
(void)({ const Value t89428 = self; ({ const Value t89429[] = {p_43141, Value(R3_43146), f3_43145, TX(5646)}; invoke(t89428, NM(542), SITE(57952), t89429, uint32_t(4)); }); });
}
(void)({ const Value t89430[] = {p_43141, get(v_43144, NM(879), SITE(57953)), Value(21.0), Value(14.0), Value(50.0), TX(259), Value(76.0), made(SHAPE(1123), {TX(32), Value(700.0), Value(1.0)})}; call(G.num2_198, undefined, t89430, uint32_t(8)); });
(void)({ const Value t89431 = p_43141; ({ const Value t89432[] = {get(v_43144, NM(2473), SITE(57954)), Value(30.0), Value(28.0), Value(9.5), TX(5642), made(SHAPE(1124), {TX(35), Value(1.0)})}; invoke(t89431, NM(60), SITE(57955), t89432, uint32_t(6)); }); });
(void)({ const Value t89433 = p_43141; ({ const Value t89434[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t89435 = v_43144; ({ const Value t89436[] = {TX(5647), TX(5648)}; invoke(t89435, NM(205), SITE(57956), t89436, uint32_t(2)); }); })}; invoke(t89433, NM(212), SITE(57957), t89434, uint32_t(6)); }); });
(void)({ const Value t89437 = p_43141; ({ const Value t89438[] = {get(v_43144, NM(57), SITE(57958)), Value(80.0), Value(13.5), Value(42.0), TX(259), made(SHAPE(1125), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t89437, NM(60), SITE(57959), t89438, uint32_t(6)); }); });
Value s2_43148 = ({ const Value t89439[] = {Value((std::fabs(num(({ const Value t89440 = get(t_43147, NM(1935), SITE(57960)); truthy(t89440) ? t89440 : Value(0.0); }))) / 0.3))}; call(G.clamp3_169, undefined, t89439, uint32_t(1)); });
(void)({ const Value t89441 = p_43141; ({ const Value t89442[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_43148)))), Value(7.0), (less(s2_43148, Value(0.66), 1) ? TX(5646) : (less(s2_43148, Value(0.4), 1) ? TX(5649) : TX(5650)))}; invoke(t89441, NM(235), SITE(57961), t89442, uint32_t(5)); }); });
(void)({ const Value t89443 = p_43141; ({ const Value t89444[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t89445[] = {({ const Value t89446 = get(t_43147, NM(522), SITE(57962)); truthy(t89446) ? t89446 : Value(0.0); })}; call(G.clamp3_169, undefined, t89445, uint32_t(1)); })))), Value(7.0), TX(5651)}; invoke(t89443, NM(235), SITE(57963), t89444, uint32_t(5)); }); });
(void)({ const Value t89447 = p_43141; ({ const Value t89448[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(259), get(v_43144, NM(208), SITE(57964)), TX(5496)}; invoke(t89447, NM(225), SITE(57965), t89448, uint32_t(6)); }); });
for (Walk t89449(listed({listed({Value((-129.0)), Value((-34.0)), TX(5637), Value(equal(get(v_43144, NM(57), SITE(57966)), TX(39)))}), listed({Value((-129.0)), Value((-8.0)), TX(5649), get(t_43147, NM(2489), SITE(57967))}), listed({Value((-129.0)), Value(18.0), TX(5649), get(t_43147, NM(2294), SITE(57968))}), listed({Value(129.0), Value((-34.0)), TX(5636), Value(less(get(t_43147, NM(2453), SITE(57969)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(5636), Value(less(get(t_43147, NM(2471), SITE(57970)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(5649), Value(less(get(t_43147, NM(2275), SITE(57971)), Value(1.5), 0))})})); t89449.next();) { const Value t89450 = listOf(t89449.now()); Value px3_43149 = element(t89450, 0.0); Value py2_43150 = element(t89450, 1.0); Value c2_43151 = element(t89450, 2.0); Value on13_43152 = element(t89450, 3.0);
(void)({ const Value t89451 = p_43141; ({ const Value t89452[] = {px3_43149, py2_43150, Value(5.0), (truthy(({ const Value t89454 = get(v_43144, NM(81), SITE(57972)); !truthy(t89454) ? t89454 : ({ const Value t89453 = on13_43152; truthy(t89453) ? t89453 : get(v_43144, NM(196), SITE(57973)); }); })) ? c2_43151 : TX(5652))}; invoke(t89451, NM(215), SITE(57974), t89452, uint32_t(4)); }); });
}
return undefined;
}
// function 6726
Value w6348(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_43551 = c.fn->held_()[0]; const Value S37_43549 = c.fn->held_()[1]; const Value p_43548 = c.fn->held_()[2];  Value i_43552 = c[0]; Value f3_43553 = c[1]; 
if (truthy(({ const Value t90697 = v_43551; ({ const Value t90698[] = {Value((num(f3_43553) * num(get(S37_43549, NM(260), SITE(58765)))))}; invoke(t90697, NM(190), SITE(58766), t90698, uint32_t(1)); }); }))) {
(void)({ const Value t90699 = self; ({ const Value t90700[] = {p_43548, f3_43553, (({ double t90701 = (num(f3_43553) * num(get(S37_43549, NM(260), SITE(58767)))); less(Value(t90701), get(S37_43549, NM(1079), SITE(58768)), 3); }) ? TX(5886) : TX(5887))}; invoke(t90699, NM(1581), SITE(58769), t90700, uint32_t(3)); }); });
}
return undefined;
}
// draw 7134
Value w6393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43745 = c[0]; Value o_43746 = c[1]; Value dt_43747 = c[2]; 
if (truthy(({ const Value t91291 = get(self, NM(910), SITE(59167)); !truthy(t91291) ? t91291 : Value((({ Value t91289 = get(self, NM(303), SITE(59168)); !equal(t91289, get(self, NM(539), SITE(59169))); }) || ({ Value t91290 = get(self, NM(2494), SITE(59170)); !equal(t91290, get(self, NM(87), SITE(59171))); }))); }))) {
(void)({ const Value t91292 = self; ({ const Value t91293[] = {get(self, NM(910), SITE(59172)), get(self, NM(2493), SITE(59173))}; invoke(t91292, NM(2203), SITE(59174), t91293, uint32_t(2)); }); });
}
Value x_43748 = ({ const Value t91294 = get(self, NM(64), SITE(59175)); invoke(t91294, NM(1169), SITE(59176), nullptr, uint32_t(0)); });
{
bool on14_43771 = !!truthy(get(t_43745, NM(1378), SITE(59177)));
if ((on14_43771 && !truthy(get(self, NM(81), SITE(59178))))) {
(void)({ const double t91295 = 1.5; set(self, NM(582), Value(t91295), SITE(59179)); t91295; });
}
(void)({ const bool t91296 = on14_43771; set(self, NM(81), Value(t91296), SITE(59180)); t91296; });
if (less(get(self, NM(582), SITE(59181)), Value(0.0), 1)) {
(void)({ const Value t91297 = self; const Value t91299 = get(t91297, NM(582), SITE(59182)); const double t91300 = (num(t91299) - num(dt_43747)); set(t91297, NM(582), Value(t91300), SITE(59183)); t91300; });
}
}
if ((!truthy(x_43748) || !truthy(get(self, NM(910), SITE(59184))))) {
return undefined;
}
Value D9_43749 = get(self, NM(766), SITE(59185)); Value S37_43750 = get(self, NM(575), SITE(59186)); Value red_43751 = get(S37_43750, NM(1079), SITE(59187)); Value want_43752 = ({ const Value t91301 = get(o_43746, NM(46), SITE(59188)); truthy(t91301) ? t91301 : TX(1341); }); bool help_43753 = (!equal(get(o_43746, NM(241), SITE(59189)), Value(false)) && !equal(want_43752, TX(3020))); Value kind3_43754 = (!help_43753 ? TX(3020) : (equal(want_43752, TX(1341)) ? get(D9_43749, NM(74), SITE(59190)) : want_43752)); bool row7_43755 = (!equal(kind3_43754, TX(3020)) && !equal(kind3_43754, TX(1412))); Value best2_43756 = (less(get(t_43745, NM(2289), SITE(59192)), Value(0.0), 1) ? get(t_43745, NM(2289), SITE(59191)) : Value((num(red_43751) * 0.985)));
if ((!equal(get(self, NM(1363), SITE(59193)), Value(row7_43755)) || ({ Value t91302 = get(self, NM(1181), SITE(59194)); !equal(t91302, get(self, NM(356), SITE(59195))); }))) {
{
(void)({ const bool t91303 = row7_43755; set(self, NM(1363), Value(t91303), SITE(59196)); t91303; });
(void)({ const Value t91304 = get(self, NM(356), SITE(59197)); set(self, NM(1181), t91304, SITE(59198)); t91304; });
(void)({ const bool t91305 = true; set(get(self, NM(64), SITE(59199)), NM(2260), Value(t91305), SITE(59200)); t91305; });
}
}
Value L2_43757 = ({ const Value t91306 = self; ({ const Value t91307[] = {Value(row7_43755)}; invoke(t91306, NM(909), SITE(59201), t91307, uint32_t(1)); }); }); Value p_43758 = ({ const Value t91308[] = {x_43748, get(L2_43757, NM(117), SITE(59202))}; construct(G.Pen_178, t91308, uint32_t(2)); }); bool on13_43759 = !!truthy(get(t_43745, NM(1378), SITE(59203)));
(void)({ const Value t91309 = get(self, NM(64), SITE(59204)); ({ const Value t91310[] = {Value(function(w6394, "", 1, {L2_43757, D9_43749, S37_43750, self}, 2))}; invoke(t91309, NM(2443), SITE(59205), t91310, uint32_t(1)); }); });
double sw_43760 = (less(get(self, NM(582), SITE(59207)), Value(0.3), 1) ? std::sin(({ Value t91312 = ({ const Value t91311[] = {Value(((1.5 - num(get(self, NM(582), SITE(59206)))) / 1.2))}; call(G.clamp3_169, undefined, t91311, uint32_t(1)); }); (num(t91312) * G.PI_167); })) : 0.0); double aim2_43761 = ({ Value t91314 = ({ const Value t91313 = get(t_43745, NM(28), SITE(59208)); truthy(t91313) ? t91313 : Value(0.0); }); Jmax(num(t91314), (sw_43760 * num(get(S37_43750, NM(260), SITE(59209))))); }); bool test_43762 = (on13_43759 && less(get(self, NM(582), SITE(59210)), Value(0.55), 1));
if (equal(Value(kindOf(get(D9_43749, NM(2459), SITE(59211)))), TX(1736))) {
{
if (({ Value t91319 = ({ const Value t91315 = self; const Value t91317 = get(t91315, NM(2490), SITE(59212)); const Value t91318 = add(t91317, dt_43747); set(t91315, NM(2490), t91318, SITE(59213)); t91318; }); less(t91319, Value(((1.0 / num(get(D9_43749, NM(2459), SITE(59214)))) - 0.002)), 3); })) {
{
(void)({ const double t91320 = 0.0; set(self, NM(2490), Value(t91320), SITE(59215)); t91320; });
(void)({ const double t91321 = aim2_43761; set(self, NM(1426), Value(t91321), SITE(59216)); t91321; });
}
}
(void)({ const Value t91322 = get(self, NM(1426), SITE(59217)); set(self, NM(97), t91322, SITE(59218)); t91322; });
}
} else {
if (less(dt_43747, Value(0.12), 1)) {
{
(void)({ const double t91323 = aim2_43761; set(self, NM(97), Value(t91323), SITE(59219)); t91323; });
(void)({ const double t91324 = 0.0; set(self, NM(2492), Value(t91324), SITE(59220)); t91324; });
}
} else {
{
const Value t91327 = listOf(({ const Value t91326 = ({ Value t91325 = G.MOVE_202; element(t91325, get(D9_43749, NM(2459), SITE(59221))); }); truthy(t91326) ? t91326 : get(G.MOVE_202, NM(393), SITE(59222)); })); Value q2_43773 = element(t91327, 0.0); Value z_43774 = element(t91327, 1.0); Value wob_43775 = element(t91327, 2.0); double m3_43776 = std::ceil((num(dt_43747) / 0.006)); double e_43777 = (num(dt_43747) / m3_43776);
{ double i_43778 = 0.0;
for (; (i_43778 < m3_43776); (i_43778 = (i_43778 + 1.0))) {
{
(void)({ const Value t91329 = self; const Value t91331 = get(t91329, NM(2492), SITE(59223)); const Value t91332 = add(t91331, Value((({ double t91335 = ({ double t91333 = (num(q2_43773) * num(q2_43773)); (t91333 * (aim2_43761 - num(get(self, NM(97), SITE(59224))))); }); (t91335 - ({ double t91334 = ((2.0 * num(z_43774)) * num(q2_43773)); (t91334 * num(get(self, NM(2492), SITE(59225)))); })); }) * e_43777))); set(t91329, NM(2492), t91332, SITE(59226)); t91332; });
(void)({ const Value t91336 = self; const Value t91338 = get(t91336, NM(97), SITE(59227)); const Value t91339 = add(t91338, Value((num(get(self, NM(2492), SITE(59228))) * e_43777))); set(t91336, NM(97), t91339, SITE(59229)); t91339; });
}
} }
if (!(std::fabs(num(get(self, NM(97), SITE(59230)))) < 1000000.0)) {
{
(void)({ const double t91340 = aim2_43761; set(self, NM(97), Value(t91340), SITE(59231)); t91340; });
(void)({ const double t91341 = 0.0; set(self, NM(2492), Value(t91341), SITE(59232)); t91341; });
}
}
(void)({ const Value t91343 = add(({ const Value t91342 = get(self, NM(1117), SITE(59233)); truthy(t91342) ? t91342 : Value(0.0); }), dt_43747); set(self, NM(1117), t91343, SITE(59234)); t91343; });
(void)({ const double t91349 = (truthy(({ const Value t91348 = wob_43775; !truthy(t91348) ? t91348 : get(t_43745, NM(2211), SITE(59239)); })) ? ({ double t91347 = ({ double t91345 = ((num(wob_43775) * num(get(S37_43750, NM(260), SITE(59235)))) * 0.0028); (t91345 * ({ double t91344 = std::sin((num(get(self, NM(1117), SITE(59236))) * 41.0)); (t91344 + std::sin((num(get(self, NM(1117), SITE(59237))) * 67.0))); })); }); (t91347 * num(({ const Value t91346[] = {Value((1.4 - ((aim2_43761 / num(get(S37_43750, NM(1079), SITE(59238)))) * 1.6)))}; call(G.clamp3_169, undefined, t91346, uint32_t(1)); }))); }) : 0.0); set(self, NM(2495), Value(t91349), SITE(59240)); t91349; });
}
}
}
double rpm_43763 = Jmax(0.0, num(({ Value t91351 = get(self, NM(97), SITE(59241)); add(t91351, ({ const Value t91350 = get(self, NM(2495), SITE(59242)); truthy(t91350) ? t91350 : Value(0.0); })); })));
if (less(Value(rpm_43763), get(self, NM(399), SITE(59243)), 1)) {
{
(void)({ const double t91352 = rpm_43763; set(self, NM(399), Value(t91352), SITE(59244)); t91352; });
(void)({ const double t91353 = 1.4; set(self, NM(2491), Value(t91353), SITE(59245)); t91353; });
}
} else {
if ((({ const Value t91354 = self; const Value t91356 = get(t91354, NM(2491), SITE(59246)); const double t91357 = (num(t91356) - num(dt_43747)); set(t91354, NM(2491), Value(t91357), SITE(59247)); t91357; }) < 0.0)) {
(void)({ const Value t91358 = self; const Value t91360 = get(t91358, NM(399), SITE(59248)); const Value t91361 = add(t91360, Value(({ double t91362 = (rpm_43763 - num(get(self, NM(399), SITE(59249)))); (t91362 * Jmin(1.0, (num(dt_43747) * 3.0))); }))); set(t91358, NM(399), t91361, SITE(59250)); t91361; });
}
}
(void)({ const Value t91363 = self; const Value t91365 = get(t91363, NM(341), SITE(59251)); const Value t91366 = add(t91365, Value(((({ double t91368 = Jmin(((num(({ const Value t91367 = get(t_43745, NM(28), SITE(59252)); truthy(t91367) ? t91367 : Value(0.0); })) / 60.0) * num(dt_43747)), 0.4); (t91368 * G.TAU3_168); }) / 40.0) * 6.0))); set(t91363, NM(341), t91366, SITE(59253)); t91366; });
(void)({ const Value t91369 = self; const Value t91371 = get(t91369, NM(814), SITE(59254)); const Value t91372 = add(t91371, dt_43747); set(t91369, NM(814), t91372, SITE(59255)); t91372; });
bool flash4_43764 = (Jmod(double(i32((num(get(self, NM(814), SITE(59256))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_43765 = ({ const Value t91373 = get(get(self, NM(910), SITE(59257)), NM(907), SITE(59258)); !truthy(t91373) ? t91373 : Value(equal(get(t_43745, NM(57), SITE(59259)), Value((-1.0)))); }); Value dark4_43766 = ({ const bool t91375 = !on13_43759; !t91375 ? Value(t91375) : ({ const Value t91374 = get(D9_43749, NM(2496), SITE(59260)); truthy(t91374) ? t91374 : get(D9_43749, NM(1881), SITE(59261)); }); });
Value gear_43767 = (equal(get(t_43745, NM(57), SITE(59266)), Value((-1.0))) ? (truthy(get(get(self, NM(910), SITE(59262)), NM(907), SITE(59263))) ? TX(1430) : TX(38)) : (!truthy(get(t_43745, NM(57), SITE(59265))) ? TX(39) : Value(toStr(get(t_43745, NM(57), SITE(59264)))))); double speed_43768 = (truthy(prop2_43765) ? (Jround((num(({ const Value t91376 = get(self, NM(737), SITE(59267)); ({ const Value t91377[] = {TX(1734), ({ const Value t91378 = get(t_43745, NM(28), SITE(59268)); truthy(t91378) ? t91378 : Value(0.0); }), get(S37_43750, NM(260), SITE(59269)), Value(0.0)}; invoke(t91376, NM(6), SITE(59270), t91377, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t91379 = get(self, NM(737), SITE(59271)); ({ const Value t91380[] = {TX(1591), Value(({ Value t91382 = ({ const Value t91381 = get(t_43745, NM(1777), SITE(59272)); truthy(t91381) ? t91381 : Value(0.0); }); (num(t91382) * num(get(G.U_107, NM(117), SITE(59273)))); })), Value(300.0), Value(0.0)}; invoke(t91379, NM(6), SITE(59274), t91380, uint32_t(4)); }); })))));
Value Q_43769 = ({ const Value t91384 = self; Value t91383 = get(t91384, NM(529), SITE(59275)); if (!truthy(t91383)) { t91383 = Value(object()); set(t91384, NM(529), t91383, SITE(59276)); } t91383; });
for (Walk t91385(listed({listed({TX(4730), Value(0.0), Value(9.0)}), listed({TX(4728), Value(20.0), Value(5.0)}), listed({TX(4732), Value(20.0), Value(5.0)}), listed({TX(4722), Value(0.0), Value(4.0)}), listed({TX(1201), Value(0.0), Value(22.0)}), listed({TX(4539), Value((-1.0)), Value(22.0)})})); t91385.next();) { const Value t91386 = listOf(t91385.now()); Value k0_43779 = element(t91386, 0.0); Value rest5_43780 = element(t91386, 1.0); Value q2_43781 = element(t91386, 2.0);
{
Value to_43782 = (on13_43759 ? ({ const Value t91387 = element(t_43745, k0_43779); !t91387.none() ? t91387 : rest5_43780; }) : rest5_43780);
(void)({ const Value t91391 = (({ Value t91390 = element(Q_43769, k0_43779); equal(t91390, ({ 0.0; undefined; })); }) ? to_43782 : ({ Value t91389 = element(Q_43769, k0_43779); add(t91389, Value(({ double t91388 = (num(to_43782) - num(element(Q_43769, k0_43779))); (t91388 * Jmin(1.0, (num(dt_43747) * num(q2_43781)))); }))); })); put(Q_43769, k0_43779, t91391); t91391; });
}
}
Value v_43770 = made(SHAPE(1145), {({ Obj* t91392 = object(3); copyInto(t91392, t_43745); copyInto(t91392, Q_43769); t91392->put(NM(522), (on13_43759 ? ({ const Value t91393 = get(t_43745, NM(522), SITE(59277)); truthy(t91393) ? t91393 : Value(0.0); }) : Value(0.0))); Value{t91392}; }), dt_43747, Value(on13_43759), Value((test_43762 && !!truthy(get(D9_43749, NM(2496), SITE(59278))))), Value(rpm_43763), Value((rpm_43763 > (num(red_43751) * 1.005))), Value(std::fabs(num(({ const Value t91394 = get(t_43745, NM(1777), SITE(59279)); truthy(t91394) ? t91394 : Value(0.0); })))), (truthy(dark4_43766) ? TX(26) : (truthy(({ const bool t91395 = test_43762; !t91395 ? Value(t91395) : get(D9_43749, NM(2496), SITE(59280)); })) ? TX(4804) : gear_43767)), (truthy(dark4_43766) ? TX(26) : (truthy(({ const bool t91396 = test_43762; !t91396 ? Value(t91396) : get(D9_43749, NM(2496), SITE(59281)); })) ? TX(5967) : Value(speed_43768))), (truthy(prop2_43765) ? TX(4742) : get(G.U_107, NM(97), SITE(59282))), (truthy(dark4_43766) ? TX(26) : (truthy(({ const bool t91399 = test_43762; !t91399 ? Value(t91399) : get(D9_43749, NM(2496), SITE(59286)); })) ? TX(5968) : Value((Jround((num(({ const Value t91397 = get(self, NM(737), SITE(59283)); ({ const Value t91398[] = {TX(4761), Value(rpm_43763), get(S37_43750, NM(260), SITE(59284)), Value(0.0)}; invoke(t91397, NM(6), SITE(59285), t91398, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w6395, "ink", 2, {t_43745}, 2)), Value(function(w6396, "lit", 1, {Value(on13_43759), Value(test_43762), Value(rpm_43763)}, 2)), Value((equal(kind3_43754, TX(1412)) && (test_43762 || (on13_43759 && ({ Value t91400 = get(t_43745, NM(28), SITE(59287)); less(t91400, Value((num(best2_43756) * 0.985)), 1); }))))), (equal(kind3_43754, TX(1412)) ? (test_43762 ? Value(1.0) : ({ const Value t91401[] = {Value((((num(get(t_43745, NM(28), SITE(59288))) / num(best2_43756)) - 0.8) / 0.185))}; call(G.clamp3_169, undefined, t91401, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t91402 = x_43748; invoke(t91402, NM(54), SITE(59289), nullptr, uint32_t(0)); });
(void)({ const Value t91403 = x_43748; ({ const Value t91404[] = {get(L2_43757, NM(1039), SITE(59290)), get(L2_43757, NM(1038), SITE(59291))}; invoke(t91403, NM(165), SITE(59292), t91404, uint32_t(2)); }); });
(void)({ const Value t91405 = x_43748; ({ const Value t91406[] = {get(L2_43757, NM(117), SITE(59293)), get(L2_43757, NM(117), SITE(59294))}; invoke(t91405, NM(137), SITE(59295), t91406, uint32_t(2)); }); });
(void)({ const Value t91407 = self; ({ const Value t91408[] = {p_43758, D9_43749, S37_43750, t_43745, o_43746, Value(rpm_43763), Value(on13_43759)}; invoke(t91407, NM(992), SITE(59296), t91408, uint32_t(7)); }); });
(void)({ const Value t91409 = get(D9_43749, NM(768), SITE(59297)); ({ const Value t91410[] = {D9_43749, p_43758, S37_43750, self, v_43770}; invoke(t91409, NM(280), SITE(59298), t91410, uint32_t(5)); }); });
(void)({ Value t91412; t91412 = ({ const Value t91413 = get(D9_43749, NM(336), SITE(59299)); if (t91413.none()) goto L91411; ({ const Value t91414[] = {D9_43749, p_43758, S37_43750, self}; invoke(t91413, NM(280), SITE(59300), t91414, uint32_t(4)); }); }); L91411: t91412; });
(void)({ const Value t91415 = x_43748; invoke(t91415, NM(61), SITE(59301), nullptr, uint32_t(0)); });
if (row7_43755) {
(void)({ const Value t91416 = self; ({ const Value t91417[] = {x_43748, L2_43757, kind3_43754, D9_43749, (test_43762 ? Value(1.0) : ({ const Value t91418[] = {Value((((num(get(t_43745, NM(28), SITE(59302))) / num(best2_43756)) - 0.74) / 0.245))}; call(G.clamp3_169, undefined, t91418, uint32_t(1)); })), Value((!test_43762 && ({ Value t91419 = get(t_43745, NM(28), SITE(59303)); less(t91419, Value((num(best2_43756) * 0.985)), 1); }))), Value(flash4_43764), Value(on13_43759)}; invoke(t91416, NM(26), SITE(59304), t91417, uint32_t(8)); }); });
}
(void)({ const bool t91420 = ((less(get(get(self, NM(64), SITE(59305)), NM(167), SITE(59306)), Value(140.0), 0) || less(get(G.EYE_147, NM(81), SITE(59307)), Value(0.5), 1)) || less(get(G.HUD_143, NM(1562), SITE(59308)), Value(0.0), 1)); set(self, NM(2445), Value(t91420), SITE(59309)); t91420; });
if ((!truthy(get(self, NM(2445), SITE(59310))) || less(get(t_43745, NM(1817), SITE(59311)), Value(99.5), 0))) {
(void)({ const Value t91421 = self; ({ const Value t91422[] = {x_43748, Value(({ Value t91423 = get(L2_43757, NM(1039), SITE(59312)); (num(t91423) - num(get(L2_43757, NM(321), SITE(59313)))); })), get(L2_43757, NM(38), SITE(59314)), TX(4756), ({ const Value t91424 = get(t_43745, NM(1817), SITE(59315)); !t91424.none() ? t91424 : Value(100.0); }), Value(0.0)}; invoke(t91421, NM(2446), SITE(59316), t91422, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2445), SITE(59317))) || less(get(t_43745, NM(1837), SITE(59318)), Value(99.5), 0))) {
(void)({ const Value t91425 = self; ({ const Value t91426[] = {x_43748, ({ Value t91427 = get(L2_43757, NM(1039), SITE(59319)); add(t91427, get(L2_43757, NM(321), SITE(59320))); }), get(L2_43757, NM(38), SITE(59321)), TX(4757), ({ const Value t91428 = get(t_43745, NM(1837), SITE(59322)); !t91428.none() ? t91428 : Value(100.0); }), Value(1.0)}; invoke(t91425, NM(2446), SITE(59323), t91426, uint32_t(6)); }); });
}
(void)({ const Value t91429 = self; ({ const Value t91430[] = {x_43748, t_43745, L2_43757, Value(less(get(self, NM(582), SITE(59324)), Value(0.0), 1))}; invoke(t91429, NM(226), SITE(59325), t91430, uint32_t(4)); }); });
(void)({ const Value t91431 = self; ({ const Value t91432[] = {x_43748, t_43745, L2_43757}; invoke(t91431, NM(499), SITE(59326), t91432, uint32_t(3)); }); });
return undefined;
}
// roundRect 8921
Value w6475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_44108 = restArgs(c, 0); 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91927 = get(G.P_287, NM(1486), SITE(59736)); ({ const Value t91928[] = {self, l_44108}; invoke(t91927, NM(1641), SITE(59737), t91928, uint32_t(2)); }); });
return undefined;
}
// resetTransform 8948
Value w6480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91937 = get(G.P_287, NM(2498), SITE(59746)); ({ const Value t91938[] = {self}; invoke(t91937, NM(280), SITE(59747), t91938, uint32_t(1)); }); });
return undefined;
}
// barge 9639
Value w6529(const Call& c) { Globals& G = *now_; (void)c;     Value K_44349 = c[0]; Value i_44350 = c[1]; Value T4_44351 = c[2]; 
const Value t92398 = T4_44351; needObject(t92398); Value r_44352 = get(t92398, NM(108), SITE(60133)); Value R3_44353 = ({ const Value t92399[] = {K_44349}; call(G.river_350, undefined, t92399, uint32_t(1)); });
if (!truthy(R3_44353)) {
return undefined;
}
double len_44354 = (less(({ const Value t92400[] = {Value(1.0)}; call(r_44352, undefined, t92400, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_44355 = (less(({ const Value t92401[] = {Value(2.0)}; call(r_44352, undefined, t92401, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_44356 = ({ Value t92404 = get(i_44350, NM(64), SITE(60134)); add(t92404, ({ const Value t92402[] = {K_44349, Value(520.0), Value(3.4), ({ const Value t92403[] = {Value(3.0)}; call(r_44352, undefined, t92403, uint32_t(1)); }), Value(dir_44355)}; call(G.run2_351, undefined, t92402, uint32_t(5)); })); }); Value z_44357 = get(i_44350, NM(88), SITE(60135)); double m3_44358 = ({ Value t92405 = get(K_44349, NM(166), SITE(60136)); (num(t92405) / num(add(z_44357, get(K_44349, NM(257), SITE(60137))))); }); Value X_44359 = ({ const Value t92406 = K_44349; ({ const Value t92407[] = {x_44356, z_44357}; invoke(t92406, NM(268), SITE(60138), t92407, uint32_t(2)); }); });
if ((less(X_44359, Value((num(get(get(K_44349, NM(212), SITE(60139)), NM(0), SITE(60140))) - (130.0 * m3_44358))), 0) || less(X_44359, add(get(K_44349, NM(272), SITE(60141)), Value((130.0 * m3_44358))), 1))) {
return undefined;
}
Value y_44360 = ({ const Value t92408 = K_44349; ({ const Value t92409[] = {get(R3_44353, NM(401), SITE(60142)), z_44357}; invoke(t92408, NM(269), SITE(60143), t92409, uint32_t(2)); }); }); Value P14_44361 = ({ const Value t92410[] = {K_44349, X_44359, y_44360, Value(m3_44358), get(T4_44351, NM(204), SITE(60144)), Value(dir_44355)}; call(G.pen_346, undefined, t92410, uint32_t(6)); }); Value load_44362 = ({ const Value t92411[] = {Value(4.0)}; call(r_44352, undefined, t92411, uint32_t(1)); }); double up6_44363 = (less(load_44362, Value(0.25), 0) ? 3.0 : 1.5); double h4_44364 = (len_44354 / 2.0);
(void)({ const double t92412 = 0.9; set(get(K_44349, NM(110), SITE(60145)), NM(144), Value(t92412), SITE(60146)); t92412; });
(void)({ const Value t92413[] = {K_44349, Value((num(X_44359) - ((dir_44355 * h4_44364) * m3_44358))), y_44360, Value(m3_44358), Value(dir_44355), Value(26.0)}; call(G.wake_352, undefined, t92413, uint32_t(6)); });
(void)({ const Value t92414 = P14_44361; ({ const Value t92415[] = {listed({listed({Value((-h4_44364)), Value(0.0)}), listed({Value((-h4_44364)), Value((up6_44363 + 0.7))}), listed({Value(((-h4_44364) + 14.0)), Value((up6_44363 + 0.5))}), listed({Value((h4_44364 - 9.0)), Value(up6_44363)}), listed({Value((h4_44364 - 0.5)), Value((up6_44363 + 1.3))}), listed({Value((h4_44364 - 3.0)), Value(0.0)})}), ({ const Value t92416 = T4_44351; ({ const Value t92417[] = {({ Value t92419 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t92419, double(i32((num(({ const Value t92418[] = {Value(5.0)}; call(r_44352, undefined, t92418, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t92416, NM(206), SITE(60147), t92417, uint32_t(1)); }); })}; invoke(t92414, NM(211), SITE(60148), t92415, uint32_t(2)); }); });
(void)({ const Value t92420 = P14_44361; ({ const Value t92421[] = {listed({listed({Value((-h4_44364)), Value((up6_44363 + 0.35))}), listed({Value((-h4_44364)), Value((up6_44363 + 0.7))}), listed({Value(((-h4_44364) + 14.0)), Value((up6_44363 + 0.5))}), listed({Value((h4_44364 - 9.0)), Value(up6_44363)}), listed({Value((h4_44364 - 0.5)), Value((up6_44363 + 1.3))}), listed({Value((h4_44364 - 0.7)), Value((up6_44363 + 0.9))}), listed({Value((h4_44364 - 9.0)), Value((up6_44363 - 0.3))}), listed({Value(((-h4_44364) + 14.0)), Value((up6_44363 + 0.2))})}), ({ const Value t92422 = T4_44351; ({ const Value t92423[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t92422, NM(206), SITE(60149), t92423, uint32_t(1)); }); }), Value(false)}; invoke(t92420, NM(211), SITE(60150), t92421, uint32_t(3)); }); });
if ((less(load_44362, Value(0.25), 3) && less(load_44362, Value(0.62), 0))) {
{
Value l_44367 = listed({listed({Value(((-h4_44364) + 17.0)), Value(up6_44363)})});
{ double a2_44368 = ((-h4_44364) + 19.0);
for (; (a2_44368 < (h4_44364 - 13.0)); (void)(a2_44368 = (a2_44368 + 6.0))) {
(void)({ const Value t92425 = l_44367; ({ const Value t92426[] = {listed({Value(a2_44368), Value(((up6_44363 + 1.4) + (0.9 * num(({ const Value t92427[] = {Value(6.0), Value(double(i32(a2_44368) | i32(0.0)))}; call(r_44352, undefined, t92427, uint32_t(2)); })))))}), listed({Value((a2_44368 + 3.0)), Value((up6_44363 + 1.9))})}; invoke(t92425, NM(5), SITE(60151), t92426, uint32_t(2)); }); });
} }
(void)({ const Value t92428 = l_44367; ({ const Value t92429[] = {listed({Value((h4_44364 - 11.0)), Value(up6_44363)})}; invoke(t92428, NM(5), SITE(60152), t92429, uint32_t(1)); }); });
(void)({ const Value t92430 = P14_44361; ({ const Value t92431[] = {l_44367, ({ const Value t92432 = T4_44351; ({ const Value t92433[] = {(less(load_44362, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t92432, NM(206), SITE(60153), t92433, uint32_t(1)); }); })}; invoke(t92430, NM(211), SITE(60154), t92431, uint32_t(2)); }); });
}
} else {
if (less(load_44362, Value(0.62), 3)) {
{ double a2_44369 = ((-h4_44364) + 17.0);
for (; (a2_44369 < (h4_44364 - 14.0)); (void)(a2_44369 = (a2_44369 + 6.3))) {
{ double q2_44370 = 0.0;
for (; (q2_44370 < 2.0); (q2_44370 = (q2_44370 + 1.0))) {
if (less(({ const Value t92436[] = {Value(7.0), Value(double(i32(({ double t92437 = (a2_44369 * 2.0); (t92437 + q2_44370); })) | i32(0.0)))}; call(r_44352, undefined, t92436, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t92438 = P14_44361; ({ const Value t92439[] = {Value(a2_44369), Value((up6_44363 + (q2_44370 * 2.5))), Value(6.1), Value(2.5), ({ const Value t92440 = T4_44351; ({ const Value t92441[] = {({ Value t92444 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t92444, double(i32((num(({ const Value t92442[] = {Value(8.0), Value(double(i32(({ double t92443 = (a2_44369 * 2.0); (t92443 + q2_44370); })) | i32(0.0)))}; call(r_44352, undefined, t92442, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t92440, NM(206), SITE(60155), t92441, uint32_t(1)); }); })}; invoke(t92438, NM(212), SITE(60156), t92439, uint32_t(5)); }); });
} else {
(void)({ const Value t92445 = P14_44361; ({ const Value t92446[] = {Value(((-h4_44364) + 17.0)), Value(up6_44363), Value((len_44354 - 31.0)), Value(0.9), ({ const Value t92447 = T4_44351; ({ const Value t92448[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t92447, NM(206), SITE(60157), t92448, uint32_t(1)); }); })}; invoke(t92445, NM(212), SITE(60158), t92446, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t92449 = P14_44361; ({ const Value t92450[] = {Value(((-h4_44364) + 17.0)), Value(up6_44363), Value((len_44354 - 31.0)), Value(1.2), ({ const Value t92451 = T4_44351; ({ const Value t92452[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t92451, NM(206), SITE(60159), t92452, uint32_t(1)); }); })}; invoke(t92449, NM(212), SITE(60160), t92450, uint32_t(5)); }); });
}
}
(void)({ const Value t92453 = P14_44361; ({ const Value t92454[] = {Value(((-h4_44364) + 2.0)), Value((up6_44363 + 0.6)), Value(11.0), Value(2.7), ({ const Value t92455 = T4_44351; ({ const Value t92456[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t92455, NM(206), SITE(60161), t92456, uint32_t(1)); }); })}; invoke(t92453, NM(212), SITE(60162), t92454, uint32_t(5)); }); });
(void)({ const Value t92457 = P14_44361; ({ const Value t92458[] = {Value(((-h4_44364) + 7.0)), Value((up6_44363 + 3.3)), Value(4.6), Value(2.3), ({ const Value t92459 = T4_44351; ({ const Value t92460[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t92459, NM(206), SITE(60163), t92460, uint32_t(1)); }); })}; invoke(t92457, NM(212), SITE(60164), t92458, uint32_t(5)); }); });
(void)({ const Value t92461 = P14_44361; ({ const Value t92462[] = {Value(((-h4_44364) + 7.3)), Value((up6_44363 + 4.0)), Value(4.0), Value(1.1), ({ const Value t92463[] = {K_44349, Value(0.1)}; call(G.pane_347, undefined, t92463, uint32_t(2)); })}; invoke(t92461, NM(212), SITE(60165), t92462, uint32_t(5)); }); });
(void)({ const Value t92464 = P14_44361; ({ const Value t92465[] = {listed({listed({listed({Value(((-h4_44364) + 0.6)), Value((up6_44363 + 0.7))}), listed({Value(((-h4_44364) + 0.6)), Value((up6_44363 + 4.4))})}), listed({listed({Value((h4_44364 - 4.0)), Value((up6_44363 + 0.8))}), listed({Value((h4_44364 - 4.0)), Value((up6_44363 + 4.8))})})}), get(T4_44351, NM(204), SITE(60166)), Value(0.8)}; invoke(t92464, NM(213), SITE(60167), t92465, uint32_t(3)); }); });
const Value t92466 = K_44349; needObject(t92466); Value c2_44365 = get(t92466, NM(110), SITE(60168)); double t_44366 = (num(get(K_44349, NM(105), SITE(60169))) * 3.0);
(void)({ const Value t92467 = c2_44365; invoke(t92467, NM(141), SITE(60170), nullptr, uint32_t(0)); });
(void)({ const Value t92468 = c2_44365; ({ const Value t92469[] = {({ const Value t92470 = P14_44361; ({ const Value t92471[] = {Value(((-h4_44364) + 0.6))}; invoke(t92470, NM(90), SITE(60171), t92471, uint32_t(1)); }); }), ({ const Value t92472 = P14_44361; ({ const Value t92473[] = {Value((up6_44363 + 4.4))}; invoke(t92472, NM(207), SITE(60172), t92473, uint32_t(1)); }); })}; invoke(t92468, NM(148), SITE(60173), t92469, uint32_t(2)); }); });
(void)({ const Value t92474 = c2_44365; ({ const Value t92475[] = {({ const Value t92476 = P14_44361; ({ const Value t92477[] = {Value(((-h4_44364) - 2.2))}; invoke(t92476, NM(90), SITE(60174), t92477, uint32_t(1)); }); }), ({ const Value t92478 = P14_44361; ({ const Value t92479[] = {Value(((up6_44363 + 4.2) + (0.3 * std::sin(t_44366))))}; invoke(t92478, NM(207), SITE(60175), t92479, uint32_t(1)); }); })}; invoke(t92474, NM(147), SITE(60176), t92475, uint32_t(2)); }); });
(void)({ const Value t92480 = c2_44365; ({ const Value t92481[] = {({ const Value t92482 = P14_44361; ({ const Value t92483[] = {Value(((-h4_44364) - 2.2))}; invoke(t92482, NM(90), SITE(60177), t92483, uint32_t(1)); }); }), ({ const Value t92484 = P14_44361; ({ const Value t92485[] = {Value(((up6_44363 + 2.9) + (0.3 * std::sin(t_44366))))}; invoke(t92484, NM(207), SITE(60178), t92485, uint32_t(1)); }); })}; invoke(t92480, NM(147), SITE(60179), t92481, uint32_t(2)); }); });
(void)({ const Value t92486 = c2_44365; ({ const Value t92487[] = {({ const Value t92488 = P14_44361; ({ const Value t92489[] = {Value(((-h4_44364) + 0.6))}; invoke(t92488, NM(90), SITE(60180), t92489, uint32_t(1)); }); }), ({ const Value t92490 = P14_44361; ({ const Value t92491[] = {Value((up6_44363 + 3.0))}; invoke(t92490, NM(207), SITE(60181), t92491, uint32_t(1)); }); })}; invoke(t92486, NM(147), SITE(60182), t92487, uint32_t(2)); }); });
(void)({ const Value t92494 = ({ const Value t92492 = T4_44351; ({ const Value t92493[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t92492, NM(206), SITE(60183), t92493, uint32_t(1)); }); }); set(c2_44365, NM(49), t92494, SITE(60184)); t92494; });
(void)({ const Value t92495 = c2_44365; invoke(t92495, NM(143), SITE(60185), nullptr, uint32_t(0)); });
if (less(get(get(K_44349, NM(154), SITE(60186)), NM(189), SITE(60187)), Value(0.01), 1)) {
{
(void)({ const Value t92501 = ({ const Value t92496 = K_44349; ({ const Value t92497[] = {G.WHITE4_342, ({ const Value t92498 = get(K_44349, NM(154), SITE(60188)); ({ const Value t92499[] = {({ const Value t92500[] = {Value(9.0)}; call(r_44352, undefined, t92500, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t92498, NM(81), SITE(60189), t92499, uint32_t(4)); }); })}; invoke(t92496, NM(198), SITE(60190), t92497, uint32_t(2)); }); }); set(c2_44365, NM(49), t92501, SITE(60191)); t92501; });
(void)({ const Value t92502 = c2_44365; ({ const Value t92503[] = {Value((num(({ const Value t92504 = P14_44361; ({ const Value t92505[] = {Value((h4_44364 - 4.0))}; invoke(t92504, NM(90), SITE(60192), t92505, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t92506 = P14_44361; ({ const Value t92507[] = {Value((up6_44363 + 5.0))}; invoke(t92506, NM(207), SITE(60193), t92507, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t92502, NM(243), SITE(60194), t92503, uint32_t(4)); }); });
}
}
(void)({ const Value t92508[] = {K_44349, Value((num(X_44359) - (h4_44364 * m3_44358))), add(X_44359, Value((h4_44364 * m3_44358))), y_44360, Value(((0.7 * up6_44363) * m3_44358))}; call(G.mirror2_353, undefined, t92508, uint32_t(5)); });
return undefined;
}
// westerlight 9800
Value w6536(const Call& c) { Globals& G = *now_; (void)c;     Value K_44460 = c[0]; Value i_44461 = c[1]; Value T4_44462 = c[2]; 
const Value t92808 = K_44460; needObject(t92808); Value c2_44463 = get(t92808, NM(110), SITE(60393)); Value L2_44464 = get(t92808, NM(154), SITE(60394)); Value m3_44465 = get(T4_44462, NM(200), SITE(60395)); Value y_44466 = ({ const Value t92809 = K_44460; ({ const Value t92810[] = {Value(5.5), get(i_44461, NM(88), SITE(60396))}; invoke(t92809, NM(269), SITE(60397), t92810, uint32_t(2)); }); }); Value P14_44467 = ({ const Value t92811[] = {K_44460, get(T4_44462, NM(90), SITE(60398)), y_44466, m3_44465, get(T4_44462, NM(204), SITE(60399))}; call(G.pen_346, undefined, t92811, uint32_t(5)); });
(void)({ const double t92812 = 0.8; set(get(K_44460, NM(110), SITE(60400)), NM(144), Value(t92812), SITE(60401)); t92812; });
(void)({ const Value t92813 = P14_44467; ({ const Value t92814[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T4_44462, NM(1269), SITE(60402))}; invoke(t92813, NM(211), SITE(60403), t92814, uint32_t(2)); }); });
for (Walk t92815(listed({Value((-29.0)), Value(17.0)})); t92815.next();) { Value a2_44470 = t92815.now();
{
(void)({ const Value t92816 = P14_44467; ({ const Value t92817[] = {a2_44470, Value(0.0), Value(12.0), Value(4.0), ({ const Value t92818 = T4_44462; ({ const Value t92819[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t92818, NM(206), SITE(60404), t92819, uint32_t(1)); }); })}; invoke(t92816, NM(212), SITE(60405), t92817, uint32_t(5)); }); });
(void)({ const Value t92820 = P14_44467; ({ const Value t92821[] = {listed({listed({Value((num(a2_44470) - 0.6)), Value(4.0)}), listed({add(a2_44470, Value(2.6)), Value(8.4)}), listed({add(a2_44470, Value(9.4)), Value(8.4)}), listed({add(a2_44470, Value(12.6)), Value(4.0)})}), ({ const Value t92822 = T4_44462; ({ const Value t92823[] = {(less(get(K_44460, NM(307), SITE(60406)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t92822, NM(206), SITE(60407), t92823, uint32_t(1)); }); })}; invoke(t92820, NM(211), SITE(60408), t92821, uint32_t(2)); }); });
}
}
double H6_44468 = 34.0;
{ double e_44472 = 0.0;
for (; (e_44472 < 7.0); (e_44472 = (e_44472 + 1.0))) {
{
double b_44473 = ((e_44472 * H6_44468) / 7.0); double q2_44474 = (((e_44472 + 1.0) * H6_44468) / 7.0);
(void)({ const Value t92825 = P14_44467; ({ const Value t92826[] = {listed({listed({Value((-num(f6537(b_44473, H6_44468)))), Value(b_44473)}), listed({Value((-num(f6537(q2_44474, H6_44468)))), Value(q2_44474)}), listed({f6537(q2_44474, H6_44468), Value(q2_44474)}), listed({f6537(b_44473, H6_44468), Value(b_44473)})}), ({ const Value t92827 = T4_44462; ({ const Value t92828[] = {(truthy(double(i32(e_44472) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t92827, NM(206), SITE(60409), t92828, uint32_t(1)); }); }), Value(false)}; invoke(t92825, NM(211), SITE(60410), t92826, uint32_t(3)); }); });
}
} }
(void)({ const Value t92829 = P14_44467; ({ const Value t92830[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H6_44468)}), listed({Value(2.5), Value(H6_44468)}), listed({Value(4.2), Value(0.0)})})}), get(T4_44462, NM(204), SITE(60411)), Value(0.8)}; invoke(t92829, NM(213), SITE(60412), t92830, uint32_t(3)); }); });
(void)({ const Value t92831 = P14_44467; ({ const Value t92832[] = {Value((-3.4)), Value(H6_44468), Value(6.8), Value(0.8), ({ const Value t92833 = T4_44462; ({ const Value t92834[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t92833, NM(206), SITE(60413), t92834, uint32_t(1)); }); })}; invoke(t92831, NM(212), SITE(60414), t92832, uint32_t(5)); }); });
(void)({ const Value t92835 = P14_44467; ({ const Value t92836[] = {Value((-1.8)), Value((H6_44468 + 0.8)), Value(3.6), Value(3.2), ({ const Value t92837 = K_44460; ({ const Value t92838[] = {({ const Value t92839 = K_44460; ({ const Value t92840[] = {({ const Value t92841 = L2_44464; ({ const Value t92842[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t92841, NM(237), SITE(60415), t92842, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t92843 = L2_44464; ({ const Value t92844[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t92843, NM(81), SITE(60416), t92844, uint32_t(4)); }); })}; invoke(t92839, NM(199), SITE(60417), t92840, uint32_t(3)); }); })}; invoke(t92837, NM(198), SITE(60418), t92838, uint32_t(1)); }); })}; invoke(t92835, NM(212), SITE(60419), t92836, uint32_t(5)); }); });
(void)({ const Value t92845 = P14_44467; ({ const Value t92846[] = {listed({listed({Value((-2.1)), Value((H6_44468 + 4.0))}), listed({Value(0.0), Value((H6_44468 + 6.4))}), listed({Value(2.1), Value((H6_44468 + 4.0))})}), ({ const Value t92847 = T4_44462; ({ const Value t92848[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t92847, NM(206), SITE(60420), t92848, uint32_t(1)); }); })}; invoke(t92845, NM(211), SITE(60421), t92846, uint32_t(2)); }); });
if (less(get(L2_44464, NM(189), SITE(60422)), Value(0.01), 1)) {
{
double t_44475 = Jmod(num(get(K_44460, NM(105), SITE(60423))), 3.0); double on13_44476 = ((t_44475 < 1.0) ? 1.0 : 0.12); Value yy_44477 = ({ const Value t92849 = P14_44467; ({ const Value t92850[] = {Value((H6_44468 + 2.4))}; invoke(t92849, NM(207), SITE(60424), t92850, uint32_t(1)); }); }); Value g_44478 = ({ const Value t92851 = c2_44463; ({ const Value t92852[] = {get(T4_44462, NM(90), SITE(60425)), yy_44477, Value(0.0), get(T4_44462, NM(90), SITE(60426)), yy_44477, Value(30.0)}; invoke(t92851, NM(244), SITE(60427), t92852, uint32_t(6)); }); });
(void)({ const Value t92853 = g_44478; ({ const Value t92854[] = {Value(0.0), ({ const Value t92855 = K_44460; ({ const Value t92856[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t92857 = L2_44464; ({ const Value t92858[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t92857, NM(81), SITE(60428), t92858, uint32_t(4)); }); }))) * on13_44476))}; invoke(t92855, NM(198), SITE(60429), t92856, uint32_t(2)); }); })}; invoke(t92853, NM(234), SITE(60430), t92854, uint32_t(2)); }); });
(void)({ const Value t92859 = g_44478; ({ const Value t92860[] = {Value(1.0), ({ const Value t92861 = K_44460; ({ const Value t92862[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t92861, NM(198), SITE(60431), t92862, uint32_t(2)); }); })}; invoke(t92859, NM(234), SITE(60432), t92860, uint32_t(2)); }); });
(void)({ const Value t92863 = g_44478; set(c2_44463, NM(49), t92863, SITE(60433)); t92863; });
(void)({ const Value t92864 = c2_44463; ({ const Value t92865[] = {Value((num(get(T4_44462, NM(90), SITE(60434))) - 30.0)), Value((num(yy_44477) - 30.0)), Value(60.0), Value(60.0)}; invoke(t92864, NM(243), SITE(60435), t92865, uint32_t(4)); }); });
}
}
return undefined;
}
// at14 9884
Value f6559(Value u_44597, Value v_44598, Value L1_44582, Value R1_44583, Value l2_44584, Value r22_44585, Value ya_44586, Value yb_44587, Value yc_44588, Value yd_44589) { Globals& G = *now_; 
return listed({({ const Value t93100[] = {({ const Value t93101[] = {L1_44582, R1_44583, u_44597}; call(G.mix_26, undefined, t93101, uint32_t(3)); }), ({ const Value t93102[] = {l2_44584, r22_44585, u_44597}; call(G.mix_26, undefined, t93102, uint32_t(3)); }), v_44598}; call(G.mix_26, undefined, t93100, uint32_t(3)); }), ({ const Value t93103[] = {({ const Value t93104[] = {ya_44586, yb_44587, u_44597}; call(G.mix_26, undefined, t93104, uint32_t(3)); }), ({ const Value t93105[] = {yc_44588, yd_44589, u_44597}; call(G.mix_26, undefined, t93105, uint32_t(3)); }), v_44598}; call(G.mix_26, undefined, t93103, uint32_t(3)); })});
}
// q2 11458
Value f6677(Value l_45276, Value f3_45277, Value c2_45261, Value X_45265, Value m3_45264, Value y_45266) { 
(void)({ const Value t94801 = c2_45261; invoke(t94801, NM(141), SITE(61673), nullptr, uint32_t(0)); });
(void)({ const Value t94802 = l_45276; ({ const Value t94803[] = {Value(function(w6678, "", 2, {c2_45261, X_45265, m3_45264, y_45266}, 2))}; invoke(t94802, NM(12), SITE(61674), t94803, uint32_t(1)); }); });
(void)({ const Value t94804 = c2_45261; invoke(t94804, NM(146), SITE(61675), nullptr, uint32_t(0)); });
(void)({ const Value t94805 = f3_45277; set(c2_45261, NM(49), t94805, SITE(61676)); t94805; });
(void)({ const Value t94806 = c2_45261; invoke(t94806, NM(143), SITE(61677), nullptr, uint32_t(0)); });
(void)({ const Value t94807 = c2_45261; invoke(t94807, NM(145), SITE(61678), nullptr, uint32_t(0)); });
return undefined;
}
// function 11690
Value w6707(const Call& c) { Globals& G = *now_; (void)c;   const Value i_45432 = c.fn->held_()[0]; const Value K_45431 = c.fn->held_()[1]; const double w_45442 = num(c.fn->held_()[2]); const double h4_45441 = num(c.fn->held_()[3]);  Value a2_45463 = c[0]; 
return Value(({ double t95332 = f6704(a2_45463, K_45431, i_45432, w_45442); Jmax(t95332, ({ double t95331 = f6703(a2_45463, h4_45441, i_45432); (t95331 + ({ double t95330 = (11.0 + (7.0 * std::fabs(num(({ const Value t95329[] = {get(i_45432, NM(86), SITE(62042)), Value(9.0), Value((num(a2_45463) * 9.0))}; call(G.noise_30, undefined, t95329, uint32_t(3)); }))))); (t95330 * (1.0 - (num(a2_45463) * num(a2_45463)))); })); })); }));
}
// function 14141
Value w6838(const Call& c) { Globals& G = *now_; (void)c;     Value K_46576 = c[0]; Value i_46577 = c[1]; Value T4_46578 = c[2]; 
if (less(({ const Value t98846 = get(K_46576, NM(63), SITE(64414)); ({ const Value t98847[] = {get(i_46577, NM(64), SITE(64415)), get(i_46577, NM(88), SITE(64416))}; invoke(t98846, NM(6), SITE(64417), t98847, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P14_46579 = f92(K_46576, T4_46578, made(SHAPE(765), {({ const Value t98848 = K_46576; ({ const Value t98849[] = {Value(0.8), get(T4_46578, NM(200), SITE(64418))}; invoke(t98848, NM(356), SITE(64419), t98849, uint32_t(2)); }); })})); Value w_46580 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_46581 = ({ const Value t98850 = get(K_46576, NM(154), SITE(64420)); ({ const Value t98851[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t98850, NM(81), SITE(64421), t98851, uint32_t(4)); }); });
(void)({ const Value t98852 = P14_46579; ({ const Value t98853[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t98852, NM(212), SITE(64422), t98853, uint32_t(5)); }); });
(void)({ const Value t98854 = P14_46579; ({ const Value t98855[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t98854, NM(212), SITE(64423), t98855, uint32_t(5)); }); });
(void)({ const Value t98856 = P14_46579; ({ const Value t98857[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t98856, NM(212), SITE(64424), t98857, uint32_t(5)); }); });
(void)({ const Value t98858 = P14_46579; ({ const Value t98859[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_46580, Value(5.4)}; invoke(t98858, NM(223), SITE(64425), t98859, uint32_t(6)); }); });
(void)({ const Value t98860 = P14_46579; ({ const Value t98861[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t98860, NM(212), SITE(64426), t98861, uint32_t(5)); }); });
(void)({ const Value t98862 = P14_46579; ({ const Value t98863[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t98864 = K_46576; ({ const Value t98865[] = {({ const Value t98866 = K_46576; ({ const Value t98867[] = {({ const Value t98868 = get(K_46576, NM(154), SITE(64427)); ({ const Value t98869[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t98868, NM(237), SITE(64428), t98869, uint32_t(1)); }); }), G.WARM3_275, on13_46581}; invoke(t98866, NM(199), SITE(64429), t98867, uint32_t(3)); }); })}; invoke(t98864, NM(198), SITE(64430), t98865, uint32_t(1)); }); })}; invoke(t98862, NM(212), SITE(64431), t98863, uint32_t(5)); }); });
(void)({ const Value t98870 = P14_46579; ({ const Value t98871[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t98870, NM(211), SITE(64432), t98871, uint32_t(2)); }); });
(void)({ const Value t98872 = P14_46579; ({ const Value t98873[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_279, Value(1.0)}; invoke(t98872, NM(133), SITE(64433), t98873, uint32_t(8)); }); });
(void)({ const Value t98874 = P14_46579; ({ const Value t98875[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_46577, NM(86), SITE(64434))}; invoke(t98874, NM(222), SITE(64435), t98875, uint32_t(9)); }); });
if (less(on13_46581, Value(0.02), 1)) {
{
Value a2_46582 = ({ double t98877 = (({ Value t98876 = get(K_46576, NM(105), SITE(64436)); (num(t98876) * G.TAU6_273); }) / 12.0); add(Value(t98877), get(i_46577, NM(86), SITE(64437))); });
for (Walk t98878(listed({Value(0.0), Value(M_PI)})); t98878.next();) { Value q2_46583 = t98878.now();
{
double u_46584 = std::cos(num(add(a2_46582, q2_46583))); double len_46585 = ((150.0 * std::fabs(u_46584)) + 6.0); Value x_46586 = ({ const Value t98879 = P14_46579; ({ const Value t98880[] = {Value(7.7)}; invoke(t98879, NM(90), SITE(64438), t98880, uint32_t(1)); }); }); Value y_46587 = ({ const Value t98881 = P14_46579; ({ const Value t98882[] = {Value(29.4)}; invoke(t98881, NM(207), SITE(64439), t98882, uint32_t(1)); }); }); Value g_46588 = ({ const Value t98883 = get(K_46576, NM(110), SITE(64440)); ({ const Value t98884[] = {x_46586, Value(0.0), add(x_46586, Value((Jsign(u_46584) * len_46585))), Value(0.0)}; invoke(t98883, NM(233), SITE(64441), t98884, uint32_t(4)); }); });
(void)({ const Value t98885 = g_46588; ({ const Value t98886[] = {Value(0.0), ({ const Value t98887 = K_46576; ({ const Value t98888[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_46581)))}; invoke(t98887, NM(198), SITE(64442), t98888, uint32_t(2)); }); })}; invoke(t98885, NM(234), SITE(64443), t98886, uint32_t(2)); }); });
(void)({ const Value t98889 = g_46588; ({ const Value t98890[] = {Value(1.0), ({ const Value t98891 = K_46576; ({ const Value t98892[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t98891, NM(198), SITE(64444), t98892, uint32_t(2)); }); })}; invoke(t98889, NM(234), SITE(64445), t98890, uint32_t(2)); }); });
(void)({ const Value t98893 = g_46588; set(get(K_46576, NM(110), SITE(64446)), NM(49), t98893, SITE(64447)); t98893; });
(void)({ const Value t98894 = get(K_46576, NM(110), SITE(64448)); invoke(t98894, NM(141), SITE(64449), nullptr, uint32_t(0)); });
(void)({ const Value t98895 = get(K_46576, NM(110), SITE(64450)); ({ const Value t98896[] = {x_46586, y_46587}; invoke(t98895, NM(148), SITE(64451), t98896, uint32_t(2)); }); });
(void)({ const Value t98897 = get(K_46576, NM(110), SITE(64452)); ({ const Value t98898[] = {add(x_46586, Value((Jsign(u_46584) * len_46585))), Value((num(y_46587) - 5.0))}; invoke(t98897, NM(147), SITE(64453), t98898, uint32_t(2)); }); });
(void)({ const Value t98899 = get(K_46576, NM(110), SITE(64454)); ({ const Value t98900[] = {add(x_46586, Value((Jsign(u_46584) * len_46585))), add(y_46587, Value(5.0))}; invoke(t98899, NM(147), SITE(64455), t98900, uint32_t(2)); }); });
(void)({ const Value t98901 = get(K_46576, NM(110), SITE(64456)); invoke(t98901, NM(143), SITE(64457), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t98902 = P14_46579; ({ const Value t98903[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t98902, NM(227), SITE(64458), t98903, uint32_t(6)); }); });
}
}
return undefined;
}
// cyc 15655
Value w6960(const Call& c) { (void)c;     Value K_47177 = c[0]; Value q2_47178 = c[1]; Value X_47179 = c[2]; Value dir_47180 = c[3]; Value way2_47181 = c[4]; Value i_47182 = c[5]; Value t100210 = c[6]; if (t100210.undef()) t100210 = Value(object()); Value o_47183 = t100210; 
return ({ const Value t100211 = K_47177; ({ const Value t100212[] = {({ Obj* t100213 = object(9); t100213->put(NM(117), TX(1953)); t100213->put(NM(64), X_47179); t100213->put(NM(96), dir_47180); t100213->put(NM(150), Value(4.0)); t100213->put(NM(11), Value(1.8)); t100213->put(NM(237), ({ Value t100214 = listed({TX(6116), TX(6117), TX(6118), TX(6119)}); element(t100214, double(i32(num(i_47182)) & i32(3.0))); })); t100213->put(NM(521), Value((num(way2_47181) * 3.0))); t100213->put(NM(833), Value(less(get(get(K_47177, NM(154), SITE(65272)), NM(328), SITE(65273)), Value(1.0), 1))); copyInto(t100213, o_47183); Value{t100213}; }), get(q2_47178, NM(88), SITE(65274)), Value(function(w6961, "", 1, {K_47177, q2_47178}, 2))}; invoke(t100211, NM(1454), SITE(65275), t100212, uint32_t(3)); }); });
}
// tram 16053
Value w6999(const Call& c) { Globals& G = *now_; (void)c;     Value K_47428 = c[0]; Value q2_47429 = c[1]; Value T4_47430 = c[2]; 
Value g_47431 = ({ const Value t100831[] = {K_47428, Value(190.0), Value(8.5), Value((num(({ const Value t100832 = T4_47430; ({ const Value t100833[] = {Value(1.0)}; invoke(t100832, NM(108), SITE(65632), t100833, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t100831, uint32_t(4)); }); Value X_47432 = ({ Value t100834 = get(q2_47429, NM(64), SITE(65633)); add(t100834, get(g_47431, NM(0), SITE(65634))); }); Value q1_47433 = ({ Value t100835 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t100835, Jmod(std::fabs(num(get(q2_47429, NM(92), SITE(65635)))), 3.0)); }); const Value t100836 = K_47428; needObject(t100836); Value c2_47434 = get(t100836, NM(110), SITE(65636)); double n3_47435 = 3.0; Value hold4_47436 = get(g_47431, NM(96), SITE(65637));
{ double e_47441 = 0.0;
for (; (e_47441 < n3_47435); (e_47441 = (e_47441 + 1.0))) {
{
double Xm_47442 = (num(X_47432) - ((e_47441 - 1.0) * 9.6)); const Value t100840 = listOf(({ const Value t100838 = T4_47430; ({ const Value t100839[] = {Value(Xm_47442)}; invoke(t100838, NM(6), SITE(65638), t100839, uint32_t(1)); }); })); Value x_47443 = element(t100840, 0.0); Value y_47444 = element(t100840, 1.0);
if ((less(x_47443, Value((num(get(get(K_47428, NM(212), SITE(65639)), NM(0), SITE(65640))) - 60.0)), 0) || less(x_47443, add(get(K_47428, NM(272), SITE(65641)), Value(60.0)), 1))) {
continue;
}
Value P14_47445 = ({ Value t100842 = ({ Obj* t100841 = object(3); copyInto(t100841, T4_47430); t100841->put(NM(0), x_47443); t100841->put(NM(33), y_47444); Value{t100841}; }); f92(K_47428, t100842, made(SHAPE(177), {hold4_47436})); }); bool front6_47446 = (e_47441 == 0.0);
(void)({ const Value t100843 = P14_47445; ({ const Value t100844[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front6_47446 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front6_47446 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front6_47446 ? 4.7 : 4.6)), Value(0.35)})}), q1_47433}; invoke(t100843, NM(211), SITE(65642), t100844, uint32_t(2)); }); });
(void)({ const Value t100845 = P14_47445; ({ const Value t100846[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t100845, NM(212), SITE(65643), t100846, uint32_t(6)); }); });
(void)({ const Value t100847 = P14_47445; ({ const Value t100848[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(423), {Value(1.0)})}; invoke(t100847, NM(222), SITE(65644), t100848, uint32_t(10)); }); });
if (front6_47446) {
{
(void)({ const Value t100849 = P14_47445; ({ const Value t100850[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t100849, NM(211), SITE(65645), t100850, uint32_t(2)); }); });
(void)({ const Value t100851 = P14_47445; ({ const Value t100852[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t100851, NM(225), SITE(65646), t100852, uint32_t(6)); }); });
}
}
if ((e_47441 == 1.0)) {
(void)({ const Value t100853 = P14_47445; ({ const Value t100854[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P14_47445, NM(205), SITE(65647)), Value(1.0)}; invoke(t100853, NM(213), SITE(65648), t100854, uint32_t(3)); }); });
}
}
} }
(void)({ c2_47434; undefined; });
const Value t100857 = listOf(({ const Value t100855 = T4_47430; ({ const Value t100856[] = {Value((num(get(q2_47429, NM(64), SITE(65649))) - 40.0))}; invoke(t100855, NM(6), SITE(65650), t100856, uint32_t(1)); }); })); Value a2_47437 = element(t100857, 0.0); Value y02_47438 = element(t100857, 1.0); const Value t100860 = listOf(({ const Value t100858 = T4_47430; ({ const Value t100859[] = {add(get(q2_47429, NM(64), SITE(65651)), Value(40.0))}; invoke(t100858, NM(6), SITE(65652), t100859, uint32_t(1)); }); })); Value b_47439 = element(t100860, 0.0); Value y12_47440 = element(t100860, 1.0);
(void)({ const Value t100861 = c2_47434; invoke(t100861, NM(141), SITE(65653), nullptr, uint32_t(0)); });
(void)({ const Value t100862 = c2_47434; ({ const Value t100863[] = {a2_47437, add(y02_47438, Value(0.5))}; invoke(t100862, NM(148), SITE(65654), t100863, uint32_t(2)); }); });
(void)({ const Value t100864 = c2_47434; ({ const Value t100865[] = {b_47439, add(y12_47440, Value(0.5))}; invoke(t100864, NM(147), SITE(65655), t100865, uint32_t(2)); }); });
(void)({ const Value t100868 = ({ const Value t100866 = T4_47430; ({ const Value t100867[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t100866, NM(143), SITE(65656), t100867, uint32_t(1)); }); }); set(c2_47434, NM(140), t100868, SITE(65657)); t100868; });
(void)({ const double t100869 = 1.0; set(c2_47434, NM(144), Value(t100869), SITE(65658)); t100869; });
(void)({ const Value t100870 = c2_47434; invoke(t100870, NM(145), SITE(65659), nullptr, uint32_t(0)); });
return undefined;
}
// dockAt 17543
Value w7061(const Call& c) { Globals& G = *now_; (void)c;     Value i_47734 = c[0]; Value n3_47735 = c[1]; 
return ({ Value t101638 = get(i_47734, NM(64), SITE(66131)); add(t101638, Value(({ double t101637 = (num(n3_47735) - ((num(get(G.STOP_553, NM(854), SITE(66132))) - 1.0) / 2.0)); (t101637 * num(get(G.STOP_553, NM(275), SITE(66133)))); }))); });
}
// hashOf 17955
Value w7072(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47769 = c[0]; Value b_47770 = c[1]; 
return ({ const Value t101681[] = {Value(double(i32(num(a2_47769)) | i32(0.0))), Value(47.0), b_47770}; call(G.hash_29, undefined, t101681, uint32_t(3)); });
}
// flash 18820
Value w7121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_47924 = get(self, NM(809), SITE(66533)); Value s2_47925 = get(T4_47924, NM(64), SITE(66534));
(void)({ const double t102128 = Jmin(6.0, num(add(get(self, NM(2085), SITE(66535)), Value(1.0)))); set(self, NM(2085), Value(t102128), SITE(66536)); t102128; });
if (less(get(self, NM(2085), SITE(66537)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t102129 = self; ({ const Value t102130[] = {Value(true)}; invoke(t102129, NM(497), SITE(66538), t102130, uint32_t(1)); }); });
double n3_47926 = 0.0;
for (Walk t102131(get(T4_47924, NM(168), SITE(66539))); t102131.next();) { Value o_47927 = t102131.now();
{
double d_47928 = (num(get(o_47927, NM(64), SITE(66540))) - num(s2_47925));
if (truthy(({ const Value t102137 = ({ const Value t102135 = ({ const Value t102132 = get(o_47927, NM(502), SITE(66541)); truthy(t102132) ? t102132 : get(o_47927, NM(552), SITE(66542)); }); truthy(t102135) ? t102135 : ({ const Value t102133 = G.SILENT_620; ({ const Value t102134[] = {get(o_47927, NM(117), SITE(66543))}; invoke(t102133, NM(10), SITE(66544), t102134, uint32_t(1)); }); }); }); truthy(t102137) ? t102137 : Value(!truthy((less(get(o_47927, NM(96), SITE(66546)), Value(0.0), 0) ? Value(((d_47928 > 12.0) && (d_47928 < 150.0))) : ({ const Value t102136 = get(o_47927, NM(504), SITE(66545)); !truthy(t102136) ? t102136 : Value((std::fabs(d_47928) < 25.0)); })))); }))) {
continue;
}
if (((n3_47926 < 2.0) && ({ Value t102140 = ({ const Value t102138 = self; invoke(t102138, NM(1250), SITE(66547), nullptr, uint32_t(0)); }); less(t102140, ({ const Value t102139 = get(get(get(self, NM(1135), SITE(66548)), NM(1827), SITE(66549)), NM(814), SITE(66550)); !t102139.none() ? t102139 : Value(0.22); }), 0); }))) {
{
(n3_47926 = (n3_47926 + 1.0));
(void)({ const Value t102141 = get(self, NM(1873), SITE(66551)); ({ const Value t102142[] = {made(SHAPE(1233), {o_47927, Value((0.4 + (0.7 * num(({ const Value t102143 = self; invoke(t102143, NM(1250), SITE(66552), nullptr, uint32_t(0)); }))))), Value(function(w7122, "do", 1, {}, 2))})}; invoke(t102141, NM(5), SITE(66553), t102142, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// rnd 19100
Value w7139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t102223 = get(self, NM(809), SITE(66659)); invoke(t102223, NM(1250), SITE(66660), nullptr, uint32_t(0)); });
}
// function 19637
Value w7201(const Call& c) { (void)c;     Value i_48286 = c[0]; 
return Value(((equal(get(i_48286, NM(9), SITE(67584)), TX(17)) || equal(get(i_48286, NM(9), SITE(67585)), TX(18))) || equal(get(i_48286, NM(9), SITE(67586)), TX(166))));
}
// function 20226
Value w7251(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_48561 = c[0]; 
return Value(({ Value t103741 = get(e_48561, NM(529), SITE(68273)); equal(t103741, get(self, NM(809), SITE(68274))); }));
}
// lean 20312
Value w7258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48623 = c[0]; Value t_48624 = c[1]; Value me_48625 = c[2]; Value W8_48626 = c[3]; Value wild3_48627 = c[4]; 
Value T4_48628 = get(self, NM(809), SITE(68339)); Value near13_48629 = ({ const Value t103829 = ({ const Value t103827 = get(T4_48628, NM(168), SITE(68340)); ({ const Value t103828[] = {Value(function(w7259, "", 1, {o_48623}, 2))}; invoke(t103827, NM(4), SITE(68341), t103828, uint32_t(1)); }); }); ({ const Value t103830[] = {Value(function(w7260, "", 2, {o_48623}, 2))}; invoke(t103829, NM(21), SITE(68342), t103830, uint32_t(1)); }); });
for (Walk t103831(near13_48629); t103831.next();) { Value q2_48633 = t103831.now();
{
Value E2_48634 = ({ const Value t103832 = self; ({ const Value t103833[] = {q2_48633, Value(2.0)}; invoke(t103832, NM(1286), SITE(68343), t103833, uint32_t(2)); }); }); Value h4_48635 = ({ const Value t103834[] = {q2_48633}; call(G.halfOf_674, undefined, t103834, uint32_t(1)); }); Value z0_48636 = ({ const Value t103835 = self; ({ const Value t103836[] = {q2_48633}; invoke(t103835, NM(88), SITE(68344), t103836, uint32_t(1)); }); }); double side7_48637 = (less(z0_48636, ({ const Value t103837 = self; ({ const Value t103838[] = {o_48623}; invoke(t103837, NM(88), SITE(68345), t103838, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out8_48638 = equal(Value(side7_48637), get(o_48623, NM(96), SITE(68346)));
if (truthy(({ const Value t103839 = wild3_48627; !truthy(t103839) ? t103839 : Value(!out8_48638); }))) {
continue;
}
for (Walk t103840((truthy(wild3_48627) ? listed({({ const Value t103841 = self; ({ const Value t103842[] = {q2_48633, Value(side7_48637)}; invoke(t103841, NM(172), SITE(68347), t103842, uint32_t(2)); }); })}) : (out8_48638 ? listed({((side7_48637 > 0.0) ? add(add(get(E2_48634, NM(1035), SITE(68348)), h4_48635), Value(0.05)) : Value(((num(get(E2_48634, NM(600), SITE(68349))) - num(h4_48635)) - 0.05)))}) : (truthy(get(E2_48634, NM(485), SITE(68353))) ? listed({({ Value t103843 = get(E2_48634, NM(528), SITE(68350)); add(t103843, Value((side7_48637 * num(h4_48635)))); })}) : listed({({ Value t103844 = get(E2_48634, NM(528), SITE(68351)); add(t103844, Value((side7_48637 * num(h4_48635)))); }), Value(({ Value t103845 = get(E2_48634, NM(528), SITE(68352)); (num(t103845) - (side7_48637 * num(add(h4_48635, Value(0.2))))); }))}))))); t103840.next();) { Value to_48639 = t103840.now();
{
if (((side7_48637 > 0.0) ? ((num(z0_48636) - num(to_48639)) < 0.3) : ((num(to_48639) - num(z0_48636)) < 0.3))) {
continue;
}
if (truthy(({ const Value t103848 = ({ const Value t103846 = self; ({ const Value t103847[] = {q2_48633, Value(2.4), o_48623}; invoke(t103846, NM(959), SITE(68354), t103847, uint32_t(3)); }); }); ({ const Value t103849[] = {Value(function(w7261, "", 1, {z0_48636, to_48639, h4_48635}, 2))}; invoke(t103848, NM(8), SITE(68355), t103849, uint32_t(1)); }); }))) {
continue;
}
Value u_48640 = ({ Value t103851; t103851 = ({ const Value t103852 = self; const Value t103853 = get(t103852, NM(2416), SITE(68356)); if (t103853.none()) goto L103850; ({ const Value t103854[] = {q2_48633}; call(t103853, t103852, t103854, uint32_t(1)); }); }); L103850: t103851; });
if (truthy(({ const Value t103858 = ({ const Value t103856 = u_48640; !truthy(t103856) ? t103856 : Value(({ Value t103855 = get(u_48640, NM(76), SITE(68357)); less(t103855, Value((Jmin(num(z0_48636), num(to_48639)) - num(h4_48635))), 1); })); }); !truthy(t103858) ? t103858 : Value(({ Value t103857 = get(u_48640, NM(75), SITE(68358)); less(t103857, add(Value(Jmax(num(z0_48636), num(to_48639))), h4_48635), 0); })); }))) {
continue;
}
(void)({ const Value t103859 = to_48639; set(q2_48633, NM(208), t103859, SITE(68359)); t103859; });
Value r_48641 = ({ const Value t103860 = self; ({ const Value t103861[] = {o_48623, t_48624, me_48625, W8_48626}; invoke(t103860, NM(332), SITE(68360), t103861, uint32_t(4)); }); });
(void)({ const Value t103862 = ({ 0.0; undefined; }); set(q2_48633, NM(208), t103862, SITE(68361)); t103862; });
if (truthy(({ const Value t103863 = r_48641; !truthy(t103863) ? t103863 : Value(!less(get(r_48641, NM(835), SITE(68362)), Value(0.0), 1)); }))) {
return ({ Obj* t103864 = object(3); copyInto(t103864, r_48641); t103864->put(NM(291), q2_48633); t103864->put(NM(484), to_48639); Value{t103864}; });
}
}
}
}
}
return null;
}
// nerve 20661
Value w7295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48807 = c[0]; 
return ({ const Value t104303 = o_48807; Value t104302 = get(t104303, NM(2616), SITE(68802)); if (t104302.none()) { t104302 = Value((0.04 + (0.34 * num(({ const Value t104304 = get(self, NM(809), SITE(68804)); invoke(t104304, NM(1250), SITE(68805), nullptr, uint32_t(0)); }))))); set(t104303, NM(2616), t104302, SITE(68803)); } t104302; });
}
// harp 22323
Value w7414(const Call& c) { Globals& G = *now_; (void)c;     Value t_49425 = c[0]; 
return made(SHAPE(1299), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t106335[] = {Value((num(t_49425) * 5.0))}; call(G.sin2_708, undefined, t106335, uint32_t(1)); })))), Value((0.03 * num(({ const Value t106336[] = {Value((num(t_49425) * 2.5))}; call(G.sin2_708, undefined, t106336, uint32_t(1)); }))))});
}
// shiver 22398
Value w7465(const Call& c) { Globals& G = *now_; (void)c;     Value t_49479 = c[0]; 
return made(SHAPE(1315), {listed({Value((0.18 + (0.012 * num(({ const Value t106422[] = {Value((num(t_49479) * 40.0))}; call(G.sin2_708, undefined, t106422, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t106423[] = {Value((num(t_49479) * 37.0))}; call(G.sin2_708, undefined, t106423, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t106424[] = {Value((num(t_49479) * 43.0))}; call(G.sin2_708, undefined, t106424, uint32_t(1)); })))), Value((0.025 * num(({ const Value t106425[] = {({ const Value t106426[] = {Value((num(t_49479) * 5.0))}; call(G.sin2_708, undefined, t106426, uint32_t(1)); })}; call(G.abs_710, undefined, t106425, uint32_t(1)); })))), Value(0.14)});
}
// rgb 23220
Value w7489(const Call& c) { Globals& G = *now_; (void)c;     Value s2_49517 = c[0]; 
Value q2_49518 = ({ const Value t106478 = G.RGB_739; ({ const Value t106479[] = {s2_49517}; invoke(t106478, NM(159), SITE(71117), t106479, uint32_t(1)); }); });
if (truthy(q2_49518)) {
return q2_49518;
}
if (truthy(({ const Value t106480 = global(NM(136), SITE(71118)); ({ const Value t106481[] = {s2_49517}; invoke(t106480, NM(1445), SITE(71119), t106481, uint32_t(1)); }); }))) {
return s2_49517;
}
if (equal(element(s2_49517, 0.0), TX(1331))) {
(void)(q2_49518 = (less(lengthOf(s2_49517, SITE(71122)), Value(5.0), 0) ? ({ const Value t106482 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t106483[] = {Value(function(w7490, "", 1, {s2_49517}, 2))}; invoke(t106482, NM(41), SITE(71120), t106483, uint32_t(1)); }); }) : ({ const Value t106484 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t106485[] = {Value(function(w7491, "", 1, {s2_49517}, 2))}; invoke(t106484, NM(41), SITE(71121), t106485, uint32_t(1)); }); })));
} else {
(void)(q2_49518 = ({ const Value t106491 = ({ const Value t106489 = ({ const Value t106488 = ({ const Value t106486 = s2_49517; ({ const Value t106487[] = {regex(TX(6218), "g")}; invoke(t106486, NM(1026), SITE(71123), t106487, uint32_t(1)); }); }); truthy(t106488) ? t106488 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t106490[] = {Value(0.0), Value(3.0)}; invoke(t106489, NM(197), SITE(71124), t106490, uint32_t(2)); }); }); ({ const Value t106492[] = {global(NM(1024), SITE(71125))}; invoke(t106491, NM(41), SITE(71126), t106492, uint32_t(1)); }); }));
}
if (less(get(G.RGB_739, NM(160), SITE(71127)), Value(600.0), 1)) {
(void)({ const Value t106493 = G.RGB_739; invoke(t106493, NM(161), SITE(71128), nullptr, uint32_t(0)); });
}
(void)({ const Value t106494 = G.RGB_739; ({ const Value t106495[] = {s2_49517, q2_49518}; invoke(t106494, NM(162), SITE(71129), t106495, uint32_t(2)); }); });
return q2_49518;
}
// M 23410
Value w7507(const Call& c) { Globals& G = *now_; (void)c;     Value s2_49606 = c[0]; 
return (G.DOM3_738 ? ({ const Value t106635[] = {s2_49606}; construct(global(NM(348), SITE(71198)), t106635, uint32_t(1)); }) : s2_49606);
}
// function 26409
Value w7568(const Call& c) { (void)c;   const double r_49862 = num(c.fn->held_()[0]); const Value v2_49861 = c.fn->held_()[1]; const bool on13_49863 = truthy(c.fn->held_()[2]);  Value __49864 = c[0]; Value i_49865 = c[1]; 
{ double e_49866 = (-r_49862);
for (; (e_49866 <= r_49862); (e_49866 = (e_49866 + 1.0))) {
if (equal(({ const Value t107061 = element(v2_49861, add(i_49865, Value(e_49866))); !t107061.none() ? t107061 : element(v2_49861, i_49865); }), Value(on13_49863))) {
return Value(on13_49863);
}
} }
return Value(!on13_49863);
}
// function 27630
Value w7674(const Call& c) { Globals& G = *now_; (void)c;   const Value front6_50225 = c.fn->held_()[0]; const Value id_50223 = c.fn->held_()[1]; const Value i_50224 = c.fn->held_()[2];  Value x_50226 = c[0]; 
if (truthy(front6_50225)) {
return ({ const Value t108129 = element(G.AHEAD_930, id_50223); !t108129.none() ? t108129 : Value(5.35); });
}
if (equal(id_50223, TX(41))) {
{
double k_50227 = Jmod(num(({ const Value t108130 = get(i_50224, NM(86), SITE(72266)); truthy(t108130) ? t108130 : Value(0.0); })), 3.0);
if (!(k_50227 == 1.0)) {
return Value((truthy(k_50227) ? 6.0 : 5.75));
}
double n3_50228 = 0.0;
while (((n3_50228 < 3.0) && less(x_50226, element(({ Value t108131 = G.THATCH_929; element(t108131, (n3_50228 + 1.0)); }), 0.0), 1))) {
(n3_50228 = (n3_50228 + 1.0));
}
const Value t108133 = listOf(({ Value t108132 = G.THATCH_929; element(t108132, n3_50228); })); Value a2_50229 = element(t108133, 0.0); Value h4_50230 = element(t108133, 1.0); const Value t108135 = listOf(({ Value t108134 = G.THATCH_929; element(t108134, (n3_50228 + 1.0)); })); Value b_50231 = element(t108135, 0.0); Value j_50232 = element(t108135, 1.0);
return Value((num(add(h4_50230, Value(({ double t108137 = ({ double t108136 = (num(j_50232) - num(h4_50230)); (t108136 * (num(x_50226) - num(a2_50229))); }); (t108137 / (num(b_50231) - num(a2_50229))); })))) - 0.08));
}
}
return ({ const Value t108140 = element(G.TOPS2_927, id_50223); !t108140.none() ? t108140 : (equal(get(i_50224, NM(70), SITE(72269)), TX(184)) ? Value((5.25 + (num(x_50226) * 0.0136))) : ({ const Value t108139 = ({ Value t108138 = G.OWN3_928; element(t108138, get(i_50224, NM(70), SITE(72267))); }); !t108139.none() ? t108139 : get(G.OWN3_928, NM(501), SITE(72268)); })); });
}
// door 29799
Value w7773(const Call& c) { (void)c;     Value S37_50592 = c[0]; 
return ({ const Value t109581 = get(get(S37_50592, NM(909), SITE(73569)), NM(839), SITE(73570)); !t109581.none() ? t109581 : get(S37_50592, NM(0), SITE(73571)); });
}
// skateboard 35595
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value K_51884 = c[0]; Value a2_51885 = c[1]; Value x_51886 = c[2]; Value y_51887 = c[3]; Value m3_51888 = c[4]; Value t_51889 = c[5]; 
Value P14_51890 = ({ const Value t113981[] = {K_51884, a2_51885, x_51886, y_51887, m3_51888}; call(G.pen2_1045, undefined, t113981, uint32_t(5)); });
(void)({ const Value t113982 = P14_51890; ({ const Value t113983[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t113984[] = {TX(419)}; call(t_51889, undefined, t113984, uint32_t(1)); }), Value(0.035)}; invoke(t113982, NM(204), SITE(76908), t113983, uint32_t(3)); }); });
(void)({ const Value t113985 = P14_51890; ({ const Value t113986[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t113987[] = {TX(70)}; call(t_51889, undefined, t113987, uint32_t(1)); }), Value(false)}; invoke(t113985, NM(215), SITE(76909), t113986, uint32_t(5)); }); });
(void)({ const Value t113988 = P14_51890; ({ const Value t113989[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t113990[] = {TX(70)}; call(t_51889, undefined, t113990, uint32_t(1)); }), Value(false)}; invoke(t113988, NM(215), SITE(76910), t113989, uint32_t(5)); }); });
return undefined;
}
// function 36946
Value w8172(const Call& c) { Globals& G = *now_; (void)c;   const double s2_52220 = num(c.fn->held_()[0]);  Value q3_52225 = c[0]; 
return Value((((!equal(get(q3_52225, NM(9), SITE(77626)), TX(165)) && !equal(get(q3_52225, NM(9), SITE(77627)), TX(188))) && !equal(get(q3_52225, NM(9), SITE(77628)), TX(169))) || (equal(get(q3_52225, NM(9), SITE(77629)), TX(188)) && (std::fabs(({ double t114964 = (num(get(q3_52225, NM(64), SITE(77630))) - s2_52220); (t114964 + G.SIGN_1073); })) < 40.0))));
}
// drainer 43246
Value w8339(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_1393;
}
// section 43381
Value w8398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52817 = c[0]; 
Value i_52818 = add(({ const Value t116144[] = {Value((num(s2_52817) / G.G3_1184))}; call(G.floor4_1185, undefined, t116144, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t116145 = self; ({ const Value t116146[] = {i_52818}; invoke(t116145, NM(65), SITE(78412), t116146, uint32_t(1)); }); }), s2_52817, 1) || less(({ const Value t116147 = self; ({ const Value t116148[] = {Value(1.0), i_52818}; invoke(t116147, NM(167), SITE(78413), t116148, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_52818 = Value((num(i_52818) - 1.0)));
}
return i_52818;
}
// throwN 43490
Value w8430(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_52916 = num(c.fn->held_()[0]); const Value j_52909 = c.fn->held_()[1];  Value rate2_52960 = c[0]; Value e_52961 = c[1]; Value f3_52962 = c[2]; 
double u_52963 = (((num(rate2_52960) * G.CELL7_1181) / 100.0) * busy3_52916); Value n3_52964 = ({ const Value t116456[] = {add(Value(u_52963), ({ const Value t116457 = self; ({ const Value t116458[] = {add(Value(60.0), e_52961), j_52909}; invoke(t116457, NM(167), SITE(78603), t116458, uint32_t(2)); }); }))}; call(G.floor4_1185, undefined, t116456, uint32_t(1)); });
{ Box* i_52965 = box(Value(0.0));
for (bool t116459 = false;; t116459 = true) { if (t116459) { i_52965 = box(i_52965->v); (i_52965->v = Value((num(i_52965->v) + 1.0)));
 } if (!({ Value t116461 = i_52965->v; less(t116461, ({ const Value t116460[] = {n3_52964, Value(6.0)}; call(G.min9_1187, undefined, t116460, uint32_t(2)); }), 0); })) break;
(void)({ const Value t116462[] = {Value(function(w8431, "", 1, {e_52961, j_52909, Value(reinterpret_cast<uint64_t>(i_52965), 0), self}, 2)), i_52965->v}; call(f3_52962, undefined, t116462, uint32_t(2)); });
} }
return undefined;
}
// function 43614
Value w8450(const Call& c) { (void)c;   const Value area5_52919 = c.fn->held_()[0]; const Value dusty2_53072 = c.fn->held_()[1]; const Value out8_52910 = c.fn->held_()[2];  Value p_53079 = c[0]; 
return f8423(p_53079, dusty2_53072, made(SHAPE(190), {Value(2.0)}), out8_52910);
}
// function 44895
Value w8548(const Call& c) { (void)c;     const Value t117730 = listOf(c[0]); Value z_53852 = element(t117730, 0.0); Value gap3_53853 = element(t117730, 1.0); Value far6_53854 = element(t117730, 2.0); Value i_53855 = c[1]; 
return listed({made(SHAPE(1443), {TX(1584), Value((num(z_53852) * 1.04)), Value((num(gap3_53853) * 1.7)), (truthy(far6_53854) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far6_53854) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_53855, Value((less(i_53855, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1443), {TX(1585), z_53852, gap3_53853, (truthy(far6_53854) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far6_53854) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_53855, Value((less(i_53855, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// mine 45661
Value w8581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_54029 = c[0]; 
for (Keys t118293(G.OWN4_1287); t118293.next();) { Value k_54030 = t118293.now();
if (({ Value t118294 = element(own8_54029, k_54030); !equal(t118294, ({ 0.0; undefined; })); })) {
(void)({ Value t118296 = get(self, NM(74), SITE(79412)); ({ const Value t118295 = element(own8_54029, k_54030); put(t118296, k_54030, t118295); t118295; }); });
}
}
return undefined;
}
// frac2 47116
Value w8695(const Call& c) { (void)c;     Value x_54650 = c[0]; 
return Value((num(x_54650) - std::floor(num(x_54650))));
}
// wrap2 47781
double f8748(double v_55202, double from4_55203, double n3_55204) { 
return (from4_55203 + Jmod((Jmod((v_55202 - from4_55203), n3_55204) + n3_55204), n3_55204));
}
// field 48049
Value w8762(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// shade 48186
Value w8781(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55597 = c[0]; Value l_55598 = c[1]; Value t122110 = c[2]; if (t122110.undef()) t122110 = Value(0.45); Value al_55599 = t122110; Value t122111 = c[3]; if (t122111.undef()) t122111 = Value(0.035); Value b_55600 = t122111; 
(void)({ Value t122112 = get(self, NM(0), SITE(82602)); double t122113 = Jmax(num(b_55600), (2.0 / num(get(self, NM(117), SITE(82603))))); f1710(t122112, a2_55597, Value(0.0), l_55598, Value(t122113), listed({Value(5.0), Value(7.0), Value(9.0)}), al_55599); });
return undefined;
}
// bench 48533
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value p_55722 = c[0]; Value t122485 = c[1]; if (t122485.undef()) t122485 = Value(object()); Value s2_55723 = t122485; 
(void)({ const Value t122486 = p_55722; ({ const Value t122487[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t122486, NM(289), SITE(82807), t122487, uint32_t(3)); }); });
for (Walk t122488(listed({Value(0.06), Value(1.46)})); t122488.next();) { Value a2_55724 = t122488.now();
(void)({ const Value t122489 = p_55722; ({ const Value t122490[] = {a2_55724, Value(0.0), Value(0.08), Value(0.8), G.OLD_1339}; invoke(t122489, NM(108), SITE(82808), t122490, uint32_t(5)); }); });
}
(void)({ const Value t122491 = p_55722; ({ const Value t122492[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(6534)}; invoke(t122491, NM(108), SITE(82809), t122492, uint32_t(5)); }); });
(void)({ const Value t122493 = p_55722; ({ const Value t122494[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t122495 = p_55722; ({ const Value t122496[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(6535)}), listed({Value(1.0), TX(3983)})}; invoke(t122495, NM(201), SITE(82810), t122496, uint32_t(6)); }); })}; invoke(t122493, NM(108), SITE(82811), t122494, uint32_t(5)); }); });
for (Walk t122497(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t122497.next();) { const Value t122498 = listOf(t122497.now()); Value a2_55725 = element(t122498, 0.0); Value b_55726 = element(t122498, 1.0);
(void)({ const Value t122499 = p_55722; ({ const Value t122500[] = {listed({listed({a2_55725, Value(0.868)}), listed({b_55726, Value(0.866)})}), TX(6536), Value(0.012)}; invoke(t122499, NM(168), SITE(82812), t122500, uint32_t(3)); }); });
}
(void)({ const Value t122501 = p_55722; ({ const Value t122502[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3579)}; invoke(t122501, NM(108), SITE(82813), t122502, uint32_t(5)); }); });
(void)({ const Value t122503 = p_55722; ({ const Value t122504[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK5_1341}; invoke(t122503, NM(94), SITE(82814), t122504, uint32_t(4)); }); });
return undefined;
}
// function 48823
Value w8856(const Call& c) { (void)c;     Value p2_55867 = c[0]; 
(void)({ const Value t122975 = p2_55867; ({ const Value t122976[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2543)}; invoke(t122975, NM(108), SITE(83082), t122976, uint32_t(5)); }); });
return undefined;
}
// function 49069
Value w8893(const Call& c) { Globals& G = *now_; (void)c;   const Value o_55948 = c.fn->held_()[0];  Value p3_55950 = c[0]; 
return ({ const Value t123145[] = {p3_55950, o_55948}; call(G.hung_1411, undefined, t123145, uint32_t(2)); });
}
// tarCol 49880
Value w8947(const Call& c) { Globals& G = *now_; (void)c;     Value K_56213 = c[0]; Value q2_56214 = c[1]; 
return ({ const Value t123662[] = {K_56213, q2_56214, Value((0.1 + (0.06 * (1.0 - num(get(get(K_56213, NM(154), SITE(83561)), NM(300), SITE(83562)))))))}; call(G.mixc__1452, undefined, t123662, uint32_t(3)); });
}
// cuts 51581
Value w9028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56590 = c[0]; Value b_56591 = c[1]; 
Value w_56592 = get(self, NM(30), SITE(84071)); double G15_56593 = 420.0; Value out8_56594 = Value(array());
{ double i_56595 = (std::floor((num(a2_56590) / G15_56593)) - 1.0);
for (; ({ double t124459 = i_56595; (t124459 <= (std::floor((num(b_56591) / G15_56593)) + 1.0)); }); (i_56595 = (i_56595 + 1.0))) {
{
Value q2_56596 = ({ const Value t124461 = self; Value t124460 = get(t124461, NM(77), SITE(84072)); if (!truthy(t124460)) { t124460 = construct(global(NM(375), SITE(84074)), nullptr, uint32_t(0)); set(t124461, NM(77), t124460, SITE(84073)); } t124460; });
Value c2_56597 = ({ const Value t124462 = q2_56596; ({ const Value t124463[] = {Value(i_56595)}; invoke(t124462, NM(159), SITE(84075), t124463, uint32_t(1)); }); });
if (({ Value t124464 = c2_56597; equal(t124464, ({ 0.0; undefined; })); })) {
{
double X_56598 = ((i_56595 + 0.5) * G15_56593); Value r_56599 = ({ const Value t124465 = w_56592; ({ const Value t124466[] = {Value(X_56598), Value(12.0)}; invoke(t124465, NM(6), SITE(84076), t124466, uint32_t(2)); }); }); Value R3_56600 = ({ Value t124467 = get(self, NM(351), SITE(84077)); element(t124467, get(r_56599, NM(355), SITE(84078))); }); Value p_56601 = ({ const Value t124468 = get(R3_56600, NM(1339), SITE(84079)); truthy(t124468) ? t124468 : Value(0.0); }); double half5_56602 = (60.0 + (135.0 * num(({ const Value t124469[] = {get(w_56592, NM(86), SITE(84080)), Value(981.0), Value(i_56595)}; call(G.hash_29, undefined, t124469, uint32_t(3)); }))));
(void)(c2_56597 = null);
if (less(({ const Value t124470[] = {get(w_56592, NM(86), SITE(84081)), Value(980.0), Value(i_56595)}; call(G.hash_29, undefined, t124470, uint32_t(3)); }), p_56601, 0)) {
{
(void)(c2_56597 = made(SHAPE(1487), {Value((X_56598 - half5_56602)), Value((X_56598 + half5_56602)), Value(({ double t124472 = (truthy(get(R3_56600, NM(2786), SITE(84082))) ? 4.5 : 3.5); (t124472 + (5.5 * Jpow(num(({ const Value t124471[] = {get(w_56592, NM(86), SITE(84083)), Value(982.0), Value(i_56595)}; call(G.hash_29, undefined, t124471, uint32_t(3)); })), 2.0))); })), get(r_56599, NM(355), SITE(84084)), Value(((num(({ const Value t124473[] = {get(w_56592, NM(86), SITE(84085)), Value(983.0), Value(i_56595)}; call(G.hash_29, undefined, t124473, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t124474[] = {get(w_56592, NM(86), SITE(84086)), Value(984.0), Value(i_56595)}; call(G.hash_29, undefined, t124474, uint32_t(3)); }), Value(0.5), 0)), Value(i_56595)}));
for (Walk t124475(({ const Value t124476 = w_56592; ({ const Value t124477[] = {Value((num(get(c2_56597, NM(75), SITE(84087))) - 90.0)), add(get(c2_56597, NM(76), SITE(84088)), Value(90.0))}; invoke(t124476, NM(73), SITE(84089), t124477, uint32_t(2)); }); })); t124475.next();) { Value o_56603 = t124475.now();
if (truthy(({ const bool t124482 = ((((equal(get(o_56603, NM(9), SITE(84090)), TX(44)) || equal(get(o_56603, NM(9), SITE(84091)), TX(46))) || equal(get(o_56603, NM(9), SITE(84092)), TX(45))) || equal(get(o_56603, NM(9), SITE(84093)), TX(17))) || equal(get(o_56603, NM(9), SITE(84094)), TX(40))); t124482 ? Value(t124482) : ({ const Value t124481 = ({ const bool t124480 = equal(get(o_56603, NM(9), SITE(84095)), TX(165)); !t124480 ? Value(t124480) : ({ const Value t124479 = ({ const Value t124478 = get(R3_56600, NM(439), SITE(84096)); truthy(t124478) ? t124478 : get(R3_56600, NM(636), SITE(84097)); }); truthy(t124479) ? t124479 : Value(less(get(o_56603, NM(88), SITE(84098)), Value(260.0), 0)); }); }); !truthy(t124481) ? t124481 : Value((std::fabs((num(get(o_56603, NM(64), SITE(84099))) - X_56598)) < (half5_56602 + 60.0))); }); }))) {
(void)(c2_56597 = null);
}
}
}
}
if (truthy(({ const Value t124487 = c2_56597; !truthy(t124487) ? t124487 : ({ const Value t124485 = ({ const Value t124483 = get(self, NM(309), SITE(84100)); ({ const Value t124484[] = {Value((num(get(c2_56597, NM(75), SITE(84101))) - 200.0)), add(get(c2_56597, NM(76), SITE(84102)), Value(200.0))}; invoke(t124483, NM(73), SITE(84103), t124484, uint32_t(2)); }); }); ({ const Value t124486[] = {Value(function(w9029, "", 1, {Value(X_56598), Value(half5_56602)}, 2))}; invoke(t124485, NM(8), SITE(84104), t124486, uint32_t(1)); }); }); }))) {
(void)(c2_56597 = null);
}
if (less(get(q2_56596, NM(160), SITE(84105)), Value(60.0), 1)) {
(void)({ const Value t124488 = q2_56596; invoke(t124488, NM(161), SITE(84106), nullptr, uint32_t(0)); });
}
(void)({ const Value t124489 = q2_56596; ({ const Value t124490[] = {Value(i_56595), c2_56597}; invoke(t124489, NM(162), SITE(84107), t124490, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t124492 = ({ const Value t124491 = c2_56597; !truthy(t124491) ? t124491 : Value(less(get(c2_56597, NM(76), SITE(84108)), a2_56590, 1)); }); !truthy(t124492) ? t124492 : Value(less(get(c2_56597, NM(75), SITE(84109)), b_56591, 0)); }))) {
(void)({ const Value t124493 = out8_56594; ({ const Value t124494[] = {c2_56597}; invoke(t124493, NM(5), SITE(84110), t124494, uint32_t(1)); }); });
}
}
} }
return out8_56594;
}
// boulder 51658
Value w9034(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56654 = c[0]; 
Value l_56655 = Value(array()); Value c2_56656 = Value(array());
{ double i_56657 = 0.0;
for (; (i_56657 <= 7.0); (i_56657 = (i_56657 + 1.0))) {
{
double a2_56658 = (M_PI * (1.0 - (i_56657 / 7.0))); double r_56659 = (0.84 + (0.22 * num(({ const Value t124556[] = {s2_56654, Value(i_56657)}; call(G.hash_29, undefined, t124556, uint32_t(2)); })))); Value p_56660 = listed({Value(((std::cos(a2_56658) * r_56659) * (1.0 + (0.3 * num(({ const Value t124557[] = {s2_56654, Value(20.0)}; call(G.hash_29, undefined, t124557, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_56658), 0.72) * r_56659) * (0.7 + (0.2 * num(({ const Value t124558[] = {s2_56654, Value(21.0)}; call(G.hash_29, undefined, t124558, uint32_t(2)); })))))))});
(void)({ const Value t124559 = l_56655; ({ const Value t124560[] = {p_56660}; invoke(t124559, NM(5), SITE(84133), t124560, uint32_t(1)); }); });
if (((i_56657 > 1.0) && (i_56657 < 7.0))) {
(void)({ const Value t124561 = c2_56656; ({ const Value t124562[] = {p_56660}; invoke(t124561, NM(5), SITE(84134), t124562, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t124568 = listed({({ Arr* t124563 = array(2); spread(t124563, c2_56656); spread(t124563, ({ const Value t124566 = ({ const Value t124565 = ({ const Value t124564 = c2_56656; invoke(t124564, NM(197), SITE(84135), nullptr, uint32_t(0)); }); invoke(t124565, NM(187), SITE(84136), nullptr, uint32_t(0)); }); ({ const Value t124567[] = {Value(function(w9035, "", 2, {s2_56654}, 2))}; invoke(t124566, NM(41), SITE(84137), t124567, uint32_t(1)); }); })); Value{t124563}; })}); set(l_56655, NM(209), t124568, SITE(84138)); t124568; });
return l_56655;
}
// spiky 51704
Value w9041(const Call& c) { Globals& G = *now_; (void)c;     Value x_56689 = c[0]; Value y_56690 = c[1]; Value r_56691 = c[2]; Value s2_56692 = c[3]; Value t124603 = c[4]; if (t124603.undef()) t124603 = Value(9.0); Value n3_56693 = t124603; 
Value l_56694 = Value(array());
{ double i_56695 = 0.0;
for (; ({ double t124605 = i_56695; (t124605 < (num(n3_56693) * 2.0)); }); (i_56695 = (i_56695 + 1.0))) {
{
double a2_56696 = ((i_56695 / num(n3_56693)) * M_PI); double q2_56697 = (truthy(double(i32(i_56695) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t124606[] = {s2_56692, Value(i_56695)}; call(G.hash_29, undefined, t124606, uint32_t(2)); })))));
(void)({ const Value t124607 = l_56694; ({ const Value t124608[] = {listed({add(x_56689, Value(((std::cos(a2_56696) * num(r_56691)) * q2_56697))), add(y_56690, Value(((std::sin(a2_56696) * num(r_56691)) * q2_56697)))})}; invoke(t124607, NM(5), SITE(84148), t124608, uint32_t(1)); }); });
}
} }
return l_56694;
}
// has 57385
Value w9226(const Call& c) { (void)c;     Value R3_57789 = c[0]; 
return get(R3_57789, NM(2799), SITE(85777));
}
// function 57806
Value w9259(const Call& c) { Globals& G = *now_; (void)c;     Value e_57878 = c[0]; 
return ({ const Value t127496 = ({ const Value t127495[] = {e_57878}; call(G.open3_1680, undefined, t127495, uint32_t(1)); }); !truthy(t127496) ? t127496 : Value(less(get(get(e_57878, NM(102), SITE(85906)), NM(344), SITE(85907)), Value(1450.0), 1)); });
}
// cold 58322
Value w9320(const Call& c) { (void)c;     Value e_58181 = c[0]; 
return Value(less(get(e_58181, NM(307), SITE(86316)), Value(0.5), 1));
}
// function 61161
Value w9570(const Call& c) { Globals& G = *now_; (void)c;   const Value p_59423 = c.fn->held_()[0]; const Value T4_59422 = c.fn->held_()[1]; const Value town2_59419 = c.fn->held_()[2];  Value K2_59424 = c[0]; Value P14_59425 = c[1]; 
if (truthy(({ const bool t131316 = (Jmod(num(({ Value t131313 = get(p_59423, NM(92), SITE(88226)); add(t131313, get(T4_59422, NM(201), SITE(88227))); })), 3.0) == 2.0); t131316 ? Value(t131316) : ({ const Value t131315 = town2_59419; !truthy(t131315) ? t131315 : ({ const Value t131314[] = {K2_59424, get(p_59423, NM(90), SITE(88228))}; call(G.atSign_1833, undefined, t131314, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t131317 = P14_59425; ({ const Value t131318[] = {Value(0.0), Value(0.0), Value(1.6), TX(79), get(p_59423, NM(92), SITE(88229))}; invoke(t131317, NM(229), SITE(88230), t131318, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t131319[] = {P14_59425, Value(0.0), Value((-0.1)), Value(({ double t131320 = (truthy(town2_59419) ? 10.0 : 8.0); (t131320 + (3.0 * num(get(p_59423, NM(167), SITE(88231))))); })), Value(double(i32(num(({ Value t131321 = get(p_59423, NM(92), SITE(88232)); add(t131321, get(T4_59422, NM(201), SITE(88233))); }))) & i32(15.0)))}; call(G.palm_1613, undefined, t131319, uint32_t(5)); });
if (truthy(({ const Value t131323 = ({ const Value t131322 = town2_59419; !truthy(t131322) ? t131322 : Value(less(get(get(K2_59424, NM(154), SITE(88234)), NM(189), SITE(88235)), Value(0.02), 1)); }); !truthy(t131323) ? t131323 : Value(!truthy(get(get(K2_59424, NM(103), SITE(88236)), NM(1325), SITE(88237)))); }))) {
(void)({ const Value t131324[] = {K2_59424, P14_59425, Value(function(w9571, "", 2, {p_59423, T4_59422}, 2))}; call(G.alive_1521, undefined, t131324, uint32_t(3)); });
}
return undefined;
}
// function 63194
Value w9723(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60150 = c.fn->held_()[0]; const Value T4_60152 = c.fn->held_()[1]; const Value i_60151 = c.fn->held_()[2];   
Value P14_60153 = ({ const Value t133067[] = {K_60150, T4_60152}; call(G.kit3_1879, undefined, t133067, uint32_t(2)); }); Value log_60154 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t133068 = P14_60153; ({ const Value t133069[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_60154, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t133068, NM(133), SITE(89306), t133069, uint32_t(9)); }); });
(void)({ const Value t133070 = P14_60153; ({ const Value t133071[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_60154, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t133070, NM(221), SITE(89307), t133071, uint32_t(8)); }); });
(void)({ const Value t133072 = P14_60153; ({ const Value t133073[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t133074 = K_60150; ({ const Value t133075[] = {({ const Value t133076 = K_60150; ({ const Value t133077[] = {({ const Value t133078 = get(K_60150, NM(154), SITE(89308)); ({ const Value t133079[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t133078, NM(237), SITE(89309), t133079, uint32_t(1)); }); }), G.WARM3_275, Value((0.85 * num(({ const Value t133080 = get(K_60150, NM(154), SITE(89310)); ({ const Value t133081[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t133080, NM(81), SITE(89311), t133081, uint32_t(4)); }); }))))}; invoke(t133076, NM(199), SITE(89312), t133077, uint32_t(3)); }); })}; invoke(t133074, NM(198), SITE(89313), t133075, uint32_t(1)); }); })}; invoke(t133072, NM(211), SITE(89314), t133073, uint32_t(2)); }); });
(void)({ const Value t133082 = P14_60153; ({ const Value t133083[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_60154, Value(1.4)}; invoke(t133082, NM(213), SITE(89315), t133083, uint32_t(3)); }); });
(void)({ const Value t133084 = P14_60153; ({ const Value t133085[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t133084, NM(212), SITE(89316), t133085, uint32_t(5)); }); });
(void)({ const Value t133086 = P14_60153; ({ const Value t133087[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_60151, NM(86), SITE(89317))}; invoke(t133086, NM(222), SITE(89318), t133087, uint32_t(9)); }); });
(void)({ const Value t133088 = P14_60153; ({ const Value t133089[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t133088, NM(228), SITE(89319), t133089, uint32_t(7)); }); });
(void)({ const Value t133090 = P14_60153; ({ const Value t133091[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t133090, NM(213), SITE(89320), t133091, uint32_t(3)); }); });
for (Walk t133092(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t133092.next();) { const Value t133093 = listOf(t133092.now()); Value a2_60155 = element(t133093, 0.0); Value h4_60156 = element(t133093, 1.0);
(void)({ const Value t133094 = P14_60153; ({ const Value t133095[] = {a2_60155, Value((-1.0)), h4_60156, TX(92), Value(double(i32(num(a2_60155)) & i32(7.0)))}; invoke(t133094, NM(229), SITE(89321), t133095, uint32_t(5)); }); });
}
return undefined;
}
// oldsawmill 63228
Value w9726(const Call& c) { Globals& G = *now_; (void)c;     Value K_60163 = c[0]; Value i_60164 = c[1]; Value T4_60165 = c[2]; 
Value P14_60166 = ({ const Value t133127[] = {K_60163, T4_60165, made(SHAPE(177), {Value((less(({ const Value t133128 = T4_60165; ({ const Value t133129[] = {Value(1.0)}; invoke(t133128, NM(108), SITE(89349), t133129, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133127, uint32_t(3)); });
(void)({ const Value t133130 = P14_60166; ({ const Value t133131[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t133130, NM(211), SITE(89350), t133131, uint32_t(2)); }); });
(void)({ const Value t133132 = P14_60166; ({ const Value t133133[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t133132, NM(218), SITE(89351), t133133, uint32_t(2)); }); });
(void)({ const Value t133134 = P14_60166; ({ const Value t133135[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t133134, NM(213), SITE(89352), t133135, uint32_t(3)); }); });
(void)({ const Value t133136 = P14_60166; ({ const Value t133137[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t133136, NM(212), SITE(89353), t133137, uint32_t(5)); }); });
(void)({ const Value t133138 = P14_60166; ({ const Value t133139[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t133138, NM(211), SITE(89354), t133139, uint32_t(2)); }); });
(void)({ const Value t133140 = P14_60166; ({ const Value t133141[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t133140, NM(212), SITE(89355), t133141, uint32_t(5)); }); });
(void)({ const Value t133142 = P14_60166; ({ const Value t133143[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t133142, NM(213), SITE(89356), t133143, uint32_t(3)); }); });
{ double e_60167 = 0.0;
for (; (e_60167 < 9.0); (e_60167 = (e_60167 + 1.0))) {
(void)({ const Value t133145 = P14_60166; ({ const Value t133146[] = {Value(({ double t133147 = ((-28.0) + (Jmod(e_60167, 5.0) * 1.5)); (t133147 + ((e_60167 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_60167 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t133145, NM(215), SITE(89357), t133146, uint32_t(4)); }); });
} }
return undefined;
}
// milepin 63985
Value w9813(const Call& c) { (void)c;     Value K_60686 = c[0]; Value q2_60687 = c[1]; Value T4_60688 = c[2]; 
Value P14_60689 = f92(K_60686, T4_60688, undefined);
(void)({ const Value t134475 = P14_60689; ({ const Value t134476[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P14_60689, NM(205), SITE(90168)), Value(1.2)}; invoke(t134475, NM(213), SITE(90169), t134476, uint32_t(3)); }); });
(void)({ const Value t134477 = P14_60689; ({ const Value t134478[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t134477, NM(212), SITE(90170), t134478, uint32_t(5)); }); });
(void)({ const Value t134479 = P14_60689; ({ const Value t134480[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_60687, NM(92), SITE(90171)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t134479, NM(60), SITE(90172), t134480, uint32_t(5)); }); });
for (Walk t134481(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t134481.next();) { Value a2_60690 = t134481.now();
(void)({ const Value t134482 = P14_60689; ({ const Value t134483[] = {listed({listed({Value((num(a2_60690) - 0.25)), Value(0.0)}), listed({a2_60690, Value(0.8)}), listed({add(a2_60690, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t134482, NM(211), SITE(90173), t134483, uint32_t(2)); }); });
}
return undefined;
}
// muledeer 64507
Value w9868(const Call& c) { Globals& G = *now_; (void)c;     Value K_60986 = c[0]; Value q2_60987 = c[1]; Value T4_60988 = c[2]; 
(void)({ const Value t135225[] = {K_60986, q2_60987, (less(({ const Value t135226 = T4_60988; ({ const Value t135227[] = {Value(2.0)}; invoke(t135226, NM(108), SITE(90637), t135227, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1810) : TX(1809)), Value((2.0 + double(i32((num(({ const Value t135228 = T4_60988; ({ const Value t135229[] = {Value(1.0)}; invoke(t135228, NM(108), SITE(90638), t135229, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1591), {TX(1809), listed({TX(7316), TX(7347)}), Value(0.86)})}; call(G.flock_1915, undefined, t135225, uint32_t(6)); });
return undefined;
}
// function 64636
Value w9884(const Call& c) { (void)c;   const Value P14_61075 = c.fn->held_()[0]; const double h4_61076 = num(c.fn->held_()[1]); const Value T4_61072 = c.fn->held_()[2]; const double up6_61077 = num(c.fn->held_()[3]);   
(void)({ const Value t135432 = P14_61075; ({ const Value t135433[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_61076))}), listed({Value((-0.2)), Value((0.15 + h4_61076))}), listed({Value((-0.19)), Value((0.27 + h4_61076))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T4_61072, NM(200), SITE(90765))))))}; invoke(t135432, NM(213), SITE(90766), t135433, uint32_t(3)); }); });
(void)({ const Value t135434 = P14_61075; ({ const Value t135435[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_61076))}), listed({Value((-0.15)), Value((0.09 + h4_61076))}), listed({Value((-0.06)), Value((0.15 + h4_61076))}), listed({Value(0.05), Value(((0.15 + h4_61076) + up6_61077))}), listed({Value(0.1), Value((0.1 + h4_61076))}), listed({Value(0.09), Value((0.01 + h4_61076))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t135434, NM(211), SITE(90767), t135435, uint32_t(2)); }); });
(void)({ const Value t135436 = P14_61075; ({ const Value t135437[] = {listed({listed({Value(0.03), Value(((0.12 + h4_61076) + up6_61077))}), listed({Value(0.05), Value(((0.2 + h4_61076) + up6_61077))}), listed({Value(0.11), Value(((0.2 + h4_61076) + up6_61077))}), listed({Value(0.18), Value(((0.13 + h4_61076) + up6_61077))}), listed({Value(0.1), Value(((0.09 + h4_61076) + up6_61077))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t135436, NM(211), SITE(90768), t135437, uint32_t(2)); }); });
(void)({ const Value t135438 = P14_61075; ({ const Value t135439[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_61076))}), listed({Value(0.04), Value(((0.13 + h4_61076) + up6_61077))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t135438, NM(213), SITE(90769), t135439, uint32_t(3)); }); });
return undefined;
}
// at14 65407
Value f9966(double a2_61579, double b_61580, Value u_61581, double vx_61571, double vy_61572) { Globals& G = *now_; 
return listed({({ const Value t136895[] = {Value(a2_61579), Value(vx_61571), u_61581}; call(G.mix_26, undefined, t136895, uint32_t(3)); }), ({ const Value t136896[] = {Value(b_61580), Value(vy_61572), u_61581}; call(G.mix_26, undefined, t136896, uint32_t(3)); })});
}
// quiver 66571
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62053 = c[0]; 
Value L2_62055 = Value(array()); Value W8_62056 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t137660(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t137660.next();) { Value d_62069 = t137660.now();
(void)f10051(0.0, 0.46, (num(d_62069) * 0.5), 0.19, 2.0, W8_62056, L2_62055, s2_62053);
}
return ({ const Value t137661[] = {L2_62055, W8_62056}; call(G.many2_1955, undefined, t137661, uint32_t(2)); });
}
// function 66597
Value w10066(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62082 = c[0]; 
return ({ const Value t137693[] = {add(s2_62082, Value(80.0)), made(SHAPE(1617), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_1963, undefined, t137693, uint32_t(2)); });
}
// SKIRT 67505
Value w10198(const Call& c) { Globals& G = *now_; (void)c;     Value K_62658 = c[0]; 
return ({ const Value t139083 = K_62658; ({ const Value t139084[] = {G.BLACK9_1988, Value(0.22)}; invoke(t139083, NM(198), SITE(92880), t139084, uint32_t(2)); }); });
}
// function 67690
Value w10227(const Call& c) { (void)c;   const Value K_62801 = c.fn->held_()[0]; const Value i_62802 = c.fn->held_()[1];   
{ double j_62812 = 0.0;
for (; (j_62812 < 7.0); (j_62812 = (j_62812 + 1.0))) {
{
double u_62813 = ({ double t139464 = (num(get(K_62801, NM(105), SITE(93144))) * 0.22); (t139464 + (j_62812 * 1.9)); });
(void)({ const Value t139465 = K_62801; ({ const Value t139466[] = {add(add(get(i_62802, NM(64), SITE(93145)), Value(6.0)), Value((13.0 * std::sin(u_62813)))), Value(({ double t139467 = (num(get(i_62802, NM(88), SITE(93146))) - 6.0); (t139467 + (j_62812 * 0.4)); })), ({ Obj* t139468 = object(6); copyInto(t139468, ({ const Value t139469 = K_62801; ({ const Value t139470[] = {Value(Jmod(num(({ Value t139471 = get(i_62802, NM(86), SITE(93147)); add(t139471, Value(j_62812)); })), 89.0))}; invoke(t139469, NM(330), SITE(93148), t139470, uint32_t(1)); }); })); t139468->put(NM(117), Value(0.7)); t139468->put(NM(112), TX(7478)); t139468->put(NM(113), TX(7479)); t139468->put(NM(96), Value(((std::cos(u_62813) > 0.0) ? 1.0 : (-1.0)))); t139468->put(NM(93), Value(({ double t139472 = (num(get(K_62801, NM(105), SITE(93149))) * 7.0); (t139472 + j_62812); }))); Value{t139468}; })}; invoke(t139465, NM(107), SITE(93150), t139466, uint32_t(3)); }); });
}
} }
return undefined;
}
// green 68262
Value w10283(const Call& c) { (void)c;     Value K_63180 = c[0]; 
return ({ const Value t140730 = ({ Value t140724; t140724 = ({ const Value t140725 = get(get(K_63180, NM(101), SITE(94017)), NM(63), SITE(94018)); const Value t140726 = get(t140725, NM(2844), SITE(94019)); if (t140726.none()) goto L140723; ({ const Value t140727[] = {Value(Jmod(num(({ Value t140729 = ({ const Value t140728 = get(get(K_63180, NM(101), SITE(94020)), NM(327), SITE(94021)); !t140728.none() ? t140728 : Value(0.0); }); add(t140729, Value((num(get(get(K_63180, NM(103), SITE(94022)), NM(104), SITE(94023))) / 24.0))); })), 365.0))}; call(t140726, t140725, t140727, uint32_t(1)); }); }); L140723: t140724; }); !t140730.none() ? t140730 : Value(0.5); });
}
// roof 68680
Value w10293(const Call& c) { Globals& G = *now_; (void)c;     Value K_63212 = c[0]; Value i_63213 = c[1]; Value B12_63214 = c[2]; Value T4_63215 = c[3]; Value box10_63216 = c[4]; 
Value k_63217 = ({ const Value t140849[] = {i_63213}; call(G.look2_2033, undefined, t140849, uint32_t(1)); }); Value P14_63218 = ({ const Value t140850[] = {K_63212, ({ const Value t140851 = B12_63214; ({ const Value t140852[] = {Value(0.0)}; invoke(t140851, NM(90), SITE(94102), t140852, uint32_t(1)); }); }), ({ const Value t140853 = B12_63214; ({ const Value t140854[] = {Value(0.0)}; invoke(t140853, NM(207), SITE(94103), t140854, uint32_t(1)); }); }), get(B12_63214, NM(200), SITE(94104)), get(T4_63215, NM(205), SITE(94105))}; call(G.pen4_1730, undefined, t140850, uint32_t(5)); }); Value F6_63219 = ({ const Value t140855[] = {Value(22.0)}; call(box10_63216, undefined, t140855, uint32_t(1)); }); double y_63220 = 4.5; const Value t140856 = K_63212; needObject(t140856); Value c2_63222 = get(t140856, NM(110), SITE(94106)); Value L2_63223 = get(t140856, NM(154), SITE(94107));
if (equal(k_63217, TX(7541))) {
{
Value wood4_63230 = f10294(listed({Value(116.0), Value(86.0), Value(64.0)}), K_63212, T4_63215);
(void)f10296(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_63222, B12_63214, y_63220, F6_63219, K_63212, T4_63215, L2_63223);
for (Walk t140857(listed({Value((-11.5)), Value(11.5)})); t140857.next();) { Value a2_63232 = t140857.now();
(void)({ const Value t140858 = P14_63218; ({ const Value t140859[] = {Value((num(a2_63232) - 0.2)), Value(0.0), Value(0.4), Value(y_63220), wood4_63230}; invoke(t140858, NM(212), SITE(94108), t140859, uint32_t(5)); }); });
}
Value l_63231 = listed({listed({Value((-13.6)), Value((y_63220 - 0.35))}), listed({Value((-8.6)), Value((y_63220 + 2.6))}), listed({Value(0.0), Value((y_63220 + 3.5))}), listed({Value(8.6), Value((y_63220 + 2.6))}), listed({Value(13.6), Value((y_63220 - 0.35))})});
{ double e_63233 = 0.0;
for (; (e_63233 <= 26.0); (e_63233 = (e_63233 + 1.0))) {
(void)({ const Value t140861 = l_63231; ({ const Value t140862[] = {listed({Value((13.2 - (e_63233 * 1.02))), Value(((y_63220 - 0.1) - (truthy(double(i32(e_63233) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t140861, NM(5), SITE(94109), t140862, uint32_t(1)); }); });
} }
(void)({ const Value t140863 = P14_63218; ({ const Value t140864[] = {l_63231, f10294(listed({Value(176.0), Value(146.0), Value(96.0)}), K_63212, T4_63215)}; invoke(t140863, NM(211), SITE(94110), t140864, uint32_t(2)); }); });
(void)({ const Value t140865 = P14_63218; ({ const Value t140866[] = {({ const Value t140867 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t140868[] = {Value(function(w10297, "", 1, {Value(y_63220)}, 2))}; invoke(t140867, NM(41), SITE(94111), t140868, uint32_t(1)); }); }), ({ const Value t140869 = K_63212; ({ const Value t140870[] = {G.BLACK9_1988, Value(0.15)}; invoke(t140869, NM(198), SITE(94112), t140870, uint32_t(2)); }); }), Value(0.8)}; invoke(t140865, NM(213), SITE(94113), t140866, uint32_t(3)); }); });
(void)({ const Value t140871 = P14_63218; ({ const Value t140872[] = {listed({listed({Value((-3.0)), Value((y_63220 + 3.1))}), listed({Value((-2.6)), Value((y_63220 + 3.7))}), listed({Value(2.6), Value((y_63220 + 3.7))}), listed({Value(3.0), Value((y_63220 + 3.1))})}), f10294(listed({Value(134.0), Value(104.0), Value(70.0)}), K_63212, T4_63215)}; invoke(t140871, NM(211), SITE(94114), t140872, uint32_t(2)); }); });
}
} else {
if (equal(k_63217, TX(1781))) {
{
(void)f10296(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_63222, B12_63214, y_63220, F6_63219, K_63212, T4_63215, L2_63223);
for (Walk t140873(listed({Value((-11.5)), Value(11.5)})); t140873.next();) { Value a2_63236 = t140873.now();
(void)({ const Value t140874 = P14_63218; ({ const Value t140875[] = {Value((num(a2_63236) - 0.16)), Value(0.0), Value(0.32), Value(y_63220), f10294(listed({Value(214.0), Value(206.0), Value(186.0)}), K_63212, T4_63215)}; invoke(t140874, NM(212), SITE(94115), t140875, uint32_t(5)); }); });
}
(void)({ const Value t140876 = P14_63218; ({ const Value t140877[] = {listed({listed({Value((-13.4)), Value((y_63220 - 0.1))}), listed({Value((-12.2)), Value((y_63220 + 1.5))}), listed({Value(12.2), Value((y_63220 + 1.5))}), listed({Value(13.4), Value((y_63220 - 0.1))})}), f10294(listed({Value(150.0), Value(82.0), Value(62.0)}), K_63212, T4_63215)}; invoke(t140876, NM(211), SITE(94116), t140877, uint32_t(2)); }); });
Value l_63235 = Value(array());
{ double a2_63237 = (-12.6);
for (; (a2_63237 < 12.8); (void)(a2_63237 = (a2_63237 + 0.9))) {
(void)({ const Value t140879 = l_63235; ({ const Value t140880[] = {listed({listed({Value((a2_63237 * 1.03)), Value(y_63220)}), listed({Value((a2_63237 * 0.95)), Value((y_63220 + 1.45))})})}; invoke(t140879, NM(5), SITE(94117), t140880, uint32_t(1)); }); });
} }
(void)({ const Value t140881 = P14_63218; ({ const Value t140882[] = {l_63235, ({ const Value t140883 = K_63212; ({ const Value t140884[] = {G.BLACK9_1988, Value(0.16)}; invoke(t140883, NM(198), SITE(94118), t140884, uint32_t(2)); }); }), Value(0.7)}; invoke(t140881, NM(213), SITE(94119), t140882, uint32_t(3)); }); });
}
} else {
{
Value w_63238 = f10294(listed({Value(232.0), Value(224.0), Value(202.0)}), K_63212, T4_63215);
for (Walk t140885(listed({Value((-11.5)), Value(11.5)})); t140885.next();) { Value a2_63240 = t140885.now();
{
(void)({ const Value t140886 = P14_63218; ({ const Value t140887[] = {Value((num(a2_63240) - 0.3)), Value(0.0), Value(0.6), Value(y_63220), w_63238}; invoke(t140886, NM(212), SITE(94120), t140887, uint32_t(5)); }); });
(void)({ const Value t140888 = P14_63218; ({ const Value t140889[] = {Value((num(a2_63240) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f10294(get(T4_63215, NM(846), SITE(94121)), K_63212, T4_63215), Value(false)}; invoke(t140888, NM(212), SITE(94122), t140889, uint32_t(6)); }); });
}
}
(void)f10296(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_63222, B12_63214, y_63220, F6_63219, K_63212, T4_63215, L2_63223);
(void)({ const Value t140890 = P14_63218; ({ const Value t140891[] = {Value((-13.5)), Value((y_63220 - 0.1)), Value(27.0), Value(1.35), w_63238}; invoke(t140890, NM(212), SITE(94123), t140891, uint32_t(5)); }); });
(void)({ const Value t140892 = P14_63218; ({ const Value t140893[] = {Value((-13.5)), Value((y_63220 - 0.1)), Value(27.0), Value(0.34), f10294(get(T4_63215, NM(846), SITE(94124)), K_63212, T4_63215), Value(false)}; invoke(t140892, NM(212), SITE(94125), t140893, uint32_t(6)); }); });
double n3_63239 = 18.0;
{ double e_63241 = 0.0;
for (; (e_63241 < n3_63239); (e_63241 = (e_63241 + 1.0))) {
{
double a2_63242 = ((-13.5) + ((27.0 * e_63241) / n3_63239));
(void)({ const Value t140895 = P14_63218; ({ const Value t140896[] = {listed({listed({Value(a2_63242), Value((y_63220 + 0.34))}), listed({Value((a2_63242 + 0.75)), Value((y_63220 + 1.02))}), listed({Value((a2_63242 + 1.5)), Value((y_63220 + 0.34))})}), f10294(((Jmod(e_63241, 3.0) == 0.0) ? listed({Value(58.0), Value(116.0), Value(120.0)}) : ((Jmod(e_63241, 3.0) == 1.0) ? listed({Value(220.0), Value(158.0), Value(56.0)}) : listed({Value(190.0), Value(76.0), Value(56.0)}))), K_63212, T4_63215), Value(false)}; invoke(t140895, NM(211), SITE(94126), t140896, uint32_t(3)); }); });
}
} }
}
}
}
if (less(get(L2_63223, NM(189), SITE(94127)), Value(0.01), 1)) {
for (Walk t140897(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t140897.next();) { Value a2_63243 = t140897.now();
(void)({ const Value t140898[] = {K_63212, ({ const Value t140899 = P14_63218; ({ const Value t140900[] = {a2_63243}; invoke(t140899, NM(90), SITE(94128), t140900, uint32_t(1)); }); }), ({ const Value t140901 = P14_63218; ({ const Value t140902[] = {Value((y_63220 - 0.3))}; invoke(t140901, NM(207), SITE(94129), t140902, uint32_t(1)); }); }), Value((5.0 * num(get(B12_63214, NM(200), SITE(94130))))), G.WARM9_1987, Value((0.34 * num(get(L2_63223, NM(189), SITE(94131)))))}; call(G.glow_1731, undefined, t140898, uint32_t(6)); });
}
}
return undefined;
}
// mat5 68681
Value f10294(Value q2_63226, Value K_63212, Value T4_63215) { 
return ({ const Value t140903 = K_63212; ({ const Value t140904[] = {({ const Value t140905 = T4_63215; ({ const Value t140906[] = {q2_63226}; invoke(t140905, NM(614), SITE(94132), t140906, uint32_t(1)); }); })}; invoke(t140903, NM(198), SITE(94133), t140904, uint32_t(1)); }); });
}
// function 69071
Value w10356(const Call& c) { (void)c;     Value v_63422 = c[0]; 
return Value((num(v_63422) * 0.8));
}
// function 69247
Value w10380(const Call& c) { (void)c;   const Value P14_63496 = c.fn->held_()[0]; const Value mat5_63497 = c.fn->held_()[1]; const Value S37_63495 = c.fn->held_()[2];   
(void)({ const Value t141678 = P14_63496; ({ const Value t141679[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t141680[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_63497, undefined, t141680, uint32_t(1)); })}; invoke(t141678, NM(211), SITE(94601), t141679, uint32_t(2)); }); });
if (truthy(get(S37_63495, NM(356), SITE(94602)))) {
(void)({ const Value t141681 = P14_63496; ({ const Value t141682[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t141683[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_63497, undefined, t141683, uint32_t(1)); }), Value(1.1)}; invoke(t141681, NM(213), SITE(94603), t141682, uint32_t(3)); }); });
}
return undefined;
}
// pen5 69432
Value w10402(const Call& c) { (void)c;     Value K_63561 = c[0]; Value x_63562 = c[1]; Value y_63563 = c[2]; Value m3_63564 = c[3]; Value ink_63565 = c[4]; Value t141879 = c[5]; if (t141879.undef()) t141879 = Value(1.0); Value dir_63566 = t141879; 
const Value t141880 = K_63561; needObject(t141880); Value c2_63567 = get(t141880, NM(110), SITE(94732)); Value X_63568 = Value(function(w10403, "X", 1, {x_63562, m3_63564, dir_63566}, 2)); Value Y_63569 = Value(function(w10404, "Y", 1, {y_63563, m3_63564}, 2));
return made(SHAPE(1676), {X_63568, Y_63569, m3_63564, ink_63565, dir_63566, Value(function(w10405, "area", 2, {c2_63567, X_63568, Y_63569, ink_63565, x_63562, m3_63564, dir_63566, y_63563}, 0)), Value(function(w10406, "lines", 3, {c2_63567, X_63568, Y_63569, ink_63565, x_63562, m3_63564, dir_63566, y_63563}, 0)), Value(function(w10407, "curve", 2, {c2_63567, X_63568, Y_63569, ink_63565, x_63562, m3_63564, dir_63566, y_63563}, 0)), Value(function(w10408, "box", 6, {}, 0)), Value(function(w10409, "disc", 5, {c2_63567, X_63568, Y_63569, m3_63564, ink_63565, x_63562, dir_63566, y_63563}, 0)), Value(function(w10410, "text", 5, {m3_63564, K_63561, c2_63567, X_63568, Y_63569, x_63562, dir_63566, y_63563}, 0))});
}
// palm3 69591
Value w10426(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63700 = c[0]; 
double bend3_63701 = ((num(({ const Value t142078[] = {s2_63700, Value(1.0)}; call(G.hash_29, undefined, t142078, uint32_t(2)); })) - 0.5) * 0.5); Value m3_63702 = Value(array()); double n3_63704 = 7.0; Value bark2_63705 = Value(array());
{ double i_63709 = 0.0;
for (; (i_63709 <= n3_63704); (i_63709 = (i_63709 + 1.0))) {
(void)({ const Value t142080 = bark2_63705; ({ const Value t142081[] = {listed({Value(({ double t142082 = f10427((i_63709 / n3_63704), bend3_63701); (t142082 - (truthy(i_63709) ? 0.011 : 0.02)); })), Value(((i_63709 / n3_63704) * 0.8))})}; invoke(t142080, NM(5), SITE(94844), t142081, uint32_t(1)); }); });
} }
{ double i_63710 = n3_63704;
for (; (i_63710 >= 0.0); (i_63710 = (i_63710 - 1.0))) {
(void)({ const Value t142084 = bark2_63705; ({ const Value t142085[] = {listed({Value(({ double t142086 = f10427((i_63710 / n3_63704), bend3_63701); (t142086 + (truthy(i_63710) ? 0.011 : 0.02)); })), Value(((i_63710 / n3_63704) * 0.8))})}; invoke(t142084, NM(5), SITE(94845), t142085, uint32_t(1)); }); });
} }
(void)({ const Value t142087 = m3_63702; ({ const Value t142088[] = {bark2_63705}; invoke(t142087, NM(5), SITE(94846), t142088, uint32_t(1)); }); });
double k_63706 = (9.0 + double(i32((num(({ const Value t142089[] = {s2_63700, Value(2.0)}; call(G.hash_29, undefined, t142089, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_63711 = 0.0;
for (; (i_63711 < k_63706); (i_63711 = (i_63711 + 1.0))) {
{
double u_63712 = (i_63711 / (k_63706 - 1.0)); Value a2_63713 = ({ Value t142093 = ({ const Value t142091[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_63712)}; call(G.mix_26, undefined, t142091, uint32_t(3)); }); add(t142093, Value((0.14 * (num(({ const Value t142092[] = {s2_63700, Value(i_63711), Value(3.0)}; call(G.hash_29, undefined, t142092, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t142094 = m3_63702; ({ const Value t142095[] = {({ const Value t142096[] = {Value(f10427(1.0, bend3_63701)), Value(0.8), a2_63713, Value((0.27 + (0.06 * num(({ const Value t142097[] = {s2_63700, Value(i_63711), Value(4.0)}; call(G.hash_29, undefined, t142097, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_63713)))))), Value(0.035)}; call(G.frond_2093, undefined, t142096, uint32_t(6)); })}; invoke(t142094, NM(5), SITE(94847), t142095, uint32_t(1)); }); });
}
} }
{ double e_63714 = 0.0;
for (; (e_63714 < 3.0); (e_63714 = (e_63714 + 1.0))) {
(void)({ const Value t142099 = m3_63702; ({ const Value t142100[] = {({ const Value t142101[] = {add(s2_63700, Value(e_63714)), Value(({ double t142102 = f10427(1.0, bend3_63701); (t142102 + ((e_63714 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_2092, undefined, t142101, uint32_t(6)); })}; invoke(t142099, NM(5), SITE(94848), t142100, uint32_t(1)); }); });
} }
Value g_63707 = ({ const Value t142103[] = {m3_63702}; call(G.many3_2088, undefined, t142103, uint32_t(1)); });
(void)({ const Value t142104 = bark2_63705; set(g_63707, NM(195), t142104, SITE(94849)); t142104; });
(void)({ const double t142105 = 14.0; set(g_63707, NM(1402), Value(t142105), SITE(94850)); t142105; });
(void)({ const Value t142106 = listed({listed({Value(((bend3_63701 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f10427(1.0, bend3_63701) - 0.02)), Value(0.72)}), listed({Value((f10427(1.0, bend3_63701) - 0.24)), Value(0.68)}), listed({Value((f10427(1.0, bend3_63701) - 0.2)), Value(0.86)}), listed({Value(f10427(1.0, bend3_63701)), Value(1.0)}), listed({Value((f10427(1.0, bend3_63701) + 0.2)), Value(0.88)}), listed({Value((f10427(1.0, bend3_63701) + 0.25)), Value(0.7)}), listed({Value((f10427(1.0, bend3_63701) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_63707, NM(312), t142106, SITE(94851)); t142106; });
return g_63707;
}
// top2 71598
double f10547(double a2_64741) { 
double u_64742 = ((a2_64741 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_64742) * (1.0 - u_64742)));
}
// function 71867
Value w10554(const Call& c) { (void)c;     Value y_64802 = c[0]; 
return listed({listed({Value((-6.0)), y_64802}), listed({Value((-2.1)), y_64802})});
}
// function 74757
Value w10754(const Call& c) { (void)c;   const Value K_66238 = c.fn->held_()[0]; const Value i_66239 = c.fn->held_()[1];   
(void)({ const Value t149385 = K_66238; ({ const Value t149386[] = {Value((num(get(i_66239, NM(64), SITE(99354))) - 3.0)), Value((num(get(i_66239, NM(88), SITE(99355))) - 1.2)), ({ Obj* t149387 = object(3); copyInto(t149387, ({ const Value t149388 = K_66238; ({ const Value t149389[] = {get(i_66239, NM(86), SITE(99356))}; invoke(t149388, NM(330), SITE(99357), t149389, uint32_t(1)); }); })); t149387->put(NM(95), TX(615)); t149387->put(NM(96), Value(1.0)); Value{t149387}; })}; invoke(t149385, NM(107), SITE(99358), t149386, uint32_t(3)); }); });
(void)({ const Value t149390 = K_66238; ({ const Value t149391[] = {add(get(i_66239, NM(64), SITE(99359)), Value(4.6)), Value((num(get(i_66239, NM(88), SITE(99360))) - 1.2)), ({ Obj* t149392 = object(3); copyInto(t149392, ({ const Value t149393 = K_66238; ({ const Value t149394[] = {add(get(i_66239, NM(86), SITE(99361)), Value(1.0))}; invoke(t149393, NM(330), SITE(99362), t149394, uint32_t(1)); }); })); t149392->put(NM(95), TX(615)); t149392->put(NM(96), Value((-1.0))); Value{t149392}; })}; invoke(t149390, NM(107), SITE(99363), t149391, uint32_t(3)); }); });
(void)({ const Value t149395 = K_66238; ({ const Value t149396[] = {add(get(i_66239, NM(64), SITE(99364)), Value(13.6)), Value((num(get(i_66239, NM(88), SITE(99365))) - 1.0)), ({ Obj* t149397 = object(4); copyInto(t149397, ({ const Value t149398 = K_66238; ({ const Value t149399[] = {add(get(i_66239, NM(86), SITE(99366)), Value(2.0))}; invoke(t149398, NM(330), SITE(99367), t149399, uint32_t(1)); }); })); t149397->put(NM(95), TX(856)); t149397->put(NM(517), TX(1960)); t149397->put(NM(96), Value((-1.0))); Value{t149397}; })}; invoke(t149395, NM(107), SITE(99368), t149396, uint32_t(3)); }); });
return undefined;
}
// by 75229
Value w10806(const Call& c) { (void)c;     Value dry6_66588 = c[0]; Value wet6_66589 = c[1]; Value t150386 = c[2]; if (t150386.undef()) t150386 = Value(1.0); Value most_66590 = t150386; 
return Value(function(w10807, "", 1, {dry6_66588, wet6_66589, most_66590}, 2));
}
// scarp 75274
Value w10821(const Call& c) { Globals& G = *now_; (void)c;     Value X_66660 = c[0]; Value z_66661 = c[1]; Value base9_66662 = c[2]; Value k_66663 = c[3]; Value sd_66664 = c[4]; 
Value n3_66665 = ({ const Value t150470[] = {sd_66664, k_66663, X_66660, z_66661}; call(G.roll2_2229, undefined, t150470, uint32_t(4)); }); Value side7_66666 = ({ const Value t150471[] = {Value((num(({ const Value t150472[] = {sd_66664, Value(610.0), Value((num(X_66660) / 2300.0))}; call(G.noise_30, undefined, t150472, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t150471, uint32_t(3)); }); double off3_66667 = Jmax(0.0, (num(z_66661) - 45.0)); Value near13_66668 = ({ Value t150473 = add(base9_66662, Value((Jmin(off3_66667, 620.0) * (less(side7_66666, Value(0.0), 1) ? (0.3 * num(side7_66666)) : (0.42 * num(side7_66666)))))); add(t150473, Value(((off3_66667 * 0.06) * num(n3_66665)))); });
if (less(z_66661, Value(700.0), 0)) {
return near13_66668;
}
double r_66669 = (1.0 - std::fabs(num(({ const Value t150474[] = {sd_66664, k_66663, Value((num(X_66660) / ((num(z_66661) * 0.3) + 1500.0)))}; call(G.noise_30, undefined, t150474, uint32_t(3)); })))); double r22_66670 = (1.0 - std::fabs(num(({ const Value t150475[] = {sd_66664, add(k_66663, Value(40.0)), Value((num(X_66660) / ((num(z_66661) * 0.1) + 420.0)))}; call(G.noise_30, undefined, t150475, uint32_t(3)); })))); Value wall4_66671 = ({ const Value t150476[] = {sd_66664, add(k_66663, Value(300.0)), Value((num(X_66660) / ((num(z_66661) * 0.2) + 700.0)))}; call(G.noise_30, undefined, t150476, uint32_t(3)); }); Value top2_66672 = ({ const Value t150477[] = {Value(((760.0 + ((260.0 * r_66669) * r_66669)) + (90.0 * num(n3_66665)))), Value((((1500.0 + ((560.0 * r_66669) * r_66669)) + ((190.0 * r22_66670) * r22_66670)) + (210.0 * num(({ const Value t150478[] = {wall4_66671, Value(0.05), Value(0.13)}; call(G.ease_28, undefined, t150478, uint32_t(3)); }))))), ({ const Value t150479[] = {({ const Value t150480[] = {Value((num(({ const Value t150481[] = {sd_66664, Value(610.0), Value((num(X_66660) / (1900.0 + (num(z_66661) * 0.6))))}; call(G.noise_30, undefined, t150481, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t150480, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_28, undefined, t150479, uint32_t(3)); })}; call(G.mix_26, undefined, t150477, uint32_t(3)); });
return ({ const Value t150482[] = {near13_66668, top2_66672, ({ const Value t150483[] = {Value(std::log(num(z_66661))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_28, undefined, t150483, uint32_t(3)); })}; call(G.mix_26, undefined, t150482, uint32_t(3)); });
}
// species 75835
Value w10848(const Call& c) { (void)c;     Value r_66720 = c[0]; 
return (less(r_66720, Value(0.74), 0) ? listed({TX(1724), Value(0.4), Value(0.9)}) : (less(r_66720, Value(0.84), 0) ? listed({TX(1956), Value(4.0), Value(8.0)}) : (less(r_66720, Value(0.92), 0) ? listed({TX(7532), Value(3.0), Value(6.0)}) : listed({TX(97), Value(0.5), Value(1.8)}))));
}
// dry 76068
Value w10855(const Call& c) { Globals& G = *now_; (void)c;     Value d_66727 = c[0]; 
return Value(((0.24 * num(({ const Value t150517[] = {d_66727}; call(G.green2_2220, undefined, t150517, uint32_t(1)); }))) - 0.14));
}
// snow 77103
Value w10962(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 77868
Value w10988(const Call& c) { (void)c;   const Value K_67121 = c.fn->held_()[0];  Value q2_67124 = c[0]; 
return Value(((equal(get(q2_67124, NM(9), SITE(100533)), TX(40)) && ({ double t151435 = (num(get(q2_67124, NM(64), SITE(100534))) - 60.0); less(Value(t151435), add(get(K_67121, NM(64), SITE(100535)), Value(400.0)), 0); })) && ({ Value t151436 = add(get(q2_67124, NM(65), SITE(100536)), Value(400.0)); less(t151436, get(K_67121, NM(64), SITE(100537)), 1); })));
}
// mangrove 78072
Value w11019(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151679[] = {Value(5.0), ({ const Value t151680[] = {G.mangrove_2328}; call(G.mid3_2103, undefined, t151680, uint32_t(1)); })}; call(G.set6_2086, undefined, t151679, uint32_t(2)); });
}
// palmetto 78072
Value w11021(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151683[] = {G.palmetto_2330}; call(G.soft4_2333, undefined, t151683, uint32_t(1)); });
}
// funpark 79135
Value w11089(const Call& c) { Globals& G = *now_; (void)c;     Value K_67786 = c[0]; Value i_67787 = c[1]; Value T4_67788 = c[2]; 
const Value t153420 = T4_67788; needObject(t153420); Value r_67789 = get(t153420, NM(108), SITE(101709)); const Value t153421 = K_67786; needObject(t153421); Value c2_67790 = get(t153421, NM(110), SITE(101710)); Value css11_67791 = get(t153421, NM(198), SITE(101711)); Value L2_67792 = get(t153421, NM(154), SITE(101712)); Value time_67793 = get(t153421, NM(105), SITE(101713)); Value P14_67794 = ({ const Value t153422[] = {K_67786, i_67787, T4_67788}; call(G.begin_2315, undefined, t153422, uint32_t(3)); }); Value l_67796 = Value(array()); Value q2_67797 = ({ const Value t153423 = T4_67788; ({ const Value t153424[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t153423, NM(206), SITE(101714), t153424, uint32_t(1)); }); }); Value lat__67798 = Value(array());
{ double x_67806 = (-62.0);
for (; (x_67806 <= 22.0); (void)(x_67806 = (x_67806 + 2.0))) {
(void)({ const Value t153426 = l_67796; ({ const Value t153427[] = {listed({Value(x_67806), Value(f11090(x_67806))})}; invoke(t153426, NM(5), SITE(101715), t153427, uint32_t(1)); }); });
} }
{ double x_67807 = (-62.0);
for (; (x_67807 <= 22.0); (void)(x_67807 = (x_67807 + 6.0))) {
(void)({ const Value t153429 = lat__67798; ({ const Value t153430[] = {listed({listed({Value(x_67807), Value(0.0)}), listed({Value(x_67807), Value(f11090(x_67807))})}), listed({listed({Value(x_67807), Value(0.0)}), listed({Value((x_67807 + 6.0)), Value(Jmin(f11090((x_67807 + 6.0)), 8.0))})})}; invoke(t153429, NM(5), SITE(101716), t153430, uint32_t(2)); }); });
} }
(void)({ const Value t153431 = P14_67794; ({ const Value t153432[] = {lat__67798, ({ const Value t153433[] = {({ const Value t153434 = K_67786; ({ const Value t153435[] = {({ const Value t153436 = L2_67792; ({ const Value t153437[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t153436, NM(237), SITE(101717), t153437, uint32_t(1)); }); }), get(L2_67792, NM(63), SITE(101718)), Value(0.1)}; invoke(t153434, NM(199), SITE(101719), t153435, uint32_t(3)); }); }), Value(0.8)}; call(css11_67791, undefined, t153433, uint32_t(2)); }), Value(0.8)}; invoke(t153431, NM(213), SITE(101720), t153432, uint32_t(3)); }); });
(void)({ const Value t153438 = P14_67794; ({ const Value t153439[] = {listed({l_67796}), ({ const Value t153440 = T4_67788; ({ const Value t153441[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t153440, NM(206), SITE(101721), t153441, uint32_t(1)); }); }), Value(1.6)}; invoke(t153438, NM(213), SITE(101722), t153439, uint32_t(3)); }); });
double u_67799 = Jmod(num(({ double t153443 = (num(time_67793) * 0.16); add(Value(t153443), ({ const Value t153442[] = {Value(1.0)}; call(r_67789, undefined, t153442, uint32_t(1)); })); })), 1.0); double X_67800 = ((-62.0) + (84.0 * u_67799));
{ double e_67808 = 0.0;
for (; (e_67808 < 5.0); (e_67808 = (e_67808 + 1.0))) {
{
double x_67809 = (X_67800 - (e_67808 * 2.4));
if ((x_67809 > (-62.0))) {
(void)({ const Value t153445 = P14_67794; ({ const Value t153446[] = {Value((x_67809 - 1.0)), Value((f11090(x_67809) + 0.3)), Value(2.0), Value(1.3), ({ const Value t153447 = T4_67788; ({ const Value t153448[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t153447, NM(206), SITE(101723), t153448, uint32_t(1)); }); })}; invoke(t153445, NM(212), SITE(101724), t153446, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t153449 = P14_67794; ({ const Value t153450[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_67797, Value(1.3)}; invoke(t153449, NM(213), SITE(101725), t153450, uint32_t(3)); }); });
double R3_67801 = 24.0; Value rim4_67802 = Value(array());
{ double e_67810 = 0.0;
for (; (e_67810 <= 32.0); (e_67810 = (e_67810 + 1.0))) {
(void)({ const Value t153452 = rim4_67802; ({ const Value t153453[] = {listed({Value((50.0 + (R3_67801 * std::cos(({ double t153454 = (e_67810 / 32.0); (t153454 * G.TAU41_2303); }))))), Value((27.0 + (R3_67801 * std::sin(({ double t153455 = (e_67810 / 32.0); (t153455 * G.TAU41_2303); })))))})}; invoke(t153452, NM(5), SITE(101726), t153453, uint32_t(1)); }); });
} }
(void)({ const Value t153456 = P14_67794; ({ const Value t153457[] = {({ Arr* t153458 = array(2); t153458->push(rim4_67802); spread(t153458, ({ const Value t153459 = global(NM(136), SITE(101727)); ({ const Value t153460[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w11091, "", 2, {time_67793, Value(R3_67801)}, 2))}; invoke(t153459, NM(80), SITE(101728), t153460, uint32_t(2)); }); })); Value{t153458}; }), ({ const Value t153461[] = {({ const Value t153462 = K_67786; ({ const Value t153463[] = {({ const Value t153464 = L2_67792; ({ const Value t153465[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t153464, NM(237), SITE(101729), t153465, uint32_t(1)); }); }), get(K_67786, NM(204), SITE(101730)), Value(0.2)}; invoke(t153462, NM(199), SITE(101731), t153463, uint32_t(3)); }); }), Value(0.9)}; call(css11_67791, undefined, t153461, uint32_t(2)); }), Value(0.9)}; invoke(t153456, NM(213), SITE(101732), t153457, uint32_t(3)); }); });
{ double e_67814 = 0.0;
for (; (e_67814 < 16.0); (e_67814 = (e_67814 + 1.0))) {
{
double a2_67815 = ({ double t153468 = ({ double t153467 = (e_67814 / 16.0); (t153467 * G.TAU41_2303); }); (t153468 + (num(time_67793) * 0.06)); }); double x_67816 = (50.0 + (R3_67801 * std::cos(a2_67815))); double y_67817 = (27.0 + (R3_67801 * std::sin(a2_67815)));
(void)({ const Value t153469 = P14_67794; ({ const Value t153470[] = {Value((x_67816 - 1.2)), Value((y_67817 - 2.6)), Value(2.4), Value(2.0), ({ const Value t153471 = T4_67788; ({ const Value t153472[] = {({ Value t153473 = G.SHADE_2311; element(t153473, Jmod(e_67814, 6.0)); })}; invoke(t153471, NM(206), SITE(101733), t153472, uint32_t(1)); }); }), Value(false)}; invoke(t153469, NM(212), SITE(101734), t153470, uint32_t(6)); }); });
if (less(get(L2_67792, NM(189), SITE(101735)), Value(0.02), 1)) {
{
(void)({ const Value t153478 = ({ const Value t153474[] = {({ Value t153477 = G.NEON3_2073; element(t153477, ({ Value t153476 = G.TUBES_2310; element(t153476, Jmod(({ double t153475 = e_67814; (t153475 + double(i32((num(time_67793) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L2_67792, NM(189), SITE(101736)))))}; call(css11_67791, undefined, t153474, uint32_t(2)); }); set(c2_67790, NM(49), t153478, SITE(101737)); t153478; });
(void)({ const Value t153479 = c2_67790; ({ const Value t153480[] = {Value((num(({ const Value t153481 = P14_67794; ({ const Value t153482[] = {Value(x_67816)}; invoke(t153481, NM(90), SITE(101738), t153482, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t153483 = P14_67794; ({ const Value t153484[] = {Value(y_67817)}; invoke(t153483, NM(207), SITE(101739), t153484, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t153479, NM(243), SITE(101740), t153480, uint32_t(4)); }); });
}
}
}
} }
for (Walk t153485(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t153485.next();) { const Value t153486 = listOf(t153485.now()); Value x_67818 = element(t153486, 0.0); Value w_67819 = element(t153486, 1.0); Value h5_67820 = element(t153486, 2.0);
{
(void)({ const Value t153487 = P14_67794; ({ const Value t153488[] = {x_67818, Value(0.0), w_67819, h5_67820, ({ const Value t153489 = T4_67788; ({ const Value t153490[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t153489, NM(206), SITE(101741), t153490, uint32_t(1)); }); })}; invoke(t153487, NM(212), SITE(101742), t153488, uint32_t(5)); }); });
(void)({ const Value t153491 = P14_67794; ({ const Value t153492[] = {listed({listed({Value((num(x_67818) - 1.0)), h5_67820}), listed({add(x_67818, Value((num(w_67819) / 2.0))), add(h5_67820, Value(12.0))}), listed({add(add(x_67818, w_67819), Value(1.0)), h5_67820})}), ({ const Value t153493 = T4_67788; ({ const Value t153494[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t153493, NM(206), SITE(101743), t153494, uint32_t(1)); }); })}; invoke(t153491, NM(211), SITE(101744), t153492, uint32_t(2)); }); });
(void)({ const Value t153495 = P14_67794; ({ const Value t153496[] = {add(x_67818, Value((num(w_67819) * 0.35))), Value((num(h5_67820) * 0.6)), Value((num(w_67819) * 0.3)), Value(3.0), ({ const Value t153497[] = {K_67786, ({ const Value t153498[] = {x_67818, Value(3.0)}; call(G.hash_29, undefined, t153498, uint32_t(2)); })}; call(G.pane3_2077, undefined, t153497, uint32_t(2)); }), Value(false)}; invoke(t153495, NM(212), SITE(101745), t153496, uint32_t(6)); }); });
}
}
(void)({ const Value t153499 = P14_67794; ({ const Value t153500[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t153501 = T4_67788; ({ const Value t153502[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t153501, NM(206), SITE(101746), t153502, uint32_t(1)); }); })}; invoke(t153499, NM(212), SITE(101747), t153500, uint32_t(5)); }); });
{ double e_67821 = 0.0;
for (; (e_67821 < 7.0); (e_67821 = (e_67821 + 1.0))) {
(void)({ const Value t153504 = P14_67794; ({ const Value t153505[] = {Value(((-8.0) + (e_67821 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t153506 = T4_67788; ({ const Value t153507[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t153506, NM(206), SITE(101748), t153507, uint32_t(1)); }); }), Value(false)}; invoke(t153504, NM(212), SITE(101749), t153505, uint32_t(6)); }); });
} }
if (less(get(L2_67792, NM(189), SITE(101750)), Value(0.05), 1)) {
{
(void)({ const Value t153508[] = {K_67786, P14_67794, listed({l_67796}), get(G.NEON3_2073, NM(786), SITE(101751)), Value(1.2)}; call(G.tube4_2080, undefined, t153508, uint32_t(5)); });
(void)({ const Value t153509[] = {K_67786, P14_67794, listed({rim4_67802}), get(G.NEON3_2073, NM(1516), SITE(101752)), Value(1.2)}; call(G.tube4_2080, undefined, t153509, uint32_t(5)); });
(void)({ const Value t153510[] = {K_67786, ({ const Value t153511 = P14_67794; ({ const Value t153512[] = {Value(6.0)}; invoke(t153511, NM(90), SITE(101753), t153512, uint32_t(1)); }); }), ({ const Value t153513 = P14_67794; ({ const Value t153514[] = {Value(16.0)}; invoke(t153513, NM(207), SITE(101754), t153514, uint32_t(1)); }); }), Value((90.0 * num(get(P14_67794, NM(200), SITE(101755))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L2_67792, NM(189), SITE(101756)))))}; call(G.glow2_2079, undefined, t153510, uint32_t(6)); });
}
}
double h4_67803 = Jmod(num(get(get(K_67786, NM(103), SITE(101757)), NM(104), SITE(101758))), 24.0); double show3_67804 = ({ Value t153517 = ({ const Value t153515[] = {Value(h4_67803), Value(21.0), Value(21.05)}; call(G.ease_28, undefined, t153515, uint32_t(3)); }); (num(t153517) * (1.0 - num(({ const Value t153516[] = {Value(h4_67803), Value(21.45), Value(21.5)}; call(G.ease_28, undefined, t153516, uint32_t(3)); })))); });
if (((show3_67804 > 0.01) && less(get(get(K_67786, NM(102), SITE(101759)), NM(83), SITE(101760)), Value(0.3), 0))) {
{ double e_67822 = 0.0;
for (; (e_67822 < 4.0); (e_67822 = (e_67822 + 1.0))) {
{
const Value t153519 = listOf(f48(time_67793, Value(0.45), Value(e_67822), Value(17.0))); Value t_67823 = element(t153519, 0.0); Value r4_67824 = element(t153519, 1.0); double n3_67825 = double(i32((num(({ const Value t153520[] = {Value(4.0)}; call(r4_67824, undefined, t153520, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_67826 = ((num(({ const Value t153521[] = {Value(1.0)}; call(r4_67824, undefined, t153521, uint32_t(1)); })) - 0.5) * 90.0); double b_67827 = (62.0 + (34.0 * num(({ const Value t153522[] = {Value(2.0)}; call(r4_67824, undefined, t153522, uint32_t(1)); })))); Value col_67828 = ({ Value t153525 = G.NEON3_2073; element(t153525, ({ Value t153524 = G.TUBES_2310; element(t153524, double(i32((num(({ const Value t153523[] = {Value(3.0)}; call(r4_67824, undefined, t153523, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_67829 = (22.0 * num(({ const Value t153526[] = {t_67823, Value(0.05), Value(0.7)}; call(G.ease_28, undefined, t153526, uint32_t(3)); })));
{ double v_67830 = 0.0;
for (; (v_67830 < 22.0); (v_67830 = (v_67830 + 1.0))) {
{
double g_67831 = (v_67830 * 2.4); double R22_67832 = (R1_67829 * (0.35 + (0.65 * std::sqrt(num(({ const Value t153528[] = {Value(n3_67825), Value(v_67830), Value(e_67822)}; call(G.hash_29, undefined, t153528, uint32_t(3)); })))))); Value x_67833 = ({ const Value t153529 = P14_67794; ({ const Value t153530[] = {Value((a2_67826 + (std::cos(g_67831) * R22_67832)))}; invoke(t153529, NM(90), SITE(101761), t153530, uint32_t(1)); }); }); Value y_67834 = ({ const Value t153531 = P14_67794; ({ const Value t153532[] = {Value(((b_67827 + (std::sin(g_67831) * R22_67832)) - ((12.0 * num(t_67823)) * num(t_67823))))}; invoke(t153531, NM(207), SITE(101762), t153532, uint32_t(1)); }); });
(void)({ const Value t153534 = ({ const Value t153533[] = {col_67828, Value(((show3_67804 * (1.0 - num(t_67823))) * 0.95))}; call(css11_67791, undefined, t153533, uint32_t(2)); }); set(c2_67790, NM(49), t153534, SITE(101763)); t153534; });
(void)({ const Value t153535 = c2_67790; ({ const Value t153536[] = {x_67833, y_67834, Value(1.5), Value(1.5)}; invoke(t153535, NM(243), SITE(101764), t153536, uint32_t(4)); }); });
}
} }
if (less(t_67823, Value(0.12), 0)) {
(void)({ const Value t153537[] = {K_67786, ({ const Value t153538 = P14_67794; ({ const Value t153539[] = {Value(a2_67826)}; invoke(t153538, NM(90), SITE(101765), t153539, uint32_t(1)); }); }), ({ const Value t153540 = P14_67794; ({ const Value t153541[] = {Value(b_67827)}; invoke(t153540, NM(207), SITE(101766), t153541, uint32_t(1)); }); }), Value((40.0 * num(get(P14_67794, NM(200), SITE(101767))))), col_67828, Value((0.6 * show3_67804))}; call(G.glow2_2079, undefined, t153537, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// waterslides 79252
Value w11096(const Call& c) { Globals& G = *now_; (void)c;     Value K_67871 = c[0]; Value i_67872 = c[1]; Value T4_67873 = c[2]; 
Value P14_67874 = ({ const Value t153704[] = {K_67871, i_67872, T4_67873}; call(G.begin_2315, undefined, t153704, uint32_t(3)); }); const Value t153705 = K_67871; needObject(t153705); Value time_67875 = get(t153705, NM(105), SITE(101855)); Value col_67876 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t153706 = P14_67874; ({ const Value t153707[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t153708 = T4_67873; ({ const Value t153709[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t153708, NM(206), SITE(101856), t153709, uint32_t(1)); }); }), Value(1.2)}; invoke(t153706, NM(213), SITE(101857), t153707, uint32_t(3)); }); });
(void)({ const Value t153710 = P14_67874; ({ const Value t153711[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t153712 = T4_67873; ({ const Value t153713[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t153712, NM(206), SITE(101858), t153713, uint32_t(1)); }); })}; invoke(t153710, NM(212), SITE(101859), t153711, uint32_t(5)); }); });
(void)({ const Value t153714 = P14_67874; ({ const Value t153715[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t153716 = T4_67873; ({ const Value t153717[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t153716, NM(206), SITE(101860), t153717, uint32_t(1)); }); })}; invoke(t153714, NM(211), SITE(101861), t153715, uint32_t(2)); }); });
(void)({ const Value t153718 = P14_67874; ({ const Value t153719[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t153718, NM(213), SITE(101862), t153719, uint32_t(1)); }); });
{ double j_67877 = 0.0;
for (; (j_67877 < 3.0); (j_67877 = (j_67877 + 1.0))) {
{
double d_67878 = ((j_67877 == 1.0) ? (-1.0) : 1.0); Value l_67879 = Value(array());
{ double e_67880 = 0.0;
for (; (e_67880 <= 24.0); (e_67880 = (e_67880 + 1.0))) {
{
double u_67881 = (e_67880 / 24.0);
(void)({ const Value t153722 = l_67879; ({ const Value t153723[] = {listed({Value((d_67878 * ({ double t153724 = (4.0 + ((20.0 + (6.0 * j_67877)) * u_67881)); (t153724 + (4.0 * std::sin(((u_67881 * 9.0) + j_67877)))); }))), Value((({ double t153725 = (20.6 * Jpow((1.0 - u_67881), (1.1 + (0.3 * j_67877)))); (t153725 + ((1.4 * std::sin(((u_67881 * 12.0) + j_67877))) * (1.0 - u_67881))); }) + 0.6))})}; invoke(t153722, NM(5), SITE(101863), t153723, uint32_t(1)); }); });
}
} }
(void)({ const Value t153726 = P14_67874; ({ const Value t153727[] = {listed({l_67879}), ({ const Value t153728 = T4_67873; ({ const Value t153729[] = {element(col_67876, j_67877)}; invoke(t153728, NM(206), SITE(101864), t153729, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P14_67874, NM(200), SITE(101865))))))}; invoke(t153726, NM(213), SITE(101866), t153727, uint32_t(3)); }); });
if ((less(get(get(K_67871, NM(154), SITE(101867)), NM(189), SITE(101868)), Value(0.5), 0) && less(get(get(K_67871, NM(102), SITE(101869)), NM(84), SITE(101870)), Value(18.0), 1))) {
{
double u_67882 = Jmod(({ double t153730 = (num(time_67875) * 0.14); (t153730 + (j_67877 * 0.37)); }), 1.0); Value p_67883 = element(l_67879, double(i32((u_67882 * 24.0)) | i32(0.0)));
(void)({ const Value t153731 = P14_67874; ({ const Value t153732[] = {element(p_67883, 0.0), add(element(p_67883, 1.0), Value(0.8)), Value(0.6), ({ const Value t153733 = T4_67873; ({ const Value t153734[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t153733, NM(206), SITE(101871), t153734, uint32_t(1)); }); }), Value(false)}; invoke(t153731, NM(215), SITE(101872), t153732, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t153735 = P14_67874; ({ const Value t153736[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t153737 = T4_67873; ({ const Value t153738[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t153737, NM(206), SITE(101873), t153738, uint32_t(1)); }); })}; invoke(t153735, NM(212), SITE(101874), t153736, uint32_t(5)); }); });
for (Walk t153739(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t153739.next();) { const Value t153740 = listOf(t153739.now()); Value x_67884 = element(t153740, 0.0); Value h4_67885 = element(t153740, 1.0);
(void)({ double t153743 = double(i32(num(add(get(i_67872, NM(86), SITE(101875)), x_67884))) | i32(0.0)); f2823(K_67871, P14_67874, x_67884, h4_67885, Value(t153743), ({ const Value t153741 = T4_67873; ({ const Value t153742[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t153741, NM(206), SITE(101876), t153742, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// folkAt 80323
Value w11194(const Call& c) { Globals& G = *now_; (void)c;     Value K_68471 = c[0]; Value P14_68472 = c[1]; Value X_68473 = c[2]; Value z_68474 = c[3]; Value o_68475 = c[4]; 
const Value t155419 = K_68471; needObject(t155419); Value c2_68476 = get(t155419, NM(110), SITE(103034));
(void)({ const Value t155420 = c2_68476; invoke(t155420, NM(54), SITE(103035), nullptr, uint32_t(0)); });
(void)({ const Value t155421 = c2_68476; ({ const Value t155422[] = {Value(0.0), Value(({ Value t155426 = ({ const Value t155423 = P14_68472; ({ const Value t155424[] = {Value(0.0)}; invoke(t155423, NM(207), SITE(103036), t155424, uint32_t(1)); }); }); (num(t155426) - num(element(({ const Value t155425[] = {K_68471, X_68473, z_68474}; call(G.foot4_2120, undefined, t155425, uint32_t(3)); }), 1.0))); }))}; invoke(t155421, NM(165), SITE(103037), t155422, uint32_t(2)); }); });
(void)({ const Value t155427 = K_68471; ({ const Value t155428[] = {X_68473, z_68474, o_68475}; invoke(t155427, NM(107), SITE(103038), t155428, uint32_t(3)); }); });
(void)({ const Value t155429 = c2_68476; invoke(t155429, NM(61), SITE(103039), nullptr, uint32_t(0)); });
return undefined;
}
// function 81512
Value w11264(const Call& c) { (void)c;     Value x_68981 = c[0]; 
return listed({listed({x_68981, Value(0.0)}), listed({x_68981, Value(3.4)})});
}
// raccoons 82393
Value w11362(const Call& c) { Globals& G = *now_; (void)c;     Value K_69646 = c[0]; Value q2_69647 = c[1]; Value T4_69648 = c[2]; 
Value P14_69649 = ({ const Value t158975[] = {K_69646, T4_69648}; call(G.S0_2421, undefined, t158975, uint32_t(2)); }); Value f3_69650 = get(T4_69648, NM(143), SITE(104911));
(void)({ const Value t158976 = P14_69649; ({ const Value t158977[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t158978[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_69650, undefined, t158978, uint32_t(1)); })}; invoke(t158976, NM(211), SITE(104912), t158977, uint32_t(2)); }); });
(void)({ const Value t158979 = P14_69649; ({ const Value t158980[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t158981[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_69650, undefined, t158981, uint32_t(1)); })}; invoke(t158979, NM(211), SITE(104913), t158980, uint32_t(2)); }); });
{ double e_69651 = 0.0;
for (; (e_69651 < 3.0); (e_69651 = (e_69651 + 1.0))) {
{
Value a2_69652 = ({ Value t158983 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t158983, e_69651); }); double b_69653 = ((e_69651 == 1.0) ? 0.92 : 0.0); double d_69654 = ((e_69651 == 2.0) ? (-1.0) : 1.0); Value g_69655 = ({ const Value t158984[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_69650, undefined, t158984, uint32_t(1)); });
(void)({ const Value t158985 = P14_69649; ({ const Value t158986[] = {listed({listed({Value((num(a2_69652) - (0.3 * d_69654))), Value(b_69653)}), listed({Value((num(a2_69652) - (0.36 * d_69654))), Value((b_69653 + 0.36)), a2_69652, Value((b_69653 + 0.34))}), listed({add(a2_69652, Value((0.3 * d_69654))), Value((b_69653 + 0.3)), add(a2_69652, Value((0.28 * d_69654))), Value(b_69653)})}), g_69655}; invoke(t158985, NM(461), SITE(104914), t158986, uint32_t(2)); }); });
double h4_69656 = ((b_69653 + 0.34) + (0.03 * std::sin(({ double t158987 = (num(get(K_69646, NM(105), SITE(104915))) * 2.0); (t158987 + e_69651); })))); double W8_69657 = Jmax(1.6, (0.12 * num(get(T4_69648, NM(200), SITE(104916)))));
(void)({ const Value t158988 = P14_69649; ({ const Value t158989[] = {listed({listed({add(a2_69652, Value((0.2 * d_69654))), Value((h4_69656 + 0.06))}), listed({add(a2_69652, Value((0.22 * d_69654))), Value((h4_69656 + 0.2))}), listed({add(a2_69652, Value((0.3 * d_69654))), Value((h4_69656 + 0.1))})}), g_69655}; invoke(t158988, NM(211), SITE(104917), t158989, uint32_t(2)); }); });
(void)({ const Value t158990 = P14_69649; ({ const Value t158991[] = {listed({listed({add(a2_69652, Value((0.32 * d_69654))), Value((h4_69656 + 0.1))}), listed({add(a2_69652, Value((0.38 * d_69654))), Value((h4_69656 + 0.19))}), listed({add(a2_69652, Value((0.4 * d_69654))), Value((h4_69656 + 0.06))})}), g_69655}; invoke(t158990, NM(211), SITE(104918), t158991, uint32_t(2)); }); });
(void)({ const Value t158992 = P14_69649; ({ const Value t158993[] = {listed({listed({add(a2_69652, Value((0.18 * d_69654))), Value((h4_69656 + 0.02))}), listed({add(a2_69652, Value((0.28 * d_69654))), Value((h4_69656 + 0.12))}), listed({add(a2_69652, Value((0.4 * d_69654))), Value((h4_69656 + 0.08))}), listed({add(a2_69652, Value((0.52 * d_69654))), Value((h4_69656 - 0.06))}), listed({add(a2_69652, Value((0.34 * d_69654))), Value((h4_69656 - 0.11))}), listed({add(a2_69652, Value((0.2 * d_69654))), Value((h4_69656 - 0.08))})}), g_69655}; invoke(t158992, NM(211), SITE(104919), t158993, uint32_t(2)); }); });
(void)({ const Value t158994 = P14_69649; ({ const Value t158995[] = {listed({listed({add(a2_69652, Value((0.26 * d_69654))), Value((h4_69656 + 0.05))}), listed({add(a2_69652, Value((0.42 * d_69654))), Value((h4_69656 + 0.04))}), listed({add(a2_69652, Value((0.44 * d_69654))), Value((h4_69656 - 0.02))}), listed({add(a2_69652, Value((0.28 * d_69654))), Value((h4_69656 - 0.02))})}), ({ const Value t158996[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_69650, undefined, t158996, uint32_t(1)); }), Value(false)}; invoke(t158994, NM(211), SITE(104920), t158995, uint32_t(3)); }); });
(void)({ const Value t158997 = P14_69649; ({ const Value t158998[] = {listed({listed({listed({Value((num(a2_69652) - (0.3 * d_69654))), Value((b_69653 + 0.1))}), listed({Value((num(a2_69652) - (0.68 * d_69654))), Value((b_69653 + 0.16))})})}), g_69655, Value(W8_69657)}; invoke(t158997, NM(213), SITE(104921), t158998, uint32_t(3)); }); });
(void)({ const Value t158999 = P14_69649; ({ const Value t159000[] = {({ const Value t159001 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t159002[] = {Value(function(w11363, "", 1, {a2_69652, Value(d_69654), Value(b_69653)}, 2))}; invoke(t159001, NM(41), SITE(104922), t159002, uint32_t(1)); }); }), ({ const Value t159003[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_69650, undefined, t159003, uint32_t(1)); }), Value(W8_69657)}; invoke(t158999, NM(213), SITE(104923), t159000, uint32_t(3)); }); });
if (less(get(K_69646, NM(1295), SITE(104924)), Value(0.3), 1)) {
{
(void)({ Value t159007 = get(K_69646, NM(110), SITE(104926)); ({ const Value t159006 = ({ const Value t159004 = K_69646; ({ const Value t159005[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t159004, NM(198), SITE(104925), t159005, uint32_t(2)); }); }); set(t159007, NM(49), t159006, SITE(104927)); t159006; }); });
(void)({ const Value t159008 = get(K_69646, NM(110), SITE(104928)); ({ const Value t159009[] = {({ const Value t159010 = P14_69649; ({ const Value t159011[] = {add(a2_69652, Value((0.32 * d_69654)))}; invoke(t159010, NM(90), SITE(104929), t159011, uint32_t(1)); }); }), ({ const Value t159012 = P14_69649; ({ const Value t159013[] = {Value((b_69653 + 0.37))}; invoke(t159012, NM(207), SITE(104930), t159013, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t159008, NM(243), SITE(104931), t159009, uint32_t(4)); }); });
}
}
}
} }
{ double e_69659 = 0.0;
for (; (e_69659 < 4.0); (e_69659 = (e_69659 + 1.0))) {
(void)({ const Value t159015 = P14_69649; ({ const Value t159016[] = {Value(((-1.8) + (e_69659 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t159017[] = {({ Value t159018 = G.LOUD_2413; element(t159018, e_69659); })}; call(f3_69650, undefined, t159017, uint32_t(1)); }), Value(false)}; invoke(t159015, NM(212), SITE(104932), t159016, uint32_t(6)); }); });
} }
return undefined;
}
// city 82523
Value w11368(const Call& c) { Globals& G = *now_; (void)c;     Value X_69683 = c[0]; Value z_69684 = c[1]; Value base9_69685 = c[2]; Value k_69686 = c[3]; Value sd_69687 = c[4]; 
Value shore5_69688 = add(({ const Value t159097[] = {sd_69687, X_69683}; call(G.SHORE_2083, undefined, t159097, uint32_t(2)); }), Value(10.0)); Value n3_69689 = ({ const Value t159098[] = {sd_69687, k_69686, Value((num(X_69683) / 60.0))}; call(G.noise_30, undefined, t159098, uint32_t(3)); });
if (less(z_69684, shore5_69688, 0)) {
return ({ Value t159103 = ({ const Value t159099[] = {Value((num(base9_69685) - 0.06)), ({ const Value t159100[] = {Value(Jmax(2.0, (num(base9_69685) - 2.6))), Value(0.9), ({ const Value t159101[] = {z_69684, Value(80.0), shore5_69688}; call(G.ease_28, undefined, t159101, uint32_t(3)); })}; call(G.mix_26, undefined, t159100, uint32_t(3)); }), ({ const Value t159102[] = {z_69684, Value(66.0), Value(76.0)}; call(G.ease_28, undefined, t159102, uint32_t(3)); })}; call(G.mix_26, undefined, t159099, uint32_t(3)); }); add(t159103, Value((less(z_69684, Value(76.0), 1) ? (0.2 * num(n3_69689)) : 0.0))); });
}
return Value((-8.0));
}
// path 84166
Value w11514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_70087 = c[0]; 
const Value t159748 = self; needObject(t159748); Value c2_70088 = get(t159748, NM(110), SITE(105453));
(void)({ const Value t159749 = c2_70088; invoke(t159749, NM(141), SITE(105454), nullptr, uint32_t(0)); });
for (Walk t159750(l_70087); t159750.next();) { Value p_70089 = t159750.now();
if (less(lengthOf(p_70089, SITE(105455)), Value(2.0), 1)) { (void)({ const Value t159751 = c2_70088; ({ const Value t159752[] = {element(p_70089, 0.0), element(p_70089, 1.0), element(p_70089, 2.0), element(p_70089, 3.0)}; invoke(t159751, NM(329), SITE(105456), t159752, uint32_t(4)); }); });
 } else { (void)({ const Value t159753 = c2_70088; ({ const Value t159754[] = {element(p_70089, 0.0), element(p_70089, 1.0)}; invoke(t159753, NM(147), SITE(105457), t159754, uint32_t(2)); }); });
 }
}
return undefined;
}
// function 85494
Value w11674(const Call& c) { (void)c;   const Value d_70866 = c.fn->held_()[0]; const Value w_70865 = c.fn->held_()[1];   

return made(SHAPE(1773), {d_70866, add(TX(5423), get(d_70866, NM(86), SITE(106325))), get(d_70866, NM(86), SITE(106326)), TX(1400), Value(function(w11676, "a", 1, {d_70866}, 2)), Value(function(w11677, "b", 1, {d_70866}, 2)), Value(function(w11678, "ground", 1, {w_70865, d_70866}, 2)), Value(function(w11679, "may", 2, {d_70866}, 2))});
}
// FOUNTAIN 85914
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70909 = c[0]; Value w_70910 = c[1]; 
(void)({ const Value t161495 = B12_70909; ({ const Value t161496[] = {listed({listed({Value(((-num(w_70910)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_70910)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_70910) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_70910) / 2.0)), Value(0.0)})}), element(G.STONE3_2526, 2.0)}; invoke(t161495, NM(211), SITE(106382), t161496, uint32_t(2)); }); });
(void)({ const Value t161497 = B12_70909; ({ const Value t161498[] = {Value(((-num(w_70910)) / 2.0)), Value(0.5), w_70910, Value(0.16), ({ const Value t161499 = B12_70909; ({ const Value t161500[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t161499, NM(81), SITE(106383), t161500, uint32_t(3)); }); }), Value(0.0)}; invoke(t161497, NM(212), SITE(106384), t161498, uint32_t(6)); }); });
(void)({ const Value t161501 = B12_70909; ({ const Value t161502[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2526, 1.0)}; invoke(t161501, NM(211), SITE(106385), t161502, uint32_t(2)); }); });
(void)({ const Value t161503 = B12_70909; ({ const Value t161504[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2526, 1.0)}; invoke(t161503, NM(212), SITE(106386), t161504, uint32_t(5)); }); });
return undefined;
}
// paint 88248
Value w11779(const Call& c) { (void)c;     Value q2_71200 = c[0]; 
return q2_71200;
}
// function 89694
Value w11882(const Call& c) { (void)c;     Value __71789 = c[0]; Value e_71790 = c[1]; 
return Value((Jmod(num(e_71790), 2.0) == 0.0));
}
// bigdig 89774
Value w11886(const Call& c) { Globals& G = *now_; (void)c;     Value K_71831 = c[0]; Value i_71832 = c[1]; Value T4_71833 = c[2]; 
Value P14_71834 = ({ const Value t163977[] = {K_71831, i_71832, T4_71833}; call(G.begin2_2736, undefined, t163977, uint32_t(3)); }); Value mat5_71835 = ({ const Value t163978[] = {K_71831, T4_71833}; call(G.matOf_2753, undefined, t163978, uint32_t(2)); }); const Value t163979 = K_71831; needObject(t163979); Value c2_71836 = get(t163979, NM(110), SITE(107837)); Value time_71837 = get(t163979, NM(105), SITE(107838)); Value body3_71838 = ({ const Value t163980[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_71835, undefined, t163980, uint32_t(1)); });
(void)({ const Value t163981 = P14_71834; ({ const Value t163982[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t163983[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_71835, undefined, t163983, uint32_t(1)); })}; invoke(t163981, NM(461), SITE(107839), t163982, uint32_t(2)); }); });
(void)({ const Value t163984 = P14_71834; ({ const Value t163985[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t163984, NM(213), SITE(107840), t163985, uint32_t(3)); }); });
(void)({ const Value t163986 = P14_71834; ({ const Value t163987[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t163986, NM(213), SITE(107841), t163987, uint32_t(3)); }); });
(void)({ const Value t163988 = P14_71834; ({ const Value t163989[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_71838}; invoke(t163988, NM(211), SITE(107842), t163989, uint32_t(2)); }); });
(void)({ const Value t163990 = P14_71834; ({ const Value t163991[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t163992[] = {K_71831, Value(0.4)}; call(G.pane3_2077, undefined, t163992, uint32_t(2)); })}; invoke(t163990, NM(212), SITE(107843), t163991, uint32_t(5)); }); });
(void)({ const Value t163993 = P14_71834; ({ const Value t163994[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t163995[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_71835, undefined, t163995, uint32_t(1)); })}; invoke(t163993, NM(212), SITE(107844), t163994, uint32_t(5)); }); });
{ double e_71843 = 0.0;
for (; (e_71843 < 6.0); (e_71843 = (e_71843 + 1.0))) {
(void)({ const Value t163997 = P14_71834; ({ const Value t163998[] = {Value((1.0 + (e_71843 * 5.2))), Value(2.4), Value(1.8), ({ const Value t163999[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_71835, undefined, t163999, uint32_t(1)); }), Value(true)}; invoke(t163997, NM(215), SITE(107845), t163998, uint32_t(5)); }); });
} }
(void)({ const Value t164000 = P14_71834; ({ const Value t164001[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_71838}; invoke(t164000, NM(211), SITE(107846), t164001, uint32_t(2)); }); });
double cx_71839 = 48.0; double cy_71840 = 14.0; double R3_71841 = 10.0;
(void)({ const Value t164002 = P14_71834; ({ const Value t164003[] = {Value(cx_71839), Value(cy_71840), Value(R3_71841), null, Value(true)}; invoke(t164002, NM(215), SITE(107847), t164003, uint32_t(5)); }); });
(void)({ const Value t164004 = P14_71834; ({ const Value t164005[] = {Value(cx_71839), Value(cy_71840), Value((R3_71841 * 0.72)), null, Value(true)}; invoke(t164004, NM(215), SITE(107848), t164005, uint32_t(5)); }); });
double a0_71842 = (num(time_71837) * 0.22);
(void)({ const Value t164006 = P14_71834; ({ const Value t164007[] = {({ const Value t164008 = global(NM(136), SITE(107849)); ({ const Value t164009[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11887, "", 2, {Value(a0_71842), Value(cx_71839), Value(cy_71840), Value(R3_71841)}, 2))}; invoke(t164008, NM(80), SITE(107850), t164009, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t164006, NM(213), SITE(107851), t164007, uint32_t(3)); }); });
(void)({ const Value t164010 = body3_71838; set(c2_71836, NM(49), t164010, SITE(107852)); t164010; });
{ double e_71847 = 0.0;
for (; (e_71847 < 12.0); (e_71847 = (e_71847 + 1.0))) {
{
double a2_71848 = (a0_71842 + (({ double t164012 = e_71847; (t164012 * G.TAU51_2724); }) / 12.0)); Value x_71849 = ({ const Value t164013 = P14_71834; ({ const Value t164014[] = {Value((cx_71839 + ((std::cos(a2_71848) * R3_71841) * 1.06)))}; invoke(t164013, NM(90), SITE(107853), t164014, uint32_t(1)); }); }); Value y_71850 = ({ const Value t164015 = P14_71834; ({ const Value t164016[] = {Value((cy_71840 + ((std::sin(a2_71848) * R3_71841) * 1.06)))}; invoke(t164015, NM(207), SITE(107854), t164016, uint32_t(1)); }); });
(void)({ const Value t164017 = c2_71836; ({ const Value t164018[] = {Value((num(x_71849) - (1.1 * num(get(P14_71834, NM(200), SITE(107855)))))), Value((num(y_71850) - (1.1 * num(get(P14_71834, NM(200), SITE(107856)))))), Value((2.2 * num(get(P14_71834, NM(200), SITE(107857))))), Value((2.2 * num(get(P14_71834, NM(200), SITE(107858)))))}; invoke(t164017, NM(243), SITE(107859), t164018, uint32_t(4)); }); });
}
} }
(void)({ const Value t164019[] = {K_71831, P14_71834, Value(16.0), Value(35.0)}; call(G.blinker_2754, undefined, t164019, uint32_t(4)); });
(void)({ const Value t164020 = P14_71834; ({ const Value t164021[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t164022[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_71835, undefined, t164022, uint32_t(1)); })}; invoke(t164020, NM(461), SITE(107860), t164021, uint32_t(2)); }); });
return undefined;
}
// function 94003
Value w12147(const Call& c) { (void)c;   const Value d_73366 = c.fn->held_()[0];  Value q2_73370 = c[0]; 
return Value((less(d_73366, element(q2_73370, 0.0), 3) && less(d_73366, element(q2_73370, 1.0), 0)));
}
// one7 95348
Value f12284(Value X_74271, Value d_74272, Value u_74273, Value K_74267, Value q2_74268, Value T4_74269) { Globals& G = *now_; 
Value P14_74274 = ({ const Value t169802[] = {K_74267, ({ const Value t169803 = K_74267; ({ const Value t169804[] = {X_74271, get(q2_74268, NM(88), SITE(110918))}; invoke(t169803, NM(268), SITE(110919), t169804, uint32_t(2)); }); }), ({ const Value t169805 = K_74267; ({ const Value t169806[] = {({ const Value t169807 = get(K_74267, NM(101), SITE(110920)); ({ const Value t169808[] = {X_74271}; invoke(t169807, NM(344), SITE(110921), t169808, uint32_t(1)); }); }), get(q2_74268, NM(88), SITE(110922))}; invoke(t169805, NM(269), SITE(110923), t169806, uint32_t(2)); }); }), get(T4_74269, NM(200), SITE(110924)), get(T4_74269, NM(205), SITE(110925)), d_74272}; call(G.pen6_2792, undefined, t169802, uint32_t(6)); }); Value f3_74275 = ({ const Value t169809[] = {K_74267}; call(G.near6_2075, undefined, t169809, uint32_t(1)); }); const Value t169810 = K_74267; needObject(t169810); Value c2_74276 = get(t169810, NM(110), SITE(110926));
(void)({ const double t169811 = 0.9; set(c2_74276, NM(144), Value(t169811), SITE(110927)); t169811; });
(void)({ const Value t169812 = P14_74274; ({ const Value t169813[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t169814[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_74275, undefined, t169814, uint32_t(1)); })}; invoke(t169812, NM(461), SITE(110928), t169813, uint32_t(2)); }); });
(void)({ const Value t169815 = P14_74274; ({ const Value t169816[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t169817[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_74275, undefined, t169817, uint32_t(1)); })}; invoke(t169815, NM(212), SITE(110929), t169816, uint32_t(5)); }); });
(void)({ const Value t169818 = get(K_74267, NM(110), SITE(110930)); invoke(t169818, NM(54), SITE(110931), nullptr, uint32_t(0)); });
(void)({ const Value t169819 = get(K_74267, NM(110), SITE(110932)); ({ const Value t169820[] = {Value(0.0), Value(((-0.5) * num(get(T4_74269, NM(200), SITE(110933)))))}; invoke(t169819, NM(165), SITE(110934), t169820, uint32_t(2)); }); });
(void)({ const Value t169821 = K_74267; ({ const Value t169822[] = {Value((num(X_74271) - (num(d_74272) * 0.62))), get(q2_74268, NM(88), SITE(110935)), ({ Obj* t169823 = object(5); copyInto(t169823, ({ const Value t169824 = K_74267; ({ const Value t169825[] = {get(q2_74268, NM(92), SITE(110936))}; invoke(t169824, NM(330), SITE(110937), t169825, uint32_t(1)); }); })); t169823->put(NM(112), ({ const Value t169826[] = {({ Value t169828 = G.SILK2_2947; element(t169828, ({ const Value t169827[] = {get(q2_74268, NM(92), SITE(110938)), Value(6.0)}; call(G.mod2_2855, undefined, t169827, uint32_t(2)); })); })}; call(G.hex5_2946, undefined, t169826, uint32_t(1)); })); t169823->put(NM(113), ({ const Value t169829[] = {({ Value t169831 = G.SILK2_2947; element(t169831, ({ const Value t169830[] = {get(q2_74268, NM(92), SITE(110939)), Value(6.0)}; call(G.mod2_2855, undefined, t169830, uint32_t(2)); })); })}; call(G.hex5_2946, undefined, t169829, uint32_t(1)); })); t169823->put(NM(95), TX(856)); t169823->put(NM(96), d_74272); Value{t169823}; })}; invoke(t169821, NM(107), SITE(110940), t169822, uint32_t(3)); }); });
(void)({ const Value t169832 = get(K_74267, NM(110), SITE(110941)); invoke(t169832, NM(61), SITE(110942), nullptr, uint32_t(0)); });
(void)({ const Value t169834 = ({ const Value t169833[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_74275, undefined, t169833, uint32_t(1)); }); set(c2_74276, NM(140), t169834, SITE(110943)); t169834; });
(void)({ const double t169835 = Jmax(1.2, (0.07 * num(get(P14_74274, NM(200), SITE(110944))))); set(c2_74276, NM(144), Value(t169835), SITE(110945)); t169835; });
(void)({ const Value t169836 = c2_74276; invoke(t169836, NM(141), SITE(110946), nullptr, uint32_t(0)); });
(void)({ const Value t169837 = c2_74276; ({ const Value t169838[] = {({ const Value t169839 = P14_74274; ({ const Value t169840[] = {Value((-0.85))}; invoke(t169839, NM(90), SITE(110947), t169840, uint32_t(1)); }); }), ({ const Value t169841 = P14_74274; ({ const Value t169842[] = {Value(0.55)}; invoke(t169841, NM(207), SITE(110948), t169842, uint32_t(1)); }); }), Value((0.55 * num(get(P14_74274, NM(200), SITE(110949))))), Value(0.0), Value(G.TAU52_2780)}; invoke(t169837, NM(158), SITE(110950), t169838, uint32_t(5)); }); });
{ double e_74277 = 0.0;
for (; (e_74277 < 4.0); (e_74277 = (e_74277 + 1.0))) {
{
double a2_74278 = ({ double t169844 = ((num(u_74273) / 0.55) * num(d_74272)); (t169844 + ((e_74277 * M_PI) / 4.0)); });
(void)({ const Value t169845 = c2_74276; ({ const Value t169846[] = {({ Value t169849 = ({ const Value t169847 = P14_74274; ({ const Value t169848[] = {Value((-0.85))}; invoke(t169847, NM(90), SITE(110951), t169848, uint32_t(1)); }); }); add(t169849, Value(((std::cos(a2_74278) * 0.55) * num(get(P14_74274, NM(200), SITE(110952)))))); }), ({ Value t169852 = ({ const Value t169850 = P14_74274; ({ const Value t169851[] = {Value(0.55)}; invoke(t169850, NM(207), SITE(110953), t169851, uint32_t(1)); }); }); add(t169852, Value(((std::sin(a2_74278) * 0.55) * num(get(P14_74274, NM(200), SITE(110954)))))); })}; invoke(t169845, NM(148), SITE(110955), t169846, uint32_t(2)); }); });
(void)({ const Value t169853 = c2_74276; ({ const Value t169854[] = {Value(({ Value t169857 = ({ const Value t169855 = P14_74274; ({ const Value t169856[] = {Value((-0.85))}; invoke(t169855, NM(90), SITE(110956), t169856, uint32_t(1)); }); }); (num(t169857) - ((std::cos(a2_74278) * 0.55) * num(get(P14_74274, NM(200), SITE(110957))))); })), Value(({ Value t169860 = ({ const Value t169858 = P14_74274; ({ const Value t169859[] = {Value(0.55)}; invoke(t169858, NM(207), SITE(110958), t169859, uint32_t(1)); }); }); (num(t169860) - ((std::sin(a2_74278) * 0.55) * num(get(P14_74274, NM(200), SITE(110959))))); }))}; invoke(t169853, NM(147), SITE(110960), t169854, uint32_t(2)); }); });
}
} }
(void)({ const Value t169861 = c2_74276; invoke(t169861, NM(145), SITE(110961), nullptr, uint32_t(0)); });
(void)({ const Value t169862 = P14_74274; ({ const Value t169863[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t169864[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_74275, undefined, t169864, uint32_t(1)); }), Value(1.8)}; invoke(t169862, NM(213), SITE(110962), t169863, uint32_t(3)); }); });
(void)({ const Value t169865 = K_74267; ({ const Value t169866[] = {add(X_74271, Value((num(d_74272) * 1.2))), get(q2_74268, NM(88), SITE(110963)), ({ Obj* t169867 = object(8); copyInto(t169867, ({ const Value t169868 = K_74267; ({ const Value t169869[] = {add(get(q2_74268, NM(92), SITE(110964)), Value(1.0))}; invoke(t169868, NM(330), SITE(110965), t169869, uint32_t(1)); }); })); t169867->put(NM(112), TX(8197)); t169867->put(NM(113), TX(7329)); t169867->put(NM(125), Value(2.0)); t169867->put(NM(126), TX(8198)); t169867->put(NM(96), d_74272); t169867->put(NM(93), Value(((num(u_74273) / 0.9) * M_PI))); t169867->put(NM(311), Value(1.0)); Value{t169867}; })}; invoke(t169865, NM(107), SITE(110966), t169866, uint32_t(3)); }); });
return undefined;
}
Value w12284(const Call& c) { (void)c; const Value K_74267 = c.fn->held_()[0]; const Value q2_74268 = c.fn->held_()[1]; const Value T4_74269 = c.fn->held_()[2]; return Value(f12284(c[0], c[1], c[2], K_74267, q2_74268, T4_74269)); }
// r 95868
Value f12335(Value n3_74603, Value i_74594) { Globals& G = *now_; 
return ({ const Value t170749[] = {get(i_74594, NM(86), SITE(111433)), n3_74603}; call(G.hash_29, undefined, t170749, uint32_t(2)); });
}
// species 96518
Value w12388(const Call& c) { (void)c;     Value r_74792 = c[0]; 
return (less(r_74792, Value(0.3), 0) ? listed({TX(2277), Value(4.0), Value(8.0)}) : (less(r_74792, Value(0.56), 0) ? listed({TX(2238), Value(6.0), Value(12.0)}) : (less(r_74792, Value(0.78), 0) ? listed({TX(2297), Value(5.0), Value(8.0)}) : (less(r_74792, Value(0.9), 0) ? listed({TX(8064), Value(6.0), Value(11.0)}) : listed({TX(2314), Value(10.0), Value(16.0)})))));
}
// tree 97373
Value w12444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_74997 = c[0]; Value pick7_74998 = c[1]; Value j_74999 = c[2]; Value dress7_75000 = c[3]; 
Value T4_75001 = get(self, NM(871), SITE(111873)); Value key7_75002 = add(add(add(name_74997, pick7_74998), j_74999), dress7_75000);
Value q2_75003 = ({ const Value t171425 = get(T4_75001, NM(41), SITE(111874)); ({ const Value t171426[] = {key7_75002}; invoke(t171425, NM(159), SITE(111875), t171426, uint32_t(1)); }); });
if (truthy(q2_75003)) {
{
(void)({ Value t171428 = q2_75003; ({ const Value t171427 = get(self, NM(2180), SITE(111876)); set(t171428, NM(2704), t171427, SITE(111877)); t171427; }); });
return q2_75003;
}
}
Value n3_75004 = undefined;
if (less(get(get(T4_75001, NM(41), SITE(111878)), NM(160), SITE(111879)), Value(64.0), 0)) {
(void)(n3_75004 = get(get(T4_75001, NM(41), SITE(111880)), NM(160), SITE(111881)));
} else {
{
Value old3_75005 = null;
for (Walk t171429(get(T4_75001, NM(41), SITE(111882))); t171429.next();) { const Value t171430 = listOf(t171429.now()); Value k_75006 = element(t171430, 0.0); Value e_75007 = element(t171430, 1.0);
if ((!truthy(old3_75005) || ({ Value t171431 = get(e_75007, NM(2704), SITE(111883)); less(t171431, get(element(old3_75005, 1.0), NM(2704), SITE(111884)), 0); }))) {
(void)(old3_75005 = listed({k_75006, e_75007}));
}
}
(void)(n3_75004 = get(element(old3_75005, 1.0), NM(97), SITE(111885)));
(void)({ const Value t171432 = get(T4_75001, NM(41), SITE(111886)); ({ const Value t171433[] = {element(old3_75005, 0.0)}; invoke(t171432, NM(476), SITE(111887), t171433, uint32_t(1)); }); });
(void)({ const bool t171434 = true; set(self, NM(1022), Value(t171434), SITE(111888)); t171434; });
}
}
(void)(q2_75003 = made(SHAPE(1840), {n3_75004, Value((Jmod(num(n3_75004), 8.0) / 8.0)), Value((double(i32(num(n3_75004)) >> (u32(3.0) & 31)) / 8.0)), Value((truthy(({ const Value t171435 = G.SMALL4_3037; ({ const Value t171436[] = {name_74997}; invoke(t171435, NM(10), SITE(111889), t171436, uint32_t(1)); }); })) ? 0.46 : 0.74)), get(self, NM(2180), SITE(111890)), name_74997, pick7_74998, j_74999}));
(void)({ const Value t171437 = get(T4_75001, NM(41), SITE(111891)); ({ const Value t171438[] = {key7_75002, q2_75003}; invoke(t171437, NM(162), SITE(111892), t171438, uint32_t(2)); }); });
(void)({ const Value t171439 = get(self, NM(2908), SITE(111893)); ({ const Value t171440[] = {q2_75003}; invoke(t171439, NM(5), SITE(111894), t171440, uint32_t(1)); }); });
return q2_75003;
}
// function 97514
Value w12451(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z6_75034 = c.fn->held_()[0];  Value K_75036 = c[0]; 
(void)({ const Value t171500 = get(K_75036, NM(63), SITE(111954)); set(self, NM(63), t171500, SITE(111955)); t171500; });
{ double i_75037 = 6.0;
for (; (i_75037 < 12.0); (i_75037 = (i_75037 + 1.0))) {
(void)({ Value t171505 = get(self, NM(2916), SITE(111957)); double t171506 = i_75037; ({ const Value t171504 = ({ const Value t171502 = K_75036; ({ const Value t171503[] = {Value(i_75037), element(Z6_75034, i_75037)}; invoke(t171502, NM(871), SITE(111956), t171503, uint32_t(2)); }); }); put(t171505, Value(t171506), t171504); t171504; }); });
} }
return Value(1.0);
}
// sock 99041
Value w12556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75628 = c[0]; Value d_75629 = c[1]; 
(void)({ const Value t172333 = self; ({ const Value t172334[] = {X_75628, d_75629}; invoke(t172333, NM(6), SITE(112497), t172334, uint32_t(2)); }); });
(void)({ const Value t172335 = self; ({ const Value t172336[] = {X_75628, d_75629, Value(0.0), Value(6.0), Value(0.1), get(G.C2_3128, NM(307), SITE(112498))}; invoke(t172335, NM(440), SITE(112499), t172336, uint32_t(6)); }); });
{ double i_75630 = 0.0;
for (; (i_75630 < 5.0); (i_75630 = (i_75630 + 1.0))) {
{
Value a2_75631 = add(X_75628, Value((i_75630 * 0.62))); Value b_75632 = add(a2_75631, Value(0.62)); double r0_75633 = (0.42 - (i_75630 * 0.05)); double r12_75634 = (r0_75633 - 0.05); double y_75635 = (5.75 - (i_75630 * 0.1));
(void)({ const Value t172338 = self; ({ const Value t172339[] = {listed({listed({a2_75631, Value((y_75635 - r0_75633)), d_75629}), listed({b_75632, Value(((y_75635 - 0.1) - r12_75634)), d_75629}), listed({b_75632, Value(((y_75635 - 0.1) + r12_75634)), d_75629}), listed({a2_75631, Value((y_75635 + r0_75633)), d_75629})}), (truthy(double(i32(i_75630) & i32(1.0))) ? get(G.C2_3128, NM(307), SITE(112500)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t172338, NM(625), SITE(112501), t172339, uint32_t(2)); }); });
}
} }
return undefined;
}
// africa 100281
Value w12621(const Call& c) { Globals& G = *now_; (void)c;     Value R3_75983 = c[0]; 
return ({ Arr* t173368 = array(2); spread(t173368, (truthy(get(R3_75983, NM(1529), SITE(113087))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t173368, (truthy(get(R3_75983, NM(1548), SITE(113088))) ? G.FARS_3174 : Value(array()))); Value{t173368}; });
}
// near 100614
Value w12667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_76210 = c[0]; Value b_76211 = c[1]; 
Value w_76212 = get(self, NM(30), SITE(113417)); Value T4_76213 = construct(global(NM(433), SITE(113418)), nullptr, uint32_t(0));
for (Walk t173818(listed({a2_76210, b_76211})); t173818.next();) { Value s2_76217 = t173818.now();
{
Value t2_76218 = get(({ const Value t173819 = w_76212; ({ const Value t173820[] = {s2_76217}; invoke(t173819, NM(66), SITE(113419), t173820, uint32_t(1)); }); }), NM(1271), SITE(113420));
if (truthy(({ const Value t173824 = ({ const Value t173822 = t2_76218; !truthy(t173822) ? t173822 : Value(({ Value t173821 = get(t2_76218, NM(65), SITE(113421)); less(t173821, Value((num(a2_76210) - 60.0)), 1); })); }); !truthy(t173824) ? t173824 : Value(({ Value t173823 = get(t2_76218, NM(64), SITE(113422)); less(t173823, add(b_76211, Value(60.0)), 0); })); }))) {
(void)({ const Value t173825 = T4_76213; ({ const Value t173826[] = {t2_76218}; invoke(t173825, NM(437), SITE(113423), t173826, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T4_76213, NM(160), SITE(113424)))) {
{
for (Walk t173827(({ const Value t173828 = w_76212; ({ const Value t173829[] = {Value((num(a2_76210) - 60.0)), add(b_76211, Value(60.0)), TX(45)}; invoke(t173828, NM(73), SITE(113425), t173829, uint32_t(3)); }); })); t173827.next();) { Value t2_76219 = t173827.now();
if ((({ Value t173830 = get(t2_76219, NM(65), SITE(113426)); less(t173830, Value((num(a2_76210) - 60.0)), 1); }) && ({ Value t173831 = get(t2_76219, NM(64), SITE(113427)); less(t173831, add(b_76211, Value(60.0)), 0); }))) {
(void)({ const Value t173832 = T4_76213; ({ const Value t173833[] = {({ const Value t173834 = self; ({ const Value t173835[] = {t2_76219}; invoke(t173834, NM(87), SITE(113428), t173835, uint32_t(1)); }); })}; invoke(t173832, NM(437), SITE(113429), t173833, uint32_t(1)); }); });
}
}
}
}
Value domes2_76214 = ({ const Value t173837 = ({ const Value t173836[] = {w_76212, Value((num(a2_76210) - 60.0)), add(b_76211, Value(60.0))}; call(G.domesNear_2512, undefined, t173836, uint32_t(3)); }); ({ const Value t173838[] = {Value(function(w12668, "", 1, {a2_76210, b_76211}, 2))}; invoke(t173837, NM(4), SITE(113430), t173838, uint32_t(1)); }); }); Value locks2_76215 = ({ const Value t173839[] = {w_76212, Value((num(a2_76210) - 20.0)), add(b_76211, Value(20.0))}; call(G.locksNear_2485, undefined, t173839, uint32_t(3)); });
if (((!truthy(get(T4_76213, NM(160), SITE(113431))) && !truthy(lengthOf(domes2_76214, SITE(113432)))) && !truthy(lengthOf(locks2_76215, SITE(113433))))) {
return null;
}
Value t_76216 = ({ const Value t173841 = element(({ Arr* t173840 = array(1); spread(t173840, T4_76213); Value{t173840}; }), 0.0); truthy(t173841) ? t173841 : null; });
return made(SHAPE(1858), {t_76216, (truthy(t_76216) ? ({ const Value t173842 = get(t_76216, NM(1315), SITE(113434)); ({ const Value t173843[] = {Value(function(w12669, "", 1, {a2_76210, b_76211}, 2))}; invoke(t173842, NM(4), SITE(113435), t173843, uint32_t(1)); }); }) : Value(array())), domes2_76214, locks2_76215});
}
// function 100756
Value w12699(const Call& c) { (void)c;     Value i_76362 = c[0]; 
return Value((equal(get(i_76362, NM(9), SITE(113634)), TX(17)) || (equal(get(i_76362, NM(9), SITE(113635)), TX(18)) && ({ Value t174050 = get(i_76362, NM(86), SITE(113636)); !equal(t174050, ({ 0.0; undefined; })); }))));
}
// function 100829
Value w12735(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76468 = c.fn->held_()[0];  Value i_76469 = c[0]; 
return Value(({ double t174386 = std::fabs((num(get(i_76469, NM(64), SITE(113755))) - num(s2_76468))); less(Value(t174386), add(get(G.STOP_553, NM(80), SITE(113756)), Value(30.0)), 0); }));
}
// wr 100840
Value f12740(Value e_76503, double o3_76504, Value r_76505, Value W8_76456) { 
Value v_76506 = ({ const Value t174411[] = {e_76503, Value(o3_76504)}; call(W8_76456, undefined, t174411, uint32_t(2)); });
return listed({({ Value t174412 = element(v_76506, 0.0); add(t174412, Value((num(r_76505) * 0.55))); }), ({ Value t174413 = element(v_76506, 1.0); add(t174413, Value((num(r_76505) * 0.5))); })});
}
// r0 100920
Value f12753(Value f3_76620) { 
return add(get(f3_76620, NM(1650), SITE(113811)), Value(1.2));
}
Value w12753(const Call& c) { (void)c;  return Value(f12753(c[0])); }
// molten 101196
Value w12835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77020 = c[0]; Value h4_77021 = c[1]; Value Q_77022 = c[2]; Value l_77023 = c[3]; const Value t174981 = c[4]; needObject(t174981); Value z_77024 = get(t174981, NM(88), SITE(114100)); 
const Value t174982 = k_77020; needObject(t174982); Value F6_77025 = get(t174982, NM(255), SITE(114101)); Value pt_77026 = get(t174982, NM(2951), SITE(114102)); Value band5_77027 = get(t174982, NM(542), SITE(114103)); Value o_77028 = Value(function(w12836, "o", 1, {Q_77022, z_77024, self}, 2)); Value m3_77029 = ({ const Value t174983 = l_77023; ({ const Value t174984[] = {Value(function(w12837, "", 1, {h4_77021}, 2))}; invoke(t174983, NM(4), SITE(114104), t174984, uint32_t(1)); }); });
if (less(lengthOf(m3_77029, SITE(114105)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t174985[] = {m3_77029, Value(function(w12838, "", 1, {o_77028}, 2)), Value(0.1), Value(function(w12839, "", 1, {o_77028}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band5_77027, undefined, t174985, uint32_t(7)); });
(void)({ const Value t174986[] = {m3_77029, Value(function(w12840, "", 1, {o_77028}, 2)), Value(0.16), Value(function(w12841, "", 1, {o_77028}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band5_77027, undefined, t174986, uint32_t(7)); });
for (Walk t174987(listed({Value((-3.6)), Value(3.6)})); t174987.next();) { Value e_77036 = t174987.now();
{
(void)({ const Value t174988[] = {m3_77029, Value(function(w12842, "", 1, {o_77028, e_77036}, 2)), Value((-0.3)), Value(function(w12843, "", 1, {o_77028, e_77036}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(2959), SITE(114106))}; call(band5_77027, undefined, t174988, uint32_t(7)); });
(void)({ const Value t174989[] = {m3_77029, Value(function(w12844, "", 1, {o_77028, e_77036}, 2)), Value(0.9), Value(function(w12845, "", 1, {o_77028, e_77036}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(2959), SITE(114107))}; call(band5_77027, undefined, t174989, uint32_t(7)); });
}
}
if (truthy(get(self, NM(59), SITE(114108)))) {
{ double i_77041 = 0.0;
for (; ({ double t174991 = (i_77041 + 1.0); less(Value(t174991), lengthOf(m3_77029, SITE(114109)), 0); }); (i_77041 = (i_77041 + 1.0))) {
{
Value f3_77042 = ({ const Value t174992[] = {element(m3_77029, i_77041)}; call(F6_77025, undefined, t174992, uint32_t(1)); }); Value g_77043 = ({ const Value t174993[] = {element(m3_77029, (i_77041 + 1.0))}; call(F6_77025, undefined, t174993, uint32_t(1)); });
(void)({ const Value t174994 = self; ({ const Value t174995[] = {({ const Value t174996[] = {f3_77042, ({ const Value t174997[] = {f3_77042}; call(o_77028, undefined, t174997, uint32_t(1)); }), Value(0.0)}; call(pt_77026, undefined, t174996, uint32_t(3)); }), ({ const Value t174998[] = {g_77043, ({ const Value t174999[] = {g_77043}; call(o_77028, undefined, t174999, uint32_t(1)); }), Value(0.0)}; call(pt_77026, undefined, t174998, uint32_t(3)); }), ({ const Value t175000[] = {g_77043, ({ const Value t175001[] = {g_77043}; call(o_77028, undefined, t175001, uint32_t(1)); }), Value(26.0)}; call(pt_77026, undefined, t175000, uint32_t(3)); }), ({ const Value t175002[] = {f3_77042, ({ const Value t175003[] = {f3_77042}; call(o_77028, undefined, t175003, uint32_t(1)); }), Value(26.0)}; call(pt_77026, undefined, t175002, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t174994, NM(815), SITE(114110), t174995, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// put 101578
Value w12905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_77353 = c[0]; 
const Value t175479 = get(self, NM(1283), SITE(114565)); needObject(t175479); Value c2_77354 = get(t175479, NM(110), SITE(114566)); Value c22_77355 = get(t175479, NM(2923), SITE(114567)); Value gl_77356 = get(t175479, NM(286), SITE(114568));
Value n3_77358 = (equal(get(d_77353, NM(230), SITE(114570)), Value(false)) ? Value(0.0) : get(self, NM(97), SITE(114569)));
if (less(n3_77358, Value(0.99), 1)) {
(void)f12906(c2_77354, 1.0, d_77353);
} else {
{
(void)f12906(c2_77354, 0.0, d_77353);
if (less(n3_77358, Value(0.01), 1)) {
{
(void)f12906(c22_77355, 1.0, d_77353);
(void)({ const Value t175480 = c2_77354; ({ const Value t175481[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t175480, NM(1020), SITE(114571), t175481, uint32_t(6)); }); });
(void)({ const Value t175482 = n3_77358; set(c2_77354, NM(163), t175482, SITE(114572)); t175482; });
(void)({ const Value t175483 = c2_77354; ({ const Value t175484[] = {get(c22_77355, NM(1476), SITE(114573)), Value(0.0), Value(0.0)}; invoke(t175483, NM(164), SITE(114574), t175484, uint32_t(3)); }); });
(void)({ const double t175485 = 1.0; set(c2_77354, NM(163), Value(t175485), SITE(114575)); t175485; });
}
}
}
}
if (truthy(({ const Value t175486 = G.GLOWS_3203; ({ const Value t175487[] = {get(d_77353, NM(179), SITE(114576))}; invoke(t175486, NM(196), SITE(114577), t175487, uint32_t(1)); }); }))) {
{
double e_77361 = ({ double t175488 = (4.0 * num(get(d_77353, NM(529), SITE(114578)))); Jmin(t175488, (num(get(d_77353, NM(747), SITE(114579))) * 0.2)); }); double f3_77362 = ({ double t175489 = (4.0 * num(get(d_77353, NM(529), SITE(114580)))); Jmin(t175489, (num(get(d_77353, NM(186), SITE(114581))) * 0.3)); });
(void)({ const Value t175490 = c2_77354; ({ const Value t175491[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t175490, NM(1020), SITE(114582), t175491, uint32_t(6)); }); });
(void)({ const Value t175492 = TX(1850); set(c2_77354, NM(281), t175492, SITE(114583)); t175492; });
Value g_77363 = ({ const Value t175493 = c2_77354; ({ const Value t175494[] = {Value(0.0), Value(0.0), get(d_77353, NM(747), SITE(114584)), Value(0.0)}; invoke(t175493, NM(233), SITE(114585), t175494, uint32_t(4)); }); });
for (Walk t175495(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_77361 / num(get(d_77353, NM(747), SITE(114586))))), Value(1.0)}), listed({Value((1.0 - (e_77361 / num(get(d_77353, NM(747), SITE(114587)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t175495.next();) { const Value t175496 = listOf(t175495.now()); Value u_77365 = element(t175496, 0.0); Value v_77366 = element(t175496, 1.0);
(void)({ const Value t175497 = g_77363; ({ const Value t175498[] = {u_77365, glue({TX(4755), v_77366, TX(76)})}; invoke(t175497, NM(234), SITE(114588), t175498, uint32_t(2)); }); });
}
(void)({ const Value t175499 = g_77363; set(c2_77354, NM(49), t175499, SITE(114589)); t175499; });
(void)({ const Value t175500 = c2_77354; ({ const Value t175501[] = {Value(0.0), Value(0.0), get(d_77353, NM(747), SITE(114590)), get(d_77353, NM(186), SITE(114591))}; invoke(t175500, NM(243), SITE(114592), t175501, uint32_t(4)); }); });
bool up6_77364 = !equal(get(d_77353, NM(9), SITE(114593)), TX(2130));
(void)(g_77363 = ({ const Value t175502 = c2_77354; ({ const Value t175503[] = {Value(0.0), (up6_77364 ? Value(0.0) : get(d_77353, NM(186), SITE(114594))), Value(0.0), (up6_77364 ? get(d_77353, NM(186), SITE(114595)) : Value(0.0))}; invoke(t175502, NM(233), SITE(114596), t175503, uint32_t(4)); }); }));
for (Walk t175504(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_77362 / num(get(d_77353, NM(186), SITE(114597))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t175504.next();) { const Value t175505 = listOf(t175504.now()); Value u_77367 = element(t175505, 0.0); Value v_77368 = element(t175505, 1.0);
(void)({ const Value t175506 = g_77363; ({ const Value t175507[] = {u_77367, glue({TX(4755), v_77368, TX(76)})}; invoke(t175506, NM(234), SITE(114598), t175507, uint32_t(2)); }); });
}
(void)({ const Value t175508 = g_77363; set(c2_77354, NM(49), t175508, SITE(114599)); t175508; });
(void)({ const Value t175509 = c2_77354; ({ const Value t175510[] = {Value(0.0), Value(0.0), get(d_77353, NM(747), SITE(114600)), get(d_77353, NM(186), SITE(114601))}; invoke(t175509, NM(243), SITE(114602), t175510, uint32_t(4)); }); });
}
}
(void)({ const Value t175511 = gl_77356; ({ const Value t175512[] = {get(self, NM(104), SITE(114603)), get(c2_77354, NM(1476), SITE(114604)), get(d_77353, NM(0), SITE(114605)), get(d_77353, NM(33), SITE(114606)), Value(false)}; invoke(t175511, NM(143), SITE(114607), t175512, uint32_t(5)); }); });
return undefined;
}
// BACK 102905
Value w12976(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3297);
}
// fly 103450
Value w13024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_77815 = c[0]; 
Value g_77816 = get(self, NM(2975), SITE(115104)); double X_77817 = ({ Value t176293 = ({ Value t176291 = get(self, NM(512), SITE(115105)); add(t176291, get(self, NM(202), SITE(115106))); }); (num(t176293) - (num(({ const Value t176292 = get(c2_77815, NM(166), SITE(115107)); truthy(t176292) ? t176292 : Value(0.0); })) * 0.3)); }); Value h4_77818 = get(c2_77815, NM(1288), SITE(115108)); Value k_77819 = get(self, NM(9), SITE(115109)); Value v_77820 = get(c2_77815, NM(150), SITE(115110)); double many4_77821 = Jmin(1.0, num(h4_77818)); bool boxy_77822 = (equal(k_77819, TX(3633)) || equal(k_77819, TX(1275)));
if ((less(get(c2_77815, NM(1777), SITE(115111)), Value(35.0), 1) && (((equal(k_77819, TX(2441)) || boxy_77822) || equal(k_77819, TX(8281))) || equal(k_77819, TX(8282))))) {
{ double n3_77823 = 0.0;
for (; (n3_77823 < ((16.0 * many4_77821) + 4.0)); (n3_77823 = (n3_77823 + 1.0))) {
(void)({ const Value t176295 = self; ({ const Value t176296[] = {get(G.BIT_3280, NM(236), SITE(115112)), Value(((X_77817 - 1.2) + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t176298 = get(g_77816, NM(407), SITE(115113)); (num(t176298) * num(({ const Value t176297[] = {Value(0.65), Value(0.95)}; call(G.between3_3274, undefined, t176297, uint32_t(2)); }))); })), Value((num(({ const Value t176299[] = {Value((-0.06)), Value(0.34)}; call(G.between3_3274, undefined, t176299, uint32_t(2)); })) * num(v_77820))), ({ const Value t176300[] = {Value(0.5), Value(4.5)}; call(G.between3_3274, undefined, t176300, uint32_t(2)); }), ({ const Value t176301[] = {Value(0.025), Value(0.06)}; call(G.between3_3274, undefined, t176301, uint32_t(2)); }), Value(0.02)}; invoke(t176295, NM(2976), SITE(115114), t176296, uint32_t(7)); }); });
} }
}
if (less(get(c2_77815, NM(1777), SITE(115115)), Value(12.0), 1)) {
{ double n3_77824 = 0.0;
for (; (n3_77824 < ((9.0 * many4_77821) + 1.0)); (n3_77824 = (n3_77824 + 1.0))) {
(void)({ const Value t176303 = self; ({ const Value t176304[] = {get(G.BIT_3280, NM(2973), SITE(115116)), Value(((X_77817 - 0.1) - (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t176305[] = {Value(0.2), Value(0.8)}; call(G.between3_3274, undefined, t176305, uint32_t(2)); }), Value((num(({ const Value t176306[] = {Value((-0.13)), Value(0.22)}; call(G.between3_3274, undefined, t176306, uint32_t(2)); })) * num(v_77820))), ({ const Value t176307[] = {Value(1.0), Value((3.0 + (4.0 * many4_77821)))}; call(G.between3_3274, undefined, t176307, uint32_t(2)); }), ({ const Value t176308[] = {Value(0.06), Value(0.26)}; call(G.between3_3274, undefined, t176308, uint32_t(2)); }), ({ const Value t176309[] = {Value(0.03), Value(0.1)}; call(G.between3_3274, undefined, t176309, uint32_t(2)); })}; invoke(t176303, NM(2976), SITE(115117), t176304, uint32_t(7)); }); });
} }
}
{ double n3_77825 = 0.0;
for (; (n3_77825 < (5.0 * many4_77821)); (n3_77825 = (n3_77825 + 1.0))) {
(void)({ const Value t176311 = self; ({ const Value t176312[] = {get(G.BIT_3280, NM(2977), SITE(115118)), Value((X_77817 - 0.2)), ({ const Value t176313[] = {Value(0.2), Value(0.6)}; call(G.between3_3274, undefined, t176313, uint32_t(2)); }), Value((num(({ const Value t176314[] = {Value((-0.4)), Value(0.1)}; call(G.between3_3274, undefined, t176314, uint32_t(2)); })) * num(v_77820))), ({ const Value t176315[] = {Value(0.5), Value(5.0)}; call(G.between3_3274, undefined, t176315, uint32_t(2)); }), ({ const Value t176316[] = {Value(0.02), Value(0.05)}; call(G.between3_3274, undefined, t176316, uint32_t(2)); }), Value(0.03)}; invoke(t176311, NM(2976), SITE(115119), t176312, uint32_t(7)); }); });
} }
if ((less(h4_77818, Value(0.3), 1) && (equal(k_77819, TX(2441)) || boxy_77822))) {
(void)({ const Value t176317 = self; ({ const Value t176318[] = {get(G.BIT_3280, NM(2978), SITE(115120)), Value((X_77817 - 0.1)), Value(0.45), Value((((-0.07) * num(v_77820)) - 0.5)), Value((2.2 + (2.0 * many4_77821))), Value((equal(k_77819, TX(1275)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t176317, NM(2976), SITE(115121), t176318, uint32_t(8)); }); });
}
if ((equal(k_77819, TX(8283)) && less(get(c2_77815, NM(1777), SITE(115122)), Value(20.0), 1))) {
{
(void)({ const Value t176319 = self; ({ const Value t176320[] = {get(G.BIT_3280, NM(656), SITE(115123)), Value((X_77817 - 0.1)), Value(0.3), Value(((-0.1) * num(v_77820))), Value((3.0 + (2.0 * many4_77821))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t176319, NM(2976), SITE(115124), t176320, uint32_t(8)); }); });
(void)({ const Value t176321 = self; ({ const Value t176322[] = {get(G.BIT_3280, NM(555), SITE(115125)), Value((X_77817 - 0.1)), Value(0.2), Value(((-0.16) * num(v_77820))), Value((4.0 + (2.0 * many4_77821))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t176321, NM(2976), SITE(115126), t176322, uint32_t(8)); }); });
}
}
if (equal(k_77819, TX(8280))) {
{ double n3_77826 = 0.0;
for (; (n3_77826 < 3.0); (n3_77826 = (n3_77826 + 1.0))) {
(void)({ const Value t176324 = self; ({ const Value t176325[] = {get(G.BIT_3280, NM(1389), SITE(115127)), Value((X_77817 - 0.1)), Value((1.9 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t176326[] = {Value(3.0), Value(9.0)}; call(G.between3_3274, undefined, t176326, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t176324, NM(2976), SITE(115128), t176325, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_77815, NM(1874), SITE(115129)), Value(2.0)) && equal(k_77819, TX(2441))) && less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t176327 = 1.0; set(self, NM(1103), Value(t176327), SITE(115130)); t176327; });
(void)({ const Value t176328 = self; ({ const Value t176329[] = {get(G.BIT_3280, NM(518), SITE(115131)), ({ Value t176330 = get(self, NM(304), SITE(115132)); add(t176330, get(g_77816, NM(336), SITE(115133))); }), add(get(g_77816, NM(2979), SITE(115134)), Value(0.1)), Value((-num(({ const Value t176331[] = {Value(3.0), Value(6.5)}; call(G.between3_3274, undefined, t176331, uint32_t(2)); })))), ({ const Value t176332[] = {Value(1.5), Value(3.2)}; call(G.between3_3274, undefined, t176332, uint32_t(2)); }), get(g_77816, NM(2979), SITE(115135)), get(g_77816, NM(2979), SITE(115136)), Value(1.0)}; invoke(t176328, NM(2976), SITE(115137), t176329, uint32_t(8)); }); });
}
}
if ((less(h4_77818, Value(0.75), 1) && !truthy(get(c2_77815, NM(59), SITE(115138))))) {
{ double n3_77827 = 0.0;
for (; (n3_77827 < 3.0); (n3_77827 = (n3_77827 + 1.0))) {
(void)({ const Value t176334 = self; ({ const Value t176335[] = {get(G.BIT_3280, NM(727), SITE(115139)), Value(((X_77817 + 0.6) + (n3_77827 * 0.5))), Value(1.1), Value((num(({ const Value t176336[] = {Value(0.05), Value(0.22)}; call(G.between3_3274, undefined, t176336, uint32_t(2)); })) * num(v_77820))), ({ const Value t176337[] = {Value(2.5), Value(6.0)}; call(G.between3_3274, undefined, t176337, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t176334, NM(2976), SITE(115140), t176335, uint32_t(8)); }); });
} }
}
{ double n3_77828 = 0.0;
for (; (n3_77828 < ((12.0 * many4_77821) + 3.0)); (n3_77828 = (n3_77828 + 1.0))) {
(void)({ const Value t176339 = self; ({ const Value t176340[] = {Value(5.0), Value((X_77817 - num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t176341[] = {Value(1.2), Value(2.6)}; call(G.between3_3274, undefined, t176341, uint32_t(2)); }), Value(1.1)}; invoke(t176339, NM(773), SITE(115141), t176340, uint32_t(7)); }); });
} }
{ double n3_77829 = 0.0;
for (; (n3_77829 < (16.0 * many4_77821)); (n3_77829 = (n3_77829 + 1.0))) {
(void)({ const Value t176343 = self; ({ const Value t176344[] = {Value((X_77817 - 0.1)), ({ const Value t176345[] = {Value(0.15), Value(0.7)}; call(G.between3_3274, undefined, t176345, uint32_t(2)); }), Value(((-num(({ const Value t176346[] = {Value(0.05), Value(0.35)}; call(G.between3_3274, undefined, t176346, uint32_t(2)); }))) * num(v_77820))), ({ const Value t176347[] = {Value(0.0), Value(5.0)}; call(G.between3_3274, undefined, t176347, uint32_t(2)); }), ({ const Value t176348[] = {Value(0.2), Value(0.6)}; call(G.between3_3274, undefined, t176348, uint32_t(2)); })}; invoke(t176343, NM(2980), SITE(115142), t176344, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(1103), SITE(115143)), Value(0.0), 1));
}
// ROW5 103476
Value w13025(const Call& c) { (void)c;     Value i_77830 = c[0]; 
return Value((2.63 - (num(i_77830) * 0.275)));
}
// canopy2 103858
Value w13029(const Call& c) { (void)c;      
Value c2_77840 = ({ const Value t176362 = global(NM(31), SITE(115159)); ({ const Value t176363[] = {TX(310)}; invoke(t176362, NM(604), SITE(115160), t176363, uint32_t(1)); }); });
(void)({ const double t176365 = ({ const double t176364 = 256.0; set(c2_77840, NM(344), Value(t176364), SITE(115161)); t176364; }); set(c2_77840, NM(51), Value(t176365), SITE(115162)); t176365; });
Value x_77841 = ({ const Value t176366 = c2_77840; ({ const Value t176367[] = {TX(311)}; invoke(t176366, NM(605), SITE(115163), t176367, uint32_t(1)); }); }); double n3_77842 = 12.0;
{ double i_77844 = 0.0;
for (; (i_77844 < n3_77842); (i_77844 = (i_77844 + 1.0))) {
{
double a2_77845 = (((i_77844 / n3_77842) * M_PI) * 2.0); double b_77846 = ((((i_77844 + 1.0) / n3_77842) * M_PI) * 2.0);
(void)({ const Value t176369 = x_77841; invoke(t176369, NM(141), SITE(115164), nullptr, uint32_t(0)); });
(void)({ const Value t176370 = x_77841; ({ const Value t176371[] = {Value((128.0 + (std::cos(a2_77845) * 14.0))), Value((128.0 + (std::sin(a2_77845) * 14.0)))}; invoke(t176370, NM(148), SITE(115165), t176371, uint32_t(2)); }); });
(void)({ const Value t176372 = x_77841; ({ const Value t176373[] = {Value((128.0 + (std::cos(a2_77845) * 118.0))), Value((128.0 + (std::sin(a2_77845) * 118.0)))}; invoke(t176372, NM(147), SITE(115166), t176373, uint32_t(2)); }); });
double e_77847 = ((a2_77845 + b_77846) / 2.0);
(void)({ const Value t176374 = x_77841; ({ const Value t176375[] = {Value((128.0 + (std::cos(e_77847) * 110.0))), Value((128.0 + (std::sin(e_77847) * 110.0))), Value((128.0 + (std::cos(b_77846) * 118.0))), Value((128.0 + (std::sin(b_77846) * 118.0)))}; invoke(t176374, NM(329), SITE(115167), t176375, uint32_t(4)); }); });
(void)({ const Value t176376 = x_77841; ({ const Value t176377[] = {Value((128.0 + (std::cos(b_77846) * 14.0))), Value((128.0 + (std::sin(b_77846) * 14.0)))}; invoke(t176376, NM(147), SITE(115168), t176377, uint32_t(2)); }); });
(void)({ const Value t176378 = x_77841; invoke(t176378, NM(146), SITE(115169), nullptr, uint32_t(0)); });
(void)({ const Value t176379 = (truthy(double(i32(i_77844) & i32(1.0))) ? TX(8284) : TX(8285)); set(x_77841, NM(49), t176379, SITE(115170)); t176379; });
(void)({ const Value t176380 = x_77841; invoke(t176380, NM(143), SITE(115171), nullptr, uint32_t(0)); });
(void)({ const Value t176381 = TX(8286); set(x_77841, NM(140), t176381, SITE(115172)); t176381; });
(void)({ const double t176382 = 2.0; set(x_77841, NM(144), Value(t176382), SITE(115173)); t176382; });
(void)({ const Value t176383 = x_77841; invoke(t176383, NM(145), SITE(115174), nullptr, uint32_t(0)); });
}
} }
Value g_77843 = ({ const Value t176384 = x_77841; ({ const Value t176385[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t176384, NM(244), SITE(115175), t176385, uint32_t(6)); }); });
(void)({ const Value t176386 = g_77843; ({ const Value t176387[] = {Value(0.0), TX(1433)}; invoke(t176386, NM(234), SITE(115176), t176387, uint32_t(2)); }); });
(void)({ const Value t176388 = g_77843; ({ const Value t176389[] = {Value(1.0), TX(8287)}; invoke(t176388, NM(234), SITE(115177), t176389, uint32_t(2)); }); });
(void)({ const Value t176390 = TX(8288); set(x_77841, NM(281), t176390, SITE(115178)); t176390; });
(void)({ const Value t176391 = g_77843; set(x_77841, NM(49), t176391, SITE(115179)); t176391; });
(void)({ const Value t176392 = x_77841; ({ const Value t176393[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t176392, NM(243), SITE(115180), t176393, uint32_t(4)); }); });
(void)({ const Value t176394 = TX(99); set(x_77841, NM(281), t176394, SITE(115181)); t176394; });
(void)({ const Value t176395 = TX(8289); set(x_77841, NM(49), t176395, SITE(115182)); t176395; });
(void)({ const Value t176396 = x_77841; ({ const Value t176397[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t176396, NM(243), SITE(115183), t176397, uint32_t(4)); }); });
return c2_77840;
}
// W8 104958
Value f13186(double a2_78473, Value b_78474, double y02_78475, double y12_78476, Value c3_78477, Value col_78467, Value L2_78422, Value R02_78434, Value p_78464) { if (missing(c3_78477)) c3_78477 = col_78467; 
return ({ const Value t177763 = L2_78422; ({ const Value t177764[] = {({ const Value t177765[] = {p_78464, Value(a2_78473), Value(y02_78475)}; call(R02_78434, undefined, t177765, uint32_t(3)); }), ({ const Value t177766[] = {p_78464, b_78474, Value(y02_78475)}; call(R02_78434, undefined, t177766, uint32_t(3)); }), ({ const Value t177767[] = {p_78464, b_78474, Value(y12_78476)}; call(R02_78434, undefined, t177767, uint32_t(3)); }), ({ const Value t177768[] = {p_78464, Value(a2_78473), Value(y12_78476)}; call(R02_78434, undefined, t177768, uint32_t(3)); }), c3_78477, Value(3.0)}; invoke(t177763, NM(1605), SITE(116413), t177764, uint32_t(6)); }); });
}
// up 105064
Value w13209(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_78564 = c.fn->held_()[0];  Value X_78570 = c[0]; 
return ({ const Value t177941[] = {Value((16.0 - std::fabs((num(X_78570) - num(s2_78564))))), Value(0.0), Value(7.0)}; call(G.ease_28, undefined, t177941, uint32_t(3)); });
}
// r 106169
double f13347(double k_79520, Value e_79512) { 
double x_79521 = (std::sin(((num(get(e_79512, NM(97), SITE(118733))) * 12.9898) + (k_79520 * 78.233))) * 43758.5453);
return (x_79521 - std::floor(x_79521));
}
// css4 106560
Value w13381(const Call& c) { (void)c;     Value c2_79648 = c[0]; 
return glue({TX(2366), ({ const Value t180119 = ({ const Value t180117 = c2_79648; ({ const Value t180118[] = {Value(function(w13382, "", 1, {}, 2))}; invoke(t180117, NM(41), SITE(118860), t180118, uint32_t(1)); }); }); ({ const Value t180120[] = {TX(25)}; invoke(t180119, NM(42), SITE(118861), t180120, uint32_t(1)); }); }), TX(76)});
}
// lid 108017
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79865 = c[0]; 
(void)({ const Value t180723 = P14_79865; ({ const Value t180724[] = {({ const Value t180725[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3415, undefined, t180725, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.4), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.15)})})}; invoke(t180723, NM(201), SITE(119046), t180724, uint32_t(4)); }); });
return undefined;
}
// nose 108391
Value w13479(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79940 = c[0]; 
Value roof4_79941 = ({ const Value t181111[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan2_3415, undefined, t181111, uint32_t(7)); });
(void)({ const Value t181112 = P14_79940; ({ const Value t181113[] = {roof4_79941, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t181112, NM(201), SITE(119157), t181113, uint32_t(4)); }); });
(void)({ const Value t181114[] = {P14_79940, ({ const Value t181115[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t181115, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one5_3456, undefined, t181114, uint32_t(5)); });
Value c2_79942 = ({ const Value t181116[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3412, undefined, t181116, uint32_t(8)); });
(void)({ const Value t181117 = P14_79940; ({ const Value t181118[] = {TX(8382), Value(1.4), TX(1414), Value(0.35)}; invoke(t181117, NM(1753), SITE(119158), t181118, uint32_t(4)); }); });
(void)({ const Value t181119 = P14_79940; ({ const Value t181120[] = {c2_79942, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_3421, Value(0.45)}), listed({Value(0.3), G.SH_3421, Value(0.0)})})}; invoke(t181119, NM(201), SITE(119159), t181120, uint32_t(4)); }); });
(void)({ Value t181121 = listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4330(P14_79940, t181121, TX(35), made(SHAPE(1930), {Value(174.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t181122 = P14_79940; ({ const Value t181123[] = {({ const Value t181124[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3415, undefined, t181124, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t181122, NM(201), SITE(119160), t181123, uint32_t(4)); }); });
(void)({ const Value t181125[] = {P14_79940, TX(8383), TX(8384)}; call(G.line5_3436, undefined, t181125, uint32_t(3)); });
(void)({ const Value t181126[] = {P14_79940, Value(90.0)}; call(G.vanface_3466, undefined, t181126, uint32_t(2)); });
(void)({ const Value t181127[] = {P14_79940, ({ const Value t181128[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t181128, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3438, undefined, t181127, uint32_t(4)); });
(void)({ const Value t181129[] = {P14_79940, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2466), Value(0.7), Value(1.2)}; call(G.slats_3437, undefined, t181129, uint32_t(9)); });
(void)({ const Value t181130[] = {P14_79940, Value(38.0), Value(70.0), TX(2434), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6159, undefined, t181130, uint32_t(7)); });
(void)({ const Value t181131[] = {P14_79940, Value(56.0), TX(1812)}; call(G.plate4_6160, undefined, t181131, uint32_t(3)); });
return undefined;
}
// back 108549
Value w13490(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79977 = c[0]; 
(void)({ const Value t181298 = P14_79977; ({ const Value t181299[] = {({ const Value t181300[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx_3413, undefined, t181300, uint32_t(4)); }), TX(1414), Value(0.35)}; invoke(t181298, NM(166), SITE(119205), t181299, uint32_t(3)); }); });
(void)({ const Value t181301[] = {P14_79977, ({ const Value t181302[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan2_3415, undefined, t181302, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one5_3456, undefined, t181301, uint32_t(5)); });
(void)({ const Value t181303 = P14_79977; ({ const Value t181304[] = {({ const Value t181305[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan2_3415, undefined, t181305, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t181303, NM(166), SITE(119206), t181304, uint32_t(3)); }); });
(void)({ const Value t181306[] = {P14_79977, ({ const Value t181307[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx_3413, undefined, t181307, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one5_3456, undefined, t181306, uint32_t(5)); });
(void)({ const Value t181308[] = {P14_79977, ({ const Value t181309[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx_3413, undefined, t181309, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one5_3456, undefined, t181308, uint32_t(5)); });
(void)({ const Value t181310 = P14_79977; ({ const Value t181311[] = {({ const Value t181312[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx_3413, undefined, t181312, uint32_t(5)); }), Value(0.6), TX(2429), Value(0.6)}; invoke(t181310, NM(168), SITE(119207), t181311, uint32_t(4)); }); });
(void)({ const Value t181313 = P14_79977; ({ const Value t181314[] = {({ const Value t181315[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx_3413, undefined, t181315, uint32_t(5)); }), TX(2434)}; invoke(t181313, NM(166), SITE(119208), t181314, uint32_t(2)); }); });
(void)({ const Value t181316[] = {P14_79977, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(8393), Value(true), Value(1.4)}; call(G.lam_6156, undefined, t181316, uint32_t(5)); });
(void)({ const Value t181317[] = {P14_79977, Value(34.0), Value(47.0), TX(2448), Value(73.0), Value(64.0)}; call(G.bump2_6159, undefined, t181317, uint32_t(6)); });
(void)({ const Value t181318 = P14_79977; ({ const Value t181319[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t181318, NM(547), SITE(119209), t181319, uint32_t(4)); }); });
(void)({ const Value t181320 = P14_79977; ({ const Value t181321[] = {({ const Value t181322[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx_3413, undefined, t181322, uint32_t(5)); }), G.KEI_3432}; invoke(t181320, NM(166), SITE(119210), t181321, uint32_t(2)); }); });
(void)({ const Value t181323 = P14_79977; ({ const Value t181324[] = {TX(1411), ({ const Value t181325[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx_3413, undefined, t181325, uint32_t(5)); })}; invoke(t181323, NM(225), SITE(119211), t181324, uint32_t(2)); }); });
return undefined;
}
// back 109626
Value w13576(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80151 = c[0]; 
(void)({ const Value t182513 = P14_80151; ({ const Value t182514[] = {({ const Value t182515[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3413, undefined, t182515, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1414), Value(0.22)}), listed({Value(0.12), TX(1557), Value(0.1)}), listed({Value(0.3), TX(1414), Value(0.04)}), listed({Value(0.5), TX(1414), Value(0.12)}), listed({Value(0.7), TX(1557), Value(0.08)}), listed({Value(0.9), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1414), Value(0.24)})})}; invoke(t182513, NM(1752), SITE(119534), t182514, uint32_t(4)); }); });
(void)f4333(P14_80151, 121.0, 122.0, 390.0, made(SHAPE(1933), {listed({Value(30.0), Value(74.0)})}));
{ double y_80152 = 140.0;
for (; (y_80152 < 380.0); (void)(y_80152 = (y_80152 + 22.0))) {
(void)({ const Value t182517 = P14_80151; ({ const Value t182518[] = {glue({TX(8452), Value(y_80152), TX(8453), Value((y_80152 - 3.0))}), Value(1.6), TX(2434), Value(0.8)}; invoke(t182517, NM(1753), SITE(119535), t182518, uint32_t(4)); }); });
} }
(void)f4334(P14_80151, 118.0, undefined);
(void)({ const Value t182519[] = {P14_80151, Value(128.0)}; call(G.sheets_3490, undefined, t182519, uint32_t(2)); });
(void)({ const Value t182520[] = {P14_80151, Value(118.0), Value(393.4)}; call(G.tops_3492, undefined, t182520, uint32_t(3)); });
(void)({ const Value t182521[] = {P14_80151, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_3491, undefined, t182521, uint32_t(4)); });
return undefined;
}
// back 111552
Value w13707(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80524 = c[0]; 
(void)({ const Value t184720[] = {P14_80524, TX(23), ({ const Value t184721[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx_3413, undefined, t184721, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184720, uint32_t(3)); });
(void)({ const Value t184722[] = {P14_80524, TX(1838), ({ const Value t184723[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx_3413, undefined, t184723, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184722, uint32_t(3)); });
(void)({ const Value t184724 = P14_80524; ({ const Value t184725[] = {({ const Value t184726[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx_3413, undefined, t184726, uint32_t(5)); }), Value(0.6), TX(2429), Value(0.7)}; invoke(t184724, NM(168), SITE(120268), t184725, uint32_t(4)); }); });
(void)({ const Value t184727 = P14_80524; ({ const Value t184728[] = {({ const Value t184729[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx_3413, undefined, t184729, uint32_t(5)); }), TX(2479), Value(0.8)}; invoke(t184727, NM(166), SITE(120269), t184728, uint32_t(3)); }); });
return undefined;
}
// dash 112685
Value w13805(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80762 = c[0]; 
(void)({ const Value t186181 = P14_80762; ({ const Value t186182[] = {({ const Value t186183[] = {TX(8798)}; call(G.s_3542, undefined, t186183, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t186181, NM(166), SITE(120724), t186182, uint32_t(2)); }); });
(void)({ const Value t186184 = P14_80762; ({ const Value t186185[] = {({ const Value t186186[] = {TX(8799)}; call(G.s_3542, undefined, t186186, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t186184, NM(201), SITE(120725), t186185, uint32_t(4)); }); });
(void)({ const Value t186187 = P14_80762; ({ const Value t186188[] = {({ const Value t186189[] = {TX(8800)}; call(G.s_3542, undefined, t186189, uint32_t(1)); }), TX(2466)}; invoke(t186187, NM(166), SITE(120726), t186188, uint32_t(2)); }); });
(void)({ const Value t186190 = P14_80762; ({ const Value t186191[] = {({ const Value t186192[] = {TX(8800)}; call(G.s_3542, undefined, t186192, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t186190, NM(201), SITE(120727), t186191, uint32_t(4)); }); });
(void)({ const Value t186193 = P14_80762; ({ const Value t186194[] = {({ const Value t186195[] = {TX(8801)}; call(G.s_3542, undefined, t186195, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t186193, NM(168), SITE(120728), t186194, uint32_t(4)); }); });
(void)({ const Value t186196 = P14_80762; ({ const Value t186197[] = {({ const Value t186198[] = {TX(8802)}; call(G.s_3542, undefined, t186198, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t186196, NM(168), SITE(120729), t186197, uint32_t(4)); }); });
(void)({ const Value t186199 = P14_80762; ({ const Value t186200[] = {({ const Value t186201[] = {TX(8803)}; call(G.s_3542, undefined, t186201, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t186199, NM(166), SITE(120730), t186200, uint32_t(2)); }); });
(void)({ const Value t186202 = P14_80762; ({ const Value t186203[] = {({ const Value t186204[] = {TX(8804)}; call(G.s_3542, undefined, t186204, uint32_t(1)); }), TX(1414)}; invoke(t186202, NM(166), SITE(120731), t186203, uint32_t(2)); }); });
{ double y_80764 = (-23.4);
for (; (y_80764 > (-36.0)); (void)(y_80764 = (y_80764 - 2.1))) {
(void)({ const Value t186206 = P14_80762; ({ const Value t186207[] = {glue({TX(8805), Value(y_80764), TX(2426), Value((45.0 + (((-23.0) - y_80764) * 0.24))), TX(25), Value((y_80764 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t186206, NM(168), SITE(120732), t186207, uint32_t(4)); }); });
} }
(void)({ const Value t186208 = P14_80762; ({ const Value t186209[] = {({ const Value t186210[] = {TX(8806)}; call(G.s_3542, undefined, t186210, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t186208, NM(166), SITE(120733), t186209, uint32_t(2)); }); });
(void)({ const Value t186211 = P14_80762; ({ const Value t186212[] = {({ const Value t186213[] = {TX(8807)}; call(G.s_3542, undefined, t186213, uint32_t(1)); }), TX(1414)}; invoke(t186211, NM(166), SITE(120734), t186212, uint32_t(2)); }); });
{ double q2_80765 = 0.0;
for (; (q2_80765 < 4.0); (q2_80765 = (q2_80765 + 1.0))) {
(void)({ const Value t186215 = P14_80762; ({ const Value t186216[] = {glue({TX(1625), Value((69.8 - (q2_80765 * 0.7))), TX(25), Value(((-40.0) - (q2_80765 * 1.9))), TX(2426), Value((76.0 - (q2_80765 * 1.5))), TX(25), Value(((-40.4) - (q2_80765 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t186215, NM(168), SITE(120735), t186216, uint32_t(4)); }); });
} }
(void)({ const Value t186217 = P14_80762; ({ const Value t186218[] = {({ const Value t186219[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3545, undefined, t186219, uint32_t(3)); }), TX(1414)}; invoke(t186217, NM(166), SITE(120736), t186218, uint32_t(2)); }); });
(void)({ const Value t186220 = P14_80762; ({ const Value t186221[] = {({ const Value t186222[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3545, undefined, t186222, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.8)}; invoke(t186220, NM(168), SITE(120737), t186221, uint32_t(4)); }); });
(void)({ const Value t186223 = P14_80762; ({ const Value t186224[] = {({ const Value t186225[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring3_3545, undefined, t186225, uint32_t(3)); }), TX(1414)}; invoke(t186223, NM(166), SITE(120738), t186224, uint32_t(2)); }); });
Value H6_80763 = ({ const Value t186226[] = {TX(8808)}; call(G.m_3543, undefined, t186226, uint32_t(1)); });
(void)({ const Value t186227 = P14_80762; ({ const Value t186228[] = {H6_80763, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t186227, NM(166), SITE(120739), t186228, uint32_t(2)); }); });
(void)({ const Value t186229 = P14_80762; ({ const Value t186230[] = {({ const Value t186231[] = {TX(8809)}; call(G.s_3542, undefined, t186231, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t186229, NM(168), SITE(120740), t186230, uint32_t(4)); }); });
(void)({ const Value t186232 = P14_80762; ({ const Value t186233[] = {({ const Value t186234[] = {TX(8810)}; call(G.s_3542, undefined, t186234, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t186232, NM(1753), SITE(120741), t186233, uint32_t(4)); }); });
(void)({ const Value t186235 = P14_80762; ({ const Value t186236[] = {({ const Value t186237[] = {TX(8811)}; call(G.s_3542, undefined, t186237, uint32_t(1)); }), TX(1414)}; invoke(t186235, NM(76), SITE(120742), t186236, uint32_t(2)); }); });
(void)({ const Value t186238 = P14_80762; ({ const Value t186239[] = {({ const Value t186240[] = {TX(8812)}; call(G.s_3542, undefined, t186240, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t186238, NM(76), SITE(120743), t186239, uint32_t(2)); }); });
(void)({ const Value t186241 = P14_80762; ({ const Value t186242[] = {({ const Value t186243[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring3_3545, undefined, t186243, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t186241, NM(166), SITE(120744), t186242, uint32_t(2)); }); });
(void)({ const Value t186244 = P14_80762; ({ const Value t186245[] = {({ const Value t186246[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring3_3545, undefined, t186246, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t186244, NM(168), SITE(120745), t186245, uint32_t(4)); }); });
(void)({ const Value t186247 = P14_80762; ({ const Value t186248[] = {({ const Value t186249[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring3_3545, undefined, t186249, uint32_t(3)); }), TX(1414)}; invoke(t186247, NM(166), SITE(120746), t186248, uint32_t(2)); }); });
(void)({ const Value t186250 = P14_80762; ({ const Value t186251[] = {({ const Value t186252[] = {TX(8813)}; call(G.s_3542, undefined, t186252, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t186250, NM(166), SITE(120747), t186251, uint32_t(2)); }); });
(void)({ const Value t186253 = P14_80762; ({ const Value t186254[] = {({ const Value t186255[] = {TX(8814)}; call(G.s_3542, undefined, t186255, uint32_t(1)); }), TX(1414)}; invoke(t186253, NM(166), SITE(120748), t186254, uint32_t(2)); }); });
{ double y_80766 = (-27.0);
for (; (y_80766 > (-36.6)); (void)(y_80766 = (y_80766 - 2.1))) {
(void)({ const Value t186257 = P14_80762; ({ const Value t186258[] = {glue({TX(8815), Value(y_80766), TX(8816), Value((y_80766 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t186257, NM(168), SITE(120749), t186258, uint32_t(4)); }); });
} }
(void)({ const Value t186259 = P14_80762; ({ const Value t186260[] = {({ const Value t186261[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3546, undefined, t186261, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t186259, NM(166), SITE(120750), t186260, uint32_t(2)); }); });
(void)({ const Value t186262 = P14_80762; ({ const Value t186263[] = {({ const Value t186264[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3546, undefined, t186264, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t186262, NM(168), SITE(120751), t186263, uint32_t(4)); }); });
for (Walk t186265(listed({Value((-42.6)), Value((-33.6))})); t186265.next();) { Value x_80767 = t186265.now();
{
(void)({ const Value t186266 = P14_80762; ({ const Value t186267[] = {({ const Value t186268[] = {x_80767, Value((-47.0)), Value(3.0)}; call(G.ring3_3545, undefined, t186268, uint32_t(3)); }), TX(1414)}; invoke(t186266, NM(166), SITE(120752), t186267, uint32_t(2)); }); });
(void)({ const Value t186269 = P14_80762; ({ const Value t186270[] = {({ const Value t186271[] = {x_80767, Value((-47.0)), Value(3.0)}; call(G.ring3_3545, undefined, t186271, uint32_t(3)); }), Value(0.45), TX(2466), Value(0.7)}; invoke(t186269, NM(168), SITE(120753), t186270, uint32_t(4)); }); });
}
}
(void)({ const Value t186272 = P14_80762; ({ const Value t186273[] = {({ const Value t186274[] = {TX(8817)}; call(G.s_3542, undefined, t186274, uint32_t(1)); }), TX(1414)}; invoke(t186272, NM(166), SITE(120754), t186273, uint32_t(2)); }); });
(void)({ const Value t186275 = P14_80762; ({ const Value t186276[] = {({ const Value t186277[] = {TX(8818)}; call(G.s_3542, undefined, t186277, uint32_t(1)); }), TX(1414)}; invoke(t186275, NM(166), SITE(120755), t186276, uint32_t(2)); }); });
(void)({ const Value t186278 = P14_80762; ({ const Value t186279[] = {({ const Value t186280[] = {TX(8819)}; call(G.s_3542, undefined, t186280, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t186278, NM(166), SITE(120756), t186279, uint32_t(2)); }); });
return undefined;
}
// dress5 114596
Value w13881(const Call& c) { (void)c;     Value P14_81312 = c[0]; Value col_81313 = c[1]; Value f3_81314 = c[2]; 
if (!truthy(col_81313)) {
return call(f3_81314, undefined, nullptr, uint32_t(0));
}
Value k_81315 = get(P14_81312, NM(117), SITE(122074));
(void)({ const Value t190112 = ({ Obj* t190111 = object(6); copyInto(t190111, k_81315); t190111->put(NM(32), col_81313); t190111->put(NM(109), f13882(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_81313)); t190111->put(NM(189), f13882(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_81313)); t190111->put(NM(241), f13882(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_81313)); t190111->put(NM(205), f13882(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_81313)); Value{t190111}; }); set(P14_81312, NM(117), t190112, SITE(122075)); t190112; });
(void)call(f3_81314, undefined, nullptr, uint32_t(0));
(void)({ const Value t190113 = k_81315; set(P14_81312, NM(117), t190113, SITE(122076)); t190113; });
return undefined;
}
// rear 114978
Value w13906(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81465 = c[0]; 
(void)({ const Value t190835 = P14_81465; ({ const Value t190836[] = {({ const Value t190837[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box6_3572, undefined, t190837, uint32_t(4)); }), TX(1414)}; invoke(t190835, NM(166), SITE(122330), t190836, uint32_t(2)); }); });
(void)({ const Value t190838 = P14_81465; ({ const Value t190839[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t190838, NM(518), SITE(122331), t190839, uint32_t(3)); }); });
(void)({ const Value t190840 = P14_81465; ({ const Value t190841[] = {({ const Value t190842[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box6_3572, undefined, t190842, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t190840, NM(166), SITE(122332), t190841, uint32_t(2)); }); });
(void)({ const Value t190843[] = {P14_81465, ({ const Value t190844[] = {G.E53r_3598}; call(G.half2_3567, undefined, t190844, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_3574, undefined, t190843, uint32_t(6)); });
(void)({ const Value t190845 = P14_81465; ({ const Value t190846[] = {({ const Value t190847[] = {TX(9665)}; call(G.shut_3569, undefined, t190847, uint32_t(1)); }), TX(1414), Value(0.6)}; invoke(t190845, NM(76), SITE(122333), t190846, uint32_t(3)); }); });
(void)({ const Value t190848 = P14_81465; ({ const Value t190849[] = {({ const Value t190850[] = {TX(9666)}; call(G.run4_3570, undefined, t190850, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t190848, NM(1753), SITE(122334), t190849, uint32_t(4)); }); });
(void)({ const Value t190851[] = {P14_81465, ({ const Value t190852[] = {TX(9667)}; call(G.half2_3567, undefined, t190852, uint32_t(1)); }), ({ const Value t190853[] = {TX(9668)}; call(G.half2_3567, undefined, t190853, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane5_3576, undefined, t190851, uint32_t(5)); });
(void)({ const Value t190854 = P14_81465; ({ const Value t190855[] = {({ const Value t190856[] = {TX(9669)}; call(G.half2_3567, undefined, t190856, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.7)})})}; invoke(t190854, NM(201), SITE(122335), t190855, uint32_t(4)); }); });
(void)({ const Value t190857 = P14_81465; ({ const Value t190858[] = {({ const Value t190859[] = {TX(9670)}; call(G.shut_3569, undefined, t190859, uint32_t(1)); }), TX(1414), Value(0.9)}; invoke(t190857, NM(166), SITE(122336), t190858, uint32_t(3)); }); });
(void)({ const Value t190860 = P14_81465; ({ const Value t190861[] = {TX(9671), Value(1.2), TX(1414)}; invoke(t190860, NM(168), SITE(122337), t190861, uint32_t(3)); }); });
(void)({ const Value t190862 = P14_81465; ({ const Value t190863[] = {({ const Value t190864[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov2_3571, undefined, t190864, uint32_t(4)); }), TX(1414)}; invoke(t190862, NM(166), SITE(122338), t190863, uint32_t(2)); }); });
(void)({ const Value t190865 = P14_81465; ({ const Value t190866[] = {({ const Value t190867[] = {TX(9672)}; call(G.half2_3567, undefined, t190867, uint32_t(1)); }), TX(2466)}; invoke(t190865, NM(166), SITE(122339), t190866, uint32_t(2)); }); });
(void)({ const Value t190868 = P14_81465; ({ const Value t190869[] = {({ const Value t190870[] = {TX(9673)}; call(G.half2_3567, undefined, t190870, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t190868, NM(166), SITE(122340), t190869, uint32_t(2)); }); });
(void)({ const Value t190871 = P14_81465; ({ const Value t190872[] = {({ const Value t190873[] = {TX(9674)}; call(G.shut_3569, undefined, t190873, uint32_t(1)); }), TX(1406)}; invoke(t190871, NM(76), SITE(122341), t190872, uint32_t(2)); }); });
(void)({ const Value t190874 = P14_81465; ({ const Value t190875[] = {({ const Value t190876[] = {TX(9675)}; call(G.shut_3569, undefined, t190876, uint32_t(1)); }), TX(1414), Value(0.4)}; invoke(t190874, NM(76), SITE(122342), t190875, uint32_t(3)); }); });
(void)({ const Value t190877 = P14_81465; ({ const Value t190878[] = {({ const Value t190879[] = {TX(9676)}; call(G.half2_3567, undefined, t190879, uint32_t(1)); }), TX(1414), Value(0.75)}; invoke(t190877, NM(166), SITE(122343), t190878, uint32_t(3)); }); });
Value W8_81466 = ({ const Value t190880[] = {TX(9677)}; call(G.half2_3567, undefined, t190880, uint32_t(1)); });
(void)({ const Value t190881 = P14_81465; ({ const Value t190882[] = {W8_81466}; invoke(t190881, NM(166), SITE(122344), t190882, uint32_t(1)); }); });
(void)({ const Value t190883 = P14_81465; ({ const Value t190884[] = {W8_81466, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(1406), Value(0.45)}), listed({Value(0.45), TX(1406), Value(0.1)}), listed({Value(0.8), TX(1345), Value(0.25)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t190883, NM(201), SITE(122345), t190884, uint32_t(4)); }); });
(void)({ const Value t190885 = P14_81465; ({ const Value t190886[] = {W8_81466, Value(0.4), TX(2429), Value(0.7)}; invoke(t190885, NM(168), SITE(122346), t190886, uint32_t(4)); }); });
(void)({ const Value t190887 = P14_81465; ({ const Value t190888[] = {({ const Value t190889[] = {TX(9678)}; call(G.half2_3567, undefined, t190889, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1406), Value(0.26)}), listed({Value(0.7), TX(1406), Value(0.04)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t190887, NM(201), SITE(122347), t190888, uint32_t(4)); }); });
(void)({ const Value t190890 = P14_81465; ({ const Value t190891[] = {({ const Value t190892[] = {TX(9679)}; call(G.half2_3567, undefined, t190892, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t190890, NM(201), SITE(122348), t190891, uint32_t(4)); }); });
(void)({ const Value t190893 = P14_81465; ({ const Value t190894[] = {({ const Value t190895[] = {TX(9680)}; call(G.arch2_3568, undefined, t190895, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t190893, NM(168), SITE(122349), t190894, uint32_t(4)); }); });
Value H6_81467 = ({ const Value t190896[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box6_3572, undefined, t190896, uint32_t(5)); });
(void)({ const Value t190897 = P14_81465; ({ const Value t190898[] = {H6_81467}; invoke(t190897, NM(166), SITE(122350), t190898, uint32_t(1)); }); });
(void)({ const Value t190899 = P14_81465; ({ const Value t190900[] = {H6_81467, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(1345), Value(0.4)}), listed({Value(0.25), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1406), Value(0.5)})})}; invoke(t190899, NM(201), SITE(122351), t190900, uint32_t(4)); }); });
(void)({ const Value t190901 = P14_81465; ({ const Value t190902[] = {H6_81467, Value(0.4), TX(2429), Value(0.6)}; invoke(t190901, NM(168), SITE(122352), t190902, uint32_t(4)); }); });
(void)({ const Value t190903 = P14_81465; ({ const Value t190904[] = {({ const Value t190905[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box6_3572, undefined, t190905, uint32_t(5)); }), TX(1748), Value(0.55)}; invoke(t190903, NM(166), SITE(122353), t190904, uint32_t(3)); }); });
(void)({ const Value t190906 = P14_81465; ({ const Value t190907[] = {TX(2459), ({ const Value t190908[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box6_3572, undefined, t190908, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t190906, NM(225), SITE(122354), t190907, uint32_t(3)); }); });
for (Walk t190909(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t190909.next();) { Value y_81469 = t190909.now();
(void)({ const Value t190910 = P14_81465; ({ const Value t190911[] = {glue({TX(9681), y_81469, TX(9682)}), Value(0.25), TX(1414), Value(0.3)}; invoke(t190910, NM(1753), SITE(122355), t190911, uint32_t(4)); }); });
}
(void)({ const Value t190912 = P14_81465; ({ const Value t190913[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t190912, NM(547), SITE(122356), t190913, uint32_t(4)); }); });
(void)({ const Value t190914 = P14_81465; ({ const Value t190915[] = {({ const Value t190916[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3572, undefined, t190916, uint32_t(5)); }), TX(1414)}; invoke(t190914, NM(166), SITE(122357), t190915, uint32_t(2)); }); });
(void)({ const Value t190917 = P14_81465; ({ const Value t190918[] = {({ const Value t190919[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3572, undefined, t190919, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t190917, NM(168), SITE(122358), t190918, uint32_t(4)); }); });
(void)({ const Value t190920 = P14_81465; ({ const Value t190921[] = {({ const Value t190922[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box6_3572, undefined, t190922, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t190920, NM(166), SITE(122359), t190921, uint32_t(2)); }); });
(void)({ const Value t190923 = P14_81465; ({ const Value t190924[] = {({ const Value t190925[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov2_3571, undefined, t190925, uint32_t(3)); }), TX(2466)}; invoke(t190923, NM(166), SITE(122360), t190924, uint32_t(2)); }); });
(void)({ const Value t190926 = P14_81465; ({ const Value t190927[] = {({ const Value t190928[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3572, undefined, t190928, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t190926, NM(166), SITE(122361), t190927, uint32_t(2)); }); });
(void)({ const Value t190929 = P14_81465; ({ const Value t190930[] = {({ const Value t190931[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3572, undefined, t190931, uint32_t(5)); }), Value(0.3), TX(2466), Value(0.7)}; invoke(t190929, NM(168), SITE(122362), t190930, uint32_t(4)); }); });
(void)({ const Value t190932 = P14_81465; ({ const Value t190933[] = {({ const Value t190934[] = {TX(9683)}; call(G.shut_3569, undefined, t190934, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t190932, NM(76), SITE(122363), t190933, uint32_t(3)); }); });
(void)({ const Value t190935 = P14_81465; ({ const Value t190936[] = {TX(148), ({ const Value t190937[] = {TX(9684)}; call(G.shut_3569, undefined, t190937, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t190935, NM(225), SITE(122364), t190936, uint32_t(3)); }); });
(void)({ const Value t190938 = P14_81465; ({ const Value t190939[] = {TX(1838), ({ const Value t190940[] = {TX(9685)}; call(G.shut_3569, undefined, t190940, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t190938, NM(225), SITE(122365), t190939, uint32_t(3)); }); });
(void)({ const Value t190941 = P14_81465; ({ const Value t190942[] = {TX(23), ({ const Value t190943[] = {TX(9686)}; call(G.shut_3569, undefined, t190943, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t190941, NM(225), SITE(122366), t190942, uint32_t(3)); }); });
for (Walk t190944(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t190944.next();) { Value y_81470 = t190944.now();
(void)({ const Value t190945 = P14_81465; ({ const Value t190946[] = {glue({TX(2452), y_81470, TX(9687)}), Value(0.22), TX(1414), Value(0.32)}; invoke(t190945, NM(1753), SITE(122367), t190946, uint32_t(4)); }); });
}
(void)({ const Value t190947 = P14_81465; ({ const Value t190948[] = {({ const Value t190949[] = {TX(9688)}; call(G.shut_3569, undefined, t190949, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t190947, NM(1754), SITE(122368), t190948, uint32_t(4)); }); });
Value B12_81468 = ({ const Value t190950[] = {TX(9689)}; call(G.half2_3567, undefined, t190950, uint32_t(1)); });
(void)({ const Value t190951 = P14_81465; ({ const Value t190952[] = {B12_81468}; invoke(t190951, NM(166), SITE(122369), t190952, uint32_t(1)); }); });
(void)({ const Value t190953 = P14_81465; ({ const Value t190954[] = {B12_81468, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.53), TX(1406), Value(0.55)}), listed({Value(0.55), TX(1406), Value(0.16)}), listed({Value(0.88), TX(1345), Value(0.06)}), listed({Value(0.9), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t190953, NM(201), SITE(122370), t190954, uint32_t(4)); }); });
(void)({ const Value t190955 = P14_81465; ({ const Value t190956[] = {({ const Value t190957[] = {TX(9690)}; call(G.arch2_3568, undefined, t190957, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.95)}; invoke(t190955, NM(168), SITE(122371), t190956, uint32_t(4)); }); });
(void)({ const Value t190958 = P14_81465; ({ const Value t190959[] = {({ const Value t190960[] = {TX(9691)}; call(G.arch2_3568, undefined, t190960, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t190958, NM(168), SITE(122372), t190959, uint32_t(4)); }); });
(void)({ const Value t190961 = P14_81465; ({ const Value t190962[] = {({ const Value t190963[] = {TX(9692)}; call(G.run4_3570, undefined, t190963, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t190961, NM(1753), SITE(122373), t190962, uint32_t(4)); }); });
(void)({ const Value t190964 = P14_81465; ({ const Value t190965[] = {({ const Value t190966[] = {TX(9693)}; call(G.half2_3567, undefined, t190966, uint32_t(1)); }), TX(1414)}; invoke(t190964, NM(166), SITE(122374), t190965, uint32_t(2)); }); });
(void)({ const Value t190967 = P14_81465; ({ const Value t190968[] = {TX(9694), Value(1.2), TX(1406)}; invoke(t190967, NM(168), SITE(122375), t190968, uint32_t(3)); }); });
(void)({ const Value t190969 = P14_81465; ({ const Value t190970[] = {({ const Value t190971[] = {TX(9695)}; call(G.shut_3569, undefined, t190971, uint32_t(1)); }), TX(1414)}; invoke(t190969, NM(166), SITE(122376), t190970, uint32_t(2)); }); });
(void)({ const Value t190972 = P14_81465; ({ const Value t190973[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t190972, NM(720), SITE(122377), t190973, uint32_t(5)); }); });
(void)({ const Value t190974 = P14_81465; ({ const Value t190975[] = {({ const Value t190976[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov2_3571, undefined, t190976, uint32_t(4)); }), Value(0.5), TX(2466), Value(0.9)}; invoke(t190974, NM(168), SITE(122378), t190975, uint32_t(4)); }); });
(void)({ const Value t190977 = P14_81465; ({ const Value t190978[] = {({ const Value t190979[] = {TX(9696)}; call(G.run4_3570, undefined, t190979, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t190977, NM(1753), SITE(122379), t190978, uint32_t(4)); }); });
(void)({ const Value t190980 = P14_81465; ({ const Value t190981[] = {({ const Value t190982[] = {TX(9697)}; call(G.shut_3569, undefined, t190982, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t190980, NM(1754), SITE(122380), t190981, uint32_t(4)); }); });
(void)({ const Value t190983 = P14_81465; ({ const Value t190984[] = {({ const Value t190985[] = {TX(9698)}; call(G.run4_3570, undefined, t190985, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t190983, NM(1753), SITE(122381), t190984, uint32_t(4)); }); });
return undefined;
}
// dash 115302
Value w13914(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81521 = c[0]; 
Value d_81522 = ({ const Value t191573[] = {TX(9807)}; call(G.shut_3569, undefined, t191573, uint32_t(1)); });
(void)({ const Value t191574 = P14_81521; ({ const Value t191575[] = {d_81522, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t191574, NM(166), SITE(122577), t191575, uint32_t(2)); }); });
(void)({ const Value t191576 = P14_81521; ({ const Value t191577[] = {d_81522, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t191576, NM(201), SITE(122578), t191577, uint32_t(4)); }); });
(void)({ const Value t191578 = P14_81521; ({ const Value t191579[] = {({ const Value t191580[] = {TX(9808)}; call(G.run4_3570, undefined, t191580, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t191578, NM(168), SITE(122579), t191579, uint32_t(4)); }); });
(void)({ const Value t191581 = P14_81521; ({ const Value t191582[] = {({ const Value t191583[] = {TX(9809)}; call(G.shut_3569, undefined, t191583, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t191581, NM(201), SITE(122580), t191582, uint32_t(4)); }); });
(void)({ const Value t191584 = P14_81521; ({ const Value t191585[] = {({ const Value t191586[] = {TX(9810)}; call(G.shut_3569, undefined, t191586, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t191584, NM(166), SITE(122581), t191585, uint32_t(2)); }); });
(void)({ const Value t191587 = P14_81521; ({ const Value t191588[] = {({ const Value t191589[] = {TX(9811)}; call(G.run4_3570, undefined, t191589, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t191587, NM(168), SITE(122582), t191588, uint32_t(4)); }); });
(void)({ const Value t191590 = P14_81521; ({ const Value t191591[] = {({ const Value t191592[] = {TX(9812)}; call(G.shut_3569, undefined, t191592, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t191590, NM(201), SITE(122583), t191591, uint32_t(4)); }); });
(void)({ const Value t191593 = P14_81521; ({ const Value t191594[] = {({ const Value t191595[] = {TX(9813)}; call(G.run4_3570, undefined, t191595, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t191593, NM(168), SITE(122584), t191594, uint32_t(4)); }); });
for (Walk t191596(listed({Value((-45.6)), Value((-32.6))})); t191596.next();) { Value x_81523 = t191596.now();
{
(void)({ const Value t191597 = P14_81521; ({ const Value t191598[] = {({ const Value t191599[] = {x_81523, Value((-29.4)), Value(5.2)}; call(G.ov2_3571, undefined, t191599, uint32_t(3)); }), TX(1414)}; invoke(t191597, NM(166), SITE(122585), t191598, uint32_t(2)); }); });
(void)({ const Value t191600 = P14_81521; ({ const Value t191601[] = {({ const Value t191602[] = {x_81523, Value((-29.4)), Value(5.2)}; call(G.ov2_3571, undefined, t191602, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t191600, NM(168), SITE(122586), t191601, uint32_t(4)); }); });
for (Walk t191603(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t191603.next();) { Value y_81524 = t191603.now();
(void)({ const Value t191604 = P14_81521; ({ const Value t191605[] = {glue({TX(1625), Value((num(x_81523) - 4.0)), TX(25), y_81524, TX(9814)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t191604, NM(168), SITE(122587), t191605, uint32_t(4)); }); });
}
(void)({ const Value t191606 = P14_81521; ({ const Value t191607[] = {glue({TX(1625), x_81523, TX(9815)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t191606, NM(168), SITE(122588), t191607, uint32_t(4)); }); });
}
}
(void)({ const Value t191608 = P14_81521; ({ const Value t191609[] = {({ const Value t191610[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov2_3571, undefined, t191610, uint32_t(3)); }), TX(22)}; invoke(t191608, NM(166), SITE(122589), t191609, uint32_t(2)); }); });
(void)({ const Value t191611 = P14_81521; ({ const Value t191612[] = {({ const Value t191613[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box6_3572, undefined, t191613, uint32_t(5)); }), TX(1414)}; invoke(t191611, NM(166), SITE(122590), t191612, uint32_t(2)); }); });
for (Walk t191614(listed({Value((-38.4)), Value((-41.0))})); t191614.next();) { Value y_81525 = t191614.now();
(void)({ const Value t191615 = P14_81521; ({ const Value t191616[] = {glue({TX(9816), y_81525, TX(9817)}), Value(0.4), TX(2448), Value(0.8)}; invoke(t191615, NM(168), SITE(122591), t191616, uint32_t(4)); }); });
}
(void)({ const Value t191617 = P14_81521; ({ const Value t191618[] = {({ const Value t191619[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov2_3571, undefined, t191619, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t191617, NM(166), SITE(122592), t191618, uint32_t(2)); }); });
(void)({ const Value t191620 = P14_81521; ({ const Value t191621[] = {({ const Value t191622[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box6_3572, undefined, t191622, uint32_t(4)); }), TX(2466), Value(0.8)}; invoke(t191620, NM(166), SITE(122593), t191621, uint32_t(3)); }); });
(void)({ const Value t191623 = P14_81521; ({ const Value t191624[] = {({ const Value t191625[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box6_3572, undefined, t191625, uint32_t(4)); }), TX(2466), Value(0.8)}; invoke(t191623, NM(166), SITE(122594), t191624, uint32_t(3)); }); });
(void)({ const Value t191626 = P14_81521; ({ const Value t191627[] = {({ const Value t191628[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box6_3572, undefined, t191628, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t191626, NM(166), SITE(122595), t191627, uint32_t(2)); }); });
(void)({ const Value t191629 = P14_81521; ({ const Value t191630[] = {({ const Value t191631[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box6_3572, undefined, t191631, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t191629, NM(166), SITE(122596), t191630, uint32_t(3)); }); });
(void)({ const Value t191632 = P14_81521; ({ const Value t191633[] = {({ const Value t191634[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov2_3571, undefined, t191634, uint32_t(3)); }), TX(2448), Value(0.7)}; invoke(t191632, NM(166), SITE(122597), t191633, uint32_t(3)); }); });
(void)({ const Value t191635 = P14_81521; ({ const Value t191636[] = {({ const Value t191637[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov2_3571, undefined, t191637, uint32_t(3)); }), TX(2448), Value(0.7)}; invoke(t191635, NM(166), SITE(122598), t191636, uint32_t(3)); }); });
(void)({ const Value t191638 = P14_81521; ({ const Value t191639[] = {({ const Value t191640[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3571, undefined, t191640, uint32_t(3)); }), TX(1414)}; invoke(t191638, NM(166), SITE(122599), t191639, uint32_t(2)); }); });
(void)({ const Value t191641 = P14_81521; ({ const Value t191642[] = {({ const Value t191643[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3571, undefined, t191643, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t191641, NM(168), SITE(122600), t191642, uint32_t(4)); }); });
for (Walk t191644(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t191644.next();) { Value y_81526 = t191644.now();
(void)({ const Value t191645 = P14_81521; ({ const Value t191646[] = {glue({TX(9818), y_81526, TX(9819)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t191645, NM(168), SITE(122601), t191646, uint32_t(4)); }); });
}
(void)({ const Value t191647 = P14_81521; ({ const Value t191648[] = {({ const Value t191649[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3571, undefined, t191649, uint32_t(3)); }), TX(1414)}; invoke(t191647, NM(166), SITE(122602), t191648, uint32_t(2)); }); });
(void)({ const Value t191650 = P14_81521; ({ const Value t191651[] = {({ const Value t191652[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3571, undefined, t191652, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t191650, NM(168), SITE(122603), t191651, uint32_t(4)); }); });
for (Walk t191653(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t191653.next();) { Value y_81527 = t191653.now();
(void)({ const Value t191654 = P14_81521; ({ const Value t191655[] = {glue({TX(9820), y_81527, TX(9814)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t191654, NM(168), SITE(122604), t191655, uint32_t(4)); }); });
}
return undefined;
}
// front 118780
Value w14071(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82326 = c[0]; 
(void)({ const Value t197956 = P14_82326; ({ const Value t197957[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t197956, NM(518), SITE(124898), t197957, uint32_t(3)); }); });
(void)({ const Value t197958 = P14_82326; ({ const Value t197959[] = {TX(11089), TX(1414)}; invoke(t197958, NM(166), SITE(124899), t197959, uint32_t(2)); }); });
Value O2_82327 = ({ const Value t197960[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_3650, undefined, t197960, uint32_t(1)); });
(void)({ const Value t197961[] = {P14_82326, O2_82327, Value(85.0), Value(141.5), made(SHAPE(1955), {Value(0.34)})}; call(G.shell3_3654, undefined, t197961, uint32_t(5)); });
(void)({ const Value t197962[] = {P14_82326, ({ const Value t197963[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_3650, undefined, t197963, uint32_t(1)); }), ({ const Value t197964[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_3650, undefined, t197964, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3655, undefined, t197962, uint32_t(6)); });
(void)({ const Value t197965 = P14_82326; ({ const Value t197966[] = {TX(11090), Value(1.0), TX(1414)}; invoke(t197965, NM(168), SITE(124900), t197966, uint32_t(3)); }); });
(void)({ const Value t197967 = P14_82326; ({ const Value t197968[] = {TX(11091), Value(1.0), TX(1414)}; invoke(t197967, NM(168), SITE(124901), t197968, uint32_t(3)); }); });
(void)({ const Value t197969 = P14_82326; ({ const Value t197970[] = {({ const Value t197971[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_3650, undefined, t197971, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1345), Value(0.55)}), listed({Value(0.4), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.15)})})}; invoke(t197969, NM(201), SITE(124902), t197970, uint32_t(4)); }); });
(void)({ const Value t197972 = P14_82326; ({ const Value t197973[] = {TX(11092), Value(0.55), TX(2429), Value(0.8)}; invoke(t197972, NM(1753), SITE(124903), t197973, uint32_t(4)); }); });
(void)({ const Value t197974 = P14_82326; ({ const Value t197975[] = {TX(11093), Value(0.5), TX(2429), Value(0.4)}; invoke(t197974, NM(1753), SITE(124904), t197975, uint32_t(4)); }); });
(void)({ const Value t197976 = P14_82326; ({ const Value t197977[] = {TX(11094), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1345), Value(0.15)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t197976, NM(1754), SITE(124905), t197977, uint32_t(4)); }); });
(void)({ const Value t197978 = P14_82326; ({ const Value t197979[] = {({ const Value t197980[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_3652, undefined, t197980, uint32_t(5)); }), TX(1414), Value(0.55)}; invoke(t197978, NM(166), SITE(124906), t197979, uint32_t(3)); }); });
(void)({ const Value t197981 = P14_82326; ({ const Value t197982[] = {({ const Value t197983[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_3652, undefined, t197983, uint32_t(5)); }), TX(1414), Value(0.55)}; invoke(t197981, NM(166), SITE(124907), t197982, uint32_t(3)); }); });
(void)({ const Value t197984 = P14_82326; ({ const Value t197985[] = {({ const Value t197986[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_3650, undefined, t197986, uint32_t(1)); }), TX(1414)}; invoke(t197984, NM(166), SITE(124908), t197985, uint32_t(2)); }); });
{ double y_82328 = 55.8;
for (; (y_82328 < 73.6); (void)(y_82328 = (y_82328 + 2.0))) {
(void)({ const Value t197988 = P14_82326; ({ const Value t197989[] = {glue({TX(11043), Value(y_82328), TX(2426), Value((((y_82328 > 57.0) && (y_82328 < 72.0)) ? 74.6 : 73.0)), TX(25), Value(y_82328)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t197988, NM(1753), SITE(124909), t197989, uint32_t(4)); }); });
} }
(void)({ const Value t197990[] = {P14_82326, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_3660, undefined, t197990, uint32_t(4)); });
(void)({ const Value t197991[] = {P14_82326, Value(62.0), Value(63.0), Value(8.3), TX(173)}; call(G.glassRound_3660, undefined, t197991, uint32_t(5)); });
(void)({ const Value t197992 = P14_82326; ({ const Value t197993[] = {({ const Value t197994[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3652, undefined, t197994, uint32_t(5)); }), TX(1413)}; invoke(t197992, NM(76), SITE(124910), t197993, uint32_t(2)); }); });
(void)({ const Value t197995 = P14_82326; ({ const Value t197996[] = {({ const Value t197997[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3652, undefined, t197997, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2447), Value(0.8)}), listed({Value(0.5), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t197995, NM(1754), SITE(124911), t197996, uint32_t(4)); }); });
(void)({ const Value t197998 = P14_82326; ({ const Value t197999[] = {({ const Value t198000[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_3652, undefined, t198000, uint32_t(5)); }), TX(1414)}; invoke(t197998, NM(76), SITE(124912), t197999, uint32_t(2)); }); });
for (Walk t198001(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t198001.next();) { Value x_82329 = t198001.now();
(void)({ const Value t198002 = P14_82326; ({ const Value t198003[] = {glue({TX(1625), x_82329, TX(11095), x_82329, TX(11096)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t198002, NM(1753), SITE(124913), t198003, uint32_t(4)); }); });
}
(void)({ const Value t198004 = P14_82326; ({ const Value t198005[] = {({ const Value t198006[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_3650, undefined, t198006, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t198004, NM(201), SITE(124914), t198005, uint32_t(4)); }); });
(void)({ const Value t198007 = P14_82326; ({ const Value t198008[] = {TX(11097), Value(0.5), TX(1414), Value(0.8)}; invoke(t198007, NM(1753), SITE(124915), t198008, uint32_t(4)); }); });
(void)({ const Value t198009 = P14_82326; ({ const Value t198010[] = {({ const Value t198011[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_3650, undefined, t198011, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.7)})})}; invoke(t198009, NM(201), SITE(124916), t198010, uint32_t(4)); }); });
(void)({ const Value t198012 = P14_82326; ({ const Value t198013[] = {TX(11098), TX(1414)}; invoke(t198012, NM(76), SITE(124917), t198013, uint32_t(2)); }); });
(void)({ const Value t198014 = P14_82326; ({ const Value t198015[] = {TX(1838), TX(11099)}; invoke(t198014, NM(225), SITE(124918), t198015, uint32_t(2)); }); });
for (Walk t198016(listed({Value(36.8), Value(38.5), Value(40.2)})); t198016.next();) { Value y_82330 = t198016.now();
(void)({ const Value t198017 = P14_82326; ({ const Value t198018[] = {glue({TX(11100), y_82330, TX(9428), y_82330}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t198017, NM(1753), SITE(124919), t198018, uint32_t(4)); }); });
}
(void)({ const Value t198019 = P14_82326; ({ const Value t198020[] = {({ const Value t198021[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_3652, undefined, t198021, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t198019, NM(76), SITE(124920), t198020, uint32_t(2)); }); });
{ double x_82331 = 41.0;
for (; (x_82331 < 54.0); (void)(x_82331 = (x_82331 + 1.8))) {
(void)({ const Value t198023 = P14_82326; ({ const Value t198024[] = {glue({TX(1625), Value(x_82331), TX(11101), Value(x_82331), TX(11102)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t198023, NM(1753), SITE(124921), t198024, uint32_t(4)); }); });
} }
(void)({ const Value t198025 = P14_82326; ({ const Value t198026[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t198025, NM(547), SITE(124922), t198026, uint32_t(4)); }); });
(void)({ const Value t198027 = P14_82326; ({ const Value t198028[] = {({ const Value t198029[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_3650, undefined, t198029, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t198027, NM(201), SITE(124923), t198028, uint32_t(4)); }); });
(void)({ const Value t198030 = P14_82326; ({ const Value t198031[] = {({ const Value t198032[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_3652, undefined, t198032, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t198030, NM(76), SITE(124924), t198031, uint32_t(3)); }); });
(void)({ const Value t198033 = P14_82326; ({ const Value t198034[] = {({ const Value t198035[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_3652, undefined, t198035, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t198033, NM(166), SITE(124925), t198034, uint32_t(3)); }); });
for (Walk t198036(listed({Value(24.4), Value(26.0)})); t198036.next();) { Value y_82332 = t198036.now();
(void)({ const Value t198037 = P14_82326; ({ const Value t198038[] = {glue({TX(11103), y_82332, TX(11104), y_82332}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t198037, NM(168), SITE(124926), t198038, uint32_t(4)); }); });
}
return undefined;
}
// draw 123868
Value w14261(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83654 = c[0]; Value L2_83655 = c[1]; Value X_83656 = c[2]; 
const Value t207242 = listOf(({ const Value t207241[] = {P14_83654, L2_83655, X_83656, made(SHAPE(1962), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_3732, undefined, t207241, uint32_t(4)); })); Value x_83657 = element(t207242, 0.0); Value y_83658 = element(t207242, 1.0);
(void)({ const Value t207243[] = {P14_83654, ({ const Value t207244[] = {Value((num(x_83657) * 0.74)), Value(0.0), Value((num(x_83657) * 0.3)), y_83658}; call(G.between4_3742, undefined, t207244, uint32_t(4)); }), Value(0.0), y_83658, Value(0.1)}; call(G.raise_3735, undefined, t207243, uint32_t(5)); });
(void)({ const Value t207245[] = {P14_83654, ({ const Value t207246[] = {Value((num(x_83657) * 0.74)), Value(0.0), Value((num(x_83657) * 0.3)), y_83658}; call(G.two5_3740, undefined, t207246, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3734, undefined, t207245, uint32_t(4)); });
(void)({ const Value t207247[] = {P14_83654, ({ const Value t207248[] = {Value((num(x_83657) * 1.34)), Value(0.0), Value((num(x_83657) * 1.22)), Value((num(y_83658) - 8.0)), Value(3.0)}; call(G.two5_3740, undefined, t207248, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_3734, undefined, t207247, uint32_t(4)); });
(void)({ const Value t207249[] = {P14_83654, Value((num(x_83657) * 1.62)), Value((num(x_83657) * 1.6)), Value(0.0), add(L2_83655, Value(20.0)), Value(5.0), Value(26.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207249, uint32_t(8)); });
(void)({ const Value t207250 = P14_83654; ({ const Value t207251[] = {glue({TX(1625), ({ const Value t207252[] = {Value((num(x_83657) * 0.3))}; call(G.N5_3728, undefined, t207252, uint32_t(1)); }), TX(25), ({ const Value t207253[] = {add(y_83658, Value(11.0))}; call(G.N5_3728, undefined, t207253, uint32_t(1)); }), TX(2426), ({ const Value t207254[] = {Value((num(x_83657) * 0.92))}; call(G.N5_3728, undefined, t207254, uint32_t(1)); }), TX(25), ({ const Value t207255[] = {add(y_83658, Value(5.0))}; call(G.N5_3728, undefined, t207255, uint32_t(1)); }), TX(2426), ({ const Value t207256[] = {Value((num(x_83657) * 0.86))}; call(G.N5_3728, undefined, t207256, uint32_t(1)); }), TX(25), ({ const Value t207257[] = {add(y_83658, Value(9.0))}; call(G.N5_3728, undefined, t207257, uint32_t(1)); }), TX(2426), ({ const Value t207258[] = {Value((num(x_83657) * 0.34))}; call(G.N5_3728, undefined, t207258, uint32_t(1)); }), TX(25), ({ const Value t207259[] = {add(y_83658, Value(15.0))}; call(G.N5_3728, undefined, t207259, uint32_t(1)); }), TX(2427)}), TX(1414), Value(0.9)}; invoke(t207250, NM(76), SITE(128336), t207251, uint32_t(3)); }); });
return undefined;
}
// function 124455
Value w14348(const Call& c) { Globals& G = *now_; (void)c;   const Value l_84054 = c.fn->held_()[0]; Box* u_84061 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r_84055 = c.fn->held_()[2]; const Value n3_84057 = c.fn->held_()[3];  Value p_84063 = c[0]; Value i_84064 = c[1]; 
Value d_84065 = ({ const Value t208234[] = {({ const Value t208235[] = {element(l_84054, ({ double t208236 = (num(lengthOf(l_84054, SITE(128552))) - 1.0); Jmin(t208236, num(add(i_84064, Value(1.0)))); })), element(l_84054, Jmax(0.0, (num(i_84064) - 1.0)))}; call(G.sub_3751, undefined, t208235, uint32_t(2)); })}; call(G.unit_3754, undefined, t208234, uint32_t(1)); });
(void)(u_84061->v = ({ const Value t208237[] = {(truthy(u_84061->v) ? ({ const Value t208238[] = {u_84061->v, ({ const Value t208239 = d_84065; ({ const Value t208240[] = {Value(function(w14349, "", 1, {Value(reinterpret_cast<uint64_t>(u_84061), 0), d_84065}, 2))}; invoke(t208239, NM(41), SITE(128553), t208240, uint32_t(1)); }); })}; call(G.sub_3751, undefined, t208238, uint32_t(2)); }) : ((std::fabs(num(element(d_84065, 1.0))) < 0.8) ? ({ const Value t208241[] = {d_84065, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross4_3753, undefined, t208241, uint32_t(2)); }) : ({ const Value t208242[] = {d_84065, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross4_3753, undefined, t208242, uint32_t(2)); })))}; call(G.unit_3754, undefined, t208237, uint32_t(1)); }));
Value w_84066 = ({ const Value t208243[] = {d_84065, u_84061->v}; call(G.cross4_3753, undefined, t208243, uint32_t(2)); }); Value q2_84067 = (truthy(({ const Value t208244 = global(NM(136), SITE(128554)); ({ const Value t208245[] = {r_84055}; invoke(t208244, NM(1445), SITE(128555), t208245, uint32_t(1)); }); })) ? element(r_84055, i_84064) : r_84055);
return made(SHAPE(1974), {p_84063, d_84065, q2_84067, ({ const Value t208246 = global(NM(136), SITE(128556)); ({ const Value t208247[] = {made(SHAPE(10), {n3_84057}), Value(function(w14350, "", 2, {n3_84057, Value(reinterpret_cast<uint64_t>(u_84061), 0), w_84066}, 2))}; invoke(t208246, NM(80), SITE(128557), t208247, uint32_t(2)); }); })});
}
// back4 125003
Value f14425(Value k_84327, Value s2_84328) { 
if (!truthy(k_84327)) {
return s2_84328;
}
if (truthy(s2_84328)) {
{
(void)({ const Value t208795 = k_84327; invoke(t208795, NM(3067), SITE(129104), nullptr, uint32_t(0)); });
return s2_84328;
}
}
(void)({ const Value t208797 = ({ const Value t208796 = null; set(k_84327, NM(3070), t208796, SITE(129105)); t208796; }); set(k_84327, NM(3066), t208797, SITE(129106)); t208797; });
(void)({ const Value t208798 = k_84327; ({ const Value t208799[] = {made(SHAPE(1994), {Value(1.0)})}; invoke(t208798, NM(2335), SITE(129107), t208799, uint32_t(1)); }); });
return k_84327;
}
// function 125306
Value w14453(const Call& c) { Globals& G = *now_; (void)c;   const Value K_84392 = c.fn->held_()[0]; const Value g_84419 = c.fn->held_()[1];   
return f1471(K_84392, ({ Value t209200 = get(g_84419, NM(64), SITE(129458)); (num(t209200) - G.SIGN_1073); }), g_84419);
}
// function 125310
Value w14454(const Call& c) { Globals& G = *now_; (void)c;     Value q2_84432 = c[0]; 
return Value((!truthy(get(q2_84432, NM(104), SITE(129459))) || (!truthy(get(q2_84432, NM(502), SITE(129460))) && ({ Value t209202 = get(q2_84432, NM(1117), SITE(129461)); less(t209202, ({ const Value t209201[] = {q2_84432}; call(G.beat_3791, undefined, t209201, uint32_t(1)); }), 3); }))));
}
// function 125685
Value w14499(const Call& c) { (void)c;   const Value m3_84727 = c.fn->held_()[0];  Value k_84731 = c[0]; 
return ({ Value t209755 = ({ Value t209754 = ({ Value t209753 = element(m3_84727, k_84731); add(t209753, element(m3_84727, add(Value(4.0), k_84731))); }); add(t209754, element(m3_84727, add(Value(8.0), k_84731))); }); add(t209755, element(m3_84727, add(Value(12.0), k_84731))); });
}
// function 127156
Value w14615(const Call& c) { Globals& G = *now_; (void)c;     Value v2_85581 = c[0]; 
return ({ const Value t212302[] = {v2_85581, Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t212302, uint32_t(3)); });
}
// function 127218
Value w14624(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_85502 = c.fn->held_()[0]; const Value s2_85471 = c.fn->held_()[1]; const Value yard3_85596 = c.fn->held_()[2]; const Value alive2_85597 = c.fn->held_()[3];   
return ({ const Value t212362 = get(self, NM(1429), SITE(132214)); ({ const Value t212363[] = {self, K_85502, s2_85471, ({ Arr* t212364 = array(2); spread(t212364, yard3_85596); spread(t212364, alive2_85597); Value{t212364}; })}; invoke(t212362, NM(279), SITE(132215), t212363, uint32_t(4)); }); });
}
// ink 128223
Value f14741(Value day17_86153, Value night10_86154, Value a2_86155, Value tone3_86138, Value glow3_86139) { Globals& G = *now_; 
return ({ const Value t213554[] = {f14739(day17_86153, night10_86154, tone3_86138, glow3_86139), a2_86155}; call(G.css5_3868, undefined, t213554, uint32_t(2)); });
}
Value w14741(const Call& c) { (void)c; const Value tone3_86138 = c.fn->held_()[0]; const Value glow3_86139 = c.fn->held_()[1]; return Value(f14741(c[0], c[1], c[2], tone3_86138, glow3_86139)); }
// lone 128422
Value w14755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86292 = c[0]; Value c2_86293 = c[1]; Value ink_86294 = c[2]; 
const Value t213770 = c2_86293; needObject(t213770); Value r_86295 = get(t213770, NM(108), SITE(133495)); Value k_86296 = get(t213770, NM(117), SITE(133496)); const Value t213771 = listOf(get(c2_86293, NM(64), SITE(133497))); Value lo_86297 = element(t213771, 0.0); Value hi_86298 = element(t213771, 1.0); Value kc_86299 = get(p_86292, NM(3175), SITE(133498)); Value X_86300 = ({ Value t213772 = get(c2_86293, NM(0), SITE(133499)); add(t213772, element(get(c2_86293, NM(833), SITE(133500)), 0.0)); }); Value Y_86301 = ({ Value t213773 = get(c2_86293, NM(207), SITE(133501)); add(t213773, element(get(c2_86293, NM(833), SITE(133502)), 1.0)); }); double least_86302 = (G.LEAST_3869 / num(kc_86299)); double h4_86303 = Jmax((num(r_86295) * num(({ const Value t213774 = get(c2_86293, NM(3185), SITE(133503)); truthy(t213774) ? t213774 : Value(0.24); }))), least_86302); Value I2_86304 = get(c2_86293, NM(2462), SITE(133504));
(void)({ const Value t213775 = k_86296; set(self, NM(6), t213775, SITE(133505)); t213775; });
if ((h4_86303 > (num(r_86295) * 0.42))) {
return undefined;
}
Value lab2_86305 = get(c2_86293, NM(3192), SITE(133506));
if (!truthy(lab2_86305)) {
(void)(lab2_86305 = (equal(k_86296, TX(4728)) ? listed({listed({lo_86297, TX(3783)}), listed({Value((num(add(lo_86297, hi_86298)) / 2.0)), TX(4814)}), listed({hi_86298, TX(4802)})}) : (equal(k_86296, TX(13016)) ? listed({listed({Value(8.0), TX(4804)}), listed({Value(12.0), TX(12998)}), listed({Value(16.0), TX(4806)})}) : (equal(k_86296, TX(4539)) ? ({ const Value t213777 = ({ Arr* t213776 = array(5); t213776->push(listed({Value(std::ceil(num(lo_86297))), Value(toStr(Value(std::fabs(std::ceil(num(lo_86297))))))})); t213776->push(listed({Value(0.0), TX(33)})); t213776->push(listed({Value(1.0), TX(4346)})); spread(t213776, (less(hi_86298, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5271)})}) : Value(array()))); spread(t213776, (less(hi_86298, Value(3.0), 3) ? listed({listed({Value(3.0), TX(7298)})}) : Value(array()))); Value{t213776}; }); ({ const Value t213778[] = {Value(function(w14756, "", 3, {}, 2))}; invoke(t213777, NM(4), SITE(133507), t213778, uint32_t(1)); }); }) : listed({listed({lo_86297, Value(toStr(lo_86297))}), listed({hi_86298, Value(toStr(hi_86298))})})))));
}
if (((equal(k_86296, TX(4728)) && !truthy(get(c2_86293, NM(3192), SITE(133508)))) && less(({ const Value t213779 = G.U_107; ({ const Value t213780[] = {TX(4603), Value(100.0)}; invoke(t213779, NM(274), SITE(133509), t213780, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_86305 = listed({listed({lo_86297, TX(5196)}), listed({Value((num(add(lo_86297, hi_86298)) / 2.0)), TX(13017)}), listed({hi_86298, TX(13018)})}));
}
if ((equal(k_86296, TX(4730)) && equal(({ const Value t213781 = G.U_107; ({ const Value t213782[] = {TX(4702)}; invoke(t213781, NM(18), SITE(133510), t213782, uint32_t(1)); }); }), TX(13019)))) {
(void)(lab2_86305 = ({ const Value t213783 = lab2_86305; ({ const Value t213784[] = {Value(function(w14758, "", 1, {}, 2))}; invoke(t213783, NM(41), SITE(133511), t213784, uint32_t(1)); }); }));
}
Value put5_86306 = Value(array());
for (Walk t213785(lab2_86305); t213785.next();) { const Value t213786 = listOf(t213785.now()); Value v_86313 = element(t213786, 0.0); Value s2_86314 = element(t213786, 1.0);
{
Value a2_86315 = ({ const Value t213787 = self; ({ const Value t213788[] = {c2_86293, v_86313}; invoke(t213787, NM(3184), SITE(133512), t213788, uint32_t(2)); }); }); double C4_86316 = std::cos(num(a2_86315)); double q2_86317 = std::sin(num(a2_86315)); double wd_86318 = ((num(lengthOf(s2_86314, SITE(133513))) * 0.72) * h4_86303); double R3_86319 = (({ Value t213789 = get(c2_86293, NM(3191), SITE(133514)); (num(t213789) - (num(r_86295) * 0.2)); }) - (((std::fabs(C4_86316) * wd_86318) + (std::fabs(q2_86317) * h4_86303)) / 2.0)); Value e_86320 = listed({s2_86314, add(X_86300, Value((C4_86316 * R3_86319))), add(Y_86301, Value((q2_86317 * R3_86319))), Value(wd_86318)});
if (truthy(({ const Value t213790 = put5_86306; ({ const Value t213791[] = {Value(function(w14759, "", 1, {e_86320, Value(wd_86318), Value(h4_86303)}, 2))}; invoke(t213790, NM(276), SITE(133515), t213791, uint32_t(1)); }); }))) {
(void)({ const Value t213792 = put5_86306; ({ const Value t213793[] = {e_86320}; invoke(t213792, NM(5), SITE(133516), t213793, uint32_t(1)); }); });
}
}
}
for (Walk t213794(put5_86306); t213794.next();) { const Value t213795 = listOf(t213794.now()); Value s2_86322 = element(t213795, 0.0); Value a2_86323 = element(t213795, 1.0); Value b_86324 = element(t213795, 2.0);
(void)({ const Value t213796 = self; ({ const Value t213797[] = {p_86292, s2_86322, a2_86323, b_86324, Value(h4_86303), I2_86304, ({ Obj* t213798 = object(2); copyInto(t213798, get(c2_86293, NM(103), SITE(133517))); t213798->put(NM(2457), Value(0.0)); Value{t213798}; })}; invoke(t213796, NM(3183), SITE(133518), t213797, uint32_t(7)); }); });
}
bool top2_86307 = (std::fabs(({ Value t213799 = element(get(c2_86293, NM(75), SITE(133519)), 1.0); (num(t213799) - num(element(get(c2_86293, NM(75), SITE(133520)), 0.0))); })) > 200.0);
if (truthy(({ const Value t213801 = ({ const Value t213800 = get(c2_86293, NM(1481), SITE(133521)); !truthy(t213800) ? t213800 : Value(!equal(get(c2_86293, NM(2768), SITE(133522)), Value(0.0))); }); !truthy(t213801) ? t213801 : Value(!truthy(get(c2_86293, NM(212), SITE(133523)))); }))) {
{
double hi__86325 = ({ double t213803 = (num(r_86295) * 0.42); Jmin(t213803, ({ double t213802 = (num(r_86295) * 0.3); Jmax(t213802, (7.0 / num(kc_86299))); })); }); Value m3_86326 = ({ const Value t213804[] = {Value(((num(({ Value t213805 = element(get(c2_86293, NM(75), SITE(133524)), 0.0); add(t213805, element(get(c2_86293, NM(75), SITE(133525)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_3865, undefined, t213804, uint32_t(1)); }); double d_86327 = (truthy(({ const Value t213807 = ({ const bool t213806 = top2_86307; t213806 ? Value(t213806) : element(get(c2_86293, NM(833), SITE(133526)), 0.0); }); truthy(t213807) ? t213807 : element(get(c2_86293, NM(833), SITE(133527)), 1.0); })) ? 0.5 : 0.52);
(void)({ const Value t213808 = p_86292; ({ const Value t213809[] = {get(c2_86293, NM(1481), SITE(133528)), add(X_86300, Value((num(({ const Value t213814 = ({ Value t213811; t213811 = ({ const Value t213812 = get(c2_86293, NM(2768), SITE(133529)); if (t213812.none()) goto L213810; element(t213812, 0.0); }); L213810: t213811; }); !t213814.none() ? t213814 : Value(((std::cos(num(m3_86326)) * d_86327) * (truthy(({ const Value t213813 = element(get(c2_86293, NM(833), SITE(133530)), 0.0); truthy(t213813) ? t213813 : element(get(c2_86293, NM(833), SITE(133531)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_86295)))), add(Y_86301, Value((num(({ const Value t213819 = ({ Value t213816; t213816 = ({ const Value t213817 = get(c2_86293, NM(2768), SITE(133532)); if (t213817.none()) goto L213815; element(t213817, 1.0); }); L213815: t213816; }); !t213819.none() ? t213819 : Value(((std::sin(num(m3_86326)) * d_86327) * (truthy(({ const Value t213818 = element(get(c2_86293, NM(833), SITE(133533)), 0.0); truthy(t213818) ? t213818 : element(get(c2_86293, NM(833), SITE(133534)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_86295)))), Value(hi__86325), ({ const Value t213820[] = {get(c2_86293, NM(205), SITE(133535)), get(c2_86293, NM(97), SITE(133536)), Value(0.85)}; call(ink_86294, undefined, t213820, uint32_t(3)); })}; invoke(t213808, NM(1481), SITE(133537), t213809, uint32_t(5)); }); });
}
} else {
if (((equal(k_86296, TX(4539)) && !equal(get(c2_86293, NM(2768), SITE(133538)), Value(0.0))) && ({ double t213821 = ((num(r_86295) * 0.3) * num(kc_86299)); (t213821 > G.LEAST_3869); }))) {
(void)({ const Value t213822 = p_86292; ({ const Value t213823[] = {TX(4805), X_86300, add(Y_86301, Value((num(r_86295) * 0.56))), Value(Jmax((num(r_86295) * 0.2), least_86302)), ({ const Value t213824[] = {get(c2_86293, NM(205), SITE(133539)), get(c2_86293, NM(97), SITE(133540)), Value(0.85)}; call(ink_86294, undefined, t213824, uint32_t(3)); }), TX(34), Value(500.0), Value(0.85)}; invoke(t213822, NM(3092), SITE(133541), t213823, uint32_t(8)); }); });
}
}
return undefined;
}
// sink 128805
Value w14821(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_86659 = c[0]; 
return Value(({ Value t214545 = ({ const Value t214543 = self; ({ const Value t214544[] = {u2_86659}; invoke(t214543, NM(38), SITE(134078), t214544, uint32_t(1)); }); }); (num(t214545) - (less(u2_86659, get(self, NM(3196), SITE(134079)), 0) ? 0.0 : 1.6)); }));
}
// door 130211
Value w14902(const Call& c) { (void)c;     Value D9_86915 = c[0]; 
(void)({ const Value t216229 = D9_86915; ({ const Value t216230[] = {TX(13107), Value(0.4), TX(1414), Value(0.8)}; invoke(t216229, NM(168), SITE(134876), t216230, uint32_t(4)); }); });
{ double b_86916 = 4.0;
for (; (b_86916 < 60.0); (void)(b_86916 = (b_86916 + 6.0))) {
(void)({ const Value t216232 = D9_86915; ({ const Value t216233[] = {({ const Value t216234 = D9_86915; ({ const Value t216235[] = {Value(b_86916), Value(1.7), Value(0.5)}; invoke(t216234, NM(40), SITE(134877), t216235, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t216232, NM(166), SITE(134878), t216233, uint32_t(2)); }); });
} }
(void)({ const Value t216236 = D9_86915; ({ const Value t216237[] = {({ const Value t216238 = D9_86915; ({ const Value t216239[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t216238, NM(212), SITE(134879), t216239, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t216236, NM(166), SITE(134880), t216237, uint32_t(2)); }); });
(void)({ const Value t216240 = D9_86915; ({ const Value t216241[] = {({ const Value t216242 = D9_86915; ({ const Value t216243[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t216242, NM(212), SITE(134881), t216243, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t216240, NM(313), SITE(134882), t216241, uint32_t(4)); }); });
(void)({ const Value t216244 = D9_86915; ({ const Value t216245[] = {({ const Value t216246 = D9_86915; ({ const Value t216247[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t216246, NM(212), SITE(134883), t216247, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t216244, NM(166), SITE(134884), t216245, uint32_t(2)); }); });
(void)({ const Value t216248 = D9_86915; ({ const Value t216249[] = {TX(13267), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t216248, NM(168), SITE(134885), t216249, uint32_t(5)); }); });
(void)({ const Value t216250 = D9_86915; ({ const Value t216251[] = {TX(13266), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t216250, NM(313), SITE(134886), t216251, uint32_t(4)); }); });
return undefined;
}
// wants 132781
Value w15106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1326), SITE(137251));
}
// function 134101
Value w15184(const Call& c) { (void)c;     Value v_88593 = c[0]; 
return Value((num(v_88593) / 255.0));
}
// strip4 134103
Value w15185(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_88589 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_88585 = c.fn->held_()[1]; const Value A3_88580 = c.fn->held_()[2]; const Value q2_88581 = c.fn->held_()[3]; const Value e_88586 = c.fn->held_()[4];  Value x02_88594 = c[0]; Value z0_88595 = c[1]; Value x12_88596 = c[2]; Value z1_88597 = c[3]; Value w_88598 = c[4]; Value c2_88599 = c[5]; Value a2_88600 = c[6]; 
if (({ Value t221173 = add(j_88589->v, Value(54.0)); less(t221173, lengthOf(l_88585, SITE(139020)), 1); })) {
return undefined;
}
double n3_88601 = ({ const double t221175 = ({ double t221174 = (num(x12_88596) - num(x02_88594)); Jhypot(t221174, (num(z1_88597) - num(z0_88595))); }); truthy(t221175) ? t221175 : 1.0; }); double ox_88602 = (((-(num(z1_88597) - num(z0_88595))) / n3_88601) * num(w_88598)); double oz_88603 = (((num(x12_88596) - num(x02_88594)) / n3_88601) * num(w_88598)); Value p_88604 = listed({({ const Value t221176 = self; ({ const Value t221177[] = {A3_88580, q2_88581, Value((num(x02_88594) - ox_88602)), Value((num(z0_88595) - oz_88603)), Value(0.022)}; invoke(t221176, NM(6), SITE(139021), t221177, uint32_t(5)); }); }), ({ const Value t221178 = self; ({ const Value t221179[] = {A3_88580, q2_88581, Value((num(x12_88596) - ox_88602)), Value((num(z1_88597) - oz_88603)), Value(0.022)}; invoke(t221178, NM(6), SITE(139022), t221179, uint32_t(5)); }); }), ({ const Value t221180 = self; ({ const Value t221181[] = {A3_88580, q2_88581, add(x12_88596, Value(ox_88602)), add(z1_88597, Value(oz_88603)), Value(0.022)}; invoke(t221180, NM(6), SITE(139023), t221181, uint32_t(5)); }); }), ({ const Value t221182 = self; ({ const Value t221183[] = {A3_88580, q2_88581, add(x02_88594, Value(ox_88602)), add(z0_88595, Value(oz_88603)), Value(0.022)}; invoke(t221182, NM(6), SITE(139024), t221183, uint32_t(5)); }); })});
for (Walk t221184(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t221184.next();) { const Value t221185 = listOf(t221184.now()); Value i_88605 = element(t221185, 0.0); Value v_88606 = element(t221185, 1.0);
{
(void)({ double t221189 = ({ const double t221187 = num(j_88589->v); j_88589->v = Value((t221187 + 1.0)); t221187; }); ({ const double t221188 = ({ Value t221186 = element(element(p_88604, i_88605), 0.0); (num(t221186) - num(element(e_88586, 0.0))); }); put(l_88585, Value(t221189), Value(t221188)); t221188; }); });
(void)({ double t221193 = ({ const double t221191 = num(j_88589->v); j_88589->v = Value((t221191 + 1.0)); t221191; }); ({ const double t221192 = ({ Value t221190 = element(element(p_88604, i_88605), 1.0); (num(t221190) - num(element(e_88586, 1.0))); }); put(l_88585, Value(t221193), Value(t221192)); t221192; }); });
(void)({ double t221197 = ({ const double t221195 = num(j_88589->v); j_88589->v = Value((t221195 + 1.0)); t221195; }); ({ const double t221196 = ({ Value t221194 = element(element(p_88604, i_88605), 2.0); (num(t221194) - num(element(e_88586, 2.0))); }); put(l_88585, Value(t221197), Value(t221196)); t221196; }); });
(void)({ const double t221199 = 0.0; put(l_88585, Value(({ const double t221198 = num(j_88589->v); j_88589->v = Value((t221198 + 1.0)); t221198; })), Value(t221199)); t221199; });
(void)({ const Value t221201 = v_88606; put(l_88585, Value(({ const double t221200 = num(j_88589->v); j_88589->v = Value((t221200 + 1.0)); t221200; })), t221201); t221201; });
(void)({ double t221204 = ({ const double t221202 = num(j_88589->v); j_88589->v = Value((t221202 + 1.0)); t221202; }); ({ const Value t221203 = element(c2_88599, 0.0); put(l_88585, Value(t221204), t221203); t221203; }); });
(void)({ double t221207 = ({ const double t221205 = num(j_88589->v); j_88589->v = Value((t221205 + 1.0)); t221205; }); ({ const Value t221206 = element(c2_88599, 1.0); put(l_88585, Value(t221207), t221206); t221206; }); });
(void)({ double t221210 = ({ const double t221208 = num(j_88589->v); j_88589->v = Value((t221208 + 1.0)); t221208; }); ({ const Value t221209 = element(c2_88599, 2.0); put(l_88585, Value(t221210), t221209); t221209; }); });
(void)({ const Value t221212 = a2_88600; put(l_88585, Value(({ const double t221211 = num(j_88589->v); j_88589->v = Value((t221211 + 1.0)); t221211; })), t221212); t221212; });
}
}
return undefined;
}
// function 134290
Value w15197(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W8_88790 = num(c.fn->held_()[0]); const double H6_88791 = num(c.fn->held_()[1]); const double m3_88789 = num(c.fn->held_()[2]); const Value f3_88788 = c.fn->held_()[3]; const Value time_88786 = c.fn->held_()[4];  Value c2_88792 = c[0]; 
return ({ double t221520 = (num(({ const Value t221517 = get(get(self, NM(489), SITE(139277)), NM(245), SITE(139278)); truthy(t221517) ? t221517 : Value(0.0); })) * 0.2); f3944(c2_88792, Value((W8_88790 / 2.0)), (H6_88791 - 4.0), Value(m3_88789), f3_88788, time_88786, t221520, 0.0, ({ const Value t221519 = ({ const Value t221518 = get(get(self, NM(489), SITE(139279)), NM(150), SITE(139280)); !t221518.none() ? t221518 : get(self, NM(879), SITE(139281)); }); !t221519.none() ? t221519 : Value(0.0); })); });
}
// scaleOf 134446
Value w15206(const Call& c) { Globals& G = *now_; (void)c;     Value box10_88814 = c[0]; 
return Value((({ double t221556 = (num(get(box10_88814, NM(30), SITE(139313))) * 1.08); Jmin(t221556, ({ Value t221555 = get(box10_88814, NM(167), SITE(139314)); (num(t221555) * (1.35 - ({ double t221554 = (1.35 - (0.86 * (truthy(({ const Value t221551[] = {box10_88814}; call(G.upright2_3937, undefined, t221551, uint32_t(1)); })) ? 1.0 : G.ZOOM_4077))); (t221554 * num(({ const Value t221552[] = {Value(((({ Value t221553 = get(box10_88814, NM(30), SITE(139315)); (num(t221553) / num(get(box10_88814, NM(167), SITE(139316)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp20_4074, undefined, t221552, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// set 135875
Value w15385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223429 = c[0]; if (t223429.undef()) t223429 = Value(object()); const Value t223430 = t223429; needObject(t223430); Value volume_89392 = get(t223430, NM(2221), SITE(141332)); Value level2_89393 = get(t223430, NM(401), SITE(141333)); Value t223431 = get(t223430, NM(3386), SITE(141334)); if (t223431.undef()) t223431 = ({ Value t223433; t223433 = ({ const Value t223434 = element(G.LEVEL5_4141, level2_89393); if (t223434.none()) goto L223432; get(t223434, NM(3386), SITE(141335)); }); L223432: t223433; }); Value involved_89394 = t223431; Value t223435 = get(t223430, NM(1022), SITE(141336)); if (t223435.undef()) t223435 = ({ Value t223437; t223437 = ({ const Value t223438 = element(G.LEVEL5_4141, level2_89393); if (t223438.none()) goto L223436; get(t223438, NM(1022), SITE(141337)); }); L223436: t223437; }); Value wild3_89395 = t223435; Value mic_89396 = get(t223430, NM(703), SITE(141338)); 
if (!looseEqual(volume_89392, null)) {
(void)({ const Value t223440 = ({ const Value t223439[] = {Value(num(volume_89392)), Value(0.0), Value(1.5)}; call(G.lim2_4138, undefined, t223439, uint32_t(3)); }); set(self, NM(2221), t223440, SITE(141339)); t223440; });
}
if (!looseEqual(involved_89394, null)) {
(void)({ const Value t223442 = ({ const Value t223441[] = {Value(num(involved_89394))}; call(G.lim2_4138, undefined, t223441, uint32_t(1)); }); set(self, NM(3386), t223442, SITE(141340)); t223442; });
}
if (!looseEqual(wild3_89395, null)) {
(void)({ const Value t223444 = ({ const Value t223443[] = {Value(num(wild3_89395))}; call(G.lim2_4138, undefined, t223443, uint32_t(1)); }); set(self, NM(1022), t223444, SITE(141341)); t223444; });
}
if (!looseEqual(mic_89396, null)) {
(void)({ const double t223445 = double(i32(num(mic_89396)) | i32(0.0)); set(self, NM(703), Value(t223445), SITE(141342)); t223445; });
}
if (!truthy(({ const Value t223446 = self; invoke(t223446, NM(3400), SITE(141343), nullptr, uint32_t(0)); }))) {
(void)({ const Value t223447 = self; invoke(t223447, NM(2274), SITE(141344), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 136512
Value w15444(const Call& c) { (void)c;     Value a2_89580 = c[0]; Value b_89581 = c[1]; 
return Value(({ const double t224429 = ({ Value t224427 = get(a2_89580, NM(3417), SITE(142259)); (num(t224427) - num(get(b_89581, NM(3417), SITE(142260)))); }); truthy(t224429) ? t224429 : ({ Value t224428 = get(a2_89580, NM(484), SITE(142261)); (num(t224428) - num(get(b_89581, NM(484), SITE(142262)))); }); }));
}
// function 136875
Value w15499(const Call& c) { Globals& G = *now_; (void)c;     Value e_89732 = c[0]; 
return Value(({ double t224988 = ({ double t224987 = ({ Value t224984 = ({ const Value t224981[] = {e_89732, TX(2006), TX(13548), TX(6108), TX(6107), TX(154)}; call(G.at11_4146, undefined, t224981, uint32_t(6)); }); (num(t224984) * num(({ const Value t224982 = e_89732; ({ const Value t224983[] = {Value((-3.0)), Value(2.0)}; invoke(t224982, NM(357), SITE(142777), t224983, uint32_t(2)); }); }))); }); (t224987 * num(({ const Value t224985 = e_89732; ({ const Value t224986[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t224985, NM(374), SITE(142778), t224986, uint32_t(3)); }); }))); }); (t224988 * (truthy(get(e_89732, NM(2914), SITE(142779))) ? 0.5 : 1.0)); }));
}
// function 136996
Value w15612(const Call& c) { (void)c;     Value e_89845 = c[0]; 
return Value(({ double t225800 = ({ Value t225797 = ({ const Value t225795 = e_89845; ({ const Value t225796[] = {TX(192)}; invoke(t225795, NM(6), SITE(143176), t225796, uint32_t(1)); }); }); (num(t225797) * (equal(get(e_89845, NM(355), SITE(143177)), TX(2069)) ? 0.4 : 1.0)); }); (t225800 * num(({ const Value t225798 = e_89845; ({ const Value t225799[] = {Value((-4.0)), Value(1.0)}; invoke(t225798, NM(357), SITE(143178), t225799, uint32_t(2)); }); }))); }));
}
// function 137008
Value w15623(const Call& c) { Globals& G = *now_; (void)c;     Value e_89856 = c[0]; 
return Value(({ double t225891 = ({ Value t225887 = get(e_89856, NM(1599), SITE(143210)); (num(t225887) * (1.0 - num(({ const Value t225886[] = {get(e_89856, NM(84), SITE(143211)), Value((-7.0)), Value((-3.0))}; call(G.up3_4144, undefined, t225886, uint32_t(3)); })))); }); (t225891 * num(({ Value t225890 = ({ Value t225889 = ({ double t225888 = (0.4 * num(get(e_89856, NM(231), SITE(143212)))); add(Value(t225888), get(e_89856, NM(3473), SITE(143213))); }); add(t225889, get(e_89856, NM(300), SITE(143214))); }); add(t225890, get(e_89856, NM(3472), SITE(143215))); }))); }));
}
// function 137112
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value e_89947 = c[0]; 
return ({ const Value t226367 = ({ const Value t226366[] = {Value(18.0), Value(22.5)}; call(G.run6_4163, undefined, t226366, uint32_t(2)); }); ({ const Value t226368[] = {e_89947}; call(t226367, undefined, t226368, uint32_t(1)); }); });
}
// function 137213
Value w15764(const Call& c) { (void)c;     Value e_90005 = c[0]; 
return Value(({ double t226771 = ({ double t226770 = ({ Value t226767 = ({ const Value t226763 = e_90005; ({ const Value t226764[] = {TX(79), TX(7512), TX(1781), TX(175), TX(1887), TX(1728), TX(40)}; invoke(t226763, NM(6), SITE(143637), t226764, uint32_t(7)); }); }); (num(t226767) * (truthy(({ const Value t226765 = e_90005; ({ const Value t226766[] = {TX(1725)}; invoke(t226765, NM(6), SITE(143638), t226766, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t226770 * num(({ const Value t226768 = e_90005; ({ const Value t226769[] = {Value((-3.0)), Value(2.0)}; invoke(t226768, NM(357), SITE(143639), t226769, uint32_t(2)); }); }))); }); (t226771 * (truthy(get(e_90005, NM(2914), SITE(143640))) ? 0.5 : 1.4)); }));
}
// function 137262
Value w15810(const Call& c) { (void)c;     Value e_90051 = c[0]; 
return Value((({ double t227054 = ({ Value t227051 = ({ const Value t227048 = e_90051; ({ const Value t227049[] = {TX(1835), TX(175), TX(47)}; invoke(t227048, NM(6), SITE(143800), t227049, uint32_t(3)); }); }); (num(t227051) * num(({ Value t227050 = get(e_90051, NM(300), SITE(143801)); add(t227050, Value((0.6 * num(get(e_90051, NM(3473), SITE(143802)))))); }))); }); (t227054 * num(({ const Value t227052 = e_90051; ({ const Value t227053[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t227052, NM(374), SITE(143803), t227053, uint32_t(3)); }); }))); }) * 1.2));
}
// at 137386
Value w15864(const Call& c) { (void)c;   const Value tags_90114 = c.fn->held_()[0];  Value t_90125 = restArgs(c, 0); 
return Value((truthy(({ const Value t227564 = t_90125; ({ const Value t227565[] = {Value(function(w15865, "", 1, {tags_90114}, 2))}; invoke(t227564, NM(8), SITE(144126), t227565, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// old3 137598
Value w15896(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_90219 = c.fn->held_()[0];  Value k2_90235 = c[0]; 
return Value((num(t_90219) - num(({ const Value t228028 = ({ const Value t228026 = get(self, NM(2704), SITE(144583)); ({ const Value t228027[] = {k2_90235}; invoke(t228026, NM(159), SITE(144584), t228027, uint32_t(1)); }); }); !t228028.none() ? t228028 : Value((-1000000000.0)); }))));
}
// dogs 137667
Value w15905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_90273 = c[0]; Value chance_90274 = c[1]; Value t228113 = c[2]; if (t228113.undef()) t228113 = Value(1.0); Value most_90275 = t228113; 
if (truthy(({ const Value t228115 = get(get(self, NM(599), SITE(144658)), NM(432), SITE(144659)); truthy(t228115) ? t228115 : Value(less(({ const Value t228114 = self; invoke(t228114, NM(1250), SITE(144660), nullptr, uint32_t(0)); }), chance_90274, 1)); }))) {
return undefined;
}
Value v_90276 = ({ const Value t228116 = listed({TX(502), TX(13614), TX(13615), TX(13616)}); ({ const Value t228117[] = {Value(function(w15906, "", 1, {self}, 2))}; invoke(t228116, NM(332), SITE(144661), t228117, uint32_t(1)); }); });
if (((!truthy(v_90276) || !truthy(lengthOf(({ const Value t228118 = self; ({ const Value t228119[] = {v_90276}; invoke(t228118, NM(3496), SITE(144662), t228119, uint32_t(1)); }); }), SITE(144663)))) || !truthy(({ const Value t228124 = ({ const Value t228120 = self; ({ const Value t228121[] = {Value(1500.0)}; invoke(t228120, NM(426), SITE(144664), t228121, uint32_t(1)); }); }); truthy(t228124) ? t228124 : ({ const Value t228122 = get(self, NM(768), SITE(144665)); ({ const Value t228123[] = {Value(function(w15907, "", 1, {v_90276}, 2))}; invoke(t228122, NM(8), SITE(144666), t228123, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L2_90277 = ({ const Value t228125 = get(self, NM(768), SITE(144667)); ({ const Value t228126[] = {Value(function(w15908, "", 1, {v_90276}, 2))}; invoke(t228125, NM(4), SITE(144668), t228126, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_90277, SITE(144669)))) {
(void)(L2_90277 = listed({({ const Value t228127 = self; ({ const Value t228128[] = {v_90276}; invoke(t228127, NM(42), SITE(144670), t228128, uint32_t(1)); }); })}));
}
for (Walk t228129(({ const Value t228130 = L2_90277; ({ const Value t228131[] = {Value(0.0), most_90275}; invoke(t228130, NM(197), SITE(144671), t228131, uint32_t(2)); }); })); t228129.next();) { Value r_90281 = t228129.now();
{
(void)({ const double t228133 = (2.0 + double(i32((3.0 * num(({ const Value t228132 = self; invoke(t228132, NM(1250), SITE(144672), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_90281, NM(97), Value(t228133), SITE(144673)); t228133; });
(void)({ const Value t228136 = ({ Value t228135 = get(self, NM(104), SITE(144674)); add(t228135, Value((num(wait_90273) * (0.7 + (0.8 * num(({ const Value t228134 = self; invoke(t228134, NM(1250), SITE(144675), nullptr, uint32_t(0)); }))))))); }); set(r_90281, NM(474), t228136, SITE(144676)); t228136; });
}
}
(void)({ const Value t228137 = null; put(get(self, NM(3480), SITE(144677)), v_90276, t228137); t228137; });
return undefined;
}
// function 137698
Value w15913(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_90303 = c[0]; Value b_90304 = c[1]; 
return Value(({ double t228203 = ({ double t228200 = ({ Value t228199 = get(a2_90303, NM(64), SITE(144728)); (num(t228199) - num(get(self, NM(1716), SITE(144729)))); }); Jhypot(t228200, num(get(a2_90303, NM(88), SITE(144730)))); }); (t228203 - ({ double t228202 = ({ Value t228201 = get(b_90304, NM(64), SITE(144731)); (num(t228201) - num(get(self, NM(1716), SITE(144732)))); }); Jhypot(t228202, num(get(b_90304, NM(88), SITE(144733)))); })); }));
}
// signs 137727
Value w15918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90317 = c[0]; 
if ((equal(get(get(self, NM(599), SITE(144751)), NM(63), SITE(144752)), TX(10)) && !looseEqual(get(o_90317, NM(105), SITE(144753)), null))) {
{
for (Walk t228219(({ const Value t228220 = get(self, NM(434), SITE(144754)); truthy(t228220) ? t228220 : Value(array()); })); t228219.next();) { Value i_90330 = t228219.now();
if (equal(get(i_90330, NM(149), SITE(144755)), TX(2146))) {
{
double s2_90331 = (Jmod(num(({ Value t228221 = get(o_90317, NM(105), SITE(144756)); add(t228221, Value(Jmod(num(get(i_90330, NM(86), SITE(144757))), 240.0))); })), 240.0) - 96.0); double d_90332 = ({ double t228223 = ({ Value t228222 = get(i_90330, NM(64), SITE(144758)); (num(t228222) - num(get(self, NM(1716), SITE(144759)))); }); Jhypot({t228223, num(get(i_90330, NM(88), SITE(144760))), 300.0}); }); Value key7_90333 = add(TX(2146), Value(double(i32(num(get(i_90330, NM(64), SITE(144761)))) | i32(0.0))));
if ((((s2_90331 > (d_90332 / 343.0)) && (s2_90331 < ((d_90332 / 343.0) + 3.0))) && ({ Value t228225 = get(self, NM(104), SITE(144762)); less(t228225, ({ const Value t228224 = element(get(self, NM(1904), SITE(144763)), key7_90333); !t228224.none() ? t228224 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t228227 = get(self, NM(1904), SITE(144765)); ({ const Value t228226 = add(get(self, NM(104), SITE(144764)), Value(200.0)); put(t228227, key7_90333, t228226); t228226; }); });
Value L3_90334 = ({ const Value t228228 = self; ({ const Value t228229[] = {TX(13619)}; invoke(t228228, NM(3502), SITE(144766), t228229, uint32_t(1)); }); });
if (truthy(({ const Value t228230 = lengthOf(L3_90334, SITE(144767)); !truthy(t228230) ? t228230 : Value((d_90332 < 5000.0)); }))) {
{
(void)({ const Value t228231 = get(self, NM(94), SITE(144768)); ({ const Value t228232[] = {made(SHAPE(2163), {element(L3_90334, 0.0), TX(1219), get(i_90330, NM(64), SITE(144769)), get(i_90330, NM(88), SITE(144770)), Value(400.0), Value(Jmin(47.0, num(({ const Value t228233 = self; ({ const Value t228234[] = {Value(140.0), get(i_90330, NM(64), SITE(144771)), get(i_90330, NM(88), SITE(144772)), Value(300.0)}; invoke(t228233, NM(3501), SITE(144773), t228234, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t228231, NM(869), SITE(144774), t228232, uint32_t(1)); }); });
(void)({ Value t228236; t228236 = ({ const Value t228237 = self; const Value t228238 = get(t228237, NM(1839), SITE(144775)); if (t228238.none()) goto L228235; ({ const Value t228239[] = {made(SHAPE(2164), {get(self, NM(104), SITE(144776)), TX(13619)})}; call(t228238, t228237, t228239, uint32_t(1)); }); }); L228235: t228236; });
}
}
}
}
}
}
}
}
}
Value e_90318 = get(self, NM(599), SITE(144777)); Value h4_90319 = get(o_90317, NM(82), SITE(144778));
if ((looseEqual(h4_90319, null) || !equal(get(e_90318, NM(63), SITE(144779)), TX(643)))) {
return undefined;
}
double q2_90320 = std::floor(((num(h4_90319) * 4.0) + 0.000001)); Value was_90321 = get(self, NM(359), SITE(144780));
(void)({ const double t228240 = q2_90320; set(self, NM(359), Value(t228240), SITE(144781)); t228240; });
if (truthy(({ const bool t228241 = (equal(was_90321, null) || !equal(Value(q2_90320), add(was_90321, Value(1.0)))); t228241 ? Value(t228241) : get(e_90318, NM(432), SITE(144782)); }))) {
return undefined;
}
double H6_90322 = Jmod((Jmod(num(h4_90319), 24.0) + 24.0), 24.0); double n3_90323 = Jround((H6_90322 * 4.0)); bool pupils_90324 = (((less(get(e_90318, NM(1826), SITE(144783)), Value(0.0), 1) && less(get(e_90318, NM(1826), SITE(144784)), Value(6.0), 0)) && !truthy(({ const Value t228242 = e_90318; ({ const Value t228243[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t228242, NM(374), SITE(144785), t228243, uint32_t(3)); }); }))) && !truthy(({ const Value t228244 = e_90318; ({ const Value t228245[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t228244, NM(374), SITE(144786), t228245, uint32_t(3)); }); }))); Value k_90325 = ((n3_90323 == 68.0) ? TX(13620) : (truthy(({ const bool t228248 = pupils_90324; !t228248 ? Value(t228248) : ({ const Value t228246 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t228247[] = {Value(n3_90323)}; invoke(t228246, NM(249), SITE(144787), t228247, uint32_t(1)); }); }); })) ? TX(13621) : null));
if ((!truthy(k_90325) || !truthy(lengthOf(({ const Value t228249 = self; ({ const Value t228250[] = {k_90325}; invoke(t228249, NM(3502), SITE(144788), t228250, uint32_t(1)); }); }), SITE(144789))))) {
return undefined;
}
Value at14_90326 = (equal(k_90325, TX(13620)) ? ({ const Value t228255 = ({ const Value t228251 = self; ({ const Value t228252[] = {Value(2600.0)}; invoke(t228251, NM(426), SITE(144790), t228252, uint32_t(1)); }); }); truthy(t228255) ? t228255 : (truthy(({ const Value t228253 = e_90318; ({ const Value t228254[] = {TX(40)}; invoke(t228253, NM(6), SITE(144793), t228254, uint32_t(1)); }); })) ? made(SHAPE(2165), {get(self, NM(1716), SITE(144791)), Value(700.0), Value(Jround((num(get(self, NM(1716), SITE(144792))) / 4000.0)))}) : null); }) : ({ const Value t228262 = ({ const Value t228256 = get(self, NM(434), SITE(144794)); ({ const Value t228257[] = {Value(function(w15919, "", 1, {self}, 2))}; invoke(t228256, NM(332), SITE(144795), t228257, uint32_t(1)); }); }); truthy(t228262) ? t228262 : (truthy(({ const Value t228261 = ({ const Value t228258 = e_90318; ({ const Value t228259[] = {TX(40), TX(175)}; invoke(t228258, NM(6), SITE(144797), t228259, uint32_t(2)); }); }); !truthy(t228261) ? t228261 : Value(less(({ const Value t228260[] = {Value(Jround((num(get(self, NM(1716), SITE(144798))) / 3000.0))), Value(71.0)}; call(G.hash_29, undefined, t228260, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2165), {add(get(self, NM(1716), SITE(144796)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at14_90326)) {
return undefined;
}
double L2_90327 = (equal(k_90325, TX(13620)) ? 112.0 : 106.0); Value one7_90328 = Value(function(w15920, "one7", 3, {k_90325, Value(L2_90327), self}, 2)); double z_90329 = Jmax(420.0, num(({ const Value t228263[] = {get(at14_90326, NM(88), SITE(144799))}; call(G.i__4176, undefined, t228263, uint32_t(1)); })));
(void)({ const Value t228264[] = {Value((num(get(at14_90326, NM(64), SITE(144800))) - 260.0)), Value(z_90329), Value(0.5)}; call(one7_90328, undefined, t228264, uint32_t(3)); });
if (equal(k_90325, TX(13620))) {
(void)({ const Value t228265[] = {add(get(at14_90326, NM(64), SITE(144801)), Value(520.0)), Value((z_90329 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t228266[] = {({ const Value t228267 = get(at14_90326, NM(86), SITE(144802)); truthy(t228267) ? t228267 : Value(1.0); }), Value(72.0)}; call(G.hash_29, undefined, t228266, uint32_t(2)); })))))}; call(one7_90328, undefined, t228265, uint32_t(3)); });
}
(void)({ Value t228269; t228269 = ({ const Value t228270 = self; const Value t228271 = get(t228270, NM(1839), SITE(144803)); if (t228271.none()) goto L228268; ({ const Value t228272[] = {made(SHAPE(2166), {get(self, NM(104), SITE(144804)), k_90325, h4_90319})}; call(t228271, t228270, t228272, uint32_t(1)); }); }); L228268: t228269; });
return undefined;
}
// function 138113
Value w15956(const Call& c) { (void)c;     Value v_90485 = c[0]; 
return Value((less(get(v_90485, NM(9), SITE(145363)), Value(10.0), 3) && less(get(v_90485, NM(9), SITE(145364)), Value(13.0), 2)));
}
// db3 139086
Value w16052(const Call& c) { (void)c;     Value v_90912 = c[0]; 
return Value(Jpow(10.0, (num(v_90912) / 20.0)));
}
// clamp22 139531
Value w16140(const Call& c) { (void)c;     Value x_91160 = c[0]; Value t231008 = c[1]; if (t231008.undef()) t231008 = Value(0.0); Value a2_91161 = t231008; Value t231009 = c[2]; if (t231009.undef()) t231009 = Value(1.0); Value b_91162 = t231009; 
return (less(x_91160, a2_91161, 0) ? a2_91161 : (less(x_91160, b_91162, 1) ? b_91162 : x_91160));
}
// function 141273
Value w16288(const Call& c) { (void)c;     Value p_92055 = c[0]; 
return element(p_92055, 0.0);
}
// low 142389
Value w16387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_92447 = c[0]; Value w_92448 = c[1]; Value y_92449 = c[2]; Value H6_92450 = c[3]; 
Value B12_92451 = get(get(global(NM(31), SITE(151141)), NM(32), SITE(151142)), NM(43), SITE(151143)); Value on13_92452 = ({ const Value t234841 = ({ const Value t234840 = get(f3_92447, NM(271), SITE(151144)); !truthy(t234840) ? t234840 : Value(equal(get(get(self, NM(162), SITE(151145)), NM(377), SITE(151146)), Value(1.0))); }); !truthy(t234841) ? t234841 : Value(less(get(G.HUD_143, NM(1562), SITE(151147)), Value(2.0), 0)); }); Value cab3_92453 = ({ const Value t234842 = B12_92451; ({ const Value t234843[] = {TX(4642)}; invoke(t234842, NM(2240), SITE(151148), t234843, uint32_t(1)); }); }); double h4_92454 = 58.0; double top2_92455 = ((num(y_92449) - 15.0) - h4_92454);
if (!truthy(get(f3_92447, NM(271), SITE(151149)))) {
{
(void)f17(null, undefined);
return null;
}
}
double e_92456 = (num(w_92448) - num(get(f3_92447, NM(108), SITE(151150)))); Value l_92457 = (truthy(cab3_92453) ? ({ const Value t234847 = ({ Value t234845; t234845 = ({ const Value t234846 = get(f3_92447, NM(3624), SITE(151151)); if (t234846.none()) goto L234844; get(t234846, NM(37), SITE(151152)); }); L234844: t234845; }); !t234847.none() ? t234847 : get(f3_92447, NM(168), SITE(151153)); }) : get(f3_92447, NM(168), SITE(151154)));
const Value t234851 = listOf((truthy(({ const Value t234850 = cab3_92453; !truthy(t234850) ? t234850 : get(self, NM(1453), SITE(151157)); })) ? ({ const Value t234848 = get(self, NM(1453), SITE(151155)); ({ const Value t234849[] = {made(SHAPE(530), {w_92448, H6_92450})}; invoke(t234848, NM(2028), SITE(151156), t234849, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_92458 = element(t234851, 0.0); Value b_92459 = element(t234851, 1.0); bool R3_92460 = !((({ double t234852 = (num(a2_92458) - 12.0); Jmin(t234852, (num(get(f3_92447, NM(168), SITE(151158))) - 22.0)); }) - num(l_92457)) >= 76.0);
Value from3_92461 = (truthy(get(self, NM(2268), SITE(151159))) ? Value((num(w_92448) * 0.6)) : l_92457); Value x_92462 = (truthy(cab3_92453) ? (R3_92460 ? Value(({ double t234853 = (num(w_92448) * 0.6); Jmax(t234853, num(add(b_92459, Value(12.0)))); })) : l_92457) : from3_92461); double W8_92463 = ((truthy(({ const Value t234855 = cab3_92453; !truthy(t234855) ? t234855 : Value(!R3_92460); })) ? ({ double t234854 = (num(a2_92458) - 12.0); Jmin(t234854, (num(get(f3_92447, NM(168), SITE(151160))) - 22.0)); }) : e_92456) - num(x_92462));
(void)({ const Value t234858 = (less(get(G.HUD_143, NM(1562), SITE(151164)), Value(2.0), 1) ? made(SHAPE(2107), {Value((num(w_92448) * 0.25)), Value((num(w_92448) * 0.5)), Value((num(H6_92450) - 12.0))}) : ({ const Value t234856 = self; ({ const Value t234857[] = {get(f3_92447, NM(168), SITE(151161)), Value(e_92456), Value((num(H6_92450) - num(get(f3_92447, NM(947), SITE(151162)))))}; invoke(t234856, NM(204), SITE(151163), t234857, uint32_t(3)); }); })); set(self, NM(805), t234858, SITE(151165)); t234858; });
(void)({ Value t234859 = get(self, NM(805), SITE(151166)); f17(t234859, get(get(self, NM(64), SITE(151167)), NM(298), SITE(151168))); });
return (truthy(on13_92452) ? made(SHAPE(1833), {x_92462, Value(top2_92455), Value(W8_92463), Value(h4_92454)}) : null);
}
// lay2 142498
Value w16400(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const Value l_92501 = c.fn->held_()[0]; const Value x_92478 = c.fn->held_()[1]; const double e_92502 = num(c.fn->held_()[2]); Box* wedge2_92508 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value inside11_92504 = c.fn->held_()[4]; Box* pour_92514 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_92515 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_92517 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value y2_92556 = c[0]; Value L2_92557 = c[1]; Value t235139 = c[2]; if (t235139.undef()) t235139 = l_92501; Value l12_92558 = t235139; 

if (less(l12_92558, l_92501, 1)) {
while ((less(lengthOf(L2_92557, SITE(151566)), Value(2.0), 1) && ({ Value t235142 = ({ const Value t235140 = L2_92557; ({ const Value t235141[] = {Value(function(w16402, "", 2, {x_92478}, 2)), Value((-9.0))}; invoke(t235140, NM(478), SITE(151567), t235141, uint32_t(2)); }); }); less(t235142, Value((e_92502 - num(l12_92558))), 1); }))) {
(void)({ const Value t235143 = L2_92557; ({ const Value t235144[] = {Value(1.0), Value(1.0)}; invoke(t235143, NM(292), SITE(151568), t235144, uint32_t(2)); }); });
}
}
Value W8_92560 = ({ const Value t235145 = L2_92557; ({ const Value t235146[] = {Value(function(w16403, "", 1, {x_92478}, 2))}; invoke(t235145, NM(41), SITE(151569), t235146, uint32_t(1)); }); }); double free4_92561 = ({ double t235149 = (e_92502 - num(l12_92558)); (t235149 - num(({ const Value t235147 = W8_92560; ({ const Value t235148[] = {Value(function(w16404, "", 2, {}, 2)), Value(0.0)}; invoke(t235147, NM(478), SITE(151570), t235148, uint32_t(2)); }); }))); }); double n3_92562 = (num(lengthOf(L2_92557, SITE(151571))) - 1.0);
Box* X_92563 = box(l12_92558);
(void)({ const Value t235150 = L2_92557; ({ const Value t235151[] = {Value(function(w16405, "", 2, {Value(reinterpret_cast<uint64_t>(wedge2_92508), 0), inside11_92504, Value(reinterpret_cast<uint64_t>(X_92563), 0), y2_92556, W8_92560, x_92478, Value(n3_92562), Value(e_92502), Value(reinterpret_cast<uint64_t>(pour_92514), 0), Value(reinterpret_cast<uint64_t>(fuel2_92515), 0), Value(reinterpret_cast<uint64_t>(level2_92517), 0), Value(free4_92561), self}, 2))}; invoke(t235150, NM(12), SITE(151572), t235151, uint32_t(1)); }); });
return undefined;
}
// sum3 143819
Value w16496(const Call& c) { (void)c;     Value a2_92824 = c[0]; 
return ({ const Value t235958 = a2_92824; ({ const Value t235959[] = {Value(function(w16497, "", 2, {}, 2)), Value(0.0)}; invoke(t235958, NM(478), SITE(152228), t235959, uint32_t(2)); }); });
}
// sec4 143822
Value w16500(const Call& c) { (void)c;     Value v_92829 = c[0]; Value t235964 = c[1]; if (t235964.undef()) t235964 = Value(2.0); Value d_92830 = t235964; 
return ({ const Value t235965 = v_92829; ({ const Value t235966[] = {d_92830}; invoke(t235965, NM(157), SITE(152231), t235966, uint32_t(1)); }); });
}
// newPrice 144123
Value w16550(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92936 = c[0]; Value i_92937 = c[1]; 
return ({ const Value t236116[] = {Value((num(({ Value t236119 = ({ Value t236118 = get(element(G.CARS4_4344, i_92937), NM(1914), SITE(152322)); add(t236118, Value((0.14 * num(({ Value t236117 = get(element(G.CARS4_4344, i_92937), NM(1842), SITE(152323)); add(t236117, get(element(G.CARS4_4344, i_92937), NM(212), SITE(152324))); }))))); }); add(t236119, Value((0.2 * num(get(element(G.CARS4_4344, i_92937), NM(1915), SITE(152325)))))); })) * 1.28))}; call(G.round52_4334, undefined, t236116, uint32_t(1)); });
}
// hornOf 144271
Value w16586(const Call& c) { Globals& G = *now_; (void)c;     Value car3_93009 = c[0]; 
return (truthy(({ const Value t236246 = car3_93009; !truthy(t236246) ? t236246 : ({ const Value t236245[] = {get(car3_93009, NM(764), SITE(152422))}; call(G.hornAt_4442, undefined, t236245, uint32_t(1)); }); })) ? get(car3_93009, NM(764), SITE(152421)) : Value(0.0));
}
// rent 145453
Value w16786(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93360 = c[0]; Value k_93361 = c[1]; Value cover3_93362 = c[2]; 
(void)({ const Value t237498[] = {s2_93360}; call(G.free2_4494, undefined, t237498, uint32_t(1)); });
Value h4_93363 = ({ Value t237499 = get(s2_93360, NM(1931), SITE(153341)); element(t237499, num(k_93361)); });
(void)({ const Value t237500[] = {({ const Value t237502 = ({ const Value t237501 = h4_93363; !truthy(t237501) ? t237501 : Value(!truthy(get(s2_93360, NM(1926), SITE(153342)))); }); !truthy(t237502) ? t237502 : Value(!truthy(get(s2_93360, NM(1925), SITE(153343)))); }), TX(14004)}; call(G.need2_4493, undefined, t237500, uint32_t(2)); });
Value p_93364 = ({ Value t237504 = get(h4_93363, NM(231), SITE(153344)); add(t237504, (truthy(num(cover3_93362)) ? ({ const Value t237503[] = {Value((num(get(h4_93363, NM(231), SITE(153345))) * 0.45))}; call(G.round52_4334, undefined, t237503, uint32_t(1)); }) : Value(0.0))); }); double dep_93365 = (truthy(({ const Value t237506 = get(h4_93363, NM(92), SITE(153346)); !truthy(t237506) ? t237506 : Value(less(get(({ Value t237505 = G.CARS4_4344; element(t237505, get(h4_93363, NM(92), SITE(153347))); }), NM(1914), SITE(153348)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t237507[] = {s2_93360, add(p_93364, Value(dep_93365))}; call(G.cash_4496, undefined, t237507, uint32_t(2)); });
(void)({ const Value t237508[] = {Value(((!truthy(get(get(s2_93360, NM(1852), SITE(153349)), NM(3693), SITE(153350))) || ({ Value t237510 = get(get(s2_93360, NM(1852), SITE(153351)), NM(3693), SITE(153352)); less(t237510, ({ const Value t237509[] = {s2_93360}; call(G.stamp2_4429, undefined, t237509, uint32_t(1)); }), 2); })) || less(get(({ Value t237511 = G.CARS4_4344; element(t237511, get(h4_93363, NM(92), SITE(153353))); }), NM(1914), SITE(153354)), Value(20000.0), 0))), TX(14131)}; call(G.need2_4493, undefined, t237508, uint32_t(2)); });
(void)f4660(s2_93360, Value((-num(p_93364))), TX(3069));
Value car3_93366 = f4662(s2_93360, get(h4_93363, NM(92), SITE(153355)), Value(0.12));
(void)({ const Value t237512 = Value(array()); set(car3_93366, NM(1838), t237512, SITE(153356)); t237512; });
(void)({ const Value t237514 = made(SHAPE(714), {get(({ Value t237513 = G.CARS4_4344; element(t237513, get(h4_93363, NM(92), SITE(153357))); }), NM(74), SITE(153358)), Value(90.0)}); set(car3_93366, NM(1664), t237514, SITE(153359)); t237514; });
(void)({ const Value t237515 = made(SHAPE(718), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_93366, NM(1950), t237515, SITE(153360)); t237515; });
(void)({ const bool t237516 = true; set(car3_93366, NM(1878), Value(t237516), SITE(153361)); t237516; });
(void)({ const Value t237518 = (truthy(num(cover3_93362)) ? ({ const Value t237517[] = {Value((num(get(h4_93363, NM(1927), SITE(153362))) * 0.3))}; call(G.round52_4334, undefined, t237517, uint32_t(1)); }) : get(h4_93363, NM(1927), SITE(153363))); set(car3_93366, NM(1927), t237518, SITE(153364)); t237518; });
(void)({ const Value t237519 = car3_93366; set(s2_93360, NM(1926), t237519, SITE(153365)); t237519; });
(void)({ const Value t237520 = Value(array()); set(s2_93360, NM(1931), t237520, SITE(153366)); t237520; });
return undefined;
}
// buyback 145546
Value w16795(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93398 = c[0]; 
Value e_93399 = get(s2_93398, NM(1934), SITE(153461));
(void)({ const Value t237625[] = {({ const bool t237629 = equal(({ Value t237627; t237627 = ({ const Value t237628 = e_93399; if (t237628.none()) goto L237626; get(t237628, NM(1717), SITE(153462)); }); L237626: t237627; }), TX(3119)); !t237629 ? Value(t237629) : get(e_93399, NM(2031), SITE(153463)); }), TX(14160)}; call(G.need2_4493, undefined, t237625, uint32_t(2)); });
(void)({ const Value t237630[] = {s2_93398, get(e_93399, NM(1994), SITE(153464))}; call(G.cash_4496, undefined, t237630, uint32_t(2)); });
(void)f4660(s2_93398, Value((-num(get(e_93399, NM(1994), SITE(153465))))), TX(3094));
(void)({ const bool t237631 = false; set(e_93399, NM(2031), Value(t237631), SITE(153466)); t237631; });
(void)({ const Value t237633 = ({ const Value t237632[] = {s2_93398, get(e_93399, NM(2002), SITE(153467))}; call(G.nameOf_4435, undefined, t237632, uint32_t(2)); }); set(e_93399, NM(2021), t237633, SITE(153468)); t237633; });
(void)({ const Value t237634 = get(e_93399, NM(1678), SITE(153469)); set(e_93399, NM(3694), t237634, SITE(153470)); t237634; });
(void)({ const Value t237636 = add(({ const Value t237635 = get(e_93399, NM(2323), SITE(153471)); truthy(t237635) ? t237635 : Value(0.0); }), Value(1.0)); set(e_93399, NM(2323), t237636, SITE(153472)); t237636; });
(void)({ const Value t237637 = get(e_93399, NM(1939), SITE(153473)); ({ const Value t237638[] = {TX(14161)}; invoke(t237637, NM(5), SITE(153474), t237638, uint32_t(1)); }); });
(void)({ const bool t237639 = true; set(e_93399, NM(2012), Value(t237639), SITE(153475)); t237639; });
(void)({ const Value t237640 = TX(3110); set(e_93399, NM(1717), t237640, SITE(153476)); t237640; });
(void)f4773(s2_93398);
return undefined;
}
// lent 145738
Value w16832(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93458 = c[0]; Value d_93459 = c[1]; 
return made(SHAPE(2321), {TX(13892), get(d_93459, NM(92), SITE(153590)), Value(92.0), Value(92.0), Value(92.0), Value(95.0), Value(95.0), made(SHAPE(714), {get(({ Value t237757 = G.CARS4_4344; element(t237757, get(d_93459, NM(92), SITE(153591))); }), NM(74), SITE(153592)), Value(90.0)}), Value(array()), Value(array()), Value(9999.0), Value(object()), Value(1.0), made(SHAPE(718), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(0.0), null, Value(array()), Value(0.0), Value(true), get(d_93459, NM(1927), SITE(153593))});
}
// otherBuilder 145831
Value w16833(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93460 = c[0]; Value car3_93461 = c[1]; 
double mine5_93462 = f4665(car3_93461, undefined, undefined); Value near13_93463 = ({ const Value t237759 = ({ Arr* t237758 = array(10); spread(t237758, get(get(G.GROUPS2_4372, NM(1919), SITE(153594)), NM(1375), SITE(153595))); t237758->push(Value(0.0)); t237758->push(Value(1.0)); t237758->push(Value(6.0)); t237758->push(Value(7.0)); t237758->push(Value(9.0)); t237758->push(Value(10.0)); t237758->push(Value(11.0)); t237758->push(Value(21.0)); t237758->push(Value(22.0)); Value{t237758}; }); ({ const Value t237760[] = {Value(function(w16834, "", 1, {Value(mine5_93462)}, 2))}; invoke(t237759, NM(4), SITE(153596), t237760, uint32_t(1)); }); }); Value i_93464 = ({ const Value t237761[] = {s2_93460, (truthy(lengthOf(near13_93463, SITE(153598))) ? near13_93463 : listed({get(car3_93461, NM(92), SITE(153597))}))}; call(G.pick4_4338, undefined, t237761, uint32_t(2)); });
return made(SHAPE(751), {i_93464, ({ const Value t237762[] = {Value(({ double t237764 = (mine5_93462 * num(({ const Value t237763[] = {s2_93460, Value(0.965), Value(1.05)}; call(G.between5_4339, undefined, t237763, uint32_t(3)); }))); (t237764 / num(element(get(element(G.T3_4349, i_93464), NM(1811), SITE(153599)), 2.0))); }))}; call(G.r3_4331, undefined, t237762, uint32_t(1)); })});
}
// function 146670
Value w16881(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93534 = c.fn->held_()[0];  Value c2_93561 = c[0]; 
return Value(((equal(({ Value t238031; t238031 = ({ const Value t238032 = get(c2_93561, NM(1841), SITE(153926)); if (t238032.none()) goto L238030; get(t238032, NM(149), SITE(153927)); }); L238030: t238031; }), TX(2586)) && !truthy(get(get(c2_93561, NM(1841), SITE(153928)), NM(37), SITE(153929)))) && ({ Value t238034 = get(c2_93561, NM(904), SITE(153930)); less(t238034, ({ const Value t238033[] = {s2_93534}; call(G.stamp2_4429, undefined, t238033, uint32_t(1)); }), 2); })));
}
// function 146710
Value w16892(const Call& c) { Globals& G = *now_; (void)c;     Value x_93602 = c[0]; 
return ({ const Value t238306[] = {x_93602}; call(G.sec4_4335, undefined, t238306, uint32_t(1)); });
}
// function 146913
Value w17013(const Call& c) { (void)c;   const Value v_93820 = c.fn->held_()[0];  Value l2_93822 = c[0]; 
return Value(equal(get(l2_93822, NM(1), SITE(155138)), v_93820));
}
// set 147850
Value w17120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94050 = c[0]; Value coat3_94051 = c[1]; Value t239806 = c[2]; if (t239806.undef()) t239806 = Value(object()); Value info_94052 = t239806; 
(void)({ const Value t239807 = i_94050; set(self, NM(92), t239807, SITE(155957)); t239807; });
(void)({ const Value t239808 = coat3_94051; set(self, NM(1002), t239808, SITE(155958)); t239808; });
(void)({ const Value t239809 = get(self, NM(1127), SITE(155959)); ({ const Value t239810[] = {i_94050, ({ Obj* t239811 = object(2); copyInto(t239811, info_94052); t239811->put(NM(1415), null); Value{t239811}; })}; invoke(t239809, NM(2203), SITE(155960), t239810, uint32_t(2)); }); });
(void)({ const double t239812 = 0.0; set(get(self, NM(1127), SITE(155961)), NM(401), Value(t239812), SITE(155962)); t239812; });
(void)({ const Value t239813 = f4956(i_94050, get(self, NM(1127), SITE(155963))); set(self, NM(201), t239813, SITE(155964)); t239813; });
return self;
}
// on3 148447
Value w17223(const Call& c) { (void)c;     Value t_94281 = c[0]; Value a2_94282 = c[1]; Value b_94283 = c[2]; 
return Value((less(t_94281, a2_94282, 3) && less(t_94281, b_94283, 0)));
}
// OWNED 149637
Value w17396(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_4736;
}
// function 150132
Value w17459(const Call& c) { (void)c;   const Value n3_94803 = c.fn->held_()[0]; const double pk_94807 = num(c.fn->held_()[1]);  Value p2_94809 = c[0]; 
(void)({ const Value t241733 = p2_94809; ({ const Value t241734[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(14861), Value(0.014)}; invoke(t241733, NM(168), SITE(157503), t241734, uint32_t(3)); }); });
(void)({ const Value t241735 = p2_94809; ({ const Value t241736[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(14861), Value(0.014)}; invoke(t241735, NM(168), SITE(157504), t241736, uint32_t(3)); }); });
(void)({ const Value t241737 = p2_94809; ({ const Value t241738[] = {TX(14862), (truthy(n3_94803) ? TX(14863) : TX(14864))}; invoke(t241737, NM(766), SITE(157505), t241738, uint32_t(2)); }); });
(void)({ const Value t241739 = p2_94809; ({ const Value t241740[] = {Value(0.13), Value((0.38 - (pk_94807 * 1.6))), Value(0.035), (truthy(n3_94803) ? TX(14863) : TX(14864))}; invoke(t241739, NM(94), SITE(157506), t241740, uint32_t(4)); }); });
(void)({ const Value t241741 = p2_94809; ({ const Value t241742[] = {Value(0.11), Value((0.41 - (pk_94807 * 1.6))), Value(0.05), Value(0.025), TX(14865), Value(0.0)}; invoke(t241741, NM(108), SITE(157507), t241742, uint32_t(6)); }); });
(void)({ const Value t241743 = p2_94809; ({ const Value t241744[] = {listed({listed({Value(0.16), Value((0.39 - (pk_94807 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_94807 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_94807 * 1.6)))})}), TX(3981), Value(0.0)}; invoke(t241743, NM(584), SITE(157508), t241744, uint32_t(3)); }); });
return undefined;
}
// function 150822
Value w17524(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94979 = c[0]; 
const Value t242294 = c2_94979; needObject(t242294); Value P14_94980 = get(t242294, NM(614), SITE(157843)); Value V3_94981 = get(t242294, NM(2101), SITE(157844)); Value X_94982 = get(t242294, NM(90), SITE(157845)); Value s2_94983 = get(t242294, NM(64), SITE(157846)); Value t_94984 = get(t242294, NM(104), SITE(157847));
if (truthy(({ const Value t242297 = get(s2_94983, NM(3748), SITE(157848)); truthy(t242297) ? t242297 : Value(less(({ const Value t242295[] = {({ const Value t242296 = get(s2_94983, NM(82), SITE(157849)); !t242296.none() ? t242296 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t242295, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_94985 = (num(t_94984) * 3.1); Value tube7_94986 = ({ const Value t242298[] = {get(P14_94980, NM(186), SITE(157850)), TX(3942)}; call(G.has7_4737, undefined, t242298, uint32_t(2)); }); Value m3_94987 = (truthy(tube7_94986) ? Value((num(get(P14_94980, NM(110), SITE(157851))) - 1.15)) : get(P14_94980, NM(225), SITE(157852)));
(void)({ const Value t242299 = get(c2_94979, NM(584), SITE(157853)); ({ const Value t242300[] = {({ const Value t242301[] = {add(m3_94987, Value(((0.22 * std::sin(a2_94985)) * std::cos((num(t_94984) * 0.7)))))}; call(X_94982, undefined, t242301, uint32_t(1)); }), Value(({ Value t242304 = get(V3_94981, NM(67), SITE(157854)); (num(t242304) - ({ double t242303 = (({ double t242302 = G.HIGH7_4729; (t242302 - (truthy(tube7_94986) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_94985 * 1.7)))); (t242303 * num(get(V3_94981, NM(117), SITE(157855)))); })); })), Value(function(w17525, "", 1, {t_94984}, 2))}; invoke(t242299, NM(6), SITE(157856), t242300, uint32_t(3)); }); });
return undefined;
}
// function 151535
Value w17656(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_95300 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_95303 = c[0]; 
(void)({ const Value t243271 = p_95303; ({ const Value t243272[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t243273 = listed({TX(3885), TX(1612), TX(3596), TX(3886), TX(1720)}); element(t243273, Jmod(num(n3_95300->v), 5.0)); }), G.INK14_4772, Value(0.06)}; invoke(t243271, NM(108), SITE(158529), t243272, uint32_t(7)); }); });
(void)({ const Value t243274 = p_95303; ({ const Value t243275[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t243276 = listed({TX(3887), TX(3888), TX(3578)}); element(t243276, Jmod(num(n3_95300->v), 3.0)); }), G.INK14_4772, Value(0.01)}; invoke(t243274, NM(94), SITE(158530), t243275, uint32_t(6)); }); });
(void)({ const Value t243277 = p_95303; ({ const Value t243278[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t243279 = listed({TX(5812), TX(15068), TX(4064)}); element(t243279, Jmod(num(n3_95300->v), 3.0)); }), Value(0.06)}; invoke(t243277, NM(158), SITE(158531), t243278, uint32_t(7)); }); });
if (equal(n3_95300->v, Value(4.0))) {
(void)({ const Value t243280 = p_95303; ({ const Value t243281[] = {Value(0.02), Value(0.54), Value(function(w17657, "", 1, {}, 2))}; invoke(t243280, NM(410), SITE(158532), t243281, uint32_t(3)); }); });
}
return undefined;
}
// function 153384
Value w17837(const Call& c) { (void)c;   const Value P14_95791 = c.fn->held_()[0];  Value __95803 = c[0]; Value i_95804 = c[1]; 
return listed({({ Value t244276 = add(get(P14_95791, NM(37), SITE(159211)), Value(0.1)); add(t244276, Value((num(i_95804) * 0.42))); }), Value(1.0), Value(double(i32(num(i_95804)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_95804))))});
}
// function 153405
Value w17841(const Call& c) { (void)c;   const Value m3_95819 = c.fn->held_()[0]; const Value r_95809 = c.fn->held_()[1]; const Value G15_95808 = c.fn->held_()[2]; const Value c2_95806 = c.fn->held_()[3];  Value p_95821 = c[0]; 
Value x_95822 = ({ Value t244330 = get(m3_95819, NM(0), SITE(159247)); add(t244330, Value(({ Value t244329 = ({ const Value t244328 = get(m3_95819, NM(96), SITE(159248)); truthy(t244328) ? t244328 : Value(1.0); }); (num(t244329) * num(add(r_95809, Value(0.24)))); }))); });
(void)({ const Value t244331 = p_95821; ({ const Value t244332[] = {x_95822, Value(0.0), Value(function(w17842, "", 1, {}, 2))}; invoke(t244331, NM(410), SITE(159249), t244332, uint32_t(3)); }); });
(void)({ const Value t244333 = p_95821; ({ const Value t244334[] = {x_95822, r_95809, Value(function(w17843, "", 1, {G15_95808, x_95822, r_95809, c2_95806}, 2))}; invoke(t244333, NM(410), SITE(159250), t244334, uint32_t(3)); }); });
return undefined;
}
// at 153453
Value w17859(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95865 = c.fn->held_()[0];  Value t_95866 = c[0]; 
return made(SHAPE(2428), {({ const Value t244463 = w_95865; ({ const Value t244464[] = {t_95866}; invoke(t244463, NM(6), SITE(159348), t244464, uint32_t(1)); }); }), made(SHAPE(2479), {Value((0.06 * (1.0 - num(({ const Value t244465[] = {t_95866, Value(2.0), Value(3.0)}; call(G.S23_4858, undefined, t244465, uint32_t(3)); })))))})});
}
// function 153558
Value w17895(const Call& c) { (void)c;     Value c2_95955 = c[0]; 
return Value(!looseEqual(get(c2_95955, NM(436), SITE(159512)), null));
}
// load 153693
static Sleeper g17918(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_95981 = c[0]; Value place8_95982 = c[1]; 
if (truthy(({ const Value t244701 = ctx_95981; !truthy(t244701) ? t244701 : Value(!equal(ctx_95981, get(self, NM(3433), SITE(159549)))); }))) {
{
(void)({ const Value t244702 = self; invoke(t244702, NM(924), SITE(159550), nullptr, uint32_t(0)); });
(void)({ const Value t244703 = ctx_95981; set(self, NM(3433), t244703, SITE(159551)); t244703; });
(void)({ const Value t244704 = Value(object()); set(self, NM(1565), t244704, SITE(159552)); t244704; });
(void)({ const Value t244705 = null; set(self, NM(904), t244705, SITE(159553)); t244705; });
}
}
if ((({ Value t244707 = get(self, NM(1537), SITE(159554)); less(t244707, ({ const Value t244706 = global(NM(491), SITE(159555)); invoke(t244706, NM(919), SITE(159556), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(401), SITE(159557))))) {
co_return Value(false);
}
(void)({ const Value t244709 = add(({ const Value t244708 = get(self, NM(2541), SITE(159558)); truthy(t244708) ? t244708 : Value(0.0); }), Value(1.0)); set(self, NM(2541), t244709, SITE(159559)); t244709; });
{ Finally fin_244710([&] {
({ const Value t244711 = self; const Value t244713 = get(t244711, NM(2541), SITE(159560)); const double t244714 = (num(t244713) - 1.0); set(t244711, NM(2541), Value(t244714), SITE(159561)); t244714; });
});
bool t244717 = false; Value t244716; try {
(void)({ const Value t244719 = self; Value t244718 = get(t244719, NM(73), SITE(159562)); if (!truthy(t244718)) { t244718 = ({ const Value t244722 = ({ const Value t244720[] = {({ const Value t244721[] = {TX(15162), get(self, NM(67), SITE(159565))}; construct(global(NM(3064), SITE(159566)), t244721, uint32_t(2)); })}; call(global(NM(1189), SITE(159564)), undefined, t244720, uint32_t(1)); }); ({ const Value t244723[] = {Value(function(w17919, "", 1, {}, 2))}; invoke(t244722, NM(1200), SITE(159567), t244723, uint32_t(1)); }); }); set(t244719, NM(73), t244718, SITE(159563)); } t244718; });
Value d_95983 = ({ const Value t244724 = (co_await Wait{get(self, NM(73), SITE(159568))}); set(self, NM(41), t244724, SITE(159569)); t244724; }); Value want_95984 = (truthy(({ const Value t244727 = global(NM(136), SITE(159570)); ({ const Value t244728[] = {place8_95982}; invoke(t244727, NM(1445), SITE(159571), t244728, uint32_t(1)); }); })) ? place8_95982 : ({ const Value t244726 = place8_95982; !truthy(t244726) ? t244726 : ({ const Value t244725 = element(G.HERE_4872, place8_95982); truthy(t244725) ? t244725 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t244729 = global(NM(2773), SITE(159572)); ({ const Value t244730[] = {({ const Value t244731 = get(d_95983, NM(511), SITE(159573)); ({ const Value t244732[] = {Value(function(w17920, "", 2, {want_95984, d_95983, self}, 2))}; invoke(t244731, NM(41), SITE(159574), t244732, uint32_t(1)); }); })}; invoke(t244729, NM(240), SITE(159575), t244730, uint32_t(1)); }); })});
Value p_95985 = get(self, NM(1624), SITE(159576));
(void)({ const Value t244733 = null; set(self, NM(1624), t244733, SITE(159577)); t244733; });
if (truthy(({ const Value t244736 = p_95985; !truthy(t244736) ? t244736 : Value(({ Value t244735 = get(p_95985, NM(915), SITE(159578)); less(t244735, ({ const Value t244734 = global(NM(491), SITE(159579)); invoke(t244734, NM(919), SITE(159580), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t244737 = self; ({ const Value t244738[] = {get(p_95985, NM(1), SITE(159581)), ({ Obj* t244739 = object(2); copyInto(t244739, get(p_95985, NM(94), SITE(159582))); t244739->put(NM(835), Value(Jmax(0.0, (({ Value t244741 = get(p_95985, NM(6), SITE(159583)); (num(t244741) - num(({ const Value t244740 = global(NM(491), SITE(159584)); invoke(t244740, NM(919), SITE(159585), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t244739}; })}; invoke(t244737, NM(947), SITE(159586), t244738, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t244715) { t244717 = true; t244716 = t244715.v; } if (t244717) { Value e_95989 = t244716;
(void)({ const Value t244742 = (truthy(get(self, NM(41), SITE(159588))) ? get(self, NM(73), SITE(159587)) : null); set(self, NM(73), t244742, SITE(159589)); t244742; });
for (Keys t244743(get(self, NM(903), SITE(159590))); t244743.next();) { Value k_95990 = t244743.now();
if (!truthy(element(get(self, NM(3765), SITE(159591)), k_95990))) {
(void)eraseAt(get(self, NM(903), SITE(159592)), k_95990);
}
}
(void)({ const Value t244745 = add(({ const Value t244744 = global(NM(491), SITE(159593)); invoke(t244744, NM(919), SITE(159594), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1537), t244745, SITE(159595)); t244745; });
(void)({ const Value t244746 = global(NM(2184), SITE(159596)); ({ const Value t244747[] = {TX(15163), e_95989}; invoke(t244746, NM(58), SITE(159597), t244747, uint32_t(2)); }); });
co_return Value(false);
} }
}
Value w17918(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17918(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wideOf 154290
Value w17983(const Call& c) { Globals& G = *now_; (void)c;     Value x_96185 = c[0]; Value text2_96186 = c[1]; 
(void)({ const Value t245411 = ({ const Value t245410[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t245410, uint32_t(2)); }); set(x_96185, NM(48), t245411, SITE(160207)); t245411; });
Value all6_96187 = get(({ const Value t245412 = x_96185; ({ const Value t245413[] = {text2_96186}; invoke(t245412, NM(50), SITE(160208), t245413, uint32_t(1)); }); }), NM(51), SITE(160209));
if (less(all6_96187, Value(118.0), 0)) {
return Value(128.0);
}
Value w_96188 = ({ const Value t245414 = text2_96186; ({ const Value t245415[] = {TX(190)}; invoke(t245414, NM(45), SITE(160210), t245415, uint32_t(1)); }); });
double best2_96189 = 1000000000.0;
{ double i_96190 = 1.0;
for (; ({ double t245417 = i_96190; less(Value(t245417), lengthOf(w_96188, SITE(160211)), 0); }); (i_96190 = (i_96190 + 1.0))) {
(void)(best2_96189 = ({ double t245431 = best2_96189; Jmin(t245431, ({ Value t245430 = get(({ const Value t245418 = x_96185; ({ const Value t245419[] = {({ const Value t245422 = ({ const Value t245420 = w_96188; ({ const Value t245421[] = {Value(0.0), Value(i_96190)}; invoke(t245420, NM(197), SITE(160212), t245421, uint32_t(2)); }); }); ({ const Value t245423[] = {TX(190)}; invoke(t245422, NM(42), SITE(160213), t245423, uint32_t(1)); }); })}; invoke(t245418, NM(50), SITE(160214), t245419, uint32_t(1)); }); }), NM(51), SITE(160215)); Jmax(num(t245430), num(get(({ const Value t245424 = x_96185; ({ const Value t245425[] = {({ const Value t245428 = ({ const Value t245426 = w_96188; ({ const Value t245427[] = {Value(i_96190)}; invoke(t245426, NM(197), SITE(160216), t245427, uint32_t(1)); }); }); ({ const Value t245429[] = {TX(190)}; invoke(t245428, NM(42), SITE(160217), t245429, uint32_t(1)); }); })}; invoke(t245424, NM(50), SITE(160218), t245425, uint32_t(1)); }); }), NM(51), SITE(160219)))); })); }));
} }
return Value((best2_96189 + 1.0));
}
// function 154508
Value w18012(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_96257 = c.fn->held_()[0];   
return ({ Value t245830 = get(s2_96257, NM(104), SITE(160622)); add(t245830, get(self, NM(3782), SITE(160623))); });
}
// w 154540
Value w18019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t245866 = ({ const Value t245865 = ({ Value t245860; t245860 = ({ const Value t245861 = get(self, NM(64), SITE(160669)); if (t245861.none()) goto L245859; get(t245861, NM(30), SITE(160670)); }); L245859: t245860; }); truthy(t245865) ? t245865 : ({ Value t245863; t245863 = ({ const Value t245864 = get(self, NM(160), SITE(160671)); if (t245864.none()) goto L245862; element(t245864, 0.0); }); L245862: t245863; }); }); truthy(t245866) ? t245866 : Value(0.0); });
}
// next 154576
Value w18030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t245955 = self; invoke(t245955, NM(1617), SITE(160765), nullptr, uint32_t(0)); }))) {
return TX(15179);
}
if (truthy(({ Value t245957; t245957 = ({ const Value t245958 = get(self, NM(2015), SITE(160766)); if (t245958.none()) goto L245956; get(t245958, NM(1904), SITE(160767)); }); L245956: t245957; }))) {
{
(void)({ const Value t245959 = null; set(self, NM(2015), t245959, SITE(160768)); t245959; });
return TX(15179);
}
}
Value l_96294 = ({ const Value t245961 = ({ const Value t245960 = self; invoke(t245960, NM(1344), SITE(160769), nullptr, uint32_t(0)); }); ({ const Value t245962[] = {Value(function(w18031, "", 2, {}, 2))}; invoke(t245961, NM(21), SITE(160770), t245962, uint32_t(1)); }); }); Value n3_96295 = ({ const Value t245964 = add(({ const Value t245963 = get(self, NM(6), SITE(160771)); !t245963.none() ? t245963 : Value((-1.0)); }), Value(1.0)); set(self, NM(6), t245964, SITE(160772)); t245964; });
if (less(n3_96295, lengthOf(l_96294, SITE(160773)), 3)) {
{
(void)({ const double t245965 = (-1.0); set(self, NM(6), Value(t245965), SITE(160774)); t245965; });
(void)({ const Value t245966 = self; invoke(t245966, NM(513), SITE(160775), nullptr, uint32_t(0)); });
return TX(652);
}
}
return ({ const Value t245967 = self; ({ const Value t245968[] = {element(l_96294, n3_96295), Value(9.0)}; invoke(t245967, NM(855), SITE(160776), t245968, uint32_t(2)); }); });
}
// function 154802
Value w18066(const Call& c) { (void)c;   const Value run9_96346 = c.fn->held_()[0];  Value b_96433 = c[0]; 
return Value((std::fabs((num(get(run9_96346, NM(832), SITE(161252))) - num(b_96433))) * 1.6));
}
// function 154911
Value w18085(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96498 = c.fn->held_()[0];  Value p3_96516 = c[0]; 
return ({ const Value t246660[] = {p3_96516, made(SHAPE(2511), {t_96498, Value((Jmod(num(t_96498), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_1385, undefined, t246660, uint32_t(2)); });
}
// function 155262
Value w18160(const Call& c) { (void)c;   const Value q2_96682 = c.fn->held_()[0]; const Value c2_96683 = c.fn->held_()[1]; const Value t_96684 = c.fn->held_()[2];  Value p_96686 = c[0]; 
return ({ Value t247136; t247136 = ({ const Value t247137 = q2_96682; const Value t247138 = get(t247137, NM(513), SITE(161920)); if (t247138.none()) goto L247135; ({ const Value t247139[] = {p_96686, get(c2_96683, NM(614), SITE(161921)), t_96684}; call(t247138, t247137, t247139, uint32_t(3)); }); }); L247135: t247136; });
}
// play 155619
Value w18209(const Call& c) { (void)c;   const Value d_96810 = c.fn->held_()[0];  Value c2_96811 = c[0]; 
return f5584(c2_96811, d_96810);
}
// lamps 156192
Value w18293(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97111 = c[0]; 
Value L2_97112 = ({ const Value t248110 = G.barn_5004; ({ const Value t248111[] = {c2_97111}; invoke(t248110, NM(241), SITE(162524), t248111, uint32_t(1)); }); }); double o_97113 = (truthy(get(c2_97111, NM(81), SITE(162525))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM23_4976, Value((1.25 * num(L2_97112)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM23_4976, Value((0.5 * num(L2_97112)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM23_4976, Value((0.62 * num(L2_97112)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_4977, Value((0.75 * o_97113))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_4977, Value((0.5 * o_97113))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_97113))})});
}
// cam 156257
Value w18306(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97174 = c[0]; 
Value l_97175 = ({ const Value t248207 = G.lot3_5008; ({ const Value t248208[] = {c2_97174}; invoke(t248207, NM(779), SITE(162575), t248208, uint32_t(1)); }); }); Value e_97176 = ({ const Value t248209 = G.lot3_5008; ({ const Value t248210[] = {l_97175}; invoke(t248209, NM(65), SITE(162576), t248210, uint32_t(1)); }); }); double f3_97177 = Jmin(1.0, ({ Value t248211 = get(c2_97174, NM(150), SITE(162577)); (num(t248211) / num(add(e_97176, Value(2.4)))); }));
if (truthy(get(c2_97174, NM(429), SITE(162578)))) {
return made(SHAPE(191), {Value((num(e_97176) / 2.0)), Value(f3_97177)});
}
Value at14_97178 = ({ const Value t248212 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t248213[] = {Value(function(w18307, "", 2, {l_97175, c2_97174}, 2)), Value(0.0)}; invoke(t248212, NM(478), SITE(162579), t248213, uint32_t(2)); }); }); Value u_97179 = ({ const Value t248214[] = {get(c2_97174, NM(104), SITE(162580)), Value((G.SIGN2_5006 + 0.1)), Value((G.SIGN2_5006 + 1.9))}; call(G.st_4971, undefined, t248214, uint32_t(3)); }); double z_97180 = Jmax(0.6, f3_97177);
return made(SHAPE(191), {({ const Value t248215[] = {at14_97178, ({ const Value t248216[] = {Value((num(get(element(l_97175, 3.0), NM(200), SITE(162581))) - 0.6)), Value(0.0), e_97176}; call(G.clamp46_4968, undefined, t248216, uint32_t(3)); }), u_97179}; call(G.mix34_4969, undefined, t248215, uint32_t(3)); }), ({ const Value t248217[] = {Value(1.0), Value(z_97180), u_97179}; call(G.mix34_4969, undefined, t248217, uint32_t(3)); })});
}
// base 156434
Value w18332(const Call& c) { Globals& G = *now_; (void)c;     Value p_97270 = c[0]; Value b_97271 = c[1]; 
Value R3_97272 = ({ const Value t248516[] = {Value(59.0)}; call(G.rng7_4972, undefined, t248516, uint32_t(1)); });
(void)({ const Value t248517[] = {p_97270, b_97271}; call(G.sky_4983, undefined, t248517, uint32_t(2)); });

(void)f18333((-9.9), 5.3, 6.4, TX(15448), TX(15449), TX(14962), p_97270);
(void)f18333(4.6, 5.6, 5.9, TX(15450), TX(15451), TX(15452), p_97270);
(void)({ const Value t248518 = p_97270; ({ const Value t248519[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(15453), Value(0.0)}; invoke(t248518, NM(108), SITE(162776), t248519, uint32_t(6)); }); });
{ double y_97283 = 0.1; double i_97284 = 0.0;
for (; (y_97283 < 7.6); (void)(y_97283 = (y_97283 + 0.42)), (i_97284 = (i_97284 + 1.0))) {
{
(void)({ const Value t248521 = p_97270; ({ const Value t248522[] = {listed({listed({Value((-4.6)), Value(y_97283)}), listed({Value(4.6), Value(y_97283)})}), TX(15454), Value(0.018)}; invoke(t248521, NM(168), SITE(162777), t248522, uint32_t(3)); }); });
{ double a2_97285 = ((-4.6) + (double(i32(i_97284) & i32(1.0)) * 0.5));
for (; (a2_97285 < 4.6); (void)(a2_97285 = (a2_97285 + 1.0))) {
{
(void)({ const Value t248524 = p_97270; ({ const Value t248525[] = {listed({listed({Value(a2_97285), Value(y_97283)}), listed({Value(a2_97285), Value((y_97283 + 0.42))})}), TX(15455), Value(0.014)}; invoke(t248524, NM(168), SITE(162778), t248525, uint32_t(3)); }); });
if (less(call(R3_97272, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t248526 = p_97270; ({ const Value t248527[] = {Value(a2_97285), Value(y_97283), Value(1.0), Value(0.42), (less(call(R3_97272, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15456) : TX(488)), Value(0.0)}; invoke(t248526, NM(108), SITE(162779), t248527, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t248528 = p_97270; ({ const Value t248529[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(15457)}; invoke(t248528, NM(108), SITE(162780), t248529, uint32_t(5)); }); });
(void)({ const Value t248530 = p_97270; ({ const Value t248531[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(15458)}; invoke(t248530, NM(108), SITE(162781), t248531, uint32_t(5)); }); });
(void)({ const Value t248532 = p_97270; ({ const Value t248533[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(15458)}; invoke(t248532, NM(108), SITE(162782), t248533, uint32_t(5)); }); });
for (Walk t248534(listed({Value((-3.75)), Value(2.35)})); t248534.next();) { Value a2_97286 = t248534.now();
{
(void)({ const Value t248535 = p_97270; ({ const Value t248536[] = {Value((num(a2_97286) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(15458)}; invoke(t248535, NM(108), SITE(162783), t248536, uint32_t(5)); }); });
(void)({ const Value t248537 = p_97270; ({ const Value t248538[] = {a2_97286, Value(1.08), Value(1.4), Value(1.6), TX(15459), Value(1.0), Value(0.0), Value(0.03)}; invoke(t248537, NM(108), SITE(162784), t248538, uint32_t(8)); }); });
{ double q2_97287 = 0.2;
for (; (q2_97287 < 1.4); (void)(q2_97287 = (q2_97287 + 0.2))) {
(void)({ const Value t248540 = p_97270; ({ const Value t248541[] = {listed({listed({add(a2_97286, Value(q2_97287)), Value(1.08)}), listed({add(a2_97286, Value(q2_97287)), Value(2.68)})}), TX(15460), Value(0.035)}; invoke(t248540, NM(168), SITE(162785), t248541, uint32_t(3)); }); });
} }
(void)({ const Value t248542 = p_97270; ({ const Value t248543[] = {listed({listed({a2_97286, Value(1.9)}), listed({add(a2_97286, Value(1.4)), Value(1.9)})}), TX(15460), Value(0.035)}; invoke(t248542, NM(168), SITE(162786), t248543, uint32_t(3)); }); });
}
}
for (Walk t248544(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t248544.next();) { Value a2_97288 = t248544.now();
{
(void)({ const Value t248545 = p_97270; ({ const Value t248546[] = {Value((num(a2_97288) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(15458)}; invoke(t248545, NM(108), SITE(162787), t248546, uint32_t(5)); }); });
(void)({ const Value t248547 = p_97270; ({ const Value t248548[] = {a2_97288, Value(4.55), Value(0.88), Value(1.7), TX(15459), Value(1.0), Value(0.0), Value(0.03)}; invoke(t248547, NM(108), SITE(162788), t248548, uint32_t(8)); }); });
(void)({ const Value t248549 = p_97270; ({ const Value t248550[] = {listed({listed({add(a2_97288, Value(0.44)), Value(4.55)}), listed({add(a2_97288, Value(0.44)), Value(6.25)})}), TX(15461), Value(0.04)}; invoke(t248549, NM(168), SITE(162789), t248550, uint32_t(3)); }); });
(void)({ const Value t248551 = p_97270; ({ const Value t248552[] = {listed({listed({a2_97288, Value(5.5)}), listed({add(a2_97288, Value(0.88)), Value(5.5)})}), TX(15461), Value(0.04)}; invoke(t248551, NM(168), SITE(162790), t248552, uint32_t(3)); }); });
}
}
for (Walk t248553(listed({Value((-1.62)), Value(1.18)})); t248553.next();) { Value a2_97289 = t248553.now();
{
(void)({ const Value t248554 = p_97270; ({ const Value t248555[] = {a2_97289, Value(0.3), Value(0.44), Value(2.42), ({ const Value t248556 = p_97270; ({ const Value t248557[] = {a2_97289, Value(0.0), add(a2_97289, Value(0.44)), Value(0.0), listed({Value(0.0), TX(15457)}), listed({Value(0.4), TX(15462)}), listed({Value(1.0), TX(15457)})}; invoke(t248556, NM(201), SITE(162791), t248557, uint32_t(7)); }); })}; invoke(t248554, NM(108), SITE(162792), t248555, uint32_t(5)); }); });
(void)({ const Value t248558 = p_97270; ({ const Value t248559[] = {Value((num(a2_97289) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(15463)}; invoke(t248558, NM(108), SITE(162793), t248559, uint32_t(5)); }); });
(void)({ const Value t248560 = p_97270; ({ const Value t248561[] = {Value((num(a2_97289) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(15463)}; invoke(t248560, NM(108), SITE(162794), t248561, uint32_t(5)); }); });
}
}
(void)({ const Value t248562 = p_97270; ({ const Value t248563[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(15464)}; invoke(t248562, NM(108), SITE(162795), t248563, uint32_t(5)); }); });
for (Walk t248564(listed({Value((-0.98)), Value(0.06)})); t248564.next();) { Value a2_97290 = t248564.now();
{
(void)({ const Value t248565 = p_97270; ({ const Value t248566[] = {a2_97290, Value(0.24), Value(0.92), Value(2.3), TX(15465)}; invoke(t248565, NM(108), SITE(162796), t248566, uint32_t(5)); }); });
for (Walk t248567(listed({Value(0.4), Value(1.2)})); t248567.next();) { Value y_97291 = t248567.now();
(void)({ const Value t248568 = p_97270; ({ const Value t248569[] = {add(a2_97290, Value(0.14)), y_97291, Value(0.64), Value(0.66), TX(15466), TX(15467), Value(0.0), Value(0.014)}; invoke(t248568, NM(108), SITE(162797), t248569, uint32_t(8)); }); });
}
(void)({ const Value t248570 = p_97270; ({ const Value t248571[] = {add(a2_97290, Value((less(a2_97290, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(15468)}; invoke(t248570, NM(94), SITE(162798), t248571, uint32_t(4)); }); });
}
}
(void)({ const Value t248572 = p_97270; ({ const Value t248573[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(15469)}; invoke(t248572, NM(108), SITE(162799), t248573, uint32_t(5)); }); });
(void)({ const Value t248574 = p_97270; ({ const Value t248575[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(15463)}; invoke(t248574, NM(108), SITE(162800), t248575, uint32_t(5)); }); });
(void)({ const Value t248576 = p_97270; ({ const Value t248577[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(15470), TX(3596), Value(0.03), Value(0.035)}; invoke(t248576, NM(108), SITE(162801), t248577, uint32_t(8)); }); });
(void)({ const Value t248578 = p_97270; ({ const Value t248579[] = {element(b_97271, 0.0), Value((-0.12)), Value(({ Value t248580 = element(b_97271, 1.0); (num(t248580) - num(element(b_97271, 0.0))); })), Value(0.24), TX(15471), Value(0.0)}; invoke(t248578, NM(108), SITE(162802), t248579, uint32_t(6)); }); });
{ double a2_97292 = std::floor(num(element(b_97271, 0.0)));
for (; ({ double t248582 = a2_97292; less(Value(t248582), element(b_97271, 1.0), 0); }); (void)(a2_97292 = (a2_97292 + 0.8))) {
(void)({ const Value t248583 = p_97270; ({ const Value t248584[] = {listed({listed({Value(a2_97292), Value((-0.12))}), listed({Value((a2_97292 + 0.06)), Value(0.12)})}), TX(15472), Value(0.014)}; invoke(t248583, NM(168), SITE(162803), t248584, uint32_t(3)); }); });
} }
(void)({ const Value t248585 = p_97270; ({ const Value t248586[] = {element(b_97271, 0.0), Value((-0.26)), Value(({ Value t248587 = element(b_97271, 1.0); (num(t248587) - num(element(b_97271, 0.0))); })), Value(0.15), TX(15473), Value(1.0)}; invoke(t248585, NM(108), SITE(162804), t248586, uint32_t(6)); }); });
(void)({ const Value t248588[] = {p_97270, b_97271, Value((-0.26)), TX(15401), TX(15474), R3_97272, Value(16.0)}; call(G.wet5_4984, undefined, t248588, uint32_t(7)); });
(void)({ const Value t248589[] = {p_97270, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools3_4985, undefined, t248589, uint32_t(2)); });
{ double a2_97293 = (std::floor((num(element(b_97271, 0.0)) / 3.0)) * 3.0);
for (; ({ double t248591 = a2_97293; less(Value(t248591), element(b_97271, 1.0), 0); }); (void)(a2_97293 = (a2_97293 + 3.0))) {
(void)({ const Value t248592 = p_97270; ({ const Value t248593[] = {listed({listed({Value(a2_97293), Value((-1.92))}), listed({Value((a2_97293 + 1.5)), Value((-1.92))}), listed({Value((a2_97293 + 1.46)), Value((-2.06))}), listed({Value((a2_97293 - 0.06)), Value((-2.06))})}), TX(15475), Value(0.0)}; invoke(t248592, NM(584), SITE(162805), t248593, uint32_t(3)); }); });
} }
if (less(element(b_97271, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t248594 = p_97270; ({ const Value t248595[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1661), Value(0.1)}; invoke(t248594, NM(223), SITE(162806), t248595, uint32_t(3)); }); });
(void)({ const Value t248596 = p_97270; ({ const Value t248597[] = {TX(15476), TX(1618)}; invoke(t248596, NM(766), SITE(162807), t248597, uint32_t(2)); }); });
(void)({ const Value t248598 = p_97270; ({ const Value t248599[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(15332)}; invoke(t248598, NM(584), SITE(162808), t248599, uint32_t(2)); }); });
}
}
(void)({ const Value t248600 = p_97270; ({ const Value t248601[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1661), Value(0.1)}; invoke(t248600, NM(223), SITE(162809), t248601, uint32_t(3)); }); });
(void)({ const Value t248602 = p_97270; ({ const Value t248603[] = {TX(15477), TX(1618)}; invoke(t248602, NM(766), SITE(162810), t248603, uint32_t(2)); }); });
(void)({ const Value t248604 = p_97270; ({ const Value t248605[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(15332)}; invoke(t248604, NM(584), SITE(162811), t248605, uint32_t(2)); }); });
return undefined;
}
// quiet 156742
Value w18372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t248922; t248922 = ({ const Value t248923 = get(get(self, NM(3339), SITE(163074)), NM(882), SITE(163075)); if (t248923.none()) goto L248921; invoke(t248923, NM(3770), SITE(163076), nullptr, uint32_t(0)); }); L248921: t248922; });
if (truthy(get(self, NM(1842), SITE(163077)))) {
{
(void)({ const Value t248924 = null; set(self, NM(1842), t248924, SITE(163078)); t248924; });
(void)({ Value t248926; t248926 = ({ const Value t248927 = get(get(self, NM(3339), SITE(163079)), NM(912), SITE(163080)); if (t248927.none()) goto L248925; invoke(t248927, NM(812), SITE(163081), nullptr, uint32_t(0)); }); L248925: t248926; });
}
}
return undefined;
}
// function 157224
Value w18409(const Call& c) { (void)c;     Value p2_97650 = c[0]; 
return ({ const Value t249689 = p2_97650; ({ const Value t249690[] = {Value(0.0), Value(0.0), Value(1.02), TX(15542), Value(0.0)}; invoke(t249689, NM(94), SITE(163861), t249690, uint32_t(5)); }); });
}
// paper 157444
Value w18453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_97830 = equal(get(self, NM(81), SITE(164079)), TX(2809)); Value t_97831 = (on13_97830 ? get(self, NM(104), SITE(164080)) : Value(0.0)); Value u_97832 = (on13_97830 ? ({ const Value t250066[] = {t_97831, Value(0.55), Value(1.5)}; call(G.st2_5027, undefined, t250066, uint32_t(3)); }) : Value(0.0)); Value k_97833 = get(get(self, NM(154), SITE(164081)), NM(117), SITE(164082)); double w_97834 = 0.15; double h4_97835 = 0.196;
(void)({ const Value t250067 = self; ({ const Value t250068[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t250067, NM(3820), SITE(164083), t250068, uint32_t(6)); }); });
Value sheet9_97836 = Value(function(w18454, "sheet9", 4, {Value(w_97834), Value(h4_97835), self}, 2));
(void)({ const Value t250069[] = {Value(0.05), TX(15599), Value(0.0)}; call(sheet9_97836, undefined, t250069, uint32_t(3)); });
(void)({ const Value t250070[] = {Value((-0.035)), TX(15600), Value(0.002), Value(function(w18457, "", 1, {Value(w_97834), Value(h4_97835), u_97832, self}, 2))}; call(sheet9_97836, undefined, t250070, uint32_t(4)); });
double c2_97837 = std::cos((-0.035)); double s2_97838 = std::sin((-0.035)); Value q2_97839 = ({ const Value t250071 = get(self, NM(205), SITE(164084)); truthy(t250071) ? t250071 : listed({Value(0.0), Value(0.0)}); }); Value px3_97840 = add(element(q2_97839, 0.0), Value(0.004)); double py2_97841 = ((num(element(q2_97839, 1.0)) - (h4_97835 / 2.0)) + 0.03); Value tip2_97842 = listed({Value((((num(px3_97840) * c2_97837) - (py2_97841 * s2_97838)) - 0.012)), Value(((num(px3_97840) * s2_97838) + (py2_97841 * c2_97837))), Value(0.003)}); Value end_97843 = listed({add(element(tip2_97842, 0.0), Value(0.055)), add(element(tip2_97842, 1.0), Value(0.03)), Value(0.118)}); Value lie2_97844 = (on13_97830 ? ({ const Value t250072[] = {t_97831, Value(1.55), Value(1.95)}; call(G.st2_5027, undefined, t250072, uint32_t(3)); }) : Value(0.0)); double up6_97845 = (on13_97830 ? ({ Value t250074 = ({ const Value t250073[] = {t_97831, Value(0.15), Value(0.55)}; call(G.st2_5027, undefined, t250073, uint32_t(3)); }); (num(t250074) * (1.0 - num(lie2_97844))); }) : 0.0); Value A3_97846 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B12_97847 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_97849 = f18459(A3_97846, tip2_97842, up6_97845); Value b_97850 = f18459(B12_97847, end_97843, up6_97845); Value P14_97851 = Value(function(w18461, "P14", 1, {self}, 2)); Value x_97852 = get(self, NM(0), SITE(164085)); const Value t250076 = listOf(({ const Value t250075[] = {a2_97849}; call(P14_97851, undefined, t250075, uint32_t(1)); })); Value x02_97853 = element(t250076, 0.0); Value y02_97854 = element(t250076, 1.0); const Value t250078 = listOf(({ const Value t250077[] = {b_97850}; call(P14_97851, undefined, t250077, uint32_t(1)); })); Value x12_97855 = element(t250078, 0.0); Value y12_97856 = element(t250078, 1.0); const Value t250080 = listOf(({ const Value t250079[] = {listed({element(a2_97849, 0.0), element(a2_97849, 1.0), Value(0.0)})}; call(P14_97851, undefined, t250079, uint32_t(1)); })); Value g0_97857 = element(t250080, 0.0); Value h0_97858 = element(t250080, 1.0); const Value t250082 = listOf(({ const Value t250081[] = {listed({add(add(element(b_97850, 0.0), Value(0.012)), Value((0.02 * up6_97845))), Value((num(element(b_97850, 1.0)) - (0.02 * up6_97845))), Value(0.0)})}; call(P14_97851, undefined, t250081, uint32_t(1)); })); Value g1_97859 = element(t250082, 0.0); Value h1_97860 = element(t250082, 1.0);
(void)({ const Value t250083 = TX(72); set(x_97852, NM(139), t250083, SITE(164086)); t250083; });
(void)({ const Value t250084 = TX(15601); set(x_97852, NM(140), t250084, SITE(164087)); t250084; });
(void)({ const double t250085 = (0.009 * num(k_97833)); set(x_97852, NM(144), Value(t250085), SITE(164088)); t250085; });
(void)({ const Value t250086 = x_97852; invoke(t250086, NM(141), SITE(164089), nullptr, uint32_t(0)); });
(void)({ const Value t250087 = x_97852; ({ const Value t250088[] = {add(g0_97857, Value(1.0)), add(h0_97858, Value(1.0))}; invoke(t250087, NM(148), SITE(164090), t250088, uint32_t(2)); }); });
(void)({ const Value t250089 = x_97852; ({ const Value t250090[] = {add(g1_97859, Value(1.0)), add(h1_97860, Value(1.0))}; invoke(t250089, NM(147), SITE(164091), t250090, uint32_t(2)); }); });
(void)({ const Value t250091 = x_97852; invoke(t250091, NM(145), SITE(164092), nullptr, uint32_t(0)); });

(void)({ const Value t250092 = TX(656); set(x_97852, NM(139), t250092, SITE(164093)); t250092; });
(void)f18463(0.0, 0.12, 0.0065, G.INK18_5023, x_97852, k_97833, x02_97853, x12_97855, y02_97854, y12_97856);
(void)f18463(0.02, 0.12, 0.004, TX(3596), x_97852, k_97833, x02_97853, x12_97855, y02_97854, y12_97856);
(void)({ const Value t250093 = TX(72); set(x_97852, NM(139), t250093, SITE(164094)); t250093; });
(void)f18463(0.13, 0.97, 0.0135, G.INK18_5023, x_97852, k_97833, x02_97853, x12_97855, y02_97854, y12_97856);
(void)f18463(0.13, 0.97, 0.0105, TX(15602), x_97852, k_97833, x02_97853, x12_97855, y02_97854, y12_97856);
(void)f18463(0.16, 0.94, 0.003, TX(15603), x_97852, k_97833, x02_97853, x12_97855, y02_97854, y12_97856);
(void)({ const Value t250094 = TX(656); set(x_97852, NM(139), t250094, SITE(164095)); t250094; });
(void)f18463(0.5, 0.54, 0.0125, TX(3596), x_97852, k_97833, x02_97853, x12_97855, y02_97854, y12_97856);
(void)f18463(0.58, 0.92, 0.003, TX(3596), x_97852, k_97833, x02_97853, x12_97855, y02_97854, y12_97856);
return undefined;
}
// function 158100
Value w18541(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced_98117 = c.fn->held_()[0];  Value p2_98118 = c[0]; 
(void)({ const Value t250866 = p2_98118; ({ const Value t250867[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(15698), G.INK20_5073, Value(0.006)}; invoke(t250866, NM(108), SITE(164679), t250867, uint32_t(7)); }); });
(void)({ const Value t250868 = p2_98118; ({ const Value t250869[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(15549), G.INK20_5073, Value(0.006)}; invoke(t250868, NM(108), SITE(164680), t250869, uint32_t(7)); }); });
(void)({ const Value t250870 = self; ({ const Value t250871[] = {p2_98118, TX(15550), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(15551), Value(700.0)}; invoke(t250870, NM(60), SITE(164681), t250871, uint32_t(8)); }); });
(void)({ const Value t250872 = p2_98118; ({ const Value t250873[] = {Value(0.5), Value(1.4), Value(0.016), TX(6516), G.INK20_5073, Value(0.006)}; invoke(t250872, NM(94), SITE(164682), t250873, uint32_t(6)); }); });
double W8_98119 = (0.92 / 4.0); double H6_98120 = (1.06 / 5.0);
{ double n3_98121 = 0.0;
for (; ({ double t250875 = n3_98121; (t250875 < G.WEEKS2_5085); }); (n3_98121 = (n3_98121 + 1.0))) {
{
double u_98122 = (0.04 + (Jmod(n3_98121, 4.0) * W8_98119)); double v_98123 = (1.1 - ((double(i32((n3_98121 / 4.0)) | i32(0.0)) + 1.0) * H6_98120));
if (truthy(({ const Value t250876 = raced_98117; ({ const Value t250877[] = {Value((n3_98121 + 1.0))}; invoke(t250876, NM(10), SITE(164683), t250877, uint32_t(1)); }); }))) {
(void)({ const Value t250878 = p2_98118; ({ const Value t250879[] = {Value(u_98122), Value(v_98123), Value(W8_98119), Value(H6_98120), TX(15699), Value(0.0)}; invoke(t250878, NM(108), SITE(164684), t250879, uint32_t(6)); }); });
}
(void)({ const Value t250880 = p2_98118; ({ const Value t250881[] = {Value(u_98122), Value(v_98123), Value(W8_98119), Value(H6_98120), Value(0.0), TX(15552), Value(0.0), Value(0.007)}; invoke(t250880, NM(108), SITE(164685), t250881, uint32_t(8)); }); });
(void)({ const Value t250882 = p2_98118; ({ const Value t250883[] = {Value(toStr(Value((n3_98121 + 1.0)))), Value((u_98122 + (W8_98119 / 2.0))), Value(((v_98123 + (H6_98120 * 0.5)) - 0.042)), Value(0.118), TX(15553)}; invoke(t250882, NM(104), SITE(164686), t250883, uint32_t(5)); }); });
}
} }
return undefined;
}
// cup3 158401
Value w18585(const Call& c) { (void)c;     Value p_98371 = c[0]; Value a2_98372 = c[1]; Value y_98373 = c[2]; Value c2_98374 = c[3]; 
return ({ const Value t251321 = p_98371; ({ const Value t251322[] = {a2_98372, y_98373, Value(function(w18586, "", 1, {c2_98374}, 2))}; invoke(t251321, NM(410), SITE(164943), t251322, uint32_t(3)); }); });
}
// live 159166
Value w18702(const Call& c) { (void)c;      
return Value(0.0);
}
// wall 160313
Value w18955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_99292 = get(self, NM(64), SITE(166947)); Value o_99293 = get(s2_99292, NM(459), SITE(166948)); Value raced_99294 = ({ const Value t254220 = ({ Arr* t254214 = array(1); spread(t254214, ({ const Value t254215[] = {({ const Value t254218 = ({ const Value t254216 = global(NM(2), SITE(166949)); ({ const Value t254217[] = {get(s2_99292, NM(1930), SITE(166950))}; invoke(t254216, NM(1277), SITE(166951), t254217, uint32_t(1)); }); }); ({ const Value t254219[] = {Value(function(w18956, "", 1, {}, 2))}; invoke(t254218, NM(452), SITE(166952), t254219, uint32_t(1)); }); })}; construct(global(NM(433), SITE(166953)), t254215, uint32_t(1)); })); Value{t254214}; }); ({ const Value t254221[] = {Value(function(w18958, "", 2, {}, 2))}; invoke(t254220, NM(21), SITE(166954), t254221, uint32_t(1)); }); }); bool won_99295 = less(lengthOf(get(o_99293, NM(1865), SITE(166955)), SITE(166956)), Value(0.0), 1);
(void)({ const Value t254222 = get(self, NM(65), SITE(166957)); ({ const Value t254223[] = {made(SHAPE(2625), {glue({get(s2_99292, NM(86), SITE(166958)), TX(190), get(o_99293, NM(374), SITE(166959)), TX(190), raced_99294, TX(190), get(o_99293, NM(1865), SITE(166960))}), raced_99294, (won_99295 ? lengthOf(get(s2_99292, NM(1937), SITE(166961)), SITE(166962)) : Value(0.0)), glue({TX(16185), (truthy(lengthOf(raced_99294, SITE(166964))) ? glue({TX(16186), lengthOf(raced_99294, SITE(166963)), TX(16187)}) : TX(16188)), TX(16189), (won_99295 ? TX(16190) : TX(26))})})}; invoke(t254222, NM(427), SITE(166965), t254223, uint32_t(1)); }); });
return TX(16191);
}
// $ 160373
Value w18979(const Call& c) { (void)c;     Value q2_99333 = c[0]; 
return ({ const Value t254413 = global(NM(31), SITE(167147)); ({ const Value t254414[] = {q2_99333}; invoke(t254413, NM(2264), SITE(167148), t254414, uint32_t(1)); }); });
}
// crank6 161334
Value w19078(const Call& c) { Globals& G = *now_; (void)c;     Value v_99438 = c[0]; 
(void)(G.cranking_5266 = v_99438);
if (truthy(v_99438)) {
(void)({ const Value t255007 = G.host3_5156; ({ const Value t255008[] = {TX(2576), made(SHAPE(993), {Value(72.0), Value((truthy(get(G.S36_5175, NM(1685), SITE(167688))) ? num(get(get(G.S36_5175, NM(2217), SITE(167686)), NM(3847), SITE(167687))) : 0.0))})}; invoke(t255007, NM(2207), SITE(167689), t255008, uint32_t(2)); }); });
}
(void)({ const Value t255009 = G.host3_5156; ({ const Value t255010[] = {TX(1134), made(SHAPE(58), {v_99438})}; invoke(t255009, NM(2207), SITE(167690), t255010, uint32_t(2)); }); });
return undefined;
}
// ears3 161410
Value w19104(const Call& c) { Globals& G = *now_; (void)c;     Value long3_99452 = c[0]; 
Value open10_99453 = ({ Value t255072; t255072 = ({ const Value t255074 = ({ Value t255073 = G.ART_1167; element(t255073, get(G.S36_5175, NM(92), SITE(167747))); }); if (t255074.none()) goto L255071; get(t255074, NM(350), SITE(167748)); }); L255071: t255072; });
return listed({TX(16310), (truthy(({ const Value t255075 = long3_99452; !truthy(t255075) ? t255075 : Value(!truthy(open10_99453)); })) ? TX(16311) : TX(2741)), (truthy(open10_99453) ? TX(16312) : TX(16313))});
}
// ask 161656
Value w19137(const Call& c) { Globals& G = *now_; (void)c;     Value k_99489 = c[0]; Value name_99490 = c[1]; Value o_99491 = c[2]; Value on13_99492 = c[3]; Value t255227 = c[4]; if (t255227.undef()) t255227 = TX(26); Value note2_99493 = t255227; Value t255228 = c[5]; if (t255228.undef()) t255228 = TX(26); Value mark_99494 = t255228; 
return (truthy(({ const Value t255236[] = {k_99489}; call(G.fixed2_5310, undefined, t255236, uint32_t(1)); })) ? TX(26) : glue({TX(16339), mark_99494, TX(13406), name_99490, TX(4443), (truthy(note2_99493) ? glue({TX(16340), k_99489, TX(16341), name_99490, TX(16058), ({ const Value t255229 = G.shown2_5309; ({ const Value t255230[] = {k_99489}; invoke(t255229, NM(10), SITE(167911), t255230, uint32_t(1)); }); }), TX(16342)}) : TX(26)), TX(16045), (truthy(note2_99493) ? glue({TX(16343), k_99489, TX(13474), (truthy(({ const Value t255231 = G.shown2_5309; ({ const Value t255232[] = {k_99489}; invoke(t255231, NM(10), SITE(167912), t255232, uint32_t(1)); }); })) ? TX(26) : TX(4669)), TX(13481), note2_99493, TX(16012)}) : TX(26)), ({ const Value t255233[] = {k_99489, ({ const Value t255234 = o_99491; ({ const Value t255235[] = {Value(function(w19138, "", 2, {}, 2))}; invoke(t255234, NM(41), SITE(167913), t255235, uint32_t(1)); }); }), on13_99492}; call(G.pick6_5313, undefined, t255233, uint32_t(3)); })}));
}
// function 161724
Value w19184(const Call& c) { (void)c;     const Value t255556 = listOf(c[0]); Value n3_99565 = element(t255556, 0.0); Value i_99566 = element(t255556, 1.0); 
return glue({TX(4432), n3_99565, TX(4435), ({ const Value t255563 = ({ const Value t255561 = ({ const Value t255559 = ({ const Value t255557 = listed({listed({TX(4547), i_99566, TX(1362)}), listed({TX(4548), i_99566, TX(4436)}), listed({TX(4545), add(i_99566, Value(1.0)), TX(1362)}), listed({TX(4546), add(i_99566, Value(1.0)), TX(4436)})}); ({ const Value t255558[] = {Value(function(w19185, "", 1, {}, 2))}; invoke(t255557, NM(41), SITE(168255), t255558, uint32_t(1)); }); }); ({ const Value t255560[] = {Value(function(w19186, "", 1, {}, 2))}; invoke(t255559, NM(4), SITE(168256), t255560, uint32_t(1)); }); }); ({ const Value t255562[] = {Value(function(w19187, "", 1, {}, 2))}; invoke(t255561, NM(41), SITE(168257), t255562, uint32_t(1)); }); }); ({ const Value t255564[] = {TX(2701)}; invoke(t255563, NM(42), SITE(168258), t255564, uint32_t(1)); }); }), TX(4438)});
}
// footwork 161732
Value w19192(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_99580 = call(G.feet2_5332, undefined, nullptr, uint32_t(0)); Value was_99581 = G.padFeet_5331;
if (equal(f3_99580, was_99581)) {
return undefined;
}
(void)({ const Value t255583 = G.pad_5371; invoke(t255583, NM(3646), SITE(168266), nullptr, uint32_t(0)); });
(void)f5707();
if (truthy(({ const Value t255584 = get(G.S36_5175, NM(2230), SITE(168267)); !truthy(t255584) ? t255584 : Value(!truthy(call(G.away2_5347, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t255585[] = {(equal(f3_99580, Value(2.0)) ? glue({TX(16673), ({ const Value t255586 = G.pad_5371; ({ const Value t255587[] = {TX(13860)}; invoke(t255586, NM(18), SITE(168268), t255587, uint32_t(1)); }); }), TX(16674)}) : (equal(f3_99580, Value(1.0)) ? glue({TX(16675), ({ const Value t255588 = G.pad_5371; ({ const Value t255589[] = {TX(13860)}; invoke(t255588, NM(18), SITE(168269), t255589, uint32_t(1)); }); }), TX(16676)}) : TX(26))), TX(26), Value(4200.0)}; call(G.say3_6436, undefined, t255585, uint32_t(3)); });
}
return undefined;
}
// function 162385
Value w19325(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_5258, undefined, nullptr, uint32_t(0));
}
// function 162401
Value w19338(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5175, NM(1000), SITE(168782)), TX(2185)) && !truthy(({ const Value t256211 = get(G.body2_5149, NM(43), SITE(168783)); ({ const Value t256212[] = {TX(4569)}; invoke(t256211, NM(2240), SITE(168784), t256212, uint32_t(1)); }); })))) {
return call(G.togDemo_5295, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t256213[] = {G.againT_5366}; call(global(NM(1195), SITE(168785)), undefined, t256213, uint32_t(1)); });
if (((equal(get(G.S36_5175, NM(1000), SITE(168786)), TX(15)) && less(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_5366 = ({ const Value t256214[] = {G.again2_5369, Value(600.0)}; call(global(NM(1011), SITE(168787)), undefined, t256214, uint32_t(2)); }));
} else {
(void)call(G.again2_5369, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 162902
Value w19363(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_3774, undefined, nullptr, uint32_t(0));
for (Walk t256322(listed({get(G.tour_5348, NM(101), SITE(168890)), get(G.tour_5348, NM(67), SITE(168891))})); t256322.next();) { Value w_99727 = t256322.now();
if (truthy(w_99727)) {
(void)({ Value t256324; t256324 = ({ const Value t256326 = get(({ const Value t256325[] = {w_99727}; call(G.liveOf_1580, undefined, t256325, uint32_t(1)); }), NM(1331), SITE(168892)); if (t256326.none()) goto L256323; invoke(t256326, NM(161), SITE(168893), nullptr, uint32_t(0)); }); L256323: t256324; });
}
}
return undefined;
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)w11, "roadshape.js:73 function"},
{(const void*)f34, "townfolk.js:46 poolsIn"},
{(const void*)f418, "roadfine.js:12 houses"},
{(const void*)w511, "figure.js:167 function"},
{(const void*)f803, "restplace.js:23 run9"},
{(const void*)f840, "restplace.js:77 table2"},
{(const void*)g905, "stationlocal.js:80 function"}, {(const void*)w905, "stationlocal.js:80 function"},
{(const void*)w924, "stationlocal.js:93 function"},
{(const void*)g925, "stationlocal.js:94 function"}, {(const void*)w925, "stationlocal.js:94 function"},
{(const void*)w965, "stationlocal.js:121 function"},
{(const void*)g986, "stationlocal.js:126 function"}, {(const void*)w986, "stationlocal.js:126 function"},
{(const void*)g1049, "stationwild.js:10 function"}, {(const void*)w1049, "stationwild.js:10 function"},
{(const void*)g1051, "stationwild.js:12 takeAway"}, {(const void*)w1051, "stationwild.js:12 takeAway"},
{(const void*)w1116, "stationwild.js:39 function"},
{(const void*)g1119, "stationwild.js:39 function"}, {(const void*)w1119, "stationwild.js:39 function"},
{(const void*)g1191, "stationwild.js:65 function"}, {(const void*)w1191, "stationwild.js:65 function"},
{(const void*)w1222, "stationrest.js:54 function"},
{(const void*)w1234, "stationrest.js:58 function"},
{(const void*)g1297, "stationmoonrest.js:32 function"}, {(const void*)w1297, "stationmoonrest.js:32 function"},
{(const void*)w1316, "stationmoonrest.js:40 function"},
{(const void*)w1320, "stationmoonrest.js:41 function"},
{(const void*)g1348, "stationmoon.js:14 function"}, {(const void*)w1348, "stationmoon.js:14 function"},
{(const void*)w1434, "stationway.js:57 function"},
{(const void*)w1475, "carlines.js:78 function"},
{(const void*)w1498, "bodylight.js:34 function"},
{(const void*)w1660, "cloudpaint.js:190 f3"},
{(const void*)f1758, "roadcut.js:35 at14"},
{(const void*)f1823, "roadpaint.js:57 at14"}, {(const void*)w1823, "roadpaint.js:57 at14"},
{(const void*)f1929, "roadview.js:215 top2"},
{(const void*)f2285, "alpsvillage.js:33 piste"}, {(const void*)w2285, "alpsvillage.js:33 piste"},
{(const void*)w2399, "nevadaland.js:64 function"},
{(const void*)f2500, "nevadacity.js:159 rail"},
{(const void*)w2564, "africaview.js:110 function"},
{(const void*)f2573, "africaview.js:139 grav"},
{(const void*)w2576, "africaview.js:141 function"},
{(const void*)w2614, "africamarket.js:91 function"},
{(const void*)w2635, "asiaview.js:109 function"},
{(const void*)f2837, "floridaview.js:314 run9"},
{(const void*)w3008, "mooncity.js:107 function"},
{(const void*)w3029, "mooncity.js:115 function"},
{(const void*)f3066, "mooncity.js:151 rock3"},
{(const void*)f3084, "mooncity.js:181 ripples"},
{(const void*)f3087, "mooncity.js:185 y"},
{(const void*)f3112, "mooncity.js:212 Y"},
{(const void*)f3125, "mooncity.js:231 at14"},
{(const void*)w3138, "mooncity.js:247 css"},
{(const void*)f3228, "moonrest.js:31 leg3"},
{(const void*)f3359, "japantokyo.js:118 r"},
{(const void*)f3496, "japansights.js:65 gamehall"}, {(const void*)w3496, "japansights.js:65 gamehall"},
{(const void*)f3537, "japanroad.js:24 run9"},
{(const void*)w3554, "mould.js:14 beginPath"},
{(const void*)w3768, "form3.js:19 function"},
{(const void*)f3789, "form3.js:75 order"},
{(const void*)w3798, "form3.js:100 function"},
{(const void*)w3816, "form3.js:132 function"},
{(const void*)w3882, "form3.js:158 function"},
{(const void*)w3884, "form3.js:168 function"},
{(const void*)f3917, "houses.js:32 H6"},
{(const void*)f3949, "meet.js:8 level2"},
{(const void*)f4009, "lines.js:8 q2"},
{(const void*)f4040, "tokyo.js:42 ok2"},
{(const void*)w4086, "skin.js:11 function"},
{(const void*)w4118, "skin.js:28 function"},
{(const void*)f4238, "solid.js:76 flip4"}, {(const void*)w4238, "solid.js:76 flip4"},
{(const void*)w4242, "solid.js:76 function"},
{(const void*)f4284, "solid.js:126 up6"},
{(const void*)w4286, "solid.js:126 function"},
{(const void*)f4379, "fleet.js:8 add10"},
{(const void*)w4589, "builder.js:16 function"},
{(const void*)w4604, "builder.js:41 function"},
{(const void*)w4609, "builder.js:46 function"},
{(const void*)f4633, "builder.js:93 late"}, {(const void*)w4633, "builder.js:93 late"},
{(const void*)f4701, "career.js:347 out6"},
{(const void*)f4826, "career.js:833 winter2"},
{(const void*)f4834, "career.js:841 without3"},
{(const void*)w4892, "shopyard.js:7 function"},
{(const void*)w5049, "shopollie.js:72 function"},
{(const void*)w5115, "shopdrive.js:39 function"},
{(const void*)w5209, "shophome.js:116 function"},
{(const void*)f5271, "shopshed.js:182 seizes"}, {(const void*)w5271, "shopshed.js:182 seizes"},
{(const void*)w5330, "shopshed.js:251 view"},
{(const void*)w5399, "shoppaint.js:31 view"},
{(const void*)w5429, "shopacts.js:29 at"},
{(const void*)w5465, "shopacts.js:76 function"},
{(const void*)f5501, "shopacts.js:145 swap2"}, {(const void*)w5501, "shopacts.js:145 swap2"},
{(const void*)w5531, "shopvoice.js:22 function"},
{(const void*)f5540, "shopdeal.js:11 edge5"},
{(const void*)f5574, "shopdeal.js:111 filmOf2"},
{(const void*)w5652, "main.js:69 function"},
{(const void*)w5741, "report.js:13 way"},
{(const void*)w5778, "beat.js:6 now"},
{(const void*)w5834, "motion.js:74 pace"},
{(const void*)w6020, "dials2.js:98 back"},
{(const void*)w6106, "dials2.js:332 live"},
{(const void*)w6115, "dials2.js:350 max"},
{(const void*)w6261, "dials.js:237 live"},
{(const void*)w6348, "dials.js:375 function"},
{(const void*)w6393, "dials.js:443 draw"},
{(const void*)w6475, "form.js:43 roundRect"},
{(const void*)w6480, "form.js:44 resetTransform"},
{(const void*)w6529, "germanyview.js:45 barge"},
{(const void*)w6536, "germanyview.js:75 westerlight"},
{(const void*)f6559, "germanyview.js:93 at14"},
{(const void*)f6677, "alpsview.js:44 q2"},
{(const void*)w6707, "alpsview.js:79 function"},
{(const void*)w6838, "germanysights.js:139 function"},
{(const void*)w6960, "germanylittles.js:5 cyc"},
{(const void*)w6999, "germanylittles.js:74 tram"},
{(const void*)w7061, "road.js:247 dockAt"},
{(const void*)w7072, "roadcars.js:5 hashOf"},
{(const void*)w7121, "roadhorn.js:62 flash"},
{(const void*)w7139, "roadfast.js:11 rnd"},
{(const void*)w7201, "roadclose.js:47 function"},
{(const void*)w7251, "roadroom.js:32 function"},
{(const void*)w7258, "roadroom.js:51 lean"},
{(const void*)w7295, "roadhand.js:65 nerve"},
{(const void*)w7414, "figure.js:63 harp"},
{(const void*)w7465, "figure.js:114 shiver"},
{(const void*)w7489, "fauna.js:10 rgb"},
{(const void*)w7507, "fauna.js:116 M"},
{(const void*)w7568, "roadside.js:48 function"},
{(const void*)w7674, "roadstop.js:91 function"},
{(const void*)w7773, "stationwild.js:4 door"},
{(const void*)w8118, "stationlife.js:257 skateboard"},
{(const void*)w8172, "roadherd.js:17 function"},
{(const void*)w8339, "shopthings.js:1 drainer"},
{(const void*)w8398, "roadage.js:56 section"},
{(const void*)w8430, "roadage.js:91 throwN"},
{(const void*)w8450, "roadage.js:122 function"},
{(const void*)w8548, "clouds.js:85 function"},
{(const void*)w8581, "weather.js:53 mine"},
{(const void*)w8695, "weatherview.js:5 frac2"},
{(const void*)f8748, "weatherview.js:144 wrap2"},
{(const void*)w8762, "shopthings.js:18 field"},
{(const void*)w8781, "shopthings.js:35 shade"},
{(const void*)w8814, "shopthings.js:100 bench"},
{(const void*)w8856, "shopthings.js:135 function"},
{(const void*)w8893, "shopwrecks.js:78 function"},
{(const void*)w8947, "roadpaint.js:13 tarCol"},
{(const void*)w9028, "roadview.js:92 cuts"},
{(const void*)w9034, "roadview.js:102 boulder"},
{(const void*)w9041, "roadview.js:111 spiky"},
{(const void*)w9226, "alpsland.js:35 has"},
{(const void*)w9259, "alpsregions.js:41 function"},
{(const void*)w9320, "alps.js:4 cold"},
{(const void*)w9570, "nevadaland.js:139 function"},
{(const void*)w9723, "nevadasights.js:102 function"},
{(const void*)w9726, "nevadasights.js:106 oldsawmill"},
{(const void*)w9813, "nevadalittles.js:38 milepin"},
{(const void*)w9868, "nevadalittles.js:112 muledeer"},
{(const void*)w9884, "nevadalittles.js:129 function"},
{(const void*)f9966, "nevadacity.js:65 at14"},
{(const void*)w10049, "africaplants.js:29 quiver"},
{(const void*)w10066, "africaplants.js:32 function"},
{(const void*)w10198, "africaview.js:5 SKIRT"},
{(const void*)w10227, "africaview.js:30 function"},
{(const void*)w10283, "africaview.js:82 green"},
{(const void*)w10293, "africaview.js:159 roof"},
{(const void*)f10294, "africaview.js:160 mat5"},
{(const void*)w10356, "africamarket.js:27 function"},
{(const void*)w10380, "africamarket.js:44 function"},
{(const void*)w10402, "asiaview.js:11 pen5"},
{(const void*)w10426, "asiaview.js:42 palm3"},
{(const void*)f10547, "asiaview.js:361 top2"},
{(const void*)w10554, "asiaview.js:407 function"},
{(const void*)w10754, "africaplaces.js:168 function"},
{(const void*)w10806, "africa.js:8 by"},
{(const void*)w10821, "africa.js:24 scarp"},
{(const void*)w10848, "africa.js:102 species"},
{(const void*)w10855, "africa.js:128 dry"},
{(const void*)w10962, "asia.js:31 snow"},
{(const void*)w10988, "asia.js:144 function"},
{(const void*)w11019, "floridaview.js:31 mangrove"},
{(const void*)w11021, "floridaview.js:31 palmetto"},
{(const void*)w11089, "floridaview.js:201 funpark"},
{(const void*)w11096, "floridaview.js:210 waterslides"},
{(const void*)w11194, "floridaplaces.js:13 folkAt"},
{(const void*)w11264, "floridaplaces.js:194 function"},
{(const void*)w11362, "floridaplaces.js:292 raccoons"},
{(const void*)w11368, "floridacity.js:5 city"},
{(const void*)w11514, "moonstamp.js:14 path"},
{(const void*)w11674, "mooncity.js:16 function"},
{(const void*)w11691, "mooncity.js:89 FOUNTAIN"},
{(const void*)w11779, "moonlockview.js:118 paint"},
{(const void*)w11882, "dreamview.js:109 function"},
{(const void*)w11886, "dreamview.js:116 bigdig"},
{(const void*)w12147, "japanplaces.js:54 function"},
{(const void*)f12284, "japanlittles.js:109 one7"}, {(const void*)w12284, "japanlittles.js:109 one7"},
{(const void*)f12335, "japancars.js:35 r"},
{(const void*)w12388, "japan.js:73 species"},
{(const void*)w12444, "stamps.js:41 tree"},
{(const void*)w12451, "stamps.js:68 function"},
{(const void*)w12556, "sites.js:46 sock"},
{(const void*)w12621, "backs.js:9 africa"},
{(const void*)w12667, "moon.js:23 near"},
{(const void*)w12699, "moon.js:54 function"},
{(const void*)w12735, "moon.js:77 function"},
{(const void*)f12740, "moon.js:80 wr"},
{(const void*)f12753, "moon.js:99 r0"}, {(const void*)w12753, "moon.js:99 r0"},
{(const void*)w12835, "moon.js:146 molten"},
{(const void*)w12905, "moon.js:204 put"},
{(const void*)w12976, "meet.js:1 BACK"},
{(const void*)w13024, "loose.js:64 fly"},
{(const void*)w13025, "meet.js:4 ROW5"},
{(const void*)w13029, "meet.js:93 canopy2"},
{(const void*)f13186, "scene.js:130 W8"},
{(const void*)w13209, "scene.js:149 up"},
{(const void*)f13347, "sky.js:73 r"},
{(const void*)w13381, "solid.js:4 css4"},
{(const void*)w13451, "traffic.js:135 lid"},
{(const void*)w13479, "traffic.js:192 nose"},
{(const void*)w13490, "traffic.js:222 back"},
{(const void*)w13576, "traffic.js:355 back"},
{(const void*)w13707, "traffic.js:596 back"},
{(const void*)w13805, "eight.js:143 dash"},
{(const void*)w13881, "young.js:22 dress5"},
{(const void*)w13906, "young.js:144 rear"},
{(const void*)w13914, "young.js:256 dash"},
{(const void*)w14071, "icons.js:139 front"},
{(const void*)w14261, "hoods.js:31 draw"},
{(const void*)w14348, "out.js:29 function"},
{(const void*)f14425, "mirror.js:24 back4"},
{(const void*)w14453, "herd.js:19 function"},
{(const void*)w14454, "herd.js:23 function"},
{(const void*)w14499, "moonview.js:85 function"},
{(const void*)w14615, "view.js:63 function"},
{(const void*)w14624, "view.js:68 function"},
{(const void*)f14741, "clocks.js:237 ink"}, {(const void*)w14741, "clocks.js:237 ink"},
{(const void*)w14755, "clocks.js:284 lone"},
{(const void*)w14821, "room.js:69 sink"},
{(const void*)w14902, "cars2.js:52 door"},
{(const void*)w15106, "scene.js:509 wants"},
{(const void*)w15184, "crash.js:87 function"},
{(const void*)w15185, "crash.js:87 strip4"},
{(const void*)w15197, "crash.js:120 function"},
{(const void*)w15206, "ride.js:6 scaleOf"},
{(const void*)w15385, "crowd.js:44 set"},
{(const void*)w15444, "crowd.js:241 function"},
{(const void*)w15499, "surroundlife.js:19 function"},
{(const void*)w15612, "surroundlife.js:137 function"},
{(const void*)w15623, "surroundlife.js:149 function"},
{(const void*)w15711, "surroundlife.js:212 function"},
{(const void*)w15764, "surround.js:87 function"},
{(const void*)w15810, "surround.js:135 function"},
{(const void*)w15864, "surround.js:186 at"},
{(const void*)w15896, "surround.js:231 old3"},
{(const void*)w15905, "surround.js:246 dogs"},
{(const void*)w15913, "surround.js:252 function"},
{(const void*)w15918, "surround.js:259 signs"},
{(const void*)w15956, "station.js:62 function"},
{(const void*)w16052, "radio.js:18 db3"},
{(const void*)w16140, "stage.js:4 clamp22"},
{(const void*)w16288, "venue.js:115 function"},
{(const void*)w16387, "tour.js:143 low"},
{(const void*)w16400, "tour.js:177 lay2"},
{(const void*)w16496, "career.js:13 sum3"},
{(const void*)w16500, "career.js:16 sec4"},
{(const void*)w16550, "career.js:204 newPrice"},
{(const void*)w16586, "career.js:282 hornOf"},
{(const void*)w16786, "career.js:582 rent"},
{(const void*)w16795, "career.js:593 buyback"},
{(const void*)w16832, "career.js:660 lent"},
{(const void*)w16833, "career.js:678 otherBuilder"},
{(const void*)w16881, "career.js:895 function"},
{(const void*)w16892, "career.js:916 function"},
{(const void*)w17013, "careerrun.js:36 function"},
{(const void*)w17120, "shopcar.js:6 set"},
{(const void*)w17223, "shopunder.js:4 on3"},
{(const void*)w17396, "shophome.js:1 OWNED"},
{(const void*)w17459, "shopdrive.js:64 function"},
{(const void*)w17524, "shophome.js:90 function"},
{(const void*)w17656, "shopshed.js:72 function"},
{(const void*)w17837, "shoplife.js:35 function"},
{(const void*)w17841, "shoplife.js:36 function"},
{(const void*)w17859, "shoplife.js:41 at"},
{(const void*)w17895, "shoplife.js:56 function"},
{(const void*)g17918, "shopvoice.js:36 load"}, {(const void*)w17918, "shopvoice.js:36 load"},
{(const void*)w17983, "shop.js:12 wideOf"},
{(const void*)w18012, "shop.js:48 function"},
{(const void*)w18019, "shop.js:56 w"},
{(const void*)w18030, "shop.js:61 next"},
{(const void*)w18066, "shop.js:97 function"},
{(const void*)w18085, "shop.js:114 function"},
{(const void*)w18160, "shopdeal.js:54 function"},
{(const void*)w18209, "shopbig.js:61 play"},
{(const void*)w18293, "firstplaces.js:86 lamps"},
{(const void*)w18306, "firstplaces.js:106 cam"},
{(const void*)w18332, "firstplaces.js:143 base"},
{(const void*)w18372, "firstevening.js:53 quiet"},
{(const void*)w18409, "firstevening.js:143 function"},
{(const void*)w18453, "firstevening.js:183 paper"},
{(const void*)w18541, "lastweek.js:41 function"},
{(const void*)w18585, "weekcard.js:33 cup3"},
{(const void*)w18702, "weekcard.js:137 live"},
{(const void*)w18955, "careerview.js:234 wall"},
{(const void*)w18979, "main.js:14 $"},
{(const void*)w19078, "main.js:241 crank6"},
{(const void*)w19104, "main.js:250 ears3"},
{(const void*)w19137, "main.js:296 ask"},
{(const void*)w19184, "main.js:333 function"},
{(const void*)w19192, "main.js:339 footwork"},
{(const void*)w19325, "main.js:442 function"},
{(const void*)w19338, "main.js:443 function"},
{(const void*)w19363, "main.js:555 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
