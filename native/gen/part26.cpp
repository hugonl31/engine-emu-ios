#include "game.hpp"
// onto 8886
Value f133(Value x_7210, Value f3_7211) { Globals& G = *now_; 
if (!truthy(G.c_276)) {
return call(f3_7211, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1541 = equal(get(G.c_276, NM(278), SITE(1010)), Value(true)); !t1541 ? Value(t1541) : get(x_7210, NM(278), SITE(1011)); }))) {
{
Value was2_7215 = G.c_276;
(void)(G.c_276 = x_7210);
(void)({ const Value t1542 = global(NM(282), SITE(1012)); ({ const Value t1543[] = {x_7210}; invoke(t1542, NM(283), SITE(1013), t1543, uint32_t(1)); }); });
{ Finally fin_1544([&] {
(void)({ const Value t1545 = global(NM(282), SITE(1014)); ({ const Value t1546[] = {x_7210}; invoke(t1545, NM(82), SITE(1015), t1546, uint32_t(1)); }); });
(void)(G.c_276 = was2_7215);
});
{
return call(f3_7211, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
(void)(G.has_289 = false);
Value was_7212 = G.c_276; Value q2_7213 = listed({G.x0_277, G.y0_278, G.x1_279, G.y1_280, G.kx_284, G.ky_285}); Value l_7214 = ({ const Value t1547 = G.stack_286; ({ const Value t1548[] = {Value(0.0)}; invoke(t1547, NM(284), SITE(1016), t1548, uint32_t(1)); }); });
for (Walk t1549(G.NAMES_275); t1549.next();) { Value k_7216 = t1549.now();
(void)({ const Value t1550 = element(G.OWN2_306, k_7216); put(x_7210, k_7216, t1550); t1550; });
}
(void)(G.c_276 = x_7210);
(void)(G.x0_277 = (G.y0_278 = Value(1000000000.0)));
(void)(G.x1_279 = (G.y1_280 = Value((-1000000000.0))));
(void)(G.kx_284 = (G.ky_285 = Value(1.0)));
{ Finally fin_1551([&] {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
(void)(G.has_289 = false);
for (Walk t1552(G.NAMES_275); t1552.next();) { Value k_7217 = t1552.now();
(void)eraseAt(x_7210, k_7217);
}
(void)(G.c_276 = was_7212);
(void)({ const Value t1553 = q2_7213; const Value t1554 = listOf(t1553); G.x0_277 = element(t1554, 0.0); G.y0_278 = element(t1554, 1.0); G.x1_279 = element(t1554, 2.0); G.y1_280 = element(t1554, 3.0); G.kx_284 = element(t1554, 4.0); G.ky_285 = element(t1554, 5.0); t1553; });
(void)({ const double t1555 = 0.0; set(G.stack_286, NM(7), Value(t1555), SITE(1017)); t1555; });
(void)({ const Value t1556 = G.stack_286; ({ Arr* t1557 = array(1); spread(t1557, l_7214); const Value t1557r = invoke(t1556, NM(5), SITE(1018), t1557->a, uint32_t(t1557->n)); keep(t1557); t1557r; }); });
});
{
return call(f3_7211, undefined, nullptr, uint32_t(0));
}
}
}
// chop 9106
Value f134(Value here3_7218, Value t_7219) { Globals& G = *now_; 
double h4_7220 = Jmod((Jmod(num(t_7219), 24.0) + 24.0), 24.0); double day17_7221 = (0.16 + (0.84 * std::exp((-Jpow(((h4_7220 - 14.8) / 4.3), 2.0))))); Value v_7222 = ({ const Value t1558 = get(here3_7218, NM(285), SITE(1019)); !t1558.none() ? t1558 : Value(2.0); }); Value k_7223 = ({ const Value t1559[] = {Value(day17_7221), Value(1.0), ({ const Value t1560[] = {v_7222, Value(5.0), Value(11.0)}; call(G.ease_28, undefined, t1560, uint32_t(3)); })}; call(G.mix_26, undefined, t1559, uint32_t(3)); });
return ({ const Value t1561[] = {({ const Value t1562[] = {Value(({ double t1564 = (num(v_7222) * num(k_7223)); (t1564 + (0.5 * num(({ const Value t1563 = get(here3_7218, NM(69), SITE(1020)); truthy(t1563) ? t1563 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_28, undefined, t1562, uint32_t(3)); })}; call(G.clamp_25, undefined, t1561, uint32_t(1)); });
}
// at11 9120
Value f136(Value o_7237, double a2_7238, Value view10_7231, Value box10_7228, double w_7233, Value f3_7230, Value K_7224, Value here3_7226) { Globals& G = *now_; 
double d_7239 = (num(get(o_7237, NM(293), SITE(1042))) - num(view10_7231));
(void)(d_7239 = ({ double t1576 = d_7239; (t1576 - ({ double t1575 = G.TAU8_318; (t1575 * Jround(({ double t1574 = d_7239; (t1574 / G.TAU8_318); }))); })); }));
return listed({({ Value t1581 = add(get(box10_7228, NM(0), SITE(1043)), Value((w_7233 / 2.0))); add(t1581, Value((num(f3_7230) * (truthy(({ Value t1579; t1579 = ({ const Value t1580 = get(K_7224, NM(92), SITE(1044)); if (t1580.none()) goto L1578; get(t1580, NM(40), SITE(1045)); }); L1578: t1579; })) ? d_7239 : std::tan(num(({ const Value t1577[] = {Value(d_7239), Value((-1.4)), Value(1.4)}; call(G.clamp_25, undefined, t1577, uint32_t(3)); }))))))); }), Value(({ double t1583 = (a2_7238 * (1.0 - num(({ const Value t1582[] = {Value(std::fabs(d_7239)), Value(1.0), Value(1.3)}; call(G.ease_28, undefined, t1582, uint32_t(3)); })))); (t1583 * (1.0 - (num(get(here3_7226, NM(159), SITE(1046))) * 0.9))); }))});
}
// function 11742
Value w209(const Call& c) { (void)c;      
return Value(0.0);
}
// y 21363
double f454(Value h4_9435, Value K_9390, double g_9407) { 
return ({ Value t6246 = get(K_9390, NM(574), SITE(4319)); (num(t6246) - ((num(h4_9435) - num(get(K_9390, NM(575), SITE(4320)))) * g_9407)); });
}
// cuffs 22494
Value w553(const Call& c) { (void)c;   const Value disc_9746 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3];   
(void)({ const Value t7202[] = {add(x_9750, Value(0.05)), y_9751, Value(0.04), ({ const Value t7203[] = {TX(377)}; call(tint4_9742, undefined, t7203, uint32_t(1)); })}; call(disc_9746, undefined, t7202, uint32_t(4)); });
return undefined;
}
// spraygun 22542
Value w566(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3]; const Value it_9752 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ Value t7273 = listed({listed({Value((num(x_9750) - 0.02)), Value((num(y_9751) - 0.09))}), listed({add(x_9750, Value(0.015)), add(y_9751, Value(0.015))})}); f495(t7273, 0.034, ({ const Value t7272[] = {TX(379)}; call(tint4_9742, undefined, t7272, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ double t7275 = (num(x_9750) - 0.035); Value t7276 = add(y_9751, Value(0.005)); f494(Value(t7275), t7276, 0.125, 0.034, ({ const Value t7274[] = {TX(377)}; call(tint4_9742, undefined, t7274, uint32_t(1)); }), undefined, area5_9745); });
(void)({ Value t7278 = listed({listed({add(x_9750, Value(0.09)), add(y_9751, Value(0.022))}), listed({add(x_9750, Value(0.115)), add(y_9751, Value(0.022))})}); f495(t7278, 0.046, ({ const Value t7277[] = {TX(400)}; call(tint4_9742, undefined, t7277, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7280 = listed({listed({add(x_9750, Value(0.045)), add(y_9751, Value(0.035))}), listed({add(x_9750, Value(0.045)), add(y_9751, Value(0.06))})}); f495(t7280, 0.022, ({ const Value t7279[] = {TX(379)}; call(tint4_9742, undefined, t7279, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7281[] = {listed({listed({add(x_9750, Value(0.02)), add(y_9751, Value(0.058))}), listed({add(x_9750, Value(0.07)), add(y_9751, Value(0.058))}), listed({add(x_9750, Value(0.095)), add(y_9751, Value(0.1))}), listed({add(x_9750, Value(0.095)), add(y_9751, Value(0.17))}), listed({Value((num(x_9750) - 0.005)), add(y_9751, Value(0.17))}), listed({Value((num(x_9750) - 0.005)), add(y_9751, Value(0.1))})}), it_9752}; call(area5_9745, undefined, t7281, uint32_t(2)); });
(void)({ double t7283 = (num(x_9750) - 0.01); Value t7284 = add(y_9751, Value(0.165)); f494(Value(t7283), t7284, 0.11, 0.016, ({ const Value t7282[] = {TX(63)}; call(tint4_9742, undefined, t7282, uint32_t(1)); }), Value(false), area5_9745); });
return undefined;
}
// function 23404
Value w619(const Call& c) { (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_10092 = c.fn->held_()[1];  Value g2_10093 = c[0]; 
Value k2_10094 = c2_9824->v;
(void)(c2_9824->v = g2_10093);
(void)call(f3_10092, undefined, nullptr, uint32_t(0));
(void)(c2_9824->v = k2_10094);
return undefined;
}
// look 25983
Value f685(Value o_10794, Value U2_10795, Value mid6_10796, Value things20_10797, Value far6_10798, double back4_10799, Value tightest_10800, Value rec_10801, Value thin2_10802) { Globals& G = *now_; if (missing(far6_10798)) far6_10798 = Value(60.0); if (missing(back4_10799)) back4_10799 = 0.0; if (missing(rec_10801)) rec_10801 = null; if (missing(thin2_10802)) thin2_10802 = Value(false); 
Value q2_10803 = G.probe_834; Value w_10804 = ({ const Value t11108[] = {o_10794}; call(G.width_827, undefined, t11108, uint32_t(1)); }); Value me_10805 = made(SHAPE(77), {Value(0.0), Value(0.0), Value((num(get(o_10794, NM(11), SITE(7131))) / 2.0)), Value((num(w_10804) / 2.0)), Value(1.0), Value(0.0)});
Value u0_10807 = ({ const Value t11109 = get(o_10794, NM(818), SITE(7132)); !t11109.none() ? t11109 : get(o_10794, NM(820), SITE(7133)); });
(void)({ const Value t11110 = get(o_10794, NM(81), SITE(7134)); set(q2_10803, NM(81), t11110, SITE(7135)); t11110; });
(void)({ const Value t11111 = u0_10807; set(q2_10803, NM(818), t11111, SITE(7136)); t11111; });
(void)({ const Value t11113 = ({ const Value t11112 = get(o_10794, NM(819), SITE(7137)); truthy(t11112) ? t11112 : Value(0.0); }); set(q2_10803, NM(819), t11113, SITE(7138)); t11113; });
if (truthy(back4_10799)) {
(void)f684(q2_10803, u0_10807, Value((-back4_10799)), Value(1.0), get(o_10794, NM(11), SITE(7139)), undefined, undefined);
}
Value from3_10808 = get(q2_10803, NM(81), SITE(7140));
(void)f686(q2_10803, me_10805, mid6_10796);
Value l_10809 = Value(array());
for (Walk t11114(things20_10797); t11114.next();) { Value t_10813 = t11114.now();
{
if ((({ Value t11116 = add(({ Value t11115 = get(get(t_10813, NM(204), SITE(7141)), NM(0), SITE(7142)); add(t11115, get(get(t_10813, NM(204), SITE(7143)), NM(100), SITE(7144))); }), Value(1.0)); less(t11116, Value(((num(from3_10808) - (num(get(o_10794, NM(11), SITE(7145))) / 2.0)) - 0.5)), 0); }) || ({ double t11119 = ({ Value t11117 = get(get(t_10813, NM(204), SITE(7146)), NM(0), SITE(7147)); (num(t11117) - num(get(get(t_10813, NM(204), SITE(7148)), NM(100), SITE(7149)))); }); less(Value(t11119), ({ Value t11118 = add(from3_10808, far6_10798); add(t11118, get(o_10794, NM(11), SITE(7150))); }), 1); }))) {
continue;
}
for (Walk t11120((truthy(get(t_10813, NM(59), SITE(7154))) ? (truthy(({ const bool t11125 = less(({ const Value t11124 = get(o_10794, NM(821), SITE(7152)); truthy(t11124) ? t11124 : get(o_10794, NM(822), SITE(7153)); }), Value(7.0), 1); t11125 ? Value(t11125) : thin2_10802; })) ? ({ const Value t11122 = G.SOFT_833; ({ const Value t11123[] = {Value(1.0)}; invoke(t11122, NM(187), SITE(7151), t11123, uint32_t(1)); }); }) : G.SOFT_833) : (truthy(thin2_10802) ? G.THIN3_831 : G.HARD2_832))); t11120.next();) { const Value t11121 = listOf(t11120.now()); Value m3_10814 = element(t11121, 0.0); Value n3_10815 = element(t11121, 1.0);
if (!f683(me_10805, get(t_10813, NM(204), SITE(7155)), m3_10814, n3_10815)) {
{
(void)({ const Value t11126 = l_10809; ({ const Value t11127[] = {listed({t_10813, m3_10814, n3_10815})}; invoke(t11126, NM(5), SITE(7156), t11127, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_10810 = 0.0; Value done2_10811 = undefined;
if (truthy(rec_10801)) {
(void)({ const Value t11128 = rec_10801; ({ const Value t11129[] = {made(SHAPE(78), {({ Obj* t11130 = object(1); copyInto(t11130, me_10805); Value{t11130}; }), Value(0.0)})}; invoke(t11128, NM(5), SITE(7157), t11129, uint32_t(1)); }); });
}
while (less(Value(gone2_10810), far6_10798, 0)) {
{
double ds_10816 = ((gone2_10810 < 12.0) ? 0.15 : ((gone2_10810 < 20.0) ? 0.4 : 1.0));
(void)({ Value t11132 = ({ const Value t11131[] = {Value(1.5), get(o_10794, NM(141), SITE(7158))}; call(G.max5_812, undefined, t11131, uint32_t(2)); }); f684(q2_10803, U2_10795, Value(ds_10816), t11132, get(o_10794, NM(11), SITE(7159)), Value(2.5), tightest_10800); });
(void)(gone2_10810 = (gone2_10810 + ds_10816));
(void)f686(q2_10803, me_10805, mid6_10796);
for (Walk t11133(l_10809); t11133.next();) { const Value t11134 = listOf(t11133.now()); Value t_10817 = element(t11134, 0.0); Value m3_10818 = element(t11134, 1.0); Value n3_10819 = element(t11134, 2.0);
if (f683(me_10805, get(t_10817, NM(204), SITE(7160)), m3_10818, n3_10819)) {
return made(SHAPE(79), {Value((gone2_10810 - ds_10816)), t_10817, get(q2_10803, NM(818), SITE(7161)), U2_10795, done2_10811, get(q2_10803, NM(81), SITE(7162))});
}
}
if (({ Value t11135 = done2_10811; equal(t11135, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t11139 = rec_10801; !truthy(t11139) ? t11139 : Value(({ double t11138 = gone2_10810; less(Value(t11138), add(get(({ const Value t11136 = rec_10801; ({ const Value t11137[] = {Value((-1.0))}; invoke(t11136, NM(6), SITE(7163), t11137, uint32_t(1)); }); }), NM(6), SITE(7164)), Value(0.7)), 1); })); }))) {
(void)({ const Value t11140 = rec_10801; ({ const Value t11141[] = {made(SHAPE(78), {({ Obj* t11142 = object(1); copyInto(t11142, me_10805); Value{t11142}; }), Value(gone2_10810)})}; invoke(t11140, NM(5), SITE(7165), t11141, uint32_t(1)); }); });
}
if (truthy(({ const Value t11143[] = {Value((num(get(q2_10803, NM(818), SITE(7166))) - num(U2_10795))), get(q2_10803, NM(819), SITE(7167))}; call(G.inLane_835, undefined, t11143, uint32_t(2)); }))) {
{
(void)(done2_10811 = Value(gone2_10810));
if (truthy(rec_10801)) {
{
(void)({ const Value t11144 = rec_10801; ({ const Value t11145[] = {made(SHAPE(78), {({ Obj* t11146 = object(1); copyInto(t11146, me_10805); Value{t11146}; }), Value(gone2_10810)})}; invoke(t11144, NM(5), SITE(7168), t11145, uint32_t(1)); }); });
(void)({ const Value t11147 = get(q2_10803, NM(81), SITE(7169)); set(rec_10801, NM(82), t11147, SITE(7170)); t11147; });
}
}
}
}
}
}
}
}
return made(SHAPE(79), {far6_10798, null, get(q2_10803, NM(818), SITE(7171)), U2_10795, done2_10811, get(q2_10803, NM(81), SITE(7172))});
}
// run9 26732
Value f728(Value z_11080, double al_11081, double w_11082, Value c2_11050, double n3_11064, Value XS_11063, Value PX_11055, Value PY_11056, Value world_11051, Value css11_11052, Value mark_11069) { 
(void)({ const Value t11851 = c2_11050; invoke(t11851, NM(132), SITE(7606), nullptr, uint32_t(0)); });
{ double q2_11083 = 0.0;
for (; (q2_11083 <= n3_11064); (q2_11083 = (q2_11083 + 1.0))) {
{
Value X_11084 = element(XS_11063, q2_11083); Value Z5_11085 = ({ const Value t11853[] = {X_11084}; call(z_11080, undefined, t11853, uint32_t(1)); });
(void)({ const Value t11854 = c2_11050; const Value t11855 = element(t11854, (truthy(q2_11083) ? TX(87) : TX(88))); ({ const Value t11856[] = {({ const Value t11857[] = {X_11084, Z5_11085}; call(PX_11055, undefined, t11857, uint32_t(2)); }), ({ const Value t11858[] = {({ const Value t11859 = world_11051; ({ const Value t11860[] = {X_11084}; invoke(t11859, NM(338), SITE(7607), t11860, uint32_t(1)); }); }), Z5_11085}; call(PY_11056, undefined, t11858, uint32_t(2)); })}; call(t11855, t11854, t11856, uint32_t(2)); }); });
}
} }
(void)({ const Value t11862 = ({ const Value t11861[] = {mark_11069, Value(al_11081)}; call(css11_11052, undefined, t11861, uint32_t(2)); }); set(c2_11050, NM(131), t11862, SITE(7608)); t11862; });
(void)({ const double t11863 = w_11082; set(c2_11050, NM(135), Value(t11863), SITE(7609)); t11863; });
(void)({ const Value t11864 = c2_11050; invoke(t11864, NM(136), SITE(7610), nullptr, uint32_t(0)); });
return undefined;
}
// function 28267
Value w869(const Call& c) { (void)c;     Value S37_11652 = c[0]; 
return ({ Obj* t13625 = object(5); copyInto(t13625, ({ const Value t13626 = S37_11652; ({ const Value t13627[] = {TX(653)}; invoke(t13626, NM(877), SITE(8660), t13627, uint32_t(1)); }); })); t13625->put(NM(115), Value(2.0)); t13625->put(NM(116), TX(945)); t13625->put(NM(113), Value(1.0)); t13625->put(NM(623), TX(305)); Value{t13625}; });
}
// function 28700
Value w940(const Call& c) { (void)c;   const Value S37_11795 = c.fn->held_()[0];  Value a2_11797 = c[0]; Value i_11798 = c[1]; 
return ({ const Value t14551 = a2_11797; ({ const Value t14552[] = {add(Value((num(get(S37_11795, NM(0), SITE(9308))) - 1.0)), i_11798), get(S37_11795, NM(74), SITE(9309))}; invoke(t14551, NM(886), SITE(9310), t14552, uint32_t(2)); }); });
}
// function 28822
static Sleeper g965(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_11846 = c.fn->held_()[0]; const Value S37_11839 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14806 = d_11846; ({ const Value t14807[] = {add(element(get(S37_11839, NM(288), SITE(9486)), 1.0), Value(7.0)), get(d_11846, NM(74), SITE(9487)), made(SHAPE(169), {Value(0.9)})}; invoke(t14806, NM(886), SITE(9488), t14807, uint32_t(3)); }); })});
(void)({ const bool t14808 = true; set(d_11846, NM(896), Value(t14808), SITE(9489)); t14808; });
co_return undefined;
}
Value w965(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g965(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29050
static Sleeper g998(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11919 = c[0]; 
Value a2_11920 = ({ const Value t15313 = S37_11919; ({ const Value t15314[] = {TX(893), TX(35)}; invoke(t15313, NM(888), SITE(9835), t15314, uint32_t(2)); }); }); Value b_11921 = ({ const Value t15315 = S37_11919; ({ const Value t15316[] = {TX(893), TX(32)}; invoke(t15315, NM(888), SITE(9836), t15316, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15317 = S37_11919; ({ const Value t15318[] = {({ const Value t15319 = a2_11920; ({ const Value t15320[] = {Value((num(get(S37_11919, NM(0), SITE(9837))) - 0.75)), get(S37_11919, NM(74), SITE(9838))}; invoke(t15319, NM(886), SITE(9839), t15320, uint32_t(2)); }); }), ({ const Value t15321 = b_11921; ({ const Value t15322[] = {add(get(S37_11919, NM(0), SITE(9840)), Value(0.75)), get(S37_11919, NM(74), SITE(9841))}; invoke(t15321, NM(886), SITE(9842), t15322, uint32_t(2)); }); })}; invoke(t15317, NM(232), SITE(9843), t15318, uint32_t(2)); }); })});
(void)({ const double t15323 = 1.0; set(a2_11920, NM(85), Value(t15323), SITE(9844)); t15323; });
(void)({ const double t15324 = (-1.0); set(b_11921, NM(85), Value(t15324), SITE(9845)); t15324; });
{ double i_11922 = 0.0;
for (; (i_11922 < 2.0); (i_11922 = (i_11922 + 1.0))) {
(void)(co_await Each{({ const Value t15326 = S37_11919; ({ const Value t15327[] = {({ const Value t15328 = a2_11920; ({ const Value t15329[] = {TX(889), Value(3.4)}; invoke(t15328, NM(890), SITE(9846), t15329, uint32_t(2)); }); }), ({ const Value t15330 = b_11921; ({ const Value t15331[] = {TX(889), Value(3.4)}; invoke(t15330, NM(890), SITE(9847), t15331, uint32_t(2)); }); })}; invoke(t15326, NM(232), SITE(9848), t15327, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t15332 = a2_11920; ({ const Value t15333[] = {TX(900), Value(1.6), made(SHAPE(92), {TX(674)})}; invoke(t15332, NM(890), SITE(9849), t15333, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15334[] = {S37_11919, a2_11920, b_11921, ({ const Value t15335 = S37_11919; ({ const Value t15336[] = {Value(8.0), Value(14.0)}; invoke(t15335, NM(86), SITE(9850), t15336, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t15334, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15337 = S37_11919; ({ const Value t15338[] = {({ const Value t15339 = a2_11920; ({ const Value t15340[] = {TX(889), Value(3.4)}; invoke(t15339, NM(890), SITE(9851), t15340, uint32_t(2)); }); }), ({ const Value t15341 = b_11921; ({ const Value t15342[] = {TX(889), Value(3.4)}; invoke(t15341, NM(890), SITE(9852), t15342, uint32_t(2)); }); })}; invoke(t15337, NM(232), SITE(9853), t15338, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15343 = S37_11919; ({ const Value t15344[] = {({ const Value t15345 = a2_11920; ({ const Value t15346[] = {Value((-1.0))}; invoke(t15345, NM(892), SITE(9854), t15346, uint32_t(1)); }); }), ({ const Value t15347 = b_11921; ({ const Value t15348[] = {Value(1.0)}; invoke(t15347, NM(892), SITE(9855), t15348, uint32_t(1)); }); })}; invoke(t15343, NM(232), SITE(9856), t15344, uint32_t(2)); }); })});
co_return undefined;
}
Value w998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29071
static Sleeper g1005(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_11547 = c.fn->held_()[0]; Value S37_11933 = c[0]; 
Value l_11934 = ({ const Value t15387 = listed({Value(0.0), Value(1.0)}); ({ const Value t15388[] = {Value(function(w1006, "", 1, {S37_11933, KIMONO_11547}, 2))}; invoke(t15387, NM(41), SITE(9875), t15388, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15389 = S37_11933; ({ const Value t15390[] = {({ const Value t15391 = element(l_11934, 0.0); ({ const Value t15392[] = {add(get(S37_11933, NM(0), SITE(9876)), Value(0.5)), get(S37_11933, NM(74), SITE(9877))}; invoke(t15391, NM(886), SITE(9878), t15392, uint32_t(2)); }); }), ({ const Value t15393 = element(l_11934, 1.0); ({ const Value t15394[] = {Value((num(get(S37_11933, NM(0), SITE(9879))) - 0.5)), get(S37_11933, NM(74), SITE(9880))}; invoke(t15393, NM(886), SITE(9881), t15394, uint32_t(2)); }); })}; invoke(t15389, NM(232), SITE(9882), t15390, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15395 = element(l_11934, 0.0); ({ const Value t15396[] = {TX(603), Value(3.0)}; invoke(t15395, NM(890), SITE(9883), t15396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15397 = S37_11933; ({ const Value t15398[] = {({ const Value t15399 = element(l_11934, 0.0); ({ const Value t15400[] = {TX(972), Value(4.0)}; invoke(t15399, NM(890), SITE(9884), t15400, uint32_t(2)); }); }), ({ const Value t15401 = element(l_11934, 1.0); ({ const Value t15402[] = {TX(940), Value(4.0)}; invoke(t15401, NM(890), SITE(9885), t15402, uint32_t(2)); }); })}; invoke(t15397, NM(232), SITE(9886), t15398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15403[] = {S37_11933, element(l_11934, 0.0), element(l_11934, 1.0), Value(8.0)}; call(G.chat_5348, undefined, t15403, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15404 = S37_11933; ({ const Value t15405[] = {({ const Value t15406 = element(l_11934, 0.0); ({ const Value t15407[] = {Value(1.0)}; invoke(t15406, NM(892), SITE(9887), t15407, uint32_t(1)); }); }), ({ const Value t15408 = element(l_11934, 1.0); ({ const Value t15409[] = {Value(1.0)}; invoke(t15408, NM(892), SITE(9888), t15409, uint32_t(1)); }); })}; invoke(t15404, NM(232), SITE(9889), t15405, uint32_t(2)); }); })});
co_return undefined;
}
Value w1005(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1005(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29757
static Sleeper g1099(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12138 = c[0]; 
Value v_12139 = (co_await Each{({ const Value t16867 = S37_12138; ({ const Value t16868[] = {made(SHAPE(218), {TX(1089)})}; invoke(t16867, NM(898), SITE(10864), t16868, uint32_t(1)); }); })});
if (!truthy(v_12139)) {
co_return undefined;
}
Value a2_12140 = ({ const Value t16869 = v_12139; ({ const Value t16870[] = {TX(665)}; invoke(t16869, NM(892), SITE(10865), t16870, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16871 = a2_12140; ({ const Value t16872[] = {add(get(v_12139, NM(508), SITE(10866)), Value(0.5)), get(v_12139, NM(77), SITE(10867))}; invoke(t16871, NM(886), SITE(10868), t16872, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16873 = a2_12140; ({ const Value t16874[] = {TX(638), Value(12.0), made(SHAPE(198), {TX(1063), Value((-1.0))})}; invoke(t16873, NM(890), SITE(10869), t16874, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16875 = a2_12140; ({ const Value t16876[] = {({ const Value t16877[] = {S37_12138}; call(G.door_922, undefined, t16877, uint32_t(1)); }), get(G.Z_938, NM(310), SITE(10870))}; invoke(t16875, NM(886), SITE(10871), t16876, uint32_t(2)); }); })});
(void)({ const Value t16878 = S37_12138; ({ const Value t16879[] = {TX(1117), Value((-20.0)), a2_12140}; invoke(t16878, NM(870), SITE(10872), t16879, uint32_t(3)); }); });
Value buy2_12141 = ({ const Value t16880 = S37_12138; ({ const Value t16881[] = {({ const Value t16882 = a2_12140; ({ const Value t16883[] = {Value(60.0)}; invoke(t16882, NM(331), SITE(10873), t16883, uint32_t(1)); }); })}; invoke(t16880, NM(283), SITE(10874), t16881, uint32_t(1)); }); });
Value t_12142 = ({ const Value t16884 = S37_12138; ({ const Value t16885[] = {({ Obj* t16886 = object(4); copyInto(t16886, ({ const Value t16887 = S37_12138; ({ const Value t16888[] = {TX(1118)}; invoke(t16887, NM(877), SITE(10875), t16888, uint32_t(1)); }); })); t16886->put(NM(636), Value(0.0)); t16886->put(NM(115), Value(1.0)); t16886->put(NM(116), TX(1124)); Value{t16886}; }), TX(35)}; invoke(t16884, NM(888), SITE(10876), t16885, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16889 = t_12142; ({ const Value t16890[] = {Value((num(get(v_12139, NM(508), SITE(10877))) - 1.4)), get(v_12139, NM(77), SITE(10878)), made(SHAPE(169), {Value(1.0)})}; invoke(t16889, NM(886), SITE(10879), t16890, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16891 = t_12142; ({ const Value t16892[] = {TX(47), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t16891, NM(890), SITE(10880), t16892, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16893 = t_12142; ({ const Value t16894[] = {TX(166), Value(1.4), made(SHAPE(171), {Value(1.0)})}; invoke(t16893, NM(890), SITE(10881), t16894, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16895 = v_12139; ({ const Value t16896[] = {t_12142}; invoke(t16895, NM(899), SITE(10882), t16896, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16897 = S37_12138; ({ const Value t16898[] = {Value(0.6)}; invoke(t16897, NM(822), SITE(10883), t16898, uint32_t(1)); }); })});
(void)({ const Value t16899 = v_12139; invoke(t16899, NM(900), SITE(10884), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16900 = S37_12138; ({ const Value t16901[] = {Value(1.1)}; invoke(t16900, NM(822), SITE(10885), t16901, uint32_t(1)); }); })});
(void)({ const Value t16902 = S37_12138; ({ const Value t16903[] = {TX(1125), Value((-12.0)), v_12139}; invoke(t16902, NM(870), SITE(10886), t16903, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16904 = S37_12138; ({ const Value t16905[] = {Value(1.0)}; invoke(t16904, NM(822), SITE(10887), t16905, uint32_t(1)); }); })});
(void)({ const Value t16906 = v_12139; invoke(t16906, NM(922), SITE(10888), nullptr, uint32_t(0)); });
(void)({ const bool t16907 = true; set(buy2_12141, NM(825), Value(t16907), SITE(10889)); t16907; });
Value LR_12143 = get(get(S37_12138, NM(839), SITE(10890)), NM(392), SITE(10891));
if (truthy(LR_12143)) {
(void)({ const Value t16910 = ({ const Value t16908 = get(LR_12143, NM(524), SITE(10892)); ({ const Value t16909[] = {Value(function(w1100, "", 1, {a2_12140}, 2))}; invoke(t16908, NM(4), SITE(10893), t16909, uint32_t(1)); }); }); set(LR_12143, NM(524), t16910, SITE(10894)); t16910; });
}
(void)({ const bool t16911 = false; set(a2_12140, NM(919), Value(t16911), SITE(10895)); t16911; });
(void)({ const Value t16912 = ({ 0.0; undefined; }); set(a2_12140, NM(10), t16912, SITE(10896)); t16912; });
(void)({ const double t16913 = 0.0; set(a2_12140, NM(117), Value(t16913), SITE(10897)); t16913; });
if (!truthy(get(a2_12140, NM(404), SITE(10898)))) {
{
(void)({ const Value t16915 = ({ const Value t16914[] = {S37_12138}; call(G.door_922, undefined, t16914, uint32_t(1)); }); set(a2_12140, NM(0), t16915, SITE(10899)); t16915; });
(void)({ const Value t16916 = get(G.Z_938, NM(79), SITE(10900)); set(a2_12140, NM(74), t16916, SITE(10901)); t16916; });
}
}
(void)({ const Value t16917 = S37_12138; ({ const Value t16918[] = {TX(1034), Value((-8.0)), a2_12140}; invoke(t16917, NM(870), SITE(10902), t16918, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16919 = a2_12140; ({ const Value t16920[] = {add(({ const Value t16921[] = {S37_12138}; call(G.door_922, undefined, t16921, uint32_t(1)); }), Value(5.0)), get(G.Z_938, NM(79), SITE(10903)), made(SHAPE(179), {Value(true)})}; invoke(t16919, NM(886), SITE(10904), t16920, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16922 = a2_12140; ({ const Value t16923[] = {TX(907), Value(2.5)}; invoke(t16922, NM(890), SITE(10905), t16923, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16924 = a2_12140; ({ const Value t16925[] = {TX(904), Value(2.4)}; invoke(t16924, NM(890), SITE(10906), t16925, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16926 = a2_12140; ({ const Value t16927[] = {TX(716), Value(6.0), made(SHAPE(92), {TX(46)})}; invoke(t16926, NM(890), SITE(10907), t16927, uint32_t(3)); }); })});
Value c2_12144 = ({ const Value t16932 = ({ const Value t16928 = S37_12138; ({ const Value t16929[] = {Value(0.7)}; invoke(t16928, NM(571), SITE(10908), t16929, uint32_t(1)); }); }); !truthy(t16932) ? t16932 : (co_await Each{({ const Value t16930[] = {S37_12138, Value((num(({ const Value t16931[] = {S37_12138}; call(G.door_922, undefined, t16931, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_5331, undefined, t16930, uint32_t(3)); })}); });
if (truthy(c2_12144)) {
{
Value p_12146 = ({ const Value t16933 = c2_12144; ({ const Value t16934[] = {({ const Value t16935 = S37_12138; invoke(t16935, NM(920), SITE(10909), nullptr, uint32_t(0)); })}; invoke(t16933, NM(892), SITE(10910), t16934, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16936 = S37_12138; ({ const Value t16937[] = {({ const Value t16938 = p_12146; ({ const Value t16939[] = {Value((num(get(a2_12140, NM(0), SITE(10911))) - 0.9)), get(G.Z_938, NM(79), SITE(10912)), made(SHAPE(179), {Value(true)})}; invoke(t16938, NM(886), SITE(10913), t16939, uint32_t(3)); }); }), ({ const Value t16940 = a2_12140; ({ const Value t16941[] = {TX(743), Value(3.0)}; invoke(t16940, NM(890), SITE(10914), t16941, uint32_t(2)); }); })}; invoke(t16936, NM(232), SITE(10915), t16937, uint32_t(2)); }); })});
(void)({ const double t16942 = (-1.0); set(a2_12140, NM(85), Value(t16942), SITE(10916)); t16942; });
(void)(co_await Each{({ const Value t16943 = S37_12138; ({ const Value t16944[] = {({ const Value t16945 = p_12146; ({ const Value t16946[] = {TX(901), Value(6.0), made(SHAPE(198), {TX(674), Value(1.0)})}; invoke(t16945, NM(890), SITE(10917), t16946, uint32_t(3)); }); }), ({ const Value t16947 = a2_12140; ({ const Value t16948[] = {TX(904), Value(6.0)}; invoke(t16947, NM(890), SITE(10918), t16948, uint32_t(2)); }); })}; invoke(t16943, NM(232), SITE(10919), t16944, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16949 = a2_12140; ({ const Value t16950[] = {TX(452), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t16949, NM(890), SITE(10920), t16950, uint32_t(3)); }); })});
(void)({ const Value t16951 = S37_12138; ({ const Value t16952[] = {({ const Value t16953 = Value(function(w1101, "", 0, {a2_12140, c2_12144}, 0)); call(t16953, undefined, nullptr, uint32_t(0)); })}; invoke(t16951, NM(283), SITE(10921), t16952, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16954 = c2_12144; ({ const Value t16955[] = {p_12146}; invoke(t16954, NM(899), SITE(10922), t16955, uint32_t(1)); }); })});
(void)({ const Value t16956 = c2_12144; invoke(t16956, NM(900), SITE(10923), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16957 = S37_12138; ({ const Value t16958[] = {Value(2.0)}; invoke(t16957, NM(822), SITE(10924), t16958, uint32_t(1)); }); })});
(void)({ const Value t16959 = S37_12138; ({ const Value t16960[] = {TX(718), Value((-10.0)), c2_12144}; invoke(t16959, NM(870), SITE(10925), t16960, uint32_t(3)); }); });
(void)({ const Value t16961 = c2_12144; invoke(t16961, NM(922), SITE(10926), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t16962 = a2_12140; ({ const Value t16963[] = {Value(1.0)}; invoke(t16962, NM(892), SITE(10927), t16963, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30066
static Sleeper g1118(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12202 = c.fn->held_()[0]; const Value f3_12196 = c.fn->held_()[1]; const Value S37_12193 = c.fn->held_()[2];  
(void)({ const Value t17593 = TX(1132); set(b_12202, NM(914), t17593, SITE(11366)); t17593; });
(void)(co_await Each{({ const Value t17594 = b_12202; ({ const Value t17595[] = {({ Value t17598 = get(f3_12196, NM(0), SITE(11367)); add(t17598, ({ const Value t17596 = S37_12193; ({ const Value t17597[] = {Value((-1.8)), Value(1.4)}; invoke(t17596, NM(86), SITE(11368), t17597, uint32_t(2)); }); })); }), get(b_12202, NM(74), SITE(11369)), made(SHAPE(169), {Value(1.8)})}; invoke(t17594, NM(886), SITE(11370), t17595, uint32_t(3)); }); })});
(void)({ const Value t17599 = TX(1133); set(b_12202, NM(914), t17599, SITE(11371)); t17599; });
(void)({ const double t17600 = 1.0; set(b_12202, NM(727), Value(t17600), SITE(11372)); t17600; });
(void)(co_await Each{({ const Value t17601 = S37_12193; ({ const Value t17602[] = {({ const Value t17603 = S37_12193; ({ const Value t17604[] = {Value(2.0), Value(5.0)}; invoke(t17603, NM(86), SITE(11373), t17604, uint32_t(2)); }); })}; invoke(t17601, NM(822), SITE(11374), t17602, uint32_t(1)); }); })});
(void)({ const double t17605 = 0.0; set(b_12202, NM(727), Value(t17605), SITE(11375)); t17605; });
co_return undefined;
}
Value w1118(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1118(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30367
Value w1159(const Call& c) { (void)c;     Value q2_12273 = c[0]; 
return ({ const Value t18194 = q2_12273; ({ const Value t18195[] = {TX(743), Value(3.0)}; invoke(t18194, NM(890), SITE(11804), t18195, uint32_t(2)); }); });
}
// function 30571
static Sleeper g1178(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12326 = c[0]; 
Value g_12327 = ({ const Value t18464[] = {S37_12326}; call(G.truck_930, undefined, t18464, uint32_t(1)); }); Value a2_12328 = ({ const Value t18465 = S37_12326; ({ const Value t18466[] = {TX(670), (truthy(g_12327) ? TX(32) : ({ const Value t18467 = S37_12326; ({ const Value t18468[] = {TX(35), TX(32)}; invoke(t18467, NM(887), SITE(11950), t18468, uint32_t(2)); }); }))}; invoke(t18465, NM(888), SITE(11951), t18466, uint32_t(2)); }); }); const Value t18470 = listOf((truthy(g_12327) ? ({ const Value t18469[] = {S37_12326, g_12327}; call(G.ends_931, undefined, t18469, uint32_t(2)); }) : listed({add(get(S37_12326, NM(0), SITE(11952)), Value(6.0))}))); Value b_12329 = element(t18470, 0.0);
(void)(co_await Each{({ const Value t18471 = a2_12328; ({ const Value t18472[] = {Value((num(b_12329) - 0.7)), (truthy(g_12327) ? Value(23.9) : get(G.Z_938, NM(508), SITE(11953))), made(SHAPE(169), {Value(1.1)})}; invoke(t18471, NM(886), SITE(11954), t18472, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18473 = a2_12328; ({ const Value t18474[] = {TX(663), Value(1.2), made(SHAPE(171), {Value((-1.0))})}; invoke(t18473, NM(890), SITE(11955), t18474, uint32_t(3)); }); })});
(void)({ const double t18475 = 1.0; set(a2_12328, NM(85), Value(t18475), SITE(11956)); t18475; });
(void)({ const Value t18476 = S37_12326; ({ const Value t18477[] = {TX(1187), Value((-27.0)), a2_12328, Value(0.6)}; invoke(t18476, NM(870), SITE(11957), t18477, uint32_t(4)); }); });
Value p_12330 = ({ const Value t18478 = S37_12326; ({ const Value t18479[] = {TX(1188), add(get(a2_12328, NM(0), SITE(11958)), Value(0.16)), Value((num(get(a2_12328, NM(74), SITE(11959))) - 0.02)), made(SHAPE(203), {Value(0.8)})}; invoke(t18478, NM(895), SITE(11960), t18479, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18480 = a2_12328; ({ const Value t18481[] = {TX(1189), ({ const Value t18482 = S37_12326; ({ const Value t18483[] = {Value(7.0), Value(14.0)}; invoke(t18482, NM(86), SITE(11961), t18483, uint32_t(2)); }); })}; invoke(t18480, NM(890), SITE(11962), t18481, uint32_t(2)); }); })});
(void)({ const bool t18484 = true; set(p_12330, NM(896), Value(t18484), SITE(11963)); t18484; });
(void)({ const Value t18485 = S37_12326; ({ const Value t18486[] = {TX(976), add(get(a2_12328, NM(0), SITE(11964)), Value(0.4)), get(a2_12328, NM(74), SITE(11965)), Value(90.0), made(SHAPE(184), {Value(0.3)})}; invoke(t18485, NM(901), SITE(11966), t18486, uint32_t(5)); }); });
if (truthy(({ const Value t18487 = S37_12326; ({ const Value t18488[] = {Value(0.4)}; invoke(t18487, NM(571), SITE(11967), t18488, uint32_t(1)); }); }))) {
(void)({ const Value t18489 = a2_12328; ({ const Value t18490[] = {TX(1190), Value((-22.0))}; invoke(t18489, NM(935), SITE(11968), t18490, uint32_t(2)); }); });
}
if (truthy(({ const Value t18491 = S37_12326; ({ const Value t18492[] = {Value(0.3)}; invoke(t18491, NM(571), SITE(11969), t18492, uint32_t(1)); }); }))) {
(void)({ const Value t18493 = S37_12326; ({ const Value t18494[] = {TX(1191), Value((-20.0)), a2_12328}; invoke(t18493, NM(870), SITE(11970), t18494, uint32_t(3)); }); });
}
(void)({ const Value t18495 = S37_12326; ({ const Value t18496[] = {TX(1192), Value((-28.0)), a2_12328, Value(0.5)}; invoke(t18495, NM(870), SITE(11971), t18496, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18497 = a2_12328; ({ const Value t18498[] = {TX(689), Value(0.8)}; invoke(t18497, NM(890), SITE(11972), t18498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18499 = a2_12328; ({ const Value t18500[] = {TX(743), Value(1.5)}; invoke(t18499, NM(890), SITE(11973), t18500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18501 = a2_12328; ({ const Value t18502[] = {Value((truthy(g_12327) ? 1.0 : 0.0))}; invoke(t18501, NM(892), SITE(11974), t18502, uint32_t(1)); }); })});
co_return undefined;
}
Value w1178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 31665
static Sleeper g1303(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12702 = c[0]; Value a2_12703 = c[1]; Value b_12704 = c[2]; Value secs_12705 = c[3]; 
(void)({ const Value t20813 = a2_12703; ({ const Value t20814[] = {b_12704}; invoke(t20813, NM(351), SITE(13460), t20814, uint32_t(1)); }); });
(void)({ const Value t20815 = b_12704; ({ const Value t20816[] = {a2_12703}; invoke(t20815, NM(351), SITE(13461), t20816, uint32_t(1)); }); });
Value t_12706 = secs_12705; Value who4_12707 = Value(0.0);
while (less(t_12706, Value(0.0), 1)) {
{
Value s2_12708 = ({ const Value t20817 = S37_12702; ({ const Value t20818[] = {Value(2.0), Value(5.0)}; invoke(t20817, NM(86), SITE(13462), t20818, uint32_t(2)); }); });
(void)(t_12706 = Value((num(t_12706) - num(s2_12708))));
const Value t20819 = listOf((truthy(who4_12707) ? listed({a2_12703, b_12704}) : listed({b_12704, a2_12703}))); Value p_12709 = element(t20819, 0.0); Value q2_12710 = element(t20819, 1.0);
(void)(who4_12707 = Value(!truthy(who4_12707)));
(void)({ const Value t20820 = TX(45); set(p_12709, NM(84), t20820, SITE(13463)); t20820; });
(void)({ const Value t20823 = ({ const Value t20821 = S37_12702; ({ const Value t20822[] = {TX(47), TX(922), TX(743), TX(48)}; invoke(t20821, NM(887), SITE(13464), t20822, uint32_t(4)); }); }); set(q2_12710, NM(84), t20823, SITE(13465)); t20823; });
(void)({ const double t20825 = ({ const double t20824 = 0.0; set(q2_12710, NM(93), Value(t20824), SITE(13466)); t20824; }); set(p_12709, NM(93), Value(t20825), SITE(13467)); t20825; });
if (truthy(({ const Value t20826 = S37_12702; ({ const Value t20827[] = {Value(0.18)}; invoke(t20826, NM(571), SITE(13468), t20827, uint32_t(1)); }); }))) {
{
(void)({ const Value t20828 = TX(712); set(q2_12710, NM(84), t20828, SITE(13469)); t20828; });
(void)({ const Value t20829 = S37_12702; ({ const Value t20830[] = {(truthy(get(q2_12710, NM(108), SITE(13470))) ? TX(1015) : TX(713)), Value((-20.0)), q2_12710}; invoke(t20829, NM(870), SITE(13471), t20830, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t20831 = S37_12702; ({ const Value t20832[] = {s2_12708}; invoke(t20831, NM(822), SITE(13472), t20832, uint32_t(1)); }); })});
}
}
(void)({ const Value t20834 = ({ const Value t20833 = TX(48); set(b_12704, NM(84), t20833, SITE(13473)); t20833; }); set(a2_12703, NM(84), t20834, SITE(13474)); t20834; });
co_return undefined;
}
Value w1303(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1303(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// B8 32935
Value f1317(Value id_12789, double r_12790, Value o_12791, Value f3_12792, Value P14_12776, Value MO_12777) { 
return ({ const Value t21320[] = {id_12789, Value(r_12790), ({ Obj* t21321 = object(4); t21321->put(NM(868), MO_12777); t21321->put(NM(291), Value(1.0)); t21321->put(NM(463), Value(true)); copyInto(t21321, o_12791); Value{t21321}; }), f3_12792}; call(P14_12776, undefined, t21320, uint32_t(4)); });
}
// function 33198
static Sleeper g1356(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12888 = c[0]; 
Value t_12889 = ({ const Value t21971 = S37_12888; ({ const Value t21972[] = {TX(867), TX(35)}; invoke(t21971, NM(888), SITE(14216), t21972, uint32_t(2)); }); }); Value l_12890 = ({ const Value t21973[] = {S37_12888, listed({TX(653), TX(893), TX(652)}), Value(3.0)}; call(G.group4_949, undefined, t21973, uint32_t(3)); });
(void)({ const Value t21974 = ({ 0.0; undefined; }); set(t_12889, NM(10), t21974, SITE(14217)); t21974; });
(void)({ const Value t21975 = TX(1314); set(t_12889, NM(623), t21975, SITE(14218)); t21975; });
(void)({ const Value t21976 = l_12890; ({ const Value t21977[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t21976, NM(12), SITE(14219), t21977, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21978 = S37_12888; ({ Arr* t21979 = array(2); t21979->push(({ const Value t21980 = t_12889; ({ const Value t21981[] = {add(get(S37_12888, NM(0), SITE(14220)), Value(2.2)), get(S37_12888, NM(74), SITE(14221))}; invoke(t21980, NM(886), SITE(14222), t21981, uint32_t(2)); }); })); spread(t21979, ({ const Value t21982 = l_12890; ({ const Value t21983[] = {Value(function(w1358, "", 2, {S37_12888}, 2))}; invoke(t21982, NM(41), SITE(14223), t21983, uint32_t(1)); }); })); const Value t21979r = invoke(t21978, NM(232), SITE(14224), t21979->a, uint32_t(t21979->n)); keep(t21979); t21979r; }); })});
(void)({ const double t21984 = (-1.0); set(t_12889, NM(85), Value(t21984), SITE(14225)); t21984; });
(void)({ const Value t21985 = l_12890; ({ const Value t21986[] = {Value(function(w1359, "", 1, {}, 2))}; invoke(t21985, NM(12), SITE(14226), t21986, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21987 = S37_12888; ({ Arr* t21988 = array(2); t21988->push(({ const Value t21989 = t_12889; ({ const Value t21990[] = {TX(45), Value(4.0)}; invoke(t21989, NM(890), SITE(14227), t21990, uint32_t(2)); }); })); spread(t21988, ({ const Value t21991 = l_12890; ({ const Value t21992[] = {Value(function(w1360, "", 1, {}, 2))}; invoke(t21991, NM(41), SITE(14228), t21992, uint32_t(1)); }); })); const Value t21988r = invoke(t21987, NM(232), SITE(14229), t21988->a, uint32_t(t21988->n)); keep(t21988); t21988r; }); })});
(void)(co_await Each{({ const Value t21993[] = {S37_12888, t_12889, add(get(S37_12888, NM(0), SITE(14230)), Value(0.6)), Value(0.12)}; call(G.bound_5355, undefined, t21993, uint32_t(4)); })});
(void)({ const double t21994 = (-1.0); set(t_12889, NM(85), Value(t21994), SITE(14231)); t21994; });
for (Walk t21995(l_12890); t21995.next();) { Value a2_12896 = t21995.now();
{
Value x_12897 = get(a2_12896, NM(0), SITE(14232));
(void)(co_await Each{({ const Value t21996[] = {S37_12888, a2_12896, add(x_12897, Value(1.6)), ({ const Value t21997 = S37_12888; ({ const Value t21998[] = {Value(0.3), Value(0.9)}; invoke(t21997, NM(86), SITE(14233), t21998, uint32_t(2)); }); })}; call(G.bound_5355, undefined, t21996, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21999 = a2_12896; ({ const Value t22000[] = {({ const Value t22001 = S37_12888; ({ const Value t22002[] = {TX(796), TX(907), TX(712)}; invoke(t22001, NM(887), SITE(14234), t22002, uint32_t(3)); }); }), Value(1.6)}; invoke(t21999, NM(890), SITE(14235), t22000, uint32_t(2)); }); })});
(void)({ const double t22003 = (-1.0); set(a2_12896, NM(85), Value(t22003), SITE(14236)); t22003; });
(void)(co_await Each{({ const Value t22004 = a2_12896; ({ const Value t22005[] = {x_12897, get(S37_12888, NM(74), SITE(14237))}; invoke(t22004, NM(886), SITE(14238), t22005, uint32_t(2)); }); })});
(void)({ const double t22006 = 1.0; set(a2_12896, NM(85), Value(t22006), SITE(14239)); t22006; });
}
}
(void)({ const Value t22007 = S37_12888; ({ const Value t22008[] = {TX(713), Value((-20.0)), element(l_12890, 0.0)}; invoke(t22007, NM(870), SITE(14240), t22008, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22009 = S37_12888; ({ Arr* t22010 = array(2); t22010->push(({ const Value t22011 = t_12889; ({ const Value t22012[] = {TX(797), Value(2.0)}; invoke(t22011, NM(890), SITE(14241), t22012, uint32_t(2)); }); })); spread(t22010, ({ const Value t22013 = l_12890; ({ const Value t22014[] = {Value(function(w1361, "", 1, {}, 2))}; invoke(t22013, NM(41), SITE(14242), t22014, uint32_t(1)); }); })); const Value t22010r = invoke(t22009, NM(232), SITE(14243), t22010->a, uint32_t(t22010->n)); keep(t22010); t22010r; }); })});
(void)(co_await Each{({ const Value t22015 = S37_12888; ({ Arr* t22016 = array(2); t22016->push(({ const Value t22017 = t_12889; ({ const Value t22018[] = {Value(1.0)}; invoke(t22017, NM(892), SITE(14244), t22018, uint32_t(1)); }); })); spread(t22016, ({ const Value t22019 = l_12890; ({ const Value t22020[] = {Value(function(w1362, "", 1, {}, 2))}; invoke(t22019, NM(41), SITE(14245), t22020, uint32_t(1)); }); })); const Value t22016r = invoke(t22015, NM(232), SITE(14246), t22016->a, uint32_t(t22016->n)); keep(t22016); t22016r; }); })});
co_return undefined;
}
Value w1356(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1356(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33233
Value w1366(const Call& c) { (void)c;     Value a2_12906 = c[0]; 
return ({ const Value t22079 = a2_12906; ({ const Value t22080[] = {TX(663), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t22079, NM(890), SITE(14284), t22080, uint32_t(3)); }); });
}
// T4 33398
Value f1393(Value x2_12986, Value z2_12987) { Globals& G = *now_; 
return ((less(z2_12987, Value(24.8), 1) && less(z2_12987, Value(26.0), 0)) ? ({ const Value t22348 = G.TABLES_895; ({ const Value t22349[] = {Value(function(w1394, "", 1, {x2_12986}, 2))}; invoke(t22348, NM(326), SITE(14464), t22349, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// go4 40738
Value w1499(const Call& c) { (void)c;   Box* open10_13861 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_13854 = c.fn->held_()[1];  Value x_13912 = c[0]; Value y_13913 = c[1]; 
if (truthy(open10_13861->v)) {
(void)({ const Value t24376 = p_13854; ({ const Value t24377[] = {x_13912, y_13913}; invoke(t24376, NM(138), SITE(16019), t24377, uint32_t(2)); }); });
} else {
{
(void)({ const Value t24378 = p_13854; ({ const Value t24379[] = {x_13912, y_13913}; invoke(t24378, NM(139), SITE(16020), t24379, uint32_t(2)); }); });
(void)(open10_13861->v = Value(true));
}
}
return undefined;
}
// function 41322
Value w1563(const Call& c) { Globals& G = *now_; (void)c;   const Value g_14330 = c.fn->held_()[0]; const Value lum2_14276 = c.fn->held_()[1]; const Value fill_14275 = c.fn->held_()[2]; const Value pale2_14278 = c.fn->held_()[3]; const Value own8_14331 = c.fn->held_()[4];  Value t_14332 = c[0]; Value n3_14333 = c[1]; 
return ({ const Value t25265 = g_14330; ({ const Value t25266[] = {t_14332, (less(lum2_14276, Value(0.2), 0) ? (truthy(n3_14333) ? ({ const Value t25267[] = {fill_14275, TX(1470), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_14333)}; call(G.mix4_1122, undefined, t25267, uint32_t(3)); }) : ({ const Value t25268[] = {fill_14275, pale2_14278, Value(0.16)}; call(G.mix4_1122, undefined, t25268, uint32_t(3)); })) : ({ const Value t25269[] = {own8_14331, TX(1471), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_14333)}; call(G.mix4_1122, undefined, t25269, uint32_t(3)); }))}; invoke(t25265, NM(226), SITE(16673), t25266, uint32_t(2)); }); });
}
// function 42746
Value w1644(const Call& c) { (void)c;   const Value c2_14664 = c.fn->held_()[0];  Value p_14849 = c[0]; Value i_14850 = c[1]; 
return ({ const Value t26945 = c2_14664; const Value t26946 = element(t26945, (truthy(i_14850) ? TX(87) : TX(88))); ({ const Value t26947[] = {element(p_14849, 0.0), Value((({ Value t26948 = element(p_14849, 1.0); (num(t26948) - num(element(p_14849, 2.0))); }) - 1.0))}; call(t26946, t26945, t26947, uint32_t(2)); }); });
}
// to 43854
Value f1707(Value X_15317, Value i_15318, Value M6_15263, Value bare6_15276, Value on13_15305, Value Q_15262, Box* pen7_15313, Value z_15301, Value PX_15251, Value PY_15252, Value H5_15268, Value c2_15250, Box* any2_15310) { 
if (truthy(({ const Value t27682 = ({ const bool t27679 = (less(i_15318, Value(0.0), 0) || less(i_15318, M6_15263, 1)); t27679 ? Value(t27679) : element(bare6_15276, i_15318); }); truthy(t27682) ? t27682 : ({ const Value t27681 = on13_15305; !truthy(t27681) ? t27681 : Value(!truthy(({ const Value t27680[] = {element(Q_15262, i_15318), i_15318}; call(on13_15305, undefined, t27680, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_15313->v = Value(false));
return undefined;
}
}
Value Z5_15319 = (equal(Value(kindOf(z_15301)), TX(1581)) ? z_15301 : ({ const Value t27683[] = {i_15318}; call(z_15301, undefined, t27683, uint32_t(1)); })); Value x_15320 = ({ const Value t27684[] = {X_15317, Z5_15319}; call(PX_15251, undefined, t27684, uint32_t(2)); }); Value y_15321 = ({ const Value t27685[] = {({ const Value t27686[] = {X_15317}; call(H5_15268, undefined, t27686, uint32_t(1)); }), Z5_15319}; call(PY_15252, undefined, t27685, uint32_t(2)); });
if (truthy(pen7_15313->v)) { (void)({ const Value t27687 = c2_15250; ({ const Value t27688[] = {x_15320, y_15321}; invoke(t27687, NM(138), SITE(18323), t27688, uint32_t(2)); }); });
 } else { (void)({ const Value t27689 = c2_15250; ({ const Value t27690[] = {x_15320, y_15321}; invoke(t27689, NM(139), SITE(18324), t27690, uint32_t(2)); }); });
 }
(void)(pen7_15313->v = (any2_15310->v = Value(true)));
return undefined;
}
// function 44013
Value w1751(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_15430 = c.fn->held_()[0];  Value i_15438 = c[0]; 
return ({ const Value t27792[] = {element(get(R3_15430, NM(1121), SITE(18398)), i_15438)}; call(G.farOf_43, undefined, t27792, uint32_t(1)); });
}
// fetchLive 46454
static Sleeper g1811(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place6_16486 = c[0]; Value t29534 = c[1]; if (t29534.undef()) t29534 = get(global(NM(1080), SITE(19308)), NM(1213), SITE(19309)); Value get_16487 = t29534; 
{ bool t29537 = false; Value t29536; try {
Value u_16488 = glue({TX(1605), get(place6_16486, NM(367), SITE(19310)), TX(1606), get(place6_16486, NM(1214), SITE(19311)), TX(1607)}); Value stop2_16489 = construct(global(NM(1215), SITE(19312)), nullptr, uint32_t(0)); Value k_16490 = ({ const Value t29538[] = {Value(function(w1812, "", 0, {stop2_16489}, 2)), Value(8000.0)}; call(global(NM(999), SITE(19313)), undefined, t29538, uint32_t(2)); }); Value r_16491 = (co_await Wait{({ const Value t29539[] = {u_16488, made(SHAPE(319), {get(stop2_16489, NM(1216), SITE(19314)), TX(1608), TX(1609)})}; call(get_16487, undefined, t29539, uint32_t(2)); })});
(void)({ const Value t29540[] = {k_16490}; call(global(NM(1219), SITE(19315)), undefined, t29540, uint32_t(1)); });
if (!truthy(get(r_16491, NM(1220), SITE(19316)))) {
co_return null;
}
Value d_16492 = (co_await Wait{({ const Value t29541 = r_16491; invoke(t29541, NM(1221), SITE(19317), nullptr, uint32_t(0)); })});
co_return f1814(d_16492);
}
 catch (Thrown& t29535) { t29537 = true; t29536 = t29535.v; } if (t29537) { 
co_return null;
} }
}
Value w1811(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1811(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fromReport 46471
Value f1814(Value d_16498) { Globals& G = *now_; 
Value c2_16499 = ({ Value t29553; t29553 = ({ const Value t29554 = d_16498; if (t29554.none()) goto L29552; get(t29554, NM(1225), SITE(19328)); }); L29552: t29553; });
if (((!truthy(c2_16499) || !truthy(({ const Value t29555 = global(NM(1012), SITE(19329)); ({ const Value t29556[] = {get(c2_16499, NM(1226), SITE(19330))}; invoke(t29555, NM(1227), SITE(19331), t29556, uint32_t(1)); }); }))) || !truthy(({ const Value t29557 = global(NM(1012), SITE(19332)); ({ const Value t29558[] = {get(c2_16499, NM(1228), SITE(19333))}; invoke(t29557, NM(1227), SITE(19334), t29558, uint32_t(1)); }); })))) {
return null;
}
Value k_16500 = get(c2_16499, NM(1228), SITE(19335)); double i_16502 = (num(f1815(get(c2_16499, NM(1229), SITE(19336)))) * 4.0);
Value least_16503 = ({ const Value t29559 = element(made(SHAPE(321), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_16500); truthy(t29559) ? t29559 : Value(0.0); }); Value rain2_16504 = ({ const Value t29560[] = {Value(Jmax(num(least_16503), ((i_16502 > 0.1) ? Jpow((i_16502 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp_25, undefined, t29560, uint32_t(1)); }); Value w_16505 = f1815(get(c2_16499, NM(1252), SITE(19337))); Value see3_16506 = (truthy(({ const Value t29561 = global(NM(1012), SITE(19339)); ({ const Value t29562[] = {get(c2_16499, NM(1253), SITE(19340))}; invoke(t29561, NM(1227), SITE(19341), t29562, uint32_t(1)); }); })) ? get(c2_16499, NM(1253), SITE(19338)) : Value(20000.0));
Value fog_16507 = (((equal(k_16500, Value(45.0)) || equal(k_16500, Value(48.0))) || less(see3_16506, Value(1000.0), 0)) ? ({ const Value t29563[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_16506)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp_25, undefined, t29563, uint32_t(1)); }) : Value(((less(see3_16506, Value(5000.0), 0) && less(rain2_16504, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_16508 = (num(f1815(get(c2_16499, NM(1254), SITE(19342)))) / 100.0); double lo_16509 = (truthy(({ const Value t29564 = global(NM(1012), SITE(19344)); ({ const Value t29565[] = {get(c2_16499, NM(1255), SITE(19345))}; invoke(t29564, NM(1227), SITE(19346), t29565, uint32_t(1)); }); })) ? (num(get(c2_16499, NM(1255), SITE(19343))) / 100.0) : cc_16508); double mi_16510 = (num(f1815(get(c2_16499, NM(1256), SITE(19347)))) / 100.0); double hi_16511 = (num(f1815(get(c2_16499, NM(1257), SITE(19348)))) / 100.0); double open10_16512 = (1.0 - Jmax(lo_16509, (0.8 * mi_16510)));
return made(SHAPE(322), {Value(lo_16509), Value(mi_16510), Value(hi_16511), ({ const Value t29566[] = {Value(((1.1 * open10_16512) + 0.1))}; call(G.clamp_25, undefined, t29566, uint32_t(1)); }), ({ const Value t29567[] = {Value(((1.15 * open10_16512) + 0.08))}; call(G.clamp_25, undefined, t29567, uint32_t(1)); }), Value(cc_16508), rain2_16504, Value(((equal(k_16500, Value(96.0)) || equal(k_16500, Value(99.0))) ? 0.6 : 0.0)), fog_16507, w_16505, ({ const Value t29568[] = {Value(((num(f1815(get(c2_16499, NM(1264), SITE(19349)))) - num(w_16505)) / 10.0))}; call(G.clamp_25, undefined, t29568, uint32_t(1)); }), Value(({ Value t29569 = f1815(get(c2_16499, NM(1265), SITE(19350))); (num(t29569) * G.RAD5_1259); })), Value((less(k_16500, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_16499, NM(1226), SITE(19351)), f1815(get(d_16498, NM(1262), SITE(19352))), (less(see3_16506, Value(1000.0), 0) ? Value(0.1) : ({ const Value t29570[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_16506)))) / 2.6))}; call(G.clamp_25, undefined, t29570, uint32_t(1)); })), k_16500});
}
// function 48777
Value w1850(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16621 = c.fn->held_()[0];  Value o_16809 = c[0]; 
return ({ const Value t30222[] = {({ const Value t30223 = L2_16621; ({ const Value t30224[] = {o_16809}; invoke(t30223, NM(229), SITE(19528), t30224, uint32_t(1)); }); }), ({ const Value t30225[] = {({ const Value t30226 = L2_16621; ({ const Value t30227[] = {o_16809}; invoke(t30226, NM(180), SITE(19529), t30227, uint32_t(1)); }); }), get(L2_16621, NM(207), SITE(19530)), Value(0.34)}; call(G.mixc_1313, undefined, t30225, uint32_t(3)); }), Value((0.85 * num(get(L2_16621, NM(1288), SITE(19531)))))}; call(G.mixc_1313, undefined, t30222, uint32_t(3)); });
}
// mouth 50745
Value f1897(Value X_17571, Value za_17572, Value zb_17573, Value Ha_17574, Value Hb_17575, Box* PX_17125, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { 

return listed({f1898((-3.4), za_17572, ({ const Value t32484[] = {Value((num(X_17571) - 3.4))}; call(Ha_17574, undefined, t32484, uint32_t(1)); }), PX_17125, X_17571, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119), f1898(3.4, za_17572, ({ const Value t32485[] = {add(X_17571, Value(3.4))}; call(Ha_17574, undefined, t32485, uint32_t(1)); }), PX_17125, X_17571, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119), f1898(3.4, zb_17573, ({ const Value t32486[] = {add(X_17571, Value(3.4))}; call(Hb_17575, undefined, t32486, uint32_t(1)); }), PX_17125, X_17571, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119), f1898((-3.4), zb_17573, ({ const Value t32487[] = {Value((num(X_17571) - 3.4))}; call(Hb_17575, undefined, t32487, uint32_t(1)); }), PX_17125, X_17571, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)});
}
// function 51161
Value w1932(const Call& c) { (void)c;      
return made(SHAPE(299), {({ const Value t33354 = ({ const Value t33353[] = {Value(512.0)}; construct(global(NM(1104), SITE(21585)), t33353, uint32_t(1)); }); ({ const Value t33355[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t33354, NM(134), SITE(21586), t33355, uint32_t(1)); }); }), Value(array())});
}
// strip4 52650
Value f2029(double d0_18558, double d1_18559, double a2_18560, Box* c2_17093, double z0_18548, Value z1_18549, Box* frost_17176, Value col_18551, Value q2_18547, Value world_17095, Box* land_17111, Box* PX_17125, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; 
(void)({ const Value t35293 = c2_17093->v; invoke(t35293, NM(132), SITE(22707), nullptr, uint32_t(0)); });
{ double i_18561 = 0.0;
for (; (i_18561 <= 8.0); (i_18561 = (i_18561 + 1.0))) {
(void)({ const Value t35295 = c2_17093->v; const Value t35296 = element(t35295, (truthy(i_18561) ? TX(87) : TX(88))); ({ Arr* t35297 = array(1); spread(t35297, f2028(({ const Value t35298[] = {Value(z0_18548), z1_18549, Value((i_18561 / 8.0))}; call(G.mix_26, undefined, t35298, uint32_t(3)); }), d0_18558, z0_18548, q2_18547, world_17095, land_17111, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); const Value t35297r = call(t35296, t35295, t35297->a, uint32_t(t35297->n)); keep(t35297); t35297r; }); });
} }
{ double i_18562 = 8.0;
for (; (i_18562 >= 0.0); (i_18562 = (i_18562 - 1.0))) {
(void)({ const Value t35300 = c2_17093->v; ({ Arr* t35301 = array(1); spread(t35301, f2028(({ const Value t35302[] = {Value(z0_18548), z1_18549, Value((i_18562 / 8.0))}; call(G.mix_26, undefined, t35302, uint32_t(3)); }), d1_18559, z0_18548, q2_18547, world_17095, land_17111, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); const Value t35301r = invoke(t35300, NM(138), SITE(22708), t35301->a, uint32_t(t35301->n)); keep(t35301); t35301r; }); });
} }
(void)({ const Value t35303 = c2_17093->v; invoke(t35303, NM(137), SITE(22709), nullptr, uint32_t(0)); });
(void)({ Value t35306 = c2_17093->v; ({ const Value t35305 = ({ const Value t35304[] = {f2110(col_18551, Value(0.7), snowy7_17175, white2_17140), Value(a2_18560)}; call(G.css_1312, undefined, t35304, uint32_t(2)); }); set(t35306, NM(49), t35305, SITE(22710)); t35305; }); });
(void)({ const Value t35307 = c2_17093->v; invoke(t35307, NM(134), SITE(22711), nullptr, uint32_t(0)); });
return undefined;
}
// posts3 52824
Value f2046(Value far6_18658, Box* X02_17221, Box* X12_17222, Box* RG_17107, Value world_17095, Box* blocked_17235, Box* land_17111, Box* stop2_17233, Box* near11_17229, Box* f3_17114, Box* dz_17106, Box* smear_17187, Box* mo_17100, Box* PX_17125, Box* PY_17126, Box* hot3_17312, Box* L2_17146, Box* c2_17093, Box* tunnels_17231, Box* stations_17232, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* own8_17101, Box* highK_17157, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* time_17108, Box* sky2_17128, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* now3_17168, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
{ double j_18659 = (std::floor((num(X02_17221->v) / 10.0)) - 1.0); double e_18660 = (std::ceil((num(X12_17222->v) / 10.0)) + 1.0);
for (; (j_18659 < e_18660); (j_18659 = (j_18659 + 1.0))) {
{
double X_18661 = ({ double t35564 = (j_18659 * 10.0); (t35564 + (truthy(far6_18658) ? 7.0 : 5.0)); }); Value R3_18662 = element(RG_17107->v, element(({ const Value t35565 = world_17095; ({ const Value t35566[] = {Value(X_18661)}; invoke(t35565, NM(373), SITE(22834), t35566, uint32_t(1)); }); }), 0.0)); Value kind3_18663 = ({ const Value t35568 = ({ const Value t35567 = get(R3_18662, NM(848), SITE(22835)); !t35567.none() ? t35567 : get(get(world_17095, NM(62), SITE(22836)), NM(848), SITE(22837)); }); !t35568.none() ? t35568 : TX(1685); }); double every_18664 = (equal(kind3_18663, TX(1685)) ? 5.0 : (equal(kind3_18663, TX(1583)) ? 10.0 : 1.0));
if (truthy(({ const Value t35571 = ({ const bool t35569 = equal(kind3_18663, TX(189)); t35569 ? Value(t35569) : Value(Jmod((Jmod((j_18659 - 2.0), every_18664) + every_18664), every_18664)); }); truthy(t35571) ? t35571 : Value(((equal(kind3_18663, TX(78)) && !truthy(get(R3_18662, NM(390), SITE(22838)))) && less(({ const Value t35570[] = {get(world_17095, NM(72), SITE(22839)), Value(623.0), Value((X_18661 / 260.0))}; call(G.noise_30, undefined, t35570, uint32_t(3)); }), Value(0.12), 0))); }))) {
continue;
}
if (truthy(({ const Value t35583 = ({ const Value t35580 = ({ const Value t35576 = ({ const bool t35572 = (((X_18661 < (num(X02_17221->v) - 4.0)) || less(Value(X_18661), add(X12_17222->v, Value(4.0)), 1)) || f2145(Value(X_18661), tunnels_17231, stations_17232)); t35572 ? Value(t35572) : f2186(X_18661, near11_17229); }); truthy(t35576) ? t35576 : ({ const Value t35575 = far6_18658; !truthy(t35575) ? t35575 : Value(less(({ const Value t35573 = get(land_17111->v, NM(77), SITE(22840)); ({ const Value t35574[] = {Value(X_18661), Value((-1.0))}; invoke(t35573, NM(1352), SITE(22841), t35574, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t35580) ? t35580 : ({ const Value t35579 = ({ const bool t35577 = !truthy(far6_18658); !t35577 ? Value(t35577) : stop2_17233->v; }); !truthy(t35579) ? t35579 : Value(({ double t35578 = std::fabs((X_18661 - num(get(stop2_17233->v, NM(81), SITE(22842))))); less(Value(t35578), add(get(G.STOP_527, NM(127), SITE(22843)), Value(8.0)), 0); })); }); }); truthy(t35583) ? t35583 : ({ const Value t35581 = near11_17229->v; ({ const Value t35582[] = {Value(function(w2047, "", 1, {Value(X_18661)}, 2))}; invoke(t35581, NM(8), SITE(22844), t35582, uint32_t(1)); }); }); }))) {
continue;
}
double w0_18665 = (equal(kind3_18663, TX(1583)) ? 0.06 : (equal(kind3_18663, TX(78)) ? 0.17 : 0.13)); double tall_18666 = (equal(kind3_18663, TX(1583)) ? 1.2 : (equal(kind3_18663, TX(78)) ? 0.72 : 1.02)); Value q__18667 = ({ const Value t35584 = world_17095; ({ const Value t35585[] = {Value(X_18661)}; invoke(t35584, NM(87), SITE(22845), t35585, uint32_t(1)); }); }); Value z_18668 = (truthy(far6_18658) ? ({ Value t35591 = ({ const Value t35586[] = {q__18667}; call(G.farOf_43, undefined, t35586, uint32_t(1)); }); add(t35591, (truthy(({ const Value t35589 = get(land_17111->v, NM(77), SITE(22846)); ({ const Value t35590[] = {Value(X_18661), Value((-1.0))}; invoke(t35589, NM(480), SITE(22847), t35590, uint32_t(2)); }); })) ? Value((num(({ const Value t35587[] = {q__18667, Value((-1.0))}; call(G.railOff_797, undefined, t35587, uint32_t(2)); })) - 0.12)) : ({ const Value t35588[] = {q__18667, Value((-1.0))}; call(G.postOff_798, undefined, t35588, uint32_t(2)); }))); }) : Value(({ Value t35594 = ({ const Value t35592[] = {q__18667}; call(G.nearOf_42, undefined, t35592, uint32_t(1)); }); (num(t35594) - Jmin(1.7, num(({ const Value t35593[] = {q__18667, Value(1.0)}; call(G.postOff_798, undefined, t35593, uint32_t(2)); })))); }))); double m3_18669 = (num(f3_17114->v) / num(add(z_18668, dz_17106->v))); double W6_18670 = ({ double t35598 = ((w0_18665 * m3_18669) + ((num(smear_17187->v) * m3_18669) * 0.22)); (t35598 + (truthy(({ const Value t35597 = mo_17100->v; !truthy(t35597) ? t35597 : Value(!truthy(far6_18658)); })) ? (0.3 * num(({ const Value t35595 = mo_17100->v; ({ const Value t35596[] = {Value(m3_18669)}; invoke(t35595, NM(59), SITE(22848), t35596, uint32_t(1)); }); }))) : 0.0)); }); double thin2_18671 = (Jpow(((w0_18665 * m3_18669) / W6_18670), 0.5) * (truthy(({ const Value t35599 = mo_17100->v; !truthy(t35599) ? t35599 : Value(!truthy(far6_18658)); })) ? (1.0 - (0.5 * num(get(mo_17100->v, NM(160), SITE(22849))))) : 1.0)); Value x_18672 = f2094(Value(X_18661), z_18668, carX_17120, s2_17116, f3_17114, dz_17106); double y_18673 = f2095(({ const Value t35600 = world_17095; ({ const Value t35601[] = {Value(X_18661)}; invoke(t35600, NM(338), SITE(22850), t35601, uint32_t(1)); }); }), z_18668, yh_17122, H0_17119, f3_17114, dz_17106); double g_18674 = f2185(Value(X_18661), lamps3_17159, lampK_17156, glare_17161, own8_17101, highK_17157);
(void)({ Value t35607 = c2_17093->v; ({ const Value t35606 = ({ const Value t35602[] = {({ const Value t35603[] = {(equal(kind3_18663, TX(1583)) ? ({ const Value t35604 = L2_17146->v; ({ const Value t35605[] = {listed({Value(150.0), Value(156.0), Value(156.0)})}; invoke(t35604, NM(229), SITE(22851), t35605, uint32_t(1)); }); }) : listed({Value(214.0), Value(218.0), Value(218.0)})), get(L2_17146->v, NM(62), SITE(22852)), Value(((0.55 * num(get(L2_17146->v, NM(179), SITE(22853)))) * (1.0 - g_18674)))}; call(G.mixc_1313, undefined, t35603, uint32_t(3)); }), Value((0.95 * thin2_18671))}; call(G.css_1312, undefined, t35602, uint32_t(2)); }); set(t35607, NM(49), t35606, SITE(22854)); t35606; }); });
(void)({ const Value t35608 = c2_17093->v; ({ const Value t35609[] = {Value((num(x_18672) - (W6_18670 / 2.0))), Value((y_18673 - (tall_18666 * m3_18669))), Value(W6_18670), Value((tall_18666 * m3_18669))}; invoke(t35608, NM(235), SITE(22855), t35609, uint32_t(4)); }); });
if (equal(kind3_18663, TX(1685))) {
{
(void)({ Value t35612 = c2_17093->v; ({ const Value t35611 = ({ const Value t35610[] = {G.BLACK6_1389, Value((0.85 * thin2_18671))}; call(G.css_1312, undefined, t35610, uint32_t(2)); }); set(t35612, NM(49), t35611, SITE(22856)); t35611; }); });
(void)({ const Value t35613 = c2_17093->v; ({ const Value t35614[] = {Value((num(x_18672) - (W6_18670 / 2.0))), Value((y_18673 - (0.86 * m3_18669))), Value(W6_18670), Value((0.26 * m3_18669))}; invoke(t35613, NM(235), SITE(22857), t35614, uint32_t(4)); }); });
(void)({ Value t35618 = c2_17093->v; ({ const Value t35617 = ((g_18674 > 0.02) ? ({ const Value t35615[] = {G.LAMP_1388, Value((g_18674 * thin2_18671))}; call(G.css_1312, undefined, t35615, uint32_t(2)); }) : ({ const Value t35616[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), Value(((0.7 * thin2_18671) * (1.0 - (0.6 * num(get(L2_17146->v, NM(179), SITE(22858)))))))}; call(G.css_1312, undefined, t35616, uint32_t(2)); })); set(t35618, NM(49), t35617, SITE(22859)); t35617; }); });
(void)({ const Value t35619 = c2_17093->v; ({ const Value t35620[] = {Value((num(x_18672) - (W6_18670 * 0.3))), Value((y_18673 - (0.82 * m3_18669))), Value((W6_18670 * 0.6)), Value((0.17 * m3_18669))}; invoke(t35619, NM(235), SITE(22860), t35620, uint32_t(4)); }); });
}
} else {
if (equal(kind3_18663, TX(1583))) {
{
(void)({ Value t35625 = c2_17093->v; ({ const Value t35624 = ({ const Value t35621[] = {((g_18674 > 0.02) ? ({ const Value t35622[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), G.LAMP_1388, Value(g_18674)}; call(G.mixc_1313, undefined, t35622, uint32_t(3)); }) : listed({Value(225.0), Value(228.0), Value(228.0)})), Value((thin2_18671 * num(({ const Value t35623[] = {Value((0.9 - (0.6 * num(get(L2_17146->v, NM(179), SITE(22861)))))), Value(1.0), Value(g_18674)}; call(G.mix_26, undefined, t35623, uint32_t(3)); }))))}; call(G.css_1312, undefined, t35621, uint32_t(2)); }); set(t35625, NM(49), t35624, SITE(22862)); t35624; }); });
(void)({ const Value t35626 = c2_17093->v; ({ const Value t35627[] = {Value((num(x_18672) - (Jmax(W6_18670, (0.1 * m3_18669)) / 2.0))), Value((y_18673 - (1.18 * m3_18669))), Value(Jmax(W6_18670, (0.1 * m3_18669))), Value((0.12 * m3_18669))}; invoke(t35626, NM(235), SITE(22863), t35627, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t35633 = c2_17093->v; ({ const Value t35632 = ({ const Value t35628[] = {({ const Value t35629[] = {({ const Value t35630 = L2_17146->v; ({ const Value t35631[] = {listed({Value(196.0), Value(54.0), Value(44.0)})}; invoke(t35630, NM(229), SITE(22864), t35631, uint32_t(1)); }); }), listed({Value(255.0), Value(92.0), Value(72.0)}), Value(g_18674)}; call(G.mixc_1313, undefined, t35629, uint32_t(3)); }), Value((0.95 * thin2_18671))}; call(G.css_1312, undefined, t35628, uint32_t(2)); }); set(t35633, NM(49), t35632, SITE(22865)); t35632; }); });
(void)({ const Value t35634 = c2_17093->v; ({ const Value t35635[] = {Value((num(x_18672) - (W6_18670 / 2.0))), Value((y_18673 - (tall_18666 * m3_18669))), Value(W6_18670), Value((0.2 * m3_18669))}; invoke(t35634, NM(235), SITE(22866), t35635, uint32_t(4)); }); });
}
}
}
Value ring5_18675 = ({ const Value t35636[] = {Value(((g_18674 - 0.25) / 0.6))}; call(G.clamp_25, undefined, t35636, uint32_t(1)); });
if (less(ring5_18675, Value(0.0), 1)) {
{
(void)({ Value t35639 = c2_17093->v; ({ const Value t35638 = ({ const Value t35637[] = {G.LAMP_1388, Value(((0.05 * num(ring5_18675)) * thin2_18671))}; call(G.css_1312, undefined, t35637, uint32_t(2)); }); set(t35639, NM(49), t35638, SITE(22867)); t35638; }); });
(void)({ const Value t35640 = c2_17093->v; invoke(t35640, NM(132), SITE(22868), nullptr, uint32_t(0)); });
(void)({ const Value t35641 = c2_17093->v; ({ const Value t35642[] = {x_18672, Value((y_18673 - ((0.74 * tall_18666) * m3_18669))), Value(5.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t35641, NM(146), SITE(22869), t35642, uint32_t(5)); }); });
(void)({ const Value t35643 = c2_17093->v; invoke(t35643, NM(134), SITE(22870), nullptr, uint32_t(0)); });
(void)({ Value t35645; t35645 = ({ const Value t35646 = mo_17100->v; if (t35646.none()) goto L35644; ({ const Value t35647[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), x_18672, Value((y_18673 - ((0.74 * tall_18666) * m3_18669))), Value(m3_18669), G.LAMP_1388, ring5_18675}; invoke(t35646, NM(217), SITE(22871), t35647, uint32_t(6)); }); }); L35644: t35645; });
}
}
}
} }
return undefined;
}
Value w2046(const Call& c) { (void)c; Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17095 = c.fn->held_()[3]; Box* blocked_17235 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_17233 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* hot3_17312 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* tunnels_17231 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stations_17232 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* highK_17157 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[34].b); const Value box10_17094 = c.fn->held_()[35]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[36].b); const Value st4_17096 = c.fn->held_()[37]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2046(c[0], X02_17221, X12_17222, RG_17107, world_17095, blocked_17235, land_17111, stop2_17233, near11_17229, f3_17114, dz_17106, smear_17187, mo_17100, PX_17125, PY_17126, hot3_17312, L2_17146, c2_17093, tunnels_17231, stations_17232, carX_17120, s2_17116, yh_17122, H0_17119, lamps3_17159, lampK_17156, glare_17161, own8_17101, highK_17157, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, st4_17096, v_17103, vel_17102, k_17113, bot_17123, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193)); }
// street9 52858
Value f2048(Value t_18677, Box* X02_17221, Box* X12_17222, Box* f3_17114, Box* dz_17106, Box* smear_17187, Box* near11_17229, Box* PX_17125, Box* PY_17126, Value world_17095, Box* L2_17146, Box* glare_17161, Box* c2_17093, Box* thick_17163, Box* line8_17182, Box* mo_17100, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Box* land_17111, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* time_17108, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
{ Box* X_18678 = box(Value((std::ceil((({ Value t35649 = add(get(t_18677, NM(81), SITE(22876)), Value(20.0)); Jmax(num(t35649), (num(X02_17221->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t35648 = false;; t35648 = true) { if (t35648) { X_18678 = box(X_18678->v); (void)(X_18678->v = add(X_18678->v, Value(35.0)));
 } if (!({ Value t35651 = X_18678->v; less(t35651, Value(({ double t35650 = (num(get(t_18677, NM(82), SITE(22877))) - 20.0); Jmin(t35650, num(add(X12_17222->v, Value(14.0)))); })), 0); })) break;
{
Value z_18679 = add(f2137(X_18678->v, world_17095), Value(1.3)); double m3_18680 = (num(f3_17114->v) / num(add(z_18679, dz_17106->v))); double up6_18681 = 8.0; double soft9_18682 = ((num(smear_17187->v) * m3_18680) * 0.35); double q2_18683 = (1.0 / (1.0 + (soft9_18682 / 14.0)));
if (truthy(({ const Value t35652 = near11_17229->v; ({ const Value t35653[] = {Value(function(w2049, "", 1, {Value(reinterpret_cast<uint64_t>(X_18678), 0)}, 2))}; invoke(t35652, NM(8), SITE(22878), t35653, uint32_t(1)); }); }))) {
continue;
}
Value x_18684 = f2094(X_18678->v, z_18679, carX_17120, s2_17116, f3_17114, dz_17106); double y_18685 = f2095(({ const Value t35654 = world_17095; ({ const Value t35655[] = {X_18678->v}; invoke(t35654, NM(338), SITE(22879), t35655, uint32_t(1)); }); }), z_18679, yh_17122, H0_17119, f3_17114, dz_17106); double top2_18686 = (y_18685 - (up6_18681 * m3_18680));
Value on13_18687 = ({ const Value t35656[] = {L2_17146->v, ({ const Value t35657[] = {get(world_17095, NM(72), SITE(22880)), Value(1400.0), Value(Jround((num(X_18678->v) / 35.0)))}; call(G.hash_29, undefined, t35657, uint32_t(3)); })}; call(G.street_1351, undefined, t35656, uint32_t(2)); }); double fall2_18688 = (num(on13_18687) * (0.12 + (0.88 * num(glare_17161->v))));
if (less(on13_18687, Value(0.01), 1)) {
{
double R3_18690 = (13.0 * m3_18680); Value g_18691 = ({ const Value t35658 = c2_17093->v; ({ const Value t35659[] = {x_18684, Value(y_18685), Value(0.0), x_18684, Value(y_18685), Value(R3_18690)}; invoke(t35658, NM(236), SITE(22881), t35659, uint32_t(6)); }); });
(void)({ const Value t35660 = g_18691; ({ const Value t35661[] = {Value(0.0), ({ const Value t35662[] = {G.WARM7_1385, Value((0.24 * fall2_18688))}; call(G.css_1312, undefined, t35662, uint32_t(2)); })}; invoke(t35660, NM(226), SITE(22882), t35661, uint32_t(2)); }); });
(void)({ const Value t35663 = g_18691; ({ const Value t35664[] = {Value(0.5), ({ const Value t35665[] = {G.WARM7_1385, Value((0.08 * fall2_18688))}; call(G.css_1312, undefined, t35665, uint32_t(2)); })}; invoke(t35663, NM(226), SITE(22883), t35664, uint32_t(2)); }); });
(void)({ const Value t35666 = g_18691; ({ const Value t35667[] = {Value(1.0), ({ const Value t35668[] = {G.WARM7_1385, Value(0.0)}; call(G.css_1312, undefined, t35668, uint32_t(2)); })}; invoke(t35666, NM(226), SITE(22884), t35667, uint32_t(2)); }); });
(void)({ const Value t35669 = c2_17093->v; invoke(t35669, NM(54), SITE(22885), nullptr, uint32_t(0)); });
(void)({ const Value t35670 = c2_17093->v; ({ const Value t35671[] = {Value(0.0), Value(y_18685)}; invoke(t35670, NM(153), SITE(22886), t35671, uint32_t(2)); }); });
(void)({ const Value t35672 = c2_17093->v; ({ const Value t35673[] = {Value(1.0), Value(0.22)}; invoke(t35672, NM(128), SITE(22887), t35673, uint32_t(2)); }); });
(void)({ const Value t35674 = c2_17093->v; ({ const Value t35675[] = {Value(0.0), Value((-y_18685))}; invoke(t35674, NM(153), SITE(22888), t35675, uint32_t(2)); }); });
(void)({ const Value t35676 = g_18691; set(c2_17093->v, NM(49), t35676, SITE(22889)); t35676; });
(void)({ const Value t35677 = c2_17093->v; ({ const Value t35678[] = {Value((num(x_18684) - R3_18690)), Value((y_18685 - R3_18690)), Value((R3_18690 * 2.0)), Value((R3_18690 * 2.0))}; invoke(t35677, NM(235), SITE(22890), t35678, uint32_t(4)); }); });
(void)({ const Value t35679 = c2_17093->v; invoke(t35679, NM(61), SITE(22891), nullptr, uint32_t(0)); });
(void)({ Value t35680 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value t35681 = G.WARM7_1385; f1863(t35680, x_18684, (top2_18686 + 2.0), y_18685, (0.5 * m3_18680), ((6.0 * m3_18680) + soft9_18682), t35681, (((0.02 + (0.42 * num(thick_17163->v))) * fall2_18688) * q2_18683)); });
}
}
(void)({ Value t35685 = c2_17093->v; ({ const Value t35684 = ({ const Value t35682[] = {({ const Value t35683[] = {line8_17182->v, G.WHITE8_1386, Value(0.15)}; call(G.mixc_1313, undefined, t35683, uint32_t(3)); }), Value((0.8 * q2_18683))}; call(G.css_1312, undefined, t35682, uint32_t(2)); }); set(t35685, NM(131), t35684, SITE(22892)); t35684; }); });
(void)({ const double t35686 = (1.5 + (soft9_18682 * 0.3)); set(c2_17093->v, NM(135), Value(t35686), SITE(22893)); t35686; });
(void)({ const Value t35687 = c2_17093->v; invoke(t35687, NM(132), SITE(22894), nullptr, uint32_t(0)); });
(void)({ const Value t35688 = c2_17093->v; ({ const Value t35689[] = {x_18684, Value(y_18685)}; invoke(t35688, NM(139), SITE(22895), t35689, uint32_t(2)); }); });
(void)({ const Value t35690 = c2_17093->v; ({ const Value t35691[] = {x_18684, Value((top2_18686 + 1.0))}; invoke(t35690, NM(138), SITE(22896), t35691, uint32_t(2)); }); });
(void)({ const Value t35692 = c2_17093->v; invoke(t35692, NM(136), SITE(22897), nullptr, uint32_t(0)); });
(void)({ Value t35698 = c2_17093->v; ({ const Value t35697 = ({ const Value t35693[] = {({ const Value t35694[] = {line8_17182->v, ({ const Value t35695[] = {G.WARM7_1385, G.WHITE8_1386, Value(0.35)}; call(G.mixc_1313, undefined, t35695, uint32_t(3)); }), on13_18687}; call(G.mixc_1313, undefined, t35694, uint32_t(3)); }), ({ const Value t35696[] = {Value(q2_18683), Value((0.45 + (0.55 * q2_18683))), on13_18687}; call(G.mix_26, undefined, t35696, uint32_t(3)); })}; call(G.css_1312, undefined, t35693, uint32_t(2)); }); set(t35698, NM(49), t35697, SITE(22898)); t35697; }); });
(void)({ const Value t35699 = c2_17093->v; ({ const Value t35700[] = {Value(((num(x_18684) - (0.7 * m3_18680)) - (soft9_18682 / 2.0))), Value(top2_18686), Value(((1.4 * m3_18680) + soft9_18682)), Value(2.4)}; invoke(t35699, NM(235), SITE(22899), t35700, uint32_t(4)); }); });
if (less(on13_18687, Value(0.01), 1)) {
(void)({ Value t35701 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); f1862(t35701, x_18684, top2_18686, (7.0 * m3_18680), G.WARM7_1385, ((0.75 * fall2_18688) * q2_18683)); });
}
if (less(on13_18687, Value(0.05), 1)) {
(void)({ Value t35703; t35703 = ({ const Value t35704 = mo_17100->v; if (t35704.none()) goto L35702; ({ const Value t35705[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), x_18684, Value((top2_18686 + 1.2)), Value(m3_18680), G.WARM7_1385, on13_18687}; invoke(t35704, NM(217), SITE(22900), t35705, uint32_t(6)); }); }); L35702: t35703; });
}
}
} }
return undefined;
}
// keep 49910
Value w2120(const Call& c) { (void)c;   Box* K_19114 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_19117 = c[0]; Value x_19118 = c[1]; Value y_19119 = c[2]; Value m3_19120 = c[3]; Value b_19121 = c[4]; Value f4_19122 = c[5]; Value mk_19123 = c[6]; 
return ({ const Value t36738[] = {K_19114->v, ({ Value t36740; t36740 = ({ const Value t36741 = mk_19123; if (t36741.none()) goto L36739; ({ const Value t36742[] = {K_19114->v}; call(t36741, undefined, t36742, uint32_t(1)); }); }); L36739: t36740; })}; call(f4_19122, undefined, t36738, uint32_t(2)); });
}
// X 53210
double f2191(Value x_19452, Box* s2_17116, Box* carX_17120, Box* dz_17106, Box* f3_17114, Value at11_19448) { 
return ({ Value t37090 = add(s2_17116->v, Value((({ double t37085 = (num(x_19452) - num(carX_17120->v)); (t37085 * num(add(Value(21.5), dz_17106->v))); }) / num(f3_17114->v)))); (num(t37090) - num(({ const Value t37089 = ({ Value t37087; t37087 = ({ const Value t37088 = at11_19448; if (t37088.none()) goto L37086; get(t37088, NM(81), SITE(23754)); }); L37086: t37087; }); truthy(t37089) ? t37089 : Value(0.0); }))); });
}
// r 56817
Value f2255(double n4_19851, Value o_19826) { Globals& G = *now_; 
return ({ const Value t38028[] = {get(o_19826, NM(72), SITE(24466)), Value(n4_19851)}; call(G.hash_29, undefined, t38028, uint32_t(2)); });
}
// haze2 56817
Value f2256(Value q2_19852, Value mixc12_19830, Value L2_19828, Value K_19821, Value z_19833) { Globals& G = *now_; 
return ({ const Value t38029[] = {q2_19852, get(L2_19828, NM(238), SITE(24467)), Value(({ double t38033 = (num(({ const Value t38030 = K_19821; ({ const Value t38031[] = {z_19833}; invoke(t38030, NM(256), SITE(24468), t38031, uint32_t(1)); }); })) * 0.8); (t38033 + (0.1 * num(({ const Value t38032[] = {z_19833, Value(1500.0), Value(9000.0)}; call(G.ease_28, undefined, t38032, uint32_t(3)); })))); }))}; call(mixc12_19830, undefined, t38029, uint32_t(3)); });
}
// ledges 57073
Value f2278(Value K_20016, Value n3_20017, Value z_20018, Value i0_20019, Value N8_20020, Value x02_20021, Value dx_20022, Value SP_20023, Value Y_20024) { Globals& G = *now_; 
const Value t38289 = K_20016; needObject(t38289); Value c2_20025 = get(t38289, NM(99), SITE(24639)); Value css11_20026 = get(t38289, NM(188), SITE(24640)); Value mixc12_20027 = get(t38289, NM(189), SITE(24641)); Value L2_20028 = get(t38289, NM(190), SITE(24642)); Value sd_20029 = get(get(K_20016, NM(90), SITE(24643)), NM(72), SITE(24644)); double m3_20030 = ({ Value t38290 = get(K_20016, NM(154), SITE(24645)); (num(t38290) / num(add(z_20018, get(K_20016, NM(249), SITE(24646))))); }); Value lit6_20031 = Value(array()); Value dark4_20032 = Value(array()); Value q2_20033 = ({ const Value t38291 = K_20016; ({ const Value t38292[] = {z_20018, ({ const Value t38293 = L2_20028; ({ const Value t38294[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t38293, NM(229), SITE(24647), t38294, uint32_t(1)); }); })}; invoke(t38291, NM(248), SITE(24648), t38292, uint32_t(2)); }); });
{ double i_20037 = ((-std::ceil(((28.0 * Jpow(m3_20030, 0.72)) / num(SP_20023)))) - 1.0);
for (; less(Value(i_20037), N8_20020, 0); (i_20037 = (i_20037 + 1.0))) {
{
Value j_20038 = add(i0_20019, Value(i_20037)); Value h4_20039 = ({ const Value t38296[] = {sd_20029, add(Value(1770.0), n3_20017), j_20038}; call(G.hash_29, undefined, t38296, uint32_t(3)); });
if (less(h4_20039, Value(0.11), 1)) {
continue;
}
Value x_20040 = add(x02_20021, Value((i_20037 * num(SP_20023)))); double w_20041 = (((5.0 + (60.0 * num(h4_20039))) * 2.4) * Jpow(m3_20030, 0.72)); double up6_20042 = (w_20041 * (0.16 + (0.2 * num(({ const Value t38297[] = {sd_20029, add(Value(1771.0), n3_20017), j_20038}; call(G.hash_29, undefined, t38297, uint32_t(3)); }))))); double e_20043 = Jround(({ double t38298 = i_20037; (t38298 + (w_20041 / num(SP_20023))); })); double tilt2_20044 = ({ double t38301 = (({ Value t38299 = f2279(e_20043, Y_20024, K_20016, i0_20019, dx_20022, z_20018, n3_20017); (num(t38299) - num(f2279(i_20037, Y_20024, K_20016, i0_20019, dx_20022, z_20018, n3_20017))); }) * 0.8); (t38301 + ((w_20041 * 0.1) * (num(({ const Value t38300[] = {sd_20029, add(Value(1773.0), n3_20017), j_20038}; call(G.hash_29, undefined, t38300, uint32_t(3)); })) - 0.5))); });
Box* y_20045 = box(({ Value t38303 = f2279(i_20037, Y_20024, K_20016, i0_20019, dx_20022, z_20018, n3_20017); add(t38303, Value(((6.0 + (46.0 * num(({ const Value t38302[] = {sd_20029, add(Value(1772.0), n3_20017), j_20038}; call(G.hash_29, undefined, t38302, uint32_t(3)); })))) * Jpow(m3_20030, 0.6)))); }));
{ double k_20047 = i_20037;
for (; (k_20047 <= e_20043); (k_20047 = (k_20047 + 1.0))) {
(void)(y_20045->v = Value(({ Value t38308 = y_20045->v; Jmax(num(t38308), ({ Value t38307 = add(f2279(k_20047, Y_20024, K_20016, i0_20019, dx_20022, z_20018, n3_20017), Value((up6_20042 * 0.45))); (num(t38307) - ({ double t38306 = (tilt2_20044 * ({ double t38305 = k_20047; (t38305 - i_20037); })); (t38306 / Jmax(1.0, (e_20043 - i_20037))); })); })); })));
} }
Value l_20046 = ({ const Value t38309 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_20042) * 0.7))}), listed({Value(0.3), Value((-up6_20042))}), listed({Value(0.46), Value(((-up6_20042) * 0.82))}), listed({Value(0.72), Value(((-up6_20042) * 0.95))}), listed({Value(0.9), Value(((-up6_20042) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t38310[] = {Value(function(w2280, "", 1, {x_20040, Value(w_20041), Value(reinterpret_cast<uint64_t>(y_20045), 0), Value(tilt2_20044)}, 2))}; invoke(t38309, NM(41), SITE(24649), t38310, uint32_t(1)); }); });
(void)({ const Value t38311 = lit6_20031; ({ const Value t38312[] = {l_20046}; invoke(t38311, NM(5), SITE(24650), t38312, uint32_t(1)); }); });
(void)({ const Value t38313 = dark4_20032; ({ const Value t38314[] = {listed({element(l_20046, 0.0), element(l_20046, 1.0), listed({add(x_20040, Value((0.3 * w_20041))), Value((num(add(y_20045->v, Value((0.3 * tilt2_20044)))) - (up6_20042 * 0.5)))}), listed({add(x_20040, Value((0.46 * w_20041))), Value((num(add(y_20045->v, Value((0.46 * tilt2_20044)))) - (up6_20042 * 0.34)))}), listed({add(x_20040, Value((0.72 * w_20041))), Value((num(add(y_20045->v, Value((0.72 * tilt2_20044)))) - (up6_20042 * 0.5)))}), element(l_20046, 5.0), element(l_20046, 6.0)})}; invoke(t38313, NM(5), SITE(24651), t38314, uint32_t(1)); }); });
}
} }

(void)({ Value t38317 = ({ const Value t38315[] = {q2_20033}; call(css11_20026, undefined, t38315, uint32_t(1)); }); f2281(lit6_20031, t38317, ({ const Value t38316[] = {get(K_20016, NM(195), SITE(24652)), Value(0.28)}; call(css11_20026, undefined, t38316, uint32_t(2)); }), c2_20025); });
(void)f2281(dark4_20032, ({ const Value t38318[] = {({ const Value t38319[] = {q2_20033, get(L2_20028, NM(62), SITE(24653)), Value(0.45)}; call(mixc12_20027, undefined, t38319, uint32_t(3)); }), Value(0.8)}; call(css11_20026, undefined, t38318, uint32_t(2)); }), undefined, c2_20025);
return undefined;
}
// ride3 62875
Value f2407(Value K_20925, Value q2_20926, double dx_20927, Value d_20928, double v_20929, Value T4_20930, double e_20931) { if (missing(e_20931)) e_20931 = 0.0; 
Value X_20932 = add(get(q2_20926, NM(81), SITE(25736)), Value(dx_20927)); const Value t40173 = listOf(({ const Value t40171 = T4_20930; ({ const Value t40172[] = {X_20932}; invoke(t40171, NM(6), SITE(25737), t40172, uint32_t(1)); }); })); Value x_20933 = element(t40173, 0.0); Value y_20934 = element(t40173, 1.0); Value P14_20935 = ({ Value t40175 = ({ Obj* t40174 = object(3); copyInto(t40174, T4_20930); t40174->put(NM(0), x_20933); t40174->put(NM(33), y_20934); Value{t40174}; }); f89(K_20925, t40175, made(SHAPE(171), {d_20928})); });
(void)({ const Value t40176 = K_20925; ({ const Value t40177[] = {TX(1799), X_20932, get(q2_20926, NM(74), SITE(25738)), made(SHAPE(409), {d_20928, Value(((num(get(K_20925, NM(94), SITE(25739))) * ((v_20929 > 3.0) ? 8.0 : 3.4)) + e_20931)), ({ Value t40178 = listed({TX(1800), TX(960), TX(1801)}); element(t40178, Jmod(double(i32(num(add(get(q2_20926, NM(78), SITE(25740)), Value(e_20931)))) & i32(3.0)), 3.0)); }), TX(1802)})}; invoke(t40176, NM(914), SITE(25741), t40177, uint32_t(4)); }); });
(void)({ const Value t40179 = P14_20935; ({ const Value t40180[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T4_20930, NM(191), SITE(25742))))))}; invoke(t40179, NM(205), SITE(25743), t40180, uint32_t(3)); }); });
(void)({ const Value t40181 = P14_20935; ({ const Value t40182[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_20931) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T4_20930, NM(191), SITE(25744))))))}; invoke(t40181, NM(205), SITE(25745), t40182, uint32_t(3)); }); });
(void)({ const Value t40183 = P14_20935; ({ const Value t40184[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_20931) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T4_20930, NM(191), SITE(25746))))))}; invoke(t40183, NM(205), SITE(25747), t40184, uint32_t(3)); }); });
(void)({ const Value t40185 = P14_20935; ({ const Value t40186[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t40185, NM(207), SITE(25748), t40186, uint32_t(5)); }); });
(void)({ const Value t40187 = P14_20935; ({ const Value t40188[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_20931) & i32(1.0)))}; invoke(t40187, NM(203), SITE(25749), t40188, uint32_t(2)); }); });
return undefined;
}
// leg3 64409
Value f2444(double e_21138, Value q2_21139, double roll4_21133, Value P14_21132, Value tint4_21135) { 
double a2_21140 = (((-roll4_21133) / 0.9) + e_21138); Value f3_21141 = listed({Value((0.05 + (0.17 * std::cos(a2_21140)))), Value((0.36 + (0.17 * std::sin(a2_21140))))}); Value h4_21142 = listed({Value((-0.2)), Value(0.98)}); double d_21143 = ({ double t40688 = ({ Value t40686 = element(f3_21141, 0.0); (num(t40686) - num(element(h4_21142, 0.0))); }); Jhypot(t40688, ({ Value t40687 = element(f3_21141, 1.0); (num(t40687) - num(element(h4_21142, 1.0))); })); }); double u_21144 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_21143 * d_21143) / 4.0)))) / d_21143); Value k_21145 = listed({Value(({ double t40691 = (num(({ Value t40689 = element(h4_21142, 0.0); add(t40689, element(f3_21141, 0.0)); })) / 2.0); (t40691 - (({ Value t40690 = element(f3_21141, 1.0); (num(t40690) - num(element(h4_21142, 1.0))); }) * u_21144)); })), Value(({ double t40694 = (num(({ Value t40692 = element(h4_21142, 1.0); add(t40692, element(f3_21141, 1.0)); })) / 2.0); (t40694 + (({ Value t40693 = element(f3_21141, 0.0); (num(t40693) - num(element(h4_21142, 0.0))); }) * u_21144)); }))});
(void)({ const Value t40695 = P14_21132; ({ const Value t40696[] = {listed({listed({h4_21142, k_21145, f3_21141})}), q2_21139, Value((0.13 * num(get(P14_21132, NM(191), SITE(26091)))))}; invoke(t40695, NM(205), SITE(26092), t40696, uint32_t(3)); }); });
(void)({ const Value t40697 = P14_21132; ({ const Value t40698[] = {listed({listed({listed({Value((num(element(f3_21141, 0.0)) - 0.06)), element(f3_21141, 1.0)}), listed({add(element(f3_21141, 0.0), Value(0.14)), element(f3_21141, 1.0)})})}), ({ const Value t40699[] = {TX(1825)}; call(tint4_21135, undefined, t40699, uint32_t(1)); }), Value((0.08 * num(get(P14_21132, NM(191), SITE(26093)))))}; invoke(t40697, NM(205), SITE(26094), t40698, uint32_t(3)); }); });
return undefined;
}
// function 67160
Value w2543(const Call& c) { (void)c;   const Value K_21840 = c.fn->held_()[0]; const Value X_21846 = c.fn->held_()[1]; const Value i_21844 = c.fn->held_()[2];   
{ double j_21893 = 0.0;
for (; (j_21893 < 4.0); (j_21893 = (j_21893 + 1.0))) {
(void)({ const Value t42235 = K_21840; ({ const Value t42236[] = {({ Value t42237 = add(X_21846, Value(2.0)); add(t42237, Value((j_21893 * 1.5))); }), Value(59.4), ({ Obj* t42238 = object(4); copyInto(t42238, ({ const Value t42239 = K_21840; ({ const Value t42240[] = {Value(double(i32(num(add(i_21844, Value(j_21893)))) & i32(1023.0)))}; invoke(t42239, NM(323), SITE(27037), t42240, uint32_t(1)); }); })); t42238->put(NM(84), (truthy(double(i32(j_21893) & i32(1.0))) ? TX(847) : TX(48))); t42238->put(NM(512), TX(909)); t42238->put(NM(85), Value((truthy(double(i32(j_21893) & i32(1.0))) ? (-1.0) : 1.0))); Value{t42238}; })}; invoke(t42235, NM(96), SITE(27038), t42236, uint32_t(3)); }); });
} }
return undefined;
}
// ok2 68045
bool f2606(double X_22367, Value K_22348) { 
return less(({ const Value t43170 = get(K_22348, NM(90), SITE(27636)); ({ const Value t43171[] = {Value(X_22367), Value(function(w2607, "", 1, {}, 2))}; invoke(t43170, NM(266), SITE(27637), t43171, uint32_t(2)); }); }), Value(0.5), 1);
}
// path4 68045
Value f2608(double up6_22369, Value c2_22361, Value N8_22352, Value i0_22351, Value dx_22354, Value x02_22353, Value SP_22355, Value Y_22356, double m3_22364, Value K_22348) { 
bool p_22370 = false;
(void)({ const Value t43172 = c2_22361; invoke(t43172, NM(132), SITE(27639), nullptr, uint32_t(0)); });
{ double i_22371 = 0.0;
for (; less(Value(i_22371), N8_22352, 0); (i_22371 = (i_22371 + 1.0))) {
{
if (!f2606((num(add(i0_22351, Value(i_22371))) * num(dx_22354)), K_22348)) {
{
(void)(p_22370 = false);
continue;
}
}
(void)({ const Value t43174 = c2_22361; const Value t43175 = element(t43174, (p_22370 ? TX(87) : TX(88))); ({ const Value t43176[] = {add(x02_22353, Value((i_22371 * num(SP_22355)))), Value((num(element(Y_22356, i_22371)) - (up6_22369 * m3_22364)))}; call(t43175, t43174, t43176, uint32_t(2)); }); });
(void)(p_22370 = true);
}
} }
return undefined;
}
// function 70107
Value w2651(const Call& c) { (void)c;     Value q2_22827 = c[0]; 
return ({ const Value t44180 = get(q2_22827, NM(1531), SITE(28227)); truthy(t44180) ? t44180 : Value(0.0); });
}
// function 70111
Value w2652(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_22815 = c.fn->held_()[0]; const Value y_22825 = c.fn->held_()[1]; const double h4_22822 = num(c.fn->held_()[2]); const double m3_22814 = num(c.fn->held_()[3]); const Value x_22824 = c.fn->held_()[4]; const double w_22823 = num(c.fn->held_()[5]); const Value ink_22816 = c.fn->held_()[6]; const Value sd_22812 = c.fn->held_()[7]; Box* i_22818 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_22800 = c.fn->held_()[9]; const Value L2_22808 = c.fn->held_()[10]; const Value css11_22809 = c.fn->held_()[11];  Value K2_22828 = c[0]; 
const Value t44181 = K2_22828; needObject(t44181); Value c3_22829 = get(t44181, NM(99), SITE(28228)); Value lit6_22830 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t44182 = 0.7; set(c3_22829, NM(135), Value(t44182), SITE(28229)); t44182; });
(void)({ const Value t44183 = element(q0_22815, double(i32((num(f2650(4.0, sd_22812, z_22800, i_22818)) * 4.0)) | i32(0.0))); set(c3_22829, NM(49), t44183, SITE(28230)); t44183; });
(void)({ const Value t44184 = c3_22829; invoke(t44184, NM(132), SITE(28231), nullptr, uint32_t(0)); });
double top2_22831 = (num(y_22825) - (h4_22822 * m3_22814));
if ((less(f2650(5.0, sd_22812, z_22800, i_22818), Value(0.25), 0) && (h4_22822 > 60.0))) {
{
(void)({ const Value t44185 = c3_22829; ({ const Value t44186[] = {x_22824, y_22825}; invoke(t44185, NM(139), SITE(28232), t44186, uint32_t(2)); }); });
(void)({ const Value t44187 = c3_22829; ({ const Value t44188[] = {x_22824, Value((top2_22831 + (8.0 * m3_22814)))}; invoke(t44187, NM(138), SITE(28233), t44188, uint32_t(2)); }); });
(void)({ const Value t44189 = c3_22829; ({ const Value t44190[] = {add(x_22824, Value(((w_22823 * m3_22814) * 0.3))), Value(top2_22831)}; invoke(t44189, NM(138), SITE(28234), t44190, uint32_t(2)); }); });
(void)({ const Value t44191 = c3_22829; ({ const Value t44192[] = {add(x_22824, Value((w_22823 * m3_22814))), Value(top2_22831)}; invoke(t44191, NM(138), SITE(28235), t44192, uint32_t(2)); }); });
(void)({ const Value t44193 = c3_22829; ({ const Value t44194[] = {add(x_22824, Value((w_22823 * m3_22814))), y_22825}; invoke(t44193, NM(138), SITE(28236), t44194, uint32_t(2)); }); });
}
} else {
if ((less(f2650(5.0, sd_22812, z_22800, i_22818), Value(0.5), 0) && (h4_22822 > 60.0))) {
{
(void)({ const Value t44195 = c3_22829; ({ const Value t44196[] = {x_22824, y_22825}; invoke(t44195, NM(139), SITE(28237), t44196, uint32_t(2)); }); });
(void)({ const Value t44197 = c3_22829; ({ const Value t44198[] = {x_22824, Value((top2_22831 + (14.0 * m3_22814)))}; invoke(t44197, NM(138), SITE(28238), t44198, uint32_t(2)); }); });
(void)({ const Value t44199 = c3_22829; ({ const Value t44200[] = {add(x_22824, Value(((w_22823 * m3_22814) * 0.18))), Value((top2_22831 + (14.0 * m3_22814)))}; invoke(t44199, NM(138), SITE(28239), t44200, uint32_t(2)); }); });
(void)({ const Value t44201 = c3_22829; ({ const Value t44202[] = {add(x_22824, Value(((w_22823 * m3_22814) * 0.18))), Value(top2_22831)}; invoke(t44201, NM(138), SITE(28240), t44202, uint32_t(2)); }); });
(void)({ const Value t44203 = c3_22829; ({ const Value t44204[] = {add(x_22824, Value(((w_22823 * m3_22814) * 0.82))), Value(top2_22831)}; invoke(t44203, NM(138), SITE(28241), t44204, uint32_t(2)); }); });
(void)({ const Value t44205 = c3_22829; ({ const Value t44206[] = {add(x_22824, Value(((w_22823 * m3_22814) * 0.82))), Value((top2_22831 + (14.0 * m3_22814)))}; invoke(t44205, NM(138), SITE(28242), t44206, uint32_t(2)); }); });
(void)({ const Value t44207 = c3_22829; ({ const Value t44208[] = {add(x_22824, Value((w_22823 * m3_22814))), Value((top2_22831 + (14.0 * m3_22814)))}; invoke(t44207, NM(138), SITE(28243), t44208, uint32_t(2)); }); });
(void)({ const Value t44209 = c3_22829; ({ const Value t44210[] = {add(x_22824, Value((w_22823 * m3_22814))), y_22825}; invoke(t44209, NM(138), SITE(28244), t44210, uint32_t(2)); }); });
}
} else {
(void)({ const Value t44211 = c3_22829; ({ const Value t44212[] = {x_22824, Value(top2_22831), Value((w_22823 * m3_22814)), Value((h4_22822 * m3_22814))}; invoke(t44211, NM(227), SITE(28245), t44212, uint32_t(4)); }); });
}
}
(void)({ const Value t44213 = c3_22829; invoke(t44213, NM(134), SITE(28246), nullptr, uint32_t(0)); });
if (((h4_22822 * m3_22814) > 9.0)) {
{
(void)({ const Value t44214 = ink_22816; set(c3_22829, NM(131), t44214, SITE(28247)); t44214; });
(void)({ const Value t44215 = c3_22829; invoke(t44215, NM(136), SITE(28248), nullptr, uint32_t(0)); });
}
}
double rows2_22832 = Jmin(16.0, double(i32(((h4_22822 * m3_22814) / 4.4)) | i32(0.0))); double cols_22833 = Jmin(5.0, double(i32(((w_22823 * m3_22814) / 3.4)) | i32(0.0)));
{ double e_22834 = 0.0;
for (; (e_22834 < rows2_22832); (e_22834 = (e_22834 + 1.0))) {
{ double k_22835 = 0.0;
for (; (k_22835 < cols_22833); (k_22835 = (k_22835 + 1.0))) {
{
Value v_22836 = ({ const Value t44218[] = {sd_22812, add(Value((num(i_22818->v) * 31.0)), z_22800), Value(e_22834), Value(k_22835)}; call(G.hash_29, undefined, t44218, uint32_t(4)); });
if (less(v_22836, Value(0.5), 0)) {
(void)({ const Value t44219 = element(lit6_22830, (less(v_22836, Value(0.34), 0) ? 0.0 : (less(v_22836, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t44220[] = {listed({add(x_22824, Value((((w_22823 * m3_22814) * (k_22835 + 0.5)) / cols_22833))), Value((top2_22831 + (((h4_22822 * m3_22814) * (e_22834 + 0.6)) / (rows2_22832 + 0.6))))})}; invoke(t44219, NM(5), SITE(28249), t44220, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_22822 > 120.0) && less(get(L2_22808, NM(179), SITE(28250)), Value(0.01), 1))) {
{
(void)({ const Value t44222 = ({ const Value t44221[] = {G.RED8_1985, get(L2_22808, NM(179), SITE(28251))}; call(css11_22809, undefined, t44221, uint32_t(2)); }); set(c3_22829, NM(49), t44222, SITE(28252)); t44222; });
(void)({ const Value t44223 = c3_22829; ({ const Value t44224[] = {Value((num(add(x_22824, Value(((w_22823 * m3_22814) / 2.0)))) - 0.8)), Value((top2_22831 - 1.4)), Value(1.6), Value(1.6)}; invoke(t44223, NM(235), SITE(28253), t44224, uint32_t(4)); }); });
}
}
if (less(get(L2_22808, NM(179), SITE(28254)), Value(0.01), 1)) {
for (Walk t44225(({ const Value t44227 = listed({G.WARM12_1983, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_1911, NM(775), SITE(28255))}); invoke(t44227, NM(3), SITE(28256), nullptr, uint32_t(0)); })); t44225.next();) { const Value t44226 = listOf(t44225.now()); Value e_22837 = element(t44226, 0.0); Value q2_22838 = element(t44226, 1.0);
{
(void)({ const Value t44228 = c3_22829; invoke(t44228, NM(132), SITE(28257), nullptr, uint32_t(0)); });
for (Walk t44229(element(lit6_22830, e_22837)); t44229.next();) { const Value t44230 = listOf(t44229.now()); Value x2_22839 = element(t44230, 0.0); Value y2_22840 = element(t44230, 1.0);
(void)({ const Value t44231 = c3_22829; ({ const Value t44232[] = {Value((num(x2_22839) - 0.6)), Value((num(y2_22840) - 0.6)), Value(1.25), Value(1.25)}; invoke(t44231, NM(227), SITE(28258), t44232, uint32_t(4)); }); });
}
(void)({ const Value t44237 = ({ const Value t44233[] = {q2_22838, Value(({ double t44236 = (0.8 * num(get(L2_22808, NM(179), SITE(28259)))); (t44236 * num(({ const Value t44234 = L2_22808; ({ const Value t44235[] = {Value(0.5), Value(0.5)}; invoke(t44234, NM(231), SITE(28260), t44235, uint32_t(2)); }); }))); }))}; call(css11_22809, undefined, t44233, uint32_t(2)); }); set(c3_22829, NM(49), t44237, SITE(28261)); t44237; });
(void)({ const Value t44238 = c3_22829; invoke(t44238, NM(134), SITE(28262), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_22800, Value(600.0), 0)) {
{
(void)({ const Value t44239 = c3_22829; invoke(t44239, NM(132), SITE(28263), nullptr, uint32_t(0)); });
for (Walk t44240(lit6_22830); t44240.next();) { Value l_22841 = t44240.now();
for (Walk t44241(l_22841); t44241.next();) { const Value t44242 = listOf(t44241.now()); Value x2_22842 = element(t44242, 0.0); Value y2_22843 = element(t44242, 1.0);
(void)({ const Value t44243 = c3_22829; ({ const Value t44244[] = {Value((num(x2_22842) - 0.7)), Value((num(y2_22843) - 0.6)), Value(1.4), Value(1.0)}; invoke(t44243, NM(227), SITE(28264), t44244, uint32_t(4)); }); });
}
}
(void)({ const Value t44246 = ({ const Value t44245[] = {G.BLACK11_1984, Value(0.22)}; call(css11_22809, undefined, t44245, uint32_t(2)); }); set(c3_22829, NM(49), t44246, SITE(28265)); t44246; });
(void)({ const Value t44247 = c3_22829; invoke(t44247, NM(134), SITE(28266), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 70510
Value w2687(const Call& c) { (void)c;   const Value s2_23110 = c.fn->held_()[0];  Value q2_23135 = c[0]; 
return Value(((equal(get(q2_23135, NM(9), SITE(28579)), TX(97)) && less(Value((num(get(q2_23135, NM(81), SITE(28580))) - 900.0)), s2_23110, 0)) && less(add(get(q2_23135, NM(82), SITE(28581)), Value(900.0)), s2_23110, 1)));
}
// r 76150
Value f2756(double e_23813, Value world_23793, Value n3_23784, Box* i_23804) { Globals& G = *now_; 
return ({ const Value t46268[] = {get(world_23793, NM(72), SITE(29378)), Value(((1730.0 + e_23813) + (num(n3_23784) * 7.0))), i_23804->v}; call(G.hash_29, undefined, t46268, uint32_t(3)); });
}
// function 78598
Value w2823(const Call& c) { (void)c;   const double a2_24430 = num(c.fn->held_()[0]); const double b_24431 = num(c.fn->held_()[1]);  Value __24432 = c[0]; Value e_24433 = c[1]; 
return listed({listed({Value((a2_24430 + ((num(e_24433) * (b_24431 - a2_24430)) / 14.0))), Value(3.3)}), listed({Value((a2_24430 + ((num(e_24433) * (b_24431 - a2_24430)) / 14.0))), Value(4.2)})});
}
// function 78641
Value w2826(const Call& c) { (void)c;     Value v_24469 = c[0]; 
return Value(((num(v_24469) * 0.6) + 70.0));
}
// stamp 82085
Value f2873(Value key7_24835, Value w_24836, Value lo_24837, Value hi_24838, Value m3_24839, Value paint4_24840) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
Value q2_24841 = ({ const Value t48665[] = {Value((num(m3_24839) * num(call(G.dpr_2371, undefined, nullptr, uint32_t(0)))))}; call(G.step_2372, undefined, t48665, uint32_t(1)); }); Value id_24842 = ({ Value t48668 = add(key7_24835, TX(470)); add(t48668, ({ const Value t48666 = q2_24841; ({ const Value t48667[] = {Value(2.0)}; invoke(t48666, NM(145), SITE(30736), t48667, uint32_t(1)); }); })); });
Value S37_24843 = ({ const Value t48669 = G.kept5_2368; ({ const Value t48670[] = {id_24842}; invoke(t48669, NM(147), SITE(30737), t48670, uint32_t(1)); }); });
if (truthy(S37_24843)) {
{
(void)({ const Value t48671 = G.kept5_2368; ({ const Value t48672[] = {id_24842}; invoke(t48671, NM(471), SITE(30738), t48672, uint32_t(1)); }); });
(void)({ const Value t48673 = G.kept5_2368; ({ const Value t48674[] = {id_24842, S37_24843}; invoke(t48673, NM(150), SITE(30739), t48674, uint32_t(2)); }); });
return S37_24843;
}
}
double W6_24844 = Jmax(2.0, (std::ceil((num(w_24836) * num(q2_24841))) + 2.0)); double H5_24845 = Jmax(2.0, (std::ceil(((num(hi_24838) - num(lo_24837)) * num(q2_24841))) + 2.0));
(void)(S37_24843 = made(SHAPE(441), {f2874(0.0, W6_24844, H5_24845, q2_24841, lo_24837, paint4_24840), f2874(1.0, W6_24844, H5_24845, q2_24841, lo_24837, paint4_24840), Value((W6_24844 / num(q2_24841))), add(Value(((H5_24845 - 1.0) / num(q2_24841))), lo_24837), Value((H5_24845 / num(q2_24841))), Value(((2.0 * W6_24844) * H5_24845))}));
({ const Value t48675 = G.stats_2370; const Value t48677 = get(t48675, NM(20), SITE(30740)); const double t48678 = (num(t48677) + 1.0); set(t48675, NM(20), Value(t48678), SITE(30741)); t48678; });
(void)({ const Value t48679 = G.kept5_2368; ({ const Value t48680[] = {id_24842, S37_24843}; invoke(t48679, NM(150), SITE(30742), t48680, uint32_t(2)); }); });
(void)(G.sum_2369 = ({ Value t48681 = G.sum_2369; add(t48681, get(S37_24843, NM(148), SITE(30743))); }));
for (Walk t48682(G.kept5_2368); t48682.next();) { const Value t48683 = listOf(t48682.now()); Value k_24850 = element(t48683, 0.0); Value o_24851 = element(t48683, 1.0);
{
if (({ Value t48684 = G.sum_2369; less(t48684, Value(G.LIM_2354), 0); })) {
break;
}
if (equal(o_24851, S37_24843)) {
break;
}
(void)({ const Value t48685 = G.kept5_2368; ({ const Value t48686[] = {k_24850}; invoke(t48685, NM(471), SITE(30744), t48686, uint32_t(1)); }); });
(void)(G.sum_2369 = Value(({ Value t48687 = G.sum_2369; (num(t48687) - num(get(o_24851, NM(148), SITE(30745)))); })));
}
}
return S37_24843;
}
// function 83229
Value w2889(const Call& c) { (void)c;     Value v2_24960 = c[0]; 
return Value((num(v2_24960) * 0.7));
}
// clear 84642
bool f3042(double X_25927, Value t_25910) { 
return !truthy(({ const Value t51334 = get(t_25910, NM(1348), SITE(32359)); ({ const Value t51335[] = {Value(function(w3043, "", 1, {Value(X_25927)}, 2))}; invoke(t51334, NM(8), SITE(32360), t51335, uint32_t(1)); }); }));
}
// r 85001
Value f3093(Value i_26187, Value seed2_26178, Value k_26182, double n3_26183) { Globals& G = *now_; 
return ({ const Value t51830[] = {seed2_26178, add(Value((7900.0 + (num(k_26182) * 20.0))), i_26187), Value(n3_26183)}; call(G.hash_29, undefined, t51830, uint32_t(3)); });
}
Value w3093(const Call& c) { (void)c; const Value seed2_26178 = c.fn->held_()[0]; const Value k_26182 = c.fn->held_()[1]; const double n3_26183 = num(c.fn->held_()[2]); return Value(f3093(c[0], seed2_26178, k_26182, n3_26183)); }
// function 85236
Value w3106(const Call& c) { (void)c;   const double r_26336 = num(c.fn->held_()[0]); const Value li_26338 = c.fn->held_()[1];  Value g_26339 = c[0]; 
return f3099(g_26339, r_26336, li_26338);
}
// slab 85953
Value f3138(Value K_26654, Value q2_26655, Value S37_26656, double k_26657) { Globals& G = *now_; 
Value X_26658 = element(get(q2_26655, NM(1547), SITE(33307)), k_26657); Value o_26659 = element(get(S37_26656, NM(80), SITE(33308)), k_26657); const Value t52835 = K_26654; needObject(t52835); Value c2_26660 = get(t52835, NM(99), SITE(33309)); const Value t52837 = ({ const Value t52836[] = {K_26654, X_26658}; call(G.quadOf_2508, undefined, t52836, uint32_t(2)); }); needObject(t52837); Value p_26661 = get(t52837, NM(571), SITE(33310)); Value quad_26662 = get(t52837, NM(1588), SITE(33311)); double s2_26663 = (less(get(K_26654, NM(81), SITE(33312)), X_26658, 1) ? G.T2_2509 : (-G.T2_2509)); Value inner2_26664 = (truthy(get(q2_26655, NM(77), SITE(33314))) ? Value(equal(({ const Value t52838[] = {q2_26655, Value(Jmin((num(get(q2_26655, NM(1548), SITE(33313))) - 1.0), k_26657))}; call(G.role_2492, undefined, t52838, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face4_26665 = (truthy(inner2_26664) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_26666 = (G.HALF3_2483 * num(o_26659)); double z1_26667 = (num(G.Z1_2481) - 0.5);
(void)({ const Value t52839 = c2_26660; invoke(t52839, NM(54), SITE(33315), nullptr, uint32_t(0)); });
(void)({ const Value t52840 = c2_26660; invoke(t52840, NM(132), SITE(33316), nullptr, uint32_t(0)); });
(void)({ const Value t52841 = c2_26660; ({ Arr* t52842 = array(1); spread(t52842, ({ const Value t52843[] = {G.Z0_2480, Value(0.0), Value(s2_26663)}; call(p_26661, undefined, t52843, uint32_t(3)); })); const Value t52842r = invoke(t52841, NM(139), SITE(33317), t52842->a, uint32_t(t52842->n)); keep(t52842); t52842r; }); });
(void)({ const Value t52844 = c2_26660; ({ Arr* t52845 = array(1); spread(t52845, ({ const Value t52846[] = {Value(z1_26667), Value(0.0), Value(s2_26663)}; call(p_26661, undefined, t52846, uint32_t(3)); })); const Value t52845r = invoke(t52844, NM(138), SITE(33318), t52845->a, uint32_t(t52845->n)); keep(t52845); t52845r; }); });
(void)({ const Value t52847 = c2_26660; ({ Arr* t52848 = array(1); spread(t52848, ({ const Value t52849[] = {Value(z1_26667), Value(G.H3_2482), Value(s2_26663)}; call(p_26661, undefined, t52849, uint32_t(3)); })); const Value t52848r = invoke(t52847, NM(138), SITE(33319), t52848->a, uint32_t(t52848->n)); keep(t52848); t52848r; }); });
(void)({ const Value t52850 = c2_26660; ({ Arr* t52851 = array(1); spread(t52851, ({ const Value t52852[] = {G.Z0_2480, Value(G.H3_2482), Value(s2_26663)}; call(p_26661, undefined, t52852, uint32_t(3)); })); const Value t52851r = invoke(t52850, NM(138), SITE(33320), t52851->a, uint32_t(t52851->n)); keep(t52851); t52851r; }); });
(void)({ const Value t52853 = c2_26660; invoke(t52853, NM(137), SITE(33321), nullptr, uint32_t(0)); });
(void)({ const Value t52854 = c2_26660; invoke(t52854, NM(254), SITE(33322), nullptr, uint32_t(0)); });
for (Walk t52855(listed({listed({Value((-up6_26666)), Value(0.0)}), listed({Value((G.HALF3_2483 + up6_26666)), Value(1.0)})})); t52855.next();) { const Value t52856 = listOf(t52855.now()); Value y_26668 = element(t52856, 0.0); Value e_26669 = element(t52856, 1.0);
{
(void)({ const Value t52857[] = {G.Z0_2480, Value(z1_26667), y_26668, add(y_26668, Value(G.HALF3_2483)), ({ const Value t52858[] = {K_26654, face4_26665, Value((0.8 * num(({ const Value t52859[] = {K_26654}; call(G.soft5_2489, undefined, t52859, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52858, uint32_t(3)); }), Value(s2_26663)}; call(quad_26662, undefined, t52857, uint32_t(6)); });
(void)({ const Value t52860[] = {G.Z0_2480, Value(z1_26667), (truthy(e_26669) ? y_26668 : Value((num(add(y_26668, Value(G.HALF3_2483))) - 0.16))), (truthy(e_26669) ? add(y_26668, Value(0.16)) : add(y_26668, Value(G.HALF3_2483))), ({ const Value t52861[] = {K_26654, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit3_2490, undefined, t52861, uint32_t(3)); }), Value(s2_26663), Value(s2_26663), Value(0.0)}; call(quad_26662, undefined, t52860, uint32_t(8)); });
Value h4_26670 = (truthy(e_26669) ? add(y_26668, Value(0.3)) : Value((num(add(y_26668, Value(G.HALF3_2483))) - 0.75)));
{ double i_26671 = 0.0;
for (; (i_26671 < 9.0); (i_26671 = (i_26671 + 1.0))) {
{
Value a2_26672 = ({ const Value t52863[] = {G.Z0_2480, Value(z1_26667), Value((i_26671 / 9.0))}; call(G.mix_26, undefined, t52863, uint32_t(3)); }); Value b_26673 = ({ const Value t52864[] = {G.Z0_2480, Value(z1_26667), Value(((i_26671 + 0.5) / 9.0))}; call(G.mix_26, undefined, t52864, uint32_t(3)); }); Value g_26674 = ({ const Value t52865[] = {G.Z0_2480, Value(z1_26667), Value(Jmin(1.0, ((i_26671 + 0.75) / 9.0)))}; call(G.mix_26, undefined, t52865, uint32_t(3)); }); Value d_26675 = ({ const Value t52866[] = {G.Z0_2480, Value(z1_26667), Value(((i_26671 + 0.25) / 9.0))}; call(G.mix_26, undefined, t52866, uint32_t(3)); });
(void)({ const Value t52867 = c2_26660; invoke(t52867, NM(132), SITE(33323), nullptr, uint32_t(0)); });
(void)({ const Value t52868 = c2_26660; ({ Arr* t52869 = array(1); spread(t52869, ({ const Value t52870[] = {a2_26672, h4_26670, Value(s2_26663)}; call(p_26661, undefined, t52870, uint32_t(3)); })); const Value t52869r = invoke(t52868, NM(139), SITE(33324), t52869->a, uint32_t(t52869->n)); keep(t52869); t52869r; }); });
(void)({ const Value t52871 = c2_26660; ({ Arr* t52872 = array(1); spread(t52872, ({ const Value t52873[] = {b_26673, h4_26670, Value(s2_26663)}; call(p_26661, undefined, t52873, uint32_t(3)); })); const Value t52872r = invoke(t52871, NM(138), SITE(33325), t52872->a, uint32_t(t52872->n)); keep(t52872); t52872r; }); });
(void)({ const Value t52874 = c2_26660; ({ Arr* t52875 = array(1); spread(t52875, ({ const Value t52876[] = {g_26674, add(h4_26670, Value(0.45)), Value(s2_26663)}; call(p_26661, undefined, t52876, uint32_t(3)); })); const Value t52875r = invoke(t52874, NM(138), SITE(33326), t52875->a, uint32_t(t52875->n)); keep(t52875); t52875r; }); });
(void)({ const Value t52877 = c2_26660; ({ Arr* t52878 = array(1); spread(t52878, ({ const Value t52879[] = {d_26675, add(h4_26670, Value(0.45)), Value(s2_26663)}; call(p_26661, undefined, t52879, uint32_t(3)); })); const Value t52878r = invoke(t52877, NM(138), SITE(33327), t52878->a, uint32_t(t52878->n)); keep(t52878); t52878r; }); });
(void)({ const Value t52880 = c2_26660; invoke(t52880, NM(137), SITE(33328), nullptr, uint32_t(0)); });
(void)({ const Value t52883 = ({ const Value t52881[] = {K_26654, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t52882[] = {K_26654}; call(G.soft5_2489, undefined, t52882, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52881, uint32_t(3)); }); set(c2_26660, NM(49), t52883, SITE(33329)); t52883; });
(void)({ const Value t52884 = c2_26660; invoke(t52884, NM(134), SITE(33330), nullptr, uint32_t(0)); });
}
} }
for (Walk t52885(listed({Value(0.9), Value(1.5), Value(2.1)})); t52885.next();) { Value r_26676 = t52885.now();
{
Value hh_26677 = (truthy(e_26669) ? add(add(y_26668, r_26676), Value(0.2)) : Value(((num(add(y_26668, Value(G.HALF3_2483))) - num(r_26676)) - 0.4)));
(void)({ const Value t52886[] = {G.Z0_2480, Value(z1_26667), hh_26677, add(hh_26677, Value(0.14)), ({ const Value t52887[] = {K_26654, ({ const Value t52888 = face4_26665; ({ const Value t52889[] = {Value(function(w3139, "", 1, {}, 2))}; invoke(t52888, NM(41), SITE(33331), t52889, uint32_t(1)); }); }), Value(0.8)}; call(G.lit3_2490, undefined, t52887, uint32_t(3)); }), Value(s2_26663), Value(s2_26663), Value(0.3)}; call(quad_26662, undefined, t52886, uint32_t(8)); });
}
}
}
}
(void)({ const Value t52891 = ({ const Value t52890[] = {K_26654, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit3_2490, undefined, t52890, uint32_t(3)); }); set(c2_26660, NM(49), t52891, SITE(33332)); t52891; });
for (Walk t52892(listed({Value(((G.HALF3_2483 + up6_26666) + 0.5)), Value(((G.HALF3_2483 + up6_26666) + 2.2)), Value(((G.HALF3_2483 - up6_26666) - 0.6))})); t52892.next();) { Value y_26679 = t52892.now();
{
const Value t52894 = listOf(({ const Value t52893[] = {Value(z1_26667), y_26679, Value(s2_26663)}; call(p_26661, undefined, t52893, uint32_t(3)); })); Value x_26680 = element(t52894, 0.0); Value yy_26681 = element(t52894, 1.0);
(void)({ const Value t52895 = c2_26660; invoke(t52895, NM(132), SITE(33333), nullptr, uint32_t(0)); });
(void)({ const Value t52896 = c2_26660; ({ const Value t52897[] = {x_26680, yy_26681, Value(Jmax(1.0, ({ double t52898 = (0.16 * num(get(K_26654, NM(154), SITE(33334)))); (t52898 / num(add(Value(z1_26667), get(K_26654, NM(249), SITE(33335))))); }))), Value(0.0), Value(7.0)}; invoke(t52896, NM(146), SITE(33336), t52897, uint32_t(5)); }); });
(void)({ const Value t52899 = c2_26660; invoke(t52899, NM(134), SITE(33337), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52900 = c2_26660; invoke(t52900, NM(61), SITE(33338), nullptr, uint32_t(0)); });
return undefined;
}
// wob 88949
double f3244(Value i_27439, Value sd_27414, Value n3_27397, Value i0_27399, Value dx_27402, Value z_27398) { Globals& G = *now_; 
return (0.35 * num(({ const Value t54531[] = {sd_27414, add(Value(3510.0), n3_27397), Value(({ double t54532 = (num(add(i0_27399, i_27439)) * num(dx_27402)); (t54532 / (30.0 + (num(z_27398) * 0.1))); }))}; call(G.noise_30, undefined, t54531, uint32_t(3)); })));
}
// put5 89669
Value f3304(Value K2_27976, Value P15_27977, double x_27966, double g_27938, Box* e_27971, double hh_27968, double SW_27947, Value s2_27929, bool white2_27972, Value q2_27973, Value on13_27943, bool tired2_27974) { Globals& G = *now_; 
return ({ const Value t55713[] = {K2_27976, P15_27977, Value(x_27966), Value(((g_27938 + 0.3) + (num(e_27971->v) * hh_27968))), Value(SW_27947), Value((hh_27968 - 0.14)), ({ const Value t55714[] = {get(G.WORD_2636, NM(969), SITE(35037)), ({ const Value t55715[] = {s2_27929, e_27971->v, Value(63.0)}; call(G.hash_29, undefined, t55715, uint32_t(3)); })}; call(G.pickOf2_2694, undefined, t55714, uint32_t(2)); }), (white2_27972 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_27973), made(SHAPE(517), {Value(true), Value((num(on13_27943) * (tired2_27974 ? (0.4 + (0.6 * (less(({ const Value t55716[] = {Value(std::floor((num(get(K2_27976, NM(94), SITE(35038))) * 6.0))), s2_27929}; call(G.hash_29, undefined, t55716, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_27972 ? q2_27973 : null), Value((white2_27972 ? 0.0 : (truthy(double(i32(num(e_27971->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate2_2645, undefined, t55713, uint32_t(9)); });
}
Value w3304(const Call& c) { (void)c; const double x_27966 = num(c.fn->held_()[0]); const double g_27938 = num(c.fn->held_()[1]); Box* e_27971 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_27968 = num(c.fn->held_()[3]); const double SW_27947 = num(c.fn->held_()[4]); const Value s2_27929 = c.fn->held_()[5]; const bool white2_27972 = truthy(c.fn->held_()[6]); const Value q2_27973 = c.fn->held_()[7]; const Value on13_27943 = c.fn->held_()[8]; const bool tired2_27974 = truthy(c.fn->held_()[9]); return Value(f3304(c[0], c[1], x_27966, g_27938, e_27971, hh_27968, SW_27947, s2_27929, white2_27972, q2_27973, on13_27943, tired2_27974)); }
// office_ 89716
Value f3314(Value K_28012, Value P14_28013, Value a2_28014, Value w_28015, Value s2_28016, Value X_28017, Value fl_28018, Value Z5_28019) { Globals& G = *now_; if (missing(Z5_28019)) Z5_28019 = Value(G.FZ_2692); 
const Value t55797 = K_28012; needObject(t55797); Value L2_28020 = get(t55797, NM(190), SITE(35070)); Value f3_28021 = ({ const Value t55798[] = {K_28012}; call(G.near6_1913, undefined, t55798, uint32_t(1)); }); double h4_28023 = 3.5; double g_28024 = 5.0; double top2_28025 = (g_28024 + (num(fl_28018) * h4_28023)); bool glass3_28026 = less(f3315(1.0, s2_28016), Value(0.5), 0); Value ti_28027 = (glass3_28026 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t55799 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t55799, double(i32((num(f3315(2.0, s2_28016)) * 4.0)) | i32(0.0))); })); Value body3_28028 = (glass3_28026 ? ({ const Value t55800 = K_28012; ({ const Value t55801[] = {({ const Value t55802 = K_28012; ({ const Value t55803[] = {({ const Value t55804 = K_28012; ({ const Value t55805[] = {({ const Value t55806 = L2_28020; ({ const Value t55807[] = {ti_28027}; invoke(t55806, NM(229), SITE(35071), t55807, uint32_t(1)); }); }), get(L2_28020, NM(238), SITE(35072)), Value((0.4 * num(get(L2_28020, NM(223), SITE(35073)))))}; invoke(t55804, NM(189), SITE(35074), t55805, uint32_t(3)); }); }), get(L2_28020, NM(62), SITE(35075)), Value(0.14)}; invoke(t55802, NM(189), SITE(35076), t55803, uint32_t(3)); }); })}; invoke(t55800, NM(188), SITE(35077), t55801, uint32_t(1)); }); }) : ({ const Value t55808[] = {ti_28027}; call(f3_28021, undefined, t55808, uint32_t(1)); }));
(void)({ const Value t55809[] = {K_28012, P14_28013, X_28017, a2_28014, w_28015, Value(top2_28025), Z5_28019, Value(16.0), ({ const Value t55810[] = {({ const Value t55811 = ti_28027; ({ const Value t55812[] = {Value(function(w3316, "", 1, {}, 2))}; invoke(t55811, NM(41), SITE(35078), t55812, uint32_t(1)); }); })}; call(f3_28021, undefined, t55810, uint32_t(1)); })}; call(G.flank2_2700, undefined, t55809, uint32_t(9)); });
(void)({ const Value t55813 = P14_28013; ({ const Value t55814[] = {a2_28014, Value(0.0), w_28015, Value(top2_28025), body3_28028}; invoke(t55813, NM(204), SITE(35079), t55814, uint32_t(5)); }); });
if (glass3_28026) {
{
(void)({ const Value t55815[] = {K_28012, P14_28013, a2_28014, Value(g_28024), w_28015, Value((num(fl_28018) * h4_28023)), Value(Jround((num(w_28015) / 1.6))), fl_28018, s2_28016, made(SHAPE(514), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_2646, undefined, t55815, uint32_t(10)); });
}
} else {
if (less(f3315(3.0, s2_28016), Value(0.5), 0)) {
(void)({ const Value t55816[] = {K_28012, P14_28013, add(a2_28014, Value(0.6)), Value(g_28024), Value((num(w_28015) - 1.2)), Value((num(fl_28018) * h4_28023)), Value(Jround((num(w_28015) / 2.4))), fl_28018, s2_28016, made(SHAPE(512), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_2646, undefined, t55816, uint32_t(10)); });
} else {
(void)({ const Value t55817[] = {K_28012, P14_28013, add(a2_28014, Value(0.3)), Value(g_28024), Value((num(w_28015) - 0.6)), Value((num(fl_28018) * h4_28023)), Value(Jround((num(w_28015) / 1.8))), fl_28018, s2_28016, made(SHAPE(512), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_2646, undefined, t55817, uint32_t(10)); });
}
}
(void)({ const Value t55818 = P14_28013; ({ const Value t55819[] = {a2_28014, Value(0.0), w_28015, Value(g_28024), ({ const Value t55820[] = {(glass3_28026 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t55821 = ti_28027; ({ const Value t55822[] = {Value(function(w3317, "", 1, {}, 2))}; invoke(t55821, NM(41), SITE(35080), t55822, uint32_t(1)); }); }))}; call(f3_28021, undefined, t55820, uint32_t(1)); })}; invoke(t55818, NM(204), SITE(35081), t55819, uint32_t(5)); }); });
(void)({ const Value t55823 = P14_28013; ({ const Value t55824[] = {add(a2_28014, Value(1.0)), Value(0.2), Value((num(w_28015) - 2.0)), Value((g_28024 - 1.2)), ({ const Value t55825 = K_28012; ({ const Value t55826[] = {({ const Value t55827 = K_28012; ({ const Value t55828[] = {({ const Value t55829 = K_28012; ({ const Value t55830[] = {({ const Value t55831 = L2_28020; ({ const Value t55832[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t55831, NM(229), SITE(35082), t55832, uint32_t(1)); }); }), get(L2_28020, NM(238), SITE(35083)), Value(0.2)}; invoke(t55829, NM(189), SITE(35084), t55830, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t55833[] = {K_28012}; call(G.eve3_2639, undefined, t55833, uint32_t(1)); }))) + 0.08))}; invoke(t55827, NM(189), SITE(35085), t55828, uint32_t(3)); }); })}; invoke(t55825, NM(188), SITE(35086), t55826, uint32_t(1)); }); })}; invoke(t55823, NM(204), SITE(35087), t55824, uint32_t(5)); }); });
if (less(get(P14_28013, NM(191), SITE(35088)), Value(4.0), 1)) {
(void)({ const Value t55834 = P14_28013; ({ const Value t55835[] = {({ const Value t55836 = global(NM(126), SITE(35089)); ({ const Value t55837[] = {made(SHAPE(9), {Value(Jround((num(w_28015) / 3.0)))}), Value(function(w3318, "", 2, {a2_28014, w_28015, Value(g_28024)}, 2))}; invoke(t55836, NM(127), SITE(35090), t55837, uint32_t(2)); }); }), ({ const Value t55838[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_28021, undefined, t55838, uint32_t(1)); }), Value(1.0)}; invoke(t55834, NM(205), SITE(35091), t55835, uint32_t(3)); }); });
}
(void)({ const Value t55839 = P14_28013; ({ const Value t55840[] = {add(a2_28014, Value((num(w_28015) * 0.4))), Value(2.7), Value((num(w_28015) * 0.2)), Value(0.3), ({ const Value t55841[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_28021, undefined, t55841, uint32_t(1)); })}; invoke(t55839, NM(204), SITE(35092), t55840, uint32_t(5)); }); });
(void)({ const Value t55842 = P14_28013; ({ const Value t55843[] = {({ const Value t55844[] = {get(G.WORD_2636, NM(1605), SITE(35093)), s2_28016}; call(G.turnOf_2691, undefined, t55844, uint32_t(2)); }), add(a2_28014, Value((num(w_28015) / 2.0))), Value((g_28024 - 0.82)), Value(0.6), ({ const Value t55845 = K_28012; ({ const Value t55846[] = {({ const Value t55847 = K_28012; ({ const Value t55848[] = {({ const Value t55849 = L2_28020; ({ const Value t55850[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t55849, NM(229), SITE(35094), t55850, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t55851[] = {K_28012}; call(G.eve3_2639, undefined, t55851, uint32_t(1)); }))))}; invoke(t55847, NM(189), SITE(35095), t55848, uint32_t(3)); }); })}; invoke(t55845, NM(188), SITE(35096), t55846, uint32_t(1)); }); }), TX(34)}; invoke(t55842, NM(60), SITE(35097), t55843, uint32_t(6)); }); });
(void)({ const Value t55852 = P14_28013; ({ const Value t55853[] = {Value((num(a2_28014) - 0.1)), Value(top2_28025), add(w_28015, Value(0.2)), Value(0.8), ({ const Value t55854[] = {(glass3_28026 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t55855 = ti_28027; ({ const Value t55856[] = {Value(function(w3319, "", 1, {}, 2))}; invoke(t55855, NM(41), SITE(35098), t55856, uint32_t(1)); }); }))}; call(f3_28021, undefined, t55854, uint32_t(1)); })}; invoke(t55852, NM(204), SITE(35099), t55853, uint32_t(5)); }); });
if (less(f3315(6.0, s2_28016), Value(0.5), 0)) {
(void)({ const Value t55857 = P14_28013; ({ const Value t55858[] = {add(a2_28014, Value((num(w_28015) * 0.25))), Value((top2_28025 + 0.8)), Value((num(w_28015) * 0.5)), Value(2.6), ({ const Value t55859[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_28021, undefined, t55859, uint32_t(1)); })}; invoke(t55857, NM(204), SITE(35100), t55858, uint32_t(5)); }); });
}
return undefined;
}
Value w3314(const Call& c) { (void)c;  return Value(f3314(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// signal 90841
Value f3413(Value K_28698, Value P14_28699, double a2_28700, double kind3_28701, Value s2_28702) { Globals& G = *now_; 
Value f3_28703 = ({ const Value t57686[] = {K_28698}; call(G.near6_1913, undefined, t57686, uint32_t(1)); }); Value st4_28704 = ({ const Value t57692 = ({ Value t57688; t57688 = ({ const Value t57689 = get(K_28698, NM(90), SITE(35959)); const Value t57690 = get(t57689, NM(1617), SITE(35960)); if (t57690.none()) goto L57687; ({ const Value t57691[] = {get(K_28698, NM(81), SITE(35961)), s2_28702}; call(t57690, t57689, t57691, uint32_t(2)); }); }); L57687: t57688; }); !t57692.none() ? t57692 : Value(0.0); });
if (!truthy(kind3_28701)) {
{
(void)({ const Value t57693 = P14_28699; ({ const Value t57694[] = {listed({listed({listed({Value(a2_28700), Value(0.0)}), listed({Value(a2_28700), Value(5.7)})}), listed({listed({Value(a2_28700), Value(5.5)}), listed({Value((a2_28700 + 2.6)), Value(5.7)})})}), ({ const Value t57695[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_28703, undefined, t57695, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P14_28699, NM(191), SITE(35962))))))}; invoke(t57693, NM(205), SITE(35963), t57694, uint32_t(3)); }); });
(void)({ const Value t57696 = P14_28699; ({ const Value t57697[] = {Value((a2_28700 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t57698[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_28703, undefined, t57698, uint32_t(1)); })}; invoke(t57696, NM(204), SITE(35964), t57697, uint32_t(5)); }); });
(void)({ const Value t57699 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t57700[] = {Value(function(w3414, "", 2, {Value(a2_28700), st4_28704, P14_28699, K_28698, f3_28703}, 2))}; invoke(t57699, NM(12), SITE(35965), t57700, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t57701 = P14_28699; ({ const Value t57702[] = {listed({listed({listed({Value(a2_28700), Value(0.0)}), listed({Value(a2_28700), Value(3.3)})})}), ({ const Value t57703[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_28703, undefined, t57703, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_28699, NM(191), SITE(35966))))))}; invoke(t57701, NM(205), SITE(35967), t57702, uint32_t(3)); }); });
(void)({ const Value t57704 = P14_28699; ({ const Value t57705[] = {Value((a2_28700 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t57706[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_28703, undefined, t57706, uint32_t(1)); })}; invoke(t57704, NM(204), SITE(35968), t57705, uint32_t(5)); }); });
bool go4_28709 = equal(st4_28704, Value(0.0));
(void)({ const Value t57707 = P14_28699; ({ const Value t57708[] = {Value((a2_28700 - 0.15)), Value((go4_28709 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t57709 = K_28698; ({ const Value t57710[] = {(go4_28709 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t57709, NM(188), SITE(35969), t57710, uint32_t(1)); }); }), Value(false)}; invoke(t57707, NM(204), SITE(35970), t57708, uint32_t(6)); }); });
(void)({ const Value t57711[] = {K_28698, ({ const Value t57712 = P14_28699; ({ const Value t57713[] = {Value(a2_28700)}; invoke(t57712, NM(76), SITE(35971), t57713, uint32_t(1)); }); }), ({ const Value t57714 = P14_28699; ({ const Value t57715[] = {Value((go4_28709 ? 2.7 : 3.1))}; invoke(t57714, NM(198), SITE(35972), t57715, uint32_t(1)); }); }), Value((1.1 * num(get(P14_28699, NM(191), SITE(35973))))), (go4_28709 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t57716[] = {K_28698}; call(G.eve3_2639, undefined, t57716, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t57711, uint32_t(6)); });
}
}
return undefined;
}
// function 91112
Value w3437(const Call& c) { (void)c;     Value a2_28923 = c[0]; 
return listed({listed({a2_28923, Value(0.0)}), listed({a2_28923, Value(6.6)})});
}
// r 91353
Value f3456(double n3_29092, Value s2_29085) { Globals& G = *now_; 
return ({ const Value t58951[] = {s2_29085, Value(n3_29092), Value(85.0)}; call(G.hash_29, undefined, t58951, uint32_t(3)); });
}
// mould 98651
Value f3693(Value i_30600, Value what_30601) { Globals& G = *now_; 
Value c2_30602 = get(i_30600, NM(1653), SITE(38618)); Value H5_30603 = ({ const Value t61784[] = {what_30601}; call(G.hintOf_3015, undefined, t61784, uint32_t(1)); });
if (truthy(get(H5_30603, NM(605), SITE(38619)))) {
return null;
}
if (!truthy(get(i_30600, NM(355), SITE(38620)))) {
{
Value f3_30604 = ({ const Value t61788 = get(c2_30602, NM(355), SITE(38621)); truthy(t61788) ? t61788 : ({ const Value t61786 = ({ const Value t61785[] = {what_30601}; call(G.read3_3014, undefined, t61785, uint32_t(1)); }); ({ const Value t61787[] = {c2_30602}; call(t61786, undefined, t61787, uint32_t(1)); }); }); });
if (!truthy(f3_30604)) {
return null;
}
(void)({ const Value t61790 = ({ const Value t61789 = get(i_30600, NM(395), SITE(38622)); !t61789.none() ? t61789 : Value(9.0); }); set(f3_30604, NM(395), t61790, SITE(38623)); t61790; });
(void)({ const Value t61791 = f3_30604; set(i_30600, NM(355), t61791, SITE(38624)); t61791; });
if (truthy(get(c2_30602, NM(355), SITE(38625)))) {
(void)({ const Value t61792[] = {f3_30604, c2_30602}; call(G.recolour_3013, undefined, t61792, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t61793[] = {get(i_30600, NM(355), SITE(38626)), c2_30602}; call(G.recolour_3013, undefined, t61793, uint32_t(2)); });
if (({ Value t61794 = get(i_30600, NM(395), SITE(38627)); less(t61794, get(get(i_30600, NM(355), SITE(38628)), NM(395), SITE(38629)), 1); })) {
{
(void)({ Value t61798 = get(i_30600, NM(355), SITE(38632)); ({ const Value t61797 = ({ Value t61795 = get(c2_30602, NM(1172), SITE(38630)); Value t61796 = get(i_30600, NM(355), SITE(38631)); f3684(t61795, c2_30602, t61796, G.sheet3_3011, H5_30603); }); set(t61798, NM(1379), t61797, SITE(38633)); t61797; }); });
(void)({ Value t61800 = get(i_30600, NM(355), SITE(38635)); ({ const Value t61799 = get(i_30600, NM(395), SITE(38634)); set(t61800, NM(395), t61799, SITE(38636)); t61799; }); });
}
}
}
}
return get(i_30600, NM(355), SITE(38637));
}
// dim6 99809
Value f3793(Value q2_31250, double f3_31251) { 
return ({ const Value t62793 = q2_31250; ({ const Value t62794[] = {Value(function(w3794, "", 1, {Value(f3_31251)}, 2))}; invoke(t62793, NM(41), SITE(39232), t62794, uint32_t(1)); }); });
}
// at11 99891
Value f3802(Value u_31334, Value v_31335, Value p_31325, Value e_31326, Value X_31327, double w_31328, double m3_31324) { Globals& G = *now_; 
return listed({Value(({ double t62964 = ({ Value t62963 = element(p_31325, 0.0); (num(t62963) - num(element(e_31326, 0.0))); }); (t62964 + ((num(element(X_31327, 0.0)) * num(u_31334)) * w_31328)); })), Value((({ double t62966 = ({ Value t62965 = element(p_31325, 1.0); (num(t62965) - num(element(e_31326, 1.0))); }); (t62966 + (num(v_31335) * G.TALL6_3098)); }) - (6.0 / m3_31324))), Value(({ double t62968 = ({ Value t62967 = element(p_31325, 2.0); (num(t62967) - num(element(e_31326, 2.0))); }); (t62968 + ((num(element(X_31327, 2.0)) * num(u_31334)) * w_31328)); })), Value((0.5 + (num(u_31334) * 0.5))), Value((1.0 - num(v_31335)))});
}
// function 101764
Value w3816(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_31386 = c.fn->held_()[0]; const Value from3_31382 = c.fn->held_()[1]; const Value len_31381 = c.fn->held_()[2]; const Value turn4_31390 = c.fn->held_()[3]; const Value W6_31378 = c.fn->held_()[4]; const double reach5_31389 = num(c.fn->held_()[5]); const Value X_31379 = c.fn->held_()[6];  Value y_31413 = c[0]; 
return Value(({ Value t63054 = f3814(y_31413, 1.0, from3_31382, len_31381, corner4_31386, turn4_31390, W6_31378, reach5_31389, X_31379); Jmax(num(t63054), (truthy(corner4_31386) ? ({ Value t63053 = ({ const Value t63051[] = {corner4_31386, y_31413}; call(G.round8_3151, undefined, t63051, uint32_t(2)); }); (num(t63053) * num(({ const Value t63052 = get(corner4_31386, NM(459), SITE(39420)); !t63052.none() ? t63052 : element(element(get(corner4_31386, NM(6), SITE(39421)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 101824
Value w3840(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_31514 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_31509 = c.fn->held_()[1]; const Value l_31507 = c.fn->held_()[2]; const Value e_31513 = c.fn->held_()[3];  Value v_31515 = c[0]; Value i_31516 = c[1]; 
while ((({ Value t63316 = h4_31514->v; less(t63316, Value((num(lengthOf(have2_31509, SITE(39556))) - 1.0)), 0); }) && less(element(have2_31509, add(h4_31514->v, Value(1.0))), i_31516, 2))) {
(h4_31514->v = Value((num(h4_31514->v) + 1.0)));
}
Value a2_31517 = element(have2_31509, h4_31514->v); Value b_31518 = element(have2_31509, ({ double t63317 = (num(lengthOf(have2_31509, SITE(39557))) - 1.0); Jmin(t63317, num(add(h4_31514->v, Value(1.0)))); }));
return ((less(i_31516, a2_31517, 2) || equal(a2_31517, b_31518)) ? element(element(l_31507, a2_31517), e_31513) : ({ const Value t63318[] = {element(element(l_31507, a2_31517), e_31513), element(element(l_31507, b_31518), e_31513), Value(({ double t63319 = (num(i_31516) - num(a2_31517)); (t63319 / (num(b_31518) - num(a2_31517))); }))}; call(G.mix_26, undefined, t63318, uint32_t(3)); }));
}
// bare6 102170
Value f3902(Value z_31843, Value Ol_31774, Value len_31766) { Globals& G = *now_; 
return element(({ const Value t64156 = Ol_31774; ({ const Value t64157[] = {({ const Value t64158[] = {z_31843, Value(1.0), Value((num(len_31766) - 1.0))}; call(G.clamp_25, undefined, t64158, uint32_t(3)); })}; invoke(t64156, NM(6), SITE(40050), t64157, uint32_t(1)); }); }), 0.0);
}
// U2 102281
Value f3919(Value p_31967, double dir_31959, double r_31958, double tw_31770, double kE_31772, double S37_31760, double sideY_31769, double th_31771, double TT_31762) { 
return ({ double t64225 = (dir_31959 * num(element(p_31967, 0.0))); f3916(Value(t64225), element(p_31967, 1.0), Value(r_31958), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// function 102789
Value w4034(const Call& c) { (void)c;     Value p_32553 = c[0]; 
return element(p_32553, 1.0);
}
// add9 119844
Value f4097(Value side7_32872, Value ends4_32873, Value body4_32874, Value trim_32875, Value o_32876, double mid6_32877, Value n3_32878, Value gl_32863, Value q2_32864, Value out7_32865) { Globals& G = *now_; 
Value sh2_32879 = ({ const Value t65796[] = {gl_32863, made(SHAPE(599), {side7_32872, ends4_32873, body4_32874, trim_32875, get(q2_32864, NM(349), SITE(40767)), o_32876})}; call(G.shape9_5874, undefined, t65796, uint32_t(2)); });
(void)eraseName(sh2_32879, NM(445));
(void)({ const Value t65798 = ({ const Value t65797 = get(get(sh2_32879, NM(1659), SITE(40768)), NM(1), SITE(40769)); !t65797.none() ? t65797 : get(sh2_32879, NM(1659), SITE(40770)); }); set(sh2_32879, NM(1659), t65798, SITE(40771)); t65798; });
(void)({ const Value t65800 = ({ const Value t65799 = get(get(sh2_32879, NM(1283), SITE(40772)), NM(1), SITE(40773)); !t65799.none() ? t65799 : get(sh2_32879, NM(1283), SITE(40774)); }); set(sh2_32879, NM(1283), t65800, SITE(40775)); t65800; });
(void)({ const double t65801 = mid6_32877; set(sh2_32879, NM(523), Value(t65801), SITE(40776)); t65801; });
(void)({ const Value t65802 = n3_32878; set(sh2_32879, NM(86), t65802, SITE(40777)); t65802; });
(void)({ const Value t65803 = get(ends4_32873, NM(545), SITE(40778)); set(sh2_32879, NM(545), t65803, SITE(40779)); t65803; });
(void)({ const Value t65804 = out7_32865; ({ const Value t65805[] = {sh2_32879}; invoke(t65804, NM(5), SITE(40780), t65805, uint32_t(1)); }); });
return undefined;
}
// plan8 139484
Value f4280(Value s2_34023, Value c2_34024, Value k_34025, Value base9_34026, Box* ready6_33838, Box* ch2_33843, Box* cap3_33854, Box* cond2_33845, Box* ours3_33847, Box* sec6_33859, Box* par_33860, Box* money2_33856, Box* stamp3_33836, Box* needs2_33861, Value K_33823, Box* GEAR2_33827) { Globals& G = *now_; 
Value q2_34027 = element(G.KITS_161, k_34025); Value mine4_34028 = ({ const Value t68133 = f4292(s2_34023); ({ const Value t68134[] = {Value(function(w4281, "", 1, {k_34025}, 2))}; invoke(t68133, NM(4), SITE(42359), t68134, uint32_t(1)); }); }); Value off3_34029 = (truthy(f4296(s2_34023, c2_34024, stamp3_33836)) ? (truthy(get(c2_34024, NM(1850), SITE(42363))) ? TX(2645) : (({ Value t68138 = ({ Value t68136; t68136 = ({ const Value t68137 = get(s2_34023, NM(1851), SITE(42360)); if (t68137.none()) goto L68135; get(t68137, NM(171), SITE(42361)); }); L68135: t68136; }); equal(t68138, get(c2_34024, NM(1), SITE(42362))); }) ? TX(2662) : TX(26))) : TX(2631)); Value donors_34030 = ({ const Value t68139 = get(s2_34023, NM(1363), SITE(42364)); ({ const Value t68140[] = {Value(function(w4282, "", 1, {c2_34024, q2_34027, Value(reinterpret_cast<uint64_t>(ready6_33838), 0), s2_34023}, 2))}; invoke(t68139, NM(4), SITE(42365), t68140, uint32_t(1)); }); }); Value g_34031 = get(base9_34026, NM(1847), SITE(42366));
if (truthy(lengthOf(mine4_34028, SITE(42367)))) {
(void)({ const Value t68141 = g_34031; ({ const Value t68142[] = {made(SHAPE(634), {TX(2663), TX(2664), ({ const Value t68143 = mine4_34028; ({ const Value t68144[] = {Value(function(w4283, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33843), 0), c2_34024, Value(reinterpret_cast<uint64_t>(cap3_33854), 0), q2_34027, Value(reinterpret_cast<uint64_t>(cond2_33845), 0), off3_34029}, 2))}; invoke(t68143, NM(41), SITE(42368), t68144, uint32_t(1)); }); })})}; invoke(t68141, NM(5), SITE(42369), t68142, uint32_t(1)); }); });
}
(void)({ const Value t68145 = g_34031; ({ const Value t68146[] = {made(SHAPE(634), {(truthy(lengthOf(mine4_34028, SITE(42370))) ? TX(2665) : TX(2666)), (truthy(lengthOf(mine4_34028, SITE(42371))) ? TX(26) : TX(2667)), ({ Arr* t68147 = array(2); spread(t68147, ({ const Value t68148 = listed({TX(2668), TX(2669)}); ({ const Value t68149[] = {Value(function(w4284, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33843), 0), q2_34027, c2_34024, k_34025, s2_34023, off3_34029}, 2))}; invoke(t68148, NM(41), SITE(42372), t68149, uint32_t(1)); }); })); spread(t68147, ({ const Value t68150 = donors_34030; ({ const Value t68151[] = {Value(function(w4285, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33843), 0), Value(reinterpret_cast<uint64_t>(ours3_33847), 0), c2_34024, k_34025, q2_34027, s2_34023, off3_34029}, 2))}; invoke(t68150, NM(41), SITE(42373), t68151, uint32_t(1)); }); })); Value{t68147}; })})}; invoke(t68145, NM(5), SITE(42374), t68146, uint32_t(1)); }); });
(void)({ const Value t68152 = g_34031; ({ const Value t68153[] = {({ Value t68154 = Value(array()); f4355(k_34025, t68154, (truthy(lengthOf(mine4_34028, SITE(42375))) ? TX(2563) : TX(26)), Value(false), money2_33856); })}; invoke(t68152, NM(5), SITE(42376), t68153, uint32_t(1)); }); });
return ({ Obj* t68155 = object(6); copyInto(t68155, base9_34026); t68155->put(NM(392), Value(0.0)); t68155->put(NM(1829), get(q2_34027, NM(18), SITE(42377))); t68155->put(NM(60), ({ const Value t68156 = glue({get(q2_34027, NM(60), SITE(42378)), TX(183), f4357(s2_34023, c2_34024, get(q2_34027, NM(897), SITE(42379)), needs2_33861, par_33860, K_33823, sec6_33859, GEAR2_33827)}); invoke(t68156, NM(1025), SITE(42380), nullptr, uint32_t(0)); })); t68155->put(NM(508), listed({TX(1091), Value(toStr(get(c2_34024, NM(1), SITE(42381))))})); t68155->put(NM(1846), listed({listed({TX(2639), glue({({ const Value t68157[] = {({ const Value t68158[] = {get(c2_34024, NM(78), SITE(42382))}; call(par_33860->v, undefined, t68158, uint32_t(1)); })}; call(sec6_33859->v, undefined, t68157, uint32_t(1)); }), TX(2638)})}), listed({TX(2670), glue({({ const Value t68159[] = {({ const Value t68160[] = {get(q2_34027, NM(897), SITE(42383))}; call(par_33860->v, undefined, t68160, uint32_t(1)); })}; call(sec6_33859->v, undefined, t68159, uint32_t(1)); }), TX(2638)})}), listed({TX(2671), Value(toStr(({ const Value t68161[] = {k_34025}; call(G.eveningsOf_4124, undefined, t68161, uint32_t(1)); })))}), listed({TX(2672), ({ const Value t68162[] = {({ const Value t68163[] = {k_34025}; call(G.partsOf_4123, undefined, t68163, uint32_t(1)); })}; call(money2_33856->v, undefined, t68162, uint32_t(1)); })})})); Value{t68155}; });
}
// callBefore 141565
Value f4503(Value s2_34711) { Globals& G = *now_; 
Value e_34712 = get(s2_34711, NM(1899), SITE(44435));
if ((!truthy(e_34712) || !equal(get(e_34712, NM(1681), SITE(44436)), TX(494)))) {
return null;
}
Value race_34713 = ({ const bool t70401 = equal(get(e_34712, NM(988), SITE(44437)), TX(2795)); !t70401 ? Value(t70401) : get(e_34712, NM(1967), SITE(44438)); });
if (!truthy(get(get(s2_34711, NM(1802), SITE(44439)), NM(1423), SITE(44440)))) {
return TX(3070);
}
if (!truthy(race_34713)) {
return null;
}
if ((less(get(e_34712, NM(930), SITE(44441)), Value(1.0), 1) && ({ Value t70402 = get(e_34712, NM(40), SITE(44442)); equal(t70402, get(e_34712, NM(930), SITE(44443))); }))) {
return TX(3071);
}
Value m3_34714 = ({ Value t70403 = get(s2_34711, NM(1841), SITE(44444)); element(t70403, get(e_34712, NM(1967), SITE(44445))); });
if (truthy(({ const bool t70406 = equal(get(e_34712, NM(9), SITE(44446)), TX(3020)); t70406 ? Value(t70406) : ({ const Value t70405 = m3_34714; !truthy(t70405) ? t70405 : Value(less(({ Value t70404 = get(m3_34714, NM(32), SITE(44447)); add(t70404, get(m3_34714, NM(156), SITE(44448))); }), Value(1.0), 1)); }); }))) {
return TX(3072);
}
if (((equal(get(e_34712, NM(9), SITE(44449)), TX(511)) && equal(get(e_34712, NM(40), SITE(44450)), Value(1.0))) && !truthy(get(e_34712, NM(1986), SITE(44451))))) {
{
Value l_34715 = ({ const Value t70407 = global(NM(2), SITE(44452)); ({ const Value t70408[] = {G.CLASSES_4169}; invoke(t70407, NM(415), SITE(44453), t70408, uint32_t(1)); }); }); Value k_34716 = ({ const Value t70409 = l_34715; ({ const Value t70410[] = {get(e_34712, NM(1925), SITE(44454))}; invoke(t70409, NM(328), SITE(44455), t70410, uint32_t(1)); }); }); Value was_34717 = ({ const Value t70411 = l_34715; ({ const Value t70412[] = {({ const Value t70413 = get(get(s2_34711, NM(1815), SITE(44456)), NM(1987), SITE(44457)); !t70413.none() ? t70413 : get(e_34712, NM(1925), SITE(44458)); })}; invoke(t70411, NM(328), SITE(44459), t70412, uint32_t(1)); }); });
if (less(k_34716, ({ const Value t70414 = get(get(s2_34711, NM(1815), SITE(44460)), NM(1988), SITE(44461)); !t70414.none() ? t70414 : k_34716; }), 1)) {
return TX(606);
}
if (less(k_34716, was_34717, 0)) {
return TX(3073);
}
}
}
return null;
}
// function 141824
Value w4515(const Call& c) { (void)c;   const Value car3_34773 = c.fn->held_()[0];  Value x_34788 = c[0]; 
return Value(!equal(x_34788, car3_34773));
}
// function 142089
Value w4539(const Call& c) { (void)c;     Value x_34888 = c[0]; 
return get(x_34888, NM(1926), SITE(45394));
}
// south 142148
Value w4548(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34895 = c.fn->held_()[0];   
Value c2_34903 = element(({ const Value t71339 = get(s2_34895, NM(1363), SITE(45478)); ({ const Value t71340[] = {Value(function(w4549, "", 1, {s2_34895}, 2))}; invoke(t71339, NM(4), SITE(45479), t71340, uint32_t(1)); }); }), 0.0);
(void)({ const Value t71341[] = {c2_34903, TX(3326)}; call(G.need2_4289, undefined, t71341, uint32_t(2)); });
(void)({ const Value t71342[] = {s2_34895, Value(G.SOUTH3_4184)}; call(G.cash_4292, undefined, t71342, uint32_t(2)); });
(void)f4379(s2_34895, Value((-G.SOUTH3_4184)), TX(17));
(void)({ const Value t71343[] = {s2_34895, Value(12.0)}; call(G.known2_4203, undefined, t71343, uint32_t(2)); });
Value q2_34904 = ({ const Value t71344[] = {s2_34895}; call(G.southern_4328, undefined, t71344, uint32_t(1)); });
double n3_34905 = 0.0; Value v_34906 = Value(0.0);
{ double k2_34908 = 0.0;
for (; (k2_34908 < 3.0); (k2_34908 = (k2_34908 + 1.0))) {
if (truthy(({ const Value t71346[] = {s2_34895, get(q2_34904, NM(571), SITE(45480))}; call(G.hit_4139, undefined, t71346, uint32_t(2)); }))) {
{
(n3_34905 = (n3_34905 + 1.0));
(void)(v_34906 = ({ Value t71350 = v_34906; add(t71350, ({ const Value t71347[] = {Value(({ Value t71349 = get(q2_34904, NM(828), SITE(45481)); (num(t71349) * num(({ const Value t71348[] = {s2_34895, Value(0.75), Value(1.25)}; call(G.between5_4138, undefined, t71348, uint32_t(3)); }))); }))}; call(G.round52_4133, undefined, t71347, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_34906)) {
{
(void)f4380(s2_34895, v_34906, TX(2791), Value(false));
(void)({ const Value t71351[] = {s2_34895, glue({({ const Value t71352[] = {({ Value t71353 = listed({TX(26), TX(3327), TX(3328), TX(3329)}); element(t71353, n3_34905); })}; call(G.cap2_4196, undefined, t71352, uint32_t(1)); }), TX(3330), ((n3_34905 > 1.0) ? TX(476) : TX(26)), TX(3331), ({ const Value t71354[] = {v_34906}; call(G.money_4132, undefined, t71354, uint32_t(1)); }), TX(3332)}), TX(2606)}; call(G.note_4199, undefined, t71351, uint32_t(3)); });
}
}
for (Walk t71355(get(c2_34903, NM(1801), SITE(45482))); t71355.next();) { Value x_34909 = t71355.now();
(void)({ const bool t71356 = true; set(x_34909, NM(1784), Value(t71356), SITE(45483)); t71356; });
}
(void)({ const Value t71357[] = {s2_34895, TX(3333)}; call(G.note_4199, undefined, t71357, uint32_t(2)); });
return undefined;
}
// function 143067
Value w4613(const Call& c) { (void)c;     Value p2_35122 = c[0]; 
return f4139(p2_35122, Value(22.0), made(SHAPE(745), {Value(0.0)}));
}
// function 143166
Value w4622(const Call& c) { (void)c;     Value p2_35189 = c[0]; 
for (Walk t72112(listed({Value(0.15), Value(0.85)})); t72112.next();) { Value a2_35190 = t72112.now();
(void)({ const Value t72113 = p2_35189; ({ const Value t72114[] = {add(a2_35190, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(2404), Value(0.02)}; invoke(t72113, NM(80), SITE(46030), t72114, uint32_t(6)); }); });
}
(void)({ const Value t72115 = p2_35189; ({ const Value t72116[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3532), Value(0.025)}; invoke(t72115, NM(156), SITE(46031), t72116, uint32_t(3)); }); });
(void)({ const Value t72117 = p2_35189; ({ const Value t72118[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3532), Value(0.025)}; invoke(t72117, NM(156), SITE(46032), t72118, uint32_t(3)); }); });
(void)({ const Value t72119 = p2_35189; ({ const Value t72120[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3532), Value(0.025)}; invoke(t72119, NM(156), SITE(46033), t72120, uint32_t(3)); }); });
return undefined;
}
// function 144453
Value w4740(const Call& c) { (void)c;     Value p2_35584 = c[0]; 
(void)({ const Value t72930 = p2_35584; ({ const Value t72931[] = {TX(3681), TX(3682)}; invoke(t72930, NM(755), SITE(46549), t72931, uint32_t(2)); }); });
{ double n3_35585 = 0.0;
for (; (n3_35585 < 11.0); (n3_35585 = (n3_35585 + 1.0))) {
(void)({ const Value t72933 = p2_35584; ({ const Value t72934[] = {listed({listed({Value((0.15 + (n3_35585 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_35585 * 0.3))), Value(0.33)})}), TX(3683), Value(0.01)}; invoke(t72933, NM(156), SITE(46550), t72934, uint32_t(3)); }); });
} }
(void)({ const Value t72935 = p2_35584; ({ const Value t72936[] = {Value(2.7), Value(0.18), Value(0.1), TX(3684), Value(0.0)}; invoke(t72935, NM(80), SITE(46551), t72936, uint32_t(5)); }); });
(void)({ const Value t72937 = p2_35584; ({ const Value t72938[] = {Value(2.7), Value(0.18), Value(0.06), TX(2275), Value(0.0)}; invoke(t72937, NM(80), SITE(46552), t72938, uint32_t(5)); }); });
(void)({ const Value t72939 = p2_35584; ({ const Value t72940[] = {Value(2.7), Value(0.18), Value(0.025), TX(3685), Value(0.0)}; invoke(t72939, NM(80), SITE(46553), t72940, uint32_t(5)); }); });
return undefined;
}
// function 144560
Value w4756(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35558 = c.fn->held_()[0];  Value p2_35634 = c[0]; 
(void)({ const Value t73036 = p2_35634; ({ const Value t73037[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(3698)}; invoke(t73036, NM(97), SITE(46601), t73037, uint32_t(5)); }); });
(void)({ const Value t73038 = p2_35634; ({ const Value t73039[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(3725)}; invoke(t73038, NM(97), SITE(46602), t73039, uint32_t(5)); }); });
(void)({ const Value t73040 = p2_35634; ({ const Value t73041[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(3726), Value(0.0)}; invoke(t73040, NM(586), SITE(46603), t73041, uint32_t(6)); }); });
Value C3_35635 = TX(3727); Value q3_35636 = ({ const Value t73044 = ({ Value t73043 = G.SAID_4455; element(t73043, ({ const Value t73042 = get(s2_35558, NM(2063), SITE(46604)); !t73042.none() ? t73042 : Value(0.0); })); }); ({ const Value t73045[] = {TX(470)}; invoke(t73044, NM(45), SITE(46605), t73045, uint32_t(1)); }); });
(void)({ const Value t73046 = p2_35634; ({ const Value t73047[] = {element(q3_35636, 0.0), Value(0.43), Value(0.45), Value(0.095), C3_35635}; invoke(t73046, NM(93), SITE(46606), t73047, uint32_t(5)); }); });
(void)({ const Value t73048 = p2_35634; ({ const Value t73049[] = {element(q3_35636, 1.0), Value(0.43), Value(0.33), Value(0.095), C3_35635}; invoke(t73048, NM(93), SITE(46607), t73049, uint32_t(5)); }); });
(void)({ const Value t73050 = p2_35634; ({ const Value t73051[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(3728), Value(0.008)}; invoke(t73050, NM(156), SITE(46608), t73051, uint32_t(3)); }); });
(void)({ const Value t73052 = p2_35634; ({ const Value t73053[] = {TX(3729), Value(0.2), Value(0.17), Value(0.06), TX(3730)}; invoke(t73052, NM(93), SITE(46609), t73053, uint32_t(5)); }); });
(void)({ const Value t73054 = p2_35634; ({ const Value t73055[] = {TX(3731), Value(0.2), Value(0.1), Value(0.06), TX(3730)}; invoke(t73054, NM(93), SITE(46610), t73055, uint32_t(5)); }); });
(void)({ const Value t73056 = p2_35634; ({ const Value t73057[] = {TX(3732), Value(0.2), Value(0.03), Value(0.06), TX(3730)}; invoke(t73056, NM(93), SITE(46611), t73057, uint32_t(5)); }); });
{ double n3_35637 = 0.0;
for (; ({ double t73060 = n3_35637; less(Value(t73060), ({ const Value t73059 = get(s2_35558, NM(2064), SITE(46612)); truthy(t73059) ? t73059 : Value(1.0); }), 0); }); (n3_35637 = (n3_35637 + 1.0))) {
{
double a2_35638 = ({ double t73061 = (0.46 + (n3_35637 * 0.035)); (t73061 + (double(i32((n3_35637 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_35637, 5.0) == 4.0)) {
(void)({ const Value t73062 = p2_35634; ({ const Value t73063[] = {listed({listed({Value((a2_35638 - 0.13)), Value(0.07)}), listed({Value((a2_35638 - 0.02)), Value(0.15)})}), C3_35635, Value(0.008)}; invoke(t73062, NM(156), SITE(46613), t73063, uint32_t(3)); }); });
} else {
(void)({ const Value t73064 = p2_35634; ({ const Value t73065[] = {listed({listed({Value(a2_35638), Value(0.06)}), listed({Value((a2_35638 + 0.004)), Value(0.16)})}), C3_35635, Value(0.008)}; invoke(t73064, NM(156), SITE(46614), t73065, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t73066 = p2_35634; ({ const Value t73067[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(3733)}; invoke(t73066, NM(97), SITE(46615), t73067, uint32_t(5)); }); });
(void)({ const Value t73068 = p2_35634; ({ const Value t73069[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(3734)}; invoke(t73068, NM(97), SITE(46616), t73069, uint32_t(5)); }); });
return undefined;
}
// function 144617
Value w4763(const Call& c) { (void)c;   const Value p2_35650 = c.fn->held_()[0];  const Value t73130 = listOf(c[0]); Value n3_35651 = element(t73130, 0.0); Value z_35652 = element(t73130, 1.0); Value i_35653 = c[1]; 
double a2_35654 = (0.1 + (num(i_35653) * 0.2));
(void)({ const Value t73131 = p2_35650; ({ const Value t73132[] = {Value(a2_35654), Value(0.4), Value(function(w4764, "", 1, {}, 2)), Value(0.0), Value((num(z_35652) * 0.8))}; invoke(t73131, NM(404), SITE(46644), t73132, uint32_t(5)); }); });
(void)({ const Value t73133 = p2_35650; ({ const Value t73134[] = {Value((a2_35654 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(3708), TX(3709), Value(0.005)}; invoke(t73133, NM(97), SITE(46645), t73134, uint32_t(7)); }); });
(void)({ const Value t73135 = p2_35650; ({ const Value t73136[] = {n3_35651, Value(a2_35654), Value(0.03), Value(0.034), TX(3710)}; invoke(t73135, NM(93), SITE(46646), t73136, uint32_t(5)); }); });
return undefined;
}
// inG 145394
bool f4824(Value a2_35884, Value y_35885, double E2_35881, double W6_35857) { 
return (less(y_35885, Value(E2_35881), 0) || less(y_35885, Value(((E2_35881 + (((W6_35857 / 2.0) - std::fabs((num(a2_35884) - (W6_35857 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 145529
Value w4843(const Call& c) { (void)c;   const double L2_35848 = num(c.fn->held_()[0]); const Value dim6_35845 = c.fn->held_()[1]; const Value R3_35842 = c.fn->held_()[2]; const Value d_35844 = c.fn->held_()[3];  Value p2_35935 = c[0]; 
double S03_35936 = (L2_35848 * 0.1);
(void)({ const Value t73894 = p2_35935; ({ const Value t73895[] = {listed({listed({Value(S03_35936), Value(0.82)}), listed({Value((S03_35936 + 3.1)), Value(0.82)}), listed({Value((S03_35936 + 3.1)), Value(2.15)}), listed({Value((S03_35936 + 2.7)), Value(2.15)})}), ({ const Value t73896[] = {TX(3850)}; call(dim6_35845, undefined, t73896, uint32_t(1)); })}; invoke(t73894, NM(571), SITE(47045), t73895, uint32_t(2)); }); });
{ double r_35938 = 0.0;
for (; (r_35938 < 6.0); (r_35938 = (r_35938 + 1.0))) {
{
double y_35939 = (0.95 + (r_35938 * 0.2)); double a2_35940 = ((S03_35936 + 0.4) + (r_35938 * 0.42));
{ double q2_35941 = a2_35940;
for (; (q2_35941 < (S03_35936 + 3.0)); (void)(q2_35941 = (q2_35941 + 0.13))) {
if (less(call(R3_35842, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t73899 = p2_35935; ({ const Value t73900[] = {Value(q2_35941), Value((y_35939 + 0.1)), Value(0.05), ({ const Value t73901[] = {({ Value t73902 = listed({TX(3851), TX(2398), TX(3561), TX(2505), TX(3852), TX(197)}); element(t73902, double(i32((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim6_35845, undefined, t73901, uint32_t(1)); }), Value(0.0)}; invoke(t73899, NM(80), SITE(47046), t73900, uint32_t(5)); }); });
(void)({ const Value t73903 = p2_35935; ({ const Value t73904[] = {Value(q2_35941), Value((y_35939 + 0.19)), Value(0.034), ({ const Value t73905[] = {({ Value t73906 = listed({TX(3853), TX(3854), TX(3543)}); element(t73906, double(i32((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim6_35845, undefined, t73905, uint32_t(1)); }), Value(0.0)}; invoke(t73903, NM(80), SITE(47047), t73904, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t73907 = p2_35935; ({ const Value t73908[] = {listed({listed({Value((S03_35936 + 2.2)), Value(2.55)}), listed({Value((S03_35936 + 3.35)), Value(2.75)}), listed({Value((S03_35936 + 3.35)), Value(2.68)}), listed({Value((S03_35936 + 2.2)), Value(2.47)})}), ({ const Value t73909[] = {TX(3532)}; call(dim6_35845, undefined, t73909, uint32_t(1)); })}; invoke(t73907, NM(571), SITE(47048), t73908, uint32_t(2)); }); });
(void)({ const Value t73910 = p2_35935; ({ const Value t73911[] = {Value((S03_35936 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t73912[] = {TX(2446)}; call(dim6_35845, undefined, t73912, uint32_t(1)); }), Value(0.0)}; invoke(t73910, NM(97), SITE(47049), t73911, uint32_t(6)); }); });
double T03_35937 = (L2_35848 * 0.56);
(void)({ const Value t73913 = p2_35935; ({ const Value t73914[] = {Value(T03_35937), Value(0.8), Value(0.9), Value(2.5), ({ const Value t73915[] = {TX(2399)}; call(dim6_35845, undefined, t73915, uint32_t(1)); })}; invoke(t73913, NM(97), SITE(47050), t73914, uint32_t(5)); }); });
(void)({ const Value t73916 = p2_35935; ({ const Value t73917[] = {Value((T03_35937 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t73918[] = {TX(2430)}; call(dim6_35845, undefined, t73918, uint32_t(1)); })}; invoke(t73916, NM(97), SITE(47051), t73917, uint32_t(5)); }); });
(void)({ const Value t73919 = p2_35935; ({ const Value t73920[] = {Value((T03_35937 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_35844, Value(0.5), 0) ? TX(3820) : ({ const Value t73921[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim6_35845, undefined, t73921, uint32_t(1)); }))}; invoke(t73919, NM(97), SITE(47052), t73920, uint32_t(5)); }); });
(void)({ const Value t73922 = p2_35935; ({ const Value t73923[] = {Value((T03_35937 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1432)}; invoke(t73922, NM(97), SITE(47053), t73923, uint32_t(5)); }); });
(void)({ const Value t73924 = p2_35935; ({ const Value t73925[] = {TX(3855), Value((T03_35937 + 0.45)), Value(2.5), Value(0.2), TX(3856), TX(34), Value(600.0)}; invoke(t73924, NM(93), SITE(47054), t73925, uint32_t(7)); }); });
(void)({ const Value t73926 = p2_35935; ({ const Value t73927[] = {TX(3857), Value((T03_35937 + 0.45)), Value(2.12), Value(0.085), ({ const Value t73928[] = {TX(3858)}; call(dim6_35845, undefined, t73928, uint32_t(1)); })}; invoke(t73926, NM(93), SITE(47055), t73927, uint32_t(5)); }); });
(void)({ const Value t73929 = p2_35935; ({ const Value t73930[] = {TX(3859), Value((T03_35937 + 0.45)), Value(2.0), Value(0.085), ({ const Value t73931[] = {TX(3858)}; call(dim6_35845, undefined, t73931, uint32_t(1)); })}; invoke(t73929, NM(93), SITE(47056), t73930, uint32_t(5)); }); });
for (Walk t73932(listed({Value((L2_35848 * 0.04)), Value((L2_35848 * 0.5)), Value((L2_35848 * 0.97))})); t73932.next();) { Value a2_35942 = t73932.now();
{
(void)({ const Value t73933 = p2_35935; ({ const Value t73934[] = {a2_35942, Value(0.8), Value(0.07), Value(3.3), ({ const Value t73935[] = {TX(2404)}; call(dim6_35845, undefined, t73935, uint32_t(1)); }), Value(0.0)}; invoke(t73933, NM(97), SITE(47057), t73934, uint32_t(6)); }); });
(void)({ const Value t73936 = p2_35935; ({ const Value t73937[] = {Value((num(a2_35942) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t73938[] = {TX(3860)}; call(dim6_35845, undefined, t73938, uint32_t(1)); })}; invoke(t73936, NM(97), SITE(47058), t73937, uint32_t(5)); }); });
for (Walk t73939(listed({Value((-0.1)), Value(0.14)})); t73939.next();) { Value q2_35943 = t73939.now();
{
(void)({ const Value t73940 = p2_35935; ({ const Value t73941[] = {add(a2_35942, q2_35943), Value(4.1), Value(0.07), (less(d_35844, Value(0.5), 0) ? TX(3861) : ({ const Value t73942[] = {TX(3862)}; call(dim6_35845, undefined, t73942, uint32_t(1)); })), Value(0.0)}; invoke(t73940, NM(80), SITE(47059), t73941, uint32_t(5)); }); });
if (less(d_35844, Value(0.5), 0)) {
(void)({ const Value t73943 = p2_35935; ({ const Value t73944[] = {add(a2_35942, q2_35943), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t73943, NM(280), SITE(47060), t73944, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t73945 = p2_35935; ({ const Value t73946[] = {Value(0.0), Value(0.0), Value(L2_35848), Value(0.86), ({ const Value t73947[] = {TX(3863)}; call(dim6_35845, undefined, t73947, uint32_t(1)); })}; invoke(t73945, NM(97), SITE(47061), t73946, uint32_t(5)); }); });
{ double a2_35944 = 0.0;
for (; (a2_35944 < L2_35848); (void)(a2_35944 = (a2_35944 + 1.2))) {
(void)({ const Value t73949 = p2_35935; ({ const Value t73950[] = {listed({listed({Value(a2_35944), Value(0.0)}), listed({Value(a2_35944), Value(0.86)})}), TX(3864), Value(0.012)}; invoke(t73949, NM(156), SITE(47062), t73950, uint32_t(3)); }); });
} }
(void)({ const Value t73951 = p2_35935; ({ const Value t73952[] = {Value(0.0), Value(0.8), Value(L2_35848), Value(0.07), ({ const Value t73953[] = {TX(3778)}; call(dim6_35845, undefined, t73953, uint32_t(1)); }), Value(0.0)}; invoke(t73951, NM(97), SITE(47063), t73952, uint32_t(6)); }); });
(void)({ const Value t73954 = p2_35935; ({ const Value t73955[] = {TX(3865), Value((L2_35848 * 0.3)), Value(0.36), Value(0.22), ({ const Value t73956[] = {TX(3866)}; call(dim6_35845, undefined, t73956, uint32_t(1)); }), TX(34), Value(600.0)}; invoke(t73954, NM(93), SITE(47064), t73955, uint32_t(7)); }); });
return undefined;
}
// function 146892
Value w4941(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_36211 = c.fn->held_()[0]; const Value i_36218 = c.fn->held_()[1]; const Value j_36219 = c.fn->held_()[2];  Value q2_36221 = c[0]; Value k_36222 = c[1]; 
return (truthy(k_36222) ? ({ Value t74859 = ({ const Value t74858[] = {element(element(Q_36211, i_36218), 1.0), element(element(Q_36211, j_36219), 1.0), Value(0.3)}; call(G.mix24_4559, undefined, t74858, uint32_t(3)); }); add(t74859, Value((truthy(i_36218) ? 0.02 : 0.01))); }) : q2_36221);
}
// found 147476
Value f4982(Value c2_36306, Value d_36307) { Globals& G = *now_; 
const Value t75178 = c2_36306; needObject(t75178); Value P14_36308 = get(t75178, NM(601), SITE(47706)); Value G14_36309 = get(t75178, NM(398), SITE(47707)); Value w_36310 = ({ const Value t75179[] = {G14_36309}; call(G.screen4_4582, undefined, t75179, uint32_t(1)); }); Value y_36311 = ({ const Value t75180[] = {TX(2701), add(get(get(get(P14_36308, NM(6), SITE(47708)), NM(2098), SITE(47709)), NM(0), SITE(47710)), Value(0.4)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t75180, uint32_t(3)); }); bool v_36312 = equal(get(d_36307, NM(107), SITE(47711)), TX(4091)); Value X_36313 = (equal(get(d_36307, NM(107), SITE(47715)), TX(4092)) ? add(get(G14_36309, NM(507), SITE(47712)), Value(0.75)) : Value(({ Value t75181 = add(element(w_36310, 0.0), Value(0.62)); Jmax(num(t75181), num(add(get(get(G14_36309, NM(330), SITE(47713)), NM(0), SITE(47714)), Value(0.1)))); })));
(void)({ const Value t75186 = ({ const Value t75184 = ({ const Value t75182 = y_36311; ({ const Value t75183[] = {TX(655), Value(1.5), made(SHAPE(92), {TX(606)})}; invoke(t75182, NM(890), SITE(47716), t75183, uint32_t(3)); }); }); ({ const Value t75185[] = {X_36313, Value(1.0), made(SHAPE(92), {TX(606)})}; invoke(t75184, NM(886), SITE(47717), t75185, uint32_t(3)); }); }); ({ const Value t75187[] = {Value((-1.0))}; invoke(t75186, NM(613), SITE(47718), t75187, uint32_t(1)); }); });
Value t0_36314 = get(y_36311, NM(93), SITE(47719));
(void)({ const Value t75192 = ({ const Value t75190 = ({ const Value t75188 = y_36311; ({ const Value t75189[] = {TX(3792), Value(0.9)}; invoke(t75188, NM(890), SITE(47720), t75189, uint32_t(2)); }); }); ({ const Value t75191[] = {TX(906), Value(40.0)}; invoke(t75190, NM(890), SITE(47721), t75191, uint32_t(2)); }); }); invoke(t75192, NM(82), SITE(47722), nullptr, uint32_t(0)); });
Value c1_36315 = add(t0_36314, Value(2.0)); Value c22_36316 = add(c1_36315, Value(3.4)); Value c3_36317 = add(c22_36316, Value(2.8)); Value len_36318 = add(c3_36317, Value(3.0)); Value l_36319 = ({ Value t75193 = made(SHAPE(802), {listed({TX(4093), TX(4094), TX(26), TX(4095)}), listed({TX(4096), TX(4097), TX(4098), TX(4099)}), listed({TX(4100), TX(4101), TX(4102), TX(4095)}), listed({TX(4103), TX(4104), TX(4105), TX(4095)})}); element(t75193, get(d_36307, NM(107), SITE(47723))); }); double hx7_36320 = (num(X_36313) - 0.39); double hy2_36321 = 1.24;
return made(SHAPE(795), {len_36318, listed({c1_36315, c22_36316, c3_36317}), Value(function(w4983, "view", 1, {c1_36315, c3_36317, P14_36308, c22_36316, Value(hx7_36320), Value(hy2_36321), d_36307, G14_36309}, 2)), Value(array()), ({ Arr* t75194 = array(2); t75194->push(listed({add(t0_36314, Value(0.8)), TX(674)})); spread(t75194, (v_36312 ? Value(array()) : listed({listed({add(c3_36317, Value(0.04)), TX(967)})}))); Value{t75194}; }), Value(function(w4984, "at", 1, {y_36311, t0_36314, w_36310, c3_36317, Value(v_36312), d_36307, G14_36309, Value(hx7_36320), Value(hy2_36321), l_36319, c22_36316}, 0))});
}
// view 147669
Value w5030(const Call& c) { (void)c;   const double mid6_36474 = num(c.fn->held_()[0]); const Value G14_36468 = c.fn->held_()[1];  Value t_36475 = c[0]; 
return ((less(t_36475, Value(4.2), 0) || less(t_36475, Value(8.4), 1)) ? listed({Value(mid6_36474), Value(1.2), Value(1.0)}) : listed({Value((num(get(G14_36468, NM(509), SITE(47873))) - 0.1)), Value(0.8), Value(2.6)}));
}
// view 147714
Value w5047(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36523 = c.fn->held_()[0];  Value t_36532 = c[0]; 
return listed({({ const Value t75489[] = {add(get(P14_36523, NM(99), SITE(47941)), Value(0.6)), Value((num(get(P14_36523, NM(99), SITE(47942))) - 0.1)), ({ const Value t75490[] = {t_36532, Value(1.0), Value(3.0)}; call(G.S19_4564, undefined, t75490, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75489, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// function 147815
Value w5084(const Call& c) { (void)c;   const Value X_36616 = c.fn->held_()[0]; const bool second2_36625 = truthy(c.fn->held_()[1]); const double s2_36626 = num(c.fn->held_()[2]); const Value t_36624 = c.fn->held_()[3];  Value p_36637 = c[0]; 
return ({ const Value t75666 = p_36637; ({ const Value t75667[] = {X_36616, Value((-0.14)), Value(function(w5085, "", 1, {Value(second2_36625), Value(s2_36626), t_36624}, 2))}; invoke(t75666, NM(404), SITE(48076), t75667, uint32_t(3)); }); });
}
// function 148301
Value w5182(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37032 = c.fn->held_()[0]; const double F6_37022 = num(c.fn->held_()[1]);  Value p2_37038 = c[0]; 
return ({ const Value t76426[] = {p2_37038, Value((num(y_37032) - F6_37022))}; call(G.boxjack_3736, undefined, t76426, uint32_t(2)); });
}
// function 150786
Value w5260(const Call& c) { (void)c;     Value m4_37371 = c[0]; 
return listed({Value((num(element(m4_37371, 1.0)) / 100.0)), Value((num(element(m4_37371, 2.0)) / 100.0))});
}
// function 157163
Value w5404(const Call& c) { Globals& G = *now_; (void)c;     Value k_37913 = c[0]; 
return listed({k_37913, element(get(G.S36_4966, NM(2184), SITE(50146)), k_37913)});
}
// getOut 157716
Value f5416(Value kind3_37933) { Globals& G = *now_; 
(void)(G.holdOut_5131 = Value(0.0));
(void)({ const Value t78514[] = {Value(0.0)}; call(G.setGas_5006, undefined, t78514, uint32_t(1)); });
(void)({ const Value t78515[] = {Value(0.0)}; call(G.setBrake_5007, undefined, t78515, uint32_t(1)); });
(void)({ const double t78516 = 0.0; set(G.S36_4966, NM(1808), Value(t78516), SITE(50368)); t78516; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_5017)) {
{
(void)(G.handSelf_5020 = true);
(void)({ const Value t78517[] = {Value(true)}; call(G.hand4_5021, undefined, t78517, uint32_t(1)); });
}
}
(void)call(G.aUp_5047, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5057, undefined, nullptr, uint32_t(0));
(void)f5398(Value(false));
(void)({ const Value t78518[] = {Value(false)}; call(G.horn2_5028, undefined, t78518, uint32_t(1)); });
if (truthy(({ const Value t78519 = G.tour_5129; ({ const Value t78520[] = {kind3_37933}; invoke(t78519, NM(79), SITE(50369), t78520, uint32_t(1)); }); }))) {
(void)({ const Value t78521[] = {Value(15.0)}; call(G.buzz_4994, undefined, t78521, uint32_t(1)); });
}
return undefined;
}
// Q 2473
Value f5732(double m3_39369, Value f3_39370, Value clk2_39110, Value clamp50_39112, Value p_39362, Value R3_39367) { 
Value w_39371 = ({ const Value t82460[] = {Value(((m3_39369 - 34.0) + (68.0 * num(({ const Value t82461[] = {f3_39370}; call(clamp50_39112, undefined, t82461, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82460, uint32_t(1)); });
(void)({ const Value t82462 = p_39362; ({ const Value t82463[] = {R3_39367, Value(2.2), Value(((-108.0) + (std::cos(num(w_39371)) * 27.0))), Value(((-38.0) + (std::sin(num(w_39371)) * 27.0))), Value(((-108.0) + (std::cos(num(w_39371)) * 36.0))), Value(((-38.0) + (std::sin(num(w_39371)) * 36.0)))}; invoke(t82462, NM(195), SITE(53886), t82463, uint32_t(6)); }); });
return undefined;
}
// function 2770
Value w5751(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39505 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_39510 = c.fn->held_()[3]; const Value hub2_39511 = c.fn->held_()[4];  Value f3_39512 = c[0]; Value i_39513 = c[1]; 
const Value t82862 = listOf(element(get(self, NM(1121), SITE(54117)), i_39513)); Value X_39514 = element(t82862, 0.0); Value y_39515 = element(t82862, 1.0);
(void)({ const Value t82863 = p_39505; ({ const Value t82864[] = {X_39514, add(y_39515, Value(8.0)), ({ const Value t82865[] = {Value(((-56.0) + (112.0 * num(({ const Value t82866[] = {f3_39512, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t82866, uint32_t(3)); })))))}; call(clk2_39110, undefined, t82865, uint32_t(1)); }), TX(915), Value(18.0), Value(2.0), N8_39510, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82863, NM(522), SITE(54118), t82864, uint32_t(9)); }); });
(void)({ const Value t82867 = p_39505; ({ const Value t82868[] = {X_39514, add(y_39515, Value(8.0)), Value(3.6), hub2_39511}; invoke(t82867, NM(207), SITE(54119), t82868, uint32_t(4)); }); });
return undefined;
}
// back 3623
Value w5824(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39110 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1];  Value p_40042 = c[0]; Value S37_40043 = c[1]; Value D9_40044 = c[2]; 
Value Y_40045 = TX(5284); Value st4_40046 = made(SHAPE(995), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t84151 = p_40042; ({ const Value t84152[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(4799), TX(5285), Value(1.4)}; invoke(t84151, NM(204), SITE(54869), t84152, uint32_t(8)); }); });
(void)({ const Value t84153 = p_40042; ({ const Value t84154[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t84155 = p_40042; ({ const Value t84156[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5286), TX(5287), TX(5288)}; invoke(t84155, NM(1031), SITE(54870), t84156, uint32_t(7)); }); }), TX(4804), Value(1.6)}; invoke(t84153, NM(204), SITE(54871), t84154, uint32_t(8)); }); });
(void)({ const Value t84157 = p_40042; ({ const Value t84158[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t84159 = p_40042; ({ const Value t84160[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5286), TX(5287), TX(5288)}; invoke(t84159, NM(1031), SITE(54872), t84160, uint32_t(7)); }); }), TX(4804), Value(1.6)}; invoke(t84157, NM(204), SITE(54873), t84158, uint32_t(8)); }); });
for (Walk t84161(listed({Value((-1.0)), Value(1.0)})); t84161.next();) { Value k_40050 = t84161.now();
{
(void)({ const Value t84162 = p_40042; ({ const Value t84163[] = {Value((num(k_40050) * 74.0)), Value(8.0), Value(53.0), TX(5251)}; invoke(t84162, NM(207), SITE(54874), t84163, uint32_t(4)); }); });
(void)({ const Value t84164 = p_40042; ({ const Value t84165[] = {Value((num(k_40050) * 74.0)), Value(8.0), Value(51.4), TX(5289), TX(5290)}; invoke(t84164, NM(650), SITE(54875), t84165, uint32_t(5)); }); });
(void)({ const Value t84166 = p_40042; ({ const Value t84167[] = {Value((num(k_40050) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5291)}; invoke(t84166, NM(306), SITE(54876), t84167, uint32_t(5)); }); });
(void)({ const Value t84168 = p_40042; ({ const Value t84169[] = {Value((num(k_40050) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_40045}; invoke(t84168, NM(306), SITE(54877), t84169, uint32_t(5)); }); });
(void)({ const Value t84170 = p_40042; ({ const Value t84171[] = {Value((num(k_40050) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_40045}; invoke(t84170, NM(306), SITE(54878), t84171, uint32_t(5)); }); });
}
}
for (Walk t84172(listed({Value((-1.0)), Value(1.0)})); t84172.next();) { Value k_40051 = t84172.now();
{
(void)({ const Value t84173 = p_40042; ({ const Value t84174[] = {Y_40045, Value(0.8), Value(((num(k_40051) * 74.0) - 27.0)), Value(8.0), Value(((num(k_40051) * 74.0) + 27.0)), Value(8.0)}; invoke(t84173, NM(195), SITE(54879), t84174, uint32_t(6)); }); });
(void)({ const Value t84175 = p_40042; ({ const Value t84176[] = {Y_40045, Value(0.8), Value((num(k_40051) * 74.0)), Value((-19.0)), Value((num(k_40051) * 74.0)), Value(35.0)}; invoke(t84175, NM(195), SITE(54880), t84176, uint32_t(6)); }); });
}
}

{ double i_40060 = 0.0;
for (; (i_40060 <= 36.0); (i_40060 = (i_40060 + 1.0))) {
(void)({ double t84179 = (90.0 + ((270.0 * i_40060) / 36.0)); bool t84180 = ({ double t84178 = (i_40060 * 250.0); less(Value(t84178), get(S37_40043, NM(1067), SITE(54881)), 3); }); f5825(74.0, t84179, Value(t84180), (Jmod(i_40060, 12.0) == 0.0), clk2_39110, p_40042, Y_40045); });
} }
{ double i_40061 = 0.0;
for (; (i_40061 <= 9.0); (i_40061 = (i_40061 + 1.0))) {
{
Value g_40062 = ({ const Value t84182[] = {Value((90.0 + (i_40061 * 30.0)))}; call(clk2_39110, undefined, t84182, uint32_t(1)); });
(void)({ const Value t84183 = p_40042; ({ const Value t84184[] = {Value((i_40061 * 10.0)), Value((74.0 + (std::cos(num(g_40062)) * 35.4))), Value((8.0 + (std::sin(num(g_40062)) * 35.4))), Value((truthy(Jmod(i_40061, 3.0)) ? 7.0 : 8.6)), (({ double t84185 = (i_40061 * 1000.0); less(Value(t84185), get(S37_40043, NM(1067), SITE(54882)), 3); }) ? TX(5053) : Y_40045), ({ Obj* t84186 = object(2); copyInto(t84186, st4_40046); t84186->put(NM(2400), Value(15.0)); Value{t84186}; })}; invoke(t84183, NM(2430), SITE(54883), t84184, uint32_t(6)); }); });
}
} }
(void)({ const Value t84187 = p_40042; ({ const Value t84188[] = {TX(5292), Value(74.0), Value((-5.0)), Value(5.0), Y_40045, made(SHAPE(1024), {Value(34.0)})}; invoke(t84187, NM(565), SITE(54884), t84188, uint32_t(6)); }); });
Value top2_40048 = f5697(Value(240.0), U2_39121); double n3_40049 = (num(top2_40048) / 5.0);
{ double i_40063 = 0.0;
for (; (i_40063 <= n3_40049); (i_40063 = (i_40063 + 1.0))) {
(void)({ double t84190 = ((-90.0) + ((270.0 * i_40063) / n3_40049)); f5825((-74.0), t84190, Value(0.0), ((Jmod(i_40063, (n3_40049 / 3.0)) < 0.01) || (Jmod((i_40063 * 5.0), 40.0) == 0.0)), clk2_39110, p_40042, Y_40045); });
} }
{ double i_40064 = 0.0;
for (; ({ double t84192 = i_40064; (t84192 <= (num(top2_40048) / 40.0)); }); (i_40064 = (i_40064 + 1.0))) {
{
Value g_40065 = ({ const Value t84193[] = {Value(((-90.0) + (((270.0 * i_40064) * 40.0) / num(top2_40048))))}; call(clk2_39110, undefined, t84193, uint32_t(1)); });
(void)({ const Value t84194 = p_40042; ({ const Value t84195[] = {Value((i_40064 * 40.0)), Value(((-74.0) + (std::cos(num(g_40065)) * 34.6))), Value((8.0 + (std::sin(num(g_40065)) * 34.6))), Value(8.0), Y_40045, ({ Obj* t84196 = object(2); copyInto(t84196, st4_40046); t84196->put(NM(2400), Value(18.0)); Value{t84196}; })}; invoke(t84194, NM(2430), SITE(54885), t84195, uint32_t(6)); }); });
}
} }
(void)({ const Value t84197 = p_40042; ({ const Value t84198[] = {get(U2_39121, NM(86), SITE(54886)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_40045, made(SHAPE(1024), {Value(26.0)})}; invoke(t84197, NM(565), SITE(54887), t84198, uint32_t(6)); }); });
(void)({ const Value t84199 = get(self, NM(1121), SITE(54888)); ({ const Value t84200[] = {Value(function(w5826, "", 2, {p_40042, clk2_39110, Y_40045}, 2))}; invoke(t84199, NM(12), SITE(54889), t84200, uint32_t(1)); }); });
return undefined;
}
// back 5830
Value w5981(const Call& c) { (void)c;     Value p_41043 = c[0]; Value S37_41044 = c[1]; 
(void)({ const Value t86633 = p_41043; ({ const Value t86634[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(5626), TX(5627)}; invoke(t86633, NM(583), SITE(56401), t86634, uint32_t(7)); }); });
(void)({ const Value t86635 = p_41043; ({ const Value t86636[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(5628), Value(1.2)}; invoke(t86635, NM(204), SITE(56402), t86636, uint32_t(8)); }); });
for (Walk t86637(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t86637.next();) { const Value t86638 = listOf(t86637.now()); Value a2_41046 = element(t86638, 0.0); Value b_41047 = element(t86638, 1.0);
(void)({ const Value t86639 = p_41043; ({ const Value t86640[] = {a2_41046, b_41047, Value(4.4), add(a2_41046, b_41047)}; invoke(t86639, NM(2446), SITE(56403), t86640, uint32_t(4)); }); });
}
(void)({ const Value t86641 = p_41043; ({ const Value t86642[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t86643 = p_41043; ({ const Value t86644[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t86643, NM(1016), SITE(56404), t86644, uint32_t(3)); }); })}; invoke(t86641, NM(207), SITE(56405), t86642, uint32_t(4)); }); });
(void)({ const Value t86645 = p_41043; ({ const Value t86646[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(4804)}; invoke(t86645, NM(207), SITE(56406), t86646, uint32_t(4)); }); });
(void)({ const Value t86647 = p_41043; ({ const Value t86648[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(5629), TX(5630)}; invoke(t86647, NM(650), SITE(56407), t86648, uint32_t(5)); }); });
Value S210_41045 = get(S37_41044, NM(1067), SITE(56408));
(void)({ const Value t86649 = p_41043; ({ const Value t86650[] = {S37_41044, Value((num(S210_41045) * 0.47)), Value((num(S210_41045) * 0.72)), Value(77.5), Value(7.0), TX(5631)}; invoke(t86649, NM(869), SITE(56409), t86650, uint32_t(6)); }); });
(void)({ const Value t86651 = p_41043; ({ const Value t86652[] = {S37_41044, Value((num(S210_41045) * 0.72)), Value((num(S210_41045) * 0.93)), Value(77.5), Value(7.0), TX(5632)}; invoke(t86651, NM(869), SITE(56410), t86652, uint32_t(6)); }); });
(void)({ const Value t86653 = p_41043; ({ const Value t86654[] = {S37_41044, Value((num(S210_41045) * 0.93)), get(S37_41044, NM(252), SITE(56411)), Value(77.5), Value(7.0), TX(5633)}; invoke(t86653, NM(869), SITE(56412), t86654, uint32_t(6)); }); });
(void)({ const Value t86655 = p_41043; ({ const Value t86656[] = {S37_41044, Value(73.0), made(SHAPE(1074), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5273), Value(0.0), TX(5634)})})}; invoke(t86655, NM(2431), SITE(56413), t86656, uint32_t(3)); }); });
(void)({ const Value t86657 = p_41043; ({ const Value t86658[] = {S37_41044, Value(49.0), Value(14.0), TX(5273), made(SHAPE(1034), {made(SHAPE(995), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t86657, NM(2432), SITE(56414), t86658, uint32_t(5)); }); });
(void)({ const Value t86659 = p_41043; ({ const Value t86660[] = {add(TX(5041), get(S37_41044, NM(2433), SITE(56415))), Value((-36.0)), Value(23.0), Value(8.5), TX(5635), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t86659, NM(565), SITE(56416), t86660, uint32_t(6)); }); });
(void)({ const Value t86661 = p_41043; ({ const Value t86662[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(4812), TX(5588)}; invoke(t86661, NM(204), SITE(56417), t86662, uint32_t(7)); }); });
(void)({ const Value t86663 = p_41043; ({ const Value t86664[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(4812), TX(5588)}; invoke(t86663, NM(204), SITE(56418), t86664, uint32_t(7)); }); });
for (Walk t86665(listed({listed({Value((-60.0)), TX(3546)}), listed({Value(0.0), TX(4755)}), listed({Value(60.0), TX(4751)})})); t86665.next();) { const Value t86666 = listOf(t86665.now()); Value y_41048 = element(t86666, 0.0); Value n3_41049 = element(t86666, 1.0);
{
(void)({ const Value t86667 = p_41043; ({ const Value t86668[] = {Value(94.0), y_41048, Value(28.5), ({ const Value t86669 = p_41043; ({ const Value t86670[] = {Value(94.0), y_41048, Value(28.5)}; invoke(t86669, NM(1016), SITE(56419), t86670, uint32_t(3)); }); })}; invoke(t86667, NM(207), SITE(56420), t86668, uint32_t(4)); }); });
(void)({ const Value t86671 = p_41043; ({ const Value t86672[] = {Value(94.0), y_41048, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1080), {Value(4.0), n3_41049, TX(4804), (equal(y_41048, Value(0.0)) ? TX(5633) : null), Value(8.0)})}; invoke(t86671, NM(1140), SITE(56421), t86672, uint32_t(6)); }); });
}
}
return undefined;
}
// function 6345
Value w6025(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41273 = c.fn->held_()[0]; const Value S37_41271 = c.fn->held_()[1]; const Value p_41270 = c.fn->held_()[2];  Value i_41275 = c[0]; Value f3_41276 = c[1]; 
if (truthy(({ const Value t87360 = v_41273; ({ const Value t87361[] = {Value((num(f3_41276) * num(get(S37_41271, NM(252), SITE(56862)))))}; invoke(t87360, NM(180), SITE(56863), t87361, uint32_t(1)); }); }))) {
(void)({ const Value t87362 = self; ({ const Value t87363[] = {p_41270, f3_41276, (({ double t87364 = (num(f3_41276) * num(get(S37_41271, NM(252), SITE(56864)))); less(Value(t87364), get(S37_41271, NM(1067), SITE(56865)), 3); }) ? TX(5461) : TX(5517))}; invoke(t87362, NM(1564), SITE(56866), t87363, uint32_t(3)); }); });
}
return undefined;
}
// back 6367
Value w6027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41279 = c[0]; Value S37_41280 = c[1]; Value D9_41281 = c[2]; 
(void)({ const Value t87367 = p_41279; ({ const Value t87368[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t87369 = p_41279; ({ const Value t87370[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5770), TX(5771), TX(5772)}; invoke(t87369, NM(1031), SITE(56868), t87370, uint32_t(7)); }); }), TX(5773), Value(1.4)}; invoke(t87367, NM(204), SITE(56869), t87368, uint32_t(8)); }); });

(void)f6028(Value((-62.0)), Value(4.0), Value(76.0), p_41279);
for (Walk t87371(get(self, NM(176), SITE(56870))); t87371.next();) { const Value t87372 = listOf(t87371.now()); Value x_41286 = element(t87372, 0.0); Value y_41287 = element(t87372, 1.0); Value r_41288 = element(t87372, 2.0);
(void)f6028(x_41286, y_41287, r_41288, p_41279);
}
(void)({ const Value t87373 = p_41279; ({ const Value t87374[] = {S37_41280, Value(72.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5774), TX(5774), TX(5775)}), TX(5776)})}; invoke(t87373, NM(2431), SITE(56871), t87374, uint32_t(3)); }); });
(void)({ const Value t87375 = p_41279; ({ const Value t87376[] = {S37_41280, get(S37_41280, NM(1067), SITE(56872)), get(S37_41280, NM(252), SITE(56873)), Value(73.0), Value(2.6), TX(5776)}; invoke(t87375, NM(869), SITE(56874), t87376, uint32_t(6)); }); });
(void)({ const Value t87377 = p_41279; ({ const Value t87378[] = {S37_41280, Value(51.0), Value(13.0), TX(5774), made(SHAPE(1021), {G.TALL_187, TX(5345)})}; invoke(t87377, NM(2432), SITE(56875), t87378, uint32_t(5)); }); });
(void)({ const Value t87379 = p_41279; ({ const Value t87380[] = {add(TX(4910), get(S37_41280, NM(2433), SITE(56876))), Value((-62.0)), Value(34.0), Value(8.0), TX(5777)}; invoke(t87379, NM(565), SITE(56877), t87380, uint32_t(5)); }); });
for (Walk t87381(listed({listed({Value(0.0), TX(4869)}), listed({Value(1.0), TX(4867)}), listed({Value(5.0), TX(4912)})})); t87381.next();) { const Value t87382 = listOf(t87381.now()); Value i_41289 = element(t87382, 0.0); Value n3_41290 = element(t87382, 1.0);
(void)({ const Value t87383 = p_41279; ({ Arr* t87384 = array(4); spread(t87384, element(get(self, NM(176), SITE(56878)), i_41289)); t87384->push(Value((-120.0))); t87384->push(Value(120.0)); t87384->push(made(SHAPE(1051), {Value(4.0), n3_41290, TX(5774), TX(5778), Value(0.8), Value(7.6), Value(0.58)})); const Value t87384r = invoke(t87383, NM(1140), SITE(56879), t87384->a, uint32_t(t87384->n)); keep(t87384); t87384r; }); });
}
(void)({ const Value t87385 = p_41279; ({ const Value t87386[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(3679), TX(5779)}; invoke(t87385, NM(204), SITE(56880), t87386, uint32_t(7)); }); });
return undefined;
}
// hole3 6369
Value f6028(Value x_41283, Value y_41284, Value r_41285, Value p_41279) { 
(void)({ const Value t87387 = p_41279; ({ const Value t87388[] = {x_41283, y_41284, add(r_41285, Value(6.0)), ({ const Value t87389 = p_41279; ({ const Value t87390[] = {Value(0.0), Value(((num(y_41284) - num(r_41285)) - 6.0)), Value(0.0), add(add(y_41284, r_41285), Value(6.0)), TX(5780), TX(5779)}; invoke(t87389, NM(1031), SITE(56881), t87390, uint32_t(6)); }); })}; invoke(t87387, NM(207), SITE(56882), t87388, uint32_t(4)); }); });
(void)({ const Value t87391 = p_41279; ({ const Value t87392[] = {x_41283, y_41284, add(r_41285, Value(1.5)), TX(5778)}; invoke(t87391, NM(207), SITE(56883), t87392, uint32_t(4)); }); });
(void)({ const Value t87393 = p_41279; ({ const Value t87394[] = {x_41283, y_41284, r_41285, TX(5781), TX(5782)}; invoke(t87393, NM(650), SITE(56884), t87394, uint32_t(5)); }); });
return undefined;
}
// back 6612
Value w6055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41397 = c[0]; Value S37_41398 = c[1]; 
(void)({ const Value t87730 = p_41397; ({ const Value t87731[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5016), TX(5541), Value(1.4)}; invoke(t87730, NM(242), SITE(57099), t87731, uint32_t(5)); }); });
(void)({ const Value t87732 = p_41397; ({ const Value t87733[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t87734 = p_41397; ({ const Value t87735[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5831), TX(5832)}; invoke(t87734, NM(1031), SITE(57100), t87735, uint32_t(6)); }); }), TX(5833)}; invoke(t87732, NM(242), SITE(57101), t87733, uint32_t(4)); }); });
for (Walk t87736(listed({Value((-1.0)), Value(1.0)})); t87736.next();) { Value m3_41401 = t87736.now();
(void)({ const Value t87737 = p_41397; ({ const Value t87738[] = {listed({Value((num(m3_41401) * 128.0)), Value((-80.0)), Value((num(m3_41401) * 104.0)), Value((-62.0)), Value((num(m3_41401) * 112.0)), Value(72.0), Value((num(m3_41401) * 118.0)), Value(90.0), Value((num(m3_41401) * 140.0)), Value(66.0)}), Value(0.0), TX(5834), TX(5835), Value(1.2)}; invoke(t87737, NM(242), SITE(57102), t87738, uint32_t(5)); }); });
}
(void)({ const Value t87739 = p_41397; ({ const Value t87740[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(5836), TX(5835), Value(1.2)}; invoke(t87739, NM(242), SITE(57103), t87740, uint32_t(5)); }); });
(void)({ const Value t87741 = p_41397; ({ const Value t87742[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(5837), TX(5835), Value(1.2)}; invoke(t87741, NM(242), SITE(57104), t87742, uint32_t(5)); }); });
(void)({ const Value t87743[] = {Value(40.0), Value(function(w6056, "", 2, {p_41397, S37_41398, self}, 2))}; call(G.rowOf_198, undefined, t87743, uint32_t(2)); });
double n3_41399 = ({ Value t87744 = get(S37_41398, NM(252), SITE(57105)); (num(t87744) / num(get(S37_41398, NM(2452), SITE(57106)))); }); Value e_41400 = ({ const Value t87745 = p_41397; ({ const Value t87746[] = {S37_41398, Value((192.0 / n3_41399)), Value(8.0)}; invoke(t87745, NM(268), SITE(57107), t87746, uint32_t(3)); }); });
{ Value i_41404 = Value(0.0);
for (; less(i_41404, Value(n3_41399), 2); (void)(i_41404 = add(i_41404, e_41400))) {
{
double f3_41405 = (num(i_41404) / n3_41399);
(void)({ const Value t87748 = p_41397; ({ const Value t87749[] = {Value(({ double t87751 = ({ Value t87750 = i_41404; (num(t87750) * num(get(S37_41398, NM(2452), SITE(57108)))); }); (t87751 / num(get(S37_41398, NM(2433), SITE(57109)))); })), ({ const Value t87752 = self; ({ const Value t87753[] = {Value(f3_41405)}; invoke(t87752, NM(76), SITE(57110), t87753, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t87755 = ({ Value t87754 = i_41404; (num(t87754) * num(get(S37_41398, NM(2452), SITE(57111)))); }); less(Value(t87755), get(S37_41398, NM(1067), SITE(57112)), 3); }) ? TX(5838) : TX(5839)), ({ Obj* t87756 = object(2); copyInto(t87756, G.SQUARE_192); t87756->put(NM(93), Value(0.12)); Value{t87756}; })}; invoke(t87748, NM(2430), SITE(57113), t87749, uint32_t(6)); }); });
}
} }
(void)({ const Value t87757 = p_41397; ({ const Value t87758[] = {add(TX(4794), get(S37_41398, NM(2433), SITE(57114))), Value(84.0), Value(21.0), Value(8.0), TX(5840)}; invoke(t87757, NM(565), SITE(57115), t87758, uint32_t(5)); }); });
return undefined;
}
// setTransform 8781
Value w6186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_41957 = restArgs(c, 0); 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88989 = get(G.P_274, NM(1008), SITE(58067)); ({ const Value t88990[] = {self, l_41957}; invoke(t88989, NM(1624), SITE(58068), t88990, uint32_t(2)); }); });
return undefined;
}
// wet 10543
Value w6333(const Call& c) { (void)c;     Value K_42758 = c[0]; 
return ({ const Value t90918 = get(({ Value t90916 = get(K_42758, NM(344), SITE(59372)); element(t90916, get(K_42758, NM(345), SITE(59373))); }), NM(394), SITE(59374)); truthy(t90918) ? t90918 : get(({ Value t90917 = get(K_42758, NM(344), SITE(59375)); element(t90917, get(K_42758, NM(347), SITE(59376))); }), NM(394), SITE(59377)); });
}
// market 12407
Value w6458(const Call& c) { Globals& G = *now_; (void)c;     Value K_43650 = c[0]; Value q2_43651 = c[1]; Value T4_43652 = c[2]; 
const Value t93533 = K_43650; needObject(t93533); Value c2_43653 = get(t93533, NM(99), SITE(61240)); const Value t93534 = T4_43652; needObject(t93534); Value m3_43654 = get(t93534, NM(191), SITE(61241));
{ double j_43655 = 0.0;
for (; (j_43655 < 3.0); (j_43655 = (j_43655 + 1.0))) {
{
const Value t93539 = listOf(({ const Value t93536 = T4_43652; ({ const Value t93537[] = {({ Value t93538 = get(q2_43651, NM(81), SITE(61242)); add(t93538, Value(((j_43655 - 1.0) * 4.4))); })}; invoke(t93536, NM(6), SITE(61243), t93537, uint32_t(1)); }); })); Value x_43656 = element(t93539, 0.0); Value y_43657 = element(t93539, 1.0); Value a2_43658 = ({ Value t93540 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t93540, j_43655); });
(void)({ const Value t93541 = get(T4_43652, NM(196), SITE(61244)); set(c2_43653, NM(131), t93541, SITE(61245)); t93541; });
(void)({ const double t93542 = 0.8; set(c2_43653, NM(135), Value(t93542), SITE(61246)); t93542; });
(void)({ const Value t93545 = ({ const Value t93543 = T4_43652; ({ const Value t93544[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t93543, NM(134), SITE(61247), t93544, uint32_t(1)); }); }); set(c2_43653, NM(49), t93545, SITE(61248)); t93545; });
(void)({ const Value t93546 = c2_43653; invoke(t93546, NM(132), SITE(61249), nullptr, uint32_t(0)); });
(void)({ const Value t93547 = c2_43653; ({ const Value t93548[] = {Value((num(x_43656) - (1.5 * num(m3_43654)))), Value((num(y_43657) - (0.9 * num(m3_43654)))), Value((3.0 * num(m3_43654))), Value((0.9 * num(m3_43654)))}; invoke(t93547, NM(227), SITE(61250), t93548, uint32_t(4)); }); });
(void)({ const Value t93549 = c2_43653; invoke(t93549, NM(134), SITE(61251), nullptr, uint32_t(0)); });
(void)({ const Value t93550 = c2_43653; invoke(t93550, NM(136), SITE(61252), nullptr, uint32_t(0)); });
{ double e_43659 = 0.0;
for (; (e_43659 < 6.0); (e_43659 = (e_43659 + 1.0))) {
{
(void)({ const Value t93554 = ({ const Value t93552 = T4_43652; ({ const Value t93553[] = {(truthy(double(i32(e_43659) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_43658)}; invoke(t93552, NM(134), SITE(61253), t93553, uint32_t(1)); }); }); set(c2_43653, NM(49), t93554, SITE(61254)); t93554; });
(void)({ const Value t93555 = c2_43653; invoke(t93555, NM(132), SITE(61255), nullptr, uint32_t(0)); });
(void)({ const Value t93556 = c2_43653; ({ const Value t93557[] = {add(x_43656, Value((((-1.6) + (e_43659 * 0.535)) * num(m3_43654)))), Value((num(y_43657) - (2.6 * num(m3_43654))))}; invoke(t93556, NM(139), SITE(61256), t93557, uint32_t(2)); }); });
(void)({ const Value t93558 = c2_43653; ({ const Value t93559[] = {add(x_43656, Value((((-1.6) + ((e_43659 + 1.0) * 0.535)) * num(m3_43654)))), Value((num(y_43657) - (2.6 * num(m3_43654))))}; invoke(t93558, NM(138), SITE(61257), t93559, uint32_t(2)); }); });
(void)({ const Value t93560 = c2_43653; ({ const Value t93561[] = {add(x_43656, Value((((-1.9) + ((e_43659 + 1.0) * 0.635)) * num(m3_43654)))), Value((num(y_43657) - (2.0 * num(m3_43654))))}; invoke(t93560, NM(138), SITE(61258), t93561, uint32_t(2)); }); });
(void)({ const Value t93562 = c2_43653; ({ const Value t93563[] = {add(x_43656, Value((((-1.9) + (e_43659 * 0.635)) * num(m3_43654)))), Value((num(y_43657) - (2.0 * num(m3_43654))))}; invoke(t93562, NM(138), SITE(61259), t93563, uint32_t(2)); }); });
(void)({ const Value t93564 = c2_43653; invoke(t93564, NM(134), SITE(61260), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93565 = c2_43653; invoke(t93565, NM(132), SITE(61261), nullptr, uint32_t(0)); });
(void)({ const Value t93566 = c2_43653; ({ const Value t93567[] = {Value((num(x_43656) - (1.5 * num(m3_43654)))), Value((num(y_43657) - (2.5 * num(m3_43654))))}; invoke(t93566, NM(139), SITE(61262), t93567, uint32_t(2)); }); });
(void)({ const Value t93568 = c2_43653; ({ const Value t93569[] = {Value((num(x_43656) - (1.5 * num(m3_43654)))), y_43657}; invoke(t93568, NM(138), SITE(61263), t93569, uint32_t(2)); }); });
(void)({ const Value t93570 = c2_43653; ({ const Value t93571[] = {add(x_43656, Value((1.5 * num(m3_43654)))), Value((num(y_43657) - (2.5 * num(m3_43654))))}; invoke(t93570, NM(139), SITE(61264), t93571, uint32_t(2)); }); });
(void)({ const Value t93572 = c2_43653; ({ const Value t93573[] = {add(x_43656, Value((1.5 * num(m3_43654)))), y_43657}; invoke(t93572, NM(138), SITE(61265), t93573, uint32_t(2)); }); });
(void)({ const Value t93574 = c2_43653; invoke(t93574, NM(136), SITE(61266), nullptr, uint32_t(0)); });
{ double e_43660 = 0.0;
for (; (e_43660 < 8.0); (e_43660 = (e_43660 + 1.0))) {
{
(void)({ const Value t93580 = ({ const Value t93576 = T4_43652; ({ const Value t93577[] = {({ Value t93579 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t93579, Jmod(({ double t93578 = e_43660; (t93578 + j_43655); }), 3.0)); })}; invoke(t93576, NM(134), SITE(61267), t93577, uint32_t(1)); }); }); set(c2_43653, NM(49), t93580, SITE(61268)); t93580; });
(void)({ const Value t93581 = c2_43653; invoke(t93581, NM(132), SITE(61269), nullptr, uint32_t(0)); });
(void)({ const Value t93582 = c2_43653; ({ const Value t93583[] = {add(x_43656, Value((((-1.2) + (e_43660 * 0.34)) * num(m3_43654)))), Value((num(y_43657) - (0.98 * num(m3_43654)))), Value((0.15 * num(m3_43654))), Value(0.0), Value(G.TAU10_407)}; invoke(t93582, NM(146), SITE(61270), t93583, uint32_t(5)); }); });
(void)({ const Value t93584 = c2_43653; invoke(t93584, NM(134), SITE(61271), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93585 = K_43650; ({ const Value t93586[] = {add(({ Value t93587 = get(q2_43651, NM(81), SITE(61272)); add(t93587, Value(((j_43655 - 1.0) * 4.4))); }), Value(2.2)), get(q2_43651, NM(74), SITE(61273)), ({ Obj* t93588 = object(3); copyInto(t93588, ({ const Value t93589 = K_43650; ({ const Value t93590[] = {({ Value t93591 = get(q2_43651, NM(78), SITE(61274)); add(t93591, Value(j_43655)); })}; invoke(t93589, NM(323), SITE(61275), t93590, uint32_t(1)); }); })); t93588->put(NM(85), Value((-1.0))); t93588->put(NM(84), (truthy(double(i32(j_43655) & i32(1.0))) ? TX(48) : TX(608))); Value{t93588}; })}; invoke(t93585, NM(96), SITE(61276), t93586, uint32_t(3)); }); });
}
} }
return undefined;
}
// tablefort 13563
Value w6526(const Call& c) { Globals& G = *now_; (void)c;     Value K_44260 = c[0]; Value i_44261 = c[1]; Value T4_44262 = c[2]; 
Value g_44263 = ({ const Value t95378 = K_44260; ({ const Value t95379[] = {Value(0.34), get(T4_44262, NM(191), SITE(62433))}; invoke(t95378, NM(349), SITE(62434), t95379, uint32_t(2)); }); }); Value P14_44264 = f89(K_44260, T4_44262, made(SHAPE(1143), {g_44263}));
(void)({ const Value t95380 = P14_44264; ({ const Value t95381[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t95382 = K_44260; ({ const Value t95383[] = {({ const Value t95384 = K_44260; ({ const Value t95385[] = {get(i_44261, NM(74), SITE(62435)), ({ const Value t95386 = K_44260; ({ const Value t95387[] = {({ const Value t95388 = get(K_44260, NM(190), SITE(62436)); ({ const Value t95389[] = {listed({Value(84.0), Value(102.0), Value(66.0)})}; invoke(t95388, NM(229), SITE(62437), t95389, uint32_t(1)); }); })}; invoke(t95386, NM(245), SITE(62438), t95387, uint32_t(1)); }); })}; invoke(t95384, NM(248), SITE(62439), t95385, uint32_t(2)); }); })}; invoke(t95382, NM(188), SITE(62440), t95383, uint32_t(1)); }); })}; invoke(t95380, NM(203), SITE(62441), t95381, uint32_t(2)); }); });
(void)({ const Value t95390 = P14_44264; ({ const Value t95391[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t95390, NM(203), SITE(62442), t95391, uint32_t(2)); }); });
Value l_44265 = Value(array());
{ double e_44266 = 0.0;
for (; (e_44266 < 17.0); (e_44266 = (e_44266 + 1.0))) {
{
double a2_44267 = ({ double t95395 = ((-158.0) + (e_44266 * 19.0)); (t95395 + (8.0 * num(({ const Value t95393 = T4_44262; ({ const Value t95394[] = {Value(1.0), Value(e_44266)}; invoke(t95393, NM(97), SITE(62443), t95394, uint32_t(2)); }); })))); });
(void)({ const Value t95396 = l_44265; ({ const Value t95397[] = {listed({listed({Value(a2_44267), Value(166.0)}), listed({Value((a2_44267 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t95398 = T4_44262; ({ const Value t95399[] = {Value(2.0), Value(e_44266)}; invoke(t95398, NM(97), SITE(62444), t95399, uint32_t(2)); }); })))))})})}; invoke(t95396, NM(5), SITE(62445), t95397, uint32_t(1)); }); });
}
} }
(void)({ const Value t95400 = P14_44264; ({ const Value t95401[] = {l_44265, ({ const Value t95402 = K_44260; ({ const Value t95403[] = {G.BLACK2_263, Value(0.28)}; invoke(t95402, NM(188), SITE(62446), t95403, uint32_t(2)); }); }), Value(0.8)}; invoke(t95400, NM(205), SITE(62447), t95401, uint32_t(3)); }); });
(void)({ const Value t95404 = P14_44264; ({ const Value t95405[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t95404, NM(204), SITE(62448), t95405, uint32_t(5)); }); });
for (Walk t95406(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t95406.next();) { const Value t95407 = listOf(t95406.now()); Value a2_44268 = element(t95407, 0.0); Value w_44269 = element(t95407, 1.0); Value h4_44270 = element(t95407, 2.0);
{
(void)({ const Value t95408 = P14_44264; ({ const Value t95409[] = {a2_44268, Value(176.0), w_44269, h4_44270, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t95408, NM(204), SITE(62449), t95409, uint32_t(5)); }); });
(void)({ const Value t95410 = P14_44264; ({ const Value t95411[] = {listed({listed({Value((num(a2_44268) - 1.0)), add(Value(176.0), h4_44270)}), listed({add(a2_44268, Value(4.0)), add(Value(184.0), h4_44270)}), listed({Value((num(add(a2_44268, w_44269)) - 4.0)), add(Value(184.0), h4_44270)}), listed({add(add(a2_44268, w_44269), Value(1.0)), add(Value(176.0), h4_44270)})}), ({ const Value t95412 = P14_44264; ({ const Value t95413[] = {G.TILE_266}; invoke(t95412, NM(209), SITE(62450), t95413, uint32_t(1)); }); })}; invoke(t95410, NM(203), SITE(62451), t95411, uint32_t(2)); }); });
}
}
(void)({ const Value t95414 = P14_44264; ({ const Value t95415[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t95414, NM(204), SITE(62452), t95415, uint32_t(5)); }); });
(void)({ const Value t95416 = P14_44264; ({ const Value t95417[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t95418 = P14_44264; ({ const Value t95419[] = {G.SLATE_265}; invoke(t95418, NM(209), SITE(62453), t95419, uint32_t(1)); }); })}; invoke(t95416, NM(203), SITE(62454), t95417, uint32_t(2)); }); });
(void)({ const Value t95420 = P14_44264; ({ const Value t95421[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t95420, NM(212), SITE(62455), t95421, uint32_t(3)); }); });
return undefined;
}
// spa 13697
Value w6534(const Call& c) { Globals& G = *now_; (void)c;     Value K_44341 = c[0]; Value i_44342 = c[1]; Value T4_44343 = c[2]; 
double n3_44344 = 4.0;
{
Value G14_44345 = f89(K_44341, T4_44343, undefined);
(void)({ const Value t95645 = G14_44345; ({ const Value t95646[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t95647 = K_44341; ({ const Value t95648[] = {get(K_44341, NM(336), SITE(62590))}; invoke(t95647, NM(188), SITE(62591), t95648, uint32_t(1)); }); })}; invoke(t95645, NM(203), SITE(62592), t95646, uint32_t(2)); }); });
(void)({ const Value t95649 = G14_44345; ({ const Value t95650[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t95649, NM(205), SITE(62593), t95650, uint32_t(3)); }); });
}
{ double e_44346 = 0.0;
for (; (e_44346 < n3_44344); (e_44346 = (e_44346 + 1.0))) {
{
Value P14_44347 = f89(K_44341, T4_44343, made(SHAPE(1141), {Value(((e_44346 - (n3_44344 / 2.0)) * 19.0)), Value(1.0)})); Value s2_44348 = ({ Value t95652 = get(i_44342, NM(72), SITE(62594)); add(t95652, Value((e_44346 * 11.0))); }); double h4_44349 = (truthy(Jmod(e_44346, 2.0)) ? 9.6 : 12.6); double w_44350 = 15.4; double f3_44351 = (truthy(Jmod(e_44346, 2.0)) ? 3.0 : 4.0); Value wall4_44352 = ({ Value t95654 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t95654, double(i32((num(({ const Value t95653[] = {s2_44348, Value(1.0)}; call(G.hash_29, undefined, t95653, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_44353 = ({ Value t95656 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t95656, double(i32((num(({ const Value t95655[] = {s2_44348, Value(2.0)}; call(G.hash_29, undefined, t95655, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t95657 = P14_44347; ({ const Value t95658[] = {Value(0.0), Value((-0.3)), Value(w_44350), Value(h4_44349), Value(4.0), wall4_44352, ro_44353, Value(3.0)}; invoke(t95657, NM(123), SITE(62595), t95658, uint32_t(8)); }); });
(void)({ const Value t95659 = P14_44347; ({ const Value t95660[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_44351), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_44348}; invoke(t95659, NM(214), SITE(62596), t95660, uint32_t(9)); }); });
double a2_44354 = 4.2; Value l_44355 = Value(array());
(void)({ const Value t95661 = P14_44347; ({ const Value t95662[] = {Value(a2_44354), Value(0.0), Value(7.0), Value(h4_44349), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t95661, NM(204), SITE(62597), t95662, uint32_t(5)); }); });
{ double q2_44356 = 0.0;
for (; (q2_44356 < f3_44351); (q2_44356 = (q2_44356 + 1.0))) {
{
(void)({ const Value t95664 = P14_44347; ({ const Value t95665[] = {Value((a2_44354 + 0.6)), Value((0.9 + (q2_44356 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_44348, Value(q2_44356))}; invoke(t95664, NM(214), SITE(62598), t95665, uint32_t(9)); }); });
(void)({ const Value t95666 = l_44355; ({ const Value t95667[] = {listed({listed({Value(a2_44354), Value((0.6 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 7.0)), Value((0.6 + (q2_44356 * 3.0)))})}), listed({listed({Value(a2_44354), Value((2.9 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 1.1)), Value((2.4 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 2.2)), Value((2.9 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 3.4)), Value((2.4 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 4.6)), Value((2.9 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 5.8)), Value((2.4 + (q2_44356 * 3.0)))}), listed({Value((a2_44354 + 7.0)), Value((2.9 + (q2_44356 * 3.0)))})})}; invoke(t95666, NM(5), SITE(62599), t95667, uint32_t(2)); }); });
}
} }
if (less(get(T4_44343, NM(191), SITE(62600)), Value(1.4), 1)) {
(void)({ const Value t95668 = P14_44347; ({ const Value t95669[] = {l_44355, ({ const Value t95670 = K_44341; ({ const Value t95671[] = {({ const Value t95672 = K_44341; ({ const Value t95673[] = {({ const Value t95674 = get(K_44341, NM(190), SITE(62601)); ({ const Value t95675[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t95674, NM(229), SITE(62602), t95675, uint32_t(1)); }); }), get(get(K_44341, NM(190), SITE(62603)), NM(62), SITE(62604)), Value(0.3)}; invoke(t95672, NM(189), SITE(62605), t95673, uint32_t(3)); }); })}; invoke(t95670, NM(188), SITE(62606), t95671, uint32_t(1)); }); }), Value(0.8)}; invoke(t95668, NM(205), SITE(62607), t95669, uint32_t(3)); }); });
}
if (less(({ const Value t95676[] = {s2_44348, Value(3.0)}; call(G.hash_29, undefined, t95676, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t95677 = P14_44347; ({ const Value t95678[] = {Value((w_44350 - 3.8)), Value(0.0), Value(4.0), Value((h4_44349 + 2.0)), wall4_44352}; invoke(t95677, NM(215), SITE(62608), t95678, uint32_t(5)); }); });
(void)({ const Value t95679 = P14_44347; ({ const Value t95680[] = {listed({listed({Value((w_44350 - 4.4)), Value((h4_44349 + 2.0))}), listed({Value((w_44350 - 1.8)), Value((h4_44349 + 8.0))}), listed({Value((w_44350 + 0.8)), Value((h4_44349 + 2.0))})}), ({ const Value t95681 = P14_44347; ({ const Value t95682[] = {ro_44353}; invoke(t95681, NM(209), SITE(62609), t95682, uint32_t(1)); }); })}; invoke(t95679, NM(203), SITE(62610), t95680, uint32_t(2)); }); });
}
} else {
(void)({ const Value t95683 = P14_44347; ({ const Value t95684[] = {Value((a2_44354 - 0.4)), Value((h4_44349 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_44353, Value(0.4)}; invoke(t95683, NM(213), SITE(62611), t95684, uint32_t(8)); }); });
}
if (less(get(T4_44343, NM(191), SITE(62612)), Value(1.8), 1)) {
(void)({ const Value t95685 = P14_44347; ({ const Value t95686[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t95685, NM(203), SITE(62613), t95686, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// interchange 13764
Value w6537(const Call& c) { Globals& G = *now_; (void)c;     Value K_44371 = c[0]; Value i_44372 = c[1]; Value T4_44373 = c[2]; 
Value P14_44374 = f89(K_44371, T4_44373, undefined); double D9_44375 = 8.4; double W6_44376 = 230.0;
(void)({ const Value t95756 = P14_44374; ({ const Value t95757[] = {listed({listed({Value(((-W6_44376) - 130.0)), Value((-1.0))}), listed({Value((-W6_44376)), Value((D9_44375 - 1.6))}), listed({Value(W6_44376), Value((D9_44375 - 1.6))}), listed({Value((W6_44376 + 130.0)), Value((-1.0))})}), get(T4_44373, NM(1106), SITE(62655)), Value(false)}; invoke(t95756, NM(203), SITE(62656), t95757, uint32_t(3)); }); });
(void)({ const Value t95758 = P14_44374; ({ const Value t95759[] = {listed({listed({Value(((-W6_44376) - 130.0)), Value((-0.6))}), listed({Value((-W6_44376)), Value(D9_44375)}), listed({Value(W6_44376), Value(D9_44375)}), listed({Value((W6_44376 + 130.0)), Value((-0.6))}), listed({Value((W6_44376 + 130.0)), Value((-2.0))}), listed({Value(W6_44376), Value((D9_44375 - 1.7))}), listed({Value((-W6_44376)), Value((D9_44375 - 1.7))}), listed({Value(((-W6_44376) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t95758, NM(203), SITE(62657), t95759, uint32_t(2)); }); });
(void)({ const Value t95760 = P14_44374; ({ const Value t95761[] = {listed({listed({Value((-60.0)), Value((D9_44375 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D9_44375 - 1.6))})}), ({ const Value t95762 = K_44371; ({ const Value t95763[] = {({ const Value t95764 = K_44371; ({ const Value t95765[] = {({ const Value t95766 = K_44371; ({ const Value t95767[] = {get(i_44372, NM(74), SITE(62658))}; invoke(t95766, NM(248), SITE(62659), t95767, uint32_t(1)); }); }), get(get(K_44371, NM(190), SITE(62660)), NM(62), SITE(62661)), Value(0.45)}; invoke(t95764, NM(189), SITE(62662), t95765, uint32_t(3)); }); })}; invoke(t95762, NM(188), SITE(62663), t95763, uint32_t(1)); }); }), Value(false)}; invoke(t95760, NM(203), SITE(62664), t95761, uint32_t(3)); }); });
for (Walk t95768(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t95768.next();) { Value a2_44378 = t95768.now();
(void)({ const Value t95769 = P14_44374; ({ const Value t95770[] = {Value((num(a2_44378) - 1.0)), Value((-3.0)), Value(2.0), Value((D9_44375 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t95769, NM(204), SITE(62665), t95770, uint32_t(5)); }); });
}
(void)({ const Value t95771 = P14_44374; ({ const Value t95772[] = {listed({listed({listed({Value((-W6_44376)), Value((D9_44375 + 1.0))}), listed({Value(W6_44376), Value((D9_44375 + 1.0))})})}), get(P14_44374, NM(196), SITE(62666)), Value(0.8)}; invoke(t95771, NM(205), SITE(62667), t95772, uint32_t(3)); }); });

{ double e_44380 = 0.0;
for (; (e_44380 < 13.0); (e_44380 = (e_44380 + 1.0))) {
{
double d_44381 = (truthy(double(i32(e_44380) & i32(1.0))) ? 1.0 : (-1.0)); Value x_44382 = ({ const Value t95774[] = {K_44371, Value(1300.0), Value(({ double t95776 = ((Jmod(e_44380, 4.0) == 1.0) ? 23.0 : 31.0); (t95776 + (2.0 * num(({ const Value t95775[] = {get(i_44372, NM(72), SITE(62668)), Value(e_44380)}; call(G.hash_29, undefined, t95775, uint32_t(2)); })))); })), ({ const Value t95777[] = {get(i_44372, NM(72), SITE(62669)), Value((e_44380 + 9.0))}; call(G.hash_29, undefined, t95777, uint32_t(2)); }), Value(d_44381)}; call(G.run_268, undefined, t95774, uint32_t(5)); });
if ((std::fabs(num(x_44382)) > (W6_44376 + 120.0))) {
continue;
}
bool lorry_44383 = (Jmod(e_44380, 4.0) == 1.0); double b_44384 = f6538(x_44382, D9_44375, W6_44376);
if (lorry_44383) {
{
(void)({ const Value t95778 = P14_44374; ({ const Value t95779[] = {Value((num(x_44382) - 6.0)), Value((b_44384 + 1.0)), Value(12.0), Value(2.9), ({ Value t95780 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t95780, Jmod(double(i32(e_44380) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t95778, NM(204), SITE(62670), t95779, uint32_t(5)); }); });
(void)({ const Value t95781 = P14_44374; ({ const Value t95782[] = {((d_44381 > 0.0) ? add(x_44382, Value(6.4)) : Value((num(x_44382) - 8.6))), Value((b_44384 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t95781, NM(204), SITE(62671), t95782, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t95783 = P14_44374; ({ const Value t95784[] = {listed({listed({Value((num(x_44382) - 2.2)), Value((b_44384 + 0.3))}), listed({Value((num(x_44382) - 2.1)), Value((b_44384 + 0.9))}), listed({Value((num(x_44382) - 1.2)), Value((b_44384 + 1.45))}), listed({add(x_44382, Value(0.8)), Value((b_44384 + 1.45))}), listed({add(x_44382, Value(1.6)), Value((b_44384 + 0.95))}), listed({add(x_44382, Value(2.2)), Value((b_44384 + 0.8))}), listed({add(x_44382, Value(2.2)), Value((b_44384 + 0.3))})}), ({ Value t95785 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t95785, Jmod(e_44380, 4.0)); }), Value(less(get(T4_44373, NM(191), SITE(62672)), Value(1.4), 1))}; invoke(t95783, NM(203), SITE(62673), t95784, uint32_t(3)); }); });
}
}
(void)({ const Value t95786 = P14_44374; ({ const Value t95787[] = {add(x_44382, Value((d_44381 * (lorry_44383 ? 8.4 : 2.2)))), Value((b_44384 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t95786, NM(217), SITE(62674), t95787, uint32_t(6)); }); });
(void)({ const Value t95788 = P14_44374; ({ const Value t95789[] = {Value((num(x_44382) - (d_44381 * (lorry_44383 ? 6.0 : 2.2)))), Value((b_44384 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t95788, NM(217), SITE(62675), t95789, uint32_t(6)); }); });
}
} }
(void)({ const Value t95790 = P14_44374; ({ const Value t95791[] = {Value((-128.0)), Value(D9_44375), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t95790, NM(204), SITE(62676), t95791, uint32_t(5)); }); });
(void)({ const Value t95792 = P14_44374; ({ const Value t95793[] = {Value((-128.0)), Value((D9_44375 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t95792, NM(204), SITE(62677), t95793, uint32_t(5)); }); });
if (less(get(T4_44373, NM(191), SITE(62678)), Value(1.0), 1)) {
(void)({ const Value t95794 = P14_44374; ({ const Value t95795[] = {listed({listed({listed({Value((-126.0)), Value((D9_44375 + 6.6))}), listed({Value((-119.0)), Value((D9_44375 + 6.6))})}), listed({listed({Value((-126.0)), Value((D9_44375 + 5.4))}), listed({Value((-121.0)), Value((D9_44375 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t95794, NM(205), SITE(62679), t95795, uint32_t(3)); }); });
}
return undefined;
}
// share 14435
Value w6615(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_44830 = c.fn->held_()[0]; const Value K_44821 = c.fn->held_()[1];  Value X_44867 = c[0]; Value zz_44868 = c[1]; 
return Value(({ Value t97018 = ({ const Value t97014[] = {({ const Value t97015[] = {sd_44830, Value((1670.0 + (less(zz_44868, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_44867) / 420.0))}; call(G.noise_30, undefined, t97015, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_28, undefined, t97014, uint32_t(3)); }); (num(t97018) * num(({ const Value t97016 = get(K_44821, NM(90), SITE(63403)); ({ const Value t97017[] = {X_44867, Value(function(w6616, "", 1, {}, 2))}; invoke(t97016, NM(266), SITE(63404), t97017, uint32_t(2)); }); }))); }));
}
// function 14839
Value w6631(const Call& c) { (void)c;     Value R3_44943 = c[0]; 
return Value((truthy(get(R3_44943, NM(346), SITE(63512))) ? 1.0 : 0.0));
}
// canoes 15674
Value w6697(const Call& c) { Globals& G = *now_; (void)c;     Value K_45214 = c[0]; Value q2_45215 = c[1]; Value T4_45216 = c[2]; 
Value P14_45217 = f89(K_45214, T4_45216, undefined);
{ double e_45218 = 0.0;
for (; (e_45218 < 4.0); (e_45218 = (e_45218 + 1.0))) {
{
double b_45219 = (0.5 + (e_45218 * 0.55));
(void)({ const Value t97770 = P14_45217; ({ const Value t97771[] = {listed({listed({Value((-3.6)), Value((b_45219 + 0.15))}), listed({Value((-3.0)), Value(b_45219)}), listed({Value(2.8), Value(b_45219)}), listed({Value(3.4), Value((b_45219 + 0.15))}), listed({Value(2.8), Value((b_45219 + 0.34))}), listed({Value((-3.0)), Value((b_45219 + 0.34))})}), ({ Value t97772 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t97772, e_45218); })}; invoke(t97770, NM(203), SITE(63901), t97771, uint32_t(2)); }); });
}
} }
(void)({ const Value t97773 = P14_45217; ({ const Value t97774[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P14_45217, NM(196), SITE(63902)), Value(1.3)}; invoke(t97773, NM(205), SITE(63903), t97774, uint32_t(3)); }); });
if (truthy(({ const Value t97777 = ({ const Value t97775[] = {K_45214}; call(G.out_496, undefined, t97775, uint32_t(1)); }); !truthy(t97777) ? t97777 : ({ const Value t97776[] = {K_45214}; call(G.warm2_497, undefined, t97776, uint32_t(1)); }); }))) {
{ double e_45220 = 0.0;
for (; (e_45220 < 3.0); (e_45220 = (e_45220 + 1.0))) {
(void)({ const Value t97779 = K_45214; ({ const Value t97780[] = {({ Value t97781 = add(get(q2_45215, NM(81), SITE(63904)), Value(4.6)); add(t97781, Value((e_45220 * 1.3))); }), get(q2_45215, NM(74), SITE(63905)), ({ Obj* t97782 = object(5); copyInto(t97782, ({ const Value t97783 = K_45214; ({ const Value t97784[] = {({ Value t97785 = get(q2_45215, NM(78), SITE(63906)); add(t97785, Value(e_45220)); })}; invoke(t97783, NM(323), SITE(63907), t97784, uint32_t(1)); }); })); t97782->put(NM(102), TX(6102)); t97782->put(NM(10), TX(915)); t97782->put(NM(85), Value((truthy(double(i32(e_45220) & i32(1.0))) ? (-1.0) : 1.0))); t97782->put(NM(107), Value(((e_45220 == 2.0) ? 0.7 : 1.0))); Value{t97782}; })}; invoke(t97779, NM(96), SITE(63908), t97780, uint32_t(3)); }); });
} }
}
return undefined;
}
// tram 15746
Value w6704(const Call& c) { Globals& G = *now_; (void)c;     Value K_45259 = c[0]; Value q2_45260 = c[1]; Value T4_45261 = c[2]; 
Value g_45262 = ({ const Value t97875[] = {K_45259, Value(190.0), Value(8.5), Value((num(({ const Value t97876 = T4_45261; ({ const Value t97877[] = {Value(1.0)}; invoke(t97876, NM(97), SITE(63950), t97877, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97875, uint32_t(4)); }); Value X_45263 = ({ Value t97878 = get(q2_45260, NM(81), SITE(63951)); add(t97878, get(g_45262, NM(0), SITE(63952))); }); Value q1_45264 = ({ Value t97879 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t97879, Jmod(std::fabs(num(get(q2_45260, NM(78), SITE(63953)))), 3.0)); }); const Value t97880 = K_45259; needObject(t97880); Value c2_45265 = get(t97880, NM(99), SITE(63954)); double n3_45266 = 3.0; Value hold4_45267 = get(g_45262, NM(85), SITE(63955));
{ double e_45272 = 0.0;
for (; (e_45272 < n3_45266); (e_45272 = (e_45272 + 1.0))) {
{
double Xm_45273 = (num(X_45263) - ((e_45272 - 1.0) * 9.6)); const Value t97884 = listOf(({ const Value t97882 = T4_45261; ({ const Value t97883[] = {Value(Xm_45273)}; invoke(t97882, NM(6), SITE(63956), t97883, uint32_t(1)); }); })); Value x_45274 = element(t97884, 0.0); Value y_45275 = element(t97884, 1.0);
if ((less(x_45274, Value((num(get(get(K_45259, NM(204), SITE(63957)), NM(0), SITE(63958))) - 60.0)), 0) || less(x_45274, add(get(K_45259, NM(264), SITE(63959)), Value(60.0)), 1))) {
continue;
}
Value P14_45276 = ({ Value t97886 = ({ Obj* t97885 = object(3); copyInto(t97885, T4_45261); t97885->put(NM(0), x_45274); t97885->put(NM(33), y_45275); Value{t97885}; }); f89(K_45259, t97886, made(SHAPE(171), {hold4_45267})); }); bool front5_45277 = (e_45272 == 0.0);
(void)({ const Value t97887 = P14_45276; ({ const Value t97888[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front5_45277 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front5_45277 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front5_45277 ? 4.7 : 4.6)), Value(0.35)})}), q1_45264}; invoke(t97887, NM(203), SITE(63960), t97888, uint32_t(2)); }); });
(void)({ const Value t97889 = P14_45276; ({ const Value t97890[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t97889, NM(204), SITE(63961), t97890, uint32_t(6)); }); });
(void)({ const Value t97891 = P14_45276; ({ const Value t97892[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(408), {Value(1.0)})}; invoke(t97891, NM(214), SITE(63962), t97892, uint32_t(10)); }); });
if (front5_45277) {
{
(void)({ const Value t97893 = P14_45276; ({ const Value t97894[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t97893, NM(203), SITE(63963), t97894, uint32_t(2)); }); });
(void)({ const Value t97895 = P14_45276; ({ const Value t97896[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t97895, NM(217), SITE(63964), t97896, uint32_t(6)); }); });
}
}
if ((e_45272 == 1.0)) {
(void)({ const Value t97897 = P14_45276; ({ const Value t97898[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P14_45276, NM(196), SITE(63965)), Value(1.0)}; invoke(t97897, NM(205), SITE(63966), t97898, uint32_t(3)); }); });
}
}
} }
(void)({ c2_45265; undefined; });
const Value t97901 = listOf(({ const Value t97899 = T4_45261; ({ const Value t97900[] = {Value((num(get(q2_45260, NM(81), SITE(63967))) - 40.0))}; invoke(t97899, NM(6), SITE(63968), t97900, uint32_t(1)); }); })); Value a2_45268 = element(t97901, 0.0); Value y02_45269 = element(t97901, 1.0); const Value t97904 = listOf(({ const Value t97902 = T4_45261; ({ const Value t97903[] = {add(get(q2_45260, NM(81), SITE(63969)), Value(40.0))}; invoke(t97902, NM(6), SITE(63970), t97903, uint32_t(1)); }); })); Value b_45270 = element(t97904, 0.0); Value y12_45271 = element(t97904, 1.0);
(void)({ const Value t97905 = c2_45265; invoke(t97905, NM(132), SITE(63971), nullptr, uint32_t(0)); });
(void)({ const Value t97906 = c2_45265; ({ const Value t97907[] = {a2_45268, add(y02_45269, Value(0.5))}; invoke(t97906, NM(139), SITE(63972), t97907, uint32_t(2)); }); });
(void)({ const Value t97908 = c2_45265; ({ const Value t97909[] = {b_45270, add(y12_45271, Value(0.5))}; invoke(t97908, NM(138), SITE(63973), t97909, uint32_t(2)); }); });
(void)({ const Value t97912 = ({ const Value t97910 = T4_45261; ({ const Value t97911[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t97910, NM(134), SITE(63974), t97911, uint32_t(1)); }); }); set(c2_45265, NM(131), t97912, SITE(63975)); t97912; });
(void)({ const double t97913 = 1.0; set(c2_45265, NM(135), Value(t97913), SITE(63976)); t97913; });
(void)({ const Value t97914 = c2_45265; invoke(t97914, NM(136), SITE(63977), nullptr, uint32_t(0)); });
return undefined;
}
// function 16170
Value w6741(const Call& c) { (void)c;   const Value h4_45502 = c.fn->held_()[0];  Value s2_45503 = c[0]; 
Value l_45504 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_45505 = (0.13 + (0.07 * num(({ const Value t98622[] = {s2_45503, Value(1.0)}; call(h4_45502, undefined, t98622, uint32_t(2)); }))));
{ double i_45506 = 1.0;
for (; (i_45506 < 7.0); (i_45506 = (i_45506 + 1.0))) {
(void)({ const Value t98624 = l_45504; ({ const Value t98625[] = {listed({Value(({ double t98627 = ((-w_45505) * std::sin((M_PI * (0.16 + ((0.84 * i_45506) / 7.0))))); (t98627 * (0.8 + (0.4 * num(({ const Value t98626[] = {s2_45503, Value(i_45506)}; call(h4_45502, undefined, t98626, uint32_t(2)); }))))); })), Value((i_45506 / 7.0))})}; invoke(t98624, NM(5), SITE(64427), t98625, uint32_t(1)); }); });
} }
(void)({ const Value t98628 = l_45504; ({ const Value t98629[] = {listed({Value(0.02), Value(1.0)})}; invoke(t98628, NM(5), SITE(64428), t98629, uint32_t(1)); }); });
{ double i_45507 = 6.0;
for (; (i_45507 > 0.0); (i_45507 = (i_45507 - 1.0))) {
(void)({ const Value t98631 = l_45504; ({ const Value t98632[] = {listed({Value(({ double t98634 = (w_45505 * std::sin((M_PI * (0.16 + ((0.84 * i_45507) / 7.0))))); (t98634 * (0.8 + (0.4 * num(({ const Value t98633[] = {s2_45503, Value(i_45507), Value(2.0)}; call(h4_45502, undefined, t98633, uint32_t(3)); }))))); })), Value((i_45507 / 7.0))})}; invoke(t98631, NM(5), SITE(64429), t98632, uint32_t(1)); }); });
} }
(void)({ const Value t98635 = l_45504; ({ const Value t98636[] = {listed({Value(0.06), Value(0.0)})}; invoke(t98635, NM(5), SITE(64430), t98636, uint32_t(1)); }); });
return l_45504;
}
// clock2 17230
Value w6763(const Call& c) { (void)c;     Value start3_45559 = c[0]; Value rate_45560 = c[1]; Value seconds_45561 = c[2]; 
return add(start3_45559, Value(((num(seconds_45561) * num(rate_45560)) / 3600.0)));
}
// function 18494
Value w6823(const Call& c) { (void)c;     Value a2_45750 = c[0]; Value b_45751 = c[1]; 
return Value(({ Value t99162 = get(a2_45750, NM(81), SITE(64838)); (num(t99162) - num(get(b_45751, NM(81), SITE(64839)))); }));
}
// function 18971
Value w6860(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_45882 = c.fn->held_()[0]; const Value e_45881 = c.fn->held_()[1]; const Value S37_45880 = c.fn->held_()[2];  Value o_45906 = c[0]; 
(void)({ const Value t99593 = self; ({ const Value t99594[] = {o_45906, k0_45882, e_45881, S37_45880}; invoke(t99593, NM(1415), SITE(65297), t99594, uint32_t(4)); }); });
(void)({ const Value t99595 = TX(6155); set(o_45906, NM(499), t99595, SITE(65298)); t99595; });
(void)({ const bool t99596 = true; set(o_45906, NM(2512), Value(t99596), SITE(65299)); t99596; });
return undefined;
}
// place 20020
Value w6975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46467 = c[0]; 
return Value(({ double t100957 = ({ Value t100956 = ({ const Value t100954 = get(get(self, NM(798), SITE(66701)), NM(32), SITE(66702)); ({ const Value t100955[] = {get(o_46467, NM(81), SITE(66703)), get(o_46467, NM(6), SITE(66704)), get(o_46467, NM(85), SITE(66705))}; invoke(t100954, NM(74), SITE(66706), t100955, uint32_t(3)); }); }); (num(t100956) - G.OURS_33); }); (t100957 / G.LANE_32); }));
}
// home 20507
Value w7012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46700 = c[0]; Value lane3_46701 = c[1]; Value q2_46702 = c[2]; 
double edge5_46703 = (equal(get(o_46700, NM(107), SITE(67549)), TX(1826)) ? 0.4 : 0.0);
return (less(get(o_46700, NM(85), SITE(67553)), Value(0.0), 1) ? ({ const Value t101746 = lane3_46701; truthy(t101746) ? t101746 : Value((-edge5_46703)); }) : Value(((truthy(get(o_46700, NM(2554), SITE(67552))) ? (num(lane3_46701) - num(get(q2_46702, NM(191), SITE(67550)))) : Jmin((-1.0), (num(lane3_46701) - num(get(q2_46702, NM(191), SITE(67551)))))) - edge5_46703)));
}
// want 20741
Value w7026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46809 = c[0]; Value v_46810 = c[1]; Value st4_46811 = c[2]; Value N8_46812 = c[3]; 
bool moto2_46813 = less(N8_46812, Value(1.0), 1);
(void)({ const double t102084 = 99.0; set(self, NM(2320), Value(t102084), SITE(67971)); t102084; });
(void)({ const Value t102085 = null; set(self, NM(2440), t102085, SITE(67972)); t102085; });
(void)({ const bool t102086 = false; set(self, NM(916), Value(t102086), SITE(67973)); t102086; });
if (truthy(get(st4_46811, NM(820), SITE(67974)))) {
return Value(0.0);
}
if (truthy(({ const Value t102090 = ({ const Value t102087 = get(get(self, NM(522), SITE(67975)), NM(171), SITE(67976)); !truthy(t102087) ? t102087 : get(get(self, NM(522), SITE(67977)), NM(2570), SITE(67978)); }); !truthy(t102090) ? t102090 : Value(!truthy(({ const Value t102088 = get(self, NM(499), SITE(67979)); ({ const Value t102089[] = {s2_46809}; invoke(t102088, NM(2600), SITE(67980), t102089, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t102091 = false; set(self, NM(77), Value(t102091), SITE(67981)); t102091; });
return ({ const Value t102092 = get(self, NM(522), SITE(67982)); ({ const Value t102093[] = {({ const Value t102094 = get(self, NM(2601), SITE(67983)); truthy(t102094) ? t102094 : Value(0.0); }), s2_46809, v_46810, N8_46812}; invoke(t102092, NM(2169), SITE(67984), t102093, uint32_t(4)); }); });
}
}
if (less(v_46810, Value((-0.3)), 0)) {
(void)({ const bool t102095 = true; set(self, NM(77), Value(t102095), SITE(67985)); t102095; });
} else {
if ((less(v_46810, Value(6.0), 0) && (less(v_46810, Value((num(get(self, NM(1084), SITE(67986))) - 0.002)), 0) || less(v_46810, Value(0.5), 0)))) {
(void)({ const Value t102098 = ({ const bool t102097 = less(v_46810, Value(6.0), 0); !t102097 ? Value(t102097) : ({ const Value t102096 = get(self, NM(77), SITE(67987)); truthy(t102096) ? t102096 : Value(less(v_46810, Value(5.0), 0)); }); }); set(self, NM(77), t102098, SITE(67988)); t102098; });
} else {
if (less(v_46810, Value(3.5), 1)) {
(void)({ const bool t102099 = false; set(self, NM(77), Value(t102099), SITE(67989)); t102099; });
}
}
}
if (truthy(({ const Value t102102 = get(self, NM(77), SITE(67990)); !truthy(t102102) ? t102102 : Value(!truthy(({ const Value t102100 = get(self, NM(499), SITE(67991)); ({ const Value t102101[] = {s2_46809}; invoke(t102100, NM(2600), SITE(67992), t102101, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(892), SITE(67993)), Value(0.3), 1)) {
{
for (Walk t102103(get(self, NM(156), SITE(67994))); t102103.next();) { Value o_46820 = t102103.now();
if ((((less(get(o_46820, NM(85), SITE(67995)), Value(0.0), 1) && !truthy(get(o_46820, NM(497), SITE(67996)))) && less(get(o_46820, NM(6), SITE(67997)), Value(0.6), 0)) && ({ double t102106 = std::fabs((num(get(o_46820, NM(81), SITE(67998))) - num(s2_46809))); (t102106 < ({ double t102105 = ((num(({ Value t102104 = get(o_46820, NM(11), SITE(67999)); add(t102104, get(self, NM(11), SITE(68000))); })) / 2.0) + 2.0); (t102105 + (num(get(o_46820, NM(141), SITE(68001))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(892), SITE(68002)), Value((-0.35)), 0) && !truthy(({ const Value t102107 = get(self, NM(499), SITE(68003)); ({ const Value t102108[] = {s2_46809}; invoke(t102107, NM(2600), SITE(68004), t102108, uint32_t(1)); }); })))) {
{
for (Walk t102109(get(self, NM(156), SITE(68005))); t102109.next();) { Value o_46821 = t102109.now();
if (((less(get(o_46821, NM(85), SITE(68006)), Value(0.0), 1) && !truthy(get(o_46821, NM(497), SITE(68007)))) && (less(get(o_46821, NM(6), SITE(68008)), Value(0.5), 0) || equal(get(o_46821, NM(493), SITE(68009)), Value(0.0))))) {
{
double d_46822 = (num(get(o_46821, NM(81), SITE(68010))) - num(s2_46809)); double g_46823 = (std::fabs(d_46822) - (num(({ Value t102110 = get(o_46821, NM(11), SITE(68011)); add(t102110, get(self, NM(11), SITE(68012))); })) / 2.0));
if (((g_46823 < 3.0) || (((d_46822 < 0.0) && less(get(o_46821, NM(141), SITE(68013)), v_46810, 1)) && ((g_46823 / (num(get(o_46821, NM(141), SITE(68014))) - num(v_46810))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t102111 = get(get(self, NM(522), SITE(68015)), NM(171), SITE(68016)); truthy(t102111) ? t102111 : get(self, NM(901), SITE(68017)); }))) {
return ({ const Value t102112 = get(self, NM(522), SITE(68018)); ({ const Value t102113[] = {({ const Value t102114 = get(self, NM(2601), SITE(68019)); truthy(t102114) ? t102114 : Value(0.0); }), s2_46809, v_46810, N8_46812}; invoke(t102112, NM(2169), SITE(68020), t102113, uint32_t(4)); }); });
}
bool need3_46814 = false; bool slip3_46815 = less(get(self, NM(892), SITE(68021)), Value(0.6), 0); double t_46816 = 99.0; Value hit2_46817 = null;
for (Walk t102115(get(self, NM(156), SITE(68022))); t102115.next();) { Value o_46824 = t102115.now();
if ((((less(get(o_46824, NM(85), SITE(68023)), Value(0.0), 1) && !truthy(get(o_46824, NM(497), SITE(68024)))) && less(get(o_46824, NM(6), SITE(68025)), Value(0.7), 0)) && ((equal(get(o_46824, NM(493), SITE(68026)), Value(0.0)) || less(get(o_46824, NM(6), SITE(68027)), Value(0.3), 0)) || ((less(get(o_46824, NM(6), SITE(68028)), Value(0.62), 0) && ({ Value t102116 = get(o_46824, NM(81), SITE(68029)); less(t102116, Value((num(s2_46809) - 6.0)), 1); })) && ((num(get(o_46824, NM(81), SITE(68030))) - num(s2_46809)) < 14.0))))) {
{
double half5_46825 = (num(({ Value t102117 = get(o_46824, NM(11), SITE(68031)); add(t102117, get(self, NM(11), SITE(68032))); })) / 2.0); double gap3_46826 = ((num(get(o_46824, NM(81), SITE(68033))) - num(s2_46809)) - half5_46825); double rel_46827 = (num(v_46810) - num(get(o_46824, NM(141), SITE(68034))));
if ((gap3_46826 > 0.0)) {
{
if ((rel_46827 > 0.6)) {
{
double q2_46828 = (gap3_46826 / rel_46827);
if (less(Value((q2_46828 - 2.8)), get(self, NM(2320), SITE(68035)), 0)) {
(void)({ const double t102118 = Jmax(0.0, (q2_46828 - 2.8)); set(self, NM(2320), Value(t102118), SITE(68036)); t102118; });
}
if ((gap3_46826 < Jmax(13.0, (rel_46827 * ((less(get(self, NM(886), SITE(68037)), Value(0.0), 1) && !moto2_46813) ? 5.0 : 2.8))))) {
{
(void)(need3_46814 = true);
(void)(slip3_46815 = false);
if ((q2_46828 < t_46816)) {
{
(void)(t_46816 = q2_46828);
(void)(hit2_46817 = o_46824);
}
}
}
}
}
} else {
if ((((rel_46827 > 0.02) && (gap3_46826 < 2.5)) || (less(get(self, NM(892), SITE(68038)), Value(0.3), 1) && (gap3_46826 < (2.0 + (num(v_46810) * 0.05)))))) {
{
(void)(need3_46814 = true);
(void)(slip3_46815 = false);
}
}
}
}
} else {
if ((gap3_46826 > ((-2.0) * half5_46825))) {
{
if ((less(get(self, NM(892), SITE(68039)), Value(0.12), 1) || less(get(o_46824, NM(6), SITE(68040)), Value((-0.25)), 0))) {
{
(void)(need3_46814 = true);
(void)(t_46816 = 0.0);
(void)(hit2_46817 = o_46824);
}
}
}
} else {
if ((less(get(self, NM(892), SITE(68041)), Value(0.3), 1) && (gap3_46826 > ((((-2.0) * half5_46825) - 2.0) - (Jmax(0.0, num(v_46810)) * 0.08))))) {
(void)(need3_46814 = true);
}
}
}
}
}
}
if (truthy(({ const bool t102119 = !moto2_46813; t102119 ? Value(t102119) : get(self, NM(77), SITE(68042)); }))) {
(void)({ const bool t102120 = false; set(self, NM(37), Value(t102120), SITE(68043)); t102120; });
}
if (less(v_46810, Value(3.0), 1)) {
{
Value a2_46829 = ({ const Value t102121 = get(self, NM(802), SITE(68044)); ({ const Value t102122[] = {s2_46809, v_46810, N8_46812}; invoke(t102121, NM(923), SITE(68045), t102122, uint32_t(3)); }); });
if (!equal(a2_46829, null)) {
return a2_46829;
}
}
}
if ((!need3_46814 && !truthy(get(self, NM(37), SITE(68046))))) {
return Value(0.0);
}
if (truthy(({ const bool t102126 = (need3_46814 && slip3_46815); !t102126 ? Value(t102126) : ({ const bool t102125 = less(get(self, NM(892), SITE(68047)), Value(0.3), 1); t102125 ? Value(t102125) : ({ const Value t102124 = ({ const Value t102123 = hit2_46817; !truthy(t102123) ? t102123 : Value(less(get(hit2_46817, NM(6), SITE(68048)), Value((-0.25)), 0)); }); !truthy(t102124) ? t102124 : Value((t_46816 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t102127 = hit2_46817; !truthy(t102127) ? t102127 : Value(less(get(hit2_46817, NM(6), SITE(68049)), Value((-0.2)), 0)); }))) {
(void)({ Value t102130 = hit2_46817; ({ const double t102129 = Jmax(num(({ const Value t102128 = get(hit2_46817, NM(2096), SITE(68050)); truthy(t102128) ? t102128 : Value(0.0); })), 0.5); set(t102130, NM(2096), Value(t102129), SITE(68051)); t102129; }); });
}
return Value(0.42);
}
}
bool over18_46818 = less(get(self, NM(892), SITE(68052)), Value(0.75), 1);
bool block6_46819 = false;
for (Walk t102131(get(self, NM(156), SITE(68053))); t102131.next();) { Value q2_46830 = t102131.now();
if (((less(get(q2_46830, NM(85), SITE(68054)), Value(0.0), 1) && !truthy(get(q2_46830, NM(497), SITE(68055)))) && ((less(get(q2_46830, NM(6), SITE(68056)), Value(0.45), 1) && less(get(q2_46830, NM(6), SITE(68057)), Value(1.5), 0)) || equal(get(q2_46830, NM(493), SITE(68058)), Value(1.0))))) {
{
double d_46831 = (num(get(q2_46830, NM(81), SITE(68059))) - num(s2_46809)); double g_46832 = (std::fabs(d_46831) - (num(({ Value t102132 = get(q2_46830, NM(11), SITE(68060)); add(t102132, get(self, NM(11), SITE(68061))); })) / 2.0)); double dv2_46833 = ((d_46831 > 0.0) ? (num(v_46810) - num(get(q2_46830, NM(141), SITE(68062)))) : (num(get(q2_46830, NM(141), SITE(68063))) - num(v_46810)));
if ((over18_46818 ? ((d_46831 > 0.0) && ((g_46832 < 0.8) || ((dv2_46833 > 0.0) && ((g_46832 / dv2_46833) < 1.5)))) : ((g_46832 < 2.5) || ((dv2_46833 > 0.0) && ((g_46832 / dv2_46833) < ((d_46831 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block6_46819 = true);
}
}
}
}
if ((!moto2_46813 && !over18_46818)) {
{
for (Walk t102133(get(self, NM(156), SITE(68064))); t102133.next();) { Value q2_46834 = t102133.now();
if ((((((less(get(q2_46834, NM(85), SITE(68065)), Value(0.0), 0) && !truthy(get(q2_46834, NM(497), SITE(68066)))) && less(get(q2_46834, NM(141), SITE(68067)), Value(4.0), 0)) && less(get(q2_46834, NM(6), SITE(68068)), Value((-1.45)), 1)) && ({ Value t102134 = get(q2_46834, NM(81), SITE(68069)); less(t102134, Value((num(s2_46809) - 6.0)), 1); })) && ({ double t102135 = (num(get(q2_46834, NM(81), SITE(68070))) - num(s2_46809)); (t102135 < (40.0 + (num(v_46810) * 7.0))); }))) {
(void)(block6_46819 = true);
}
}
}
}
if (truthy(({ const Value t102137 = ({ const bool t102136 = (less(get(self, NM(882), SITE(68071)), Value(0.0), 1) && !moto2_46813); !t102136 ? Value(t102136) : hit2_46817; }); !truthy(t102137) ? t102137 : Value((t_46816 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_46813 && !over18_46818) && !block6_46819) && need3_46814) && less(get(self, NM(892), SITE(68072)), Value(0.3), 0)) && !less(get(self, NM(886), SITE(68073)), Value(0.0), 1)) && !truthy(({ const Value t102138 = get(self, NM(802), SITE(68074)); ({ const Value t102139[] = {s2_46809, v_46810, hit2_46817, Value(t_46816)}; invoke(t102138, NM(2602), SITE(68075), t102139, uint32_t(4)); }); })))) {
{
if ((t_46816 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t102141 = ({ const Value t102140 = hit2_46817; !truthy(t102140) ? t102140 : Value(less(get(self, NM(892), SITE(68076)), Value(0.6), 0)); }); !truthy(t102141) ? t102141 : Value((t_46816 < 1.7)); }))) {
{
(void)({ const bool t102142 = true; set(self, NM(916), Value(t102142), SITE(68077)); t102142; });
for (Walk t102143(get(self, NM(156), SITE(68078))); t102143.next();) { Value o_46835 = t102143.now();
if (((((((less(get(o_46835, NM(85), SITE(68079)), Value(0.0), 1) && !truthy(get(o_46835, NM(497), SITE(68080)))) && less(get(o_46835, NM(6), SITE(68081)), Value(0.45), 0)) && less(get(o_46835, NM(6), SITE(68082)), Value((-0.45)), 1)) && less(get(o_46835, NM(81), SITE(68083)), s2_46809, 1)) && less(v_46810, get(o_46835, NM(141), SITE(68084)), 1)) && (({ double t102146 = ({ double t102145 = (num(get(o_46835, NM(81), SITE(68085))) - num(s2_46809)); (t102145 - (num(({ Value t102144 = get(o_46835, NM(11), SITE(68086)); add(t102144, get(self, NM(11), SITE(68087))); })) / 2.0)); }); (t102146 / (num(v_46810) - num(get(o_46835, NM(141), SITE(68088))))); }) < 1.7))) {
{
(void)({ const double t102147 = (-0.5); set(o_46835, NM(1900), Value(t102147), SITE(68089)); t102147; });
(void)({ const double t102149 = Jmax(num(({ const Value t102148 = get(o_46835, NM(2544), SITE(68090)); truthy(t102148) ? t102148 : Value(0.0); })), 0.5); set(o_46835, NM(2544), Value(t102149), SITE(68091)); t102149; });
(void)({ const bool t102150 = true; set(o_46835, NM(991), Value(t102150), SITE(68092)); t102150; });
}
}
}
}
}
if (!block6_46819) {
return ((less(N8_46812, Value(2.0), 1) && need3_46814) ? ({ const Value t102151 = self; ({ const Value t102152[] = {s2_46809, v_46810}; invoke(t102151, NM(2603), SITE(68093), t102152, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_46812, Value(2.0), 1) && less(get(self, NM(892), SITE(68094)), Value(1.4), 1))) {
return ({ const Value t102153 = self; ({ const Value t102154[] = {s2_46809, v_46810}; invoke(t102153, NM(2603), SITE(68095), t102154, uint32_t(2)); }); });
}
if (!need3_46814) {
{
if (over18_46818) {
(void)({ const bool t102155 = false; set(self, NM(37), Value(t102155), SITE(68096)); t102155; });
}
return Value(0.0);
}
}
if (((t_46816 > 1.15) && !over18_46818)) {
return Value(0.0);
}
if (over18_46818) {
(void)({ const bool t102156 = true; set(self, NM(916), Value(t102156), SITE(68097)); t102156; });
}
if (truthy(hit2_46817)) {
{
if (less(get(hit2_46817, NM(6), SITE(68098)), Value(0.45), 0)) {
(void)({ const double t102157 = 0.8; set(hit2_46817, NM(2096), Value(t102157), SITE(68099)); t102157; });
}
(void)({ const Value t102158 = hit2_46817; set(self, NM(2440), t102158, SITE(68100)); t102158; });
for (Walk t102159(get(self, NM(156), SITE(68101))); t102159.next();) { Value o_46836 = t102159.now();
if (((((((less(get(o_46836, NM(85), SITE(68102)), Value(0.0), 1) && !truthy(get(o_46836, NM(497), SITE(68103)))) && less(get(o_46836, NM(6), SITE(68104)), Value(0.45), 0)) && equal(get(o_46836, NM(493), SITE(68105)), Value(0.0))) && less(get(o_46836, NM(81), SITE(68106)), s2_46809, 1)) && less(v_46810, get(o_46836, NM(141), SITE(68107)), 1)) && (({ double t102162 = ({ double t102161 = (num(get(o_46836, NM(81), SITE(68108))) - num(s2_46809)); (t102161 - (num(({ Value t102160 = get(o_46836, NM(11), SITE(68109)); add(t102160, get(self, NM(11), SITE(68110))); })) / 2.0)); }); (t102162 / (num(v_46810) - num(get(o_46836, NM(141), SITE(68111))))); }) < 2.6))) {
(void)({ const double t102164 = Jmax(num(({ const Value t102163 = get(o_46836, NM(2096), SITE(68112)); truthy(t102163) ? t102163 : Value(0.0); })), 0.8); set(o_46836, NM(2096), Value(t102164), SITE(68113)); t102164; });
}
}
}
}
return Value(0.42);
}
// pee 21713
Value w7086(const Call& c) { Globals& G = *now_; (void)c;     Value t_47117 = c[0]; 
return made(SHAPE(1231), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t103024[] = {t_47117, Value(7.0), Value(1.2)}; call(G.tog_679, undefined, t103024, uint32_t(3)); })))))});
}
// toss 21790
Value w7136(const Call& c) { Globals& G = *now_; (void)c;     Value t_47170 = c[0]; 
Value u_47171 = ({ const Value t103121[] = {t_47170, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_679, undefined, t103121, uint32_t(4)); });
return made(SHAPE(566), {({ const Value t103122[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_47171}; call(G.mid2_680, undefined, t103122, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_47171))))});
}
// function 25364
Value w7225(const Call& c) { (void)c;   const double X_47453 = num(c.fn->held_()[0]); const double Y_47454 = num(c.fn->held_()[1]);  Value p_47458 = c[0]; 
return Value(({ double t103603 = (num(element(p_47458, 0.0)) - X_47453); Jhypot(t103603, (num(element(p_47458, 1.0)) - Y_47454)); }));
}
// function 25778
Value w7249(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_47552 = c.fn->held_()[0]; const Value n3_47551 = c.fn->held_()[1]; const double m3_47553 = num(c.fn->held_()[2]);  Value q2_47568 = c[0]; Value i_47569 = c[1]; 
return ({ const Value t103788 = q2_47568; !truthy(t103788) ? t103788 : Value(!truthy(({ const Value t103786 = self; ({ const Value t103787[] = {Value(f7245(i_47569, n3_47551, m3_47553)), side7_47552}; invoke(t103786, NM(356), SITE(69442), t103787, uint32_t(2)); }); }))); });
}
// function 25872
Value w7265(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_47654 = c.fn->held_()[0]; const Value side7_47653 = c.fn->held_()[1]; const Value n3_47652 = c.fn->held_()[2];   
Value w_47655 = get(self, NM(32), SITE(69575)); double G14_47656 = (truthy(town2_47654) ? G.TOWN_787 : G.SPOT_793);
{ double i_47660 = 0.0;
for (; ({ double t103985 = i_47660; (t103985 < (truthy(town2_47654) ? 2.0 : 4.0)); }); (i_47660 = (i_47660 + 1.0))) {
{
double X_47661 = Jround((num(({ Value t103986 = add(n3_47652, Value(0.1)); add(t103986, Value((0.8 * num(f7266(1.0, i_47660, w_47655, side7_47653, town2_47654, n3_47652))))); })) * G14_47656));
if (truthy(town2_47654)) {
(void)(X_47661 = ((std::floor((X_47661 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_47654) ? ({ const Value t103987 = self; ({ const Value t103988[] = {Value(X_47661), side7_47653}; invoke(t103987, NM(2611), SITE(69576), t103988, uint32_t(2)); }); }) : ({ const Value t103989 = self; ({ const Value t103990[] = {Value(X_47661), side7_47653}; invoke(t103989, NM(2567), SITE(69577), t103990, uint32_t(2)); }); })))) {
continue;
}
Value R3_47662 = get(({ const Value t103991 = w_47655; ({ const Value t103992[] = {Value(X_47661)}; invoke(t103991, NM(64), SITE(69578), t103992, uint32_t(1)); }); }), NM(65), SITE(69579)); Value r_47663 = (truthy(town2_47654) ? Value(8.0) : ({ Value t103993 = get(G.BAY_786, NM(314), SITE(69580)); add(t103993, get(G.BAY_786, NM(304), SITE(69581))); })); Value o_47664 = made(SHAPE(1277), {Value(X_47661), Value((X_47661 - num(r_47663))), add(Value(X_47661), r_47663), side7_47653, Value(!!truthy(town2_47654)), Value((equal(({ const Value t103994 = w_47655; ({ const Value t103995[] = {Value(X_47661)}; invoke(t103994, NM(20), SITE(69582), t103995, uint32_t(1)); }); }), TX(6)) && ({ Value t103996 = f7266(2.0, MISSING, w_47655, side7_47653, town2_47654, n3_47652); less(t103996, Value((truthy(get(R3_47662, NM(453), SITE(69583))) ? 0.15 : 0.5)), 0); }))), null}); Value l_47665 = ({ const Value t104002 = ({ Arr* t103997 = array(2); spread(t103997, ({ const Value t103998 = get(R3_47662, NM(1140), SITE(69584)); truthy(t103998) ? t103998 : Value(array()); })); spread(t103997, ({ const Value t104000 = ({ const Value t103999 = get(R3_47662, NM(1403), SITE(69585)); truthy(t103999) ? t103999 : Value(array()); }); ({ const Value t104001[] = {Value(function(w7267, "", 1, {}, 2))}; invoke(t104000, NM(41), SITE(69586), t104001, uint32_t(1)); }); })); Value{t103997}; }); ({ const Value t104003[] = {Value(function(w7268, "", 1, {self}, 2))}; invoke(t104002, NM(4), SITE(69587), t104003, uint32_t(1)); }); }); Value sum5_47666 = ({ const Value t104004 = l_47665; ({ const Value t104005[] = {Value(function(w7269, "", 2, {}, 2)), Value(0.0)}; invoke(t104004, NM(473), SITE(69588), t104005, uint32_t(2)); }); });
if ((less(sum5_47666, Value(0.0), 1) && ({ Value t104006 = f7266(3.0, MISSING, w_47655, side7_47653, town2_47654, n3_47652); less(t104006, Value((truthy(town2_47654) ? 0.5 : 0.3)), 0); }))) {
{
double u_47671 = (num(f7266(4.0, MISSING, w_47655, side7_47653, town2_47654, n3_47652)) * num(sum5_47666)); Value p_47672 = element(l_47665, 0.0);
for (Walk t104007(l_47665); t104007.next();) { Value q3_47675 = t104007.now();
if (((u_47671 = ({ double t104009 = u_47671; (t104009 - num(({ const Value t104008[] = {q3_47675}; call(G.much_805, undefined, t104008, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_47672 = q3_47675);
break;
}
}
}
double id_47673 = ({ double t104011 = ({ double t104010 = (700000.0 + (double(i32(num(n3_47652)) & i32(262143.0)) * 4.0)); (t104010 + (less(side7_47653, Value(0.0), 1) ? 1.0 : 0.0)); }); (t104011 + (truthy(town2_47654) ? 2.0 : 0.0)); }); Value q2_47674 = ({ const Value t104012 = w_47655; ({ const Value t104013[] = {Value(X_47661)}; invoke(t104012, NM(87), SITE(69589), t104013, uint32_t(1)); }); });
(void)({ const Value t104018 = made(SHAPE(1278), {Value(X_47661), (less(side7_47653, Value(0.0), 0) ? ({ Value t104017 = ({ Value t104016 = add(({ const Value t104014 = w_47655; ({ const Value t104015[] = {Value(X_47661), Value((-num(get(q2_47674, NM(191), SITE(69590))))), Value((-1.0))}; invoke(t104014, NM(74), SITE(69591), t104015, uint32_t(3)); }); }), Value(1.9)); add(t104016, get(q2_47674, NM(305), SITE(69592))); }); add(t104017, (truthy(town2_47654) ? get(G.BAY_786, NM(2611), SITE(69593)) : get(G.BAY_786, NM(820), SITE(69594)))); }) : Value(37.4)), element(p_47672, 0.0), Value(id_47673), Value(function(w7270, "r", 1, {w_47655, Value(id_47673)}, 2)), element(p_47672, 5.0), side7_47653, (truthy(town2_47654) ? get(G.BAY_786, NM(2611), SITE(69595)) : get(G.BAY_786, NM(820), SITE(69596)))}); set(o_47664, NM(524), t104018, SITE(69597)); t104018; });
}
}
if (truthy(({ const bool t104019 = !truthy(town2_47654); t104019 ? Value(t104019) : get(o_47664, NM(524), SITE(69598)); }))) {
return o_47664;
}
}
} }
return null;
}
// bays 25893
Value w7271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47677 = c[0]; Value b_47678 = c[1]; Value side7_47679 = c[2]; 
Value out7_47680 = Value(array());
for (Walk t104030(listed({listed({Value(G.SPOT_793), Value(false)}), listed({Value(G.TOWN_787), Value(true)})})); t104030.next();) { const Value t104031 = listOf(t104030.now()); Value G14_47681 = element(t104031, 0.0); Value town2_47682 = element(t104031, 1.0);
{ double n3_47683 = std::floor(((num(a2_47677) - 40.0) / num(G14_47681)));
for (; ({ double t104033 = (n3_47683 * num(G14_47681)); less(Value(t104033), add(b_47678, Value(40.0)), 0); }); (n3_47683 = (n3_47683 + 1.0))) {
{
Value q2_47684 = ({ const Value t104034 = self; ({ const Value t104035[] = {Value(n3_47683), side7_47679, town2_47682}; invoke(t104034, NM(794), SITE(69604), t104035, uint32_t(3)); }); });
if (truthy(({ const Value t104037 = ({ const Value t104036 = q2_47684; !truthy(t104036) ? t104036 : Value(less(get(q2_47684, NM(169), SITE(69605)), a2_47677, 1)); }); !truthy(t104037) ? t104037 : Value(less(get(q2_47684, NM(100), SITE(69606)), b_47678, 0)); }))) {
(void)({ const Value t104038 = out7_47680; ({ const Value t104039[] = {q2_47684}; invoke(t104038, NM(5), SITE(69607), t104039, uint32_t(1)); }); });
}
}
} }
}
return out7_47680;
}
// verge_ 25909
Value w7275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47690 = c[0]; Value side7_47691 = c[1]; 
if (truthy(get(get(self, NM(32), SITE(69621)), NM(63), SITE(69622)))) {
return Value(0.2);
}
Value q2_47692 = ({ const Value t104055 = get(self, NM(32), SITE(69623)); ({ const Value t104056[] = {s2_47690}; invoke(t104055, NM(87), SITE(69624), t104056, uint32_t(1)); }); });
if (truthy(({ const Value t104057 = self; ({ const Value t104058[] = {Value(std::floor((num(s2_47690) / G.STEP3_789))), side7_47691}; invoke(t104057, NM(171), SITE(69625), t104058, uint32_t(2)); }); }))) {
return Value((num(({ const Value t104059[] = {q2_47692, side7_47691}; call(G.railOff_797, undefined, t104059, uint32_t(2)); })) - 0.2));
}
Value k_47693 = ({ const Value t104060 = self; ({ const Value t104061[] = {s2_47690, side7_47691}; invoke(t104060, NM(356), SITE(69626), t104061, uint32_t(2)); }); });
if ((equal(k_47693, TX(97)) || equal(k_47693, TX(182)))) {
{
for (Walk t104062(({ const Value t104063 = self; ({ const Value t104064[] = {s2_47690, add(s2_47690, Value(0.01)), side7_47691}; invoke(t104063, NM(1402), SITE(69627), t104064, uint32_t(3)); }); })); t104062.next();) { Value b_47695 = t104062.now();
if (truthy(get(b_47695, NM(524), SITE(69628)))) {
return Value(0.2);
}
}
return Value((G.KERB_795 - 0.2));
}
}
if (truthy(({ const Value t104066 = ({ const Value t104065 = k_47693; !truthy(t104065) ? t104065 : Value(!equal(k_47693, TX(6200))); }); !truthy(t104066) ? t104066 : Value(!equal(k_47693, TX(159))); }))) {
return Value(0.2);
}
for (Walk t104067(({ const Value t104068 = self; ({ const Value t104069[] = {s2_47690, add(s2_47690, Value(0.01)), side7_47691}; invoke(t104068, NM(1402), SITE(69629), t104069, uint32_t(3)); }); })); t104067.next();) { Value b_47696 = t104067.now();
if (truthy(get(b_47696, NM(524), SITE(69630)))) {
return Value(0.2);
}
}
double free4_47694 = (num(({ const Value t104070[] = {q2_47692, side7_47691}; call(G.postOff_798, undefined, t104070, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t104076 = less(side7_47691, Value(0.0), 0); !t104076 ? Value(t104076) : ({ Value t104072; t104072 = lengthOf(({ const Value t104073 = get(self, NM(62), SITE(69631)); const Value t104074 = get(t104073, NM(1321), SITE(69632)); if (t104074.none()) goto L104071; ({ const Value t104075[] = {Value((num(s2_47690) - 1.0)), add(s2_47690, Value(1.0))}; call(t104074, t104073, t104075, uint32_t(2)); }); }), SITE(69633)); L104071: t104072; }); })) ? Jmin(free4_47694, 1.8) : free4_47694));
}
// function 27137
Value w7382(const Call& c) { (void)c;   const Value x_48012 = c.fn->held_()[0];  const Value t105183 = listOf(c[0]); Value s2_48014 = element(t105183, 0.0); 
return Value(less(s2_48014, x_48012, 1));
}
// still 33714
Value w7592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t108748 = ({ 0.0; undefined; }); set(self, NM(79), t108748, SITE(73335)); t108748; });
(void)({ const bool t108749 = false; set(self, NM(304), Value(t108749), SITE(73336)); t108749; });
(void)({ const Value t108750 = null; set(self, NM(951), t108750, SITE(73337)); t108750; });
return undefined;
}
// function 34409
Value w7696(const Call& c) { (void)c;     Value a2_49011 = c[0]; Value b_49012 = c[1]; 
return Value(({ Value t109814 = element(get(b_49012, NM(155), SITE(74313)), 1.0); (num(t109814) - num(element(get(a2_49011, NM(155), SITE(74314)), 1.0))); }));
}
// dart 34771
Value w7762(const Call& c) { Globals& G = *now_; (void)c;     Value K_49293 = c[0]; Value a2_49294 = c[1]; Value x_49295 = c[2]; Value y_49296 = c[3]; Value m3_49297 = c[4]; Value t_49298 = c[5]; Value line8_49299 = c[6]; 
Value P14_49300 = ({ const Value t110359[] = {K_49293, a2_49294, x_49295, y_49296, m3_49297, line8_49299}; call(G.pen2_997, undefined, t110359, uint32_t(6)); });
(void)({ const Value t110360 = P14_49300; ({ const Value t110361[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t110362[] = {TX(6289)}; call(t_49298, undefined, t110362, uint32_t(1)); })}; invoke(t110360, NM(242), SITE(74734), t110361, uint32_t(2)); }); });
(void)({ const Value t110363 = P14_49300; ({ const Value t110364[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t110365[] = {TX(6290)}; call(t_49298, undefined, t110365, uint32_t(1)); }), Value(0.01)}; invoke(t110363, NM(195), SITE(74735), t110364, uint32_t(3)); }); });
return undefined;
}
// function 36471
Value w7871(const Call& c) { (void)c;   const Value K_50031 = c.fn->held_()[0]; const Value p_50038 = c.fn->held_()[1]; const Value q2_50037 = c.fn->held_()[2];   
return ({ const Value t111924 = K_50031; ({ const Value t111925[] = {get(p_50038, NM(107), SITE(75877)), get(q2_50037, NM(76), SITE(75878)), get(q2_50037, NM(74), SITE(75879)), get(p_50038, NM(80), SITE(75880))}; invoke(t111924, NM(914), SITE(75881), t111925, uint32_t(4)); }); });
}
// function 41232
Value w7959(const Call& c) { (void)c;     const Value t112636 = listOf(c[0]); Value x_50417 = element(t112636, 0.0); Value y_50418 = element(t112636, 1.0); 
return made(SHAPE(70), {Value((num(x_50417) / 100.0)), Value((num(y_50418) / 100.0))});
}
// function 43205
Value w8016(const Call& c) { (void)c;     Value i_50629 = c[0]; 
return Value(equal(get(i_50629, NM(9), SITE(76609)), TX(43)));
}
// mouth 43472
Value w8076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_50917 = c[0]; Value S03_50918 = c[1]; Value line8_50919 = c[2]; Value area5_50920 = c[3]; 
Value w_50921 = get(self, NM(32), SITE(76848));
for (Walk t113654(get(N8_50917, NM(912), SITE(76849))); t113654.next();) { Value i_50922 = t113654.now();
for (Walk t113655(listed({Value((-1.0)), Value(1.0)})); t113655.next();) { Value d_50923 = t113655.now();
{
Value e_50924 = ({ Value t113656 = get(i_50922, NM(81), SITE(76850)); add(t113656, Value((num(d_50923) * num(get(G.STOP_527, NM(127), SITE(76851)))))); }); Value a2_50925 = ({ const Value t113657[] = {e_50924, Value((num(e_50924) - (num(d_50923) * 46.0)))}; call(G.min9_1151, undefined, t113657, uint32_t(2)); }); Value b_50926 = ({ const Value t113658[] = {e_50924, Value((num(e_50924) - (num(d_50923) * 46.0)))}; call(G.max9_1152, undefined, t113658, uint32_t(2)); });
if ((less(b_50926, S03_50918, 0) || less(a2_50925, add(S03_50918, Value(G.CELL7_1145)), 3))) {
continue;
}
Value p_50927 = Value(array());
{ Value X_50928 = ({ const Value t113660[] = {a2_50925, S03_50918}; call(G.max9_1152, undefined, t113660, uint32_t(2)); });
for (; ({ Value t113662 = X_50928; less(t113662, add(({ const Value t113661[] = {b_50926, add(S03_50918, Value(G.CELL7_1145))}; call(G.min9_1151, undefined, t113661, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_50928 = add(X_50928, Value(5.0)))) {
(void)({ const Value t113663 = p_50927; ({ const Value t113664[] = {listed({X_50928, Value((({ Value t113668 = ({ const Value t113665[] = {({ const Value t113666 = w_50921; ({ const Value t113667[] = {X_50928}; invoke(t113666, NM(87), SITE(76852), t113667, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t113665, uint32_t(1)); }); (num(t113668) - G.OURS_33); }) + 0.1))})}; invoke(t113663, NM(5), SITE(76853), t113664, uint32_t(1)); }); });
} }
(void)({ const Value t113669[] = {p_50927, Value(0.07), Value(0.5)}; call(line8_50919, undefined, t113669, uint32_t(3)); });
for (Walk t113670(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t113670.next();) { Value u_50929 = t113670.now();
for (Walk t113671(listed({Value(0.0), Value(0.55)})); t113671.next();) { Value v_50930 = t113671.now();
{
Value q2_50931 = Value(array());
{ Value X_50932 = ({ const Value t113673[] = {Value((num(a2_50925) - 24.0)), S03_50918}; call(G.max9_1152, undefined, t113673, uint32_t(2)); });
for (; ({ Value t113675 = X_50932; less(t113675, add(({ const Value t113674[] = {add(b_50926, Value(24.0)), add(S03_50918, Value(G.CELL7_1145))}; call(G.min9_1151, undefined, t113674, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_50932 = add(X_50932, Value(5.0)))) {
{
double o_50933 = (num(u_50929) - ({ Value t113679 = ({ const Value t113676[] = {Value(({ double t113678 = ({ Value t113677 = X_50932; (num(t113677) - ((num(v_50930) * 12.0) * num(d_50923))); }); (t113678 - num(get(i_50922, NM(81), SITE(76854)))); }))}; call(G.slip_528, undefined, t113676, uint32_t(1)); }); (num(t113679) * num(get(G.STOP_527, NM(820), SITE(76855)))); }));
if (((o_50933 > (({ Value t113683 = ({ const Value t113680[] = {({ const Value t113681 = w_50921; ({ const Value t113682[] = {X_50932}; invoke(t113681, NM(87), SITE(76856), t113682, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t113680, uint32_t(1)); }); (num(t113683) - G.OURS_33); }) + 0.15)) && less(({ const Value t113684[] = {Value(({ double t113686 = ({ Value t113685 = X_50932; (num(t113685) - ((num(v_50930) * 12.0) * num(d_50923))); }); (t113686 - num(get(i_50922, NM(81), SITE(76857)))); }))}; call(G.slip_528, undefined, t113684, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t113687 = q2_50931; ({ const Value t113688[] = {listed({X_50932, Value(o_50933)})}; invoke(t113687, NM(5), SITE(76858), t113688, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t113689[] = {q2_50931, Value(0.34), Value(0.9), made(SHAPE(1385), {Value(1.0)})}; call(line8_50919, undefined, t113689, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// nlc 44809
Value w8169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51702 = c[0]; Value ph_51703 = c[1]; 
Value s0_51704 = ({ const Value t114692[] = {s2_51702, Value(7.0)}; call(G.hash_29, undefined, t114692, uint32_t(2)); }); Value s1_51705 = ({ const Value t114693[] = {s2_51702, Value(8.0)}; call(G.hash_29, undefined, t114693, uint32_t(2)); });
return Value(function(w8170, "", 3, {s0_51704, s1_51705, ph_51703}, 2));
}
// tick 47303
Value w8306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52382 = c[0]; Value here3_52383 = c[1]; 
(void)({ const Value t117168 = ({ Value t117167 = ({ const Value t117164 = get(self, NM(1681), SITE(79184)); truthy(t117164) ? t117164 : Value(0.0); }); add(t117167, Value((num(dt_52382) * num(({ const Value t117165[] = {Value(0.45), Value(1.35), ({ const Value t117166[] = {get(here3_52383, NM(69), SITE(79185)), Value(0.1), Value(0.85)}; call(G.ease_28, undefined, t117166, uint32_t(3)); })}; call(G.mix_26, undefined, t117165, uint32_t(3)); }))))); }); set(self, NM(1681), t117168, SITE(79186)); t117168; });
return undefined;
}
// mixc 48405
Value w8394(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53390 = c[0]; Value b_53391 = c[1]; Value t_53392 = c[2]; 
return listed({({ const Value t118979[] = {element(a2_53390, 0.0), element(b_53391, 0.0), t_53392}; call(G.mix_26, undefined, t118979, uint32_t(3)); }), ({ const Value t118980[] = {element(a2_53390, 1.0), element(b_53391, 1.0), t_53392}; call(G.mix_26, undefined, t118980, uint32_t(3)); }), ({ const Value t118981[] = {element(a2_53390, 2.0), element(b_53391, 2.0), t_53392}; call(G.mix_26, undefined, t118981, uint32_t(3)); })});
}
// function 48522
Value w8411(const Call& c) { Globals& G = *now_; (void)c;     Value r_53470 = c[0]; 
Value o_53471 = Value(array());
{ double i_53472 = 1.0;
for (; ({ double t119108 = i_53472; less(Value(t119108), lengthOf(r_53470, SITE(80742)), 0); }); (void)(i_53472 = (i_53472 + 3.0))) {
(void)({ const Value t119109 = o_53471; ({ const Value t119110[] = {element(r_53470, i_53472), Value(({ Value t119112 = element(r_53470, (i_53472 + 1.0)); (num(t119112) * std::cos(({ Value t119111 = element(r_53470, (i_53472 + 2.0)); (num(t119111) * G.RAD6_1315); }))); })), Value(({ Value t119114 = element(r_53470, (i_53472 + 1.0)); (num(t119114) * std::sin(({ Value t119113 = element(r_53470, (i_53472 + 2.0)); (num(t119113) * G.RAD6_1315); }))); }))}; invoke(t119109, NM(5), SITE(80743), t119110, uint32_t(3)); }); });
} }
return o_53471;
}
// alive 48988
Value w8431(const Call& c) { (void)c;     Value K_53528 = c[0]; Value P14_53529 = c[1]; Value f3_53530 = c[2]; 
if (truthy(get(K_53528, NM(474), SITE(80816)))) {
(void)({ const Value t119252 = get(K_53528, NM(474), SITE(80817)); ({ const Value t119253[] = {f3_53530}; invoke(t119252, NM(5), SITE(80818), t119253, uint32_t(1)); }); });
} else {
(void)({ const Value t119254[] = {K_53528, P14_53529}; call(f3_53530, undefined, t119254, uint32_t(2)); });
}
return undefined;
}
// frac_ 49845
Value w8502(const Call& c) { (void)c;     Value x_53935 = c[0]; 
return Value((num(x_53935) - std::floor(num(x_53935))));
}
// has 55174
Value w8655(const Call& c) { (void)c;     Value R3_54893 = c[0]; 
return get(R3_54893, NM(2471), SITE(82891));
}
// function 55289
Value w8666(const Call& c) { Globals& G = *now_; (void)c;   const Value w_54928 = c.fn->held_()[0]; const double H5_54929 = num(c.fn->held_()[1]); const double rise_54932 = num(c.fn->held_()[2]);  Value e_54943 = c[0]; 
return listed({listed({Value(({ double t122663 = (num(w_54928) / 2.0); (t122663 - (0.75 * std::cos(((num(e_54943) * G.TAU6_260) / 6.0)))); })), Value(((H5_54929 + (rise_54932 * 0.3)) - (0.75 * std::sin(((num(e_54943) * G.TAU6_260) / 6.0)))))}), listed({Value(({ double t122664 = (num(w_54928) / 2.0); (t122664 + (0.75 * std::cos(((num(e_54943) * G.TAU6_260) / 6.0)))); })), Value(((H5_54929 + (rise_54932 * 0.3)) + (0.75 * std::sin(((num(e_54943) * G.TAU6_260) / 6.0)))))})});
}
// bathing 55798
Value w8718(const Call& c) { Globals& G = *now_; (void)c;     Value K_55104 = c[0]; Value q2_55105 = c[1]; Value T4_55106 = c[2]; 
if ((!less(get(get(K_55104, NM(91), SITE(83141)), NM(70), SITE(83142)), Value(20.0), 1) || !truthy(({ const Value t122919[] = {K_55104}; call(G.out3_1533, undefined, t122919, uint32_t(1)); })))) {
return undefined;
}
Value P14_55107 = f89(K_55104, T4_55106, undefined);
(void)({ const Value t122920 = P14_55107; ({ const Value t122921[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t122920, NM(204), SITE(83143), t122921, uint32_t(5)); }); });
{ double e_55108 = 0.0;
for (; (e_55108 < 4.0); (e_55108 = (e_55108 + 1.0))) {
{
(void)({ const Value t122923 = P14_55107; ({ const Value t122924[] = {Value(((-4.6) + (e_55108 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t122925 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t122925, e_55108); }), Value(false)}; invoke(t122923, NM(204), SITE(83144), t122924, uint32_t(6)); }); });
if (less(({ const Value t122926 = T4_55106; ({ const Value t122927[] = {Value(e_55108)}; invoke(t122926, NM(97), SITE(83145), t122927, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_55109 = (truthy(double(i32(e_55108) & i32(1.0))) ? 1.0 : (-1.0)); double a2_55110 = ((-3.6) + (e_55108 * 2.2)); Value col_55111 = ({ Value t122928 = listed({TX(6077), TX(6583), TX(6584), TX(6585)}); element(t122928, e_55108); });
(void)({ const Value t122929 = K_55104; ({ const Value t122930[] = {add(get(q2_55105, NM(81), SITE(83146)), Value(a2_55110)), get(q2_55105, NM(74), SITE(83147)), ({ Obj* t122931 = object(6); copyInto(t122931, ({ const Value t122932 = K_55104; ({ const Value t122933[] = {({ Value t122934 = get(q2_55105, NM(78), SITE(83148)); add(t122934, Value(e_55108)); })}; invoke(t122932, NM(323), SITE(83149), t122933, uint32_t(1)); }); })); t122931->put(NM(84), TX(847)); t122931->put(NM(102), (truthy(Jmod(e_55108, 3.0)) ? col_55111 : TX(290))); t122931->put(NM(103), TX(290)); t122931->put(NM(105), TX(290)); t122931->put(NM(85), Value(d_55109)); Value{t122931}; })}; invoke(t122929, NM(96), SITE(83150), t122930, uint32_t(3)); }); });
if ((Jmod(e_55108, 3.0) == 0.0)) {
(void)({ const Value t122935 = P14_55107; ({ const Value t122936[] = {Value(Jmin((a2_55110 - (d_55109 * 0.11)), (a2_55110 + (d_55109 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t122937 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t122937, e_55108); }), Value(false)}; invoke(t122935, NM(204), SITE(83151), t122936, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t122938[] = {P14_55107, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_1537, undefined, t122938, uint32_t(5)); });
return undefined;
}
// function 58284
Value w8935(const Call& c) { (void)c;     const Value t126090 = listOf(c[0]); Value k_56255 = element(t126090, 0.0); Value g_56256 = element(t126090, 1.0); 
return listed({k_56255, Value(function(w8936, "", 3, {g_56256}, 2))});
}
// night 59194
Value w9021(const Call& c) { (void)c;     Value e_56589 = c[0]; 
return Value(less(get(e_56589, NM(179), SITE(85429)), Value(0.75), 1));
}
// golfcourse 60684
Value w9130(const Call& c) { Globals& G = *now_; (void)c;     Value K_57106 = c[0]; Value i_57107 = c[1]; Value T4_57108 = c[2]; 
Value P14_57109 = ({ const Value t127744[] = {K_57106, T4_57108}; call(G.kit3_1717, undefined, t127744, uint32_t(2)); }); Value q2_57110 = ({ const Value t127745 = K_57106; ({ const Value t127746[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t127745, NM(245), SITE(86066), t127746, uint32_t(2)); }); });
(void)({ const Value t127747 = P14_57109; ({ const Value t127748[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_57110}; invoke(t127747, NM(203), SITE(86067), t127748, uint32_t(2)); }); });
(void)({ const Value t127749 = P14_57109; ({ const Value t127750[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t127749, NM(203), SITE(86068), t127750, uint32_t(3)); }); });
(void)({ const Value t127751 = P14_57109; ({ const Value t127752[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t127753 = K_57106; ({ const Value t127754[] = {({ const Value t127755 = K_57106; ({ const Value t127756[] = {get(get(K_57106, NM(190), SITE(86069)), NM(238), SITE(86070)), get(get(K_57106, NM(190), SITE(86071)), NM(62), SITE(86072)), Value(0.45)}; invoke(t127755, NM(189), SITE(86073), t127756, uint32_t(3)); }); })}; invoke(t127753, NM(188), SITE(86074), t127754, uint32_t(1)); }); }), Value(false)}; invoke(t127751, NM(203), SITE(86075), t127752, uint32_t(3)); }); });
(void)({ const Value t127757 = P14_57109; ({ const Value t127758[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t127757, NM(205), SITE(86076), t127758, uint32_t(3)); }); });
(void)({ const Value t127759 = P14_57109; ({ const Value t127760[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t127759, NM(203), SITE(86077), t127760, uint32_t(2)); }); });
for (Walk t127761(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t127761.next();) { Value a2_57111 = t127761.now();
(void)({ const Value t127762[] = {P14_57109, a2_57111, Value(0.0), Value((9.0 + double(i32(num(a2_57111)) & i32(3.0)))), Value(double(i32(num(a2_57111)) & i32(15.0)))}; call(G.palm_1452, undefined, t127762, uint32_t(5)); });
}
(void)({ const Value t127763 = P14_57109; ({ const Value t127764[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(70), Value(2.0)}; invoke(t127763, NM(221), SITE(86078), t127764, uint32_t(5)); }); });
(void)({ const Value t127765 = P14_57109; ({ const Value t127766[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t127765, NM(123), SITE(86079), t127766, uint32_t(8)); }); });
(void)({ const Value t127767 = P14_57109; ({ const Value t127768[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_57107, NM(72), SITE(86080)), made(SHAPE(408), {Value(1.0)})}; invoke(t127767, NM(214), SITE(86081), t127768, uint32_t(10)); }); });
(void)({ const Value t127769[] = {K_57106, i_57107, Value((num(get(i_57107, NM(74), SITE(86082))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(2), {TX(608), Value(1.0)})}), listed({Value(0.4), made(SHAPE(171), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1493), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_1723, undefined, t127769, uint32_t(4)); });
if (truthy(({ const Value t127770[] = {K_57106}; call(G.day6_1718, undefined, t127770, uint32_t(1)); }))) {
for (Walk t127771(listed({Value((-7.0)), Value(9.0)})); t127771.next();) { Value a2_57112 = t127771.now();
{
(void)({ const Value t127772 = P14_57109; ({ const Value t127773[] = {Value((num(a2_57112) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t127772, NM(204), SITE(86083), t127773, uint32_t(5)); }); });
(void)({ const Value t127774 = P14_57109; ({ const Value t127775[] = {listed({listed({listed({Value((num(a2_57112) - 0.8)), Value(1.2)}), listed({Value((num(a2_57112) - 0.7)), Value(2.1)})}), listed({listed({add(a2_57112, Value(0.8)), Value(1.2)}), listed({add(a2_57112, Value(0.7)), Value(2.1)})})}), get(P14_57109, NM(196), SITE(86084)), Value(1.0)}; invoke(t127774, NM(205), SITE(86085), t127775, uint32_t(3)); }); });
(void)({ const Value t127776 = P14_57109; ({ const Value t127777[] = {Value((num(a2_57112) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t127776, NM(204), SITE(86086), t127777, uint32_t(5)); }); });
for (Walk t127778(listed({Value((-0.7)), Value(0.7)})); t127778.next();) { Value b_57113 = t127778.now();
(void)({ const Value t127779 = P14_57109; ({ const Value t127780[] = {add(a2_57112, b_57113), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t127779, NM(207), SITE(86087), t127780, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// mudspires 61389
Value w9192(const Call& c) { Globals& G = *now_; (void)c;     Value K_57502 = c[0]; Value i_57503 = c[1]; Value T4_57504 = c[2]; 
Value P14_57505 = ({ const Value t128952[] = {K_57502, T4_57504}; call(G.kit3_1717, undefined, t128952, uint32_t(2)); }); Value s2_57506 = get(i_57503, NM(72), SITE(86803));
for (Walk t128953(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t128953.next();) { const Value t128954 = listOf(t128953.now()); Value a2_57507 = element(t128954, 0.0); Value h4_57508 = element(t128954, 1.0); Value w_57509 = element(t128954, 2.0); Value e_57510 = element(t128954, 3.0);
{
Value l_57511 = listed({listed({Value((num(a2_57507) - (num(w_57509) * 0.72))), Value((-2.0))})}); Value c2_57512 = get(K_57502, NM(99), SITE(86804)); double n3_57513 = 7.0; double q0_57514 = (((num(({ const Value t128955[] = {s2_57506, e_57510}; call(G.hash_29, undefined, t128955, uint32_t(2)); })) - 0.5) * 0.2) * num(w_57509));
{ double q2_57516 = 0.0;
for (; (q2_57516 <= n3_57513); (q2_57516 = (q2_57516 + 1.0))) {
(void)({ const Value t128957 = l_57511; ({ const Value t128958[] = {listed({Value(({ Value t128961 = add(a2_57507, Value(((q0_57514 * q2_57516) / n3_57513))); (num(t128961) - ({ double t128960 = (num(w_57509) * (0.62 - (0.55 * Jpow((q2_57516 / n3_57513), 1.25)))); (t128960 * (0.93 + (0.16 * num(({ const Value t128959[] = {s2_57506, e_57510, Value(q2_57516)}; call(G.hash_29, undefined, t128959, uint32_t(3)); }))))); })); })), Value((num(h4_57508) * (q2_57516 / n3_57513)))})}; invoke(t128957, NM(5), SITE(86805), t128958, uint32_t(1)); }); });
} }
{ double q2_57517 = n3_57513;
for (; (q2_57517 >= 0.0); (q2_57517 = (q2_57517 - 1.0))) {
(void)({ const Value t128963 = l_57511; ({ const Value t128964[] = {listed({({ Value t128967 = add(a2_57507, Value(((q0_57514 * q2_57517) / n3_57513))); add(t128967, Value(({ double t128966 = (num(w_57509) * (0.62 - (0.55 * Jpow((q2_57517 / n3_57513), 1.25)))); (t128966 * (0.93 + (0.16 * num(({ const Value t128965[] = {s2_57506, e_57510, Value((q2_57517 + 20.0))}; call(G.hash_29, undefined, t128965, uint32_t(3)); }))))); }))); }), Value(({ double t128969 = (num(h4_57508) * (q2_57517 / n3_57513)); (t128969 * (0.97 + (0.05 * num(({ const Value t128968[] = {s2_57506, Value(q2_57517)}; call(G.hash_29, undefined, t128968, uint32_t(2)); }))))); }))})}; invoke(t128963, NM(5), SITE(86806), t128964, uint32_t(1)); }); });
} }
(void)({ const Value t128970 = l_57511; ({ const Value t128971[] = {listed({add(a2_57507, Value((num(w_57509) * 0.72))), Value((-2.0))})}; invoke(t128970, NM(5), SITE(86807), t128971, uint32_t(1)); }); });
(void)({ const Value t128972 = P14_57505; ({ const Value t128973[] = {l_57511, ({ const Value t128974 = K_57502; ({ const Value t128975[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t128974, NM(245), SITE(86808), t128975, uint32_t(2)); }); })}; invoke(t128972, NM(203), SITE(86809), t128973, uint32_t(2)); }); });
(void)({ const Value t128976 = c2_57512; invoke(t128976, NM(54), SITE(86810), nullptr, uint32_t(0)); });
(void)({ const Value t128977 = P14_57505; ({ const Value t128978[] = {l_57511}; invoke(t128977, NM(202), SITE(86811), t128978, uint32_t(1)); }); });
(void)({ const Value t128979 = c2_57512; invoke(t128979, NM(254), SITE(86812), nullptr, uint32_t(0)); });
{ double q2_57518 = 0.0;
for (; (q2_57518 < 5.0); (q2_57518 = (q2_57518 + 1.0))) {
{
double y_57519 = (num(h4_57508) * ({ double t128982 = (q2_57518 * 0.19); (t128982 + (0.07 * num(({ const Value t128981[] = {s2_57506, Value(q2_57518)}; call(G.hash_29, undefined, t128981, uint32_t(2)); })))); })); double y2_57520 = (y_57519 + (num(h4_57508) * (0.04 + (0.07 * num(({ const Value t128983[] = {s2_57506, e_57510, Value((q2_57518 + 40.0))}; call(G.hash_29, undefined, t128983, uint32_t(3)); }))))));
(void)({ const Value t128984 = P14_57505; ({ const Value t128985[] = {listed({listed({Value((num(a2_57507) - num(w_57509))), Value(y_57519)}), listed({Value((num(a2_57507) - (num(w_57509) * 0.2))), Value((y_57519 + 0.3))}), listed({add(a2_57507, Value((num(w_57509) * 0.3))), Value((y_57519 - 0.2))}), listed({add(a2_57507, w_57509), Value((y_57519 + 0.2))}), listed({add(a2_57507, w_57509), Value(y2_57520)}), listed({a2_57507, Value((y2_57520 + 0.4))}), listed({Value((num(a2_57507) - num(w_57509))), Value(y2_57520)})}), ({ const Value t128986 = K_57502; ({ const Value t128987[] = {({ const Value t128988 = get(K_57502, NM(190), SITE(86813)); ({ const Value t128989[] = {({ Value t128990 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t128990, double(i32(num(add(Value(q2_57518), e_57510))) & i32(3.0))); })}; invoke(t128988, NM(229), SITE(86814), t128989, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_57502, NM(190), SITE(86815)), NM(223), SITE(86816)))))))}; invoke(t128986, NM(188), SITE(86817), t128987, uint32_t(2)); }); }), Value(false)}; invoke(t128984, NM(203), SITE(86818), t128985, uint32_t(3)); }); });
}
} }
(void)({ const Value t128991 = P14_57505; ({ const Value t128992[] = {listed({listed({add(add(a2_57507, Value((num(w_57509) * 0.06))), Value(q0_57514)), Value((num(h4_57508) * 1.1))}), listed({add(a2_57507, w_57509), Value((num(h4_57508) * 1.1))}), listed({add(a2_57507, w_57509), Value((-2.0))}), listed({add(a2_57507, Value((num(w_57509) * 0.16))), Value((-2.0))}), listed({add(a2_57507, Value((num(w_57509) * 0.22))), Value((num(h4_57508) * 0.3))})}), Value(0.15)}; invoke(t128991, NM(210), SITE(86819), t128992, uint32_t(2)); }); });
(void)({ const Value t128993 = c2_57512; invoke(t128993, NM(61), SITE(86820), nullptr, uint32_t(0)); });
Value p_57515 = Value(array());
{ double q2_57521 = 0.0;
for (; (q2_57521 < 6.0); (q2_57521 = (q2_57521 + 1.0))) {
{
double u_57522 = ({ double t128996 = ((q2_57521 - 2.5) / 3.0); (t128996 + (0.2 * (num(({ const Value t128995[] = {s2_57506, e_57510, Value((q2_57521 + 60.0))}; call(G.hash_29, undefined, t128995, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t128997 = p_57515; ({ const Value t128998[] = {listed({listed({({ Value t128999 = add(a2_57507, Value(q0_57514)); add(t128999, Value(((u_57522 * num(w_57509)) * 0.06))); }), Value((num(h4_57508) * 0.88))}), listed({({ Value t129000 = add(a2_57507, Value((q0_57514 * 0.5))); add(t129000, Value(((u_57522 * num(w_57509)) * 0.32))); }), Value((num(h4_57508) * 0.44))}), listed({add(a2_57507, Value(((u_57522 * num(w_57509)) * 0.55))), Value(0.0)})})}; invoke(t128997, NM(5), SITE(86821), t128998, uint32_t(1)); }); });
}
} }
(void)({ const Value t129001 = P14_57505; ({ const Value t129002[] = {p_57515, ({ const Value t129003 = K_57502; ({ const Value t129004[] = {get(get(K_57502, NM(190), SITE(86822)), NM(62), SITE(86823)), Value(0.24)}; invoke(t129003, NM(188), SITE(86824), t129004, uint32_t(2)); }); }), Value(0.8)}; invoke(t129001, NM(205), SITE(86825), t129002, uint32_t(3)); }); });
if ((equal(e_57510, Value(2.0)) || equal(e_57510, Value(1.0)))) {
(void)({ const Value t129005[] = {K_57502, P14_57505, add(a2_57507, Value(q0_57514)), Value((num(h4_57508) - 0.5)), Value((num(w_57509) * 0.16)), Value((num(h4_57508) * 0.1)), add(s2_57506, e_57510), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block2_1728, undefined, t129005, uint32_t(8)); });
}
}
}
return undefined;
}
// banana 64309
Value w9474(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59108 = c[0]; 
Value L2_59109 = Value(array()); double n3_59110 = 7.0;
{ double i_59111 = 0.0;
for (; (i_59111 < n3_59110); (i_59111 = (i_59111 + 1.0))) {
{
double a2_59112 = ({ double t132805 = ((-1.15) + ((2.3 * i_59111) / (n3_59110 - 1.0))); (t132805 + (0.2 * (num(({ const Value t132804[] = {s2_59108, Value(i_59111)}; call(G.hash_29, undefined, t132804, uint32_t(2)); })) - 0.5))); }); double r_59113 = (0.62 + (0.2 * num(({ const Value t132806[] = {s2_59108, Value(i_59111), Value(2.0)}; call(G.hash_29, undefined, t132806, uint32_t(3)); })))); double x_59114 = ((std::sin(a2_59112) * r_59113) * 0.8); double y_59115 = (0.28 + ((std::cos(a2_59112) * r_59113) * 0.86)); double w_59116 = 0.07;
(void)({ const Value t132807 = L2_59109; ({ const Value t132808[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_59114 * 0.5) - w_59116)), Value((0.26 + ((y_59115 - 0.22) * 0.62)))}), listed({Value(((x_59114 * 0.86) - (w_59116 * 0.4))), Value(y_59115)}), listed({Value(x_59114), Value((y_59115 - 0.1))}), listed({Value(((x_59114 * 0.8) + w_59116)), Value((y_59115 - 0.16))}), listed({Value(((x_59114 * 0.4) + w_59116)), Value((0.26 + ((y_59115 - 0.3) * 0.4)))})})}; invoke(t132807, NM(5), SITE(89151), t132808, uint32_t(1)); }); });
}
} }
return ({ const Value t132809[] = {L2_59109, listed({({ const Value t132810[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_1794, undefined, t132810, uint32_t(6)); }), ({ const Value t132811[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_1794, undefined, t132811, uint32_t(6)); })})}; call(G.many2_1793, undefined, t132809, uint32_t(2)); });
}
// function 64404
Value w9496(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59197 = c[0]; 
return ({ const Value t132912[] = {add(s2_59197, Value(40.0)), made(SHAPE(1561), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_1801, undefined, t132912, uint32_t(2)); });
}
// termites 64810
Value w9561(const Call& c) { Globals& G = *now_; (void)c;     Value K_59415 = c[0]; Value q2_59416 = c[1]; Value T4_59417 = c[2]; 
Value P14_59418 = ({ const Value t133240[] = {K_59415, q2_59416, T4_59417}; call(G.straight2_1836, undefined, t133240, uint32_t(3)); }); Value n3_59419 = ({ const Value t133241[] = {T4_59417, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_1837, undefined, t133241, uint32_t(4)); });
{ double j_59420 = 0.0;
for (; less(Value(j_59420), n3_59419, 0); (j_59420 = (j_59420 + 1.0))) {
{
double x_59421 = (j_59420 * 3.4); double h4_59422 = (1.3 + (1.7 * num(({ const Value t133243 = T4_59417; ({ const Value t133244[] = {Value((3.0 + j_59420))}; invoke(t133243, NM(97), SITE(89349), t133244, uint32_t(1)); }); })))); Value l_59423 = Value(array()); Value r_59424 = Value(array());
{ double e_59425 = 0.0;
for (; (e_59425 <= 6.0); (e_59425 = (e_59425 + 1.0))) {
{
double u_59426 = (e_59425 / 6.0); double w_59427 = (((Jpow((1.0 - u_59426), 0.7) * h4_59422) * 0.36) + 0.05);
(void)({ const Value t133246 = l_59423; ({ const Value t133247[] = {listed({Value(((x_59421 - (w_59427 * (0.85 + (0.3 * num(({ const Value t133248 = T4_59417; ({ const Value t133249[] = {Value(({ double t133250 = (10.0 + (j_59420 * 9.0)); (t133250 + e_59425); }))}; invoke(t133248, NM(97), SITE(89350), t133249, uint32_t(1)); }); })))))) + (u_59426 * 0.14))), Value((u_59426 * h4_59422))})}; invoke(t133246, NM(5), SITE(89351), t133247, uint32_t(1)); }); });
(void)({ const Value t133251 = r_59424; ({ const Value t133252[] = {listed({Value(((x_59421 + (w_59427 * (0.85 + (0.3 * num(({ const Value t133253 = T4_59417; ({ const Value t133254[] = {Value(({ double t133255 = (40.0 + (j_59420 * 9.0)); (t133255 + e_59425); }))}; invoke(t133253, NM(97), SITE(89352), t133254, uint32_t(1)); }); })))))) + (u_59426 * 0.14))), Value((u_59426 * h4_59422))})}; invoke(t133251, NM(942), SITE(89353), t133252, uint32_t(1)); }); });
}
} }
(void)({ const Value t133256 = T4_59417; ({ const Value t133257[] = {({ const Value t133258 = P14_59418; ({ const Value t133259[] = {Value(x_59421)}; invoke(t133258, NM(76), SITE(89354), t133259, uint32_t(1)); }); }), ({ const Value t133260 = P14_59418; ({ const Value t133261[] = {Value(0.0)}; invoke(t133260, NM(198), SITE(89355), t133261, uint32_t(1)); }); }), Value(0.9)}; invoke(t133256, NM(281), SITE(89356), t133257, uint32_t(3)); }); });
(void)({ const Value t133262 = P14_59418; ({ const Value t133263[] = {({ Arr* t133264 = array(2); spread(t133264, l_59423); spread(t133264, r_59424); Value{t133264}; }), ({ const Value t133265 = T4_59417; ({ const Value t133266[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t133265, NM(134), SITE(89357), t133266, uint32_t(1)); }); })}; invoke(t133262, NM(203), SITE(89358), t133263, uint32_t(2)); }); });
(void)({ const Value t133267 = P14_59418; ({ const Value t133268[] = {({ Arr* t133269 = array(3); t133269->push(listed({Value((x_59421 + 0.1)), Value((h4_59422 * 0.98))})); spread(t133269, ({ const Value t133270 = r_59424; ({ const Value t133271[] = {Value(0.0), Value(7.0)}; invoke(t133270, NM(187), SITE(89359), t133271, uint32_t(2)); }); })); t133269->push(listed({Value((x_59421 + 0.1)), Value(0.0)})); Value{t133269}; }), ({ const Value t133272 = K_59415; ({ const Value t133273[] = {G.BLACK8_1826, Value(0.15)}; invoke(t133272, NM(188), SITE(89360), t133273, uint32_t(2)); }); }), Value(false)}; invoke(t133267, NM(203), SITE(89361), t133268, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 66804
Value w9780(const Call& c) { (void)c;     Value v_60500 = c[0]; 
return Value((num(v_60500) * 0.88));
}
// X 67399
double f9861(double u_60825, double bend3_60818) { 
return ((bend3_60818 * u_60825) * u_60825);
}
// banyan 67525
Value w9877(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137470[] = {Value(5.0), ({ const Value t137471[] = {G.banyan_1937}; call(G.mid3_1941, undefined, t137471, uint32_t(1)); })}; call(G.set6_1924, undefined, t137470, uint32_t(2)); });
}
// squid 68719
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value K_61338 = c[0]; Value i_61339 = c[1]; Value T4_61340 = c[2]; 
const Value t138793 = K_61338; needObject(t138793); Value c2_61341 = get(t138793, NM(99), SITE(92874)); Value css11_61342 = get(t138793, NM(188), SITE(92875)); Value L2_61343 = get(t138793, NM(190), SITE(92876)); const Value t138794 = T4_61340; needObject(t138794); Value r_61344 = get(t138794, NM(97), SITE(92877)); Value y_61345 = ({ const Value t138795 = K_61338; ({ const Value t138796[] = {Value(0.0), get(i_61339, NM(74), SITE(92878))}; invoke(t138795, NM(261), SITE(92879), t138796, uint32_t(2)); }); }); double n3_61346 = 6.0;
{ double j_61347 = 0.0;
for (; (j_61347 < n3_61346); (j_61347 = (j_61347 + 1.0))) {
{
Value x_61348 = ({ Value t138801 = get(T4_61340, NM(76), SITE(92880)); add(t138801, Value(({ double t138800 = ({ double t138799 = ((j_61347 - (n3_61346 / 2.0)) * 240.0); (t138799 + (160.0 * num(({ const Value t138798[] = {Value(j_61347)}; call(r_61344, undefined, t138798, uint32_t(1)); })))); }); (t138800 * num(get(T4_61340, NM(191), SITE(92881)))); }))); });
if (less(get(L2_61343, NM(179), SITE(92882)), Value(0.9), 0)) {
{
(void)({ const Value t138804 = ({ const Value t138802 = T4_61340; ({ const Value t138803[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t138802, NM(197), SITE(92883), t138803, uint32_t(1)); }); }); set(c2_61341, NM(49), t138804, SITE(92884)); t138804; });
(void)({ const Value t138805 = c2_61341; ({ const Value t138806[] = {Value((num(x_61348) - 2.4)), Value((num(y_61345) - 1.6)), Value(4.8), Value(1.8)}; invoke(t138805, NM(235), SITE(92885), t138806, uint32_t(4)); }); });
(void)({ const Value t138807 = c2_61341; ({ const Value t138808[] = {Value((num(x_61348) - 1.0)), Value((num(y_61345) - 3.4)), Value(1.0), Value(2.0)}; invoke(t138807, NM(235), SITE(92886), t138808, uint32_t(4)); }); });
}
}
if (less(get(L2_61343, NM(179), SITE(92887)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t138809[] = {K_61338, x_61348, Value((num(y_61345) - 2.0)), Value(30.0), (less(({ const Value t138810[] = {Value((10.0 + j_61347))}; call(r_61344, undefined, t138810, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L2_61343, NM(179), SITE(92888)))))}; call(G.glow2_1917, undefined, t138809, uint32_t(6)); });
(void)({ const Value t138812 = ({ const Value t138811[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L2_61343, NM(179), SITE(92889))}; call(css11_61342, undefined, t138811, uint32_t(2)); }); set(c2_61341, NM(49), t138812, SITE(92890)); t138812; });
(void)({ const Value t138813 = c2_61341; ({ const Value t138814[] = {Value((num(x_61348) - 1.8)), Value((num(y_61345) - 2.4)), Value(3.6), Value(1.8)}; invoke(t138813, NM(235), SITE(92891), t138814, uint32_t(4)); }); });
(void)({ const Value t138816 = ({ const Value t138815[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L2_61343, NM(179), SITE(92892)))))}; call(css11_61342, undefined, t138815, uint32_t(2)); }); set(c2_61341, NM(49), t138816, SITE(92893)); t138816; });
(void)({ const Value t138817 = c2_61341; ({ const Value t138818[] = {Value((num(x_61348) - 0.8)), add(y_61345, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t138817, NM(235), SITE(92894), t138818, uint32_t(4)); }); });
}
} }
return undefined;
}
// H5 69209
Value f9966(Value X_61714, Value K_61704) { 
return ({ const Value t139948 = get(K_61704, NM(90), SITE(93651)); ({ const Value t139949[] = {X_61714}; invoke(t139948, NM(338), SITE(93652), t139949, uint32_t(1)); }); });
}
// win3 70743
Value f10042(double a2_62246, double b_62247, double w_62248, double h5_62249, Value k_62250, Value P14_62238, Value K_62235, Value sh2_62243, Value pale2_62241) { Globals& G = *now_; 
(void)({ const Value t141439 = P14_62238; ({ const Value t141440[] = {listed({listed({Value((a2_62246 - w_62248)), Value(b_62247)}), listed({Value((a2_62246 - w_62248)), Value(((b_62247 + h5_62249) - w_62248))}), listed({Value((a2_62246 - w_62248)), Value((b_62247 + h5_62249)), Value(a2_62246), Value((b_62247 + h5_62249))}), listed({Value((a2_62246 + w_62248)), Value((b_62247 + h5_62249)), Value((a2_62246 + w_62248)), Value(((b_62247 + h5_62249) - w_62248))}), listed({Value((a2_62246 + w_62248)), Value(b_62247)})}), (less(k_62250, Value(0.7), 0) ? ({ const Value t141441[] = {K_62235, k_62250}; call(G.pane3_1915, undefined, t141441, uint32_t(2)); }) : sh2_62243)}; invoke(t141439, NM(456), SITE(94623), t141440, uint32_t(2)); }); });
(void)({ const Value t141442 = P14_62238; ({ const Value t141443[] = {listed({listed({listed({Value(a2_62246), Value(b_62247)}), listed({Value(a2_62246), Value((b_62247 + h5_62249))})}), listed({listed({Value((a2_62246 - w_62248)), Value((b_62247 + (h5_62249 * 0.5)))}), listed({Value((a2_62246 + w_62248)), Value((b_62247 + (h5_62249 * 0.5)))})})}), pale2_62241, Value(0.8)}; invoke(t141442, NM(205), SITE(94624), t141443, uint32_t(3)); }); });
return undefined;
}
// step3 71008
Value f10068(double a2_62454, double w2_62455, double y2_62456, double h4_62457, Value P14_62440, Value roof4_62444, Value gold_62445, Value T4_62439) { 
(void)({ const Value t142066 = P14_62440; ({ const Value t142067[] = {listed({listed({Value((a2_62454 - w2_62455)), Value(y2_62456)}), listed({Value((a2_62454 - (w2_62455 * 0.78))), Value((y2_62456 + h4_62457))}), listed({Value((a2_62454 + (w2_62455 * 0.78))), Value((y2_62456 + h4_62457))}), listed({Value((a2_62454 + w2_62455)), Value(y2_62456)})}), roof4_62444}; invoke(t142066, NM(203), SITE(94988), t142067, uint32_t(2)); }); });
for (Walk t142068(listed({Value((-1.0)), Value(1.0)})); t142068.next();) { Value d_62458 = t142068.now();
(void)({ const Value t142069 = P14_62440; ({ const Value t142070[] = {listed({listed({Value((a2_62454 + (num(d_62458) * w2_62455))), Value(y2_62456)}), listed({Value((a2_62454 + (num(d_62458) * (w2_62455 + 1.0)))), Value((y2_62456 + 0.2)), Value((a2_62454 + (num(d_62458) * (w2_62455 + 1.2)))), Value((y2_62456 + 1.3))})}), null, gold_62445}; invoke(t142069, NM(456), SITE(94989), t142070, uint32_t(3)); }); });
}
if (less(get(T4_62439, NM(191), SITE(94990)), Value(2.4), 1)) {
(void)({ const Value t142071 = P14_62440; ({ const Value t142072[] = {listed({({ Arr* t142073 = array(1); spread(t142073, ({ const Value t142074 = global(NM(126), SITE(94991)); ({ const Value t142075[] = {made(SHAPE(9), {Value(25.0)}), Value(function(w10069, "", 2, {Value(a2_62454), Value(w2_62455), Value(y2_62456)}, 2))}; invoke(t142074, NM(127), SITE(94992), t142075, uint32_t(2)); }); })); Value{t142073}; })}), gold_62445, Value(1.0)}; invoke(t142071, NM(205), SITE(94993), t142072, uint32_t(3)); }); });
}
return undefined;
}
// dragonboat 71549
Value w10111(const Call& c) { Globals& G = *now_; (void)c;     Value K_62847 = c[0]; Value q2_62848 = c[1]; Value T4_62849 = c[2]; 
Value river4_62850 = ({ const Value t143218 = ({ Value t143215; t143215 = ({ const Value t143217 = get(({ Value t143216 = get(K_62847, NM(344), SITE(95715)); element(t143216, get(K_62847, NM(345), SITE(95716))); }), NM(394), SITE(95717)); if (t143217.none()) goto L143214; get(t143217, NM(395), SITE(95718)); }); L143214: t143215; }); truthy(t143218) ? t143218 : Value(0.0); }); Value z_62851 = get(q2_62848, NM(74), SITE(95719)); double dir_62852 = (less(({ const Value t143219 = T4_62849; ({ const Value t143220[] = {Value(1.0)}; invoke(t143219, NM(97), SITE(95720), t143220, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62853 = (Jmod((Jmod(({ double t143223 = (num(get(K_62847, NM(94), SITE(95721))) * 3.4); (t143223 + (num(({ const Value t143221 = T4_62849; ({ const Value t143222[] = {Value(2.0)}; invoke(t143221, NM(97), SITE(95722), t143222, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_62854 = ({ Value t143224 = get(K_62847, NM(154), SITE(95723)); (num(t143224) / num(add(z_62851, get(K_62847, NM(249), SITE(95724))))); }); Value P14_62855 = ({ const Value t143225[] = {K_62847, ({ const Value t143226 = K_62847; ({ const Value t143227[] = {add(get(q2_62848, NM(81), SITE(95725)), Value((dir_62852 * u_62853))), z_62851}; invoke(t143226, NM(260), SITE(95726), t143227, uint32_t(2)); }); }), ({ const Value t143228 = K_62847; ({ const Value t143229[] = {river4_62850, z_62851}; invoke(t143228, NM(261), SITE(95727), t143229, uint32_t(2)); }); }), Value(m3_62854), get(T4_62849, NM(196), SITE(95728)), Value(dir_62852)}; call(G.pen4_1916, undefined, t143225, uint32_t(6)); }); Value f3_62856 = get(T4_62849, NM(134), SITE(95729)); double b_62857 = (num(get(K_62847, NM(94), SITE(95730))) * 5.4); const Value t143230 = K_62847; needObject(t143230); Value c2_62858 = get(t143230, NM(99), SITE(95731)); Value a2_62859 = get(c2_62858, NM(151), SITE(95732));
(void)({ const double t143232 = (num(a2_62859) * num(({ const Value t143231[] = {Value(std::fabs(u_62853)), Value(64.0), Value(54.0)}; call(G.ease_28, undefined, t143231, uint32_t(3)); }))); set(c2_62858, NM(151), Value(t143232), SITE(95733)); t143232; });
(void)({ const double t143233 = 0.9; set(c2_62858, NM(135), Value(t143233), SITE(95734)); t143233; });
(void)({ const Value t143234[] = {K_62847, ({ const Value t143235 = P14_62855; ({ const Value t143236[] = {Value(0.0)}; invoke(t143235, NM(76), SITE(95735), t143236, uint32_t(1)); }); }), ({ const Value t143237 = P14_62855; ({ const Value t143238[] = {Value(0.0)}; invoke(t143237, NM(198), SITE(95736), t143238, uint32_t(1)); }); }), Value((19.0 * m3_62854)), Value((0.8 * m3_62854))}; call(G.mirrorOf_1963, undefined, t143234, uint32_t(5)); });
(void)({ const Value t143239 = P14_62855; ({ const Value t143240[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t143241[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_62856, undefined, t143241, uint32_t(1)); })}; invoke(t143239, NM(456), SITE(95737), t143240, uint32_t(2)); }); });
(void)({ const Value t143242 = P14_62855; ({ const Value t143243[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t143244[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_62856, undefined, t143244, uint32_t(1)); }), Value(1.2)}; invoke(t143242, NM(205), SITE(95738), t143243, uint32_t(3)); }); });
(void)({ const Value t143245 = P14_62855; ({ const Value t143246[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t143247[] = {listed({Value(78.0), Value(150.0), Value(104.0)})}; call(f3_62856, undefined, t143247, uint32_t(1)); })}; invoke(t143245, NM(456), SITE(95739), t143246, uint32_t(2)); }); });
(void)({ const Value t143248 = P14_62855; ({ const Value t143249[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t143250[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_62856, undefined, t143250, uint32_t(1)); }), Value(1.4)}; invoke(t143248, NM(205), SITE(95740), t143249, uint32_t(3)); }); });
(void)({ const Value t143251 = P14_62855; ({ const Value t143252[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t143253[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_62856, undefined, t143253, uint32_t(1)); }), Value(false)}; invoke(t143251, NM(207), SITE(95741), t143252, uint32_t(5)); }); });
{ double e_62860 = 0.0;
for (; (e_62860 < 9.0); (e_62860 = (e_62860 + 1.0))) {
{
double x_62861 = ((-6.4) + (e_62860 * 1.45)); double s2_62862 = (std::sin(b_62857) * 0.3);
(void)({ const Value t143255 = P14_62855; ({ const Value t143256[] = {listed({listed({Value((x_62861 - 0.2)), Value(0.5)}), listed({Value(((x_62861 - 0.08) + (s2_62862 * 0.5))), Value(1.24)}), listed({Value(((x_62861 + 0.22) + (s2_62862 * 0.5))), Value(1.24)}), listed({Value((x_62861 + 0.22)), Value(0.5)})}), ({ const Value t143257[] = {(truthy(double(i32(e_62860) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_62856, undefined, t143257, uint32_t(1)); }), Value(false)}; invoke(t143255, NM(203), SITE(95742), t143256, uint32_t(3)); }); });
(void)({ const Value t143258 = P14_62855; ({ const Value t143259[] = {Value(((x_62861 + 0.1) + (s2_62862 * 0.6))), Value(1.42), Value(0.13), ({ const Value t143260[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_62856, undefined, t143260, uint32_t(1)); }), Value(false)}; invoke(t143258, NM(207), SITE(95743), t143259, uint32_t(5)); }); });
(void)({ const Value t143261 = P14_62855; ({ const Value t143262[] = {listed({listed({listed({Value(((x_62861 + 0.2) + (s2_62862 * 0.5))), Value(1.1)}), listed({Value(((x_62861 + 0.5) + (s2_62862 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_62857))))))})})}), get(T4_62849, NM(196), SITE(95744)), Value(1.0)}; invoke(t143261, NM(205), SITE(95745), t143262, uint32_t(3)); }); });
}
} }
(void)({ const Value t143263 = a2_62859; set(c2_62858, NM(151), t143263, SITE(95746)); t143263; });
return undefined;
}
// capefarm 72078
Value w10139(const Call& c) { Globals& G = *now_; (void)c;     Value K_62994 = c[0]; Value i_62995 = c[1]; Value T4_62996 = c[2]; 
const Value t143413 = T4_62996; needObject(t143413); Value r_62997 = get(t143413, NM(97), SITE(95790)); Value d_62998 = ({ const Value t143414[] = {T4_62996}; call(G.flip_2027, undefined, t143414, uint32_t(1)); }); double k_62999 = double(i32((num(({ const Value t143415[] = {Value(2.0)}; call(r_62997, undefined, t143415, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_63001 = ({ const Value t143416[] = {K_62994, T4_62996, d_62998}; call(G.P02_2024, undefined, t143416, uint32_t(3)); });
for (Walk t143417(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t143417.next();) { Value a2_63005 = t143417.now();
(void)({ Value t143420 = ({ Value t143418 = get(i_62995, NM(81), SITE(95791)); add(t143418, Value((num(d_62998) * num(a2_63005)))); }); Value t143421 = add(get(i_62995, NM(74), SITE(95792)), Value(2.0)); double t143422 = (11.0 + (3.0 * num(({ const Value t143419[] = {add(a2_63005, Value(60.0))}; call(r_62997, undefined, t143419, uint32_t(1)); })))); double t143423 = double(i32(num(add(get(i_62995, NM(72), SITE(95793)), a2_63005))) & i32(63.0)); f2458(K_62994, TX(7213), t143420, t143421, Value(t143422), Value(t143423), get(T4_62996, NM(197), SITE(95794)), undefined, undefined); });
}
(void)({ Value t143425 = get(T4_62996, NM(197), SITE(95795)); f2702(K_62994, P14_63001, t143425, r_62997, (19.0 + (4.0 * num(({ const Value t143424[] = {Value(3.0)}; call(r_62997, undefined, t143424, uint32_t(1)); })))), k_62999); });
Value Q_63002 = ({ const Value t143426[] = {K_62994, f10140(24.0, K_62994, i_62995, d_62998), add(get(T4_62996, NM(33), SITE(95796)), Value(1.0)), get(T4_62996, NM(191), SITE(95797)), get(T4_62996, NM(195), SITE(95798)), d_62998}; call(G.pen4_1916, undefined, t143426, uint32_t(6)); });
(void)({ Value t143427 = get(T4_62996, NM(197), SITE(95799)); f2702(K_62994, Q_63002, t143427, Value(function(w10141, "", 1, {r_62997}, 2)), 11.0, Jmod((k_62999 + 1.0), 3.0)); });
Value w_63003 = ({ const Value t143428 = T4_62996; ({ const Value t143429[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t143428, NM(197), SITE(95800), t143429, uint32_t(1)); }); });
(void)({ const Value t143430 = P14_63001; ({ const Value t143431[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_63003}; invoke(t143430, NM(204), SITE(95801), t143431, uint32_t(5)); }); });
(void)({ const Value t143432 = P14_63001; ({ const Value t143433[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_63003}; invoke(t143432, NM(204), SITE(95802), t143433, uint32_t(5)); }); });
(void)({ const Value t143434 = P14_63001; ({ const Value t143435[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_63003}; invoke(t143434, NM(456), SITE(95803), t143435, uint32_t(2)); }); });
(void)({ const Value t143436 = P14_63001; ({ const Value t143437[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t143438 = T4_62996; ({ const Value t143439[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t143438, NM(197), SITE(95804), t143439, uint32_t(1)); }); })}; invoke(t143436, NM(203), SITE(95805), t143437, uint32_t(2)); }); });
(void)({ const Value t143440 = P14_63001; ({ const Value t143441[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_63003, Value(Jmax(1.0, (0.3 * num(get(T4_62996, NM(191), SITE(95806))))))}; invoke(t143440, NM(205), SITE(95807), t143441, uint32_t(3)); }); });
if (less(get(get(K_62994, NM(190), SITE(95808)), NM(179), SITE(95809)), Value(0.01), 1)) {
(void)({ const Value t143442[] = {K_62994, P14_63001, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM13_2020, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t143442, uint32_t(6)); });
}
return undefined;
}
// function 72259
Value w10157(const Call& c) { (void)c;     Value __63122 = c[0]; Value e_63123 = c[1]; 
return listed({Value(((-140.0) + (num(e_63123) * 28.0))), Value(16.4)});
}
// tentsouk 72408
Value w10172(const Call& c) { Globals& G = *now_; (void)c;     Value K_63239 = c[0]; Value i_63240 = c[1]; Value T4_63241 = c[2]; 
const Value t144197 = T4_63241; needObject(t144197); Value r_63242 = get(t144197, NM(97), SITE(96234)); Value P14_63243 = ({ const Value t144198[] = {K_63239, T4_63241}; call(G.P02_2024, undefined, t144198, uint32_t(2)); });
{ double y_63244 = 1.0;
for (; (y_63244 >= 0.0); (y_63244 = (y_63244 - 1.0))) {
{ double e_63245 = 0.0;
for (; (e_63245 < 8.0); (e_63245 = (e_63245 + 1.0))) {
{
double a2_63246 = ({ double t144201 = ((-30.0) + (e_63245 * 7.6)); (t144201 + (y_63244 * 3.0)); }); double b_63247 = (y_63244 * 1.4); Value q2_63248 = ({ Value t144204 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t144204, Jmod(num(({ double t144203 = ({ double t144202 = (e_63245 * 3.0); (t144202 + y_63244); }); add(Value(t144203), get(i_63240, NM(72), SITE(96235))); })), 4.0)); });
(void)({ const Value t144205 = P14_63243; ({ const Value t144206[] = {listed({listed({Value(a2_63246), Value((b_63247 + 1.6))}), listed({Value((a2_63246 + 1.4)), Value((b_63247 + 2.0)), Value((a2_63246 + 2.8)), Value((b_63247 + 3.2))}), listed({Value((a2_63246 + 4.2)), Value((b_63247 + 2.0)), Value((a2_63246 + 5.6)), Value((b_63247 + 1.6))})}), ({ const Value t144207 = T4_63241; ({ const Value t144208[] = {q2_63248}; invoke(t144207, NM(197), SITE(96236), t144208, uint32_t(1)); }); })}; invoke(t144205, NM(456), SITE(96237), t144206, uint32_t(2)); }); });
(void)({ const Value t144209 = P14_63243; ({ const Value t144210[] = {listed({listed({listed({Value(a2_63246), Value((b_63247 + 1.6))}), listed({Value((a2_63246 - 0.5)), Value(b_63247)})}), listed({listed({Value((a2_63246 + 5.6)), Value((b_63247 + 1.6))}), listed({Value((a2_63246 + 6.1)), Value(b_63247)})}), listed({listed({Value((a2_63246 + 2.8)), Value(b_63247)}), listed({Value((a2_63246 + 2.8)), Value((b_63247 + 3.0))})})}), ({ const Value t144211 = T4_63241; ({ const Value t144212[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t144211, NM(197), SITE(96238), t144212, uint32_t(1)); }); }), Value(0.9)}; invoke(t144209, NM(205), SITE(96239), t144210, uint32_t(3)); }); });
if (!truthy(y_63244)) {
{ double k_63249 = 0.0;
for (; (k_63249 < 6.0); (k_63249 = (k_63249 + 1.0))) {
(void)({ const Value t144214 = P14_63243; ({ const Value t144215[] = {Value(((a2_63246 + 0.6) + (k_63249 * 0.8))), Value(0.26), Value(0.3), ({ const Value t144216 = T4_63241; ({ const Value t144217[] = {({ Value t144219 = listed({listed({Value(112.0), Value(140.0), Value(72.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t144219, Jmod(({ double t144218 = e_63245; (t144218 + double(i32(k_63249) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t144216, NM(197), SITE(96240), t144217, uint32_t(1)); }); }), Value(less(get(T4_63241, NM(191), SITE(96241)), Value(3.0), 1))}; invoke(t144214, NM(207), SITE(96242), t144215, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t144220[] = {K_63239, ({ const Value t144221[] = {K_63239, get(i_63240, NM(72), SITE(96243))}; call(G.day10_1819, undefined, t144221, uint32_t(2)); }), Value(function(w10173, "", 0, {K_63239, i_63240}, 2))}; call(G.show_1821, undefined, t144220, uint32_t(3)); });
(void)({ r_63242; undefined; });
return undefined;
}
// dry 73444
Value w10276(const Call& c) { Globals& G = *now_; (void)c;     Value d_63831 = c[0]; 
return Value(((0.3 * num(({ const Value t145736[] = {d_63831}; call(G.green2_2058, undefined, t145736, uint32_t(1)); }))) - 0.05));
}
// seller2 74355
Value w10307(const Call& c) { (void)c;     Value S37_63874 = c[0]; Value t145770 = c[1]; if (t145770.undef()) t145770 = Value(0.0); Value x_63875 = t145770; Value t145771 = c[2]; if (t145771.undef()) t145771 = Value(0.0); Value e_63876 = t145771; 
return ({ const Value t145772 = S37_63874; ({ const Value t145773[] = {Value(function(w10308, "", 0, {S37_63874, x_63875, e_63876}, 2))}; invoke(t145772, NM(1003), SITE(97178), t145773, uint32_t(1)); }); });
}
// bridgefishers 77393
Value w10565(const Call& c) { Globals& G = *now_; (void)c;     Value K_65243 = c[0]; Value q2_65244 = c[1]; Value T4_65245 = c[2]; 
{ double j_65246 = 0.0;
for (; (j_65246 < 3.0); (j_65246 = (j_65246 + 1.0))) {
{
double a2_65247 = ((-3.0) + (j_65246 * 3.0)); Value P14_65248 = ({ const Value t149580[] = {K_65243, T4_65245}; call(G.small5_2154, undefined, t149580, uint32_t(2)); });
(void)({ const Value t149581 = K_65243; ({ const Value t149582[] = {add(get(q2_65244, NM(81), SITE(99413)), Value(a2_65247)), get(q2_65244, NM(74), SITE(99414)), ({ Obj* t149583 = object(4); copyInto(t149583, ({ const Value t149584 = K_65243; ({ const Value t149585[] = {({ Value t149586 = get(q2_65244, NM(78), SITE(99415)); add(t149586, Value(j_65246)); })}; invoke(t149584, NM(323), SITE(99416), t149585, uint32_t(1)); }); })); t149583->put(NM(115), Value((truthy(double(i32(j_65246) & i32(1.0))) ? 2.0 : 1.0))); t149583->put(NM(116), TX(7234)); t149583->put(NM(84), ((j_65246 == 1.0) ? TX(847) : TX(48))); Value{t149583}; })}; invoke(t149581, NM(96), SITE(99417), t149582, uint32_t(3)); }); });
double Y_65249 = ((j_65246 == 1.0) ? (-0.4) : 0.0); Value tip2_65250 = listed({({ const Value t149587 = P14_65248; ({ const Value t149588[] = {Value((a2_65247 + 1.5))}; invoke(t149587, NM(76), SITE(99418), t149588, uint32_t(1)); }); }), ({ const Value t149589 = P14_65248; ({ const Value t149590[] = {Value((2.9 + Y_65249))}; invoke(t149589, NM(198), SITE(99419), t149590, uint32_t(1)); }); })}); Value far6_65251 = listed({({ const Value t149591 = K_65243; ({ const Value t149592[] = {add(add(get(q2_65244, NM(81), SITE(99420)), Value(a2_65247)), Value(3.4)), Value(104.0)}; invoke(t149591, NM(260), SITE(99421), t149592, uint32_t(2)); }); }), ({ const Value t149593 = K_65243; ({ const Value t149594[] = {Value(0.0), Value(104.0)}; invoke(t149593, NM(261), SITE(99422), t149594, uint32_t(2)); }); })});
(void)({ const Value t149595 = P14_65248; ({ const Value t149596[] = {listed({listed({listed({Value((a2_65247 + 0.22)), Value((1.0 + Y_65249))}), listed({Value((a2_65247 + 1.5)), Value((2.9 + Y_65249))})})}), ({ const Value t149597 = K_65243; ({ const Value t149598[] = {get(K_65243, NM(195), SITE(99423)), Value(0.8)}; invoke(t149597, NM(188), SITE(99424), t149598, uint32_t(2)); }); }), Value(0.9)}; invoke(t149595, NM(205), SITE(99425), t149596, uint32_t(3)); }); });
(void)({ Value t149602 = get(K_65243, NM(99), SITE(99428)); ({ const Value t149601 = ({ const Value t149599 = K_65243; ({ const Value t149600[] = {get(K_65243, NM(195), SITE(99426)), Value(0.45)}; invoke(t149599, NM(188), SITE(99427), t149600, uint32_t(2)); }); }); set(t149602, NM(131), t149601, SITE(99429)); t149601; }); });
(void)({ const double t149603 = 0.6; set(get(K_65243, NM(99), SITE(99430)), NM(135), Value(t149603), SITE(99431)); t149603; });
(void)({ const Value t149604 = get(K_65243, NM(99), SITE(99432)); invoke(t149604, NM(132), SITE(99433), nullptr, uint32_t(0)); });
(void)({ const Value t149605 = get(K_65243, NM(99), SITE(99434)); ({ Arr* t149606 = array(1); spread(t149606, tip2_65250); const Value t149606r = invoke(t149605, NM(139), SITE(99435), t149606->a, uint32_t(t149606->n)); keep(t149606); t149606r; }); });
(void)({ const Value t149607 = get(K_65243, NM(99), SITE(99436)); ({ Arr* t149608 = array(3); t149608->push(({ Value t149610 = element(tip2_65250, 0.0); add(t149610, Value((({ Value t149609 = element(far6_65251, 0.0); (num(t149609) - num(element(tip2_65250, 0.0))); }) * 0.7))); })); t149608->push(element(tip2_65250, 1.0)); spread(t149608, far6_65251); const Value t149608r = invoke(t149607, NM(322), SITE(99437), t149608->a, uint32_t(t149608->n)); keep(t149608); t149608r; }); });
(void)({ const Value t149611 = get(K_65243, NM(99), SITE(99438)); invoke(t149611, NM(136), SITE(99439), nullptr, uint32_t(0)); });
(void)({ const Value t149612 = P14_65248; ({ const Value t149613[] = {Value((a2_65247 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t149614 = T4_65245; ({ const Value t149615[] = {({ Value t149617 = G.SHADE_2149; element(t149617, Jmod(num(({ double t149616 = j_65246; add(Value(t149616), get(q2_65244, NM(78), SITE(99440))); })), 6.0)); })}; invoke(t149614, NM(134), SITE(99441), t149615, uint32_t(1)); }); })}; invoke(t149612, NM(204), SITE(99442), t149613, uint32_t(5)); }); });
}
} }
return undefined;
}
// lev_ 77749
Value w10609(const Call& c) { (void)c;     Value K_65528 = c[0]; Value X_65529 = c[1]; 
return ({ Value t150472 = ({ const Value t150469 = ({ const Value t150468 = ({ Value t150461; t150461 = ({ const Value t150463 = get(({ Value t150462 = get(K_65528, NM(344), SITE(100029)); element(t150462, get(K_65528, NM(345), SITE(100030))); }), NM(394), SITE(100031)); if (t150463.none()) goto L150460; get(t150463, NM(395), SITE(100032)); }); L150460: t150461; }); truthy(t150468) ? t150468 : ({ Value t150465; t150465 = ({ const Value t150467 = get(({ Value t150466 = get(K_65528, NM(344), SITE(100033)); element(t150466, get(K_65528, NM(347), SITE(100034))); }), NM(394), SITE(100035)); if (t150467.none()) goto L150464; get(t150467, NM(395), SITE(100036)); }); L150464: t150465; }); }); truthy(t150469) ? t150469 : Value(0.0); }); add(t150472, Value(Jmax(0.0, (num(({ const Value t150470 = get(K_65528, NM(90), SITE(100037)); ({ const Value t150471[] = {X_65529}; invoke(t150470, NM(338), SITE(100038), t150471, uint32_t(1)); }); })) - 5.5)))); });
}
// day13 78121
Value w10626(const Call& c) { (void)c;     Value K_65580 = c[0]; 
return Value((less(get(get(K_65580, NM(92), SITE(100147)), NM(93), SITE(100148)), Value(8.0), 1) && less(get(get(K_65580, NM(92), SITE(100149)), NM(93), SITE(100150)), Value(19.0), 0)));
}
// slough 78214
Value w10644(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65690 = c[0]; Value X_65691 = c[1]; 
Value q2_65692 = ({ const Value t150803[] = {sd_65690, Value(std::floor((num(X_65691) / G.POOL2_2240)))}; call(G.pool3_2241, undefined, t150803, uint32_t(2)); });
return Value((truthy(q2_65692) ? Jmax(0.0, (1.0 - (({ double t150804 = std::fabs((num(X_65691) - num(element(q2_65692, 0.0)))); (t150804 / num(element(q2_65692, 1.0))); }) / 0.9))) : 0.0));
}
// axle 79601
Value f10732(Value x_66343, double k_66344, Value P14_66335, double y_66339, Value mat5_66336) { if (missing(k_66344)) k_66344 = 0.46; 
(void)({ const Value t152894 = P14_66335; ({ const Value t152895[] = {x_66343, Value(((y_66339 + k_66344) - 0.1)), Value(k_66344), ({ const Value t152896[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_66336, undefined, t152896, uint32_t(1)); })}; invoke(t152894, NM(207), SITE(101316), t152895, uint32_t(4)); }); });
return undefined;
}
// species 81173
Value w10879(const Call& c) { (void)c;     Value r_66996 = c[0]; 
return (less(r_66996, Value(0.5), 0) ? listed({TX(1907), Value(9.0), Value(14.0)}) : (less(r_66996, Value(0.84), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : listed({TX(1906), Value(9.0), Value(13.0)})));
}
// function 81589
Value w10913(const Call& c) { (void)c;      
return Value(0.0);
}
// chapter 81860
Value w10927(const Call& c) { (void)c;     Value w_67128 = c[0]; Value s2_67129 = c[1]; 
Value c2_67130 = ({ const Value t154861 = w_67128; ({ const Value t154862[] = {s2_67129}; invoke(t154861, NM(64), SITE(102506), t154862, uint32_t(1)); }); });
return c2_67130;
}
// r 82177
Value f10969(double i_67320, Value sd_67315) { Globals& G = *now_; 
return ({ const Value t155185[] = {sd_67315, Value(2.0), Value(i_67320)}; call(G.hash_29, undefined, t155185, uint32_t(3)); });
}
// function 82449
Value w11006(const Call& c) { (void)c;     Value p_67546 = c[0]; 
return element(p_67546, 1.0);
}
// crates 82985
Value w11070(const Call& c) { (void)c;     Value E2_67849 = c[0]; 
(void)({ const Value t156380 = E2_67849; ({ const Value t156381[] = {TX(1995), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_67849, NM(78), SITE(103263)))) & i32(3.0)))}; invoke(t156380, NM(421), SITE(103264), t156381, uint32_t(6)); }); });
if (less(get(E2_67849, NM(891), SITE(103265)), Value(0.3), 1)) {
(void)({ const Value t156382 = E2_67849; ({ const Value t156383[] = {Value(1.0), Value(1.9), made(SHAPE(1703), {TX(900), TX(909), Value((-1.0)), TX(6059), Value(0.0)})}; invoke(t156382, NM(877), SITE(103266), t156383, uint32_t(3)); }); });
}
return undefined;
}
// remember 83280
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value w_67967 = c[0]; Value k_67968 = c[1]; Value make6_67969 = c[2]; 
Value m3_67970 = ({ const Value t156620 = G.places_2419; ({ const Value t156621[] = {w_67967}; invoke(t156620, NM(147), SITE(103428), t156621, uint32_t(1)); }); });
if (!truthy(m3_67970)) {
(void)({ const Value t156622 = G.places_2419; ({ const Value t156623[] = {w_67967, (m3_67970 = construct(global(NM(369), SITE(103429)), nullptr, uint32_t(0)))}; invoke(t156622, NM(150), SITE(103430), t156623, uint32_t(2)); }); });
}
Value q2_67971 = ({ const Value t156624 = m3_67970; ({ const Value t156625[] = {k_67968}; invoke(t156624, NM(147), SITE(103431), t156625, uint32_t(1)); }); });
if (!truthy(q2_67971)) {
{
if (less(get(m3_67970, NM(148), SITE(103432)), Value(24.0), 1)) {
(void)({ const Value t156626 = m3_67970; ({ const Value t156627[] = {get(({ const Value t156629 = ({ const Value t156628 = m3_67970; invoke(t156628, NM(415), SITE(103433), nullptr, uint32_t(0)); }); invoke(t156629, NM(469), SITE(103434), nullptr, uint32_t(0)); }), NM(470), SITE(103435))}; invoke(t156626, NM(471), SITE(103436), t156627, uint32_t(1)); }); });
}
(void)({ const Value t156630 = m3_67970; ({ const Value t156631[] = {k_67968, (q2_67971 = call(make6_67969, undefined, nullptr, uint32_t(0)))}; invoke(t156630, NM(150), SITE(103437), t156631, uint32_t(2)); }); });
}
}
return q2_67971;
}
// top 83292
Value w11106(const Call& c) { (void)c;   const Value h4_67973 = c.fn->held_()[0];  Value z_67980 = c[0]; 
return Value(({ Value t156638 = get(h4_67973, NM(401), SITE(103448)); (num(t156638) * (1.0 - (0.28 * Jpow((num(z_67980) / num(get(h4_67973, NM(98), SITE(103449)))), 2.0)))); }));
}
// function 85411
Value w11180(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68158 = c.fn->held_()[0];  Value q2_68159 = c[0]; 
return ({ const Value t156941[] = {K_68158, Value((num(get(q2_68159, NM(100), SITE(103686))) - 3.0)), add(get(q2_68159, NM(169), SITE(103687)), Value(3.0))}; call(G.spanIn_2493, undefined, t156941, uint32_t(3)); });
}
// probe 87900
Value w11353(const Call& c) { Globals& G = *now_; (void)c;     Value K_69194 = c[0]; Value q2_69195 = c[1]; Value T4_69196 = c[2]; 
Value P14_69197 = ({ const Value t159818[] = {K_69194, T4_69196}; call(G.small7_2575, undefined, t159818, uint32_t(2)); }); Value f3_69198 = get(T4_69196, NM(134), SITE(105372));
(void)({ const Value t159819 = T4_69196; ({ const Value t159820[] = {get(T4_69196, NM(0), SITE(105373)), get(T4_69196, NM(33), SITE(105374)), Value(1.3)}; invoke(t159819, NM(281), SITE(105375), t159820, uint32_t(3)); }); });
(void)({ const Value t159821 = P14_69197; ({ const Value t159822[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t159821, NM(205), SITE(105376), t159822, uint32_t(3)); }); });
(void)({ const Value t159823 = P14_69197; ({ const Value t159824[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t159825[] = {G.GOLD3_2572}; call(f3_69198, undefined, t159825, uint32_t(1)); })}; invoke(t159823, NM(203), SITE(105377), t159824, uint32_t(2)); }); });
(void)f3200(K_69194, P14_69197, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t159826[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_69198, undefined, t159826, uint32_t(1)); }), undefined);
(void)({ const Value t159827 = P14_69197; ({ const Value t159828[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t159827, NM(205), SITE(105378), t159828, uint32_t(3)); }); });
(void)({ const Value t159829[] = {K_69194, P14_69197, Value((-0.5)), Value(1.62), G.CYAN2_2566, Value(((Jmod(num(({ Value t159830 = get(K_69194, NM(94), SITE(105379)); add(t159830, get(q2_69195, NM(78), SITE(105380))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_2593, undefined, t159829, uint32_t(6)); });
return undefined;
}
// maple 88317
Value w11387(const Call& c) { Globals& G = *now_; (void)c;     Value d_69299 = c[0]; 
return ({ const Value t159956[] = {d_69299, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_2631, undefined, t159956, uint32_t(5)); });
}
// at11 88704
Value w11452(const Call& c) { (void)c;   const Value P14_69654 = c.fn->held_()[0]; const Value a2_69655 = c.fn->held_()[1]; const Value h4_69656 = c.fn->held_()[2]; const Value w_69661 = c.fn->held_()[3]; const Value y02_69660 = c.fn->held_()[4];  const Value t160620 = listOf(c[0]); Value x_69668 = element(t160620, 0.0); Value y_69669 = element(t160620, 1.0); 
return listed({({ const Value t160621 = P14_69654; ({ const Value t160622[] = {add(a2_69655, Value(((num(x_69668) * num(h4_69656)) * num(w_69661))))}; invoke(t160621, NM(76), SITE(105691), t160622, uint32_t(1)); }); }), ({ const Value t160623 = P14_69654; ({ const Value t160624[] = {add(y02_69660, Value((num(y_69669) * num(h4_69656))))}; invoke(t160623, NM(198), SITE(105692), t160624, uint32_t(1)); }); })});
}
// cover2 89240
Value w11479(const Call& c) { Globals& G = *now_; (void)c;     Value K_69811 = c[0]; Value kind3_69812 = c[1]; Value x_69813 = c[2]; Value y_69814 = c[3]; Value w_69815 = c[4]; Value h4_69816 = c[5]; Value cw_69817 = c[6]; Value ch2_69818 = c[7]; Value al_69819 = c[8]; Value t160860 = c[9]; if (t160860.undef()) t160860 = Value(0.0); Value seed2_69820 = t160860; 
if (((less(al_69819, Value((0.02 + (0.1 * num(({ const Value t160861[] = {K_69811}; call(G.eve3_2639, undefined, t160861, uint32_t(1)); }))))), 0) || less(w_69815, Value(1.0), 0)) || less(h4_69816, Value(1.0), 0))) {
return undefined;
}
const Value t160862 = K_69811; needObject(t160862); Value c2_69821 = get(t160862, NM(99), SITE(105853)); double want_69822 = (num(cw_69817) * 2.4); double px3_69823 = ((want_69822 > 22.0) ? 28.0 : ((want_69822 > 10.0) ? 14.0 : ((want_69822 > 5.0) ? 7.0 : 4.0))); Value t_69824 = ({ const Value t160863[] = {K_69811, kind3_69812, Value(px3_69823)}; call(G.tex_2704, undefined, t160863, uint32_t(3)); });
if (!truthy(t_69824)) {
return undefined;
}
double sx_69825 = (num(cw_69817) / px3_69823); double sy_69826 = (num(ch2_69818) / px3_69823); double ox_69827 = (num(({ const Value t160864[] = {Value((num(seed2_69820) * 5.0)), Value(16.0)}; call(G.mod2_2693, undefined, t160864, uint32_t(2)); })) * px3_69823); double oy_69828 = (num(({ const Value t160865[] = {Value((num(seed2_69820) * 11.0)), Value(32.0)}; call(G.mod2_2693, undefined, t160865, uint32_t(2)); })) * px3_69823);
(void)({ const Value t160866 = c2_69821; invoke(t160866, NM(54), SITE(105854), nullptr, uint32_t(0)); });
(void)({ const Value t160867 = c2_69821; const Value t160869 = get(t160867, NM(151), SITE(105855)); const double t160870 = (num(t160869) * num(al_69819)); set(t160867, NM(151), Value(t160870), SITE(105856)); t160870; });
(void)({ const Value t160871 = c2_69821; ({ const Value t160872[] = {x_69813, y_69814}; invoke(t160871, NM(153), SITE(105857), t160872, uint32_t(2)); }); });
(void)({ const Value t160873 = c2_69821; ({ const Value t160874[] = {Value(sx_69825), Value(sy_69826)}; invoke(t160873, NM(128), SITE(105858), t160874, uint32_t(2)); }); });
(void)({ const Value t160875 = c2_69821; ({ const Value t160876[] = {Value((-ox_69827)), Value((-oy_69828))}; invoke(t160875, NM(153), SITE(105859), t160876, uint32_t(2)); }); });
(void)({ const Value t160877 = t_69824; set(c2_69821, NM(49), t160877, SITE(105860)); t160877; });
(void)({ const Value t160878 = c2_69821; ({ const Value t160879[] = {Value(ox_69827), Value(oy_69828), Value((num(w_69815) / sx_69825)), Value((num(h4_69816) / sy_69826))}; invoke(t160878, NM(235), SITE(105861), t160879, uint32_t(4)); }); });
(void)({ const Value t160880 = c2_69821; invoke(t160880, NM(61), SITE(105862), nullptr, uint32_t(0)); });
return undefined;
}
// townhouse2 89867
Value w11507(const Call& c) { Globals& G = *now_; (void)c;     Value l_69941 = restArgs(c, 0); 
return ({ Arr* t161004 = array(3); t161004->push(TX(7794)); t161004->push(G.townhouse__5757); spread(t161004, l_69941); const Value t161004r = call(G.whole_2697, undefined, t161004->a, uint32_t(t161004->n)); keep(t161004); t161004r; });
}
// at11 90678
Value f11526(double e_70045, Value z_70046, Value i_70036, Value x02_70037, Value x12_70038, double n3_70043, Value K_70035) { Globals& G = *now_; 
Value X_70047 = ({ Value t161190 = get(i_70036, NM(81), SITE(105982)); add(t161190, ({ const Value t161189[] = {x02_70037, x12_70038, Value((e_70045 / n3_70043))}; call(G.mix_26, undefined, t161189, uint32_t(3)); })); });
return listed({({ const Value t161191 = K_70035; ({ const Value t161192[] = {X_70047, z_70046}; invoke(t161191, NM(260), SITE(105983), t161192, uint32_t(2)); }); }), add(({ const Value t161193 = K_70035; ({ const Value t161194[] = {(less(z_70046, Value(52.0), 0) ? ({ const Value t161195 = get(K_70035, NM(90), SITE(105984)); ({ const Value t161196[] = {X_70047}; invoke(t161195, NM(338), SITE(105985), t161196, uint32_t(1)); }); }) : ({ const Value t161197 = get(K_70035, NM(62), SITE(105986)); ({ const Value t161198[] = {X_70047, z_70046}; invoke(t161197, NM(6), SITE(105987), t161198, uint32_t(2)); }); })), z_70046}; invoke(t161193, NM(261), SITE(105988), t161194, uint32_t(2)); }); }), Value(1.0))});
}
// quay3 91158
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value K_70142 = c[0]; Value P14_70143 = c[1]; Value w_70144 = c[2]; Value T4_70145 = c[3]; Value s2_70146 = c[4]; 
(void)({ const Value t161370 = P14_70143; ({ const Value t161371[] = {Value((-num(w_70144))), Value((-9.0)), Value((2.0 * num(w_70144))), Value(11.0), ({ const Value t161372 = T4_70145; ({ const Value t161373[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t161372, NM(197), SITE(106070), t161373, uint32_t(1)); }); })}; invoke(t161370, NM(204), SITE(106071), t161371, uint32_t(5)); }); });
(void)({ const Value t161374 = P14_70143; ({ const Value t161375[] = {Value((-num(w_70144))), Value(0.6), Value((2.0 * num(w_70144))), Value(1.6), ({ const Value t161376 = T4_70145; ({ const Value t161377[] = {(equal(s2_70146, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(104.0), Value(130.0), Value(76.0)}))}; invoke(t161376, NM(197), SITE(106072), t161377, uint32_t(1)); }); }), Value(false)}; invoke(t161374, NM(204), SITE(106073), t161375, uint32_t(6)); }); });
if (!equal(s2_70146, ({ 0.0; undefined; }))) {
{
{ double e_70147 = 0.0;
for (; (e_70147 < 14.0); (e_70147 = (e_70147 + 1.0))) {
if ((std::fabs((e_70147 - 6.5)) > 2.4)) {
(void)({ const Value t161379[] = {K_70142, P14_70143, Value(({ double t161381 = ((-num(w_70144)) + 8.0); (t161381 + (({ double t161380 = e_70147; (t161380 * ((2.0 * num(w_70144)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t161382[] = {s2_70146, Value(e_70147)}; call(G.hash_29, undefined, t161382, uint32_t(2)); }))))), TX(2118), Value(Jmod(e_70147, 6.0)), null, Value(1.6)}; call(G.grow2_2680, undefined, t161379, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// function 92062
Value w11602(const Call& c) { (void)c;   const Value T4_70643 = c.fn->held_()[0];  Value __70648 = c[0]; Value e_70649 = c[1]; 
return listed({Value(((-34.0) + (num(e_70649) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t162975 = T4_70643; ({ const Value t162976[] = {e_70649}; invoke(t162975, NM(97), SITE(106923), t162976, uint32_t(1)); }); }))))), ({ Value t162977 = listed({TX(2150), TX(2187), TX(2170)}); element(t162977, Jmod(num(e_70649), 3.0)); })});
}
// rail 92565
Value w11653(const Call& c) { Globals& G = *now_; (void)c;     Value t_70959 = c[0]; 
return Value(Jmin(1.0, ({ double t163668 = ({ double t163666 = (0.06 + (0.7 * num(({ const Value t163664[] = {t_70959, Value(8.2), Value(1.2)}; call(G.bump_2799, undefined, t163664, uint32_t(3)); })))); (t163666 + (0.4 * num(({ const Value t163665[] = {t_70959, Value(13.0), Value(3.0)}; call(G.bump_2799, undefined, t163665, uint32_t(3)); })))); }); (t163668 + (0.9 * num(({ const Value t163667[] = {t_70959, Value(19.6), Value(2.0)}; call(G.bump_2799, undefined, t163667, uint32_t(3)); })))); })));
}
// function 94574
Value w11828(const Call& c) { Globals& G = *now_; (void)c;     Value e_71919 = c[0]; 
return ({ const Value t166220 = ({ const Value t166218[] = {e_71919}; call(G.white_2827, undefined, t166218, uint32_t(1)); }); !truthy(t166220) ? t166220 : ({ const Value t166219[] = {e_71919}; call(G.day16_2823, undefined, t166219, uint32_t(1)); }); });
}
// function 95743
Value w11927(const Call& c) { (void)c;   const double len_72377 = num(c.fn->held_()[0]);  Value v_72400 = c[0]; 
return Value((num(v_72400) / len_72377));
}
// see3 96389
Value f11980(Value q2_72632, Box* see3_72629, Box* W6_72628) { 
if (truthy(get(q2_72632, NM(184), SITE(109594)))) {
return ({ const Value t167420 = get(q2_72632, NM(184), SITE(109595)); ({ const Value t167421[] = {see3_72629->v}; invoke(t167420, NM(12), SITE(109596), t167421, uint32_t(1)); }); });
}
for (Walk t167422(q2_72632); t167422.next();) { Value p_72633 = t167422.now();
(void)(W6_72628->v = Value(({ Value t167423 = W6_72628->v; double t167424 = (std::fabs(num(element(p_72633, 0.0))) * 2.2); Jmax(Jmax(num(t167423), t167424), (num(element(p_72633, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w11980(const Call& c) { (void)c; Box* see3_72629 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W6_72628 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f11980(c[0], see3_72629, W6_72628)); }
// function 96788
Value w12070(const Call& c) { (void)c;     Value i_73043 = c[0]; 
return Value((equal(get(i_73043, NM(9), SITE(110121)), TX(17)) || (equal(get(i_73043, NM(9), SITE(110122)), TX(18)) && ({ Value t168232 = get(i_73043, NM(72), SITE(110123)); !equal(t168232, ({ 0.0; undefined; })); }))));
}
// one7 96995
Value f12118(Value p_73347) { 
double l_73348 = num(({ const Value t168561 = ({ const Value t168559 = global(NM(39), SITE(110281)); ({ Arr* t168560 = array(1); spread(t168560, p_73347); const Value t168560r = invoke(t168559, NM(1650), SITE(110282), t168560->a, uint32_t(t168560->n)); keep(t168560); t168560r; }); }); truthy(t168561) ? t168561 : Value(1.0); }));
return ({ const Value t168562 = p_73347; ({ const Value t168563[] = {Value(function(w12119, "", 1, {Value(l_73348)}, 2))}; invoke(t168562, NM(41), SITE(110283), t168563, uint32_t(1)); }); });
}
// crane 97127
Value w12153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73531 = c[0]; Value h4_73532 = c[1]; Value Q_73533 = c[2]; Value l_73534 = c[3]; const Value t168756 = c[4]; needObject(t168756); Value z_73535 = get(t168756, NM(74), SITE(110418)); Value H5_73536 = get(t168756, NM(176), SITE(110419)); Value a2_73537 = c[5]; Value b_73538 = c[6]; 
const Value t168757 = k_73531; needObject(t168757); Value L2_73539 = get(t168757, NM(190), SITE(110420)); Value F6_73540 = get(t168757, NM(247), SITE(110421)); Value pt_73541 = get(t168757, NM(2903), SITE(110422)); Value band5_73542 = get(t168757, NM(537), SITE(110423)); Value sc_73543 = get(t168757, NM(1153), SITE(110424)); Value o_73544 = Value(function(w12154, "o", 1, {Q_73533, z_73535, self}, 2)); Value st4_73545 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at11_73546 = Value(function(w12155, "at11", 3, {pt_73541}, 2)); Value m3_73547 = ({ const Value t168758 = l_73534; ({ const Value t168759[] = {Value(function(w12156, "", 1, {h4_73532}, 2))}; invoke(t168758, NM(4), SITE(110425), t168759, uint32_t(1)); }); });
if (less(lengthOf(m3_73547, SITE(110426)), Value(2.0), 0)) {
return undefined;
}
double e_73548 = (less(H5_73536, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t168760[] = {m3_73547, Value(function(w12157, "", 1, {o_73544, Value(e_73548)}, 2)), Value((num(H5_73536) - e_73548)), Value(function(w12158, "", 1, {o_73544, Value(e_73548)}, 2)), add(H5_73536, Value(e_73548)), st4_73545, get(self, NM(2911), SITE(110427))}; call(band5_73542, undefined, t168760, uint32_t(7)); });
(void)({ const Value t168761[] = {m3_73547, Value(function(w12159, "", 1, {o_73544, Value(e_73548)}, 2)), Value((num(H5_73536) - e_73548)), Value(function(w12160, "", 1, {o_73544, Value(e_73548)}, 2)), add(H5_73536, Value(e_73548)), st4_73545, get(self, NM(2911), SITE(110428))}; call(band5_73542, undefined, t168761, uint32_t(7)); });
(void)({ const Value t168762[] = {m3_73547, Value(function(w12161, "", 1, {o_73544, Value(e_73548)}, 2)), Value((num(H5_73536) - e_73548)), Value(function(w12162, "", 1, {o_73544, Value(e_73548)}, 2)), Value((num(H5_73536) - e_73548)), ({ const Value t168763[] = {st4_73545, Value(0.5)}; call(G.dim3_2958, undefined, t168763, uint32_t(2)); }), get(self, NM(2911), SITE(110429))}; call(band5_73542, undefined, t168762, uint32_t(7)); });
{ double s2_73560 = (std::ceil((num(a2_73537) / 64.0)) * 64.0);
for (; less(Value(s2_73560), b_73538, 0); (void)(s2_73560 = (s2_73560 + 64.0))) {
if ((({ double t168765 = s2_73560; less(Value(t168765), add(get(h4_73532, NM(100), SITE(110430)), Value(26.0)), 1); }) && ({ double t168766 = s2_73560; (t168766 < (num(get(h4_73532, NM(169), SITE(110431))) - 26.0)); }))) {
(void)({ const Value t168767 = sc_73543; ({ const Value t168768[] = {L2_73539, ({ const Value t168769[] = {Value(s2_73560)}; call(F6_73540, undefined, t168769, uint32_t(1)); }), at11_73546, ({ const Value t168770[] = {({ const Value t168771[] = {Value(s2_73560)}; call(F6_73540, undefined, t168771, uint32_t(1)); })}; call(o_73544, undefined, t168770, uint32_t(1)); }), Value((e_73548 * 1.5)), H5_73536, Value((e_73548 * 1.5)), st4_73545, Value((-0.4)), get(self, NM(2911), SITE(110432))}; invoke(t168767, NM(849), SITE(110433), t168768, uint32_t(10)); }); });
}
} }
{ double i_73561 = std::floor((num(a2_73537) / 230.0));
for (; less(Value(((i_73561 + 0.5) * 230.0)), b_73538, 0); (i_73561 = (i_73561 + 1.0))) {
{
double s2_73562 = ({ double t168774 = ((i_73561 + 0.5) * 230.0); (t168774 + (74.0 * std::sin((num(({ const Value t168773[] = {get(Q_73533, NM(72), SITE(110434)), Value(7670.0), Value(double(i32(num(z_73535)) | i32(0.0))), Value(i_73561)}; call(G.hash_29, undefined, t168773, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_73562), a2_73537, 0) || less(Value(s2_73562), b_73538, 3)) || less(Value(s2_73562), add(get(h4_73532, NM(100), SITE(110435)), Value(30.0)), 0)) || (s2_73562 > (num(get(h4_73532, NM(169), SITE(110436))) - 30.0)))) {
continue;
}
Value p_73563 = ({ const Value t168775[] = {Value(s2_73562)}; call(F6_73540, undefined, t168775, uint32_t(1)); }); double dn_73564 = (num(H5_73536) * (0.35 + (0.3 * num(({ const Value t168776[] = {get(Q_73533, NM(72), SITE(110437)), Value(7671.0), Value(i_73561)}; call(G.hash_29, undefined, t168776, uint32_t(3)); })))));
(void)({ const Value t168777 = sc_73543; ({ const Value t168778[] = {L2_73539, p_73563, at11_73546, ({ const Value t168779[] = {p_73563}; call(o_73544, undefined, t168779, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H5_73536) - 1.4)), get(self, NM(2911), SITE(110438))}; invoke(t168777, NM(849), SITE(110439), t168778, uint32_t(10)); }); });
for (Walk t168780(listed({Value((-2.0)), Value(2.0)})); t168780.next();) { Value q2_73565 = t168780.now();
(void)({ const Value t168781 = sc_73543; ({ const Value t168782[] = {L2_73539, p_73563, at11_73546, add(({ const Value t168783[] = {p_73563}; call(o_73544, undefined, t168783, uint32_t(1)); }), q2_73565), Value(0.16), Value(dn_73564), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H5_73536) - 1.4) - dn_73564)), get(self, NM(2911), SITE(110440))}; invoke(t168781, NM(849), SITE(110441), t168782, uint32_t(10)); }); });
}
(void)({ const Value t168784 = sc_73543; ({ const Value t168785[] = {L2_73539, p_73563, at11_73546, ({ const Value t168786[] = {p_73563}; call(o_73544, undefined, t168786, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t168787 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t168787, Jmod(std::fabs(i_73561), 3.0)); }), Value(((num(H5_73536) - 4.2) - dn_73564)), get(self, NM(2911), SITE(110442))}; invoke(t168784, NM(849), SITE(110443), t168785, uint32_t(10)); }); });
}
} }
return undefined;
}
// o 97128
Value w12154(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73533 = c.fn->held_()[0]; const Value z_73535 = c.fn->held_()[1];  Value f3_73549 = c[0]; 
return ({ const Value t168788 = self; ({ const Value t168789[] = {get(Q_73533, NM(77), SITE(110444)), f3_73549, z_73535}; invoke(t168788, NM(367), SITE(110445), t168789, uint32_t(3)); }); });
}
// lanterns 97180
Value w12186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// lake 97223
Value w12202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73711 = c[0]; Value l_73712 = c[1]; Value o_73713 = c[2]; Value z0_73714 = c[3]; Value z1_73715 = c[4]; Value U2_73716 = c[5]; 
const Value t168949 = k_73711; needObject(t168949); Value band5_73717 = get(t168949, NM(537), SITE(110553)); Value fine_73718 = get(t168949, NM(801), SITE(110554));
(void)({ const Value t168950[] = {l_73712, ({ const Value t168951[] = {z0_73714}; call(o_73713, undefined, t168951, uint32_t(1)); }), Value(0.02), ({ const Value t168952[] = {z0_73714}; call(o_73713, undefined, t168952, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_73716, Value(3.0))}; call(band5_73717, undefined, t168950, uint32_t(7)); });
Value n3_73719 = (truthy(fine_73718) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_73720 = 0.0;
for (; ({ double t168954 = (i_73720 + 1.0); less(Value(t168954), lengthOf(n3_73719, SITE(110555)), 0); }); (i_73720 = (i_73720 + 1.0))) {
(void)({ const Value t168955[] = {l_73712, ({ const Value t168956[] = {element(n3_73719, i_73720)}; call(o_73713, undefined, t168956, uint32_t(1)); }), Value((-2.6)), ({ const Value t168957[] = {element(n3_73719, (i_73720 + 1.0))}; call(o_73713, undefined, t168957, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_73716, Value(1.0))}; call(band5_73717, undefined, t168955, uint32_t(7)); });
} }
(void)({ const Value t168958[] = {l_73712, ({ const Value t168959[] = {z1_73715}; call(o_73713, undefined, t168959, uint32_t(1)); }), Value((-2.7)), ({ const Value t168960[] = {z1_73715}; call(o_73713, undefined, t168960, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_73716, Value(3.0))}; call(band5_73717, undefined, t168958, uint32_t(7)); });
return undefined;
}
// function 97580
Value w12248(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73960 = c.fn->held_()[0];  Value q2_73979 = c[0]; 
return Value(({ double t169419 = std::fabs((num(get(q2_73979, NM(81), SITE(111033))) - num(s2_73960))); less(Value(t169419), add(get(G.STOP_527, NM(127), SITE(111034)), Value(20.0)), 0); }));
}
// piece 100233
Value w12404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_74597 = c[0]; Value len_74598 = c[1]; Value step3_74599 = c[2]; Value D9_74600 = c[3]; Value fine_74601 = c[4]; 
Value w_74602 = get(self, NM(32), SITE(111859)); Value T4_74603 = get(self, NM(93), SITE(111860)); double S03_74604 = (num(k_74597) * num(len_74598)); Value o0_74605 = ({ const Value t170595 = T4_74603; ({ const Value t170596[] = {Value(S03_74604), Value(object())}; invoke(t170595, NM(6), SITE(111861), t170596, uint32_t(2)); }); }); Value ox_74606 = get(o0_74605, NM(0), SITE(111862)); Value oy_74607 = get(o0_74605, NM(33), SITE(111863)); Value oz_74608 = get(o0_74605, NM(74), SITE(111864)); Value L2_74609 = ({ const Value t170597[] = {Value((truthy(fine_74601) ? 4000.0 : 2400.0))}; construct(G.Heap_3123, t170597, uint32_t(1)); }); Value out7_74610 = made(SHAPE(1821), {Value(S03_74604), len_74598, ox_74606, oy_74607, oz_74608, Value(array()), Value(array()), Value(array())}); double N8_74611 = Jround((num(len_74598) / num(step3_74599))); Value P14_74612 = Value(array());
Value M6_74613 = ({ Value t170599; t170599 = ({ const Value t170600 = get(self, NM(291), SITE(111865)); if (t170600.none()) goto L170598; ({ const Value t170601[] = {Value(S03_74604), add(Value(S03_74604), len_74598)}; invoke(t170600, NM(173), SITE(111866), t170601, uint32_t(2)); }); }); L170598: t170599; }); Value list4_74614 = ({ const Value t170602 = w_74602; ({ const Value t170603[] = {Value((S03_74604 - 700.0)), add(add(Value(S03_74604), len_74598), Value(700.0))}; invoke(t170602, NM(83), SITE(111867), t170603, uint32_t(2)); }); }); Value near11_74615 = ({ const Value t170604 = list4_74614; set(out7_74610, NM(83), t170604, SITE(111868)); t170604; }); Value tun_74616 = ({ const Value t170605 = list4_74614; ({ const Value t170606[] = {Value(function(w12405, "", 1, {}, 2))}; invoke(t170605, NM(4), SITE(111869), t170606, uint32_t(1)); }); }); Value bri_74617 = ({ const Value t170607 = list4_74614; ({ const Value t170608[] = {Value(function(w12406, "", 1, {}, 2))}; invoke(t170607, NM(4), SITE(111870), t170608, uint32_t(1)); }); }); Value town2_74618 = ({ const Value t170609 = list4_74614; ({ const Value t170610[] = {Value(function(w12407, "", 1, {}, 2))}; invoke(t170609, NM(4), SITE(111871), t170610, uint32_t(1)); }); }); Value stops2_74619 = ({ const Value t170611 = list4_74614; ({ const Value t170612[] = {Value(function(w12408, "", 1, {}, 2))}; invoke(t170611, NM(4), SITE(111872), t170612, uint32_t(1)); }); });

{ double i_74643 = 0.0;
for (; (i_74643 <= N8_74611); (i_74643 = (i_74643 + 1.0))) {
{
double s2_74644 = (S03_74604 + (i_74643 * num(step3_74599))); Value p_74645 = ({ const Value t170614 = T4_74603; ({ const Value t170615[] = {Value(s2_74644), Value(object())}; invoke(t170614, NM(6), SITE(111873), t170615, uint32_t(2)); }); }); Value q2_74646 = ({ const Value t170616 = w_74602; ({ const Value t170617[] = {Value(s2_74644)}; invoke(t170616, NM(87), SITE(111874), t170617, uint32_t(1)); }); });
(void)({ const Value t170618 = P14_74612; ({ const Value t170619[] = {({ Obj* t170620 = object(13); t170620->put(NM(81), Value(s2_74644)); copyInto(t170620, ({ const Value t170621 = T4_74603; ({ const Value t170622[] = {Value(s2_74644), Value(object())}; invoke(t170621, NM(949), SITE(111875), t170622, uint32_t(2)); }); })); t170620->put(NM(0), Value((num(get(p_74645, NM(0), SITE(111876))) - num(ox_74606)))); t170620->put(NM(33), Value((num(get(p_74645, NM(33), SITE(111877))) - num(oy_74607)))); t170620->put(NM(74), Value((num(get(p_74645, NM(74), SITE(111878))) - num(oz_74608)))); t170620->put(NM(99), Value(std::cos(num(get(p_74645, NM(100), SITE(111879)))))); t170620->put(NM(86), Value(std::sin(num(get(p_74645, NM(100), SITE(111880)))))); t170620->put(NM(176), get(p_74645, NM(33), SITE(111881))); t170620->put(NM(524), q2_74646); t170620->put(NM(1628), Value((num(({ const Value t170623[] = {q2_74646}; call(G.farOf_43, undefined, t170623, uint32_t(1)); })) - 30.0))); t170620->put(NM(1655), ({ double t170628 = (30.0 - num(({ const Value t170624[] = {q2_74646}; call(G.nearOf_42, undefined, t170624, uint32_t(1)); }))); add(Value(t170628), (truthy(f12413(s2_74644, stops2_74619)) ? ({ const Value t170625 = self; ({ const Value t170626[] = {f12413(s2_74644, stops2_74619), Value(s2_74644), Value((30.0 - num(({ const Value t170627[] = {q2_74646}; call(G.nearOf_42, undefined, t170627, uint32_t(1)); }))))}; invoke(t170625, NM(1387), SITE(111882), t170626, uint32_t(3)); }); }) : Value(0.0))); })); t170620->put(NM(1630), Value((30.0 - num(({ const Value t170629[] = {q2_74646}; call(G.nearOf_42, undefined, t170629, uint32_t(1)); }))))); t170620->put(NM(2655), f12409(s2_74644, tun_74616)); Value{t170620}; })}; invoke(t170618, NM(5), SITE(111883), t170619, uint32_t(1)); }); });
}
} }
Value at11_74623 = Value(function(w12415, "at11", 3, {oy_74607}, 2));
Value lines2_74624 = ({ const Value t170634 = ({ Value t170631; t170631 = ({ const Value t170632 = get(self, NM(1037), SITE(111884)); if (t170632.none()) goto L170630; ({ const Value t170633[] = {Value(S03_74604), add(Value(S03_74604), len_74598)}; invoke(t170632, NM(173), SITE(111885), t170633, uint32_t(2)); }); }); L170630: t170631; }); truthy(t170634) ? t170634 : Value(array()); }); Value seen2_74625 = (truthy(M6_74613) ? Value(array()) : ({ const Value t170639 = ({ const Value t170637 = ({ const Value t170635 = list4_74614; ({ const Value t170636[] = {Value(function(w12416, "", 1, {}, 2))}; invoke(t170635, NM(4), SITE(111886), t170636, uint32_t(1)); }); }); ({ const Value t170638[] = {Value(function(w12417, "", 1, {self}, 2))}; invoke(t170637, NM(41), SITE(111887), t170638, uint32_t(1)); }); }); ({ const Value t170640[] = {Value(function(w12418, "", 1, {}, 2))}; invoke(t170639, NM(4), SITE(111888), t170640, uint32_t(1)); }); }));
for (Walk t170641(listed({Value((-1.0)), Value(1.0)})); t170641.next();) { Value side7_74657 = t170641.now();
{
Value col_74658 = ({ const Value t170642 = P14_74612; ({ const Value t170643[] = {Value(function(w12420, "", 1, {D9_74600, side7_74657, M6_74613, w_74602, lines2_74624, at11_74623, seen2_74625, oy_74607, self}, 2))}; invoke(t170642, NM(41), SITE(111889), t170643, uint32_t(1)); }); });
(void)({ const Value t170644 = P14_74612; ({ const Value t170645[] = {Value(function(w12421, "", 2, {col_74658, side7_74657, at11_74623, oy_74607, self}, 2))}; invoke(t170644, NM(12), SITE(111890), t170645, uint32_t(1)); }); });
{ Box* i_74681 = box(Value(0.0));
for (bool t170646 = false;; t170646 = true) { if (t170646) { i_74681 = box(i_74681->v); (i_74681->v = Value((num(i_74681->v) + 1.0)));
 } if (!less(i_74681->v, Value(N8_74611), 0)) break;
{ double j_74682 = 0.0;
for (; ({ double t170648 = j_74682; less(Value(t170648), add(lengthOf(D9_74600, SITE(111891)), Value(2.0)), 0); }); (j_74682 = (j_74682 + 1.0))) {
{
Value a2_74683 = ({ Value t170649 = element(col_74658, i_74681->v); element(t170649, j_74682); }); Value b_74684 = ({ Value t170650 = element(col_74658, add(i_74681->v, Value(1.0))); element(t170650, j_74682); });
Value c2_74685 = ({ Value t170651 = element(col_74658, add(i_74681->v, Value(1.0))); element(t170651, (j_74682 + 1.0)); }); Value d_74686 = ({ Value t170652 = element(col_74658, i_74681->v); element(t170652, (j_74682 + 1.0)); });
if (({ double t170656 = ({ Value t170653 = get(a2_74683, NM(155), SITE(111892)); Value t170654 = get(b_74684, NM(155), SITE(111893)); Value t170655 = get(c2_74685, NM(155), SITE(111894)); Jmax(Jmax(Jmax(num(t170653), num(t170654)), num(t170655)), num(get(d_74686, NM(155), SITE(111895)))); }); (t170656 < (num(get(element(P14_74612, i_74681->v), NM(176), SITE(111896))) - 880.0)); })) {
continue;
}
if (truthy(({ const Value t170659 = ({ const Value t170657 = get(element(P14_74612, i_74681->v), NM(2655), SITE(111897)); !truthy(t170657) ? t170657 : Value(!truthy(get(element(P14_74612, add(i_74681->v, Value(1.0))), NM(2655), SITE(111898)))); }); truthy(t170659) ? t170659 : ({ const bool t170658 = !truthy(get(element(P14_74612, i_74681->v), NM(2655), SITE(111899))); !t170658 ? Value(t170658) : get(element(P14_74612, add(i_74681->v, Value(1.0))), NM(2655), SITE(111900)); }); }))) {
{
if (truthy(M6_74613)) {
{
double w0_74696 = (less(side7_74657, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_74685, NM(755), SITE(111901)), Value(w0_74696), 2)) {
continue;
}
if (less(get(a2_74683, NM(755), SITE(111902)), Value(w0_74696), 0)) {
{
double u_74697 = ({ double t170661 = (w0_74696 - num(get(a2_74683, NM(755), SITE(111903)))); (t170661 / ({ Value t170660 = get(c2_74685, NM(755), SITE(111904)); (num(t170660) - num(get(a2_74683, NM(755), SITE(111905)))); })); });
(void)(a2_74683 = ({ Value t170662 = a2_74683; f12422(t170662, d_74686, element(P14_74612, i_74681->v), u_74697, w0_74696, at11_74623, side7_74657, oy_74607); }));
(void)(b_74684 = ({ Value t170663 = b_74684; f12422(t170663, c2_74685, element(P14_74612, add(i_74681->v, Value(1.0))), u_74697, w0_74696, at11_74623, side7_74657, oy_74607); }));
Value low9_74699 = (truthy(get(element(P14_74612, i_74681->v), NM(2655), SITE(111906))) ? b_74684 : a2_74683); Value up6_74700 = (truthy(get(element(P14_74612, i_74681->v), NM(2655), SITE(111907))) ? a2_74683 : b_74684); Value lp_74701 = (truthy(get(element(P14_74612, i_74681->v), NM(2655), SITE(111908))) ? element(P14_74612, add(i_74681->v, Value(1.0))) : element(P14_74612, i_74681->v)); double o_74702 = (num(side7_74657) * num(add((less(side7_74657, Value(0.0), 0) ? get(lp_74701, NM(1628), SITE(111909)) : get(lp_74701, NM(1655), SITE(111910))), Value(w0_74696)))); Value C22_74705 = listed({Value(126.0), Value(122.0), Value(114.0)});
(void)({ const Value t170664 = L2_74609; ({ const Value t170665[] = {f12424(low9_74699, up6_74700, P14_74612, i_74681, lp_74701, at11_74623, o_74702, oy_74607), f12424(up6_74700, up6_74700, P14_74612, i_74681, lp_74701, at11_74623, o_74702, oy_74607), f12423(up6_74700), f12423(low9_74699), C22_74705, Value(3.0)}; invoke(t170664, NM(1588), SITE(111911), t170665, uint32_t(6)); }); });
}
}
}
} else {
if ((j_74682 < 1.0)) {
{
continue;
}
}
}
}
}
double zm_74687 = (num(({ Value t170666 = get(a2_74683, NM(74), SITE(111912)); add(t170666, get(d_74686, NM(74), SITE(111913))); })) / 2.0); Value sm_74688 = ({ Value t170667 = get(element(P14_74612, i_74681->v), NM(81), SITE(111914)); add(t170667, Value((num(step3_74599) / 2.0))); }); Value C3_74689 = ({ const Value t170668 = self; ({ const Value t170669[] = {sm_74688, Value(zm_74687), get(a2_74683, NM(155), SITE(111915)), side7_74657}; invoke(t170668, NM(1631), SITE(111916), t170669, uint32_t(4)); }); }); Value isTown2_74690 = ({ const Value t170672 = fine_74601; !truthy(t170672) ? t170672 : ({ const Value t170670 = town2_74618; ({ const Value t170671[] = {Value(function(w12425, "", 1, {sm_74688}, 2))}; invoke(t170670, NM(326), SITE(111917), t170671, uint32_t(1)); }); }); });
Value q2_74691 = get(C3_74689, NM(99), SITE(111918)); double kind3_74692 = 0.0;
double wetN_74693 = ({ double t170675 = ({ double t170674 = ({ bool t170673 = !equal(get(a2_74683, NM(463), SITE(111919)), null); (double(t170673) + double(!equal(get(b_74684, NM(463), SITE(111920)), null))); }); (t170674 + double(!equal(get(c2_74685, NM(463), SITE(111921)), null))); }); (t170675 + double(!equal(get(d_74686, NM(463), SITE(111922)), null))); });
if ((wetN_74693 > 2.0)) {
{
(void)(q2_74691 = ({ const Value t170676 = self; ({ const Value t170677[] = {sm_74688}; invoke(t170676, NM(2941), SITE(111923), t170677, uint32_t(1)); }); }));
(void)(kind3_74692 = 1.0);
}
} else {
{
double slope2_74714 = ({ double t170680 = std::fabs(({ Value t170678 = get(d_74686, NM(155), SITE(111924)); (num(t170678) - num(get(a2_74683, NM(155), SITE(111925)))); })); (t170680 / Jmax(0.5, ({ Value t170679 = get(d_74686, NM(755), SITE(111926)); (num(t170679) - num(get(a2_74683, NM(755), SITE(111927)))); }))); }); double run9_74715 = (std::fabs(({ Value t170681 = get(b_74684, NM(155), SITE(111928)); (num(t170681) - num(get(a2_74683, NM(155), SITE(111929)))); })) / num(step3_74599)); double wo2_74716 = (num(({ Value t170684 = ({ Value t170683 = ({ Value t170682 = get(a2_74683, NM(1030), SITE(111930)); add(t170682, get(b_74684, NM(1030), SITE(111931))); }); add(t170683, get(c2_74685, NM(1030), SITE(111932))); }); add(t170684, get(d_74686, NM(1030), SITE(111933))); })) / 4.0); double r_74717 = ({ double t170693 = (num(({ const Value t170685[] = {Value(((Jmax(slope2_74714, run9_74715) - 0.55) / 0.7))}; call(G.clamp_25, undefined, t170685, uint32_t(1)); })) * (1.0 - (0.85 * wo2_74716))); (t170693 * num((truthy(({ const Value t170692 = get(get(C3_74689, NM(65), SITE(111935)), NM(1496), SITE(111936)); truthy(t170692) ? t170692 : M6_74613; })) ? Value(1.0) : ({ const Value t170686[] = {Value(0.22), Value(1.0), ({ const Value t170687[] = {({ Value t170691 = ({ const Value t170688[] = {get(w_74602, NM(72), SITE(111934)), Value(58.0), Value(({ double t170689 = (num(sm_74688) / 34.0); (t170689 + (j_74682 * 7.3)); })), Value((j_74682 * 0.9))}; call(G.noise_30, undefined, t170688, uint32_t(4)); }); add(t170691, Value((0.22 * num(({ const Value t170690[] = {Value((slope2_74714 - 1.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t170690, uint32_t(3)); }))))); }), Value(0.38), Value(0.66)}; call(G.ease_28, undefined, t170687, uint32_t(3)); })}; call(G.mix_26, undefined, t170686, uint32_t(3)); })))); });
(void)(q2_74691 = ({ const Value t170694[] = {q2_74691, ({ const Value t170695 = get(C3_74689, NM(308), SITE(111937)); truthy(t170695) ? t170695 : G.ROCK2_3118; }), Value(r_74717)}; call(G.mixc6_3112, undefined, t170694, uint32_t(3)); }));
if (truthy(({ const Value t170698 = ({ const Value t170696 = get(w_74602, NM(63), SITE(111938)); !truthy(t170696) ? t170696 : Value(less(get(a2_74683, NM(755), SITE(111939)), Value(17.0), 0)); }); !truthy(t170698) ? t170698 : ({ const Value t170697[] = {w_74602, sm_74688}; call(G.near9_3086, undefined, t170697, uint32_t(2)); }); }))) {
(void)(q2_74691 = ({ const Value t170699 = self; ({ const Value t170700[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(0.8)}; invoke(t170699, NM(245), SITE(111940), t170700, uint32_t(2)); }); }));
} else {
if (truthy(({ const Value t170701 = isTown2_74690; !truthy(t170701) ? t170701 : Value((zm_74687 < 62.0)); }))) {
{
(void)(q2_74691 = ({ const Value t170702 = self; ({ const Value t170703[] = {({ const Value t170704 = get(get(C3_74689, NM(65), SITE(111941)), NM(1387), SITE(111942)); !t170704.none() ? t170704 : get(get(w_74602, NM(62), SITE(111943)), NM(1387), SITE(111944)); })}; invoke(t170702, NM(907), SITE(111945), t170703, uint32_t(1)); }); }));
if (!truthy(({ const Value t170705 = global(NM(126), SITE(111946)); ({ const Value t170706[] = {q2_74691}; invoke(t170705, NM(1505), SITE(111947), t170706, uint32_t(1)); }); }))) {
(void)(q2_74691 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
bool pave2_74719 = (({ Value t170711 = ({ const Value t170707 = global(NM(39), SITE(111948)); ({ Arr* t170708 = array(1); spread(t170708, q2_74691); const Value t170708r = invoke(t170707, NM(252), SITE(111949), t170708->a, uint32_t(t170708->n)); keep(t170708); t170708r; }); }); (num(t170711) - num(({ const Value t170709 = global(NM(39), SITE(111950)); ({ Arr* t170710 = array(1); spread(t170710, q2_74691); const Value t170710r = invoke(t170709, NM(251), SITE(111951), t170710->a, uint32_t(t170710->n)); keep(t170710); t170710r; }); }))); }) < 34.0);
if ((pave2_74719 && less(get(a2_74683, NM(755), SITE(111952)), Value(9.0), 0))) {
{
(void)(kind3_74692 = 5.0);
(void)(q2_74691 = ((j_74682 == 0.0) ? listed({Value(168.0), Value(168.0), Value(162.0)}) : ({ const Value t170712 = q2_74691; ({ const Value t170713[] = {Value(function(w12426, "", 1, {}, 2))}; invoke(t170712, NM(41), SITE(111953), t170713, uint32_t(1)); }); })));
}
}
(void)(q2_74691 = ({ const Value t170714 = self; ({ const Value t170715[] = {q2_74691, Value(0.6)}; invoke(t170714, NM(245), SITE(111954), t170715, uint32_t(2)); }); }));
}
} else {
{
if ((j_74682 == 0.0)) {
(void)(q2_74691 = ({ const Value t170716[] = {q2_74691, ({ const Value t170717 = get(C3_74689, NM(308), SITE(111955)); truthy(t170717) ? t170717 : G.ROCK2_3118; }), Value(0.45)}; call(G.mixc6_3112, undefined, t170716, uint32_t(3)); }));
}
(void)(q2_74691 = ({ const Value t170718 = self; ({ const Value t170719[] = {q2_74691}; invoke(t170718, NM(245), SITE(111956), t170719, uint32_t(1)); }); }));
if ((wo2_74716 > 0.02)) {
{
double k2_74721 = (0.9 + (0.2 * num(({ const Value t170720[] = {get(w_74602, NM(72), SITE(111957)), Value(79.0), Value(double(i32(num(sm_74688)) | i32(0.0))), Value(double(i32(zm_74687) | i32(0.0)))}; call(G.hash_29, undefined, t170720, uint32_t(4)); }))));
(void)(q2_74691 = ({ const Value t170721[] = {q2_74691, ({ const Value t170722 = self; ({ const Value t170723[] = {({ const Value t170726 = ({ const Value t170724 = self; ({ const Value t170725[] = {sm_74688}; invoke(t170724, NM(1382), SITE(111958), t170725, uint32_t(1)); }); }); ({ const Value t170727[] = {Value(function(w12427, "", 1, {Value(k2_74721)}, 2))}; invoke(t170726, NM(41), SITE(111959), t170727, uint32_t(1)); }); }), Value(0.5)}; invoke(t170722, NM(245), SITE(111960), t170723, uint32_t(2)); }); }), Value(Jmin(1.0, (wo2_74716 * 1.3)))}; call(G.mixc6_3112, undefined, t170721, uint32_t(3)); }));
if ((wo2_74716 > 0.4)) {
(void)(kind3_74692 = 4.0);
}
}
}
}
}
}
Value sh2_74718 = ({ const Value t170728[] = {Value(({ double t170733 = (1.0 + (({ double t170731 = (num(side7_74657) * ({ Value t170729 = get(d_74686, NM(155), SITE(111961)); (num(t170729) - num(get(a2_74683, NM(155), SITE(111962)))); })); (t170731 / Jmax(1.0, ({ Value t170730 = get(d_74686, NM(755), SITE(111963)); (num(t170730) - num(get(a2_74683, NM(755), SITE(111964)))); }))); }) * 0.35)); (t170733 + ((({ Value t170732 = get(a2_74683, NM(155), SITE(111965)); (num(t170732) - num(get(b_74684, NM(155), SITE(111966)))); }) / num(step3_74599)) * 0.5)); })), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t170728, uint32_t(3)); });
(void)(q2_74691 = listed({Value((num(element(q2_74691, 0.0)) * num(sh2_74718))), Value((num(element(q2_74691, 1.0)) * num(sh2_74718))), Value((num(element(q2_74691, 2.0)) * num(sh2_74718)))}));
if (truthy(({ const Value t170735 = ({ const Value t170734 = get(get(C3_74689, NM(65), SITE(111967)), NM(1496), SITE(111968)); !truthy(t170734) ? t170734 : Value((r_74717 > 0.3)); }); !truthy(t170735) ? t170735 : Value(less(get(a2_74683, NM(755), SITE(111969)), Value(20.0), 1)); }))) {
(void)(kind3_74692 = 6.0);
}
}
}
double s0_74694 = Jmod(S03_74604, 4000.0); Value W6_74695 = ((kind3_74692 == 6.0) ? Value(function(w12428, "", 1, {Value(s0_74694), Value(S03_74604)}, 2)) : Value(function(w12429, "", 1, {Value(s0_74694), Value(S03_74604), side7_74657}, 2)));
if (less(side7_74657, Value(0.0), 0)) {
(void)({ const Value t170736 = L2_74609; ({ const Value t170737[] = {get(d_74686, NM(571), SITE(111970)), get(a2_74683, NM(571), SITE(111971)), get(b_74684, NM(571), SITE(111972)), get(c2_74685, NM(571), SITE(111973)), q2_74691, Value(kind3_74692), ({ const Value t170738[] = {d_74686}; call(W6_74695, undefined, t170738, uint32_t(1)); }), ({ const Value t170739[] = {a2_74683}; call(W6_74695, undefined, t170739, uint32_t(1)); }), ({ const Value t170740[] = {b_74684}; call(W6_74695, undefined, t170740, uint32_t(1)); }), ({ const Value t170741[] = {c2_74685}; call(W6_74695, undefined, t170741, uint32_t(1)); })}; invoke(t170736, NM(1588), SITE(111974), t170737, uint32_t(10)); }); });
} else {
(void)({ const Value t170742 = L2_74609; ({ const Value t170743[] = {get(a2_74683, NM(571), SITE(111975)), get(d_74686, NM(571), SITE(111976)), get(c2_74685, NM(571), SITE(111977)), get(b_74684, NM(571), SITE(111978)), q2_74691, Value(kind3_74692), ({ const Value t170744[] = {a2_74683}; call(W6_74695, undefined, t170744, uint32_t(1)); }), ({ const Value t170745[] = {d_74686}; call(W6_74695, undefined, t170745, uint32_t(1)); }), ({ const Value t170746[] = {c2_74685}; call(W6_74695, undefined, t170746, uint32_t(1)); }), ({ const Value t170747[] = {b_74684}; call(W6_74695, undefined, t170747, uint32_t(1)); })}; invoke(t170742, NM(1588), SITE(111979), t170743, uint32_t(10)); }); });
}
}
} }
} }
}
}
if (truthy(({ Value t170749; t170749 = ({ const Value t170750 = M6_74613; if (t170750.none()) goto L170748; get(t170750, NM(93), SITE(111980)); }); L170748: t170749; }))) {
{ double i_74725 = 0.0;
for (; (i_74725 < N8_74611); (i_74725 = (i_74725 + 1.0))) {
{
Value a2_74726 = element(P14_74612, i_74725); Value b_74727 = element(P14_74612, (i_74725 + 1.0));
if (truthy(({ const Value t170752 = get(a2_74726, NM(2655), SITE(111981)); !truthy(t170752) ? t170752 : get(b_74727, NM(2655), SITE(111982)); }))) {
{
Value C3_74728 = ({ const Value t170753 = self; ({ const Value t170754[] = {({ Value t170755 = get(a2_74726, NM(81), SITE(111983)); add(t170755, Value((num(step3_74599) / 2.0))); }), Value(55.0), get(a2_74726, NM(734), SITE(111984)), Value((-1.0))}; invoke(t170753, NM(1631), SITE(111985), t170754, uint32_t(4)); }); }); double up6_74729 = (std::fabs(({ Value t170756 = get(b_74727, NM(734), SITE(111986)); (num(t170756) - num(get(a2_74726, NM(734), SITE(111987)))); })) / num(step3_74599)); Value sh2_74730 = ({ const Value t170757[] = {Value((1.0 + ((({ Value t170758 = get(a2_74726, NM(734), SITE(111988)); (num(t170758) - num(get(b_74727, NM(734), SITE(111989)))); }) / num(step3_74599)) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp_25, undefined, t170757, uint32_t(3)); });
(void)({ const Value t170759 = L2_74609; ({ const Value t170760[] = {({ double t170761 = (-num(get(a2_74726, NM(1628), SITE(111990)))); f12415(a2_74726, Value(t170761), get(a2_74726, NM(734), SITE(111991)), oy_74607); }), ({ Value t170762 = get(a2_74726, NM(1655), SITE(111992)); f12415(a2_74726, t170762, get(a2_74726, NM(2942), SITE(111993)), oy_74607); }), ({ Value t170763 = get(b_74727, NM(1655), SITE(111994)); f12415(b_74727, t170763, get(b_74727, NM(2942), SITE(111995)), oy_74607); }), ({ double t170764 = (-num(get(b_74727, NM(1628), SITE(111996)))); f12415(b_74727, Value(t170764), get(b_74727, NM(734), SITE(111997)), oy_74607); }), ({ const Value t170768 = ({ const Value t170765[] = {get(C3_74728, NM(99), SITE(111998)), ({ const Value t170766 = get(C3_74728, NM(308), SITE(111999)); truthy(t170766) ? t170766 : G.ROCK2_3118; }), Value(Jmax(0.45, num(({ const Value t170767[] = {Value(((up6_74729 - 0.55) / 0.7))}; call(G.clamp_25, undefined, t170767, uint32_t(1)); }))))}; call(G.mixc6_3112, undefined, t170765, uint32_t(3)); }); ({ const Value t170769[] = {Value(function(w12431, "", 1, {sh2_74730}, 2))}; invoke(t170768, NM(41), SITE(112000), t170769, uint32_t(1)); }); }), Value(0.0), f12430(a2_74726, a2_74726, b_74727, step3_74599), ({ const Value t170770 = f12430(a2_74726, a2_74726, b_74727, step3_74599); ({ const Value t170771[] = {Value(function(w12432, "", 2, {}, 2))}; invoke(t170770, NM(41), SITE(112001), t170771, uint32_t(1)); }); }), ({ const Value t170772 = f12430(b_74727, a2_74726, b_74727, step3_74599); ({ const Value t170773[] = {Value(function(w12433, "", 2, {}, 2))}; invoke(t170772, NM(41), SITE(112002), t170773, uint32_t(1)); }); }), f12430(b_74727, a2_74726, b_74727, step3_74599)}; invoke(t170759, NM(1588), SITE(112003), t170760, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M6_74613)) {
(void)({ const Value t170774 = get(self, NM(291), SITE(112004)); ({ const Value t170775[] = {self, L2_74609, out7_74610, M6_74613, len_74598, step3_74599, fine_74601}; invoke(t170774, NM(422), SITE(112005), t170775, uint32_t(7)); }); });
}
if (truthy(lengthOf(lines2_74624, SITE(112006)))) {
(void)({ const Value t170776 = get(self, NM(1037), SITE(112007)); ({ const Value t170777[] = {L2_74609, P14_74612, at11_74623, step3_74599, fine_74601, out7_74610}; invoke(t170776, NM(422), SITE(112008), t170777, uint32_t(6)); }); });
}
if ((!truthy(get(w_74602, NM(63), SITE(112009))) && equal(get(get(w_74602, NM(62), SITE(112010)), NM(1), SITE(112011)), TX(19)))) {
(void)f3516(self, L2_74609, out7_74610, step3_74599, fine_74601);
}
if (truthy(fine_74601)) {
{
(void)({ const Value t170778 = self; ({ const Value t170779[] = {L2_74609, P14_74612, at11_74623, out7_74610, made(SHAPE(1822), {tun_74616, bri_74617, town2_74618, stops2_74619, step3_74599, Value(N8_74611), M6_74613})}; invoke(t170778, NM(2943), SITE(112012), t170779, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t170781; t170781 = ({ const Value t170782 = M6_74613; if (t170782.none()) goto L170780; get(t170782, NM(93), SITE(112013)); }); L170780: t170781; }))) {
{
{ double i_74738 = 0.0;
for (; (i_74738 < N8_74611); (i_74738 = (i_74738 + 1.0))) {
if (truthy(get(w_74602, NM(63), SITE(112014)))) {
{
Value a2_74739 = element(P14_74612, i_74738); Value b_74740 = element(P14_74612, (i_74738 + 1.0)); double r_74741 = ({ Value t170785 = ({ Value t170784 = get(a2_74739, NM(81), SITE(112015)); add(t170784, Value((num(step3_74599) / 2.0))); }); (num(t170785) - num(get(get(w_74602, NM(63), SITE(112016)), NM(81), SITE(112017)))); });
if (((r_74741 < (-62.0)) || less(Value(r_74741), get(get(w_74602, NM(63), SITE(112018)), NM(82), SITE(112019)), 1))) {
(void)({ const Value t170786 = L2_74609; ({ const Value t170787[] = {({ double t170788 = (-num(get(a2_74739, NM(1628), SITE(112020)))); f12415(a2_74739, Value(t170788), Value((num(get(a2_74739, NM(176), SITE(112021))) - 0.02)), oy_74607); }), ({ Value t170789 = get(a2_74739, NM(1655), SITE(112022)); f12415(a2_74739, t170789, Value((num(get(a2_74739, NM(176), SITE(112023))) - 0.02)), oy_74607); }), ({ Value t170790 = get(b_74740, NM(1655), SITE(112024)); f12415(b_74740, t170790, Value((num(get(b_74740, NM(176), SITE(112025))) - 0.02)), oy_74607); }), ({ double t170791 = (-num(get(b_74740, NM(1628), SITE(112026)))); f12415(b_74740, Value(t170791), Value((num(get(b_74740, NM(176), SITE(112027))) - 0.02)), oy_74607); }), ({ const Value t170792 = self; ({ const Value t170793[] = {({ const Value t170794 = self; ({ const Value t170795[] = {get(({ Value t170798 = get(get(self, NM(62), SITE(112028)), NM(344), SITE(112029)); element(t170798, element(({ const Value t170796 = w_74602; ({ const Value t170797[] = {get(a2_74739, NM(81), SITE(112030))}; invoke(t170796, NM(373), SITE(112031), t170797, uint32_t(1)); }); }), 0.0)); }), NM(336), SITE(112032))}; invoke(t170794, NM(907), SITE(112033), t170795, uint32_t(1)); }); })}; invoke(t170792, NM(245), SITE(112034), t170793, uint32_t(1)); }); }), Value(0.0)}; invoke(t170786, NM(1588), SITE(112035), t170787, uint32_t(6)); }); });
}
}
} else {
if (truthy(get(element(P14_74612, i_74738), NM(2655), SITE(112036)))) {
(void)({ const Value t170799 = L2_74609; ({ const Value t170800[] = {({ Value t170801 = element(P14_74612, i_74738); double t170802 = (-num(get(element(P14_74612, i_74738), NM(1628), SITE(112037)))); f12415(t170801, Value(t170802), add(get(element(P14_74612, i_74738), NM(176), SITE(112038)), Value(9.5)), oy_74607); }), ({ Value t170803 = element(P14_74612, i_74738); Value t170804 = get(element(P14_74612, i_74738), NM(1655), SITE(112039)); f12415(t170803, t170804, add(get(element(P14_74612, i_74738), NM(176), SITE(112040)), Value(9.5)), oy_74607); }), ({ Value t170805 = element(P14_74612, (i_74738 + 1.0)); Value t170806 = get(element(P14_74612, (i_74738 + 1.0)), NM(1655), SITE(112041)); f12415(t170805, t170806, add(get(element(P14_74612, (i_74738 + 1.0)), NM(176), SITE(112042)), Value(9.5)), oy_74607); }), ({ Value t170807 = element(P14_74612, (i_74738 + 1.0)); double t170808 = (-num(get(element(P14_74612, (i_74738 + 1.0)), NM(1628), SITE(112043)))); f12415(t170807, Value(t170808), add(get(element(P14_74612, (i_74738 + 1.0)), NM(176), SITE(112044)), Value(9.5)), oy_74607); }), G.ROCK2_3118, Value(0.0)}; invoke(t170799, NM(1588), SITE(112045), t170800, uint32_t(6)); }); });
}
}
} }
}
}
}
if (truthy(get(out7_74610, NM(2934), SITE(112046)))) {
(void)({ const Value t170812 = ({ const Value t170809 = get(self, NM(278), SITE(112047)); ({ const Value t170810[] = {TX(1338), ({ const Value t170811[] = {get(out7_74610, NM(2934), SITE(112048))}; construct(global(NM(485), SITE(112049)), t170811, uint32_t(1)); })}; invoke(t170809, NM(1659), SITE(112050), t170810, uint32_t(2)); }); }); set(out7_74610, NM(2934), t170812, SITE(112051)); t170812; });
}
(void)({ const Value t170816 = ({ const Value t170813 = get(self, NM(278), SITE(112052)); ({ const Value t170814[] = {TX(2289), ({ const Value t170815 = L2_74609; invoke(t170815, NM(594), SITE(112053), nullptr, uint32_t(0)); })}; invoke(t170813, NM(1659), SITE(112054), t170814, uint32_t(2)); }); }); set(out7_74610, NM(62), t170816, SITE(112055)); t170816; });
Value off3_74627 = ({ const Value t170817 = near11_74615; ({ const Value t170818[] = {Value(function(w12434, "", 1, {}, 2))}; invoke(t170817, NM(4), SITE(112056), t170818, uint32_t(1)); }); });
Value V3_74629 = Value(array()); Value lights3_74630 = ({ const Value t170819 = near11_74615; ({ const Value t170820[] = {Value(function(w12437, "", 1, {}, 2))}; invoke(t170819, NM(4), SITE(112057), t170820, uint32_t(1)); }); }); Value X_74632 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_74749 = box(Value(0.0));
for (bool t170821 = false;; t170821 = true) { if (t170821) { i_74749 = box(i_74749->v); (i_74749->v = Value((num(i_74749->v) + 1.0)));
 } if (!less(i_74749->v, Value(N8_74611), 0)) break;
{ double j_74750 = 0.0;
for (; (j_74750 < 4.0); (j_74750 = (j_74750 + 1.0))) {
{
Value race_74751 = get(w_74602, NM(63), SITE(112058)); Value rm_74752 = ({ const Value t170825 = race_74751; !truthy(t170825) ? t170825 : Value(({ Value t170824 = ({ Value t170823 = get(element(P14_74612, i_74749->v), NM(81), SITE(112059)); add(t170823, Value((num(step3_74599) / 2.0))); }); (num(t170824) - num(get(race_74751, NM(81), SITE(112060)))); })); });
if (truthy(({ const Value t170826 = race_74751; !truthy(t170826) ? t170826 : Value((less(rm_74752, Value((-62.0)), 0) || less(rm_74752, get(race_74751, NM(82), SITE(112061)), 1))); }))) {
{
continue;
}
}
double lap2_74753 = (std::floor((num(get(element(P14_74612, i_74749->v), NM(81), SITE(112062))) / 11960.0)) * 11960.0); Value C3_74754 = (truthy(j_74750) ? get(self, NM(2944), SITE(112063)) : ({ const Value t170828 = ({ const Value t170827[] = {w_74602, get(element(P14_74612, i_74749->v), NM(81), SITE(112064)), get(element(P14_74612, add(i_74749->v, Value(1.0))), NM(81), SITE(112065))}; call(G.coat2_2917, undefined, t170827, uint32_t(3)); }); set(self, NM(2944), t170828, SITE(112066)); t170828; }));
Value a2_74756 = element(P14_74612, i_74749->v); Value b_74757 = element(P14_74612, add(i_74749->v, Value(1.0)));
(void)f12439(a2_74756, element(X_74632, j_74750), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
(void)f12439(a2_74756, element(X_74632, (j_74750 + 1.0)), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
(void)f12439(b_74757, element(X_74632, (j_74750 + 1.0)), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
(void)f12439(a2_74756, element(X_74632, j_74750), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
(void)f12439(b_74757, element(X_74632, (j_74750 + 1.0)), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
(void)f12439(b_74757, element(X_74632, j_74750), lights3_74630, V3_74629, at11_74623, race_74751, lap2_74753, off3_74627, w_74602, P14_74612, i_74749, step3_74599, M6_74613, C3_74754, oy_74607);
}
} }
} }
(void)({ const Value t170832 = (truthy(lengthOf(V3_74629, SITE(112070))) ? ({ const Value t170829 = get(self, NM(278), SITE(112067)); ({ const Value t170830[] = {TX(2607), ({ const Value t170831[] = {V3_74629}; construct(global(NM(485), SITE(112068)), t170831, uint32_t(1)); })}; invoke(t170829, NM(1659), SITE(112069), t170830, uint32_t(2)); }); }) : null); set(out7_74610, NM(385), t170832, SITE(112071)); t170832; });
if (truthy(fine_74601)) {
{
Value m3_74765 = f3531(w_74602, P14_74612, at11_74623, S03_74604, add(Value(S03_74604), len_74598));
if (truthy(m3_74765)) {
(void)({ const Value t170835 = ({ const Value t170833 = get(self, NM(278), SITE(112072)); ({ const Value t170834[] = {TX(7992), m3_74765}; invoke(t170833, NM(1659), SITE(112073), t170834, uint32_t(2)); }); }); set(out7_74610, NM(2255), t170835, SITE(112074)); t170835; });
}
}
}
if (truthy(fine_74601)) {
{
(void)({ const Value t170836 = self; ({ const Value t170837[] = {out7_74610, P14_74612, made(SHAPE(1823), {tun_74616, bri_74617, town2_74618, stops2_74619})}; invoke(t170836, NM(1326), SITE(112075), t170837, uint32_t(3)); }); });
}
}
return out7_74610;
}
// fence 100572
Value w12475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_74925 = c[0]; Value at11_74926 = c[1]; Value out7_74927 = c[2]; 
Value a2_74928 = get(out7_74927, NM(81), SITE(112525)); Value b_74929 = add(a2_74928, get(out7_74927, NM(11), SITE(112526))); Value E2_74930 = get(self, NM(77), SITE(112527)); Value WALL6_74931 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols_74933 = construct(global(NM(369), SITE(112528)), nullptr, uint32_t(0)); Value C3_74934 = Value(function(w12478, "C3", 1, {cols_74933, out7_74927, self}, 2));
for (Walk t171344(listed({Value((-1.0)), Value(1.0)})); t171344.next();) { Value side7_74946 = t171344.now();
{
for (Walk t171345(({ const Value t171346 = E2_74930; ({ const Value t171347[] = {a2_74928, b_74929, side7_74946}; invoke(t171346, NM(1423), SITE(112529), t171347, uint32_t(3)); }); })); t171345.next();) { Value g_74947 = t171345.now();
{
double x02_74948 = Jmax(num(get(g_74947, NM(100), SITE(112530))), num(a2_74928)); double x12_74949 = Jmin(num(get(g_74947, NM(169), SITE(112531))), num(b_74929));
if (((x12_74949 - x02_74948) < 0.5)) {
continue;
}
Value o_74950 = Value(function(w12480, "o", 1, {side7_74946, self}, 2)); Value l_74952 = f12479(x02_74948, x12_74949, 10.0);
if (equal(get(g_74947, NM(9), SITE(112532)), Value(2.0))) {
{
{ double X_74959 = (std::ceil(((x02_74948 + 0.9) / 5.0)) * 5.0);
for (; (X_74959 < x12_74949); (void)(X_74959 = (X_74959 + 5.0))) {
if (({ double t171349 = (X_74959 + 1.7); less(Value(t171349), get(g_74947, NM(169), SITE(112533)), 0); })) {
{
Value p_74960 = ({ const Value t171350[] = {Value(X_74959)}; call(C3_74934, undefined, t171350, uint32_t(1)); });
(void)({ const Value t171351 = self; ({ const Value t171352[] = {L2_74925, p_74960, at11_74926, ({ const Value t171353[] = {p_74960}; call(o_74950, undefined, t171353, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t171354 = self; ({ const Value t171355[] = {WALL6_74931, Value(0.6)}; invoke(t171354, NM(245), SITE(112534), t171355, uint32_t(2)); }); })}; invoke(t171351, NM(849), SITE(112535), t171352, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_74961 = 0.0;
for (; ({ double t171357 = (i_74961 + 1.0); less(Value(t171357), lengthOf(l_74952, SITE(112536)), 0); }); (i_74961 = (i_74961 + 1.0))) {
{
Value A3_74962 = element(l_74952, i_74961); Value B8_74963 = element(l_74952, (i_74961 + 1.0));
if (equal(get(g_74947, NM(9), SITE(112537)), Value(1.0))) {
{
(void)f12482((-0.1), 0.78, f12476(WALL6_74931, 0.92), MISSING, MISSING, L2_74925, A3_74962, B8_74963, C3_74934, g_74947, at11_74926, o_74950, side7_74946);
(void)f12482(0.78, 0.78, ({ const Value t171358 = self; ({ const Value t171359[] = {f12476(WALL6_74931, 1.06), Value(0.9)}; invoke(t171358, NM(245), SITE(112538), t171359, uint32_t(2)); }); }), 0.0, 0.42, L2_74925, A3_74962, B8_74963, C3_74934, g_74947, at11_74926, o_74950, side7_74946);
(void)f12482(0.78, (-0.6), f12476(WALL6_74931, 0.7), 0.42, MISSING, L2_74925, A3_74962, B8_74963, C3_74934, g_74947, at11_74926, o_74950, side7_74946);
}
} else {
{
(void)f12482(0.44, 0.74, G.STEEL5_3114, MISSING, MISSING, L2_74925, A3_74962, B8_74963, C3_74934, g_74947, at11_74926, o_74950, side7_74946);
(void)f12482(0.74, 0.77, G.WHITE27_3116, MISSING, MISSING, L2_74925, A3_74962, B8_74963, C3_74934, g_74947, at11_74926, o_74950, side7_74946);
}
}
}
} }
if (!truthy(get(g_74947, NM(9), SITE(112539)))) {
{ double X_74970 = (std::ceil((x02_74948 / 5.0)) * 5.0);
for (; (X_74970 < x12_74949); (void)(X_74970 = (X_74970 + 5.0))) {
{
Value p_74971 = ({ const Value t171361[] = {Value(X_74970)}; call(C3_74934, undefined, t171361, uint32_t(1)); }); Value u_74972 = ({ const Value t171362 = g_74947; ({ const Value t171363[] = {Value(X_74970)}; invoke(t171362, NM(603), SITE(112540), t171363, uint32_t(1)); }); });
if (less(u_74972, Value(0.15), 1)) {
(void)({ const Value t171364 = self; ({ const Value t171365[] = {L2_74925, p_74971, at11_74926, ({ Value t171367 = ({ const Value t171366[] = {p_74971}; call(o_74950, undefined, t171366, uint32_t(1)); }); add(t171367, Value((num(side7_74946) * 0.06))); }), Value(0.1), Value((0.5 * num(u_74972))), Value(0.1), G.POLE3_3115}; invoke(t171364, NM(849), SITE(112541), t171365, uint32_t(8)); }); });
}
}
} }
}
}
}
if (truthy(({ const Value t171368 = E2_74930; ({ const Value t171369[] = {add(a2_74928, Value(1.0))}; invoke(t171368, NM(1358), SITE(112542), t171369, uint32_t(1)); }); }))) {
{
Value ch2_74973 = ({ const Value t171370 = get(self, NM(32), SITE(112543)); ({ const Value t171371[] = {add(a2_74928, Value(1.0))}; invoke(t171370, NM(64), SITE(112544), t171371, uint32_t(1)); }); }); Value m3_74974 = (less(side7_74946, Value(0.0), 1) ? ({ Value t171372 = get(ch2_74973, NM(324), SITE(112545)); add(t171372, get(ch2_74973, NM(82), SITE(112546))); }) : Value(0.0)); Value l_74975 = (less(side7_74946, Value(0.0), 0) ? ({ const Value t171373 = get(self, NM(92), SITE(112547)); ({ const Value t171374[] = {a2_74928, b_74929}; invoke(t171373, NM(2946), SITE(112548), t171374, uint32_t(2)); }); }) : ({ const Value t171375 = get(self, NM(92), SITE(112549)); ({ const Value t171376[] = {Value((num(m3_74974) - num(b_74929))), Value((num(m3_74974) - num(a2_74928)))}; invoke(t171375, NM(2946), SITE(112550), t171376, uint32_t(2)); }); }));
for (Walk t171377(l_74975); t171377.next();) { Value q2_74976 = t171377.now();
{
Value X_74977 = (less(side7_74946, Value(0.0), 0) ? get(q2_74976, NM(81), SITE(112551)) : Value((num(m3_74974) - num(get(q2_74976, NM(81), SITE(112552))))));
if (truthy(({ const Value t171386 = ({ const Value t171383 = ({ const Value t171382 = ({ const Value t171381 = ({ const Value t171378 = get(q2_74976, NM(1352), SITE(112553)); truthy(t171378) ? t171378 : Value(less(get(q2_74976, NM(74), SITE(112554)), Value(46.0), 0)); }); truthy(t171381) ? t171381 : Value(!truthy(({ const Value t171379 = E2_74930; ({ const Value t171380[] = {get(q2_74976, NM(18), SITE(112555))}; invoke(t171379, NM(1357), SITE(112556), t171380, uint32_t(1)); }); }))); }); truthy(t171382) ? t171382 : Value(less(X_74977, a2_74928, 0)); }); truthy(t171383) ? t171383 : Value(less(X_74977, b_74929, 3)); }); truthy(t171386) ? t171386 : Value(!truthy(({ const Value t171384 = E2_74930; ({ const Value t171385[] = {X_74977, get(q2_74976, NM(74), SITE(112557)), side7_74946}; invoke(t171384, NM(1405), SITE(112558), t171385, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_74978 = ({ const Value t171387 = self; ({ const Value t171388[] = {X_74977, out7_74927}; invoke(t171387, NM(199), SITE(112559), t171388, uint32_t(2)); }); }); Value e_74979 = (less(side7_74946, Value(0.0), 0) ? get(p_74978, NM(1628), SITE(112560)) : get(p_74978, NM(1630), SITE(112561))); double o1_74980 = (less(side7_74946, Value(0.0), 0) ? ((num(get(q2_74976, NM(74), SITE(112562))) - 30.0) + 2.0) : ((num(({ Value t171389 = get(p_74978, NM(1655), SITE(112563)); add(t171389, get(q2_74976, NM(74), SITE(112564))); })) - 35.6) + 2.0)); Value col_74981 = ({ const Value t171390 = self; ({ const Value t171391[] = {({ const Value t171392[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t171393 = self; ({ const Value t171394[] = {X_74977, Value(56.0), Value(0.0), side7_74946}; invoke(t171393, NM(1631), SITE(112565), t171394, uint32_t(4)); }); }), NM(99), SITE(112566)), Value(0.4)}; call(G.mixc6_3112, undefined, t171392, uint32_t(3)); }), Value(0.6)}; invoke(t171390, NM(245), SITE(112567), t171391, uint32_t(2)); }); }); Value P14_74982 = Value(function(w12483, "P14", 2, {e_74979, X_74977, out7_74927, at11_74926, side7_74946, self}, 2));
{ double o_74987 = (num(e_74979) - 0.05);
for (; (o_74987 < o1_74980); (void)(o_74987 = (o_74987 + 2.5))) {
{
double u_74988 = Jmin(o1_74980, (o_74987 + 2.5));
for (Walk t171396(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t171396.next();) { const Value t171397 = listOf(t171396.now()); Value d0_74989 = element(t171397, 0.0); Value d1_74990 = element(t171397, 1.0);
{
Value s0_74991 = (less(side7_74946, Value(0.0), 0) ? d1_74990 : d0_74989); Value s1_74992 = (less(side7_74946, Value(0.0), 0) ? d0_74989 : d1_74990);
(void)({ const Value t171398 = L2_74925; ({ const Value t171399[] = {({ const Value t171400[] = {Value(o_74987), s0_74991}; call(P14_74982, undefined, t171400, uint32_t(2)); }), ({ const Value t171401[] = {Value(o_74987), s1_74992}; call(P14_74982, undefined, t171401, uint32_t(2)); }), ({ const Value t171402[] = {Value(u_74988), s1_74992}; call(P14_74982, undefined, t171402, uint32_t(2)); }), ({ const Value t171403[] = {Value(u_74988), s0_74991}; call(P14_74982, undefined, t171403, uint32_t(2)); }), col_74981, Value(0.0), listed({add(X_74977, d0_74989), Value(o_74987)}), listed({add(X_74977, d1_74990), Value(o_74987)}), listed({add(X_74977, d1_74990), Value(u_74988)}), listed({add(X_74977, d0_74989), Value(u_74988)})}; invoke(t171398, NM(1588), SITE(112568), t171399, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t171404(({ const Value t171405 = E2_74930; ({ const Value t171406[] = {a2_74928, b_74929, side7_74946}; invoke(t171405, NM(1402), SITE(112569), t171406, uint32_t(3)); }); })); t171404.next();) { Value q2_74993 = t171404.now();
if (!truthy(get(q2_74993, NM(66), SITE(112570)))) {
{
Value l_74994 = ({ double t171407 = Jmax(num(a2_74928), num(get(q2_74993, NM(100), SITE(112571)))); f12479(t171407, Jmin(num(b_74929), num(get(q2_74993, NM(169), SITE(112572)))), 5.0); }); Value tar5_74997 = (equal(get(get(get(self, NM(32), SITE(112573)), NM(62), SITE(112574)), NM(1), SITE(112575)), TX(11)) ? listed({Value(104.0), Value(102.0), Value(98.0)}) : listed({Value(92.0), Value(94.0), Value(96.0)})); Value col_74998 = ({ const Value t171408 = self; ({ const Value t171409[] = {(truthy(get(q2_74993, NM(1355), SITE(112579))) ? tar5_74997 : ({ const Value t171410[] = {listed({Value(156.0), Value(146.0), Value(126.0)}), get(({ const Value t171411 = self; ({ const Value t171412[] = {get(q2_74993, NM(81), SITE(112576)), Value(46.0), Value(0.0), side7_74946}; invoke(t171411, NM(1631), SITE(112577), t171412, uint32_t(4)); }); }), NM(99), SITE(112578)), Value(0.3)}; call(G.mixc6_3112, undefined, t171410, uint32_t(3)); })), Value(0.6)}; invoke(t171408, NM(245), SITE(112580), t171409, uint32_t(2)); }); });
{ double i_75001 = 0.0;
for (; ({ double t171414 = (i_75001 + 1.0); less(Value(t171414), lengthOf(l_74994, SITE(112581)), 0); }); (i_75001 = (i_75001 + 1.0))) {
{
Value A3_75002 = element(l_74994, i_75001); Value B8_75003 = element(l_74994, (i_75001 + 1.0)); bool j_75006 = less(side7_74946, Value(0.0), 0);
(void)({ const Value t171415 = L2_74925; ({ const Value t171416[] = {(j_75006 ? f12486(A3_75002, 1.0, C3_74934, at11_74926, side7_74946, q2_74993) : f12486(A3_75002, 0.0, C3_74934, at11_74926, side7_74946, q2_74993)), (j_75006 ? f12486(A3_75002, 0.0, C3_74934, at11_74926, side7_74946, q2_74993) : f12486(A3_75002, 1.0, C3_74934, at11_74926, side7_74946, q2_74993)), (j_75006 ? f12486(B8_75003, 0.0, C3_74934, at11_74926, side7_74946, q2_74993) : f12486(B8_75003, 1.0, C3_74934, at11_74926, side7_74946, q2_74993)), (j_75006 ? f12486(B8_75003, 1.0, C3_74934, at11_74926, side7_74946, q2_74993) : f12486(B8_75003, 0.0, C3_74934, at11_74926, side7_74946, q2_74993)), col_74998, Value((truthy(get(q2_74993, NM(1355), SITE(112582))) ? 3.0 : 0.0)), f12487(A3_75002, side7_74946), f12487(A3_75002, side7_74946), f12487(B8_75003, side7_74946), f12487(B8_75003, side7_74946)}; invoke(t171415, NM(1588), SITE(112583), t171416, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// P14 100619
Value w12483(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_74979 = c.fn->held_()[0]; const Value X_74977 = c.fn->held_()[1]; const Value out7_74927 = c.fn->held_()[2]; const Value at11_74926 = c.fn->held_()[3]; const Value side7_74946 = c.fn->held_()[4];  Value o_74983 = c[0]; Value d_74984 = c[1]; 
double w_74985 = (num(d_74984) * (1.35 + (1.6 * (1.0 - num(({ const Value t171446[] = {o_74983, e_74979, add(e_74979, Value(5.0))}; call(G.ease_28, undefined, t171446, uint32_t(3)); })))))); Value c2_74986 = ({ const Value t171447 = self; ({ const Value t171448[] = {add(X_74977, Value(w_74985)), out7_74927}; invoke(t171447, NM(199), SITE(112600), t171448, uint32_t(2)); }); });
return ({ const Value t171449[] = {c2_74986, Value((num(side7_74946) * num(o_74983))), add((less(o_74983, add(e_74979, Value(0.7)), 0) ? get(c2_74986, NM(176), SITE(112601)) : ({ const Value t171450 = self; ({ const Value t171451[] = {c2_74986, side7_74946, o_74983, add(X_74977, Value(w_74985))}; invoke(t171450, NM(1172), SITE(112602), t171451, uint32_t(4)); }); })), Value(0.06))}; call(at11_74926, undefined, t171449, uint32_t(3)); });
}
// terrace 100988
Value w12539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75344 = c[0]; Value out7_75345 = c[1]; 
Value c2_75346 = get(i_75344, NM(1653), SITE(113535)); Value L2_75347 = ({ const Value t172201[] = {Value(60.0)}; construct(G.Heap_3123, t172201, uint32_t(1)); }); Value sg_75348 = get(i_75344, NM(77), SITE(113536)); Value F6_75349 = get(i_75344, NM(161), SITE(113537)); double x02_75350 = (num(({ Value t172202 = get(i_75344, NM(367), SITE(113538)); add(t172202, get(c2_75346, NM(297), SITE(113539))); })) - 0.5); Value x12_75351 = add(({ Value t172203 = get(i_75344, NM(367), SITE(113540)); add(t172203, get(c2_75346, NM(597), SITE(113541))); }), Value(0.5)); Value p0_75352 = ({ const Value t172204 = self; ({ const Value t172205[] = {get(i_75344, NM(76), SITE(113542)), out7_75345}; invoke(t172204, NM(199), SITE(113543), t172205, uint32_t(2)); }); }); Value C3_75353 = ({ const Value t172206 = self; ({ const Value t172207[] = {get(({ const Value t172208 = self; ({ const Value t172209[] = {get(i_75344, NM(76), SITE(113544)), ({ const Value t172210 = self; ({ const Value t172211[] = {p0_75352, get(i_75344, NM(367), SITE(113545))}; invoke(t172210, NM(2885), SITE(113546), t172211, uint32_t(2)); }); }), F6_75349, sg_75348}; invoke(t172208, NM(1631), SITE(113547), t172209, uint32_t(4)); }); }), NM(99), SITE(113548))}; invoke(t172206, NM(245), SITE(113549), t172207, uint32_t(1)); }); });
Value land_75355 = Value(function(w12541, "land", 2, {out7_75345, sg_75348, self}, 2)); Value pt_75356 = Value(function(w12542, "pt", 3, {out7_75345, self}, 2)); Value W6_75357 = Value(function(w12543, "W6", 2, {}, 2));
double n3_75359 = 6.0; double near11_75360 = (num(get(i_75344, NM(76), SITE(113550))) - 1.6); Value far6_75361 = add(get(i_75344, NM(76), SITE(113551)), Value(7.0));
{ double e_75387 = 0.0;
for (; (e_75387 < n3_75359); (e_75387 = (e_75387 + 1.0))) {
{
Value a2_75388 = ({ const Value t172213[] = {Value(x02_75350), x12_75351, Value((e_75387 / n3_75359))}; call(G.mix_26, undefined, t172213, uint32_t(3)); }); Value b_75389 = ({ const Value t172214[] = {Value(x02_75350), x12_75351, Value(((e_75387 + 1.0) / n3_75359))}; call(G.mix_26, undefined, t172214, uint32_t(3)); });
(void)({ Value t172215 = listed({Value(near11_75360), a2_75388, F6_75349}); Value t172216 = listed({Value(near11_75360), b_75389, F6_75349}); Value t172217 = listed({far6_75361, b_75389, F6_75349}); f12544(t172215, t172216, t172217, listed({far6_75361, a2_75388, F6_75349}), 1.03, L2_75347, pt_75356, C3_75353, W6_75357); });
(void)({ Value t172218 = f12546(Value(near11_75360), a2_75388, (-1.0), Value(0.0), F6_75349, land_75355); Value t172219 = f12546(Value(near11_75360), b_75389, (-1.0), Value(0.0), F6_75349, land_75355); Value t172220 = listed({Value(near11_75360), b_75389, F6_75349}); f12544(t172218, t172219, t172220, listed({Value(near11_75360), a2_75388, F6_75349}), 0.9, L2_75347, pt_75356, C3_75353, W6_75357); });
}
} }
for (Walk t172221(listed({listed({Value(x02_75350), Value((-1.0))}), listed({x12_75351, Value(1.0)})})); t172221.next();) { const Value t172222 = listOf(t172221.now()); Value x_75390 = element(t172222, 0.0); Value d_75391 = element(t172222, 1.0);
{
Value a2_75392 = f12546(Value(near11_75360), x_75390, 0.0, d_75391, F6_75349, land_75355); Value b_75393 = f12546(far6_75361, x_75390, 0.0, d_75391, F6_75349, land_75355);
(void)({ Value t172223 = listed({far6_75361, x_75390, F6_75349}); Value t172224 = listed({Value(near11_75360), x_75390, F6_75349}); f12544(a2_75392, b_75393, t172223, t172224, (less(d_75391, Value(0.0), 0) ? 0.84 : 0.98), L2_75347, pt_75356, C3_75353, W6_75357); });
Value q2_75394 = f12546(Value(near11_75360), x_75390, (-1.0), Value(0.0), F6_75349, land_75355);
(void)({ Value t172225 = listed({Value(near11_75360), x_75390, F6_75349}); f12544(q2_75394, a2_75392, t172225, listed({Value(near11_75360), x_75390, F6_75349}), 0.88, L2_75347, pt_75356, C3_75353, W6_75357); });
}
}
(void)({ const Value t172229 = ({ const Value t172226 = get(self, NM(278), SITE(113552)); ({ const Value t172227[] = {TX(2289), ({ const Value t172228 = L2_75347; invoke(t172228, NM(594), SITE(113553), nullptr, uint32_t(0)); })}; invoke(t172226, NM(1659), SITE(113554), t172227, uint32_t(2)); }); }); set(i_75344, NM(213), t172229, SITE(113555)); t172229; });
return undefined;
}
// u 101088
Value f12557(double m3_75499, Value c2_75487) { Globals& G = *now_; 
return ({ const Value t172430[] = {Value(({ double t172432 = (m3_75499 - num(get(c2_75487, NM(297), SITE(113718)))); (t172432 / ({ Value t172431 = get(c2_75487, NM(597), SITE(113719)); (num(t172431) - num(get(c2_75487, NM(297), SITE(113720)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t172430, uint32_t(3)); });
}
// function 104082
Value w12759(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76255 = c.fn->held_()[0];   
for (Walk t174838(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t174838.next();) { Value x_76257 = t174838.now();
(void)({ const Value t174839 = P14_76255; ({ const Value t174840[] = {({ const Value t174841[] = {x_76257, Value(210.0), add(x_76257, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx_3162, undefined, t174841, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t174839, NM(154), SITE(115059), t174840, uint32_t(3)); }); });
}
return undefined;
}
// nose 104210
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76270 = c[0]; 
(void)({ Value t174924 = ({ const Value t174923[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_3161, undefined, t174923, uint32_t(4)); }); f4036(P14_76270, t174924, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t174925 = P14_76270; ({ const Value t174926[] = {TX(1711), ({ const Value t174927[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_3161, undefined, t174927, uint32_t(4)); })}; invoke(t174925, NM(217), SITE(115078), t174926, uint32_t(2)); }); });
Value d_76271 = ({ const Value t174928[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174928, uint32_t(7)); });
(void)({ const Value t174929[] = {P14_76270, d_76271, Value(74.0), Value(94.0)}; call(G.hole2_3187, undefined, t174929, uint32_t(4)); });
(void)({ const Value t174930[] = {P14_76270, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1407), Value(0.85), Value(2.0)}; call(G.slats_3186, undefined, t174930, uint32_t(9)); });
(void)({ const Value t174931[] = {P14_76270, ({ const Value t174932[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan_3164, undefined, t174932, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_3187, undefined, t174931, uint32_t(4)); });
(void)({ const Value t174933 = P14_76270; ({ const Value t174934[] = {({ const Value t174935[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3163, undefined, t174935, uint32_t(4)); }), TX(1408)}; invoke(t174933, NM(169), SITE(115079), t174934, uint32_t(2)); }); });
(void)f4048(P14_76270, 72.0, 52.0, 4.0);
return undefined;
}
// lid 104518
Value w12792(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76329 = c[0]; 
(void)({ const Value t175321 = P14_76329; ({ const Value t175322[] = {({ const Value t175323[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3162, undefined, t175323, uint32_t(4)); }), TX(2349)}; invoke(t175321, NM(154), SITE(115194), t175322, uint32_t(2)); }); });
(void)({ const Value t175324 = P14_76329; ({ const Value t175325[] = {({ const Value t175326[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3162, undefined, t175326, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t175324, NM(154), SITE(115195), t175325, uint32_t(3)); }); });
return undefined;
}
// back 105841
Value w12892(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76559 = c[0]; 
(void)f4059(P14_76559, 123.0, 118.0, 402.0, made(SHAPE(1880), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t176543 = P14_76559; ({ const Value t176544[] = {({ const Value t176545[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx_3162, undefined, t176545, uint32_t(4)); }), TX(2317)}; invoke(t176543, NM(169), SITE(115556), t176544, uint32_t(2)); }); });
(void)f4076(P14_76559, Value(112.0), MISSING);
(void)({ const Value t176546[] = {P14_76559, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_3251, undefined, t176546, uint32_t(4)); });
for (Walk t176547(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t176547.next();) { Value x_76560 = t176547.now();
(void)({ const Value t176548 = P14_76559; ({ const Value t176549[] = {({ const Value t176550[] = {Value((num(x_76560) - 4.0)), Value(406.0), add(x_76560, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx_3162, undefined, t176550, uint32_t(5)); }), TX(22)}; invoke(t176548, NM(154), SITE(115557), t176549, uint32_t(2)); }); });
}
(void)({ const Value t176551[] = {P14_76559, Value(122.0), Value(406.0)}; call(G.tops_3241, undefined, t176551, uint32_t(3)); });
return undefined;
}
// first 105849
Value w12893(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76561 = c[0]; 
(void)({ const Value t176552 = P14_76561; ({ const Value t176553[] = {TX(8202), Value(2.6), TX(2336), Value(1.0)}; invoke(t176552, NM(156), SITE(115558), t176553, uint32_t(4)); }); });
(void)({ const Value t176554 = P14_76561; ({ const Value t176555[] = {({ const Value t176556[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx_3162, undefined, t176556, uint32_t(4)); }), TX(2304)}; invoke(t176554, NM(169), SITE(115559), t176555, uint32_t(2)); }); });
return undefined;
}
// front 108004
Value w13062(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77011 = c[0]; 
Value B8_77012 = ({ const Value t179353[] = {G.S22_3299, TX(8468)}; call(G.hull4_3293, undefined, t179353, uint32_t(2)); });
(void)({ const Value t179354 = P14_77011; ({ const Value t179355[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t179354, NM(513), SITE(116469), t179355, uint32_t(3)); }); });
(void)({ const Value t179356 = P14_77011; ({ const Value t179357[] = {({ const Value t179358[] = {TX(8469)}; call(G.m_3292, undefined, t179358, uint32_t(1)); }), TX(1408)}; invoke(t179356, NM(154), SITE(116470), t179357, uint32_t(2)); }); });
(void)({ const Value t179359 = P14_77011; ({ const Value t179360[] = {B8_77012}; invoke(t179359, NM(154), SITE(116471), t179360, uint32_t(1)); }); });
(void)({ const Value t179361[] = {P14_77011, B8_77012, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round10_3296, undefined, t179361, uint32_t(6)); });
(void)({ const Value t179362 = P14_77011; ({ const Value t179363[] = {({ const Value t179364[] = {TX(8470)}; call(G.m_3292, undefined, t179364, uint32_t(1)); }), TX(1408)}; invoke(t179362, NM(154), SITE(116472), t179363, uint32_t(2)); }); });
(void)({ const Value t179365 = P14_77011; ({ const Value t179366[] = {({ const Value t179367[] = {TX(8471)}; call(G.m_3292, undefined, t179367, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t179365, NM(192), SITE(116473), t179366, uint32_t(4)); }); });
(void)({ const Value t179368 = P14_77011; ({ const Value t179369[] = {({ const Value t179370[] = {TX(8472)}; call(G.m_3292, undefined, t179370, uint32_t(1)); }), TX(1408), Value(0.6)}; invoke(t179368, NM(154), SITE(116474), t179369, uint32_t(3)); }); });
(void)({ const Value t179371 = P14_77011; ({ const Value t179372[] = {({ const Value t179373[] = {TX(8473)}; call(G.s_3291, undefined, t179373, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179371, NM(1709), SITE(116475), t179372, uint32_t(4)); }); });
Value K_77013 = ({ const Value t179374[] = {TX(8474)}; call(G.m_3292, undefined, t179374, uint32_t(1)); });
(void)({ const Value t179375 = P14_77011; ({ const Value t179376[] = {K_77013, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(1400), Value(0.22)}), listed({Value(0.35), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t179375, NM(192), SITE(116476), t179376, uint32_t(4)); }); });
(void)({ const Value t179377 = P14_77011; ({ const Value t179378[] = {({ const Value t179379[] = {TX(8475)}; call(G.s_3291, undefined, t179379, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t179377, NM(1710), SITE(116477), t179378, uint32_t(4)); }); });
(void)({ const Value t179380 = P14_77011; ({ const Value t179381[] = {({ const Value t179382[] = {TX(8476)}; call(G.s_3291, undefined, t179382, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t179380, NM(1709), SITE(116478), t179381, uint32_t(4)); }); });
(void)({ const Value t179383 = P14_77011; ({ const Value t179384[] = {({ const Value t179385[] = {TX(8477)}; call(G.s_3291, undefined, t179385, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.6), TX(1400), Value(0.28)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t179383, NM(1710), SITE(116479), t179384, uint32_t(4)); }); });
(void)({ const Value t179386 = P14_77011; ({ const Value t179387[] = {({ const Value t179388[] = {TX(8478)}; call(G.s_3291, undefined, t179388, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.85)}; invoke(t179386, NM(156), SITE(116480), t179387, uint32_t(4)); }); });
(void)({ const Value t179389 = P14_77011; ({ const Value t179390[] = {({ const Value t179391[] = {TX(8479)}; call(G.s_3291, undefined, t179391, uint32_t(1)); }), TX(1408)}; invoke(t179389, NM(169), SITE(116481), t179390, uint32_t(2)); }); });
(void)({ const Value t179392 = P14_77011; ({ const Value t179393[] = {({ const Value t179394[] = {TX(8480)}; call(G.s_3291, undefined, t179394, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t179392, NM(169), SITE(116482), t179393, uint32_t(3)); }); });
Value L2_77014 = ({ const Value t179395[] = {TX(8481)}; call(G.s_3291, undefined, t179395, uint32_t(1)); });
(void)({ const Value t179396 = P14_77011; ({ const Value t179397[] = {L2_77014, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t179396, NM(169), SITE(116483), t179397, uint32_t(2)); }); });
(void)({ const Value t179398 = P14_77011; ({ const Value t179399[] = {L2_77014, Value(0.4), TX(2299), Value(0.9)}; invoke(t179398, NM(1709), SITE(116484), t179399, uint32_t(4)); }); });
(void)({ const Value t179400 = P14_77011; ({ const Value t179401[] = {L2_77014, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t179400, NM(1710), SITE(116485), t179401, uint32_t(4)); }); });
(void)({ const Value t179402 = P14_77011; ({ const Value t179403[] = {TX(166), ({ const Value t179404[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring3_3294, undefined, t179404, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t179402, NM(217), SITE(116486), t179403, uint32_t(3)); }); });
(void)({ const Value t179405 = P14_77011; ({ const Value t179406[] = {({ const Value t179407[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring3_3294, undefined, t179407, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t179405, NM(1709), SITE(116487), t179406, uint32_t(4)); }); });
(void)({ const Value t179408 = P14_77011; ({ const Value t179409[] = {TX(8000), ({ const Value t179410[] = {TX(8482)}; call(G.s_3291, undefined, t179410, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t179408, NM(217), SITE(116488), t179409, uint32_t(3)); }); });
{ double y_77016 = 67.6;
for (; (y_77016 < 76.4); (void)(y_77016 = (y_77016 + 1.45))) {
(void)({ const Value t179412 = P14_77011; ({ const Value t179413[] = {glue({TX(8483), Value(y_77016), TX(8484), Value(y_77016)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t179412, NM(1709), SITE(116489), t179413, uint32_t(4)); }); });
} }
(void)({ const Value t179414 = P14_77011; ({ const Value t179415[] = {TX(1711), ({ const Value t179416[] = {TX(8485)}; call(G.s_3291, undefined, t179416, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t179414, NM(217), SITE(116490), t179415, uint32_t(3)); }); });
(void)({ const Value t179417[] = {P14_77011, B8_77012, Value(44.0), Value(54.0), TX(1339), Value(0.2)}; call(G.band3_3297, undefined, t179417, uint32_t(6)); });
(void)({ const Value t179418[] = {P14_77011, B8_77012, Value(18.0), Value(30.0), TX(1339), Value(0.16)}; call(G.band3_3297, undefined, t179418, uint32_t(6)); });
(void)({ const Value t179419 = P14_77011; ({ const Value t179420[] = {({ const Value t179421[] = {TX(8486)}; call(G.s_3291, undefined, t179421, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.32)}; invoke(t179419, NM(156), SITE(116491), t179420, uint32_t(4)); }); });
Value M6_77015 = ({ const Value t179422[] = {TX(8487)}; call(G.m_3292, undefined, t179422, uint32_t(1)); });
(void)({ const Value t179423 = P14_77011; ({ const Value t179424[] = {M6_77015, TX(1408)}; invoke(t179423, NM(154), SITE(116492), t179424, uint32_t(2)); }); });
(void)({ const Value t179425 = P14_77011; ({ const Value t179426[] = {M6_77015, Value(0.5), TX(2299), Value(0.8)}; invoke(t179425, NM(156), SITE(116493), t179426, uint32_t(4)); }); });
(void)({ const Value t179427 = P14_77011; ({ const Value t179428[] = {({ const Value t179429[] = {TX(8488)}; call(G.s_3291, undefined, t179429, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t179427, NM(1710), SITE(116494), t179428, uint32_t(4)); }); });
{ double x_77017 = 32.0;
for (; (x_77017 < 70.0); (void)(x_77017 = (x_77017 + 2.4))) {
(void)({ const Value t179431 = P14_77011; ({ const Value t179432[] = {glue({TX(2295), Value(x_77017), TX(8489), Value(x_77017), TX(8490)}), Value(0.25), TX(1408), Value(0.7)}; invoke(t179431, NM(1709), SITE(116495), t179432, uint32_t(4)); }); });
} }
(void)({ const Value t179433 = P14_77011; ({ const Value t179434[] = {({ const Value t179435[] = {TX(8491)}; call(G.m_3292, undefined, t179435, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t179433, NM(154), SITE(116496), t179434, uint32_t(2)); }); });
(void)({ const Value t179436 = P14_77011; ({ const Value t179437[] = {({ const Value t179438[] = {TX(8492)}; call(G.s_3291, undefined, t179438, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t179436, NM(1709), SITE(116497), t179437, uint32_t(4)); }); });
(void)({ const Value t179439 = P14_77011; ({ const Value t179440[] = {({ const Value t179441[] = {TX(8493)}; call(G.s_3291, undefined, t179441, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t179439, NM(1709), SITE(116498), t179440, uint32_t(4)); }); });
(void)({ const Value t179442 = P14_77011; ({ const Value t179443[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t179442, NM(542), SITE(116499), t179443, uint32_t(4)); }); });
(void)({ const Value t179444 = P14_77011; ({ const Value t179445[] = {({ const Value t179446[] = {TX(8494)}; call(G.s_3291, undefined, t179446, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179444, NM(1709), SITE(116500), t179445, uint32_t(4)); }); });
return undefined;
}
// rear 108759
Value w13087(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77194 = c[0]; 
(void)({ const Value t180973 = P14_77194; ({ const Value t180974[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t180973, NM(513), SITE(117019), t180974, uint32_t(3)); }); });
(void)({ const Value t180975 = P14_77194; ({ const Value t180976[] = {({ const Value t180977[] = {TX(8834)}; call(G.m_3292, undefined, t180977, uint32_t(1)); }), TX(1408)}; invoke(t180975, NM(154), SITE(117020), t180976, uint32_t(2)); }); });
Value Q_77195 = ({ const Value t180978[] = {G.S72_3302, TX(8835)}; call(G.hull4_3293, undefined, t180978, uint32_t(2)); });
(void)({ const Value t180979 = P14_77194; ({ const Value t180980[] = {Q_77195}; invoke(t180979, NM(154), SITE(117021), t180980, uint32_t(1)); }); });
(void)({ const Value t180981[] = {P14_77194, Q_77195, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round10_3296, undefined, t180981, uint32_t(6)); });
(void)({ const Value t180982 = P14_77194; ({ const Value t180983[] = {({ const Value t180984[] = {TX(8836)}; call(G.m_3292, undefined, t180984, uint32_t(1)); }), TX(1408)}; invoke(t180982, NM(154), SITE(117022), t180983, uint32_t(2)); }); });
(void)({ const Value t180985 = P14_77194; ({ const Value t180986[] = {({ const Value t180987[] = {TX(8837)}; call(G.m_3292, undefined, t180987, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t180985, NM(192), SITE(117023), t180986, uint32_t(4)); }); });
{ double y_77198 = 102.4;
for (; (y_77198 < 120.0); (void)(y_77198 = (y_77198 + 1.6))) {
(void)({ const Value t180989 = P14_77194; ({ const Value t180990[] = {glue({TX(2295), Value((-(50.0 - ((y_77198 - 101.0) * 0.5)))), TX(25), Value(y_77198), TX(8427), Value((50.0 - ((y_77198 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t180989, NM(156), SITE(117024), t180990, uint32_t(4)); }); });
} }
(void)({ const Value t180991 = P14_77194; ({ const Value t180992[] = {({ const Value t180993[] = {TX(8838)}; call(G.s_3291, undefined, t180993, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.28)})})}; invoke(t180991, NM(1710), SITE(117025), t180992, uint32_t(4)); }); });
(void)({ const Value t180994 = P14_77194; ({ const Value t180995[] = {({ const Value t180996[] = {TX(8839)}; call(G.s_3291, undefined, t180996, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180994, NM(1710), SITE(117026), t180995, uint32_t(4)); }); });
(void)({ const Value t180997 = P14_77194; ({ const Value t180998[] = {TX(8840), Value(1.5), TX(1408)}; invoke(t180997, NM(156), SITE(117027), t180998, uint32_t(3)); }); });
(void)({ const Value t180999 = P14_77194; ({ const Value t181000[] = {TX(8841), Value(0.8), TX(1408)}; invoke(t180999, NM(156), SITE(117028), t181000, uint32_t(3)); }); });
(void)({ const Value t181001 = P14_77194; ({ const Value t181002[] = {TX(8842), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t181001, NM(156), SITE(117029), t181002, uint32_t(3)); }); });
Value K_77196 = ({ const Value t181003[] = {TX(8843)}; call(G.m_3292, undefined, t181003, uint32_t(1)); });
(void)({ const Value t181004 = P14_77194; ({ const Value t181005[] = {K_77196, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1400), Value(0.16)}), listed({Value(0.5), TX(1339), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t181004, NM(192), SITE(117030), t181005, uint32_t(4)); }); });
(void)({ const Value t181006 = P14_77194; ({ const Value t181007[] = {({ const Value t181008[] = {TX(8844)}; call(G.s_3291, undefined, t181008, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.8)}; invoke(t181006, NM(1709), SITE(117031), t181007, uint32_t(4)); }); });
(void)({ const Value t181009 = P14_77194; ({ const Value t181010[] = {TX(8845), Value(0.5), TX(2299), Value(0.85)}; invoke(t181009, NM(156), SITE(117032), t181010, uint32_t(4)); }); });
(void)({ const Value t181011 = P14_77194; ({ const Value t181012[] = {({ const Value t181013[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box4_3295, undefined, t181013, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t181011, NM(154), SITE(117033), t181012, uint32_t(2)); }); });
(void)({ const Value t181014 = P14_77194; ({ const Value t181015[] = {TX(1405), ({ const Value t181016[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box4_3295, undefined, t181016, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t181014, NM(217), SITE(117034), t181015, uint32_t(3)); }); });
{ double x_77199 = (-18.0);
for (; (x_77199 < 19.0); (void)(x_77199 = (x_77199 + 1.8))) {
(void)({ const Value t181018 = P14_77194; ({ const Value t181019[] = {glue({TX(2295), Value(x_77199), TX(8846)}), Value(0.18), TX(1408), Value(0.3)}; invoke(t181018, NM(156), SITE(117035), t181019, uint32_t(4)); }); });
} }
Value L2_77197 = ({ const Value t181020[] = {TX(8847)}; call(G.s_3291, undefined, t181020, uint32_t(1)); });
(void)({ const Value t181021 = P14_77194; ({ const Value t181022[] = {L2_77197, TX(1408)}; invoke(t181021, NM(169), SITE(117036), t181022, uint32_t(2)); }); });
(void)({ const Value t181023 = P14_77194; ({ const Value t181024[] = {L2_77197, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t181023, NM(1710), SITE(117037), t181024, uint32_t(4)); }); });
(void)({ const Value t181025 = P14_77194; ({ const Value t181026[] = {L2_77197, Value(0.7), TX(1408), Value(0.95)}; invoke(t181025, NM(1709), SITE(117038), t181026, uint32_t(4)); }); });
(void)({ const Value t181027 = P14_77194; ({ const Value t181028[] = {TX(1711), ({ const Value t181029[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring3_3294, undefined, t181029, uint32_t(3)); })}; invoke(t181027, NM(217), SITE(117039), t181028, uint32_t(2)); }); });
(void)({ const Value t181030 = P14_77194; ({ const Value t181031[] = {TX(23), ({ const Value t181032[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring3_3294, undefined, t181032, uint32_t(3)); })}; invoke(t181030, NM(217), SITE(117040), t181031, uint32_t(2)); }); });
(void)({ const Value t181033 = P14_77194; ({ const Value t181034[] = {TX(23), ({ const Value t181035[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring3_3294, undefined, t181035, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t181033, NM(217), SITE(117041), t181034, uint32_t(3)); }); });
(void)({ const Value t181036 = P14_77194; ({ const Value t181037[] = {TX(2329), ({ const Value t181038[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring3_3294, undefined, t181038, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t181036, NM(217), SITE(117042), t181037, uint32_t(3)); }); });
(void)({ const Value t181039 = P14_77194; ({ const Value t181040[] = {({ const Value t181041[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring3_3294, undefined, t181041, uint32_t(3)); }), Value(0.8), TX(8024), Value(0.8)}; invoke(t181039, NM(1709), SITE(117043), t181040, uint32_t(4)); }); });
for (Walk t181042(listed({Value(57.2), Value(36.4), Value(25.8)})); t181042.next();) { Value x_77200 = t181042.now();
{ double i_77201 = (-3.0);
for (; (i_77201 < 4.0); (i_77201 = (i_77201 + 1.0))) {
{
double h4_77202 = std::sqrt((20.0 - (({ double t181044 = i_77201; (t181044 * i_77201); }) * 1.44)));
(void)({ const Value t181045 = P14_77194; ({ const Value t181046[] = {glue({TX(2295), add(x_77200, Value((i_77201 * 1.2))), TX(25), Value((81.2 - (h4_77202 * 0.8))), TX(8771), Value((81.2 + (h4_77202 * 0.8)))}), Value(0.2), TX(1408), Value(0.3)}; invoke(t181045, NM(1709), SITE(117044), t181046, uint32_t(4)); }); });
}
} }
}
for (Walk t181047(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t181047.next();) { Value x_77203 = t181047.now();
(void)({ const Value t181048 = P14_77194; ({ const Value t181049[] = {({ const Value t181050[] = {x_77203, Value(81.2), Value(4.6)}; call(G.ring3_3294, undefined, t181050, uint32_t(3)); }), Value(0.3), TX(1551), Value(0.16)}; invoke(t181048, NM(1709), SITE(117045), t181049, uint32_t(4)); }); });
}
(void)({ const Value t181051 = P14_77194; ({ const Value t181052[] = {({ const Value t181053[] = {TX(8848)}; call(G.s_3291, undefined, t181053, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t181051, NM(1709), SITE(117046), t181052, uint32_t(4)); }); });
(void)({ const Value t181054 = P14_77194; ({ const Value t181055[] = {({ const Value t181056[] = {TX(8849)}; call(G.s_3291, undefined, t181056, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.6), TX(1400), Value(0.34)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t181054, NM(1710), SITE(117047), t181055, uint32_t(4)); }); });
(void)({ const Value t181057 = P14_77194; ({ const Value t181058[] = {({ const Value t181059[] = {TX(8850)}; call(G.s_3291, undefined, t181059, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t181057, NM(1709), SITE(117048), t181058, uint32_t(4)); }); });
(void)({ const Value t181060[] = {P14_77194, Q_77195, Value(66.0), Value(74.6), TX(1339), Value(0.42)}; call(G.band3_3297, undefined, t181060, uint32_t(6)); });
(void)({ const Value t181061 = P14_77194; ({ const Value t181062[] = {({ const Value t181063[] = {TX(8851)}; call(G.m_3292, undefined, t181063, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.45)})})}; invoke(t181061, NM(192), SITE(117049), t181062, uint32_t(4)); }); });
(void)({ const Value t181064 = P14_77194; ({ const Value t181065[] = {({ const Value t181066[] = {TX(8852)}; call(G.s_3291, undefined, t181066, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(1400), Value(0.06)}), listed({Value(0.6), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1621), Value(0.4)})})}; invoke(t181064, NM(1710), SITE(117050), t181065, uint32_t(4)); }); });
(void)({ const Value t181067 = P14_77194; ({ const Value t181068[] = {({ const Value t181069[] = {TX(8853)}; call(G.m_3292, undefined, t181069, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t181067, NM(192), SITE(117051), t181068, uint32_t(4)); }); });
(void)({ const Value t181070 = P14_77194; ({ const Value t181071[] = {({ const Value t181072[] = {TX(8854)}; call(G.s_3291, undefined, t181072, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t181070, NM(156), SITE(117052), t181071, uint32_t(4)); }); });
(void)({ const Value t181073 = P14_77194; ({ const Value t181074[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t181073, NM(542), SITE(117053), t181074, uint32_t(4)); }); });
(void)({ const Value t181075[] = {P14_77194, Q_77195, Value(34.0), Value(42.0), TX(1339), Value(0.3)}; call(G.band3_3297, undefined, t181075, uint32_t(6)); });
(void)({ const Value t181076 = P14_77194; ({ const Value t181077[] = {({ const Value t181078[] = {TX(8855)}; call(G.s_3291, undefined, t181078, uint32_t(1)); }), TX(1408)}; invoke(t181076, NM(154), SITE(117054), t181077, uint32_t(2)); }); });
(void)({ const Value t181079 = P14_77194; ({ const Value t181080[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t181079, NM(709), SITE(117055), t181080, uint32_t(5)); }); });
(void)({ const Value t181081 = P14_77194; ({ const Value t181082[] = {({ const Value t181083[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring3_3294, undefined, t181083, uint32_t(4)); }), Value(0.5), TX(1407), Value(0.9)}; invoke(t181081, NM(156), SITE(117056), t181082, uint32_t(4)); }); });
if (!truthy(get(get(P14_77194, NM(80), SITE(117057)), NM(946), SITE(117058)))) {
{
Value W6_77204 = ({ const Value t181084[] = {TX(8856)}; call(G.m_3292, undefined, t181084, uint32_t(1)); });
(void)({ const Value t181085 = P14_77194; ({ const Value t181086[] = {W6_77204}; invoke(t181085, NM(154), SITE(117059), t181086, uint32_t(1)); }); });
(void)({ const Value t181087 = P14_77194; ({ const Value t181088[] = {W6_77204, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.7), TX(1400), Value(0.24)}), listed({Value(0.86), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t181087, NM(192), SITE(117060), t181088, uint32_t(4)); }); });
(void)({ const Value t181089 = P14_77194; ({ const Value t181090[] = {W6_77204, Value(0.4), TX(2299), Value(0.75)}; invoke(t181089, NM(156), SITE(117061), t181090, uint32_t(4)); }); });
(void)({ const Value t181091 = P14_77194; ({ const Value t181092[] = {({ const Value t181093[] = {TX(8857)}; call(G.s_3291, undefined, t181093, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t181091, NM(1709), SITE(117062), t181092, uint32_t(4)); }); });
(void)({ const Value t181094 = P14_77194; ({ const Value t181095[] = {TX(8858), Value(0.3), TX(2299), Value(0.5)}; invoke(t181094, NM(1709), SITE(117063), t181095, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 110604
Value w13173(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77781 = c[0]; 
(void)({ const Value t184688 = P14_77781; ({ const Value t184689[] = {({ const Value t184690[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box5_3321, undefined, t184690, uint32_t(4)); }), TX(1408)}; invoke(t184688, NM(154), SITE(118299), t184689, uint32_t(2)); }); });
(void)({ const Value t184691 = P14_77781; ({ const Value t184692[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t184691, NM(513), SITE(118300), t184692, uint32_t(3)); }); });
(void)({ const Value t184693 = P14_77781; ({ const Value t184694[] = {({ const Value t184695[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box5_3321, undefined, t184695, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t184693, NM(192), SITE(118301), t184694, uint32_t(4)); }); });
(void)({ const Value t184696 = P14_77781; ({ const Value t184697[] = {({ const Value t184698[] = {G.E56r_3350}; call(G.half2_3316, undefined, t184698, uint32_t(1)); }), TX(2304)}; invoke(t184696, NM(154), SITE(118302), t184697, uint32_t(2)); }); });
(void)({ const Value t184699 = P14_77781; ({ const Value t184700[] = {({ const Value t184701[] = {TX(9470)}; call(G.half2_3316, undefined, t184701, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t184699, NM(192), SITE(118303), t184700, uint32_t(4)); }); });
(void)({ const Value t184702 = P14_77781; ({ const Value t184703[] = {({ const Value t184704[] = {TX(9471)}; call(G.arch_3317, undefined, t184704, uint32_t(1)); }), Value(0.5), TX(2318), Value(0.5)}; invoke(t184702, NM(156), SITE(118304), t184703, uint32_t(4)); }); });
(void)({ const Value t184705 = P14_77781; ({ const Value t184706[] = {({ const Value t184707[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box5_3321, undefined, t184707, uint32_t(5)); }), TX(1408)}; invoke(t184705, NM(154), SITE(118305), t184706, uint32_t(2)); }); });
(void)({ const Value t184708 = P14_77781; ({ const Value t184709[] = {({ const Value t184710[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box5_3321, undefined, t184710, uint32_t(5)); }), TX(1408)}; invoke(t184708, NM(154), SITE(118306), t184709, uint32_t(2)); }); });
(void)({ const Value t184711 = P14_77781; ({ const Value t184712[] = {({ const Value t184713[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box5_3321, undefined, t184713, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t184711, NM(192), SITE(118307), t184712, uint32_t(4)); }); });
(void)({ const Value t184714 = P14_77781; ({ const Value t184715[] = {({ const Value t184716[] = {TX(9472)}; call(G.shut_3318, undefined, t184716, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t184714, NM(1710), SITE(118308), t184715, uint32_t(4)); }); });
(void)({ const Value t184717 = P14_77781; ({ const Value t184718[] = {({ const Value t184719[] = {TX(9473)}; call(G.run4_3319, undefined, t184719, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t184717, NM(1709), SITE(118309), t184718, uint32_t(4)); }); });
(void)({ const Value t184720 = P14_77781; ({ const Value t184721[] = {({ const Value t184722[] = {TX(9474)}; call(G.half2_3316, undefined, t184722, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t184720, NM(192), SITE(118310), t184721, uint32_t(4)); }); });
Value b_77782 = ({ const Value t184723[] = {TX(9475)}; call(G.half2_3316, undefined, t184723, uint32_t(1)); });
(void)({ const Value t184724 = P14_77781; ({ const Value t184725[] = {b_77782}; invoke(t184724, NM(154), SITE(118311), t184725, uint32_t(1)); }); });
(void)({ const Value t184726 = P14_77781; ({ const Value t184727[] = {b_77782, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.2), TX(1621), Value(0.4)}), listed({Value(0.42), TX(1621), Value(0.05)}), listed({Value(0.6), TX(1339), Value(0.0)}), listed({Value(0.82), TX(1339), Value(0.1)}), listed({Value(0.9), TX(1339), Value(0.42)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t184726, NM(192), SITE(118312), t184727, uint32_t(4)); }); });
(void)({ const Value t184728 = P14_77781; ({ const Value t184729[] = {b_77782, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1621), Value(0.65)}), listed({Value(0.08), TX(1621), Value(0.25)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(0.92), TX(1621), Value(0.25)}), listed({Value(1.0), TX(1621), Value(0.65)})})}; invoke(t184728, NM(1708), SITE(118313), t184729, uint32_t(4)); }); });
(void)({ const Value t184730 = P14_77781; ({ const Value t184731[] = {({ const Value t184732[] = {TX(9476)}; call(G.half2_3316, undefined, t184732, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1400), Value(0.34)}), listed({Value(0.75), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t184730, NM(192), SITE(118314), t184731, uint32_t(4)); }); });
(void)({ const Value t184733 = P14_77781; ({ const Value t184734[] = {({ const Value t184735[] = {TX(9477)}; call(G.arch_3317, undefined, t184735, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.28)}; invoke(t184733, NM(156), SITE(118315), t184734, uint32_t(4)); }); });
(void)({ const Value t184736 = P14_77781; ({ const Value t184737[] = {({ const Value t184738[] = {TX(9478)}; call(G.run4_3319, undefined, t184738, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t184736, NM(1709), SITE(118316), t184737, uint32_t(4)); }); });
(void)({ const Value t184739 = P14_77781; ({ const Value t184740[] = {({ const Value t184741[] = {TX(9479)}; call(G.run4_3319, undefined, t184741, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t184739, NM(1709), SITE(118317), t184740, uint32_t(4)); }); });
(void)({ const Value t184742 = P14_77781; ({ const Value t184743[] = {({ const Value t184744[] = {TX(9480)}; call(G.half2_3316, undefined, t184744, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t184742, NM(192), SITE(118318), t184743, uint32_t(4)); }); });
(void)({ const Value t184745 = P14_77781; ({ const Value t184746[] = {({ const Value t184747[] = {TX(9481)}; call(G.arch_3317, undefined, t184747, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.85)}; invoke(t184745, NM(156), SITE(118319), t184746, uint32_t(4)); }); });
(void)({ const Value t184748 = P14_77781; ({ const Value t184749[] = {({ const Value t184750[] = {TX(9482)}; call(G.arch_3317, undefined, t184750, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t184748, NM(156), SITE(118320), t184749, uint32_t(4)); }); });
(void)({ const Value t184751 = P14_77781; ({ const Value t184752[] = {({ const Value t184753[] = {TX(9483)}; call(G.arch_3317, undefined, t184753, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.3)}; invoke(t184751, NM(156), SITE(118321), t184752, uint32_t(4)); }); });
(void)({ const Value t184754 = P14_77781; ({ const Value t184755[] = {({ const Value t184756[] = {TX(9484)}; call(G.half2_3316, undefined, t184756, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.12)})})}; invoke(t184754, NM(192), SITE(118322), t184755, uint32_t(4)); }); });
(void)({ const Value t184757 = P14_77781; ({ const Value t184758[] = {({ const Value t184759[] = {TX(9485)}; call(G.half2_3316, undefined, t184759, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1621), Value(0.12)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t184757, NM(192), SITE(118323), t184758, uint32_t(4)); }); });
(void)({ const Value t184760 = P14_77781; ({ const Value t184761[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t184760, NM(542), SITE(118324), t184761, uint32_t(4)); }); });
(void)({ const Value t184762 = P14_77781; ({ const Value t184763[] = {({ const Value t184764[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov2_3320, undefined, t184764, uint32_t(3)); }), TX(2304)}; invoke(t184762, NM(154), SITE(118325), t184763, uint32_t(2)); }); });
(void)({ const Value t184765 = P14_77781; ({ const Value t184766[] = {({ const Value t184767[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box5_3321, undefined, t184767, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t184765, NM(154), SITE(118326), t184766, uint32_t(3)); }); });
(void)({ const Value t184768 = P14_77781; ({ const Value t184769[] = {TX(1405), ({ const Value t184770[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box5_3321, undefined, t184770, uint32_t(5)); }), TX(8024)}; invoke(t184768, NM(217), SITE(118327), t184769, uint32_t(3)); }); });
Value L2_77783 = TX(9486);
(void)({ const Value t184771 = P14_77781; ({ const Value t184772[] = {({ const Value t184773[] = {TX(9487)}; call(G.shut_3318, undefined, t184773, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t184771, NM(169), SITE(118328), t184772, uint32_t(3)); }); });
(void)({ const Value t184774 = P14_77781; ({ const Value t184775[] = {TX(23), ({ const Value t184776[] = {L2_77783}; call(G.shut_3318, undefined, t184776, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t184774, NM(217), SITE(118329), t184775, uint32_t(3)); }); });
(void)({ const Value t184777 = P14_77781; ({ const Value t184778[] = {TX(1711), ({ const Value t184779[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov2_3320, undefined, t184779, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t184777, NM(217), SITE(118330), t184778, uint32_t(3)); }); });
(void)({ const Value t184780 = P14_77781; ({ const Value t184781[] = {TX(2329), ({ const Value t184782[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov2_3320, undefined, t184782, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t184780, NM(217), SITE(118331), t184781, uint32_t(3)); }); });
(void)({ const Value t184783 = P14_77781; ({ const Value t184784[] = {({ const Value t184785[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov2_3320, undefined, t184785, uint32_t(4)); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t184783, NM(1709), SITE(118332), t184784, uint32_t(4)); }); });
(void)({ const Value t184786 = P14_77781; ({ const Value t184787[] = {({ const Value t184788[] = {L2_77783}; call(G.shut_3318, undefined, t184788, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t184786, NM(1710), SITE(118333), t184787, uint32_t(4)); }); });
(void)({ const Value t184789 = P14_77781; ({ const Value t184790[] = {({ const Value t184791[] = {TX(9488)}; call(G.shut_3318, undefined, t184791, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t184789, NM(169), SITE(118334), t184790, uint32_t(2)); }); });
(void)({ const Value t184792 = P14_77781; ({ const Value t184793[] = {({ const Value t184794[] = {TX(9489)}; call(G.shut_3318, undefined, t184794, uint32_t(1)); }), TX(1408)}; invoke(t184792, NM(154), SITE(118335), t184793, uint32_t(2)); }); });
(void)({ const Value t184795 = P14_77781; ({ const Value t184796[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t184795, NM(709), SITE(118336), t184796, uint32_t(5)); }); });
(void)({ const Value t184797 = P14_77781; ({ const Value t184798[] = {({ const Value t184799[] = {TX(9490)}; call(G.run4_3319, undefined, t184799, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.75)}; invoke(t184797, NM(1709), SITE(118337), t184798, uint32_t(4)); }); });
(void)({ const Value t184800 = P14_77781; ({ const Value t184801[] = {({ const Value t184802[] = {TX(9491)}; call(G.run4_3319, undefined, t184802, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184800, NM(1709), SITE(118338), t184801, uint32_t(4)); }); });
return undefined;
}
// sp 114612
Value f13347(Value a2_78671, Value w_78672, Value P14_78669) { 
double q2_78673 = ((num(a2_78671) * M_PI) / 180.0); double c2_78674 = std::cos(q2_78673); double s2_78675 = std::sin(q2_78673); Value d_78677 = glue({TX(2295), f13348(4.0, 2.4, c2_78674, s2_78675), TX(2296), f13348(15.0, 1.5, c2_78674, s2_78675), TX(8002), f13348(18.0, 1.6, c2_78674, s2_78675), TX(183), f13348(19.4, 3.8, c2_78674, s2_78675), TX(2296), f13348(19.4, (-3.8), c2_78674, s2_78675), TX(8002), f13348(18.0, (-1.6), c2_78674, s2_78675), TX(183), f13348(15.0, (-1.5), c2_78674, s2_78675), TX(2296), f13348(4.0, (-2.4), c2_78674, s2_78675), TX(2297)});
(void)({ const Value t192105 = P14_78669; ({ const Value t192106[] = {d_78677, TX(2317)}; invoke(t192105, NM(154), SITE(120997), t192106, uint32_t(2)); }); });
(void)({ const Value t192107 = P14_78669; ({ const Value t192108[] = {d_78677, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t192107, NM(192), SITE(120998), t192108, uint32_t(4)); }); });
(void)({ const Value t192109 = P14_78669; ({ const Value t192110[] = {d_78677, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t192109, NM(156), SITE(120999), t192110, uint32_t(4)); }); });
(void)({ const Value t192111 = P14_78669; ({ const Value t192112[] = {glue({TX(2295), f13348(5.0, 0.0, c2_78674, s2_78675), TX(2296), f13348(16.0, 0.0, c2_78674, s2_78675)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t192111, NM(156), SITE(121000), t192112, uint32_t(4)); }); });
return undefined;
}
// front 116479
Value w13415(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79169 = c[0]; 
Value D9_79170 = ({ const Value t195302[] = {G.F39_3438}; call(G.sym_3368, undefined, t195302, uint32_t(1)); });
(void)({ const Value t195303 = P14_79169; ({ const Value t195304[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t195303, NM(513), SITE(122249), t195304, uint32_t(3)); }); });
(void)({ const Value t195305 = P14_79169; ({ const Value t195306[] = {TX(11593), TX(1400)}; invoke(t195305, NM(169), SITE(122250), t195306, uint32_t(2)); }); });
(void)({ const Value t195307 = P14_79169; ({ const Value t195308[] = {TX(11591), TX(1400)}; invoke(t195307, NM(154), SITE(122251), t195308, uint32_t(2)); }); });
(void)({ const Value t195309[] = {P14_79169, Value(118.0), Value(13.0), Value(22.0)}; call(G.under5_3374, undefined, t195309, uint32_t(4)); });
(void)({ const Value t195310 = P14_79169; ({ const Value t195311[] = {D9_79170}; invoke(t195310, NM(154), SITE(122252), t195311, uint32_t(1)); }); });
(void)({ const Value t195312[] = {P14_79169, D9_79170, Value(88.5), Value(19.0), Value(141.5)}; call(G.round11_3372, undefined, t195312, uint32_t(5)); });
Value W6_79171 = TX(11594);
(void)({ const Value t195313[] = {P14_79169, W6_79171, TX(11595), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_3375, undefined, t195313, uint32_t(6)); });
(void)({ const Value t195314 = P14_79169; ({ const Value t195315[] = {({ const Value t195316[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box6_3371, undefined, t195316, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t195314, NM(154), SITE(122253), t195315, uint32_t(3)); }); });
(void)({ const Value t195317 = P14_79169; ({ const Value t195318[] = {TX(11596), Value(0.9), TX(1408), Value(1.0)}; invoke(t195317, NM(156), SITE(122254), t195318, uint32_t(4)); }); });
(void)({ const Value t195319 = P14_79169; ({ const Value t195320[] = {({ const Value t195321[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_3370, undefined, t195321, uint32_t(3)); }), TX(1408)}; invoke(t195319, NM(154), SITE(122255), t195320, uint32_t(2)); }); });
(void)({ const Value t195322 = P14_79169; ({ const Value t195323[] = {({ const Value t195324[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_3370, undefined, t195324, uint32_t(3)); }), TX(1408)}; invoke(t195322, NM(154), SITE(122256), t195323, uint32_t(2)); }); });
Value N8_79172 = TX(11597);
(void)({ const Value t195325 = P14_79169; ({ const Value t195326[] = {N8_79172, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t195325, NM(192), SITE(122257), t195326, uint32_t(4)); }); });
(void)({ const Value t195327 = P14_79169; ({ const Value t195328[] = {TX(11598), Value(0.5), TX(2299), Value(0.8)}; invoke(t195327, NM(1709), SITE(122258), t195328, uint32_t(4)); }); });
(void)({ const Value t195329 = P14_79169; ({ const Value t195330[] = {TX(11599), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.34)}), listed({Value(0.7), TX(1400), Value(0.16)}), listed({Value(1.0), TX(1400), Value(0.02)})})}; invoke(t195329, NM(1710), SITE(122259), t195330, uint32_t(4)); }); });
(void)({ const Value t195331 = P14_79169; ({ const Value t195332[] = {TX(11600), Value(0.45), TX(1339), Value(0.6)}; invoke(t195331, NM(1709), SITE(122260), t195332, uint32_t(4)); }); });
Value V3_79173 = TX(11601);
(void)({ const Value t195333 = P14_79169; ({ const Value t195334[] = {V3_79173, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t195333, NM(169), SITE(122261), t195334, uint32_t(2)); }); });
{ double x_79178 = 5.0;
for (; (x_79178 < 30.0); (void)(x_79178 = (x_79178 + 1.5))) {
(void)({ const Value t195336 = P14_79169; ({ const Value t195337[] = {glue({TX(2295), Value(x_79178), TX(11602), Value((x_79178 + 0.4)), TX(11603)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t195336, NM(1709), SITE(122262), t195337, uint32_t(4)); }); });
} }
(void)({ const Value t195338 = P14_79169; ({ const Value t195339[] = {V3_79173, Value(0.45), TX(2299), Value(0.8)}; invoke(t195338, NM(1709), SITE(122263), t195339, uint32_t(4)); }); });
(void)({ const Value t195340 = P14_79169; ({ const Value t195341[] = {TX(11604), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1400), Value(0.7)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t195340, NM(1710), SITE(122264), t195341, uint32_t(4)); }); });
(void)({ const Value t195342 = P14_79169; ({ const Value t195343[] = {TX(11605), Value(0.5), TX(1400), Value(0.4)}; invoke(t195342, NM(156), SITE(122265), t195343, uint32_t(4)); }); });
(void)({ const Value t195344 = P14_79169; ({ const Value t195345[] = {TX(11606), TX(1408), Value(0.85)}; invoke(t195344, NM(154), SITE(122266), t195345, uint32_t(3)); }); });
(void)({ const Value t195346 = P14_79169; ({ const Value t195347[] = {TX(11606), Value(0.4), TX(2299), Value(0.6)}; invoke(t195346, NM(156), SITE(122267), t195347, uint32_t(4)); }); });
(void)({ const Value t195348 = P14_79169; ({ const Value t195349[] = {TX(11607), Value(0.55), TX(2299), Value(0.85)}; invoke(t195348, NM(156), SITE(122268), t195349, uint32_t(4)); }); });
Value G14_79174 = TX(11608);
(void)({ const Value t195350 = P14_79169; ({ const Value t195351[] = {TX(11609), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t195350, NM(192), SITE(122269), t195351, uint32_t(4)); }); });
(void)({ const Value t195352 = P14_79169; ({ const Value t195353[] = {G14_79174, TX(1408)}; invoke(t195352, NM(154), SITE(122270), t195353, uint32_t(2)); }); });
(void)({ const Value t195354[] = {P14_79169, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh_3439, undefined, t195354, uint32_t(6)); });
(void)({ const Value t195355 = P14_79169; ({ const Value t195356[] = {G14_79174, Value(0.5), TX(2299), Value(0.8)}; invoke(t195355, NM(156), SITE(122271), t195356, uint32_t(4)); }); });
(void)({ const Value t195357 = P14_79169; ({ const Value t195358[] = {TX(11610), Value(0.45), TX(2299), Value(0.7)}; invoke(t195357, NM(1709), SITE(122272), t195358, uint32_t(4)); }); });
Value L2_79175 = TX(11611);
(void)({ const Value t195359 = P14_79169; ({ const Value t195360[] = {L2_79175, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t195359, NM(169), SITE(122273), t195360, uint32_t(2)); }); });
(void)({ const Value t195361 = P14_79169; ({ const Value t195362[] = {TX(11612), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t195361, NM(169), SITE(122274), t195362, uint32_t(2)); }); });
(void)({ const Value t195363 = P14_79169; ({ const Value t195364[] = {TX(11613), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t195363, NM(169), SITE(122275), t195364, uint32_t(2)); }); });
(void)({ const Value t195365 = P14_79169; ({ const Value t195366[] = {TX(166), ({ const Value t195367[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_3370, undefined, t195367, uint32_t(3)); })}; invoke(t195365, NM(217), SITE(122276), t195366, uint32_t(2)); }); });
(void)({ const Value t195368 = P14_79169; ({ const Value t195369[] = {TX(8000), ({ const Value t195370[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box6_3371, undefined, t195370, uint32_t(5)); })}; invoke(t195368, NM(217), SITE(122277), t195369, uint32_t(2)); }); });
{ double x_79179 = 42.0;
for (; (x_79179 < 57.0); (void)(x_79179 = (x_79179 + 1.4))) {
(void)({ const Value t195372 = P14_79169; ({ const Value t195373[] = {glue({TX(2295), Value(x_79179), TX(11614), Value(x_79179), TX(11451)}), Value(0.18), TX(2318), Value(0.5)}; invoke(t195372, NM(1709), SITE(122278), t195373, uint32_t(4)); }); });
} }
(void)({ const Value t195374 = P14_79169; ({ const Value t195375[] = {TX(1711), TX(11615), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t195374, NM(217), SITE(122279), t195375, uint32_t(3)); }); });
(void)({ const Value t195376 = P14_79169; ({ const Value t195377[] = {TX(11616), Value(0.5), TX(1408), Value(0.85)}; invoke(t195376, NM(1709), SITE(122280), t195377, uint32_t(4)); }); });
(void)({ const Value t195378 = P14_79169; ({ const Value t195379[] = {L2_79175, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t195378, NM(1710), SITE(122281), t195379, uint32_t(4)); }); });
(void)({ const Value t195380 = P14_79169; ({ const Value t195381[] = {L2_79175, Value(0.5), TX(2299), Value(0.85)}; invoke(t195380, NM(1709), SITE(122282), t195381, uint32_t(4)); }); });
(void)({ const Value t195382 = P14_79169; ({ const Value t195383[] = {TX(11617), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t195382, NM(192), SITE(122283), t195383, uint32_t(4)); }); });
(void)({ const Value t195384 = P14_79169; ({ const Value t195385[] = {TX(11618), Value(0.45), TX(2299), Value(0.7)}; invoke(t195384, NM(1709), SITE(122284), t195385, uint32_t(4)); }); });
(void)({ const Value t195386 = P14_79169; ({ const Value t195387[] = {TX(11619), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1400), Value(0.08)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t195386, NM(1710), SITE(122285), t195387, uint32_t(4)); }); });
(void)({ const Value t195388 = P14_79169; ({ const Value t195389[] = {TX(11620), Value(0.4), TX(2299), Value(0.5)}; invoke(t195388, NM(1709), SITE(122286), t195389, uint32_t(4)); }); });
Value O2_79176 = TX(11621);
(void)({ const Value t195390 = P14_79169; ({ const Value t195391[] = {O2_79176, TX(1408)}; invoke(t195390, NM(169), SITE(122287), t195391, uint32_t(2)); }); });
(void)({ const Value t195392[] = {P14_79169, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh_3439, undefined, t195392, uint32_t(6)); });
(void)({ const Value t195393 = P14_79169; ({ const Value t195394[] = {O2_79176, Value(0.45), TX(2299), Value(0.8)}; invoke(t195393, NM(1709), SITE(122288), t195394, uint32_t(4)); }); });
(void)({ const Value t195395 = P14_79169; ({ const Value t195396[] = {({ const Value t195397[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3370, undefined, t195397, uint32_t(3)); }), TX(1400)}; invoke(t195395, NM(169), SITE(122289), t195396, uint32_t(2)); }); });
(void)({ const Value t195398 = P14_79169; ({ const Value t195399[] = {({ const Value t195400[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3370, undefined, t195400, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t195398, NM(1709), SITE(122290), t195399, uint32_t(4)); }); });
(void)({ const Value t195401 = P14_79169; ({ const Value t195402[] = {({ const Value t195403[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_3370, undefined, t195403, uint32_t(3)); }), TX(1408)}; invoke(t195401, NM(169), SITE(122291), t195402, uint32_t(2)); }); });
(void)({ const Value t195404 = P14_79169; ({ const Value t195405[] = {({ const Value t195406[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_3370, undefined, t195406, uint32_t(3)); }), TX(1407)}; invoke(t195404, NM(169), SITE(122292), t195405, uint32_t(2)); }); });
(void)({ const Value t195407 = P14_79169; ({ const Value t195408[] = {({ const Value t195409[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3370, undefined, t195409, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t195407, NM(169), SITE(122293), t195408, uint32_t(2)); }); });
(void)({ const Value t195410 = P14_79169; ({ const Value t195411[] = {({ const Value t195412[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3370, undefined, t195412, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(1551), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t195410, NM(1710), SITE(122294), t195411, uint32_t(4)); }); });
(void)({ const Value t195413 = P14_79169; ({ const Value t195414[] = {TX(11622), Value(0.25), TX(2318), Value(0.6)}; invoke(t195413, NM(1709), SITE(122295), t195414, uint32_t(4)); }); });
(void)({ const Value t195415 = P14_79169; ({ const Value t195416[] = {({ const Value t195417[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_3370, undefined, t195417, uint32_t(3)); }), Value(0.25), TX(2318), Value(0.6)}; invoke(t195415, NM(1709), SITE(122296), t195416, uint32_t(4)); }); });
Value M6_79177 = TX(11623);
(void)({ const Value t195418 = P14_79169; ({ const Value t195419[] = {M6_79177, TX(1408)}; invoke(t195418, NM(154), SITE(122297), t195419, uint32_t(2)); }); });
(void)({ const Value t195420 = P14_79169; ({ const Value t195421[] = {({ const Value t195422[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box6_3371, undefined, t195422, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t195420, NM(192), SITE(122298), t195421, uint32_t(4)); }); });
{ double y_79180 = 31.0;
for (; (y_79180 < 45.0); (void)(y_79180 = (y_79180 + 1.2))) {
(void)({ const Value t195424 = P14_79169; ({ const Value t195425[] = {glue({TX(11624), Value(y_79180), TX(11625), Value(y_79180)}), Value(0.4), TX(1408), Value(0.7)}; invoke(t195424, NM(156), SITE(122299), t195425, uint32_t(4)); }); });
} }
(void)({ const Value t195426[] = {P14_79169, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh_3439, undefined, t195426, uint32_t(8)); });
(void)({ const Value t195427 = P14_79169; ({ const Value t195428[] = {M6_79177, Value(0.5), TX(2299), Value(0.8)}; invoke(t195427, NM(156), SITE(122300), t195428, uint32_t(4)); }); });
(void)({ const Value t195429 = P14_79169; ({ const Value t195430[] = {TX(11626), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t195429, NM(1710), SITE(122301), t195430, uint32_t(4)); }); });
(void)({ const Value t195431 = P14_79169; ({ const Value t195432[] = {TX(11627), Value(0.35), TX(2299), Value(0.5)}; invoke(t195431, NM(1709), SITE(122302), t195432, uint32_t(4)); }); });
(void)({ const Value t195433 = P14_79169; ({ const Value t195434[] = {TX(11628), Value(0.55), TX(2299), Value(0.75)}; invoke(t195433, NM(156), SITE(122303), t195434, uint32_t(4)); }); });
(void)({ const Value t195435 = P14_79169; ({ const Value t195436[] = {TX(11629), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.5), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t195435, NM(192), SITE(122304), t195436, uint32_t(4)); }); });
(void)({ const Value t195437 = P14_79169; ({ const Value t195438[] = {TX(11630), TX(1408)}; invoke(t195437, NM(169), SITE(122305), t195438, uint32_t(2)); }); });
(void)({ const Value t195439 = P14_79169; ({ const Value t195440[] = {TX(11631), Value(0.5), TX(1400), Value(0.9)}; invoke(t195439, NM(1709), SITE(122306), t195440, uint32_t(4)); }); });
for (Walk t195441(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t195441.next();) { Value y_79181 = t195441.now();
(void)({ const Value t195442 = P14_79169; ({ const Value t195443[] = {glue({TX(11632), y_79181, TX(11633), add(y_79181, Value(0.3)), TX(11633), add(y_79181, Value(2.2)), TX(11634), add(y_79181, Value(1.8)), TX(2297)}), TX(1408), Value(0.85)}; invoke(t195442, NM(169), SITE(122307), t195443, uint32_t(3)); }); });
}
(void)({ const Value t195444 = P14_79169; ({ const Value t195445[] = {({ const Value t195446[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box6_3371, undefined, t195446, uint32_t(5)); }), TX(1408)}; invoke(t195444, NM(154), SITE(122308), t195445, uint32_t(2)); }); });
(void)({ const Value t195447 = P14_79169; ({ const Value t195448[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t195447, NM(542), SITE(122309), t195448, uint32_t(4)); }); });
(void)({ const Value t195449 = P14_79169; ({ const Value t195450[] = {({ const Value t195451[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_3370, undefined, t195451, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t195449, NM(169), SITE(122310), t195450, uint32_t(2)); }); });
return undefined;
}
// bonnet 118370
Value w13476(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79610 = c[0]; 
Value d_79611 = ({ const Value t198865[] = {TX(12279)}; call(G.shut_3318, undefined, t198865, uint32_t(1)); });
(void)({ const Value t198866 = P14_79610; ({ const Value t198867[] = {d_79611}; invoke(t198866, NM(154), SITE(123528), t198867, uint32_t(1)); }); });
(void)({ const Value t198868 = P14_79610; ({ const Value t198869[] = {d_79611, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t198868, NM(192), SITE(123529), t198869, uint32_t(4)); }); });
(void)({ const Value t198870 = P14_79610; ({ const Value t198871[] = {({ const Value t198872[] = {TX(12280)}; call(G.run4_3319, undefined, t198872, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t198870, NM(156), SITE(123530), t198871, uint32_t(4)); }); });
(void)({ const Value t198873 = P14_79610; ({ const Value t198874[] = {({ const Value t198875[] = {TX(12281)}; call(G.run4_3319, undefined, t198875, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t198873, NM(156), SITE(123531), t198874, uint32_t(4)); }); });
return undefined;
}
// draw 119038
Value w13501(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79783 = c[0]; 
Value c2_79784 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t200106[] = {P14_79783, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_79784}; call(G.spoke2_3328, undefined, t200106, uint32_t(5)); });
(void)({ const Value t200107[] = {P14_79783, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_79784}; call(G.spoke2_3328, undefined, t200107, uint32_t(5)); });
(void)({ const Value t200108[] = {P14_79783, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_79784}; call(G.spoke2_3328, undefined, t200108, uint32_t(5)); });
for (Walk t200109(listed({TX(12518), TX(12519), TX(12450)})); t200109.next();) { Value s2_79785 = t200109.now();
(void)({ const Value t200110 = P14_79783; ({ const Value t200111[] = {s2_79785, Value(0.5), TX(1551), Value(0.1)}; invoke(t200110, NM(156), SITE(123969), t200111, uint32_t(4)); }); });
}
(void)({ const Value t200112[] = {P14_79783, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_3327, undefined, t200112, uint32_t(4)); });
for (Walk t200113(listed({Value(1.0), Value((-1.0))})); t200113.next();) { Value s2_79786 = t200113.now();
{
Value q2_79787 = glue({TX(2295), Value((num(s2_79786) * 8.2)), TX(12520), Value((num(s2_79786) * 12.8)), TX(12521), Value((num(s2_79786) * 13.0)), TX(12522), Value((num(s2_79786) * 8.4)), TX(11875)});
(void)({ const Value t200114 = P14_79783; ({ const Value t200115[] = {q2_79787, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t200114, NM(154), SITE(123970), t200115, uint32_t(2)); }); });
(void)({ const Value t200116 = P14_79783; ({ const Value t200117[] = {glue({TX(2295), Value((num(s2_79786) * 9.2)), TX(12523), Value((num(s2_79786) * 12.0)), TX(10581)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t200116, NM(156), SITE(123971), t200117, uint32_t(4)); }); });
}
}
(void)({ const Value t200118 = P14_79783; ({ const Value t200119[] = {({ const Value t200120[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3320, undefined, t200120, uint32_t(3)); }), c2_79784}; invoke(t200118, NM(154), SITE(123972), t200119, uint32_t(2)); }); });
(void)({ const Value t200121 = P14_79783; ({ const Value t200122[] = {({ const Value t200123[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3320, undefined, t200123, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t200121, NM(156), SITE(123973), t200122, uint32_t(4)); }); });
{ double i_79788 = 0.0;
for (; (i_79788 < 6.0); (i_79788 = (i_79788 + 1.0))) {
{
double t_79789 = (((i_79788 * M_PI) / 3.0) + 0.52);
(void)({ const Value t200125 = P14_79783; ({ const Value t200126[] = {({ const Value t200127[] = {Value((std::cos(t_79789) * 4.2)), Value((std::sin(t_79789) * 4.2)), Value(0.5)}; call(G.ov2_3320, undefined, t200127, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t200125, NM(154), SITE(123974), t200126, uint32_t(2)); }); });
}
} }
(void)({ const Value t200128 = P14_79783; ({ const Value t200129[] = {({ const Value t200130[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3320, undefined, t200130, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t200128, NM(192), SITE(123975), t200129, uint32_t(4)); }); });
(void)({ const Value t200131 = P14_79783; ({ const Value t200132[] = {({ const Value t200133[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3320, undefined, t200133, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t200131, NM(156), SITE(123976), t200132, uint32_t(4)); }); });
(void)({ const Value t200134 = P14_79783; ({ const Value t200135[] = {({ const Value t200136[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov2_3320, undefined, t200136, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t200134, NM(154), SITE(123977), t200135, uint32_t(2)); }); });
(void)({ const Value t200137 = P14_79783; ({ const Value t200138[] = {({ const Value t200139[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov2_3320, undefined, t200139, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t200137, NM(154), SITE(123978), t200138, uint32_t(2)); }); });
return undefined;
}
// draw 119423
Value w13536(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80001 = c[0]; Value L2_80002 = c[1]; Value X_80003 = c[2]; 
Value q2_80004 = ({ const Value t200831[] = {Value((num(L2_80002) * 0.5))}; call(X_80003, undefined, t200831, uint32_t(1)); });
(void)({ const Value t200832[] = {P14_80001, Value((num(q2_80004) * 0.72)), Value((num(L2_80002) * 0.3)), Value((num(L2_80002) * 0.62)), Value((num(q2_80004) * 0.15)), Value(7.0)}; call(G.slits_3487, undefined, t200832, uint32_t(6)); });
(void)({ const Value t200833 = P14_80001; ({ const Value t200834[] = {({ const Value t200835[] = {Value(((-num(q2_80004)) * 0.34)), Value((num(L2_80002) * 0.46)), Value((num(q2_80004) * 0.34)), Value((num(L2_80002) * 0.6)), Value(3.0)}; call(G.box7_3488, undefined, t200835, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t200833, NM(154), SITE(124178), t200834, uint32_t(3)); }); });
(void)({ const Value t200836 = P14_80001; ({ const Value t200837[] = {glue({TX(2295), ({ const Value t200838[] = {Value((-num(q2_80004)))}; call(G.N5_3479, undefined, t200838, uint32_t(1)); }), TX(25), ({ const Value t200839[] = {Value((num(L2_80002) * 0.8))}; call(G.N5_3479, undefined, t200839, uint32_t(1)); }), TX(2296), ({ const Value t200840[] = {q2_80004}; call(G.N5_3479, undefined, t200840, uint32_t(1)); }), TX(25), ({ const Value t200841[] = {Value((num(L2_80002) * 0.8))}; call(G.N5_3479, undefined, t200841, uint32_t(1)); })}), Value(0.6), TX(1408), Value(0.8)}; invoke(t200836, NM(156), SITE(124179), t200837, uint32_t(4)); }); });
(void)({ const Value t200842 = P14_80001; ({ const Value t200843[] = {glue({TX(2295), ({ const Value t200844[] = {Value((num(q2_80004) * 0.46))}; call(G.N5_3479, undefined, t200844, uint32_t(1)); }), TX(8003), ({ const Value t200845[] = {Value((num(q2_80004) * 0.46))}; call(G.N5_3479, undefined, t200845, uint32_t(1)); }), TX(25), ({ const Value t200846[] = {Value((num(L2_80002) * 0.8))}; call(G.N5_3479, undefined, t200846, uint32_t(1)); })}), Value(0.6), TX(1408), Value(0.8)}; invoke(t200842, NM(1709), SITE(124180), t200843, uint32_t(4)); }); });
for (Walk t200847(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t200847.next();) { const Value t200848 = listOf(t200847.now()); Value x_80005 = element(t200848, 0.0); Value y_80006 = element(t200848, 1.0);
(void)({ const Value t200849 = P14_80001; ({ const Value t200850[] = {({ const Value t200851[] = {Value(((num(q2_80004) * num(x_80005)) - 1.5)), Value(((num(L2_80002) * num(y_80006)) - 1.5)), Value(((num(q2_80004) * num(x_80005)) + 1.5)), Value(((num(L2_80002) * num(y_80006)) + 1.5)), Value(1.4)}; call(G.box7_3488, undefined, t200851, uint32_t(5)); }), TX(1407)}; invoke(t200849, NM(169), SITE(124181), t200850, uint32_t(2)); }); });
}
return undefined;
}
// home 120165
Value w13620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t201805; t201805 = ({ const Value t201806 = get(self, NM(107), SITE(124680)); if (t201806.none()) goto L201804; invoke(t201806, NM(3012), SITE(124681), nullptr, uint32_t(0)); }); L201804: t201805; });
(void)({ Value t201808; t201808 = ({ const Value t201809 = get(self, NM(603), SITE(124682)); if (t201809.none()) goto L201807; invoke(t201809, NM(3012), SITE(124683), nullptr, uint32_t(0)); }); L201807: t201808; });
(void)({ const Value t201811 = ({ const Value t201810 = null; set(self, NM(603), t201810, SITE(124684)); t201810; }); set(self, NM(107), t201811, SITE(124685)); t201811; });
(void)({ const Value t201813 = ({ const Value t201812[] = {made(SHAPE(1483), {get(self, NM(32), SITE(124686))}), Value(function(w13621, "", 0, {self}, 2))}; construct(G.Maker_3505, t201812, uint32_t(2)); }); set(self, NM(191), t201813, SITE(124687)); t201813; });
(void)({ const bool t201814 = true; set(get(self, NM(191), SITE(124688)), NM(1115), Value(t201814), SITE(124689)); t201814; });
if (truthy(get(self, NM(1276), SITE(124690)))) {
{
(void)({ const Value t201815 = get(self, NM(191), SITE(124691)); ({ const Value t201816[] = {({ Obj* t201817 = object(2); copyInto(t201817, get(self, NM(1276), SITE(124692))); t201817->put(NM(2869), get(self, NM(1714), SITE(124693))); Value{t201817}; })}; invoke(t201815, NM(6), SITE(124694), t201816, uint32_t(1)); }); });
}
}
(void)({ const Value t201818 = get(self, NM(173), SITE(124695)); invoke(t201818, NM(149), SITE(124696), nullptr, uint32_t(0)); });
(void)({ const Value t201819 = get(self, NM(263), SITE(124697)); invoke(t201819, NM(149), SITE(124698), nullptr, uint32_t(0)); });
(void)({ const Value t201820 = get(self, NM(583), SITE(124699)); invoke(t201820, NM(149), SITE(124700), nullptr, uint32_t(0)); });
return undefined;
}
// function 121751
Value w13759(const Call& c) { Globals& G = *now_; (void)c;   const Value o_81210 = c.fn->held_()[0]; const Value H5_81199 = c.fn->held_()[1];   
return ({ const Value t204107[] = {o_81210, H5_81199}; call(G.stands2_3575, undefined, t204107, uint32_t(2)); });
}
// function 122480
Value w13835(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81645 = c.fn->held_()[0]; const Value seen2_81649 = c.fn->held_()[1];  Value q2_81666 = c[0]; 
return ({ const bool t205443 = ({ double t205440 = ({ Value t205439 = ({ Value t205438 = get(q2_81666, NM(81), SITE(127855)); add(t205438, Value((G.PIECE_3101 * 1.5))); }); (num(t205439) - num(get(K_81645, NM(81), SITE(127856)))); }); (t205440 > (num(seen2_81649) * 0.82)); }); !t205443 ? Value(t205443) : ({ const Value t205441 = get(q2_81666, NM(413), SITE(127857)); ({ const Value t205442[] = {Value(function(w13836, "", 1, {}, 2))}; invoke(t205441, NM(8), SITE(127858), t205442, uint32_t(1)); }); }); });
}
// under6 123254
Value w13921(const Call& c) { Globals& G = *now_; (void)c;     Value i_82090 = c[0]; Value x_82091 = c[1]; Value r_82092 = c[2]; Value tilt2_82093 = c[3]; 
double y_82094 = INFINITY;
for (Walk t206276(({ const Value t206278[] = {i_82090}; call(G.large_3630, undefined, t206278, uint32_t(1)); })); t206276.next();) { const Value t206277 = listOf(t206276.now()); Value a2_82095 = element(t206277, 0.0); Value b_82096 = element(t206277, 1.0); Value q2_82097 = element(t206277, 2.0); Value a0_82098 = element(t206277, 3.0); Value a1_82099 = element(t206277, 4.0);
{ double j_82100 = 0.0;
for (; (j_82100 <= 16.0); (j_82100 = (j_82100 + 1.0))) {
{
Value g_82101 = ({ const Value t206280[] = {({ const Value t206281[] = {a0_82098, a1_82099, Value((j_82100 / 16.0))}; call(G.mix8_3598, undefined, t206281, uint32_t(3)); })}; call(G.rad_3599, undefined, t206280, uint32_t(1)); }); double X_82102 = (num(add(a2_82095, Value(((std::cos(num(g_82101)) * num(q2_82097)) * 0.8)))) - num(x_82091)); double Y_82103 = ((num(b_82096) - ((std::sin(num(g_82101)) * num(q2_82097)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_82102)), r_82092, 0)) {
(void)(y_82094 = ({ double t206282 = y_82094; Jmin(t206282, (Y_82103 - (num(tilt2_82093) * std::sqrt(((num(r_82092) * num(r_82092)) - (X_82102 * X_82102)))))); }));
}
}
} }
}
return Value(y_82094);
}
// clamp 126036
Value w14196(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp15_3701;
}
// function 127249
Value w14386(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83675 = c[0]; 
for (Walk t211118(listed({Value((-0.8)), Value(0.8)})); t211118.next();) { Value a2_83676 = t211118.now();
(void)({ const Value t211119 = p3_83675; ({ const Value t211120[] = {listed({listed({a2_83676, Value(0.0)}), listed({a2_83676, Value(0.9)})}), TX(2404), Value(0.04)}; invoke(t211119, NM(156), SITE(131725), t211120, uint32_t(3)); }); });
}
(void)({ const Value t211121 = p3_83675; ({ const Value t211122[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(2477), G.INK6_3773, Value(0.02)}; invoke(t211121, NM(97), SITE(131726), t211122, uint32_t(7)); }); });
(void)({ const Value t211123 = p3_83675; ({ const Value t211124[] = {TX(13216), Value(0.0), Value(0.7), Value(0.36), TX(13217)}; invoke(t211123, NM(93), SITE(131727), t211124, uint32_t(5)); }); });
return undefined;
}
// pace 130269
Value w14598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84936 = c[0]; Value v_84937 = c[1]; 
Value m3_84938 = get(self, NM(191), SITE(134845));
if (truthy(m3_84938)) {
{
(void)({ const bool t214953 = true; set(self, NM(3249), Value(t214953), SITE(134846)); t214953; });
(void)({ const Value t214954 = x_84936; set(m3_84938, NM(0), t214954, SITE(134847)); t214954; });
(void)({ const Value t214955 = v_84937; set(m3_84938, NM(2365), t214955, SITE(134848)); t214955; });
(void)({ const double t214957 = ({ const double t214956 = 0.0; set(m3_84938, NM(32), Value(t214956), SITE(134849)); t214956; }); set(m3_84938, NM(3250), Value(t214957), SITE(134850)); t214957; });
}
}
return undefined;
}
// function 131514
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85642 = c[0]; 
return Value(!truthy(({ const Value t216830 = G.GONE_3916; ({ const Value t216831[] = {get(c2_85642, NM(78), SITE(136699))}; invoke(t216830, NM(10), SITE(136700), t216831, uint32_t(1)); }); })));
}
// crossing 132113
Value w14790(const Call& c) { (void)c;     Value g_85866 = c[0]; Value finish2_85867 = c[1]; 
{ double k_85868 = 1.0;
for (; ({ double t217514 = k_85868; less(Value(t217514), lengthOf(g_85866, SITE(137439)), 0); }); (k_85868 = (k_85868 + 1.0))) {
if (less(element(g_85866, k_85868), finish2_85867, 3)) {
return Value((({ double t217517 = (k_85868 - 1.0); (t217517 + ({ double t217516 = (num(finish2_85867) - num(element(g_85866, (k_85868 - 1.0)))); (t217516 / ({ Value t217515 = element(g_85866, k_85868); (num(t217515) - num(element(g_85866, (k_85868 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// tick 132672
Value w14827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85947 = c[0]; Value dt_85948 = c[1]; Value t218067 = c[2]; if (t218067.undef()) t218067 = null; Value gap3_85949 = t218067; 
Value wall4_85950 = (truthy(get(self, NM(310), SITE(137949))) ? ({ const Value t218068 = self; invoke(t218068, NM(310), SITE(137946), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(997)))), TX(24)) ? ({ const Value t218069 = global(NM(997), SITE(137947)); invoke(t218069, NM(907), SITE(137948), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t218071 = ({ const Value t218070 = get(self, NM(1094), SITE(137950)); !truthy(t218070) ? t218070 : Value(((num(wall4_85950) - num(get(self, NM(1094), SITE(137951)))) > 1500.0)); }); !truthy(t218071) ? t218071 : Value(!truthy(get(self, NM(1802), SITE(137952)))); }))) {
(void)({ const Value t218072 = self; invoke(t218072, NM(2242), SITE(137953), nullptr, uint32_t(0)); });
}
(void)({ const Value t218073 = wall4_85950; set(self, NM(1094), t218073, SITE(137954)); t218073; });
(void)({ const Value t218074 = self; const Value t218076 = get(t218074, NM(93), SITE(137955)); const Value t218077 = add(t218076, dt_85948); set(t218074, NM(93), t218077, SITE(137956)); t218077; });
if (!truthy(({ const Value t218078 = self; invoke(t218078, NM(3342), SITE(137957), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_85951 = get(self, NM(907), SITE(137958)); Value here3_85952 = ({ const Value t218079 = self; invoke(t218079, NM(91), SITE(137959), nullptr, uint32_t(0)); }); double ph_85953 = Jround(num(({ const Value t218080 = get(t_85947, NM(1681), SITE(137960)); truthy(t218080) ? t218080 : Value(0.0); })));
{ Value i_85954 = lengthOf(get(self, NM(1323), SITE(137961)), SITE(137962));
for (; truthy(({ const double t218082 = num(i_85954); i_85954 = Value((t218082 - 1.0)); t218082; })); ) {
if (({ Value t218084 = get(({ Value t218083 = get(self, NM(1323), SITE(137963)); element(t218083, i_85954); }), NM(479), SITE(137964)); less(t218084, get(self, NM(93), SITE(137965)), 2); })) {
(void)({ const Value t218085 = get(self, NM(1323), SITE(137966)); ({ const Value t218086[] = {i_85954, Value(1.0)}; invoke(t218085, NM(284), SITE(137967), t218086, uint32_t(2)); }); });
}
} }
if (truthy(here3_85952)) {
(void)({ const Value t218087 = self; ({ const Value t218088[] = {t_85947, dt_85948, gap3_85949, Value(ph_85953), n3_85951}; invoke(t218087, NM(3218), SITE(137968), t218088, uint32_t(5)); }); });
}
(void)({ const double t218089 = ph_85953; set(self, NM(2361), Value(t218089), SITE(137969)); t218089; });
(void)({ const Value t218090 = self; ({ const Value t218091[] = {t_85947, dt_85948, Value(ph_85953)}; invoke(t218090, NM(3366), SITE(137970), t218091, uint32_t(3)); }); });
{ Value i_85955 = lengthOf(get(self, NM(418), SITE(137971)), SITE(137972));
for (; truthy(({ const double t218093 = num(i_85955); i_85955 = Value((t218093 - 1.0)); t218093; })); ) {
if (({ Value t218095 = get(({ Value t218094 = get(self, NM(418), SITE(137973)); element(t218094, i_85955); }), NM(6), SITE(137974)); less(t218095, get(self, NM(93), SITE(137975)), 2); })) {
(void)({ const Value t218096 = self; ({ const Value t218097[] = {element(({ const Value t218098 = get(self, NM(418), SITE(137976)); ({ const Value t218099[] = {i_85955, Value(1.0)}; invoke(t218098, NM(284), SITE(137977), t218099, uint32_t(2)); }); }), 0.0)}; invoke(t218096, NM(900), SITE(137978), t218097, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(155), SITE(137979)))) {
(void)({ const Value t218100 = self; ({ const Value t218101[] = {t_85947, dt_85948}; invoke(t218100, NM(557), SITE(137980), t218101, uint32_t(2)); }); });
}
(void)({ const Value t218102 = self; ({ const Value t218103[] = {dt_85948}; invoke(t218102, NM(3367), SITE(137981), t218103, uint32_t(1)); }); });
return undefined;
}
// young 132890
Value w14855(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_86060 = truthy(c.fn->held_()[0]);  Value v2_86065 = c[0]; 
return Value((!shock_86060 && (({ Value t218564 = get(self, NM(93), SITE(138420)); (num(t218564) - num(get(v2_86065, NM(127), SITE(138421)))); }) < 1.6)));
}
// function 133250
Value w14909(const Call& c) { (void)c;     Value e_86216 = c[0]; 
return Value(({ double t219101 = (({ double t219100 = ({ Value t219097 = ({ const Value t219093 = e_86216; ({ const Value t219094[] = {TX(1708), TX(1654)}; invoke(t219093, NM(6), SITE(138930), t219094, uint32_t(2)); }); }); (num(t219097) * num(({ const Value t219095 = e_86216; ({ const Value t219096[] = {Value((-2.0)), Value(4.0)}; invoke(t219095, NM(350), SITE(138931), t219096, uint32_t(2)); }); }))); }); (t219100 * num(({ const Value t219098 = e_86216; ({ const Value t219099[] = {Value(18.0), Value(128.0)}; invoke(t219098, NM(368), SITE(138932), t219099, uint32_t(2)); }); }))); }) * 0.9); (t219101 * double(less(get(e_86216, NM(155), SITE(138933)), Value(1700.0), 0))); }));
}
// function 133279
Value w14937(const Call& c) { Globals& G = *now_; (void)c;     Value e_86244 = c[0]; 
return Value((({ double t219349 = ({ double t219346 = ({ Value t219344 = ({ const Value t219341 = e_86244; ({ const Value t219342[] = {TX(13493), TX(177)}; invoke(t219341, NM(6), SITE(139054), t219342, uint32_t(2)); }); }); (num(t219344) * (truthy(({ const Value t219343[] = {e_86244, TX(13494), TX(13495)}; call(G.at9_3975, undefined, t219343, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t219346 * num(({ Value t219345 = get(e_86244, NM(292), SITE(139055)); add(t219345, Value((0.3 * num(get(e_86244, NM(3415), SITE(139056)))))); }))); }); (t219349 * num(add(Value(0.35), ({ const Value t219347 = e_86244; ({ const Value t219348[] = {Value(20.0), Value(160.0)}; invoke(t219347, NM(368), SITE(139057), t219348, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133337
Value w14991(const Call& c) { Globals& G = *now_; (void)c;     Value e_86298 = c[0]; 
return Value(({ double t219709 = ({ double t219706 = ({ Value t219704 = ({ const Value t219702[] = {e_86298, TX(13508), TX(1760), TX(7215), TX(13509), TX(13515)}; call(G.at9_3975, undefined, t219702, uint32_t(6)); }); (num(t219704) * (truthy(({ const Value t219703 = get(e_86298, NM(1290), SITE(139226)); truthy(t219703) ? t219703 : Value(less(get(e_86298, NM(69), SITE(139227)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t219706 * num(({ Value t219705 = get(e_86298, NM(292), SITE(139228)); add(t219705, Value((0.9 * num(get(e_86298, NM(3415), SITE(139229)))))); }))); }); (t219709 * num((equal(get(e_86298, NM(348), SITE(139231)), TX(13509)) ? Value(1.0) : ({ const Value t219707 = e_86298; ({ const Value t219708[] = {Value(270.0), Value(95.0)}; invoke(t219707, NM(368), SITE(139230), t219708, uint32_t(2)); }); })))); }));
}
// function 133361
Value w15013(const Call& c) { Globals& G = *now_; (void)c;     Value e_86320 = c[0]; 
return Value(({ double t219838 = ({ Value t219835 = ({ const Value t219832[] = {e_86320, TX(1879), TX(2212), TX(162), TX(13523), TX(7780)}; call(G.at9_3975, undefined, t219832, uint32_t(6)); }); (num(t219835) * num(({ const Value t219833 = e_86320; ({ const Value t219834[] = {Value((-5.0)), Value(1.0)}; invoke(t219833, NM(350), SITE(139296), t219834, uint32_t(2)); }); }))); }); (t219838 * num(({ const Value t219836 = e_86320; ({ const Value t219837[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t219836, NM(368), SITE(139297), t219837, uint32_t(3)); }); }))); }));
}
// function 133423
Value w15071(const Call& c) { Globals& G = *now_; (void)c;     Value e_86378 = c[0]; 
return Value((({ double t220338 = (truthy(({ const Value t220329 = ({ const Value t220325 = e_86378; ({ const Value t220326[] = {Value(2500.0)}; invoke(t220325, NM(173), SITE(139503), t220326, uint32_t(1)); }); }); truthy(t220329) ? t220329 : ({ const Value t220327 = e_86378; ({ const Value t220328[] = {TX(97)}; invoke(t220327, NM(6), SITE(139504), t220328, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t220338 * num(((equal(get(e_86378, NM(62), SITE(139513)), TX(12)) || equal(get(e_86378, NM(62), SITE(139514)), TX(19))) ? (equal(get(e_86378, NM(301), SITE(139508)), Value(365.0)) ? ({ const Value t220330[] = {get(e_86378, NM(68), SITE(139505)), Value(23.7), Value(23.95)}; call(G.up3_3973, undefined, t220330, uint32_t(3)); }) : Value((equal(get(e_86378, NM(301), SITE(139507)), Value(1.0)) ? (1.0 - num(({ const Value t220331[] = {get(e_86378, NM(68), SITE(139506)), Value(0.8), Value(1.3)}; call(G.up3_3973, undefined, t220331, uint32_t(3)); }))) : 0.0))) : (equal(get(e_86378, NM(62), SITE(139512)), TX(634)) ? Value(({ double t220336 = ({ double t220334 = (equal(get(e_86378, NM(1789), SITE(139509)), Value(6.0)) ? 1.0 : 0.0); (t220334 * num(({ const Value t220332 = e_86378; ({ const Value t220333[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t220332, NM(368), SITE(139510), t220333, uint32_t(3)); }); }))); }); (t220336 * num(({ const Value t220335[] = {e_86378, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_3976, undefined, t220335, uint32_t(4)); }))); })) : (equal(get(e_86378, NM(301), SITE(139511)), Value(185.0)) ? ({ const Value t220337[] = {e_86378, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_3976, undefined, t220337, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 133480
Value w15117(const Call& c) { (void)c;     Value e_86427 = c[0]; 
return Value(1.0);
}
// function 133563
Value w15152(const Call& c) { (void)c;     Value e_86467 = c[0]; 
return Value(({ double t220717 = ({ double t220714 = ({ bool t220711 = (less(get(e_86467, NM(155), SITE(139692)), Value(1300.0), 1) && less(get(e_86467, NM(155), SITE(139693)), Value(2300.0), 0)); (double(t220711) * num(({ const Value t220709 = e_86467; ({ const Value t220710[] = {TX(13492), TX(1708)}; invoke(t220709, NM(6), SITE(139694), t220710, uint32_t(2)); }); }))); }); (t220714 * num(({ Value t220713 = ({ Value t220712 = get(e_86467, NM(3414), SITE(139695)); add(t220712, get(e_86467, NM(3415), SITE(139696))); }); add(t220713, Value((0.3 * num(get(e_86467, NM(223), SITE(139697)))))); }))); }); (t220717 * num(({ const Value t220715 = e_86467; ({ const Value t220716[] = {Value(95.0), Value(190.0)}; invoke(t220715, NM(368), SITE(139698), t220716, uint32_t(2)); }); }))); }));
}
// function 133639
Value w15222(const Call& c) { (void)c;     Value e_86537 = c[0]; 
return Value((({ double t221185 = ({ Value t221182 = ({ const Value t221179 = e_86537; ({ const Value t221180[] = {TX(1708), TX(44)}; invoke(t221179, NM(6), SITE(139960), t221180, uint32_t(2)); }); }); (num(t221182) * num(({ Value t221181 = get(e_86537, NM(292), SITE(139961)); add(t221181, Value((0.4 * num(get(e_86537, NM(3415), SITE(139962)))))); }))); }); (t221185 * num(add(Value(0.6), ({ const Value t221183 = e_86537; ({ const Value t221184[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t221183, NM(368), SITE(139963), t221184, uint32_t(3)); }); })))); }) * 1.2));
}
// function 133643
Value w15226(const Call& c) { (void)c;     Value e_86541 = c[0]; 
return Value(({ double t221218 = ({ double t221216 = (0.15 + (0.8 * num(({ const Value t221212 = e_86541; ({ const Value t221213[] = {Value(1500.0)}; invoke(t221212, NM(173), SITE(139979), t221213, uint32_t(1)); }); })))); (t221216 * num(({ const Value t221214 = e_86541; ({ const Value t221215[] = {TX(168), TX(97), TX(13171)}; invoke(t221214, NM(6), SITE(139980), t221215, uint32_t(3)); }); }))); }); (t221218 * ({ double t221217 = (0.5 + (0.6 * num(get(e_86541, NM(3415), SITE(139981))))); (t221217 + (0.3 * num(get(e_86541, NM(292), SITE(139982))))); })); }));
}
// function 133900
Value w15297(const Call& c) { (void)c;   const Value v_86673 = c.fn->held_()[0];  Value r_86678 = c[0]; 
return Value(equal(get(r_86678, NM(141), SITE(140525)), v_86673));
}
// thunder 134057
Value w15322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t222278 = c[0]; if (t222278.undef()) t222278 = Value(0.0); Value wait_86769 = t222278; 
(void)({ const Value t222279 = get(self, NM(1837), SITE(140847)); ({ const Value t222280[] = {made(SHAPE(2092), {add(get(self, NM(93), SITE(140848)), wait_86769), Value(function(w15323, "do", 0, {self}, 2))})}; invoke(t222279, NM(5), SITE(140849), t222280, uint32_t(1)); }); });
return undefined;
}
// function 135754
Value w15504(const Call& c) { (void)c;   const Value n3_87519 = c.fn->held_()[0];  Value e_87520 = c[0]; 
return ({ const Value t224839 = global(NM(2151), SITE(143301)); ({ const Value t224840[] = {TX(13611), n3_87519, e_87520}; invoke(t224839, NM(58), SITE(143302), t224840, uint32_t(3)); }); });
}
// idle 135863
Value w15541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_87614 = restArgs(c, 0); 
if (truthy(({ const Value t225073 = ({ const bool t225066 = (!truthy(get(self, NM(1765), SITE(143483))) || !truthy(get(get(self, NM(150), SITE(143484)), NM(2193), SITE(143485)))); t225066 ? Value(t225066) : ({ const Value t225065 = self; invoke(t225065, NM(891), SITE(143486), nullptr, uint32_t(0)); }); }); truthy(t225073) ? t225073 : Value(({ double t225072 = ({ Value t225068 = ({ const Value t225067 = global(NM(997), SITE(143487)); invoke(t225067, NM(907), SITE(143488), nullptr, uint32_t(0)); }); (num(t225068) - num(get(self, NM(1971), SITE(143489)))); }); (t225072 < ({ double t225071 = (num(({ Value t225069 = G.IDLE2_4037; element(t225069, get(get(self, NM(150), SITE(143490)), NM(2193), SITE(143491))); })) * 1000.0); (t225071 * (0.7 + (num(({ const Value t225070 = self; invoke(t225070, NM(1274), SITE(143492), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t225078 = ({ const Value t225074 = groups_87614; ({ const Value t225075[] = {TX(47)}; invoke(t225074, NM(241), SITE(143493), t225075, uint32_t(1)); }); }); !truthy(t225078) ? t225078 : ({ const Value t225076 = self; ({ const Value t225077[] = {TX(47), Value(0.3)}; invoke(t225076, NM(3511), SITE(143494), t225077, uint32_t(2)); }); }); }))) {
return undefined;
}
Value g_87615 = ({ const Value t225079 = groups_87614; ({ const Value t225080[] = {Value(function(w15542, "", 1, {self}, 2))}; invoke(t225079, NM(4), SITE(143495), t225080, uint32_t(1)); }); });
if (truthy(lengthOf(g_87615, SITE(143496)))) {
{
Value k_87617 = element(g_87615, std::floor(({ Value t225082 = ({ const Value t225081 = self; invoke(t225081, NM(1274), SITE(143497), nullptr, uint32_t(0)); }); (num(t225082) * num(lengthOf(g_87615, SITE(143498)))); }))); Value who4_87618 = ({ const Value t225083 = self; ({ const Value t225084[] = {k_87617}; invoke(t225083, NM(3510), SITE(143499), t225084, uint32_t(1)); }); }); Value c2_87619 = ({ const Value t225085 = self; ({ const Value t225086[] = {who4_87618, k_87617}; invoke(t225085, NM(887), SITE(143500), t225086, uint32_t(2)); }); });
if (truthy(c2_87619)) {
(void)({ const Value t225087 = self; ({ const Value t225088[] = {listed({c2_87619}), Value(false), who4_87618}; invoke(t225087, NM(857), SITE(143501), t225088, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t225090 = ({ const Value t225089 = global(NM(997), SITE(143502)); invoke(t225089, NM(907), SITE(143503), nullptr, uint32_t(0)); }); set(self, NM(1971), t225090, SITE(143504)); t225090; });
}
return undefined;
}
// X 137251
Value f15640(double q2_88274, Value box10_88249, Value s2_88253, double m3_88256) { 
return ({ Value t227059 = ({ Value t227058 = get(box10_88249, NM(0), SITE(145197)); add(t227058, Value((num(get(box10_88249, NM(32), SITE(145198))) * 0.36))); }); add(t227059, Value(((q2_88274 - num(s2_88253)) * m3_88256))); });
}
// function 138023
Value w15704(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_88540 = c[0]; 
return ({ const Value t227832 = ({ const Value t227829 = m3_88540; invoke(t227829, NM(3277), SITE(146052), nullptr, uint32_t(0)); }); !truthy(t227832) ? t227832 : ({ const Value t227830 = m3_88540; ({ const Value t227831[] = {Value(!!truthy(get(get(self, NM(150), SITE(146053)), NM(2236), SITE(146054))))}; invoke(t227830, NM(483), SITE(146055), t227831, uint32_t(1)); }); }); });
}
// r2 139524
Value w15825(const Call& c) { (void)c;     Value x_88934 = c[0]; 
return Value((Jround((num(x_88934) * 100.0)) / 100.0));
}
// wearOf 139804
Value w15872(const Call& c) { (void)c;     Value car3_89022 = c[0]; Value part_89023 = c[1]; 
return ({ const Value t229276 = get(car3_89022, NM(1801), SITE(147654)); ({ const Value t229277[] = {Value(function(w15873, "", 2, {part_89023}, 2)), Value(1.0)}; invoke(t229276, NM(473), SITE(147655), t229277, uint32_t(2)); }); });
}
// b 140380
Value w15979(const Call& c) { Globals& G = *now_; (void)c;     Value r_89203 = c[0]; 
return listed({add(TX(13837), ({ const Value t229614[] = {r_89203}; call(G.him_4193, undefined, t229614, uint32_t(1)); })), TX(13838)});
}
// ok 140389
Value w15998(const Call& c) { (void)c;      
return Value(true);
}
// haggle 140563
Value w16055(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89275 = c[0]; Value id_89276 = c[1]; 
(void)({ const Value t229766[] = {s2_89275}; call(G.free2_4290, undefined, t229766, uint32_t(1)); });
Value l_89277 = ({ const Value t229767 = get(s2_89275, NM(1654), SITE(148040)); ({ const Value t229768[] = {Value(function(w16056, "", 1, {id_89276}, 2))}; invoke(t229767, NM(326), SITE(148041), t229768, uint32_t(1)); }); });
(void)({ const Value t229769[] = {({ const Value t229770 = l_89277; !truthy(t229770) ? t229770 : Value(!truthy(get(l_89277, NM(1952), SITE(148042)))); }), TX(13874)}; call(G.need2_4289, undefined, t229769, uint32_t(2)); });
(void)({ const bool t229771 = true; set(l_89277, NM(1952), Value(t229771), SITE(148043)); t229771; });
Value b_89278 = ({ const Value t229772[] = {get(get(l_89277, NM(898), SITE(148044)), NM(78), SITE(148045))}; call(G.baseOf2_4206, undefined, t229772, uint32_t(1)); }); Value seen2_89279 = ({ Arr* t229773 = array(1); spread(t229773, ({ const Value t229774[] = {({ Arr* t229775 = array(2); spread(t229775, get(l_89277, NM(1784), SITE(148046))); spread(t229775, ({ const Value t229779 = ({ Value t229777; t229777 = ({ const Value t229778 = get(l_89277, NM(1951), SITE(148047)); if (t229778.none()) goto L229776; get(t229778, NM(3623), SITE(148048)); }); L229776: t229777; }); truthy(t229779) ? t229779 : Value(array()); })); Value{t229775}; })}; construct(global(NM(428), SITE(148049)), t229774, uint32_t(1)); })); Value{t229773}; }); Value arg_89280 = ({ const Value t229780[] = {({ const Value t229781 = seen2_89279; ({ const Value t229782[] = {Value(function(w16057, "", 1, {b_89278}, 2))}; invoke(t229781, NM(41), SITE(148050), t229782, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t229780, uint32_t(1)); }); double room7_89281 = (equal(get(l_89277, NM(1909), SITE(148052)), TX(2922)) ? 0.02 : (equal(get(l_89277, NM(1909), SITE(148051)), TX(191)) ? 0.08 : 0.01));
double floor9_89282 = (f4383(get(l_89277, NM(898), SITE(148053))) * 0.96); Value to_89283 = ({ const Value t229783[] = {Value(Jmax(floor9_89282, ({ double t229786 = ({ Value t229785 = get(l_89277, NM(492), SITE(148054)); (num(t229785) * (1.0 - (room7_89281 * num(({ const Value t229784[] = {s2_89275, Value(0.6), Value(1.2)}; call(G.between5_4138, undefined, t229784, uint32_t(3)); }))))); }); (t229786 - (num(arg_89280) * (equal(get(l_89277, NM(1909), SITE(148055)), TX(2922)) ? 0.5 : 0.9))); })))}; call(G.round52_4133, undefined, t229783, uint32_t(1)); });
if (truthy(({ const Value t229789 = ({ const bool t229788 = equal(get(l_89277, NM(1909), SITE(148056)), TX(2922)); !t229788 ? Value(t229788) : ({ const Value t229787[] = {s2_89275, Value(0.25)}; call(G.hit_4139, undefined, t229787, uint32_t(2)); }); }); !truthy(t229789) ? t229789 : Value(!truthy(arg_89280)); }))) {
{
(void)({ const double t229790 = 0.0; set(l_89277, NM(837), Value(t229790), SITE(148057)); t229790; });
(void)({ const bool t229791 = true; set(l_89277, NM(896), Value(t229791), SITE(148058)); t229791; });
(void)({ const Value t229794 = ({ const Value t229792 = get(s2_89275, NM(1654), SITE(148059)); ({ const Value t229793[] = {Value(function(w16058, "", 1, {l_89277}, 2))}; invoke(t229792, NM(4), SITE(148060), t229793, uint32_t(1)); }); }); set(s2_89275, NM(1654), t229794, SITE(148061)); t229794; });
(void)({ const Value t229795[] = {s2_89275, glue({TX(13875), ({ const Value t229796[] = {get(get(l_89277, NM(898), SITE(148062)), NM(78), SITE(148063))}; call(G.a_4156, undefined, t229796, uint32_t(1)); }), TX(13876)})}; call(G.note_4199, undefined, t229795, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t229798 = equal(get(l_89277, NM(1909), SITE(148064)), TX(191)); !t229798 ? Value(t229798) : ({ const Value t229797[] = {s2_89275, Value(0.12)}; call(G.hit_4139, undefined, t229797, uint32_t(2)); }); }))) {
{
(void)({ const Value t229801 = ({ const Value t229799 = get(s2_89275, NM(1654), SITE(148065)); ({ const Value t229800[] = {Value(function(w16059, "", 1, {l_89277}, 2))}; invoke(t229799, NM(4), SITE(148066), t229800, uint32_t(1)); }); }); set(s2_89275, NM(1654), t229801, SITE(148067)); t229801; });
(void)({ const Value t229802[] = {s2_89275, glue({TX(13877), ({ const Value t229803[] = {get(get(l_89277, NM(898), SITE(148068)), NM(78), SITE(148069))}; call(G.a_4156, undefined, t229803, uint32_t(1)); }), TX(13878)})}; call(G.note_4199, undefined, t229802, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t229804 = get(l_89277, NM(492), SITE(148070)); set(l_89277, NM(1205), t229804, SITE(148071)); t229804; });
(void)({ const double t229805 = Jmin(num(get(l_89277, NM(492), SITE(148072))), num(to_89283)); set(l_89277, NM(492), Value(t229805), SITE(148073)); t229805; });
return undefined;
}
// work 140668
Value w16074(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89325 = c[0]; Value id_89326 = c[1]; Value what_89327 = c[2]; Value who4_89328 = c[3]; 
(void)({ const Value t229960[] = {s2_89325}; call(G.free2_4290, undefined, t229960, uint32_t(1)); });
Value c2_89329 = ({ const Value t229961[] = {s2_89325, id_89326}; call(G.own7_4226, undefined, t229961, uint32_t(2)); });
(void)({ const Value t229962[] = {c2_89329, TX(13912)}; call(G.need2_4289, undefined, t229962, uint32_t(2)); });
Value q2_89330 = f4456(s2_89325, c2_89329, what_89327, who4_89328);
(void)({ const Value t229963[] = {Value(!truthy(get(q2_89330, NM(820), SITE(148181)))), get(q2_89330, NM(820), SITE(148182))}; call(G.need2_4289, undefined, t229963, uint32_t(2)); });
(void)({ double t229964 = (-num(get(q2_89330, NM(500), SITE(148183)))); f4379(s2_89325, Value(t229964), (equal(who4_89328, TX(2701)) ? TX(2742) : TX(2755))); });
if (equal(who4_89328, TX(2701))) {
{
(void)({ const Value t229965 = made(SHAPE(620), {what_89327, get(q2_89330, NM(1849), SITE(148184)), get(q2_89330, NM(884), SITE(148185))}); set(c2_89329, NM(1804), t229965, SITE(148186)); t229965; });
(void)({ const Value t229966 = G.A2_4293; ({ const Value t229967[] = {s2_89325, id_89326}; invoke(t229966, NM(1869), SITE(148187), t229967, uint32_t(2)); }); });
return undefined;
}
}
Value t_89331 = f4458(s2_89325, c2_89329, what_89327, get(q2_89330, NM(884), SITE(148188)), who4_89328);
if (truthy(get(q2_89330, NM(1853), SITE(148189)))) {
{
(void)({ const Value t229970 = ({ Value t229969 = ({ const Value t229968[] = {s2_89325}; call(G.stamp2_4225, undefined, t229968, uint32_t(1)); }); add(t229969, get(q2_89330, NM(1853), SITE(148190))); }); set(c2_89329, NM(892), t229970, SITE(148191)); t229970; });
(void)({ const Value t229971 = listed({who4_89328, get(c2_89329, NM(892), SITE(148192))}); set(c2_89329, NM(6), t229971, SITE(148193)); t229971; });
(void)({ const Value t229973 = glue({get(element(G.HANDS_4167, who4_89328), NM(18), SITE(148194)), TX(13913), ({ const Value t229972[] = {get(c2_89329, NM(78), SITE(148195))}; call(G.the_4153, undefined, t229972, uint32_t(1)); }), TX(13914), t_89331}); set(c2_89329, NM(1765), t229973, SITE(148196)); t229973; });
(void)({ const Value t229974[] = {s2_89325, glue({({ const Value t229975[] = {get(c2_89329, NM(78), SITE(148197))}; call(G.The_4154, undefined, t229975, uint32_t(1)); }), TX(13915), get(element(G.HANDS_4167, who4_89328), NM(18), SITE(148198)), TX(2582), (truthy(element(G.JOBS_4283, what_89327)) ? get(element(G.JOBS_4283, what_89327), NM(18), SITE(148199)) : get(element(G.FAULTS_4159, what_89327), NM(18), SITE(148200))), TX(2677), ({ const Value t229976[] = {get(q2_89330, NM(500), SITE(148201))}; call(G.money_4132, undefined, t229976, uint32_t(1)); }), TX(2621)})}; call(G.note_4199, undefined, t229974, uint32_t(2)); });
}
} else {
(void)({ const Value t229977[] = {s2_89325, glue({get(element(G.HANDS_4167, who4_89328), NM(18), SITE(148202)), TX(13916), ({ const Value t229978[] = {get(q2_89330, NM(500), SITE(148203))}; call(G.money_4132, undefined, t229978, uint32_t(1)); }), TX(2582), t_89331})}; call(G.note_4199, undefined, t229977, uint32_t(2)); });
}
return undefined;
}
// between 141224
Value w16122(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89495 = c[0]; Value k_89496 = c[1]; 
Value e_89497 = get(s2_89495, NM(1899), SITE(148774));
Value c2_89498 = ({ const Value t230762[] = {s2_89495}; call(G.carOf_4303, undefined, t230762, uint32_t(1)); }); Value p_89499 = ({ const Value t230763[] = {s2_89495, get(e_89497, NM(1967), SITE(148775))}; call(G.person5_4230, undefined, t230763, uint32_t(2)); }); bool ear_89500 = (equal(k_89496, TX(2249)) && less(({ const Value t230764 = get(c2_89498, NM(1863), SITE(148776)); truthy(t230764) ? t230764 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t230765[] = {({ const Value t230768 = ({ const Value t230767 = ({ const Value t230766 = e_89497; !truthy(t230766) ? t230766 : Value(equal(get(e_89497, NM(1681), SITE(148777)), TX(3061))); }); !truthy(t230767) ? t230767 : get(e_89497, NM(1286), SITE(148778)); }); !truthy(t230768) ? t230768 : Value(!truthy((ear_89500 ? get(e_89497, NM(1915), SITE(148779)) : get(e_89497, NM(1791), SITE(148780))))); }), TX(14061)}; call(G.need2_4289, undefined, t230765, uint32_t(2)); });
if (!ear_89500) {
(void)({ const Value t230769 = k_89496; set(e_89497, NM(1791), t230769, SITE(148781)); t230769; });
}
if (equal(k_89496, TX(14062))) {
(void)({ const bool t230770 = true; set(e_89497, NM(1979), Value(t230770), SITE(148782)); t230770; });
}
if (equal(k_89496, TX(2249))) {
{
for (Walk t230771(get(c2_89498, NM(1801), SITE(148783))); t230771.next();) { Value x_89501 = t230771.now();
{
(void)({ const bool t230772 = true; set(x_89501, NM(1784), Value(t230772), SITE(148784)); t230772; });
if (less(({ const Value t230773 = get(c2_89498, NM(1863), SITE(148785)); truthy(t230773) ? t230773 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t230774 = true; set(x_89501, NM(1763), Value(t230774), SITE(148786)); t230774; });
}
}
}
(void)({ const bool t230775 = true; set(e_89497, NM(1915), Value(t230775), SITE(148787)); t230775; });
}
}
if (equal(k_89496, TX(4661))) {
(void)({ const bool t230776 = true; set(e_89497, NM(1978), Value(t230776), SITE(148788)); t230776; });
}
if (equal(k_89496, TX(13238))) {
(void)({ const Value t230782 = glue({({ const Value t230777[] = {s2_89495, get(e_89497, NM(1967), SITE(148789))}; call(G.nameOf_4231, undefined, t230777, uint32_t(2)); }), TX(14063), ({ const Value t230778[] = {Value(({ Value t230781 = ({ Value t230780 = get(({ Value t230779 = G.T3_4148; element(t230779, get(p_89499, NM(78), SITE(148790))); }), NM(1774), SITE(148791)); element(t230780, get(e_89497, NM(1300), SITE(148792))); }); (num(t230781) * num(get(p_89499, NM(820), SITE(148793)))); }))}; call(G.sec4_4134, undefined, t230778, uint32_t(1)); }), TX(14064), (less(get(p_89499, NM(1438), SITE(148795)), Value(0.06), 0) ? TX(4410) : (less(get(p_89499, NM(1438), SITE(148794)), Value(0.1), 0) ? TX(14065) : TX(4411))), TX(2621)}); set(e_89497, NM(1980), t230782, SITE(148796)); t230782; });
}
return undefined;
}
// guard 142302
Value w16186(const Call& c) { (void)c;     Value s2_89623 = c[0]; Value c2_89624 = c[1]; 
if ((((!truthy(get(c2_89624, NM(820), SITE(149037))) && less(get(c2_89624, NM(452), SITE(149038)), Value(0.0), 1)) && !truthy(get(c2_89624, NM(1964), SITE(149039)))) && ({ Value t231005 = get(s2_89623, NM(852), SITE(149040)); less(t231005, get(c2_89624, NM(452), SITE(149041)), 0); }))) {
(void)({ const Value t231006 = TX(2963); set(c2_89624, NM(820), t231006, SITE(149042)); t231006; });
}
if (((!truthy(get(c2_89624, NM(820), SITE(149043))) && less(get(c2_89624, NM(1849), SITE(149044)), Value(0.0), 1)) && ({ Value t231009 = get(s2_89623, NM(1849), SITE(149045)); less(t231009, Value(({ Value t231008 = get(c2_89624, NM(1849), SITE(149046)); Jmin(num(t231008), num(({ const Value t231007 = get(c2_89624, NM(431), SITE(149047)); truthy(t231007) ? t231007 : get(c2_89624, NM(1849), SITE(149048)); }))); })), 0); }))) {
(void)({ const Value t231010 = TX(2749); set(c2_89624, NM(820), t231010, SITE(149049)); t231010; });
}
return c2_89624;
}
// function 142474
Value w16297(const Call& c) { (void)c;     Value x_89845 = c[0]; Value y_89846 = c[1]; 
return Value(({ Value t232078 = get(x_89845, NM(492), SITE(150166)); (num(t232078) - num(get(y_89846, NM(492), SITE(150167)))); }));
}
// lands 142554
Value w16336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS5_4350, SITE(150388))) ? ({ const Value t232271 = G.LANDS5_4350; ({ const Value t232272[] = {Value(function(w16337, "", 1, {}, 2))}; invoke(t232271, NM(41), SITE(150387), t232272, uint32_t(1)); }); }) : listed({TX(12)}));
}
// pass 142591
Value w16342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89926 = c[0]; Value res_89927 = c[1]; 
(void)({ const bool t232328 = true; set(r_89926, NM(2201), Value(t232328), SITE(150468)); t232328; });
(void)({ const Value t232329 = r_89926; ({ const Value t232330[] = {res_89927}; invoke(t232329, NM(825), SITE(150469), t232330, uint32_t(1)); }); });
return undefined;
}
// function 143917
Value w16487(const Call& c) { (void)c;     Value c2_90309 = c[0]; 
return ({ const Value t233351 = get(c2_90309, NM(571), SITE(151654)); ({ const Value t233352[] = {({ const Value t233353 = c2_90309; ({ const Value t233354[] = {add(get(get(get(get(c2_90309, NM(601), SITE(151655)), NM(6), SITE(151656)), NM(2894), SITE(151657)), NM(0), SITE(151658)), Value(0.52))}; invoke(t233353, NM(76), SITE(151659), t233354, uint32_t(1)); }); }), get(get(c2_90309, NM(2067), SITE(151660)), NM(799), SITE(151661)), Value(function(w16488, "", 1, {c2_90309}, 2))}; invoke(t233351, NM(6), SITE(151662), t233352, uint32_t(3)); }); });
}
// function 144649
Value w16582(const Call& c) { (void)c;   const Value id_90479 = c.fn->held_()[0];  Value z_90484 = c[0]; 
return Value(equal(element(z_90484, 0.0), id_90479));
}
// function 144901
Value w16632(const Call& c) { (void)c;   const double u_90608 = num(c.fn->held_()[0]);  Value p_90610 = c[0]; 
double L2_90611 = (0.25 + (0.75 * u_90608));
(void)({ const Value t234102 = p_90610; ({ const Value t234103[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L2_90611))})}), TX(14704), Value(0.003)}; invoke(t234102, NM(156), SITE(152173), t234103, uint32_t(3)); }); });
(void)({ const Value t234104 = p_90610; ({ const Value t234105[] = {Value(0.0), Value((-L2_90611)), Value(0.012), TX(14705), Value(0.0)}; invoke(t234104, NM(80), SITE(152174), t234105, uint32_t(5)); }); });
for (Walk t234106(listed({Value((-1.0)), Value(1.0)})); t234106.next();) { Value d_90612 = t234106.now();
{ double n3_90613 = 0.0;
for (; (n3_90613 < 3.0); (n3_90613 = (n3_90613 + 1.0))) {
(void)({ const Value t234108 = p_90610; ({ const Value t234109[] = {listed({listed({Value(0.0), Value((-L2_90611))}), listed({Value((num(d_90612) * 0.02)), Value((((-L2_90611) + 0.012) - (n3_90613 * 0.01)))}), listed({Value((num(d_90612) * 0.028)), Value((((-L2_90611) - 0.008) - (n3_90613 * 0.01)))})}), TX(14705), Value(0.003)}; invoke(t234108, NM(156), SITE(152175), t234109, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 145737
Value w16775(const Call& c) { (void)c;     Value c2_90871 = c[0]; 
if (truthy(({ const bool t234756 = !equal(get(get(c2_90871, NM(81), SITE(152671)), NM(463), SITE(152672)), Value(1.0)); t234756 ? Value(t234756) : ({ const Value t234754 = listed({TX(1654), TX(1823), TX(3061)}); ({ const Value t234755[] = {get(get(c2_90871, NM(601), SITE(152673)), NM(897), SITE(152674))}; invoke(t234754, NM(241), SITE(152675), t234755, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_90872 = ({ const Value t234757 = c2_90871; ({ const Value t234758[] = {Value((num(element(get(get(c2_90871, NM(601), SITE(152676)), NM(417), SITE(152677)), 1.0)) - 0.1))}; invoke(t234757, NM(76), SITE(152678), t234758, uint32_t(1)); }); }); double y_90873 = ({ Value t234759 = get(get(c2_90871, NM(2067), SITE(152679)), NM(799), SITE(152680)); (num(t234759) - (0.03 * num(get(get(c2_90871, NM(2067), SITE(152681)), NM(107), SITE(152682))))); }); Value k_90874 = get(get(c2_90871, NM(2067), SITE(152683)), NM(107), SITE(152684));
{ double n3_90875 = 0.0;
for (; (n3_90875 < 5.0); (n3_90875 = (n3_90875 + 1.0))) {
{
Value u_90876 = ({ Value t234761 = get(c2_90871, NM(93), SITE(152685)); f45(t234761, 2.2, n3_90875, Value(5.0), undefined); });
(void)({ const Value t234762 = get(c2_90871, NM(571), SITE(152686)); ({ const Value t234763[] = {add(x_90872, Value(((num(u_90876) * 0.3) * num(k_90874)))), Value((y_90873 + ((num(u_90876) * 0.05) * num(k_90874)))), Value(function(w16776, "", 1, {}, 2))}; invoke(t234762, NM(6), SITE(152687), t234763, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 145745
Value w16777(const Call& c) { (void)c;     Value c2_90878 = c[0]; 
const Value t234766 = c2_90878; needObject(t234766); Value P14_90879 = get(t234766, NM(601), SITE(152689)); double u_90880 = Jmod(num(get(c2_90878, NM(93), SITE(152690))), 31.0);
if (((u_90880 > 14.0) || equal(get(P14_90879, NM(897), SITE(152691)), TX(3061)))) {
return undefined;
}
Value a2_90881 = add(get(P14_90879, NM(2079), SITE(152692)), Value(0.3)); double y_90882 = (truthy(({ const bool t234767 = equal(get(P14_90879, NM(897), SITE(152693)), TX(3796)); t234767 ? Value(t234767) : get(get(get(c2_90878, NM(601), SITE(152694)), NM(6), SITE(152695)), NM(2098), SITE(152696)); })) ? 2.42 : 2.78); double fly3_90883 = ((u_90880 > 11.0) ? ((u_90880 - 11.0) / 3.0) : 0.0); double hop2_90884 = (std::floor((u_90880 / 2.4)) * 0.09);
(void)({ const Value t234768 = get(c2_90878, NM(571), SITE(152697)); ({ const Value t234769[] = {({ const Value t234770 = c2_90878; ({ const Value t234771[] = {add(add((truthy(get(get(get(c2_90878, NM(601), SITE(152699)), NM(6), SITE(152700)), NM(2098), SITE(152701))) ? a2_90881 : add(get(P14_90879, NM(99), SITE(152698)), Value(0.4))), Value(hop2_90884)), Value((fly3_90883 * 1.6)))}; invoke(t234770, NM(76), SITE(152702), t234771, uint32_t(1)); }); }), Value(({ Value t234772 = get(get(c2_90878, NM(2067), SITE(152703)), NM(799), SITE(152704)); (num(t234772) - ((y_90882 + (fly3_90883 * 1.6)) * num(get(get(c2_90878, NM(2067), SITE(152705)), NM(107), SITE(152706))))); })), Value(function(w16778, "", 1, {Value(fly3_90883), c2_90878}, 2))}; invoke(t234768, NM(6), SITE(152707), t234769, uint32_t(3)); }); });
return undefined;
}
// key6 146370
Value w16828(const Call& c) { (void)c;     Value s2_91013 = c[0]; 
return ({ const Value t235228 = listed({get(s2_91013, NM(2032), SITE(152989)), get(s2_91013, NM(2089), SITE(152990)), get(s2_91013, NM(2090), SITE(152991)), get(s2_91013, NM(3676), SITE(152992)), get(s2_91013, NM(3677), SITE(152993)), get(s2_91013, NM(2085), SITE(152994))}); invoke(t235228, NM(42), SITE(152995), nullptr, uint32_t(0)); });
}
// function 146372
Value w16832(const Call& c) { (void)c;   const Value d_91019 = c.fn->held_()[0];  Value q2_91025 = c[0]; 
return Value((num(q2_91025) * (0.2 + (0.8 * num(d_91019)))));
}
// function 146499
Value w16867(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91101 = c[0]; 
Value d_91102 = ({ const Value t235440[] = {({ const Value t235441 = get(get(c2_91101, NM(81), SITE(153167)), NM(68), SITE(153168)); !t235441.none() ? t235441 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t235440, uint32_t(1)); }); Value x_91103 = get(c2_91101, NM(0), SITE(153169)); Value a2_91104 = ({ const Value t235442 = c2_91101; ({ const Value t235443[] = {get(get(c2_91101, NM(601), SITE(153170)), NM(37), SITE(153171))}; invoke(t235442, NM(76), SITE(153172), t235443, uint32_t(1)); }); }); Value k_91105 = get(get(c2_91101, NM(2067), SITE(153173)), NM(107), SITE(153174));
(void)({ const Value t235444 = glue({TX(14871), Value((0.16 * num(d_91102))), TX(74)}); set(x_91103, NM(49), t235444, SITE(153175)); t235444; });
(void)({ const Value t235445 = x_91103; invoke(t235445, NM(132), SITE(153176), nullptr, uint32_t(0)); });
(void)({ const Value t235446 = x_91103; ({ const Value t235447[] = {Value((num(a2_91104) - 2.0)), Value(({ Value t235448 = get(get(c2_91101, NM(2067), SITE(153177)), NM(33), SITE(153178)); (num(t235448) - (1.9 * num(k_91105))); }))}; invoke(t235446, NM(139), SITE(153179), t235447, uint32_t(2)); }); });
(void)({ const Value t235449 = x_91103; ({ const Value t235450[] = {add(a2_91104, Value((0.7 * num(k_91105)))), get(get(c2_91101, NM(2067), SITE(153180)), NM(33), SITE(153181))}; invoke(t235449, NM(138), SITE(153182), t235450, uint32_t(2)); }); });
(void)({ const Value t235451 = x_91103; ({ const Value t235452[] = {Value((num(a2_91104) - 2.0)), get(get(c2_91101, NM(2067), SITE(153183)), NM(33), SITE(153184))}; invoke(t235451, NM(138), SITE(153185), t235452, uint32_t(2)); }); });
(void)({ const Value t235453 = x_91103; invoke(t235453, NM(137), SITE(153186), nullptr, uint32_t(0)); });
(void)({ const Value t235454 = x_91103; invoke(t235454, NM(134), SITE(153187), nullptr, uint32_t(0)); });
return undefined;
}
// door3 146646
Value w16881(const Call& c) { (void)c;     Value P14_91141 = c[0]; 
return Value((num(get(P14_91141, NM(37), SITE(153262))) - 0.5));
}
// key 147079
Value w16962(const Call& c) { (void)c;     Value s2_91338 = c[0]; 
return ({ const Value t236204 = listed({TX(4168), Value(Jround(num(get(s2_91338, NM(68), SITE(153651)))))}); invoke(t236204, NM(42), SITE(153652), nullptr, uint32_t(0)); });
}
// play 147338
Value w17023(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91523 = c.fn->held_()[0];  Value c2_91524 = c[0]; 
return ({ const Value t236658 = made(SHAPE(802), {G.seizes_6070, G.folds2_6071, G.cooks_6074, G.leaves3_6076}); const Value t236659 = element(t236658, get(d_91523, NM(107), SITE(153930))); ({ const Value t236660[] = {c2_91524, d_91523}; call(t236659, t236658, t236660, uint32_t(2)); }); });
}
// function 148491
Value w17085(const Call& c) { Globals& G = *now_; (void)c;     const Value t236929 = listOf(c[0]); Value t_91700 = element(t236929, 0.0); Value q2_91701 = tail(t236929, 1); 
return ({ Arr* t236930 = array(2); t236930->push(Value(Jmax(0.6, (num(t_91700) - G.HALF7_4637)))); spread(t236930, q2_91701); Value{t236930}; });
}
// at 148975
Value w17152(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91857 = c.fn->held_()[0]; const Value t0_91858 = c.fn->held_()[1]; const double x_91856 = num(c.fn->held_()[2]);  Value t_91860 = c[0]; 
return made(SHAPE(2388), {({ const Value t237256 = w_91857; ({ const Value t237257[] = {t_91860}; invoke(t237256, NM(6), SITE(154371), t237257, uint32_t(1)); }); }), made(SHAPE(2397), {(less(t_91860, add(t0_91858, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_91860, add(t0_91858, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t237258[] = {t_91860, t0_91858, add(t0_91858, Value(1.8))}; call(G.on9_4650, undefined, t237258, uint32_t(3)); })) ? listed({Value(function(w17153, "", 1, {t_91860, t0_91858, Value(x_91856)}, 2))}) : Value(array()))});
}
// function 149466
Value w17254(const Call& c) { (void)c;   const Value b_92130 = c.fn->held_()[0];  Value v_92132 = c[0]; Value i_92133 = c[1]; 
return ({ const Value t238009 = ({ const Value t238007 = b_92130; ({ const Value t238008[] = {i_92133}; invoke(t238007, NM(3499), SITE(154994), t238008, uint32_t(1)); }); }); ({ const Value t238010[] = {v_92132}; invoke(t238009, NM(150), SITE(154995), t238010, uint32_t(1)); }); });
}
// view 150045
Value w17321(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(418), SITE(155663)), NM(420), SITE(155664)), Value(0.5)), Value(1.45), Value(2.0)});
}
// function 150272
Value w17363(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_92418 = c[0]; 
return ({ const Value t239192 = ({ Value t239190; t239190 = ({ const Value t239191 = element(get(self, NM(1288), SITE(156180)), id_92418); if (t239191.none()) goto L239189; get(t239191, NM(86), SITE(156181)); }); L239189: t239190; }); truthy(t239192) ? t239192 : Value(0.0); });
}
// hen 151490
Value w17575(const Call& c) { Globals& G = *now_; (void)c;     Value p_92970 = c[0]; Value a2_92971 = c[1]; Value b_92972 = c[2]; Value o_92973 = c[3]; 
return ({ const Value t240714[] = {p_92970, a2_92971, b_92972, Value(function(w17576, "", 2, {o_92973}, 2))}; call(G.px2_4769, undefined, t240714, uint32_t(4)); });
}
// function 151511
Value w17585(const Call& c) { Globals& G = *now_; (void)c;   const Value p_93014 = c.fn->held_()[0]; const Value r_93018 = c.fn->held_()[1]; const Value a2_93016 = c.fn->held_()[2]; const Value y_93017 = c.fn->held_()[3];   
(void)({ const Value t240758 = get(p_93014, NM(0), SITE(157568)); invoke(t240758, NM(132), SITE(157569), nullptr, uint32_t(0)); });
{ double i_93019 = 0.0;
for (; (i_93019 <= 28.0); (i_93019 = (i_93019 + 1.0))) {
{
double e_93020 = ({ double t240760 = (i_93019 / 28.0); (t240760 * num(G.TAU78_4757)); }); double q2_93021 = (num(r_93018) * ({ double t240761 = (1.0 + (0.12 * std::sin(num(add(Value((e_93020 * 3.0)), a2_93016))))); (t240761 + (0.07 * std::sin(((e_93020 * 5.0) + (num(r_93018) * 9.0))))); }));
(void)({ const Value t240762 = get(p_93014, NM(0), SITE(157570)); ({ const Value t240763[] = {add(a2_93016, Value((std::cos(e_93020) * q2_93021))), add(y_93017, Value(((std::sin(e_93020) * q2_93021) * 0.13)))}; invoke(t240762, NM(138), SITE(157571), t240763, uint32_t(2)); }); });
}
} }
(void)({ const Value t240764 = get(p_93014, NM(0), SITE(157572)); invoke(t240764, NM(137), SITE(157573), nullptr, uint32_t(0)); });
(void)({ const Value t240765 = TX(15205); set(get(p_93014, NM(0), SITE(157574)), NM(49), t240765, SITE(157575)); t240765; });
(void)({ const Value t240766 = get(p_93014, NM(0), SITE(157576)); invoke(t240766, NM(134), SITE(157577), nullptr, uint32_t(0)); });
return undefined;
}
// lamps 152153
Value w17663(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93403 = c[0]; 
Value G14_93404 = ({ const Value t241737 = G.bank5_4808; ({ const Value t241738[] = {c2_93403}; invoke(t241737, NM(232), SITE(158100), t241738, uint32_t(1)); }); }); Value w_93405 = (({ Value t241741 = get(c2_93403, NM(93), SITE(158102)); less(t241741, Value(G.COME_4801), 1); }) ? ({ const Value t241739 = G.bank5_4808; ({ const Value t241740[] = {c2_93403}; invoke(t241739, NM(1204), SITE(158101), t241740, uint32_t(1)); }); }) : null); Value l_93406 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM23_4767, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM23_4767, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM23_4767, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM23_4767, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G14_93404)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G14_93404)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G14_93404)))})});
if (truthy(({ Value t241743; t241743 = ({ const Value t241744 = w_93405; if (t241744.none()) goto L241742; get(t241744, NM(1094), SITE(158103)); }); L241742: t241743; }))) {
(void)({ const Value t241745 = l_93406; ({ const Value t241746[] = {listed({add(get(w_93405, NM(76), SITE(158104)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL5_4768, Value(0.7)}), listed({add(get(w_93405, NM(76), SITE(158105)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL5_4768, Value(0.35)}), listed({Value((num(get(w_93405, NM(76), SITE(158106))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t241745, NM(5), SITE(158107), t241746, uint32_t(3)); }); });
}
return l_93406;
}
// show 152335
Value w17691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93470 = c[0]; 
Value s2_93471 = get(self, NM(1094), SITE(158266));
if (equal(get(s2_93471, NM(897), SITE(158267)), p_93470)) {
return undefined;
}
(void)({ const Value t241958 = (less(get(s2_93471, NM(557), SITE(158270)), Value(0.5), 1) ? get(s2_93471, NM(897), SITE(158268)) : get(s2_93471, NM(359), SITE(158269))); set(s2_93471, NM(359), t241958, SITE(158271)); t241958; });
(void)({ const Value t241959 = get(self, NM(3742), SITE(158272)); set(s2_93471, NM(3743), t241959, SITE(158273)); t241959; });
(void)({ const Value t241960 = p_93470; set(s2_93471, NM(897), t241960, SITE(158274)); t241960; });
(void)({ const double t241961 = (truthy(get(self, NM(497), SITE(158275))) ? 1.0 : 0.0); set(s2_93471, NM(557), Value(t241961), SITE(158276)); t241961; });
(void)({ const Value t241962 = null; set(self, NM(3742), t241962, SITE(158277)); t241962; });
return undefined;
}
// function 153806
Value w17875(const Call& c) { Globals& G = *now_; (void)c;   const Value e_94284 = c.fn->held_()[0];  const Value t244173 = listOf(c[0]); Value q2_94289 = element(t244173, 0.0); Value r_94290 = element(t244173, 1.0); 
return Value(Jround(num(({ const Value t244174[] = {q2_94289, r_94290, e_94284}; call(G.mix36_4866, undefined, t244174, uint32_t(3)); }))));
}
// draw 153900
Value w17888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(799), SITE(160075)))) {
(void)({ const Value t244233 = self; invoke(t244233, NM(3750), SITE(160076), nullptr, uint32_t(0)); });
}
const Value t244234 = self; needObject(t244234); Value x_94357 = get(t244234, NM(0), SITE(160077)); Value k_94358 = get(t244234, NM(107), SITE(160078)); Value P14_94359 = get(t244234, NM(601), SITE(160079)); Value t_94360 = get(t244234, NM(93), SITE(160080)); Value p_94361 = ({ const Value t244235[] = {x_94357, k_94358}; construct(G.Pen7_4862, t244235, uint32_t(2)); }); Value live3_94362 = get(self, NM(891), SITE(160081)); Value arm3_94363 = (truthy(live3_94362) ? ({ const Value t244236 = self; invoke(t244236, NM(967), SITE(160082), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t244237 = true; set(p_94361, NM(801), Value(t244237), SITE(160083)); t244237; });
(void)({ const Value t244238 = x_94357; ({ const Value t244239[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244238, NM(1008), SITE(160084), t244239, uint32_t(6)); }); });
(void)({ const Value t244240 = TX(98); set(x_94357, NM(273), t244240, SITE(160085)); t244240; });
(void)({ const Value t244241 = self; ({ const Value t244242[] = {x_94357}; invoke(t244241, NM(1747), SITE(160086), t244242, uint32_t(1)); }); });
(void)({ const Value t244243 = x_94357; ({ const Value t244244[] = {get(self, NM(799), SITE(160087)), Value(0.0), Value(0.0)}; invoke(t244243, NM(152), SITE(160088), t244244, uint32_t(3)); }); });
(void)({ const Value t244245 = p_94361; ({ const Value t244246[] = {Value(0.0), get(self, NM(598), SITE(160089)), Value(function(w17889, "", 1, {P14_94359, live3_94362, t_94360, arm3_94363, self}, 2))}; invoke(t244245, NM(6), SITE(160090), t244246, uint32_t(3)); }); });
(void)({ const Value t244247 = TX(1722); set(x_94357, NM(273), t244247, SITE(160091)); t244247; });
(void)({ const Value t244248 = x_94357; ({ const Value t244249[] = {get(self, NM(233), SITE(160092)), Value(0.0), Value(0.0)}; invoke(t244248, NM(152), SITE(160093), t244249, uint32_t(3)); }); });
(void)({ const Value t244250 = TX(98); set(x_94357, NM(273), t244250, SITE(160094)); t244250; });
return undefined;
}
// function 154668
Value w18005(const Call& c) { (void)c;   const Value x_94761 = c.fn->held_()[0]; const double r_94762 = num(c.fn->held_()[1]); const Value t_94760 = c.fn->held_()[2];  Value p2_94764 = c[0]; 
(void)({ const Value t245200 = p2_94764; ({ const Value t245201[] = {Value(0.0), Value(0.0), Value(function(w18006, "", 1, {}, 2)), Value(({ double t245202 = ((-num(x_94761)) / r_94762); (t245202 * (less(t_94760, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t245200, NM(404), SITE(160509), t245201, uint32_t(4)); }); });
return undefined;
}
// function 154735
Value w18017(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94783 = c.fn->held_()[0]; const bool up6_94785 = truthy(c.fn->held_()[1]);  Value p2_94788 = c[0]; 
(void)({ const Value t245276 = p2_94788; ({ const Value t245277[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t245276, NM(281), SITE(160538), t245277, uint32_t(4)); }); });
bool sits_94789 = (less(t_94783, Value(4.3), 1) && less(t_94783, Value(7.0), 0));
if (sits_94789) {
(void)({ const Value t245278 = p2_94788; ({ const Value t245279[] = {Value(0.62), Value(0.03), Value(function(w18018, "", 1, {t_94783}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t245280[] = {Value(0.62), Value(1.0), Value(({ Value t245283 = ({ const Value t245281[] = {t_94783, Value(4.3), Value(4.6)}; call(G.st3_4843, undefined, t245281, uint32_t(3)); }); (num(t245283) * (1.0 - num(({ const Value t245282[] = {t_94783, Value(6.75), Value(7.0)}; call(G.st3_4843, undefined, t245282, uint32_t(3)); })))); }))}; call(G.mix37_4888, undefined, t245280, uint32_t(3)); }))))}; invoke(t245278, NM(404), SITE(160539), t245279, uint32_t(6)); }); });
} else {
(void)({ const Value t245284[] = {p2_94788, made(SHAPE(2514), {t_94783, (up6_94785 ? TX(771) : Value(0.0)), Value((up6_94785 ? 1.0 : 0.0)), Value(((up6_94785 || (less(t_94783, Value(7.4), 1) && less(t_94783, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_94785 ? 1.0 : 0.0)), Value((less(t_94783, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t245285[] = {Value((num(t_94783) * 2.4))}; call(G.sin9_4891, undefined, t245285, uint32_t(1)); })))) : (up6_94785 ? 0.0 : (0.35 * (1.0 - num(({ const Value t245286[] = {t_94783, Value(8.4), Value(9.2)}; call(G.st3_4843, undefined, t245286, uint32_t(3)); })))))))})}; call(G.dog2_3758, undefined, t245284, uint32_t(2)); });
}
return undefined;
}
// kid 154844
Value w18035(const Call& c) { (void)c;     Value q2_94837 = c[0]; 
return made(SHAPE(2517), {Value(8.6), Value(9.0), listed({TX(150), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(965), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(3642), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(965), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(3642), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(965), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(3642), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4133), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6222), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w18036, "live", 2, {}, 2)), Value(function(w18043, "over", 1, {}, 2))});
}
// back 154950
Value w18054(const Call& c) { Globals& G = *now_; (void)c;     Value p_94875 = c[0]; Value w_94876 = c[1]; Value h4_94877 = c[2]; 
(void)({ const Value t245576[] = {p_94875, Value((-0.1)), add(w_94876, Value(0.2)), h4_94877, TX(15796), TX(15797), Value(0.11), Value(0.34)}; call(G.block5_4908, undefined, t245576, uint32_t(8)); });
(void)({ const Value t245577 = p_94875; ({ const Value t245578[] = {Value((-0.1)), Value(0.0), add(w_94876, Value(0.2)), Value(0.42), TX(14968), Value(0.0)}; invoke(t245577, NM(97), SITE(160637), t245578, uint32_t(6)); }); });
for (Walk t245579(listed({Value(2.3), Value(4.6), Value(6.9)})); t245579.next();) { Value a2_94878 = t245579.now();
{
(void)({ const Value t245580 = p_94875; ({ const Value t245581[] = {Value((num(a2_94878) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(3828)}; invoke(t245580, NM(97), SITE(160638), t245581, uint32_t(5)); }); });
{ double i_94879 = 0.0;
for (; (i_94879 < 3.0); (i_94879 = (i_94879 + 1.0))) {
(void)({ const Value t245583 = p_94875; ({ const Value t245584[] = {add(a2_94878, Value((i_94879 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t245585 = p_94875; ({ const Value t245586[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(15798)}), listed({Value(1.0), TX(2491)})}; invoke(t245585, NM(192), SITE(160639), t245586, uint32_t(6)); }); }), G.INK21_4886}; invoke(t245583, NM(97), SITE(160640), t245584, uint32_t(6)); }); });
} }
{ Box* i_94880 = box(Value(0.0));
for (bool t245587 = false;; t245587 = true) { if (t245587) { i_94880 = box(i_94880->v); (i_94880->v = Value((num(i_94880->v) + 1.0)));
 } if (!less(i_94880->v, Value(4.0), 0)) break;
(void)({ const Value t245588 = p_94875; ({ const Value t245589[] = {({ Value t245590 = add(a2_94878, Value(0.14)); add(t245590, Value((num(i_94880->v) * 0.42))); }), Value(1.36), Value(function(w18055, "", 1, {Value(reinterpret_cast<uint64_t>(i_94880), 0), a2_94878}, 2))}; invoke(t245588, NM(404), SITE(160641), t245589, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t245591 = p_94875; ({ const Value t245592[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(15799), G.INK21_4886}; invoke(t245591, NM(97), SITE(160642), t245592, uint32_t(6)); }); });
(void)({ const Value t245593 = p_94875; ({ const Value t245594[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(15800), G.INK21_4886}; invoke(t245593, NM(97), SITE(160643), t245594, uint32_t(6)); }); });
(void)({ const Value t245595 = p_94875; ({ const Value t245596[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(15800), G.INK21_4886}; invoke(t245595, NM(97), SITE(160644), t245596, uint32_t(6)); }); });
(void)({ const Value t245597 = p_94875; ({ const Value t245598[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_4886, Value(0.02)}; invoke(t245597, NM(156), SITE(160645), t245598, uint32_t(3)); }); });
(void)({ const Value t245599[] = {p_94875, w_94876, TX(15801), Value(0.3)}; call(G.tarmac2_4907, undefined, t245599, uint32_t(4)); });
(void)({ const Value t245600 = p_94875; ({ const Value t245601[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(15802), Value(0.04)}; invoke(t245600, NM(146), SITE(160646), t245601, uint32_t(7)); }); });
return undefined;
}
// function 155233
Value w18103(const Call& c) { (void)c;   const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]); const double Y_94982 = num(c.fn->held_()[2]);  Value p2_95004 = c[0]; 
(void)({ const Value t245984 = p2_95004; ({ const Value t245985[] = {Value(0.0), Value(0.0), Value(W6_94983), Value(H5_94984), TX(15656), Value(0.0)}; invoke(t245984, NM(97), SITE(160779), t245985, uint32_t(6)); }); });
{ double i_95005 = 0.0;
for (; ((i_95005 * 0.19) < H5_94984); (i_95005 = (i_95005 + 1.0))) {
(void)({ const Value t245987 = p2_95004; ({ const Value t245988[] = {listed({listed({Value(0.0), Value(((i_95005 * 0.19) - Y_94982))}), listed({Value(W6_94983), Value(((i_95005 * 0.19) - Y_94982))})}), TX(15657), Value(0.004)}; invoke(t245987, NM(156), SITE(160780), t245988, uint32_t(3)); }); });
} }
return undefined;
}
// low8 155394
Value w18136(const Call& c) { (void)c;     Value v_95081 = c[0]; 
return (less(v_95081, Value(0.0), 2) ? TX(2563) : (less(v_95081, Value(20.0), 0) ? TX(2563) : (less(v_95081, Value(40.0), 0) ? TX(166) : TX(26))));
}
// box 155789
Value w18203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95204 = c[0]; Value t246787 = c[1]; if (t246787.undef()) t246787 = get(g_95204, NM(1843), SITE(161678)); Value rows2_95205 = t246787; 
if (equal(get(g_95204, NM(9), SITE(161679)), TX(2773))) {
return ({ const Value t246788 = self; ({ const Value t246789[] = {g_95204}; invoke(t246788, NM(3766), SITE(161680), t246789, uint32_t(1)); }); });
}
return glue({TX(15944), (truthy(get(g_95204, NM(1301), SITE(161681))) ? TX(15945) : TX(26)), TX(4409), (truthy(get(g_95204, NM(1829), SITE(161683))) ? glue({TX(15946), ({ const Value t246790[] = {get(g_95204, NM(1829), SITE(161682))}; call(G.h3_4931, undefined, t246790, uint32_t(1)); }), TX(15947)}) : TX(26)), (truthy(get(g_95204, NM(60), SITE(161685))) ? glue({TX(14529), ({ const Value t246791[] = {get(g_95204, NM(60), SITE(161684))}; call(G.h3_4931, undefined, t246791, uint32_t(1)); }), TX(4446)}) : TX(26)), ({ const Value t246794 = ({ const Value t246792 = rows2_95205; ({ const Value t246793[] = {Value(function(w18204, "", 1, {self}, 2))}; invoke(t246792, NM(41), SITE(161686), t246793, uint32_t(1)); }); }); ({ const Value t246795[] = {TX(26)}; invoke(t246794, NM(42), SITE(161687), t246795, uint32_t(1)); }); }), TX(4392)});
}
// function 155860
Value w18245(const Call& c) { (void)c;     Value c2_95289 = c[0]; 
return Value(equal(({ Value t247113; t247113 = ({ const Value t247114 = get(c2_95289, NM(890), SITE(161984)); if (t247114.none()) goto L247112; element(t247114, 0.0); }); L247112: t247113; }), TX(3796)));
}
// function 155864
Value w18247(const Call& c) { (void)c;   const Value q2_95292 = c.fn->held_()[0];  Value a2_95295 = c[0]; Value c2_95296 = c[1]; 
return (({ double t247115 = std::fabs((num(get(c2_95296, NM(1921), SITE(161986))) - num(q2_95292))); (t247115 < (std::fabs((num(get(a2_95295, NM(1921), SITE(161987))) - num(q2_95292))) - 1e-9)); }) ? c2_95296 : a2_95295);
}
// function 155873
Value w18249(const Call& c) { (void)c;   const Value main_95275 = c.fn->held_()[0]; const Value home2_95277 = c.fn->held_()[1];  Value c2_95298 = c[0]; 
return Value((!equal(c2_95298, main_95275) && !equal(c2_95298, home2_95277)));
}
// function 155905
Value w18261(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys3_95322 = c.fn->held_()[0]; const Value c2_95321 = c.fn->held_()[1]; const bool shift_95325 = truthy(c.fn->held_()[2]);  const Value t247182 = listOf(c[0]); Value n3_95328 = element(t247182, 0.0); Value t_95329 = element(t247182, 1.0); 
return glue({TX(15968), (truthy(keys3_95322) ? TX(26) : ({ const Value t247183 = self; ({ const Value t247184[] = {n3_95328, c2_95321, Value(shift_95325)}; invoke(t247183, NM(3769), SITE(162053), t247184, uint32_t(3)); }); })), TX(14529), t_95329, TX(16004)});
}
// function 156009
Value w18306(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95418 = c[0]; 
return ({ const Value t247497 = ({ const Value t247496 = ({ const Value t247495 = ({ Value t247494 = G.cars5_4944; element(t247494, get(c2_95418, NM(78), SITE(162385))); }); !truthy(t247495) ? t247495 : Value(less(get(c2_95418, NM(78), SITE(162386)), Value((-10.0)), 0)); }); !truthy(t247496) ? t247496 : Value(!truthy(get(c2_95418, NM(1818), SITE(162387)))); }); !truthy(t247497) ? t247497 : Value(!truthy(get(c2_95418, NM(1804), SITE(162388)))); });
}
// slide2 157229
Value w18458(const Call& c) { (void)c;     Value k_95571 = c[0]; Value n3_95572 = c[1]; Value v_95573 = c[2]; Value hi_95574 = c[3]; Value t248274 = c[4]; if (t248274.undef()) t248274 = TX(26); Value note2_95575 = t248274; 
return glue({TX(13407), n3_95572, TX(13408), k_95571, TX(16256), k_95571, TX(16257), hi_95574, TX(13412), Value((less(hi_95574, Value(5.0), 1) ? 0.1 : 0.02)), TX(13435), v_95573, TX(16258), note2_95575, TX(13416)});
}
// sound 157349
Value w18524(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248655 = ({ const bool t248650 = ((equal(get(G.S36_4966, NM(2189), SITE(163482)), Value(0.9)) && !truthy(get(G.S36_4966, NM(692), SITE(163483)))) && !truthy(get(G.S36_4966, NM(2197), SITE(163484)))); !t248650 ? Value(t248650) : ({ const Value t248648 = ({ const Value t248646 = global(NM(2), SITE(163485)); ({ const Value t248647[] = {G.TALKS_4965}; invoke(t248646, NM(415), SITE(163486), t248647, uint32_t(1)); }); }); ({ const Value t248649[] = {Value(function(w18525, "", 1, {}, 2))}; invoke(t248648, NM(268), SITE(163487), t248649, uint32_t(1)); }); }); }); !truthy(t248655) ? t248655 : ({ const Value t248653 = ({ const Value t248651 = global(NM(2), SITE(163488)); ({ const Value t248652[] = {G.MIX2_4962}; invoke(t248651, NM(415), SITE(163489), t248652, uint32_t(1)); }); }); ({ const Value t248654[] = {Value(function(w18526, "", 1, {}, 2))}; invoke(t248653, NM(268), SITE(163490), t248654, uint32_t(1)); }); }); });
}
// function 157349
Value w18525(const Call& c) { Globals& G = *now_; (void)c;     Value k_95659 = c[0]; 
return Value(({ Value t248656 = element(get(G.S36_4966, NM(2193), SITE(163491)), k_95659); equal(t248656, element(G.TALKS_4965, k_95659)); }));
}
// function 157562
Value w18547(const Call& c) { (void)c;   const Value v_95673 = c.fn->held_()[0];  Value x_95689 = c[0]; 
return Value(!equal(x_95689, v_95673));
}
// tour 157786
Value w18580(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_5129;
}
// function 157935
Value w18631(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_5042, undefined, nullptr, uint32_t(0));
}
// function 158613
Value w18681(const Call& c) { (void)c;     Value b_95799 = c[0]; 
(void)({ const bool t249351 = false; set(b_95799, NM(2250), Value(t249351), SITE(164133)); t249351; });
return undefined;
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f133, "form.js:58 onto"},
{(const void*)f134, "water.js:87 chop"},
{(const void*)f136, "waterface.js:8 at11"},
{(const void*)w209, "alpsview.js:109 function"},
{(const void*)f454, "massif.js:22 y"},
{(const void*)w553, "figure.js:197 cuffs"},
{(const void*)w566, "figure.js:199 spraygun"},
{(const void*)w619, "fauna.js:196 function"},
{(const void*)f685, "roadyard.js:42 look"},
{(const void*)f728, "roadstop.js:19 run9"},
{(const void*)w869, "stationlocal.js:73 function"},
{(const void*)w940, "stationlocal.js:122 function"},
{(const void*)g965, "stationlocal.js:131 function"}, {(const void*)w965, "stationlocal.js:131 function"},
{(const void*)g998, "stationlocal.js:158 function"}, {(const void*)w998, "stationlocal.js:158 function"},
{(const void*)g1005, "stationlocal.js:160 function"}, {(const void*)w1005, "stationlocal.js:160 function"},
{(const void*)g1099, "stationwild.js:47 function"}, {(const void*)w1099, "stationwild.js:47 function"},
{(const void*)g1118, "stationwild.js:55 function"}, {(const void*)w1118, "stationwild.js:55 function"},
{(const void*)w1159, "stationwild.js:64 function"},
{(const void*)g1178, "stationrest.js:47 function"}, {(const void*)w1178, "stationrest.js:47 function"},
{(const void*)g1303, "stationplays.js:25 chat"}, {(const void*)w1303, "stationplays.js:25 chat"},
{(const void*)f1317, "stationmoon.js:11 B8"},
{(const void*)g1356, "stationmoon.js:30 function"}, {(const void*)w1356, "stationmoon.js:30 function"},
{(const void*)w1366, "stationmoon.js:31 function"},
{(const void*)f1393, "stationway.js:28 T4"},
{(const void*)w1499, "carart.js:1189 go4"},
{(const void*)w1563, "carart.js:1340 function"},
{(const void*)w1644, "roadcut.js:43 function"},
{(const void*)f1707, "roadpaint.js:61 to"},
{(const void*)w1751, "roadpaint.js:90 function"},
{(const void*)g1811, "weather.js:160 fetchLive"}, {(const void*)w1811, "weather.js:160 fetchLive"},
{(const void*)f1814, "weather.js:168 fromReport"},
{(const void*)w1850, "light.js:123 function"},
{(const void*)f1897, "roadview.js:316 mouth"},
{(const void*)w1932, "roadview.js:372 function"},
{(const void*)f2029, "roadview.js:569 strip4"},
{(const void*)f2046, "roadview.js:593 posts3"}, {(const void*)w2046, "roadview.js:593 posts3"},
{(const void*)f2048, "roadview.js:598 street9"},
{(const void*)w2120, "roadview.js:172 keep"},
{(const void*)f2191, "roadview.js:650 X"},
{(const void*)f2255, "nevadaview.js:74 r"},
{(const void*)f2256, "nevadaview.js:74 haze2"},
{(const void*)f2278, "nevadaview.js:121 ledges"},
{(const void*)f2407, "nevadalittles.js:192 ride3"},
{(const void*)f2444, "rider.js:4 leg3"},
{(const void*)w2543, "africamarket.js:69 function"},
{(const void*)f2606, "asiaview.js:162 ok2"},
{(const void*)f2608, "asiaview.js:162 path4"},
{(const void*)w2651, "asiaplaces.js:71 function"},
{(const void*)w2652, "asiaplaces.js:72 function"},
{(const void*)w2687, "asiaplaces.js:140 function"},
{(const void*)f2756, "floridaview.js:107 r"},
{(const void*)w2823, "floridaplaces.js:107 function"},
{(const void*)w2826, "floridaplaces.js:116 function"},
{(const void*)f2873, "moonstamp.js:36 stamp"},
{(const void*)w2889, "moontown.js:148 function"},
{(const void*)f3042, "mooncity.js:199 clear"},
{(const void*)f3093, "moonsky.js:24 r"}, {(const void*)w3093, "moonsky.js:24 r"},
{(const void*)w3106, "moonsky.js:67 function"},
{(const void*)f3138, "moonlockview.js:99 slab"},
{(const void*)f3244, "japankit.js:156 wob"},
{(const void*)f3304, "japantokyo.js:127 put5"}, {(const void*)w3304, "japantokyo.js:127 put5"},
{(const void*)f3314, "japantokyo.js:137 office_"}, {(const void*)w3314, "japantokyo.js:137 office_"},
{(const void*)f3413, "japansights.js:37 signal"},
{(const void*)w3437, "japansights.js:72 function"},
{(const void*)f3456, "japanplaces.js:9 r"},
{(const void*)f3693, "houses.js:11 mould"},
{(const void*)f3793, "meet.js:55 dim6"},
{(const void*)f3802, "meet.js:73 at11"},
{(const void*)w3816, "skin.js:11 function"},
{(const void*)w3840, "skin.js:22 function"},
{(const void*)f3902, "solid.js:39 bare6"},
{(const void*)f3919, "solid.js:55 U2"},
{(const void*)w4034, "traffic.js:28 function"},
{(const void*)f4097, "fleet.js:7 add9"},
{(const void*)f4280, "builder.js:116 plan8"},
{(const void*)f4503, "career.js:684 callBefore"},
{(const void*)w4515, "career.js:732 function"},
{(const void*)w4539, "career.js:803 function"},
{(const void*)w4548, "career.js:816 south"},
{(const void*)w4613, "shopyard.js:26 function"},
{(const void*)w4622, "shoprudy.js:25 function"},
{(const void*)w4740, "shopollie.js:55 function"},
{(const void*)w4756, "shopollie.js:67 function"},
{(const void*)w4763, "shopollie.js:70 function"},
{(const void*)f4824, "shopdrive.js:35 inG"},
{(const void*)w4843, "shopdrive.js:43 function"},
{(const void*)w4941, "shopshed.js:31 function"},
{(const void*)f4982, "shopshed.js:169 found"},
{(const void*)w5030, "shopshed.js:231 view"},
{(const void*)w5047, "shopshed.js:251 view"},
{(const void*)w5084, "shopshed.js:280 function"},
{(const void*)w5182, "shopacts.js:76 function"},
{(const void*)w5260, "shopdeal.js:26 function"},
{(const void*)w5404, "main.js:269 function"},
{(const void*)f5416, "main.js:396 getOut"},
{(const void*)f5732, "dials2.js:93 Q"},
{(const void*)w5751, "dials2.js:152 function"},
{(const void*)w5824, "dials2.js:336 back"},
{(const void*)w5981, "dials.js:251 back"},
{(const void*)w6025, "dials.js:336 function"},
{(const void*)w6027, "dials.js:339 back"},
{(const void*)f6028, "dials.js:340 hole3"},
{(const void*)w6055, "dials.js:371 back"},
{(const void*)w6186, "form.js:44 setTransform"},
{(const void*)w6333, "germanydom.js:51 wet"},
{(const void*)w6458, "alpsview.js:151 market"},
{(const void*)w6526, "germanysights.js:108 tablefort"},
{(const void*)w6534, "germanysights.js:123 spa"},
{(const void*)w6537, "germanysights.js:131 interchange"},
{(const void*)w6615, "germanyland.js:67 share"},
{(const void*)w6631, "germanyland.js:157 function"},
{(const void*)w6697, "germanylittles.js:63 canoes"},
{(const void*)w6704, "germanylittles.js:74 tram"},
{(const void*)w6741, "europe.js:23 function"},
{(const void*)w6763, "road.js:233 clock2"},
{(const void*)w6823, "roadhorn.js:57 function"},
{(const void*)w6860, "roadfast.js:50 function"},
{(const void*)w6975, "roadhand.js:42 place"},
{(const void*)w7012, "traffic.js:27 home"},
{(const void*)w7026, "traffic.js:77 want"},
{(const void*)w7086, "figure.js:50 pee"},
{(const void*)w7136, "figure.js:100 toss"},
{(const void*)w7225, "roadbeasts.js:31 function"},
{(const void*)w7249, "roadside.js:49 function"},
{(const void*)w7265, "roadside.js:84 function"},
{(const void*)w7271, "roadside.js:92 bays"},
{(const void*)w7275, "roadside.js:96 verge_"},
{(const void*)w7382, "roadstop.js:128 function"},
{(const void*)w7592, "stationlife.js:47 still"},
{(const void*)w7696, "stationlife.js:175 function"},
{(const void*)w7762, "stationlife.js:251 dart"},
{(const void*)w7871, "roadherd.js:64 function"},
{(const void*)w7959, "carart.js:1310 function"},
{(const void*)w8016, "roadage.js:53 function"},
{(const void*)w8076, "roadage.js:131 mouth"},
{(const void*)w8169, "cloudpaint.js:182 nlc"},
{(const void*)w8306, "wild.js:131 tick"},
{(const void*)w8394, "light.js:10 mixc"},
{(const void*)w8411, "light.js:51 function"},
{(const void*)w8431, "stills.js:10 alive"},
{(const void*)w8502, "roadview.js:142 frac_"},
{(const void*)w8655, "alpsland.js:32 has"},
{(const void*)w8666, "alpsland.js:61 function"},
{(const void*)w8718, "alpslittles.js:31 bathing"},
{(const void*)w8935, "nevadaview.js:336 function"},
{(const void*)w9021, "nevadaregions.js:6 night"},
{(const void*)w9130, "nevadasights.js:71 golfcourse"},
{(const void*)w9192, "nevadasights.js:144 mudspires"},
{(const void*)w9474, "africaplants.js:21 banana"},
{(const void*)w9496, "africaplants.js:32 function"},
{(const void*)w9561, "africalittles.js:42 termites"},
{(const void*)w9780, "africamarket.js:19 function"},
{(const void*)f9861, "asiaview.js:42 X"},
{(const void*)w9877, "asiaview.js:53 banyan"},
{(const void*)w9926, "asiaview.js:279 squid"},
{(const void*)f9966, "asiaview.js:336 H5"},
{(const void*)f10042, "asiaplaces.js:172 win3"},
{(const void*)f10068, "asiaplaces.js:199 step3"},
{(const void*)w10111, "asiaplaces.js:254 dragonboat"},
{(const void*)w10139, "africaplaces.js:116 capefarm"},
{(const void*)w10157, "africaplaces.js:134 function"},
{(const void*)w10172, "africaplaces.js:152 tentsouk"},
{(const void*)w10276, "africa.js:77 dry"},
{(const void*)w10307, "asiabazaar.js:8 seller2"},
{(const void*)w10565, "floridaview.js:248 bridgefishers"},
{(const void*)w10609, "floridaview.js:297 lev_"},
{(const void*)w10626, "floridaplaces.js:9 day13"},
{(const void*)w10644, "floridaplaces.js:38 slough"},
{(const void*)f10732, "floridaplaces.js:222 axle"},
{(const void*)w10879, "florida.js:83 species"},
{(const void*)w10913, "moonlock.js:28 function"},
{(const void*)w10927, "moonplace.js:25 chapter"},
{(const void*)f10969, "moonstamp.js:56 r"},
{(const void*)w11006, "moontown.js:16 function"},
{(const void*)w11070, "moontown.js:100 crates"},
{(const void*)w11099, "mooncity.js:14 remember"},
{(const void*)w11106, "mooncity.js:15 top"},
{(const void*)w11180, "moonlockview.js:13 function"},
{(const void*)w11353, "dreamview.js:162 probe"},
{(const void*)w11387, "japankit.js:16 maple"},
{(const void*)w11452, "japankit.js:116 at11"},
{(const void*)w11479, "japantokyo.js:29 cover2"},
{(const void*)w11507, "japantokyo.js:159 townhouse2"},
{(const void*)f11526, "japansights.js:7 at11"},
{(const void*)w11539, "japansights.js:78 quay3"},
{(const void*)w11602, "japanplaces.js:75 function"},
{(const void*)w11653, "japanlittles.js:40 rail"},
{(const void*)w11828, "japan.js:91 function"},
{(const void*)w11927, "rails.js:68 function"},
{(const void*)f11980, "close.js:19 see3"}, {(const void*)w11980, "close.js:19 see3"},
{(const void*)w12070, "moon.js:77 function"},
{(const void*)f12118, "moon.js:118 one7"},
{(const void*)w12153, "moon.js:143 crane"},
{(const void*)w12154, "moon.js:143 o"},
{(const void*)w12186, "moon.js:148 lanterns"},
{(const void*)w12202, "moon.js:153 lake"},
{(const void*)w12248, "moon.js:210 function"},
{(const void*)w12404, "scene.js:68 piece"},
{(const void*)w12475, "scene.js:124 fence"},
{(const void*)w12483, "scene.js:135 P14"},
{(const void*)w12539, "scene.js:203 terrace"},
{(const void*)f12557, "scene.js:227 u"},
{(const void*)w12759, "traffic.js:236 function"},
{(const void*)w12769, "traffic.js:254 nose"},
{(const void*)w12792, "traffic.js:283 lid"},
{(const void*)w12892, "traffic.js:466 back"},
{(const void*)w12893, "traffic.js:467 first"},
{(const void*)w13062, "eight.js:123 front"},
{(const void*)w13087, "eight.js:387 rear"},
{(const void*)w13173, "young.js:217 rear"},
{(const void*)f13347, "icons.js:311 sp"},
{(const void*)w13415, "cars3.js:237 front"},
{(const void*)w13476, "cars2.js:373 bonnet"},
{(const void*)w13501, "groupc.js:141 draw"},
{(const void*)w13536, "hoods.js:50 draw"},
{(const void*)w13620, "mirror.js:16 home"},
{(const void*)w13759, "others.js:53 function"},
{(const void*)w13835, "view.js:83 function"},
{(const void*)w13921, "clocks.js:211 under6"},
{(const void*)w14196, "shopthings.js:1 clamp"},
{(const void*)w14386, "shopwrecks.js:99 function"},
{(const void*)w14598, "crash.js:40 pace"},
{(const void*)w14692, "order.js:3 function"},
{(const void*)w14790, "rival.js:19 crossing"},
{(const void*)w14827, "crowd.js:164 tick"},
{(const void*)w14855, "crowd.js:241 young"},
{(const void*)w14909, "surroundlife.js:16 function"},
{(const void*)w14937, "surroundlife.js:45 function"},
{(const void*)w14991, "surroundlife.js:101 function"},
{(const void*)w15013, "surroundlife.js:125 function"},
{(const void*)w15071, "surroundlife.js:186 function"},
{(const void*)w15117, "surroundlife.js:211 function"},
{(const void*)w15152, "surround.js:60 function"},
{(const void*)w15222, "surround.js:134 function"},
{(const void*)w15226, "surround.js:138 function"},
{(const void*)w15297, "surround.js:218 function"},
{(const void*)w15322, "surround.js:247 thunder"},
{(const void*)w15504, "announcer.js:38 function"},
{(const void*)w15541, "announcer.js:76 idle"},
{(const void*)f15640, "venue.js:59 X"},
{(const void*)w15704, "tour.js:53 function"},
{(const void*)w15825, "career.js:12 r2"},
{(const void*)w15872, "career.js:192 wearOf"},
{(const void*)w15979, "career.js:450 b"},
{(const void*)w15998, "career.js:456 ok"},
{(const void*)w16055, "career.js:516 haggle"},
{(const void*)w16074, "career.js:526 work"},
{(const void*)w16122, "career.js:586 between"},
{(const void*)w16186, "career.js:864 guard"},
{(const void*)w16297, "career.js:946 function"},
{(const void*)w16336, "careerrun.js:31 lands"},
{(const void*)w16342, "careerrun.js:42 pass"},
{(const void*)w16487, "shopmarta.js:45 function"},
{(const void*)w16582, "shopollie.js:77 function"},
{(const void*)w16632, "shopollie.js:112 function"},
{(const void*)w16775, "shopdrive.js:62 function"},
{(const void*)w16777, "shopdrive.js:63 function"},
{(const void*)w16828, "shophome.js:74 key6"},
{(const void*)w16832, "shophome.js:77 function"},
{(const void*)w16867, "shophome.js:99 function"},
{(const void*)w16881, "shophome.js:128 door3"},
{(const void*)w16962, "shopshed.js:55 key"},
{(const void*)w17023, "shopshed.js:114 play"},
{(const void*)w17085, "shopacts.js:169 function"},
{(const void*)w17152, "shoplife.js:32 at"},
{(const void*)w17254, "shopvoice.js:68 function"},
{(const void*)w17321, "shop.js:33 view"},
{(const void*)w17363, "shop.js:73 function"},
{(const void*)w17575, "firstplaces.js:12 hen"},
{(const void*)w17585, "firstplaces.js:17 function"},
{(const void*)w17663, "firstplaces.js:160 lamps"},
{(const void*)w17691, "firstevening.js:50 show"},
{(const void*)w17875, "lastweek.js:65 function"},
{(const void*)w17888, "lastweek.js:80 draw"},
{(const void*)w18005, "weekcard.js:124 function"},
{(const void*)w18017, "weekcard.js:131 function"},
{(const void*)w18035, "weekcard.js:142 kid"},
{(const void*)w18054, "weekcard.js:157 back"},
{(const void*)w18103, "weekcard.js:186 function"},
{(const void*)w18136, "careerview.js:64 low8"},
{(const void*)w18203, "careerview.js:154 box"},
{(const void*)w18245, "careerview.js:189 function"},
{(const void*)w18247, "careerview.js:191 function"},
{(const void*)w18249, "careerview.js:193 function"},
{(const void*)w18261, "careerview.js:212 function"},
{(const void*)w18306, "main.js:21 function"},
{(const void*)w18458, "main.js:289 slide2"},
{(const void*)w18524, "main.js:337 sound"},
{(const void*)w18525, "main.js:337 function"},
{(const void*)w18547, "main.js:366 function"},
{(const void*)w18580, "main.js:406 tour"},
{(const void*)w18631, "main.js:429 function"},
{(const void*)w18681, "main.js:568 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
