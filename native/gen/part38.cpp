#include "game.hpp"
// lit2 11278
Value f169(Value ctx_8688, Value L3_8689) { Globals& G = *now_; 
if ((!truthy(G.P2_434) || (!equal(get(ctx_8688, NM(327), SITE(1238)), Value(true)) && !instanceOf(ctx_8688, global(NM(328), SITE(1239)))))) {
return undefined;
}
if (truthy(G.c_436)) {
(void)f171();
}
(void)(G.c_436 = ctx_8688);
(void)(G.kx_444 = (G.ky_445 = Value(1.0)));
(void)({ const double t1908 = 0.0; set(G.stack_446, NM(54), Value(t1908), SITE(1240)); t1908; });
(void)(G.x0_437 = (G.y0_438 = Value(1000000000.0)));
(void)(G.x1_439 = (G.y1_440 = Value((-1000000000.0))));
(void)(G.off_442 = num((G.n_443 = Value(0.0))));
Value q2_8690 = ({ const Value t1911 = ({ const Value t1909 = get(L3_8689, NM(286), SITE(1241)); ({ const Value t1910[] = {Value(function(w170, "", 1, {}, 2))}; invoke(t1909, NM(16), SITE(1242), t1910, uint32_t(1)); }); }); ({ const Value t1912[] = {TX(1)}; invoke(t1911, NM(17), SITE(1243), t1912, uint32_t(1)); }); }); double l_8691 = ({ const double t1914 = ({ Value t1913 = get(L3_8689, NM(7), SITE(1244)); Jhypot(num(t1913), num(get(L3_8689, NM(8), SITE(1245)))); }); truthy(t1914) ? t1914 : 1.0; });
(void)(G.S4_441 = made(SHAPE(25), {Value((num(get(L3_8689, NM(7), SITE(1246))) / l_8691)), Value((num(get(L3_8689, NM(8), SITE(1247))) / l_8691)), get(L3_8689, NM(314), SITE(1248)), Value((less(get(L3_8689, NM(218), SITE(1249)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(89), q2_8690, TX(1), ({ const Value t1915 = get(L3_8689, NM(120), SITE(1250)); ({ const Value t1916[] = {Value(3.0)}; invoke(t1915, NM(189), SITE(1251), t1916, uint32_t(1)); }); }), TX(21)}), glue({TX(89), q2_8690, TX(1), ({ const Value t1917 = Value((num(get(L3_8689, NM(120), SITE(1252))) * 0.25)); ({ const Value t1918[] = {Value(3.0)}; invoke(t1917, NM(189), SITE(1253), t1918, uint32_t(1)); }); }), TX(21)}), TX(116), glue({TX(117), ({ const Value t1919 = get(L3_8689, NM(330), SITE(1254)); ({ const Value t1920[] = {Value(3.0)}; invoke(t1919, NM(189), SITE(1255), t1920, uint32_t(1)); }); }), TX(21)})}));
if (equal(get(ctx_8688, NM(327), SITE(1256)), Value(true))) {
{
(void)({ const Value t1921 = global(NM(331), SITE(1257)); ({ const Value t1922[] = {ctx_8688, get(G.S4_441, NM(7), SITE(1258)), get(G.S4_441, NM(8), SITE(1259)), get(G.S4_441, NM(314), SITE(1260)), get(G.S4_441, NM(329), SITE(1261)), get(G.S4_441, NM(323), SITE(1262)), get(G.S4_441, NM(324), SITE(1263)), get(G.S4_441, NM(325), SITE(1264)), get(G.S4_441, NM(326), SITE(1265))}; invoke(t1921, NM(126), SITE(1266), t1922, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1923(G.NAMES_435); t1923.next();) { Value k_8693 = t1923.now();
(void)({ const Value t1924 = element(G.OWN2_466, k_8693); put(ctx_8688, k_8693, t1924); t1924; });
}
return undefined;
}
// function 12257
Value w197(const Call& c) { (void)c;     Value R4_9015 = c[0]; 
return Value((truthy(get(R4_9015, NM(63), SITE(1686))) ? 1.0 : 0.0));
}
// next3 19857
Value f387(Value c2_10313, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883) { 
return (({ Value t5269 = add(get(c2_10313, NM(135), SITE(3360)), Value(1.0)); less(t5269, lengthOf(f380(get(c2_10313, NM(371), SITE(3361)), journeys9_9893, JOURNEYS_9887, seed2_9883), SITE(3362)), 0); }) ? ({ Value t5268 = f380(get(c2_10313, NM(371), SITE(3357)), journeys9_9893, JOURNEYS_9887, seed2_9883); element(t5268, add(get(c2_10313, NM(135), SITE(3358)), Value(1.0))); }) : element(f380(add(get(c2_10313, NM(371), SITE(3359)), Value(1.0)), journeys9_9893, JOURNEYS_9887, seed2_9883), 0.0));
}
// lanes2 20349
Value f430(Value s2_10436, Value across3_9930, Box* find2_9923, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* N8_9901, Box* chapters_9895, Box* build9_9919, Box* land2_9885, Box* REG_9886) { 
return get(f423(s2_10436, find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919, land2_9885, REG_9886), NM(523), SITE(3538));
}
Value w430(const Call& c) { (void)c; const Value across3_9930 = c.fn->held_()[0]; Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_9885 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f430(c[0], across3_9930, find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919, land2_9885, REG_9886)); }
// function 20364
Value w434(const Call& c) { (void)c;   Box* day0_9891 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_10449 = c.fn->held_()[1];  Value R4_10451 = c[0]; 
return (equal(Value(kindOf(get(R4_10451, NM(365), SITE(3550)))), TX(115)) ? ({ const Value t5482 = R4_10451; ({ const Value t5483[] = {Value(Jmod(num(add(add(day0_9891->v, Value((num(t_10449) / 24.0))), Value(365.0))), 365.0))}; invoke(t5482, NM(365), SITE(3548), t5483, uint32_t(1)); }); }) : ({ const Value t5484 = get(R4_10451, NM(365), SITE(3549)); truthy(t5484) ? t5484 : Value(0.0); }));
}
// function 26468
Value w563(const Call& c) { (void)c;   const Value c2_11404 = c.fn->held_()[0];  Value q2_11498 = c[0]; Value i_11499 = c[1]; 
return ({ const Value t7826 = c2_11404; const Value t7827 = element(t7826, (truthy(i_11499) ? TX(106) : TX(107))); ({ const Value t7828[] = {element(q2_11498, 0.0), element(q2_11498, 1.0)}; call(t7827, t7826, t7828, uint32_t(2)); }); });
}
// surf 27231
Value w671(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11569 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value it_11582 = c.fn->held_()[3]; const Value line8_11573 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
(void)({ const Value t8629 = c2_11569; invoke(t8629, NM(174), SITE(5759), nullptr, uint32_t(0)); });
(void)({ const Value t8630 = c2_11569; ({ const Value t8631[] = {add(x_11580, Value(0.02)), add(y_11581, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU15_1005)}; invoke(t8630, NM(175), SITE(5760), t8631, uint32_t(7)); }); });
(void)({ const Value t8632 = it_11582; set(c2_11569, NM(25), t8632, SITE(5761)); t8632; });
(void)({ const Value t8633 = c2_11569; invoke(t8633, NM(176), SITE(5762), nullptr, uint32_t(0)); });
(void)({ const Value t8634 = line8_11573; set(c2_11569, NM(173), t8634, SITE(5763)); t8634; });
(void)({ const double t8635 = (0.8 * num(w_11570)); set(c2_11569, NM(177), Value(t8635), SITE(5764)); t8635; });
(void)({ const Value t8636 = c2_11569; invoke(t8636, NM(178), SITE(5765), nullptr, uint32_t(0)); });
return undefined;
}
// function 28029
Value w707(const Call& c) { (void)c;   Box* c2_11661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_11929 = c.fn->held_()[1];  Value g2_11930 = c[0]; 
Value k2_11931 = c2_11661->v;
(void)(c2_11661->v = g2_11930);
(void)call(f3_11929, undefined, nullptr, uint32_t(0));
(void)(c2_11661->v = k2_11931);
return undefined;
}
// function 28037
Value w709(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_11684 = c.fn->held_()[0]; Box* c2_11661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11667 = c.fn->held_()[2]; const bool fine_11676 = truthy(c.fn->held_()[3]); const Value suit2_11681 = c.fn->held_()[4]; const Value pat_11685 = c.fn->held_()[5]; const Value other2_11686 = c.fn->held_()[6]; const Value id_11673 = c.fn->held_()[7]; const Value o_11666 = c.fn->held_()[8]; const double drop3_11708 = num(c.fn->held_()[9]); const bool close3_11678 = truthy(c.fn->held_()[10]); const double m3_11670 = num(c.fn->held_()[11]);   
(void)({ const Value t9605 = base10_11684; set(c2_11661->v, NM(25), t9605, SITE(6320)); t9605; });
(void)({ const Value t9606 = c2_11661->v; ({ const Value t9607[] = {get(q2_11667, NM(826), SITE(6321))}; invoke(t9606, NM(176), SITE(6322), t9607, uint32_t(1)); }); });
if (truthy(get(q2_11667, NM(62), SITE(6323)))) {
{
(void)f701(q2_11667, c2_11661);
(void)({ const Value t9608 = c2_11661->v; invoke(t9608, NM(176), SITE(6324), nullptr, uint32_t(0)); });
}
}
if ((fine_11676 && !truthy(suit2_11681))) {
{
Value l_11932 = element(G.PAT_1070, pat_11685);
if (truthy(({ const Value t9610 = ({ const Value t9609 = l_11932; truthy(t9609) ? t9609 : get(q2_11667, NM(827), SITE(6325)); }); truthy(t9610) ? t9610 : get(q2_11667, NM(828), SITE(6326)); }))) {
{
(void)({ const Value t9611 = c2_11661->v; invoke(t9611, NM(31), SITE(6327), nullptr, uint32_t(0)); });
(void)({ const Value t9612 = c2_11661->v; ({ const Value t9613[] = {get(q2_11667, NM(826), SITE(6328))}; invoke(t9612, NM(305), SITE(6329), t9613, uint32_t(1)); }); });
if (truthy(l_11932)) {
{
(void)({ Value t9616 = c2_11661->v; ({ const Value t9615 = ((equal(pat_11685, TX(536)) || equal(pat_11685, TX(537))) ? ({ const Value t9614[] = {base10_11684, other2_11686, Value(0.8)}; call(G.blend3_1042, undefined, t9614, uint32_t(3)); }) : other2_11686); set(t9616, NM(25), t9615, SITE(6330)); t9615; }); });
if (truthy(get(q2_11667, NM(787), SITE(6331)))) {
(void)({ Value t9620 = c2_11661->v; ({ const Value t9619 = ({ const Value t9617[] = {({ const Value t9618[] = {base10_11684, TX(538), Value(0.3)}; call(G.blend3_1042, undefined, t9618, uint32_t(3)); }), other2_11686, Value(0.12)}; call(G.blend3_1042, undefined, t9617, uint32_t(3)); }); set(t9620, NM(25), t9619, SITE(6332)); t9619; }); });
}
(void)({ const Value t9621 = c2_11661->v; ({ const Value t9622[] = {element(l_11932, ({ const Value t9623[] = {Value(({ Value t9625 = ({ const Value t9624[] = {id_11673, Value(43.0)}; call(G.hash_228, undefined, t9624, uint32_t(2)); }); (num(t9625) * num(lengthOf(l_11932, SITE(6333)))); }))}; call(G.floor_1036, undefined, t9623, uint32_t(1)); }))}; invoke(t9621, NM(176), SITE(6334), t9622, uint32_t(1)); }); });
}
}
if (truthy(get(q2_11667, NM(828), SITE(6335)))) {
{
(void)({ const Value t9626 = TX(539); set(c2_11661->v, NM(25), t9626, SITE(6336)); t9626; });
(void)({ const Value t9627 = c2_11661->v; ({ const Value t9628[] = {element(get(G.PAT_1070, NM(828), SITE(6337)), 0.0)}; invoke(t9627, NM(176), SITE(6338), t9628, uint32_t(1)); }); });
}
}
if (truthy(get(q2_11667, NM(827), SITE(6339)))) {
{
(void)({ const Value t9629 = c2_11661->v; invoke(t9629, NM(174), SITE(6340), nullptr, uint32_t(0)); });
(void)({ const Value t9630 = c2_11661->v; ({ const Value t9631[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU16_1027)}; invoke(t9630, NM(175), SITE(6341), t9631, uint32_t(7)); }); });
(void)({ Value t9636 = c2_11661->v; ({ const Value t9635 = (truthy(get(o_11666, NM(306), SITE(6345))) ? ({ const Value t9632 = o_11666; ({ const Value t9633[] = {get(q2_11667, NM(827), SITE(6342))}; invoke(t9632, NM(306), SITE(6343), t9633, uint32_t(1)); }); }) : ({ const Value t9634[] = {base10_11684, get(q2_11667, NM(827), SITE(6344)), Value(0.8)}; call(G.blend3_1042, undefined, t9634, uint32_t(3)); })); set(t9636, NM(25), t9635, SITE(6346)); t9635; }); });
(void)({ const Value t9637 = c2_11661->v; invoke(t9637, NM(176), SITE(6347), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9638 = c2_11661->v; invoke(t9638, NM(38), SITE(6348), nullptr, uint32_t(0)); });
}
}
}
}
if (fine_11676) {
{
Value G17_11933 = ({ const Value t9639 = c2_11661->v; ({ const Value t9640[] = {Value(0.0), Value((1.05 - drop3_11708)), Value(0.0), Value(0.12)}; invoke(t9639, NM(280), SITE(6349), t9640, uint32_t(4)); }); });
(void)({ const Value t9641 = G17_11933; ({ const Value t9642[] = {Value(0.0), TX(540)}; invoke(t9641, NM(43), SITE(6350), t9642, uint32_t(2)); }); });
(void)({ const Value t9643 = G17_11933; ({ const Value t9644[] = {Value(0.3), TX(541)}; invoke(t9643, NM(43), SITE(6351), t9644, uint32_t(2)); }); });
(void)({ const Value t9645 = G17_11933; ({ const Value t9646[] = {Value(0.42), TX(503)}; invoke(t9645, NM(43), SITE(6352), t9646, uint32_t(2)); }); });
(void)({ const Value t9647 = G17_11933; ({ const Value t9648[] = {Value(1.0), TX(542)}; invoke(t9647, NM(43), SITE(6353), t9648, uint32_t(2)); }); });
(void)({ const Value t9649 = G17_11933; set(c2_11661->v, NM(25), t9649, SITE(6354)); t9649; });
(void)({ const Value t9650 = c2_11661->v; ({ const Value t9651[] = {get(q2_11667, NM(826), SITE(6355))}; invoke(t9650, NM(176), SITE(6356), t9651, uint32_t(1)); }); });
}
}
if (close3_11678) {
{
(void)({ const Value t9652 = TX(543); set(c2_11661->v, NM(173), t9652, SITE(6357)); t9652; });
(void)({ Value t9655 = c2_11661->v; ({ const Value t9654 = ({ const Value t9653[] = {Value(0.011), Value((0.7 / m3_11670))}; call(G.max3_1031, undefined, t9653, uint32_t(2)); }); set(t9655, NM(177), t9654, SITE(6358)); t9654; }); });
(void)({ const Value t9656 = c2_11661->v; invoke(t9656, NM(174), SITE(6359), nullptr, uint32_t(0)); });
(void)({ const Value t9657 = c2_11661->v; ({ const Value t9658[] = {add(element(get(q2_11667, NM(575), SITE(6360)), 0.0), Value(0.2)), Value((num(element(get(q2_11667, NM(575), SITE(6361)), 1.0)) - 0.14))}; invoke(t9657, NM(181), SITE(6362), t9658, uint32_t(2)); }); });
(void)({ const Value t9659 = c2_11661->v; ({ const Value t9660[] = {add(element(get(q2_11667, NM(575), SITE(6363)), 0.0), Value(0.2)), add(element(get(q2_11667, NM(575), SITE(6364)), 1.0), Value(0.06)), add(element(get(q2_11667, NM(575), SITE(6365)), 0.0), Value(0.08)), add(element(get(q2_11667, NM(575), SITE(6366)), 1.0), Value(0.12))}; invoke(t9659, NM(227), SITE(6367), t9660, uint32_t(4)); }); });
(void)({ const Value t9661 = c2_11661->v; ({ const Value t9662[] = {Value((num(element(get(q2_11667, NM(796), SITE(6368)), 0.0)) - 0.13)), add(element(get(q2_11667, NM(796), SITE(6369)), 1.0), Value(0.06))}; invoke(t9661, NM(181), SITE(6370), t9662, uint32_t(2)); }); });
(void)({ const Value t9663 = c2_11661->v; ({ const Value t9664[] = {Value((num(element(get(q2_11667, NM(796), SITE(6371)), 0.0)) - 0.1)), add(element(get(q2_11667, NM(796), SITE(6372)), 1.0), Value(0.24)), add(element(get(q2_11667, NM(796), SITE(6373)), 0.0), Value(0.02)), add(element(get(q2_11667, NM(796), SITE(6374)), 1.0), Value(0.34))}; invoke(t9663, NM(227), SITE(6375), t9664, uint32_t(4)); }); });
if (!truthy(get(q2_11667, NM(806), SITE(6376)))) {
{
(void)({ const Value t9665 = c2_11661->v; ({ const Value t9666[] = {Value((num(element(get(q2_11667, NM(796), SITE(6377)), 0.0)) - 0.16)), Value((num(element(get(q2_11667, NM(796), SITE(6378)), 1.0)) - 0.06))}; invoke(t9665, NM(181), SITE(6379), t9666, uint32_t(2)); }); });
(void)({ const Value t9667 = c2_11661->v; ({ const Value t9668[] = {Value(0.0), Value((num(element(get(q2_11667, NM(796), SITE(6380)), 1.0)) - 0.06)), add(element(get(q2_11667, NM(575), SITE(6381)), 0.0), Value(0.26)), add(element(get(q2_11667, NM(796), SITE(6382)), 1.0), Value(0.04))}; invoke(t9667, NM(227), SITE(6383), t9668, uint32_t(4)); }); });
}
}
(void)({ const Value t9669 = c2_11661->v; invoke(t9669, NM(178), SITE(6384), nullptr, uint32_t(0)); });
if (truthy(get(q2_11667, NM(806), SITE(6385)))) {
{
(void)({ const Value t9670 = c2_11661->v; invoke(t9670, NM(174), SITE(6386), nullptr, uint32_t(0)); });
{ double i_11934 = 0.0;
for (; (i_11934 < 26.0); (i_11934 = (i_11934 + 1.0))) {
{
double X_11935 = ((-0.56) + (1.08 * num(({ const Value t9672[] = {Value(9.0), Value(i_11934)}; call(G.hash_228, undefined, t9672, uint32_t(2)); })))); double Y_11936 = (0.5 + (0.5 * num(({ const Value t9673[] = {Value(11.0), Value(i_11934)}; call(G.hash_228, undefined, t9673, uint32_t(2)); })))); double r_11937 = 0.034;
(void)({ const Value t9674 = c2_11661->v; ({ const Value t9675[] = {Value((X_11935 - r_11937)), Value(Y_11936)}; invoke(t9674, NM(181), SITE(6387), t9675, uint32_t(2)); }); });
(void)({ const Value t9676 = c2_11661->v; ({ const Value t9677[] = {Value(X_11935), Value((Y_11936 - (r_11937 * 1.3))), Value((X_11935 + r_11937)), Value(Y_11936)}; invoke(t9676, NM(227), SITE(6388), t9677, uint32_t(4)); }); });
}
} }
(void)({ const Value t9678 = c2_11661->v; invoke(t9678, NM(178), SITE(6389), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11667, NM(829), SITE(6390)))) {
{
(void)({ const Value t9679 = c2_11661->v; invoke(t9679, NM(174), SITE(6391), nullptr, uint32_t(0)); });
{ double i_11938 = 0.0;
for (; (i_11938 < 16.0); (i_11938 = (i_11938 + 1.0))) {
{
double X_11939 = ((-0.75) + (i_11938 * 0.085));
(void)({ const Value t9681 = c2_11661->v; ({ const Value t9682[] = {Value(X_11939), Value((1.0 + (0.02 * num(({ const Value t9683[] = {Value(i_11938), Value(3.0)}; call(G.hash_228, undefined, t9683, uint32_t(2)); })))))}; invoke(t9681, NM(181), SITE(6392), t9682, uint32_t(2)); }); });
(void)({ const Value t9684 = c2_11661->v; ({ const Value t9685[] = {Value((X_11939 - 0.05)), Value((1.06 + ({ double t9687 = (less(get(q2_11667, NM(829), SITE(6393)), Value(1.0), 1) ? 0.07 : 0.0); (t9687 * num(({ const Value t9686[] = {Value(i_11938), Value(4.0)}; call(G.hash_228, undefined, t9686, uint32_t(2)); }))); })))}; invoke(t9684, NM(180), SITE(6394), t9685, uint32_t(2)); }); });
}
} }
(void)({ const Value t9688 = c2_11661->v; invoke(t9688, NM(178), SITE(6395), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 31812
Value w824(const Call& c) { (void)c;   const Value d_12948 = c.fn->held_()[0];  const Value t13238 = listOf(c[0]); Value V4_12952 = element(t13238, 0.0); Value x_12953 = element(t13238, 1.0); Value y_12954 = element(t13238, 2.0); 
return listed({({ const Value t13239 = V4_12952; ({ const Value t13240[] = {x_12953}; invoke(t13239, NM(108), SITE(8596), t13240, uint32_t(1)); }); }), ({ const Value t13241 = V4_12952; ({ const Value t13242[] = {add(y_12954, d_12948)}; invoke(t13241, NM(256), SITE(8597), t13242, uint32_t(1)); }); })});
}
// run9 31961
Value f843(Value z_13069, double al_13070, double w_13071, Value c2_13039, double n3_13053, Value XS_13052, Value PX_13044, Value PY_13045, Value world_13040, Value css12_13041, Value mark2_13058) { 
(void)({ const Value t13410 = c2_13039; invoke(t13410, NM(174), SITE(8709), nullptr, uint32_t(0)); });
{ double q2_13072 = 0.0;
for (; (q2_13072 <= n3_13053); (q2_13072 = (q2_13072 + 1.0))) {
{
Value X_13073 = element(XS_13052, q2_13072); Value Z6_13074 = ({ const Value t13412[] = {X_13073}; call(z_13069, undefined, t13412, uint32_t(1)); });
(void)({ const Value t13413 = c2_13039; const Value t13414 = element(t13413, (truthy(q2_13072) ? TX(106) : TX(107))); ({ const Value t13415[] = {({ const Value t13416[] = {X_13073, Z6_13074}; call(PX_13044, undefined, t13416, uint32_t(2)); }), ({ const Value t13417[] = {({ const Value t13418 = world_13040; ({ const Value t13419[] = {X_13073}; invoke(t13418, NM(40), SITE(8710), t13419, uint32_t(1)); }); }), Z6_13074}; call(PY_13045, undefined, t13417, uint32_t(2)); })}; call(t13414, t13413, t13415, uint32_t(2)); }); });
}
} }
(void)({ const Value t13421 = ({ const Value t13420[] = {mark2_13058, Value(al_13070)}; call(css12_13041, undefined, t13420, uint32_t(2)); }); set(c2_13039, NM(173), t13421, SITE(8711)); t13421; });
(void)({ const double t13422 = w_13071; set(c2_13039, NM(177), Value(t13422), SITE(8712)); t13422; });
(void)({ const Value t13423 = c2_13039; invoke(t13423, NM(178), SITE(8713), nullptr, uint32_t(0)); });
return undefined;
}
// function 32814
Value w899(const Call& c) { (void)c;   const Value draw4_13371 = c.fn->held_()[0];  Value K2_13376 = c[0]; Value B14_13377 = c[1]; 
return ({ const Value t14041[] = {K2_13376, B14_13377}; call(draw4_13371, undefined, t14041, uint32_t(2)); });
}
// function 34009
Value w1065(const Call& c) { (void)c;     Value a2_13831 = c[0]; 
return ({ const Value t16214 = ({ 0.0; undefined; }); set(a2_13831, NM(57), t16214, SITE(10479)); t16214; });
}
// function 34157
Value w1092(const Call& c) { (void)c;     Value a2_13887 = c[0]; 
return ({ const Value t16528 = a2_13887; ({ const Value t16529[] = {Value(1.0)}; invoke(t16528, NM(951), SITE(10708), t16529, uint32_t(1)); }); });
}
// function 34341
Value w1120(const Call& c) { (void)c;   const Value S37_13945 = c.fn->held_()[0]; const Value p_13950 = c.fn->held_()[1]; const Value d_13951 = c.fn->held_()[2];  Value a2_13952 = c[0]; Value i_13953 = c[1]; 
return ({ const Value t16962 = Value(function(w1121, "", 0, {S37_13945, i_13953, a2_13952, p_13950, d_13951}, 0)); call(t16962, undefined, nullptr, uint32_t(0)); });
}
// function 35935
static Sleeper g1307(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14384 = c[0]; 
Value a2_14385 = ({ const Value t20228 = S37_14384; ({ const Value t20229[] = {TX(727), ({ const Value t20230 = S37_14384; ({ const Value t20231[] = {TX(12), TX(9)}; invoke(t20230, NM(946), SITE(13184), t20231, uint32_t(2)); }); })}; invoke(t20228, NM(947), SITE(13185), t20229, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20232 = a2_14385; ({ const Value t20233[] = {({ Value t20236 = get(G.WC_1262, NM(886), SITE(13186)); add(t20236, Value((num(({ const Value t20234 = S37_14384; ({ const Value t20235[] = {Value((-1.0)), Value(1.0)}; invoke(t20234, NM(946), SITE(13187), t20235, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_1307, NM(356), SITE(13188)), made(SHAPE(218), {({ const Value t20237 = S37_14384; ({ const Value t20238[] = {Value(0.4)}; invoke(t20237, NM(236), SITE(13189), t20238, uint32_t(1)); }); })})}; invoke(t20232, NM(945), SITE(13190), t20233, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20239[] = {S37_14384, a2_14385}; call(G.toilet_6425, undefined, t20239, uint32_t(2)); })});
if (truthy(({ const Value t20240 = S37_14384; ({ const Value t20241[] = {Value(0.4)}; invoke(t20240, NM(236), SITE(13191), t20241, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20242 = a2_14385; ({ const Value t20243[] = {TX(775), Value(3.0)}; invoke(t20242, NM(949), SITE(13192), t20243, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20244 = a2_14385; invoke(t20244, NM(951), SITE(13193), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1307(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1307(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36150
static Sleeper g1342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14467 = c[0]; 
Value a2_14468 = ({ const Value t20732 = S37_14467; ({ const Value t20733[] = {({ const Value t20734 = S37_14467; ({ const Value t20735[] = {TX(715), TX(762), TX(732)}; invoke(t20734, NM(946), SITE(13500), t20735, uint32_t(3)); }); }), TX(9)}; invoke(t20732, NM(947), SITE(13501), t20733, uint32_t(2)); }); });
(void)({ const Value t20736 = TX(173); set(a2_14468, NM(57), t20736, SITE(13502)); t20736; });
(void)(co_await Each{({ const Value t20737 = a2_14468; ({ const Value t20738[] = {get(S37_14467, NM(7), SITE(13503)), get(S37_14467, NM(133), SITE(13504))}; invoke(t20737, NM(945), SITE(13505), t20738, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20739 = a2_14468; ({ const Value t20740[] = {TX(202), Value(2.0)}; invoke(t20739, NM(949), SITE(13506), t20740, uint32_t(2)); }); })});
(void)({ const Value t20741 = ({ 0.0; undefined; }); set(a2_14468, NM(57), t20741, SITE(13507)); t20741; });
Value c2_14469 = ({ const Value t20742 = S37_14467; ({ const Value t20743[] = {TX(1062), get(S37_14467, NM(7), SITE(13508)), add(get(S37_14467, NM(133), SITE(13509)), Value(0.04))}; invoke(t20742, NM(954), SITE(13510), t20743, uint32_t(3)); }); }); Value g_14470 = ({ const Value t20744 = S37_14467; ({ const Value t20745[] = {TX(1280), add(get(S37_14467, NM(7), SITE(13511)), Value(1.0)), get(S37_14467, NM(133), SITE(13512))}; invoke(t20744, NM(954), SITE(13513), t20745, uint32_t(3)); }); }); Value k_14471 = ({ const Value t20746 = S37_14467; ({ const Value t20747[] = {TX(808), add(get(S37_14467, NM(7), SITE(13514)), Value(1.0)), Value((num(get(S37_14467, NM(133), SITE(13515))) - 0.04)), made(SHAPE(256), {Value(0.8), Value(0.16)})}; invoke(t20746, NM(954), SITE(13516), t20747, uint32_t(4)); }); });
(void)({ const double t20748 = 1.0; set(a2_14468, NM(139), Value(t20748), SITE(13517)); t20748; });
(void)({ const Value t20749 = TX(921); set(a2_14468, NM(476), t20749, SITE(13518)); t20749; });
{ double i_14472 = 0.0;
for (; ({ double t20753 = i_14472; less(Value(t20753), ({ const Value t20751 = S37_14467; ({ const Value t20752[] = {Value(5.0), Value(7.0)}; invoke(t20751, NM(946), SITE(13519), t20752, uint32_t(2)); }); }), 0); }); (i_14472 = (i_14472 + 1.0))) {
(void)(co_await Each{({ const Value t20754 = a2_14468; ({ const Value t20755[] = {({ const Value t20756 = S37_14467; ({ const Value t20757[] = {TX(921), TX(1221), TX(1065), TX(921)}; invoke(t20756, NM(946), SITE(13520), t20757, uint32_t(4)); }); }), ({ const Value t20758 = S37_14467; ({ const Value t20759[] = {Value(5.0), Value(10.0)}; invoke(t20758, NM(140), SITE(13521), t20759, uint32_t(2)); }); }), made(SHAPE(121), {({ const Value t20760 = S37_14467; ({ const Value t20761[] = {TX(664), ({ 0.0; undefined; }), TX(719)}; invoke(t20760, NM(946), SITE(13522), t20761, uint32_t(3)); }); }), TX(1222)})}; invoke(t20754, NM(949), SITE(13523), t20755, uint32_t(3)); }); })});
} }
(void)({ const double t20762 = 0.0; set(a2_14468, NM(476), Value(t20762), SITE(13524)); t20762; });
(void)({ const bool t20763 = true; set(k_14471, NM(955), Value(t20763), SITE(13525)); t20763; });
(void)(co_await Each{({ const Value t20764 = a2_14468; ({ const Value t20765[] = {TX(202), Value(3.0)}; invoke(t20764, NM(949), SITE(13526), t20765, uint32_t(2)); }); })});
(void)({ const bool t20767 = ({ const bool t20766 = true; set(g_14470, NM(955), Value(t20766), SITE(13527)); t20766; }); set(c2_14469, NM(955), Value(t20767), SITE(13528)); t20767; });
(void)(co_await Each{({ const Value t20768 = a2_14468; ({ const Value t20769[] = {Value(1.0)}; invoke(t20768, NM(951), SITE(13529), t20769, uint32_t(1)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38606
static Sleeper g1498(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14966 = c.fn->held_()[0]; const Value a2_14967 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23840 = S37_14966; ({ const Value t23841[] = {Value(1.0)}; invoke(t23840, NM(881), SITE(15539), t23841, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23842 = a2_14967; ({ const Value t23843[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t23842, NM(951), SITE(15540), t23843, uint32_t(2)); }); })});
co_return undefined;
}
Value w1498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38621
Value w1503(const Call& c) { (void)c;     Value a2_14977 = c[0]; 
return ({ const Value t23883 = a2_14977; ({ const Value t23884[] = {TX(725), Value(4.0)}; invoke(t23883, NM(949), SITE(15561), t23884, uint32_t(2)); }); });
}
// tail3 41310
Value f1549(double T5_15299, Value q2_15227, Value c2_15221, double swing3_15248, Value run9_15235, bool moving_15234, Value o_15226) { 
if (truthy(get(q2_15227, NM(1030), SITE(16181)))) {
{
const Value t24599 = listOf(get(q2_15227, NM(1030), SITE(16182))); Value a2_15305 = element(t24599, 0.0); Value b_15306 = element(t24599, 1.0);
(void)({ const Value t24600 = c2_15221; invoke(t24600, NM(174), SITE(16183), nullptr, uint32_t(0)); });
(void)({ const Value t24601 = c2_15221; ({ const Value t24602[] = {a2_15305, b_15306}; invoke(t24601, NM(181), SITE(16184), t24602, uint32_t(2)); }); });
(void)({ const Value t24603 = c2_15221; ({ const Value t24604[] = {Value((num(a2_15305) - 0.1)), add(b_15306, Value(0.22)), Value((num(a2_15305) - 0.24)), add(b_15306, Value(0.1))}; invoke(t24603, NM(227), SITE(16185), t24604, uint32_t(4)); }); });
(void)({ const Value t24605 = c2_15221; ({ const Value t24606[] = {Value(((num(a2_15305) - 0.32) - (0.02 * swing3_15248))), Value((num(b_15306) - 0.32))}; invoke(t24605, NM(180), SITE(16186), t24606, uint32_t(2)); }); });
(void)({ const double t24607 = (0.045 + T5_15299); set(c2_15221, NM(177), Value(t24607), SITE(16187)); t24607; });
(void)({ const Value t24608 = c2_15221; invoke(t24608, NM(178), SITE(16188), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_15227, NM(147), SITE(16189)))) {
return undefined;
}
const Value t24609 = listOf(get(q2_15227, NM(147), SITE(16190))); Value X_15300 = element(t24609, 0.0); Value Y_15301 = element(t24609, 1.0); Value dx_15302 = element(t24609, 2.0); Value dy_15303 = element(t24609, 3.0); Value t_15304 = element(t24609, 4.0);
(void)({ const Value t24610 = c2_15221; invoke(t24610, NM(174), SITE(16191), nullptr, uint32_t(0)); });
(void)({ const Value t24611 = c2_15221; ({ const Value t24612[] = {X_15300, Y_15301}; invoke(t24611, NM(181), SITE(16192), t24612, uint32_t(2)); }); });
if (truthy(({ const Value t24614 = get(q2_15227, NM(665), SITE(16193)); !truthy(t24614) ? t24614 : ({ const Value t24613 = run9_15235; truthy(t24613) ? t24613 : Value((moving_15234 && !equal(get(o_15226, NM(1031), SITE(16194)), Value(false)))); }); }))) {
{
(void)({ const Value t24615 = c2_15221; ({ const Value t24616[] = {add(X_15300, Value((num(element(get(q2_15227, NM(665), SITE(16195)), 0.0)) * 0.6))), add(Y_15301, Value((num(element(get(q2_15227, NM(665), SITE(16196)), 1.0)) * 0.8)))}; invoke(t24615, NM(180), SITE(16197), t24616, uint32_t(2)); }); });
(void)({ const Value t24617 = c2_15221; ({ const Value t24618[] = {add(X_15300, element(get(q2_15227, NM(665), SITE(16198)), 0.0)), add(Y_15301, element(get(q2_15227, NM(665), SITE(16199)), 1.0))}; invoke(t24617, NM(180), SITE(16200), t24618, uint32_t(2)); }); });
}
} else {
if (truthy(run9_15235)) {
(void)({ const Value t24619 = c2_15221; ({ const Value t24620[] = {Value((num(X_15300) - (0.2 * num(get(q2_15227, NM(444), SITE(16201)))))), add(Y_15301, Value(0.06)), Value((num(X_15300) - (0.42 * num(get(q2_15227, NM(444), SITE(16202)))))), Value((num(Y_15301) - (0.14 * num(get(q2_15227, NM(444), SITE(16203))))))}; invoke(t24619, NM(227), SITE(16204), t24620, uint32_t(4)); }); });
} else {
(void)({ const Value t24621 = c2_15221; ({ const Value t24622[] = {add(X_15300, Value((num(dx_15302) * 1.2))), add(Y_15301, Value((num(dy_15303) * 0.4))), add(add(X_15300, dx_15302), Value(((swing3_15248 * 0.16) * std::fabs(num(dy_15303))))), add(Y_15301, dy_15303)}; invoke(t24621, NM(227), SITE(16205), t24622, uint32_t(4)); }); });
}
}
(void)({ const Value t24623 = add(t_15304, Value(T5_15299)); set(c2_15221, NM(177), t24623, SITE(16206)); t24623; });
(void)({ const Value t24624 = c2_15221; invoke(t24624, NM(178), SITE(16207), nullptr, uint32_t(0)); });
return undefined;
}
// function 41353
Value w1551(const Call& c) { (void)c;   const double W9_15307 = num(c.fn->held_()[0]); const Value c2_15221 = c.fn->held_()[1]; const Value q2_15227 = c.fn->held_()[2];   
(void)({ const double t24636 = W9_15307; set(c2_15221, NM(177), Value(t24636), SITE(16219)); t24636; });
(void)({ const Value t24637 = c2_15221; ({ const Value t24638[] = {get(q2_15227, NM(121), SITE(16220))}; invoke(t24637, NM(178), SITE(16221), t24638, uint32_t(1)); }); });
return undefined;
}
// function 42821
Value w1580(const Call& c) { (void)c;   const double x02_15513 = num(c.fn->held_()[0]); const double s2_15512 = num(c.fn->held_()[1]); const Value high4_15514 = c.fn->held_()[2];  Value l_15528 = c[0]; 
return ({ const Value t25253 = l_15528; ({ const Value t25254[] = {Value(function(w1581, "", 1, {Value(x02_15513), Value(s2_15512), high4_15514}, 2))}; invoke(t25253, NM(16), SITE(16767), t25254, uint32_t(1)); }); });
}
// function 46669
Value w1668(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_16313 = c.fn->held_()[0];  Value l_16324 = c[0]; 
return ({ const Value t26726 = ({ const Value t26725[] = {l_16324}; call(G.split_1461, undefined, t26725, uint32_t(1)); }); ({ const Value t26727[] = {Value(function(w1669, "", 1, {ax2_16313}, 2))}; invoke(t26726, NM(16), SITE(17615), t26727, uint32_t(1)); }); });
}
// function 46706
Value w1682(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_16313 = c.fn->held_()[0];  Value f3_16358 = c[0]; 
Value P15_16359 = construct(G.Points_1409, nullptr, uint32_t(0));
(void)f1622(P15_16359, get(f3_16358, NM(259), SITE(17668)), ax2_16313, undefined);
return ({ Obj* t26780 = object(2); copyInto(t26780, f3_16358); t26780->put(NM(261), get(P15_16359, NM(285), SITE(17669))); Value{t26780}; });
}
// pane9 47067
Value f1711(Value q2_16548, Value P15_16387, Value lv_16383, double W9_16395, Value ctx_16370, Value d_16377, Value o_16375, Value tone3_16388, Value base10_16398, double fin2_16385, Value p_16378, Value a2_16376, Value rgb10_16408, double fin_16384, Value edge5_16403, Value grey2_16409, Value ink_16389, double u_16396, Value i_16371) { Globals& G = *now_; 
if (!truthy(P15_16387)) {
return ({ Value t27372 = G.GLASS4_1473; double t27373 = (truthy(lv_16383) ? (W9_16395 * 0.75) : (W9_16395 * 0.8)); f1688(q2_16548, t27372, Value(t27373), Value((truthy(lv_16383) ? 0.8 : 0.75)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396); });
}
if (!truthy(q2_16548)) {
return undefined;
}
Value g_16549 = ({ const Value t27374 = ctx_16370; ({ const Value t27375[] = {Value(0.0), get(d_16377, NM(444), SITE(18197)), Value(0.0), Value((num(get(d_16377, NM(444), SITE(18198))) * 0.5))}; invoke(t27374, NM(280), SITE(18199), t27375, uint32_t(4)); }); });
for (Walk t27376((truthy(get(o_16375, NM(1064), SITE(18200))) ? listed({listed({Value(0.0), TX(1561)}), listed({Value(0.22), TX(1562)}), listed({Value(0.42), TX(1563)}), listed({Value(0.5), TX(1564)}), listed({Value(0.62), TX(1565)}), listed({Value(1.0), TX(1566)})}) : listed({listed({Value(0.0), TX(1567)}), listed({Value(0.4), TX(1568)}), listed({Value(1.0), TX(1569)})}))); t27376.next();) { const Value t27377 = listOf(t27376.now()); Value t_16550 = element(t27377, 0.0); Value h4_16551 = element(t27377, 1.0);
(void)({ const Value t27378 = g_16549; ({ const Value t27379[] = {t_16550, ({ const Value t27380[] = {h4_16551}; call(tone3_16388, undefined, t27380, uint32_t(1)); })}; invoke(t27378, NM(43), SITE(18201), t27379, uint32_t(2)); }); });
}
(void)({ const Value t27381 = base10_16398; set(ctx_16370, NM(45), t27381, SITE(18202)); t27381; });
(void)({ const Value t27382 = g_16549; set(ctx_16370, NM(25), t27382, SITE(18203)); t27382; });
(void)({ const Value t27383 = ctx_16370; ({ const Value t27384[] = {q2_16548}; invoke(t27383, NM(176), SITE(18204), t27384, uint32_t(1)); }); });
if (equal(lv_16383, Value(2.0))) {
{
(void)({ const Value t27385 = ctx_16370; invoke(t27385, NM(31), SITE(18205), nullptr, uint32_t(0)); });
(void)({ const Value t27386 = ctx_16370; ({ const Value t27387[] = {q2_16548}; invoke(t27386, NM(305), SITE(18206), t27387, uint32_t(1)); }); });
(void)({ const Value t27388 = ctx_16370; invoke(t27388, NM(31), SITE(18207), nullptr, uint32_t(0)); });
(void)({ const Value t27389 = ctx_16370; ({ const Value t27390[] = {Value(0.0), Value((-0.8))}; invoke(t27389, NM(195), SITE(18208), t27390, uint32_t(2)); }); });
(void)({ const Value t27391 = TX(1570); set(ctx_16370, NM(173), t27391, SITE(18209)); t27391; });
(void)({ const double t27392 = (num(base10_16398) * fin2_16385); set(ctx_16370, NM(45), Value(t27392), SITE(18210)); t27392; });
(void)({ const double t27393 = 4.2; set(ctx_16370, NM(177), Value(t27393), SITE(18211)); t27393; });
(void)({ const Value t27394 = ctx_16370; ({ const Value t27395[] = {q2_16548}; invoke(t27394, NM(178), SITE(18212), t27395, uint32_t(1)); }); });
(void)({ const Value t27396 = ctx_16370; invoke(t27396, NM(38), SITE(18213), nullptr, uint32_t(0)); });
if (truthy(get(p_16378, NM(447), SITE(18214)))) {
{
(void)({ const Value t27397 = TX(1571); set(ctx_16370, NM(25), t27397, SITE(18215)); t27397; });
(void)({ const Value t27398 = ctx_16370; ({ const Value t27399[] = {get(p_16378, NM(447), SITE(18216))}; invoke(t27398, NM(176), SITE(18217), t27399, uint32_t(1)); }); });
(void)f1687(Value(0.6), Value((0.22 * fin2_16385)), u_16396, ctx_16370, base10_16398);
(void)({ const Value t27401 = ({ const Value t27400[] = {TX(1572)}; call(tone3_16388, undefined, t27400, uint32_t(1)); }); set(ctx_16370, NM(173), t27401, SITE(18218)); t27401; });
(void)({ const Value t27402 = ctx_16370; ({ const Value t27403[] = {get(p_16378, NM(447), SITE(18219))}; invoke(t27402, NM(178), SITE(18220), t27403, uint32_t(1)); }); });
}
}
(void)f1708(fin2_16385, o_16375, a2_16376, i_16371, d_16377, tone3_16388, grey2_16409, base10_16398, ctx_16370, W9_16395, u_16396);
Value H6_16552 = get(d_16377, NM(444), SITE(18221)); double m3_16553 = (num(get(a2_16376, NM(1143), SITE(18222))) * 50.0);
(void)({ const Value t27404 = (truthy(P15_16387) ? glue({TX(89), rgb10_16408, TX(1), Value((truthy(get(o_16375, NM(1064), SITE(18223))) ? 0.09 : 0.035)), TX(21)}) : TX(1573)); set(ctx_16370, NM(25), t27404, SITE(18224)); t27404; });
(void)({ const double t27405 = (num(base10_16398) * fin2_16385); set(ctx_16370, NM(45), Value(t27405), SITE(18225)); t27405; });
(void)({ const Value t27406 = ctx_16370; invoke(t27406, NM(174), SITE(18226), nullptr, uint32_t(0)); });
for (Walk t27407(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t27407.next();) { const Value t27408 = listOf(t27407.now()); Value e_16554 = element(t27408, 0.0); Value w_16555 = element(t27408, 1.0);
{
(void)({ const Value t27409 = ctx_16370; ({ const Value t27410[] = {add(Value(m3_16553), e_16554), Value((num(H6_16552) * 0.4))}; invoke(t27409, NM(181), SITE(18227), t27410, uint32_t(2)); }); });
(void)({ const Value t27411 = ctx_16370; ({ const Value t27412[] = {({ Value t27413 = add(Value(m3_16553), e_16554); add(t27413, Value((num(H6_16552) * 0.42))); }), H6_16552}; invoke(t27411, NM(180), SITE(18228), t27412, uint32_t(2)); }); });
(void)({ const Value t27414 = ctx_16370; ({ const Value t27415[] = {add(({ Value t27416 = add(Value(m3_16553), e_16554); add(t27416, Value((num(H6_16552) * 0.42))); }), w_16555), H6_16552}; invoke(t27414, NM(180), SITE(18229), t27415, uint32_t(2)); }); });
(void)({ const Value t27417 = ctx_16370; ({ const Value t27418[] = {add(add(Value(m3_16553), e_16554), w_16555), Value((num(H6_16552) * 0.4))}; invoke(t27417, NM(180), SITE(18230), t27418, uint32_t(2)); }); });
(void)({ const Value t27419 = ctx_16370; invoke(t27419, NM(179), SITE(18231), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27420 = ctx_16370; invoke(t27420, NM(176), SITE(18232), nullptr, uint32_t(0)); });
(void)({ const Value t27421 = ctx_16370; invoke(t27421, NM(38), SITE(18233), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t27422 = lv_16383; !truthy(t27422) ? t27422 : get(o_16375, NM(1131), SITE(18234)); }))) {
{
(void)({ const Value t27423 = ctx_16370; invoke(t27423, NM(31), SITE(18235), nullptr, uint32_t(0)); });
(void)({ const Value t27424 = ctx_16370; ({ const Value t27425[] = {q2_16548}; invoke(t27424, NM(305), SITE(18236), t27425, uint32_t(1)); }); });
(void)f1708(fin_16384, o_16375, a2_16376, i_16371, d_16377, tone3_16388, grey2_16409, base10_16398, ctx_16370, W9_16395, u_16396);
(void)({ const Value t27426 = ctx_16370; invoke(t27426, NM(38), SITE(18237), nullptr, uint32_t(0)); });
}
}
}
(void)({ double t27427 = (truthy(lv_16383) ? (W9_16395 * 0.75) : (W9_16395 * 0.8)); f1687(Value(t27427), Value((truthy(lv_16383) ? 0.8 : 0.75)), u_16396, ctx_16370, base10_16398); });
(void)({ const Value t27428 = (truthy(get(o_16375, NM(1064), SITE(18238))) ? TX(1574) : edge5_16403); set(ctx_16370, NM(173), t27428, SITE(18239)); t27428; });
(void)({ const Value t27429 = ctx_16370; ({ const Value t27430[] = {q2_16548}; invoke(t27429, NM(178), SITE(18240), t27430, uint32_t(1)); }); });
return undefined;
}
// function 55138
Value w1908(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18343 = c.fn->held_()[0]; const double l_18442 = num(c.fn->held_()[1]); const double n3_18438 = num(c.fn->held_()[2]);  Value X_18443 = c[0]; 
return Value(({ double t31370 = ({ Value t31369 = ({ const Value t31366[] = {({ const Value t31367 = world_18343; ({ const Value t31368[] = {X_18443}; invoke(t31367, NM(141), SITE(20538), t31368, uint32_t(1)); }); })}; call(G.base_239, undefined, t31366, uint32_t(1)); }); (num(t31369) - G.OURS_233); }); (t31370 + (G.LANE_232 * (l_18442 - n3_18438))); }));
}
// see3 59070
Value f2149(Value T6_20586) { Globals& G = *now_; 
return ({ const Value t36479[] = {Value(((num(T6_20586) - 28.0) / 22.0))}; call(G.clamp4_224, undefined, t36479, uint32_t(1)); });
}
// veh 61003
Value f2280(Value o_21533_p, Value z_21534, Value H6_21535, Value beam2_21536, Box* note2_19517, Box* c2_19412, Box* rests_19416, Box* f3_19433, Box* dz_19425, Value world_19414, Box* tone3_19512, Box* L3_19469, Box* airy2_19510, Box* pale2_19507, Box* time_19427, Box* PX_19448, Box* PY_19449, Box* mo_19419, Box* need3_19477, Box* carX_19443, Box* s2_19435, Box* yh_19445, Box* H0_19442, Box* facing_19456, Box* sunX_19454, Box* w_19417, Box* near13_19556, Value st4_19415, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Value box10_19413, Box* right_19447, Box* land2_19430, Box* v_19422, Box* vel_19421, Box* k_19432, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* line8_19508, Box* white2_19463, Box* here3_19440, Box* here__19467, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* RG_19426, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* across3_19588, Box* frost_19502, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* clearOf_19563, Box* kit__19519) { Globals& G = *now_; Box* o_21533 = box(o_21533_p); 
if (truthy(note2_19517->v)) {
return ({ ({ const Value t39198 = note2_19517->v; ({ const Value t39199[] = {listed({TX(1899), get(o_21533->v, NM(77), SITE(25087)), z_21534, o_21533->v, get(c2_19412->v, NM(45), SITE(25088))})}; invoke(t39198, NM(2), SITE(25089), t39199, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t39200 = rests_19416->v; !truthy(t39200) ? t39200 : Value(!truthy(get(o_21533->v, NM(182), SITE(25090)))); }))) {
(void)(o_21533->v = ({ Obj* t39201 = object(2); copyInto(t39201, o_21533->v); t39201->put(NM(139), rests_19416->v); Value{t39201}; }));
}
(void)({ const Value t39202[] = {Value(function(w2281, "", 0, {Value(reinterpret_cast<uint64_t>(o_21533), 0), z_21534, H6_21535, beam2_21536, Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), world_19414, Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(mo_19419), 0), Value(reinterpret_cast<uint64_t>(need3_19477), 0), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(facing_19456), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(w_19417), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 2))}; call(G.plain_468, undefined, t39202, uint32_t(1)); });
return undefined;
}
Value w2280(const Call& c) { (void)c; Box* note2_19517 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_19416 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19414 = c.fn->held_()[5]; Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_19419 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_19477 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* facing_19456 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* w_19417 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[22].b); const Value st4_19415 = c.fn->held_()[23]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value box10_19413 = c.fn->held_()[30]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2280(c[0], c[1], c[2], c[3], note2_19517, c2_19412, rests_19416, f3_19433, dz_19425, world_19414, tone3_19512, L3_19469, airy2_19510, pale2_19507, time_19427, PX_19448, PY_19449, mo_19419, need3_19477, carX_19443, s2_19435, yh_19445, H0_19442, facing_19456, sunX_19454, w_19417, near13_19556, st4_19415, keep4_19523, big3_19516, turn5_19429, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, land2_19430, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, line8_19508, white2_19463, here3_19440, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, clearOf_19563, kit__19519)); }
// function 61041
Value w2289(const Call& c) { (void)c;     Value v2_21573 = c[0]; 
return Value(double(i32(num(v2_21573)) | i32(0.0)));
}
// low9 60145
Value f2406(Value i_22181, Value V4_19551, Value N__19553, Value A3_19552, Box* PX_19448, Box* X02_19547, double dX_19546, Box* PY_19449, Value P15_19550, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { 
Value z_22182 = (less(element(V4_19551, i_22181), Value(1.0), 1) ? element(N__19553, i_22181) : Value((num(element(A3_19552, i_22181)) - 1.0)));
return listed({f2318(add(X02_19547->v, Value((num(i_22181) * dX_19546))), z_22182, carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(Value(({ Value t40329 = element(P15_19550, i_22181); (num(t40329) - num((less(element(V4_19551, i_22181), Value(1.0), 1) ? element(V4_19551, i_22181) : Value(0.0)))); })), z_22182, yh_19445, H0_19442, f3_19433, dz_19425))});
}
// function 61621
Value w2445(const Call& c) { (void)c;   const Value c2_22359 = c.fn->held_()[0]; const Value x_22363 = c.fn->held_()[1]; const double a2_22368 = num(c.fn->held_()[2]); const Value b_22369 = c.fn->held_()[3]; const Value w_22365 = c.fn->held_()[4]; const double base10_22384 = num(c.fn->held_()[5]); Box* lo_22379 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_22383 = num(c.fn->held_()[7]); const Value h4_22366 = c.fn->held_()[8]; const Value air_22381 = c.fn->held_()[9];  Value q2_22420 = c[0]; Value i_22421 = c[1]; 
return ({ const Value t40756 = c2_22359; const Value t40757 = element(t40756, (truthy(i_22421) ? TX(106) : TX(107))); ({ const Value t40758[] = {f2441(element(q2_22420, 0.0), x_22363, a2_22368, b_22369, w_22365), Value(f2442(element(q2_22420, 1.0), base10_22384, lo_22379, span7_22383, h4_22366, air_22381))}; call(t40757, t40756, t40758, uint32_t(2)); }); });
}
// footAt2 64961
Value f2515(Value i_22807, Value i0_22782, Value feet4_22798, Value Rw_22797, Value K_22779, Value n3_22780, Value z_22781) { Globals& G = *now_; 
double u_22808 = (num(add(i0_22782, i_22807)) / 32.0); double b_22809 = std::floor(u_22808);
return ({ const Value t41578[] = {f2514(b_22809, feet4_22798, Rw_22797, K_22779, n3_22780, z_22781), f2514((b_22809 + 1.0), feet4_22798, Rw_22797, K_22779, n3_22780, z_22781), Value((u_22808 - b_22809))}; call(G.mix3_225, undefined, t41578, uint32_t(3)); });
}
// fronts5 67072
Value f2619(Value K_23550) { Globals& G = *now_; 
Value kinds4_23551 = ({ const Value t42971[] = {({ const Value t42974 = ({ const Value t42972 = get(K_23550, NM(212), SITE(27503)); ({ const Value t42973[] = {Value(function(w2620, "", 1, {}, 2))}; invoke(t42972, NM(52), SITE(27504), t42973, uint32_t(1)); }); }); ({ const Value t42975[] = {Value(function(w2621, "", 1, {K_23550}, 2))}; invoke(t42974, NM(16), SITE(27505), t42975, uint32_t(1)); }); })}; construct(global(NM(472), SITE(27506)), t42971, uint32_t(1)); });
if (truthy(({ const Value t42976 = kinds4_23551; ({ const Value t42977[] = {TX(38)}; invoke(t42976, NM(57), SITE(27507), t42977, uint32_t(1)); }); }))) {
(void)f2622(K_23550);
}
if (truthy(({ const Value t42978 = kinds4_23551; ({ const Value t42979[] = {TX(1969)}; invoke(t42978, NM(57), SITE(27508), t42979, uint32_t(1)); }); }))) {
(void)({ const Value t42980 = get(get(K_23550, NM(144), SITE(27509)), NM(78), SITE(27510)); ({ const Value t42981[] = {K_23550, G.cells2_2179}; invoke(t42980, NM(1559), SITE(27511), t42981, uint32_t(2)); }); });
}
if (truthy(({ const Value t42982 = kinds4_23551; ({ const Value t42983[] = {TX(1953)}; invoke(t42982, NM(57), SITE(27512), t42983, uint32_t(1)); }); }))) {
(void)f2637(K_23550);
}
if (truthy(({ const Value t42984 = kinds4_23551; ({ const Value t42985[] = {TX(56)}; invoke(t42984, NM(57), SITE(27513), t42985, uint32_t(1)); }); }))) {
(void)({ const Value t42986 = G.view3_2135; ({ const Value t42987[] = {K_23550}; invoke(t42986, NM(1391), SITE(27514), t42987, uint32_t(1)); }); });
}
return undefined;
}
Value w2619(const Call& c) { (void)c;  return Value(f2619(c[0])); }
// bicycle 72826
Value f2717(Value K_24212, double X_24213, Value z_24214, double dir_24215, double roll4_24216, Value load_24217, Value i_24218) { Globals& G = *now_; 
(void)({ const Value t44527 = K_24212; ({ const Value t44528[] = {made(SHAPE(460), {TX(2016), Value(X_24213), Value(dir_24215), Value(4.0), Value(1.8), ({ Value t44529 = listed({TX(1851), TX(2017), TX(2018)}); element(t44529, Jmod(num(i_24218), 3.0)); }), Value(roll4_24216), Value(1.0), Value(true)}), z_24214, get(get(K_24212, NM(144), SITE(28433)), NM(40), SITE(28434))}; invoke(t44527, NM(1501), SITE(28435), t44528, uint32_t(3)); }); });
Value P15_24219 = ({ const Value t44530[] = {K_24212, Value(X_24213), z_24214, get(K_24212, NM(254), SITE(28436)), Value(dir_24215)}; call(G.spot_2346, undefined, t44530, uint32_t(5)); }); Value o_24220 = ({ const Value t44531 = K_24212; ({ const Value t44532[] = {Value(((num(i_24218) * 7.0) + 3.0))}; invoke(t44531, NM(368), SITE(28437), t44532, uint32_t(1)); }); }); Value tint4_24221 = Value(function(w2718, "tint4", 1, {K_24212}, 2));
(void)({ Value t44535 = ({ Obj* t44533 = object(2); copyInto(t44533, o_24220); t44533->put(NM(156), TX(2014)); Value{t44533}; }); f2696(P15_24219, roll4_24216, t44535, tint4_24221, ({ const Value t44534 = load_24217; !truthy(t44534) ? t44534 : Value(function(w2719, "", 1, {K_24212, load_24217}, 2)); })); });
return undefined;
}
// karst 75928
Value f2822(Value K_24962, Value n3_24963, Value z_24964, Value i0_24965, Value N8_24966, Value x02_24967, Value dx_24968, Value SP_24969, Value Y_24970, bool isles2_24971, Value stacks2_24972) { Globals& G = *now_; 
const Value t46066 = listOf((truthy(stacks2_24972) ? element(G.STACKS_2466, z_24964) : element(G.KARST_2464, z_24964))); Value G17_24973 = element(t46066, 0.0); Value p_24974 = element(t46066, 1.0); Value lo_24975 = element(t46066, 2.0); Value hi_24976 = element(t46066, 3.0); Value sd_24977 = get(get(K_24962, NM(144), SITE(29403)), NM(131), SITE(29404)); double m3_24978 = ({ Value t46067 = get(K_24962, NM(196), SITE(29405)); (num(t46067) / num(add(z_24964, get(K_24962, NM(300), SITE(29406))))); }); Value sun_24979 = ({ const Value t46068[] = {K_24962}; call(G.sunSide2_2433, undefined, t46068, uint32_t(1)); }); Value l_24980 = Value(array());
{ Box* i_24981 = box(Value((std::floor(((num(i0_24965) * num(dx_24968)) / num(G17_24973))) - 1.0)));
for (bool t46069 = false;; t46069 = true) { if (t46069) { i_24981 = box(i_24981->v); (i_24981->v = Value((num(i_24981->v) + 1.0)));
 } if (!({ Value t46070 = i_24981->v; less(t46070, Value((std::ceil(((num(add(i0_24965, N8_24966)) * num(dx_24968)) / num(G17_24973))) + 1.0)), 2); })) break;
{
Value r_24982 = Value(function(w2823, "r", 1, {sd_24977, n3_24963, Value(reinterpret_cast<uint64_t>(i_24981), 0)}, 2)); double X_24983 = (num(({ Value t46071 = add(i_24981->v, Value(0.1)); add(t46071, Value((0.8 * num(f2823(Value(1.0), sd_24977, n3_24963, i_24981))))); })) * num(G17_24973)); Value a2_24984 = ({ const Value t46072 = get(K_24962, NM(144), SITE(29407)); ({ const Value t46073[] = {Value(X_24983), Value(function(w2824, "", 1, {stacks2_24972, Value(isles2_24971)}, 2))}; invoke(t46072, NM(317), SITE(29408), t46073, uint32_t(2)); }); });
if (((less(f2823(Value(0.0), sd_24977, n3_24963, i_24981), p_24974, 1) || less(a2_24984, Value((truthy(stacks2_24972) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_24972) ? less(({ const Value t46074[] = {sd_24977, Value(1911.0), add(Value((X_24983 / 2100.0)), z_24964)}; call(G.noise_229, undefined, t46074, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t46075[] = {sd_24977, Value(X_24983), (isles2_24971 ? Value(0.62) : a2_24984)}; call(G.towering_2465, undefined, t46075, uint32_t(3)); }))))) {
continue;
}
double h4_24985 = ((num(({ const Value t46076[] = {lo_24975, hi_24976, Value(Jpow(num(f2823(Value(3.0), sd_24977, n3_24963, i_24981)), 1.5))}; call(G.mix3_225, undefined, t46076, uint32_t(3)); })) * m3_24978) * (isles2_24971 ? 0.8 : 1.0)); Value x_24986 = ({ const Value t46077 = K_24962; ({ const Value t46078[] = {Value(X_24983), z_24964}; invoke(t46077, NM(311), SITE(29409), t46078, uint32_t(2)); }); }); Value y_24987 = (isles2_24971 ? add(({ const Value t46079 = K_24962; ({ const Value t46080[] = {Value(0.0), z_24964}; invoke(t46079, NM(312), SITE(29410), t46080, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_24970, ({ const Value t46081[] = {Value(Jround(((num(x_24986) - num(x02_24967)) / num(SP_24969)))), Value(0.0), Value((num(N8_24966) - 1.0))}; call(G.clamp4_224, undefined, t46081, uint32_t(3)); })), Value(1.6)));
if ((less(x_24986, Value((num(get(get(K_24962, NM(107), SITE(29411)), NM(7), SITE(29412))) - (h4_24985 * 1.5))), 0) || less(x_24986, add(get(K_24962, NM(315), SITE(29413)), Value((h4_24985 * 1.5))), 1))) {
continue;
}
(void)({ const Value t46082 = l_24980; ({ const Value t46083[] = {listed({x_24986, y_24987, Value(h4_24985), i_24981->v, r_24982})}; invoke(t46082, NM(2), SITE(29414), t46083, uint32_t(1)); }); });
if (less(f2823(Value(6.0), sd_24977, n3_24963, i_24981), Value(0.5), 0)) {
(void)({ const Value t46084 = l_24980; ({ const Value t46085[] = {listed({add(x_24986, Value(({ double t46086 = (h4_24985 * (less(f2823(Value(7.0), sd_24977, n3_24963, i_24981), Value(0.5), 0) ? (-1.0) : 1.0)); (t46086 * (0.5 + (0.3 * num(f2823(Value(8.0), sd_24977, n3_24963, i_24981))))); }))), y_24987, Value((h4_24985 * (0.42 + (0.3 * num(f2823(Value(9.0), sd_24977, n3_24963, i_24981)))))), add(i_24981->v, Value(5000.0)), r_24982})}; invoke(t46084, NM(2), SITE(29415), t46085, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t46087 = l_24980; ({ const Value t46088[] = {Value(function(w2825, "", 2, {}, 2))}; invoke(t46087, NM(67), SITE(29416), t46088, uint32_t(1)); }); });
for (Walk t46089(l_24980); t46089.next();) { const Value t46090 = listOf(t46089.now()); Value x_24992 = element(t46090, 0.0); Value y_24993 = element(t46090, 1.0); Value h4_24994 = element(t46090, 2.0); Value i_24995 = element(t46090, 3.0); Value r_24996 = element(t46090, 4.0);
{
(void)({ double t46093 = (num(h4_24994) * num(({ const Value t46091[] = {Value(0.55), Value(1.25), ({ const Value t46092[] = {i_24995, Value(4.0)}; call(G.hash_228, undefined, t46092, uint32_t(2)); })}; call(G.mix3_225, undefined, t46091, uint32_t(3)); }))); f2816(K_24962, x_24992, y_24993, t46093, h4_24994, made(SHAPE(469), {add(Value((num(i_24995) * 31.0)), n3_24963), z_24964, sun_24979, Value(isles2_24971)})); });
if (isles2_24971) {
{
(void)({ Value t46099 = get(K_24962, NM(154), SITE(29423)); ({ const Value t46098 = ({ const Value t46094 = K_24962; ({ const Value t46095[] = {({ const Value t46096 = K_24962; ({ const Value t46097[] = {get(get(K_24962, NM(186), SITE(29417)), NM(48), SITE(29418)), G.WHITE13_2419, Value((0.5 * num(get(get(K_24962, NM(186), SITE(29419)), NM(278), SITE(29420)))))}; invoke(t46096, NM(249), SITE(29421), t46097, uint32_t(3)); }); }), Value(0.35)}; invoke(t46094, NM(248), SITE(29422), t46095, uint32_t(2)); }); }); set(t46099, NM(25), t46098, SITE(29424)); t46098; }); });
(void)({ const Value t46100 = get(K_24962, NM(154), SITE(29425)); ({ const Value t46101[] = {Value((num(x_24992) - (num(h4_24994) * 0.5))), y_24993, h4_24994, Value(0.9)}; invoke(t46100, NM(44), SITE(29426), t46101, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 76112
Value w2845(const Call& c) { (void)c;     Value q2_25158 = c[0]; 
return element(q2_25158, 1.0);
}
// function 77756
Value w2875(const Call& c) { (void)c;     Value e_25429 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_25429) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_25429) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_25429) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_25429) / 6.0) * M_PI)))))})});
}
// function 86148
Value w3040(const Call& c) { (void)c;   const double a2_26971 = num(c.fn->held_()[0]); const double w_26972 = num(c.fn->held_()[1]);  Value __27007 = c[0]; Value e_27008 = c[1]; 
return listed({listed({Value((a2_26971 + ((num(e_27008) * w_26972) / 4.0))), Value(0.5)}), listed({Value((a2_26971 + ((num(e_27008) * w_26972) / 4.0))), Value(3.1)})});
}
// function 86923
Value w3079(const Call& c) { (void)c;   const Value w_27388 = c.fn->held_()[0];  Value __27414 = c[0]; Value e_27415 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_27415) * (num(w_27388) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_27415) * (num(w_27388) - 0.8)) / 9.0))), Value(2.35)})});
}
// function 92166
Value w3207(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28257 = c.fn->held_()[0]; const double X_28333 = num(c.fn->held_()[1]); const double z_28335 = num(c.fn->held_()[2]); const Value busy3_28252 = c.fn->held_()[3]; const Value time_28250 = c.fn->held_()[4]; const Value r_28332 = c.fn->held_()[5]; const Value K_28245 = c.fn->held_()[6]; const Value seen2_28255 = c.fn->held_()[7]; const Value Q5_28246 = c.fn->held_()[8];   
(void)f3191(TX(2170), Value(X_28333), Value(z_28335), Value(6.0), Value(3.0), Value(1.0), G.PLAY_2962, seen2_28255, K_28245, Q5_28246);
if (less(busy3_28252, Value(0.4), 1)) {
{ double e_28345 = 0.0;
for (; (e_28345 < 3.0); (e_28345 = (e_28345 + 1.0))) {
{
double u_28346 = (std::sin(({ double t53531 = (num(time_28250) * (0.5 + (0.2 * num(({ const Value t53530[] = {Value((6.0 + e_28345))}; call(r_28332, undefined, t53530, uint32_t(1)); }))))); (t53531 + (e_28345 * 2.0)); })) * 2.6);
(void)f3173(K_28245, Value((X_28333 + u_28346)), Value((z_28335 - 0.3)), ({ Obj* t53532 = object(7); copyInto(t53532, f3170(Value(std::floor((num(({ const Value t53533[] = {Value((9.0 + e_28345))}; call(r_28332, undefined, t53533, uint32_t(1)); })) * 1000000.0))))); t53532->put(NM(158), Value(0.62)); t53532->put(NM(351), Value((e_28345 == 1.0))); t53532->put(NM(136), Value(Jmod(({ double t53534 = (num(time_28250) * 6.0); (t53534 + e_28345); }), 10000.0))); t53532->put(NM(139), Value(((std::cos(({ double t53536 = (num(time_28250) * (0.5 + (0.2 * num(({ const Value t53535[] = {Value((6.0 + e_28345))}; call(r_28332, undefined, t53535, uint32_t(1)); }))))); (t53536 + (e_28345 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t53532->put(NM(161), Value(0.0)); t53532->put(NM(49), Value(e_28345)); Value{t53532}; }), MISSING);
}
} }
}
return undefined;
}
// at15 95407
Value f3431(double X_29905, Value dx_29878, Value i0_29875, Value N8_29876) { Globals& G = *now_; 
return ({ const Value t57287[] = {Value(((X_29905 / num(dx_29878)) - num(i0_29875))), Value(0.0), Value((num(N8_29876) - 1.0))}; call(G.clamp4_224, undefined, t57287, uint32_t(3)); });
}
// function 97909
Value w3555(const Call& c) { (void)c;   const Value K_30854 = c.fn->held_()[0];  Value __30885 = c[0]; Value e_30886 = c[1]; 
return Value(Jmod(num(add(e_30886, Value(std::floor((num(get(K_30854, NM(148), SITE(37190))) * 3.0))))), 3.0));
}
// overCity 98681
Value f3645(Value K_31457, Value n3_31458, Value z_31459, Value i0_31460, Value N8_31461, Value x02_31462, Value dx_31463, Value SP_31464, Value Y_31465) { 
Value A3_31466 = ({ Value t60671 = get(K_31457, NM(389), SITE(37837)); element(t60671, get(K_31457, NM(390), SITE(37838))); }); Value B13_31467 = ({ Value t60672 = get(K_31457, NM(389), SITE(37839)); element(t60672, get(K_31457, NM(392), SITE(37840))); });
if (truthy(({ const bool t60676 = !truthy(get(K_31457, NM(404), SITE(37841))); !t60676 ? Value(t60676) : ({ const Value t60675 = ({ const bool t60673 = equal(z_31459, Value(900.0)); !t60673 ? Value(t60673) : f3646(TX(2310), A3_31466, B13_31467); }); truthy(t60675) ? t60675 : ({ const bool t60674 = equal(z_31459, Value(1800.0)); !t60674 ? Value(t60674) : f3646(TX(2311), A3_31466, B13_31467); }); }); }))) {
for (Walk t60677(listed({Value((num(get(K_31457, NM(77), SITE(37842))) - 2000.0)), get(K_31457, NM(77), SITE(37843)), add(get(K_31457, NM(77), SITE(37844)), Value(2000.0))})); t60677.next();) { Value X_31470 = t60677.now();
{
Value q2_31471 = ({ const Value t60678 = get(K_31457, NM(144), SITE(37845)); ({ const Value t60679[] = {X_31470}; invoke(t60678, NM(112), SITE(37846), t60679, uint32_t(1)); }); });
if ((!equal(X_31470, get(K_31457, NM(77), SITE(37847))) && equal(q2_31471, ({ const Value t60680 = get(K_31457, NM(144), SITE(37848)); ({ const Value t60681[] = {get(K_31457, NM(77), SITE(37849))}; invoke(t60680, NM(112), SITE(37850), t60681, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t60682 = get(get(q2_31471, NM(115), SITE(37851)), NM(1663), SITE(37852)); !truthy(t60682) ? t60682 : Value(equal(z_31459, Value(900.0))); }))) {
(void)f3541(K_31457, (num(({ Value t60683 = get(q2_31471, NM(123), SITE(37853)); add(t60683, get(q2_31471, NM(75), SITE(37854))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t60684 = get(get(q2_31471, NM(115), SITE(37855)), NM(1673), SITE(37856)); !truthy(t60684) ? t60684 : Value(equal(z_31459, Value(1800.0))); }))) {
(void)f3544(K_31457, (num(({ Value t60685 = get(q2_31471, NM(123), SITE(37857)); add(t60685, get(q2_31471, NM(75), SITE(37858))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t60687 = (!truthy(get(K_31457, NM(404), SITE(37859))) && equal(z_31459, Value(1800.0))); !t60687 ? Value(t60687) : ({ const Value t60686 = f3646(TX(1833), A3_31466, B13_31467); truthy(t60686) ? t60686 : f3646(TX(2248), A3_31466, B13_31467); }); }))) {
(void)f3631(K_31457, ({ const Value t60688 = get(K_31457, NM(144), SITE(37860)); ({ const Value t60689[] = {get(K_31457, NM(77), SITE(37861)), Value(function(w3647, "", 1, {}, 2))}; invoke(t60688, NM(317), SITE(37862), t60689, uint32_t(2)); }); }));
}
if (truthy(({ const Value t60691 = ({ const Value t60690 = f3646(TX(1833), A3_31466, B13_31467); !truthy(t60690) ? t60690 : Value(less(z_31459, Value(900.0), 2)); }); !truthy(t60691) ? t60691 : Value(less(z_31459, Value(150.0), 3)); }))) {
(void)f3533(K_31457, z_31459, i0_31460, N8_31461, x02_31462, dx_31463, SP_31464, Y_31465, undefined);
}
if (truthy(({ const Value t60693 = ({ const Value t60692 = f3646(TX(2248), A3_31466, B13_31467); !truthy(t60692) ? t60692 : Value(less(z_31459, Value(900.0), 3)); }); !truthy(t60693) ? t60693 : Value(less(z_31459, Value(3600.0), 2)); }))) {
{
(void)f3533(K_31457, z_31459, i0_31460, N8_31461, x02_31462, dx_31463, SP_31464, Y_31465, TX(2248));
if ((equal(z_31459, Value(900.0)) && !truthy(get(K_31457, NM(404), SITE(37863))))) {
for (Walk t60694(listed({Value((num(get(K_31457, NM(77), SITE(37864))) - 1200.0)), get(K_31457, NM(77), SITE(37865)), add(get(K_31457, NM(77), SITE(37866)), Value(1200.0))})); t60694.next();) { Value X_31473 = t60694.now();
{
Value q2_31474 = ({ const Value t60695 = get(K_31457, NM(144), SITE(37867)); ({ const Value t60696[] = {X_31473}; invoke(t60695, NM(112), SITE(37868), t60696, uint32_t(1)); }); });
if ((!equal(X_31473, get(K_31457, NM(77), SITE(37869))) && equal(q2_31474, ({ const Value t60697 = get(K_31457, NM(144), SITE(37870)); ({ const Value t60698[] = {get(K_31457, NM(77), SITE(37871))}; invoke(t60697, NM(112), SITE(37872), t60698, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_31474, NM(115), SITE(37873)), NM(1674), SITE(37874)))) {
(void)f3546(K_31457, ({ Value t60700 = get(q2_31474, NM(123), SITE(37875)); add(t60700, Value((({ Value t60699 = get(q2_31474, NM(75), SITE(37876)); (num(t60699) - num(get(q2_31474, NM(123), SITE(37877)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3645(const Call& c) { (void)c;  return Value(f3645(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// nakamise 99313
Value f3690(Value K_31800, Value i_31801, Value T5_31802) { Globals& G = *now_; 
Value P15_31803 = ({ const Value t61690[] = {K_31800, T5_31802}; call(G.at7_3266, undefined, t61690, uint32_t(2)); }); Value f3_31804 = ({ const Value t61691[] = {K_31800}; call(G.near6_2426, undefined, t61691, uint32_t(1)); }); const Value t61692 = K_31800; needObject(t61692); Value L3_31805 = get(t61692, NM(186), SITE(38288)); Value s2_31806 = get(i_31801, NM(131), SITE(38289)); double n3_31807 = 6.0; double w_31808 = 3.6; Value GOODS4_31809 = listed({listed({TX(2360), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2361), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2362), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2363), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2364), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2365), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2366), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2367), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_31810 = ({ const Value t61693[] = {K_31800}; call(G.hourOf_3148, undefined, t61693, uint32_t(1)); }); bool open11_31811 = (less(t_31810, Value(9.0), 1) && less(t_31810, Value(19.5), 0));
{ double e_31812 = 0.0;
for (; (e_31812 < n3_31807); (e_31812 = (e_31812 + 1.0))) {
{
double a2_31813 = ((e_31812 - (n3_31807 / 2.0)) * w_31808); const Value t61696 = listOf(element(GOODS4_31809, ({ const Value t61695[] = {add(s2_31806, Value(e_31812)), Value(8.0)}; call(G.mod2_3213, undefined, t61695, uint32_t(2)); }))); Value name_31814 = element(t61696, 0.0); Value q2_31815 = element(t61696, 1.0);
(void)({ const Value t61697 = P15_31803; ({ const Value t61698[] = {Value(a2_31813), Value(0.0), Value(w_31808), Value(4.4), ({ const Value t61699[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_31804, undefined, t61699, uint32_t(1)); })}; invoke(t61697, NM(107), SITE(38290), t61698, uint32_t(5)); }); });
if (open11_31811) {
{
(void)({ const Value t61700 = P15_31803; ({ const Value t61701[] = {Value((a2_31813 + 0.25)), Value(0.0), Value((w_31808 - 0.5)), Value(2.6), ({ const Value t61702 = K_31800; ({ const Value t61703[] = {({ const Value t61704 = K_31800; ({ const Value t61705[] = {({ const Value t61706 = L3_31805; ({ const Value t61707[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t61706, NM(282), SITE(38291), t61707, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t61708[] = {K_31800}; call(G.eve3_3159, undefined, t61708, uint32_t(1)); })))))}; invoke(t61704, NM(249), SITE(38292), t61705, uint32_t(3)); }); })}; invoke(t61702, NM(248), SITE(38293), t61703, uint32_t(1)); }); })}; invoke(t61700, NM(107), SITE(38294), t61701, uint32_t(5)); }); });
{ double k_31816 = 0.0;
for (; (k_31816 < 10.0); (k_31816 = (k_31816 + 1.0))) {
(void)({ const Value t61710 = P15_31803; ({ const Value t61711[] = {Value(((a2_31813 + 0.35) + (Jmod(k_31816, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_31816 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t61712[] = {({ const Value t61713 = K_31800; ({ const Value t61714[] = {q2_31815, ({ Value t61717 = G.BAND_3146; element(t61717, ({ const Value t61715[] = {Value(({ double t61716 = k_31816; (t61716 + e_31812); })), Value(8.0)}; call(G.mod2_3213, undefined, t61715, uint32_t(2)); })); }), Value(0.35)}; invoke(t61713, NM(249), SITE(38295), t61714, uint32_t(3)); }); })}; call(f3_31804, undefined, t61712, uint32_t(1)); }), Value(false)}; invoke(t61710, NM(107), SITE(38296), t61711, uint32_t(6)); }); });
} }
(void)({ const Value t61718 = P15_31803; ({ const Value t61719[] = {Value((a2_31813 + 0.2)), Value(0.1), Value((w_31808 - 0.4)), Value(0.5), ({ const Value t61720[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_31804, undefined, t61720, uint32_t(1)); })}; invoke(t61718, NM(107), SITE(38297), t61719, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t61721 = P15_31803; ({ const Value t61722[] = {Value((a2_31813 + 0.2)), Value(0.0), Value((w_31808 - 0.4)), Value(2.7), ({ const Value t61723[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_31804, undefined, t61723, uint32_t(1)); })}; invoke(t61721, NM(107), SITE(38298), t61722, uint32_t(5)); }); });
(void)({ const Value t61724 = P15_31803; ({ const Value t61725[] = {({ const Value t61726 = global(NM(169), SITE(38299)); ({ const Value t61727[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3691, "", 2, {Value(a2_31813), Value(w_31808)}, 2))}; invoke(t61726, NM(125), SITE(38300), t61727, uint32_t(2)); }); }), ({ const Value t61728[] = {K_31800, Value(0.2)}; call(G.shade7_3167, undefined, t61728, uint32_t(2)); }), Value(0.8)}; invoke(t61724, NM(261), SITE(38301), t61725, uint32_t(3)); }); });
}
}
(void)({ const Value t61729[] = {K_31800, P15_31803, Value((a2_31813 + 0.2)), Value(2.8), Value((w_31808 - 0.4)), Value(0.8), name_31814, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(555), {Value((open11_31811 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate4_3165, undefined, t61729, uint32_t(9)); });
(void)({ const Value t61730 = P15_31803; ({ const Value t61731[] = {listed({listed({Value((a2_31813 - 0.1)), Value(4.3)}), listed({Value((a2_31813 + 0.2)), Value(5.1)}), listed({Value(((a2_31813 + w_31808) - 0.2)), Value(5.1)}), listed({Value(((a2_31813 + w_31808) + 0.1)), Value(4.3)})}), ({ const Value t61732[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_31804, undefined, t61732, uint32_t(1)); })}; invoke(t61730, NM(260), SITE(38302), t61731, uint32_t(2)); }); });
(void)({ const Value t61733[] = {K_31800, P15_31803, Value((a2_31813 + (w_31808 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_3172, undefined, t61733, uint32_t(7)); });
}
} }
if (open11_31811) {
{ double e_31819 = 0.0;
for (; (e_31819 < 5.0); (e_31819 = (e_31819 + 1.0))) {
(void)({ const Value t61735[] = {K_31800, get(i_31801, NM(77), SITE(38303)), Value((num(get(i_31801, NM(133), SITE(38304))) - 0.7)), Value(({ double t61736 = (num(s2_31806) * 11.0); (t61736 + e_31819); })), Value(26.0), Value((0.6 + (0.1 * e_31819))), (truthy(Jmod(e_31819, 2.0)) ? Value(object()) : made(SHAPE(185), {({ Value t61737 = listed({TX(2368), TX(2369), TX(2370)}); element(t61737, Jmod(e_31819, 3.0)); }), ({ Value t61738 = listed({TX(2368), TX(2369), TX(2370)}); element(t61738, Jmod(e_31819, 3.0)); })}))}; call(G.goes_3270, undefined, t61735, uint32_t(7)); });
} }
}
return undefined;
}
Value w3690(const Call& c) { (void)c;  return Value(f3690(c[0], c[1], c[2])); }
// W9 103740
Value f3777(double a2_32544, double y_32545, double wide4_32509, Value seed2_32510) { 
return listed({Value((((a2_32544 * wide4_32509) * 0.33) + Jmod(num(seed2_32510), 97.0))), Value((y_32545 * 1.6))});
}
// land2 103835
Value f3791(Value a2_32672, Value b_32673, Value sc_32621, Value out10_32623, Value q2_32646, Value v_32658, Value side7_32637, double X_32642) { 
return ({ const Value t63633 = sc_32621; ({ const Value t63634[] = {out10_32623, ({ Value t63637 = ({ Value t63636 = get(q2_32646, NM(7), SITE(39279)); add(t63636, Value(({ Value t63635 = get(q2_32646, NM(154), SITE(39280)); (num(t63635) * num(add(v_32658, Value((num(side7_32637) * num(b_32673)))))); }))); }); add(t63637, Value((num(get(q2_32646, NM(140), SITE(39281))) * num(a2_32672)))); }), Value(({ Value t63640 = ({ Value t63639 = get(q2_32646, NM(133), SITE(39282)); add(t63639, Value(({ Value t63638 = get(q2_32646, NM(140), SITE(39283)); (num(t63638) * num(add(v_32658, Value((num(side7_32637) * num(b_32673)))))); }))); }); (num(t63640) - (num(get(q2_32646, NM(154), SITE(39284))) * num(a2_32672))); })), add(Value(X_32642), a2_32672)}; invoke(t63633, NM(439), SITE(39285), t63634, uint32_t(4)); }); });
}
// function 104644
Value w3944(const Call& c) { (void)c;     Value e_33648 = c[0]; 
return get(get(e_33648, NM(1016), SITE(40497)), NM(152), SITE(40498));
}
// function 104667
Value w3952(const Call& c) { (void)c;   const Value o_33653 = c.fn->held_()[0];   
return get(o_33653, NM(477), SITE(40568));
}
// bedOf2 104700
double f3958(Value X_33734, double v_33735, double mid5_33706, Value Q5_33697, Value cut3_33693, Value sd_33698) { Globals& G = *now_; 
return ({ double t65504 = ({ double t65503 = ({ double t65501 = (v_33735 + ({ double t65499 = (num(X_33734) - mid5_33706); (t65499 * num((equal(get(Q5_33697, NM(158), SITE(40683)), Value(21.0)) ? get(cut3_33693, NM(868), SITE(40682)) : Value(0.0)))); })); (t65501 + (1.1 * num(({ const Value t65500[] = {sd_33698, Value(990.0), Value((num(X_33734) / 17.0))}; call(G.noise_229, undefined, t65500, uint32_t(3)); })))); }); (t65503 + (0.35 * num(({ const Value t65502[] = {sd_33698, Value(991.0), Value((num(X_33734) / 4.3))}; call(G.noise_229, undefined, t65502, uint32_t(3)); })))); }); (t65504 / num(get(Q5_33697, NM(598), SITE(40684)))); });
}
// facet 104741
Value f3963(Value p_33786, Value q2_33787, Value r_33788, double bx2_33722, double bz_33723, Value Q5_33697, double dx_33717, double dz_33718) { Globals& G = *now_; 
Value u_33789 = listed({Value(({ Value t65508 = element(q2_33787, 0.0); (num(t65508) - num(element(p_33786, 0.0))); })), Value(({ Value t65509 = element(q2_33787, 1.0); (num(t65509) - num(element(p_33786, 1.0))); })), Value(({ Value t65510 = element(q2_33787, 2.0); (num(t65510) - num(element(p_33786, 2.0))); }))}); Value v_33790 = listed({Value(({ Value t65511 = element(r_33788, 0.0); (num(t65511) - num(element(p_33786, 0.0))); })), Value(({ Value t65512 = element(r_33788, 1.0); (num(t65512) - num(element(p_33786, 1.0))); })), Value(({ Value t65513 = element(r_33788, 2.0); (num(t65513) - num(element(p_33786, 2.0))); }))}); double nx_33791 = ({ double t65516 = ({ Value t65514 = element(u_33789, 1.0); (num(t65514) * num(element(v_33790, 2.0))); }); (t65516 - ({ Value t65515 = element(u_33789, 2.0); (num(t65515) * num(element(v_33790, 1.0))); })); }); double ny_33792 = ({ double t65519 = ({ Value t65517 = element(u_33789, 2.0); (num(t65517) * num(element(v_33790, 0.0))); }); (t65519 - ({ Value t65518 = element(u_33789, 0.0); (num(t65518) * num(element(v_33790, 2.0))); })); }); double nz_33793 = ({ double t65522 = ({ Value t65520 = element(u_33789, 0.0); (num(t65520) * num(element(v_33790, 1.0))); }); (t65522 - ({ Value t65521 = element(u_33789, 1.0); (num(t65521) * num(element(v_33790, 0.0))); })); }); double l_33794 = ({ const double t65523 = Jhypot({nx_33791, ny_33792, nz_33793}); truthy(t65523) ? t65523 : 1.0; }); double s2_33795 = ((((nx_33791 * bx2_33722) + (nz_33793 * bz_33723)) > 0.0) ? (-1.0) : 1.0);
return ({ const Value t65524[] = {Value((1.0 + (num(get(Q5_33697, NM(122), SITE(40687))) * ((0.42 * (((s2_33795 * ny_33792) / l_33794) - 0.28)) + (((0.3 * s2_33795) * ((nx_33791 * dx_33717) + (nz_33793 * dz_33718))) / l_33794))))), Value(0.58), Value(1.3)}; call(G.clamp4_224, undefined, t65524, uint32_t(3)); });
}
// p 105045
Value f3973(Value e_33880, double y_33881, double y02_33873, double r12_33878, double r0_33872, Value a2_33869, Value s2_33870, double o_33871) { 
double r_33882 = ((y_33881 > y02_33873) ? r12_33878 : r0_33872);
return ({ const Value t65636[] = {add(s2_33870, Value((r_33882 * std::cos(((num(add(e_33880, Value(0.5))) / 4.0) * M_PI))))), Value((o_33871 + (r_33882 * std::sin(((num(add(e_33880, Value(0.5))) / 4.0) * M_PI))))), Value(y_33881)}; call(a2_33869, undefined, t65636, uint32_t(3)); });
}
// oo 108728
double f4119(Value X_35082) { 
return ({ double t67538 = ({ double t67537 = ((-1.85) + (0.17 * std::sin(((num(X_35082) / 4.1) + 1.0)))); (t67537 + (0.08 * std::sin((num(X_35082) / 1.7)))); }); (t67538 + (less(X_35082, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_35082) - 78.0), 2.0)) : 0.0)); });
}
// faces2 111625
Value f4245(Value f3_36045, Value card4_36046, Value put7_36047, Value tone3_36048, Value V4_36049, Value cut3_36050) { Globals& G = *now_; if (missing(V4_36049)) V4_36049 = construct(G.Walls_3713, nullptr, uint32_t(0)); if (missing(cut3_36050)) cut3_36050 = null; 
Value c0_36051 = (truthy(cut3_36050) ? element(cut3_36050, 0.0) : Value((-1000000000.0))); Value c1_36052 = (truthy(cut3_36050) ? element(cut3_36050, 1.0) : Value(1000000000.0));
double W9_36055 = ({ Value t69358 = get(card4_36046, NM(238), SITE(43000)); (num(t69358) - num(get(card4_36046, NM(237), SITE(43001)))); }); double T5_36056 = ({ Value t69359 = get(card4_36046, NM(240), SITE(43002)); (num(t69359) - num(get(card4_36046, NM(239), SITE(43003)))); }); Value U2_36057 = Value(function(w4250, "U2", 2, {card4_36046, Value(W9_36055), Value(T5_36056)}, 2));
for (Walk t69360(get(f3_36045, NM(198), SITE(43004))); t69360.next();) { Value s2_36067 = t69360.now();
{
Box* at15_36073 = box();
Box* ex_36074 = box();
Box* eb_36075 = box();
Box* col_36078 = box();
Box* B13_36079 = box();
Box* D10_36080 = box();
Box* over22_36085 = box();
Value roof5_36068 = Value(function(w4251, "roof5", 2, {c0_36051, c1_36052, s2_36067, Value(reinterpret_cast<uint64_t>(D10_36080), 0), Value(reinterpret_cast<uint64_t>(B13_36079), 0), Value(reinterpret_cast<uint64_t>(col_36078), 0), tone3_36048, Value(reinterpret_cast<uint64_t>(over22_36085), 0), cut3_36050, Value(reinterpret_cast<uint64_t>(ex_36074), 0), Value(reinterpret_cast<uint64_t>(eb_36075), 0), U2_36057, V4_36049, Value(reinterpret_cast<uint64_t>(at15_36073), 0), f3_36045}, 0)); Value hull32_36069 = Value(function(w4261, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B13_36079), 0), Value(reinterpret_cast<uint64_t>(D10_36080), 0), s2_36067, Value(reinterpret_cast<uint64_t>(col_36078), 0), U2_36057, Value(reinterpret_cast<uint64_t>(ex_36074), 0), Value(reinterpret_cast<uint64_t>(eb_36075), 0), V4_36049, Value(reinterpret_cast<uint64_t>(at15_36073), 0)}, 0)); Value ring7_36070 = Value(function(w4267, "ring7", 4, {s2_36067, Value(reinterpret_cast<uint64_t>(B13_36079), 0), Value(reinterpret_cast<uint64_t>(D10_36080), 0), Value(reinterpret_cast<uint64_t>(ex_36074), 0), Value(reinterpret_cast<uint64_t>(eb_36075), 0), V4_36049, Value(reinterpret_cast<uint64_t>(at15_36073), 0)}, 0)); Value round14_36071 = Value(function(w4269, "round14", 3, {Value(reinterpret_cast<uint64_t>(B13_36079), 0), Value(reinterpret_cast<uint64_t>(D10_36080), 0), tone3_36048, U2_36057, card4_36046, V4_36049, Value(reinterpret_cast<uint64_t>(at15_36073), 0), Value(W9_36055), Value(T5_36056), Value(reinterpret_cast<uint64_t>(ex_36074), 0), Value(reinterpret_cast<uint64_t>(eb_36075), 0)}, 0));
if ((less(get(s2_36067, NM(237), SITE(43005)), c1_36052, 3) || less(get(s2_36067, NM(238), SITE(43006)), c0_36051, 2))) {
continue;
}
Value P15_36072 = ({ const Value t69361[] = {s2_36067}; call(put7_36047, undefined, t69361, uint32_t(1)); });
if (!truthy(P15_36072)) {
continue;
}
const Value t69362 = P15_36072; needObject(t69362); at15_36073->v = get(t69362, NM(53), SITE(43007)); ex_36074->v = get(t69362, NM(1776), SITE(43008)); eb_36075->v = get(t69362, NM(1777), SITE(43009)); col_36078->v = ({ const Value t69367 = f4282(get(s2_36067, NM(154), SITE(43010)), tone3_36048); truthy(t69367) ? t69367 : (truthy(get(tone3_36048, NM(341), SITE(43017))) ? get(tone3_36048, NM(356), SITE(43011)) : ({ const Value t69363 = tone3_36048; ({ const Value t69364[] = {({ Value t69365 = get(s2_36067, NM(237), SITE(43012)); add(t69365, Value((0.12 * num(get(s2_36067, NM(4), SITE(43013)))))); }), ({ Value t69366 = get(s2_36067, NM(239), SITE(43014)); add(t69366, Value((0.4 * num(get(s2_36067, NM(197), SITE(43015)))))); })}; invoke(t69363, NM(946), SITE(43016), t69364, uint32_t(2)); }); })); }); B13_36079->v = get(s2_36067, NM(121), SITE(43018)); D10_36080->v = get(s2_36067, NM(887), SITE(43019)); Value r_36081 = get(s2_36067, NM(264), SITE(43020)); Value side7_36082 = ({ const Value t69368[] = {s2_36067, col_36078->v, tone3_36048}; call(G.flank3_3714, undefined, t69368, uint32_t(3)); }); Value rc_36083 = (truthy(r_36081) ? ({ const Value t69373 = f4282(get(r_36081, NM(154), SITE(43021)), tone3_36048); truthy(t69373) ? t69373 : ({ const Value t69369 = tone3_36048; ({ const Value t69370[] = {Value((num(({ Value t69371 = get(r_36081, NM(237), SITE(43022)); add(t69371, get(r_36081, NM(238), SITE(43023))); })) / 2.0)), ({ Value t69372 = get(r_36081, NM(239), SITE(43024)); add(t69372, Value((0.3 * num(get(r_36081, NM(197), SITE(43025)))))); })}; invoke(t69369, NM(946), SITE(43026), t69370, uint32_t(2)); }); }); }) : ({ const Value t69383 = ({ Value t69375; t69375 = ({ const Value t69376 = get(s2_36067, NM(1196), SITE(43027)); if (t69376.none()) goto L69374; get(t69376, NM(154), SITE(43028)); }); L69374: t69375; }); truthy(t69383) ? t69383 : (truthy(({ const Value t69382 = ({ const Value t69378 = get(s2_36067, NM(1773), SITE(43030)); !truthy(t69378) ? t69378 : get(tone3_36048, NM(1675), SITE(43031)); }); !truthy(t69382) ? t69382 : Value(({ Value t69381 = ({ const Value t69379[] = {col_36078->v}; call(G.lum_3696, undefined, t69379, uint32_t(1)); }); less(t69381, Value((1.3 * num(({ const Value t69380[] = {get(tone3_36048, NM(1675), SITE(43032))}; call(G.lum_3696, undefined, t69380, uint32_t(1)); })))), 1); })); })) ? get(tone3_36048, NM(1675), SITE(43029)) : ({ const Value t69377[] = {col_36078->v, Value(0.72)}; call(G.dark3_3721, undefined, t69377, uint32_t(2)); })); }));

over22_36085->v = Value(array());

if (truthy(({ const Value t69384 = cut3_36050; !truthy(t69384) ? t69384 : Value(!equal(get(s2_36067, NM(56), SITE(43033)), TX(2462))); }))) {
{
double m3_36270 = (num(({ Value t69385 = get(s2_36067, NM(237), SITE(43034)); add(t69385, get(s2_36067, NM(238), SITE(43035))); })) / 2.0);
if ((less(Value(m3_36270), c0_36051, 0) || less(Value(m3_36270), c1_36052, 3))) {
continue;
}
}
}
if (equal(get(s2_36067, NM(56), SITE(43036)), TX(1905))) {
{
(void)({ const Value t69386[] = {get(s2_36067, NM(236), SITE(43037)), s2_36067, get(s2_36067, NM(270), SITE(43038))}; call(round14_36071, undefined, t69386, uint32_t(3)); });
if (truthy(get(P15_36072, NM(940), SITE(43039)))) {
{
Value g_36271 = ({ const Value t69387[] = {get(s2_36067, NM(236), SITE(43040)), add(get(s2_36067, NM(239), SITE(43041)), Value(0.1))}; call(G.span5_3693, undefined, t69387, uint32_t(2)); });
if (truthy(g_36271)) {
(void)({ const Value t69388[] = {Value(({ Value t69389 = element(g_36271, 1.0); (num(t69389) - num(element(g_36271, 0.0))); })), Value(({ Value t69390 = get(s2_36067, NM(239), SITE(43042)); (num(t69390) - num(get(P15_36072, NM(940), SITE(43043)))); })), get(s2_36067, NM(239), SITE(43044)), (truthy(get(P15_36072, NM(354), SITE(43048))) ? ({ const Value t69391[] = {({ const Value t69392 = get(s2_36067, NM(154), SITE(43045)); truthy(t69392) ? t69392 : get(tone3_36048, NM(920), SITE(43046)); }), Value(0.8)}; call(G.dark3_3721, undefined, t69391, uint32_t(2)); }) : get(tone3_36048, NM(920), SITE(43047)))}; call(ring7_36070, undefined, t69388, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_36067, NM(56), SITE(43049)), TX(2463))) {
(void)call(hull32_36069, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_36067, NM(56), SITE(43050)), TX(672))) {
{
Value g_36272 = ({ const Value t69393[] = {({ const double t69395 = (({ Value t69394 = get(s2_36067, NM(4), SITE(43051)); (num(t69394) - num(get(s2_36067, NM(13), SITE(43052)))); }) / 2.0); truthy(t69395) ? Value(t69395) : get(s2_36067, NM(4), SITE(43053)); }), Value(0.0), Value((num(D10_36080->v) / 2.0))}; call(G.clamp4_224, undefined, t69393, uint32_t(3)); });
(void)({ const Value t69396[] = {({ Obj* t69397 = object(4); copyInto(t69397, s2_36067); t69397->put(NM(209), Value(({ Value t69398 = get(s2_36067, NM(209), SITE(43054)); Jmax(num(t69398), (0.36 * num(get(s2_36067, NM(197), SITE(43055))))); }))); t69397->put(NM(1762), Value(({ Value t69399 = get(s2_36067, NM(1762), SITE(43056)); Jmax(num(t69399), (0.36 * num(get(s2_36067, NM(197), SITE(43057))))); }))); t69397->put(NM(562), g_36272); Value{t69397}; }), null}; call(roof5_36068, undefined, t69396, uint32_t(2)); });
Value e_36273 = ({ const Value t69402 = ({ const Value t69400 = f4246(get(s2_36067, NM(236), SITE(43058)), cut3_36050, c0_36051, c1_36052); !truthy(t69400) ? t69400 : Value(less(get(P15_36072, NM(940), SITE(43059)), Value(0.3), 1)); }); !truthy(t69402) ? t69402 : ({ const Value t69401[] = {get(s2_36067, NM(236), SITE(43060)), add(get(s2_36067, NM(239), SITE(43061)), Value(0.15))}; call(G.span5_3693, undefined, t69401, uint32_t(2)); }); });
if (truthy(e_36273)) {
{
Value d_36274 = get(P15_36072, NM(940), SITE(43062)); double w_36275 = (0.8 * num(d_36274)); Value y12_36276 = add(get(s2_36067, NM(239), SITE(43063)), Value(0.05)); double y_36277 = (num(y12_36276) - num(d_36274)); Value c2_36278 = ({ const Value t69403 = get(tone3_36048, NM(258), SITE(43064)); truthy(t69403) ? t69403 : col_36078->v; }); double k_36279 = 0.62; double h4_36280 = 0.78; Value l_36281 = listed({listed({element(e_36273, 0.0), B13_36079->v}), listed({element(e_36273, 1.0), B13_36079->v}), listed({element(e_36273, 1.0), add(B13_36079->v, D10_36080->v)}), listed({element(e_36273, 0.0), add(B13_36079->v, D10_36080->v)})}); Value o_36282 = listed({listed({Value((num(element(e_36273, 0.0)) - w_36275)), Value((num(B13_36079->v) - w_36275))}), listed({add(element(e_36273, 1.0), Value(w_36275)), Value((num(B13_36079->v) - w_36275))}), listed({add(element(e_36273, 1.0), Value(w_36275)), add(add(B13_36079->v, D10_36080->v), Value(w_36275))}), listed({Value((num(element(e_36273, 0.0)) - w_36275)), add(add(B13_36079->v, D10_36080->v), Value(w_36275))})}); Value N8_36283 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_36284 = box(Value(0.0));
for (bool t69404 = false;; t69404 = true) { if (t69404) { i_36284 = box(i_36284->v); (i_36284->v = Value((num(i_36284->v) + 1.0)));
 } if (!less(i_36284->v, Value(4.0), 0)) break;
{
double j_36285 = Jmod(num(add(i_36284->v, Value(1.0))), 4.0);
(void)({ Value t69406 = listed({listed({element(element(l_36281, i_36284->v), 0.0), y12_36276, element(element(l_36281, i_36284->v), 1.0)}), listed({element(element(l_36281, j_36285), 0.0), y12_36276, element(element(l_36281, j_36285), 1.0)}), listed({element(element(o_36282, j_36285), 0.0), Value(y_36277), element(element(o_36282, j_36285), 1.0)}), listed({element(element(o_36282, i_36284->v), 0.0), Value(y_36277), element(element(o_36282, i_36284->v), 1.0)})}); double t69407 = G.ROOF6_3717; Value t69408 = ({ double t69405 = (num(element(element(N8_36283, i_36284->v), 0.0)) * h4_36280); f4280(Value(t69405), k_36279, (num(element(element(N8_36283, i_36284->v), 1.0)) * h4_36280), ex_36074, eb_36075); }); f4283(t69406, t69407, c2_36278, t69408, Value(function(w4287, "", 3, {Value(reinterpret_cast<uint64_t>(i_36284), 0)}, 2)), undefined, V4_36049, at15_36073); });
}
} }
}
}
}
} else {
{
Box* blind_36301 = box();
Value p0_36289 = f4246(get(s2_36067, NM(236), SITE(43065)), cut3_36050, c0_36051, c1_36052);
if (!truthy(p0_36289)) {
continue;
}
Value p_36290 = ({ const Value t69409[] = {p0_36289}; call(G.ccw_3707, undefined, t69409, uint32_t(1)); });
if (!truthy(get(s2_36067, NM(1773), SITE(43066)))) {
(void)({ Value t69410 = Value(function(w4288, "", 0, {Value(reinterpret_cast<uint64_t>(B13_36079), 0)}, 2)); f4285(p0_36289, t69410, f4280(Value(0.0), 0.0, (-1.0), ex_36074, eb_36075), col_36078->v, U2_36057, over22_36085, s2_36067, f3_36045, V4_36049, at15_36073); });
}
for (Walk t69411(({ const Value t69412[] = {p_36290}; call(G.pieces2_3711, undefined, t69412, uint32_t(1)); })); t69411.next();) { Value e2_36303 = t69411.now();
(void)({ Value t69416 = ({ const Value t69413 = e2_36303; ({ const Value t69414[] = {Value(function(w4289, "", 1, {Value(reinterpret_cast<uint64_t>(B13_36079), 0), Value(reinterpret_cast<uint64_t>(D10_36080), 0)}, 2))}; invoke(t69413, NM(16), SITE(43067), t69414, uint32_t(1)); }); }); double t69417 = G.PLAIN5_3718; Value t69418 = ({ const Value t69415[] = {col_36078->v, Value(0.9)}; call(G.dark3_3721, undefined, t69415, uint32_t(2)); }); f4283(t69416, t69417, t69418, f4280(Value(0.0), 0.0, 1.0, ex_36074, eb_36075), undefined, undefined, V4_36049, at15_36073); });
}
Value e_36291 = get(s2_36067, NM(269), SITE(43068)); bool tall2_36292 = (equal(get(s2_36067, NM(1767), SITE(43069)), TX(1829)) || (!truthy(get(s2_36067, NM(132), SITE(43070))) && (((less(get(s2_36067, NM(864), SITE(43071)), Value(2.0), 1) && less(get(s2_36067, NM(4), SITE(43072)), Value(4.0), 1)) && less(D10_36080->v, Value(3.0), 1)) || (((((!truthy(r_36081) && !truthy(get(s2_36067, NM(1196), SITE(43073)))) && ({ Value t69419 = get(s2_36067, NM(13), SITE(43074)); less(t69419, Value((0.8 * num(get(s2_36067, NM(468), SITE(43075))))), 1); })) && ((less(lengthOf(e_36291, SITE(43076)), Value(9.0), 1) || (less(get(s2_36067, NM(197), SITE(43077)), Value(14.0), 1) && less(get(s2_36067, NM(1607), SITE(43078)), Value(6.0), 1))) || (less(get(s2_36067, NM(197), SITE(43079)), Value(30.0), 1) && less(get(s2_36067, NM(4), SITE(43080)), Value(10.0), 1)))) && less(get(s2_36067, NM(4), SITE(43081)), Value(4.0), 1)) && !truthy(({ const Value t69420 = get(f3_36045, NM(198), SITE(43082)); ({ const Value t69421[] = {Value(function(w4290, "", 1, {s2_36067, Value(reinterpret_cast<uint64_t>(B13_36079), 0)}, 2))}; invoke(t69420, NM(55), SITE(43083), t69421, uint32_t(1)); }); }))))));
Box* win3_36293 = box(null); Box* y02_36294 = box(Value(0.0)); Box* dy_36295 = box(Value(3.0)); Box* nc_36296 = box(Value(1.0));
if (((!tall2_36292 && less(lengthOf(e_36291, SITE(43084)), Value(1.0), 1)) && less(D10_36080->v, Value(3.0), 1))) {
{
Value w_36306 = ({ const Value t69422[] = {({ const Value t69423 = e_36291; ({ const Value t69424[] = {Value(function(w4291, "", 1, {}, 2))}; invoke(t69423, NM(16), SITE(43085), t69424, uint32_t(1)); }); })}; call(G.mid22_3720, undefined, t69422, uint32_t(1)); }); Value h4_36307 = ({ const Value t69425[] = {({ const Value t69426 = e_36291; ({ const Value t69427[] = {Value(function(w4292, "", 1, {}, 2))}; invoke(t69426, NM(16), SITE(43086), t69427, uint32_t(1)); }); })}; call(G.mid22_3720, undefined, t69425, uint32_t(1)); }); Value ys_36308 = ({ const Value t69434 = ({ Arr* t69428 = array(1); spread(t69428, ({ const Value t69429[] = {({ const Value t69432 = ({ const Value t69430 = e_36291; ({ const Value t69431[] = {Value(function(w4293, "", 1, {h4_36307}, 2))}; invoke(t69430, NM(52), SITE(43087), t69431, uint32_t(1)); }); }); ({ const Value t69433[] = {Value(function(w4294, "", 1, {}, 2))}; invoke(t69432, NM(16), SITE(43088), t69433, uint32_t(1)); }); })}; construct(global(NM(472), SITE(43089)), t69429, uint32_t(1)); })); Value{t69428}; }); ({ const Value t69435[] = {Value(function(w4295, "", 2, {}, 2))}; invoke(t69434, NM(67), SITE(43090), t69435, uint32_t(1)); }); }); Value st4_36309 = ({ const Value t69436 = ys_36308; ({ const Value t69437[] = {Value(function(w4296, "", 2, {ys_36308}, 2))}; invoke(t69436, NM(52), SITE(43091), t69437, uint32_t(1)); }); }); Value xs_36310 = ({ const Value t69440 = ({ const Value t69438 = e_36291; ({ const Value t69439[] = {Value(function(w4297, "", 1, {}, 2))}; invoke(t69438, NM(16), SITE(43092), t69439, uint32_t(1)); }); }); ({ const Value t69441[] = {Value(function(w4298, "", 2, {}, 2))}; invoke(t69440, NM(67), SITE(43093), t69441, uint32_t(1)); }); }); Value g_36311 = ({ const Value t69444 = ({ const Value t69442 = xs_36310; ({ const Value t69443[] = {Value(function(w4299, "", 2, {xs_36310}, 2))}; invoke(t69442, NM(16), SITE(43094), t69443, uint32_t(1)); }); }); ({ const Value t69445[] = {Value(function(w4300, "", 1, {w_36306}, 2))}; invoke(t69444, NM(52), SITE(43095), t69445, uint32_t(1)); }); });
(void)(dy_36295->v = ({ const Value t69446[] = {(less(lengthOf(st4_36309, SITE(43098)), Value(1.0), 1) ? ({ const Value t69447[] = {({ const Value t69450 = ({ const Value t69448 = st4_36309; ({ const Value t69449[] = {Value(1.0)}; invoke(t69448, NM(226), SITE(43096), t69449, uint32_t(1)); }); }); ({ const Value t69451[] = {Value(function(w4301, "", 2, {st4_36309}, 2))}; invoke(t69450, NM(16), SITE(43097), t69451, uint32_t(1)); }); })}; call(G.mid22_3720, undefined, t69447, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_36307) * 1.5))), Value(6.0)}; call(G.clamp4_224, undefined, t69446, uint32_t(3)); }));
Value dx_36312 = ({ const Value t69452[] = {(truthy(lengthOf(g_36311, SITE(43099))) ? ({ const Value t69453[] = {g_36311}; call(G.mid22_3720, undefined, t69453, uint32_t(1)); }) : Value(3.0)), Value((num(w_36306) * 1.5)), Value(6.0)}; call(G.clamp4_224, undefined, t69452, uint32_t(3)); });
(void)(nc_36296->v = Value(Jmax(1.0, Jround(((num(D10_36080->v) - 0.8) / num(dx_36312))))));
(void)(y02_36294->v = Value(({ Value t69454 = element(ys_36308, 0.0); (num(t69454) - (0.3 * num(dy_36295->v))); })));
(void)(win3_36293->v = listed({Value((255.0 * Jmin(0.8, ((num(w_36306) * num(nc_36296->v)) / num(D10_36080->v))))), Value((255.0 * Jmin(0.66, (num(h4_36307) / num(dy_36295->v))))), Value(Jmax(1.0, Jmin(200.0, Jround(({ double t69456 = ({ Value t69455 = get(s2_36067, NM(240), SITE(43100)); (num(t69455) - num(y02_36294->v)); }); (t69456 / num(dy_36295->v)); }))))), Value((num(({ const Value t69457[] = {get(s2_36067, NM(140), SITE(43101)), Value(Jround((num(get(s2_36067, NM(4), SITE(43102))) * 9.0)))}; call(G.hash_228, undefined, t69457, uint32_t(2)); })) * 255.0))}));
}
}
Value mute_36297 = Value(array());
if (tall2_36292) {
{
for (Walk t69458(({ const Value t69460 = get(f3_36045, NM(245), SITE(43103)); truthy(t69460) ? t69460 : Value(array()); })); t69458.next();) { const Value t69459 = listOf(t69458.now()); Value x_36329 = element(t69459, 0.0); Value y_36330 = element(t69459, 1.0); Value h4_36331 = element(t69459, 2.0);
if ((((less(x_36329, Value((num(get(s2_36067, NM(237), SITE(43104))) - 0.2)), 1) && less(x_36329, add(get(s2_36067, NM(238), SITE(43105)), Value(0.2)), 0)) && less(y_36330, Value((num(get(s2_36067, NM(239), SITE(43106))) - 0.2)), 1)) && less(y_36330, add(get(s2_36067, NM(240), SITE(43107)), Value(0.2)), 0))) {
(void)({ const Value t69461 = mute_36297; ({ const Value t69462[] = {listed({Value((less(y_36330, add(get(s2_36067, NM(239), SITE(43108)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_36330) - (1.1 * num(h4_36331))) - 0.15))), add(add(y_36330, Value((1.1 * num(h4_36331)))), Value(0.15))})}; invoke(t69461, NM(2), SITE(43109), t69462, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t69463 = mute_36297; ({ const Value t69464[] = {Value(function(w4302, "", 2, {}, 2))}; invoke(t69463, NM(67), SITE(43110), t69464, uint32_t(1)); }); });

Value wall5_36299 = Value(function(w4304, "wall5", 3, {side7_36082, mute_36297, Value(reinterpret_cast<uint64_t>(blind_36301), 0), Value(reinterpret_cast<uint64_t>(D10_36080), 0), Value(reinterpret_cast<uint64_t>(ex_36074), 0), Value(reinterpret_cast<uint64_t>(eb_36075), 0), Value(tall2_36292), Value(reinterpret_cast<uint64_t>(B13_36079), 0), s2_36067, U2_36057, c0_36051, c1_36052, Value(reinterpret_cast<uint64_t>(win3_36293), 0), Value(reinterpret_cast<uint64_t>(nc_36296), 0), Value(reinterpret_cast<uint64_t>(y02_36294), 0), Value(reinterpret_cast<uint64_t>(dy_36295), 0), V4_36049, Value(reinterpret_cast<uint64_t>(at15_36073), 0), tone3_36048, card4_36046, Value(W9_36055), Value(T5_36056)}, 2));

blind_36301->v = Value((((((((((((!truthy(win3_36293->v) && !tall2_36292) && !truthy(get(s2_36067, NM(1773), SITE(43111)))) && !truthy(get(P15_36072, NM(354), SITE(43112)))) && less(get(s2_36067, NM(1607), SITE(43113)), Value(3.0), 1)) && less(get(s2_36067, NM(239), SITE(43114)), Value(1.0), 0)) && less(get(s2_36067, NM(197), SITE(43115)), Value(2.6), 1)) && less(get(s2_36067, NM(197), SITE(43116)), Value(8.5), 0)) && less(get(s2_36067, NM(4), SITE(43117)), Value(4.0), 1)) && less(get(s2_36067, NM(4), SITE(43118)), Value(30.0), 0)) && less(D10_36080->v, Value(5.0), 1)) && less(D10_36080->v, Value(30.0), 0)));
{ double i_36396 = 0.0;
for (; ({ double t69466 = i_36396; less(Value(t69466), lengthOf(p_36290, SITE(43119)), 0); }); (i_36396 = (i_36396 + 1.0))) {
{
Value a2_36397 = element(p_36290, i_36396); Value b_36398 = element(p_36290, ({ double t69467 = (i_36396 + 1.0); Jmod(t69467, num(lengthOf(p_36290, SITE(43120)))); })); double dx_36399 = ({ Value t69468 = element(b_36398, 0.0); (num(t69468) - num(element(a2_36397, 0.0))); }); double dy__36400 = ({ Value t69469 = element(b_36398, 1.0); (num(t69469) - num(element(a2_36397, 1.0))); }); double g_36401 = Jhypot(dx_36399, dy__36400);
if (truthy(({ const bool t69470 = (g_36401 < 0.03); t69470 ? Value(t69470) : f4249(a2_36397, b_36398, cut3_36050, c0_36051, c1_36052); }))) {
continue;
}
double nx_36402 = (dy__36400 / g_36401); double ny_36403 = ((-dx_36399) / g_36401); Value q2_36404 = listed({listed({element(a2_36397, 0.0), element(a2_36397, 1.0), B13_36079->v}), listed({element(a2_36397, 0.0), element(a2_36397, 1.0), add(B13_36079->v, D10_36080->v)}), listed({element(b_36398, 0.0), element(b_36398, 1.0), add(B13_36079->v, D10_36080->v)}), listed({element(b_36398, 0.0), element(b_36398, 1.0), B13_36079->v})});
if (less(({ const Value t69471[] = {Value(nx_36402)}; call(G.abs10_3691, undefined, t69471, uint32_t(1)); }), Value(0.86), 1)) {
(void)f4304(q2_36404, element(a2_36397, 0.0), Value(Jsign(nx_36402)), side7_36082, mute_36297, blind_36301, D10_36080, ex_36074, eb_36075, tall2_36292, B13_36079, s2_36067, U2_36057, c0_36051, c1_36052, win3_36293, nc_36296, y02_36294, dy_36295, V4_36049, at15_36073, tone3_36048, card4_36046, W9_36055, T5_36056);
} else {
if ((ny_36403 < 0.0)) {
{
if ((less(({ const Value t69472[] = {Value(nx_36402)}; call(G.abs10_3691, undefined, t69472, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_36067, NM(239), SITE(43121)), Value(1.4), 1) && !truthy(get(s2_36067, NM(900), SITE(43122)))))) {
(void)({ double t69474 = G.PLAIN5_3718; Value t69475 = ({ const Value t69473[] = {col_36078->v, Value(0.5)}; call(G.dark3_3721, undefined, t69473, uint32_t(2)); }); f4283(q2_36404, t69474, t69475, f4280(Value(nx_36402), ny_36403, 0.0, ex_36074, eb_36075), undefined, undefined, V4_36049, at15_36073); });
}
}
} else {
if (truthy(({ const Value t69476 = r_36081; !truthy(t69476) ? t69476 : Value((ny_36403 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_36067, NM(1196), SITE(43123)))) {
continue;
} else {
(void)({ double t69479 = ((ny_36403 > 0.97) ? G.PLAIN5_3718 : G.ROOF6_3717); Value t69480 = ({ const Value t69478 = get(tone3_36048, NM(258), SITE(43124)); truthy(t69478) ? t69478 : ((ny_36403 > 0.97) ? (less(get(s2_36067, NM(4), SITE(43126)), Value(2.0), 0) ? ({ const Value t69477[] = {col_36078->v, Value(0.8)}; call(G.dark3_3721, undefined, t69477, uint32_t(2)); }) : get(tone3_36048, NM(667), SITE(43125))) : rc_36083); }); Value t69481 = f4280(Value(nx_36402), ny_36403, 0.0, ex_36074, eb_36075); f4283(q2_36404, t69479, t69480, t69481, Value(function(w4313, "", 3, {Value(reinterpret_cast<uint64_t>(B13_36079), 0)}, 2)), undefined, V4_36049, at15_36073); });
}
}
}
}
}
} }
if (truthy(get(s2_36067, NM(1196), SITE(43127)))) {
{
Value t_36408 = get(s2_36067, NM(1196), SITE(43128)); double o_36409 = 0.45; double xm_36411 = (num(({ Value t69482 = get(s2_36067, NM(237), SITE(43129)); add(t69482, get(s2_36067, NM(238), SITE(43130))); })) / 2.0); Value top3_36412 = get(t_36408, NM(240), SITE(43131)); Value C6_36413 = ({ const Value t69483 = get(tone3_36048, NM(258), SITE(43132)); truthy(t69483) ? t69483 : rc_36083; });
Value ax2_36414 = Value(xm_36411);
for (Walk t69484(get(t_36408, NM(236), SITE(43133))); t69484.next();) { Value q2_36420 = t69484.now();
if (({ Value t69485 = element(q2_36420, 1.0); less(t69485, Value((num(top3_36412) - 0.02)), 1); })) {
(void)(ax2_36414 = element(q2_36420, 0.0));
}
}
Value ax0_36415 = ax2_36414;
for (Walk t69486(listed({listed({get(t_36408, NM(237), SITE(43134)), Value((-1.0))}), listed({get(t_36408, NM(238), SITE(43135)), Value(1.0)})})); t69486.next();) { const Value t69487 = listOf(t69486.now()); Value xx_36421 = element(t69487, 0.0); Value sx_36422 = element(t69487, 1.0);
{
Box* x_36423 = box(xx_36421); Value ax3_36424 = ax0_36415; Value top4_36425 = get(t_36408, NM(240), SITE(43136)); Box* y_36426 = box(Value(f4314(x_36423->v, true, t_36408)));

if ((less(Value(({ Value t69488 = x_36423->v; Jmax(num(t69488), num(ax3_36424)); })), c0_36051, 2) || less(Value(({ Value t69489 = x_36423->v; Jmin(num(t69489), num(ax3_36424)); })), c1_36052, 3))) {
continue;
}
{
Value v_36432 = ({ const Value t69490[] = {ax3_36424, c0_36051, c1_36052}; call(G.clamp4_224, undefined, t69490, uint32_t(3)); }); Value w_36433 = ({ const Value t69491[] = {x_36423->v, c0_36051, c1_36052}; call(G.clamp4_224, undefined, t69491, uint32_t(3)); });
(void)(top4_36425 = f4315(v_36432, xx_36421, t_36408, ax0_36415));
(void)(y_36426->v = f4315(w_36433, xx_36421, t_36408, ax0_36415));
(void)(ax3_36424 = v_36432);
(void)(x_36423->v = w_36433);
}
double g_36428 = ({ const double t69495 = ({ double t69494 = ({ Value t69492 = top4_36425; (num(t69492) - num(y_36426->v)); }); Jhypot(t69494, ({ Value t69493 = ax3_36424; (num(t69493) - num(x_36423->v)); })); }); truthy(t69495) ? t69495 : 1.0; }); Value n3_36429 = ({ double t69499 = ((num(sx_36422) * ({ Value t69496 = top4_36425; (num(t69496) - num(y_36426->v)); })) / g_36428); f4280(Value(t69499), (num(({ const Value t69497[] = {Value(({ Value t69498 = ax3_36424; (num(t69498) - num(x_36423->v)); }))}; call(G.abs10_3691, undefined, t69497, uint32_t(1)); })) / g_36428), 0.0, ex_36074, eb_36075); }); double th2_36430 = 0.22;
(void)({ Value t69500 = listed({listed({x_36423->v, y_36426->v, Value((num(B13_36079->v) - o_36409))}), listed({x_36423->v, y_36426->v, add(add(B13_36079->v, D10_36080->v), Value(o_36409))}), listed({ax3_36424, top4_36425, add(add(B13_36079->v, D10_36080->v), Value(o_36409))}), listed({ax3_36424, top4_36425, Value((num(B13_36079->v) - o_36409))})}); double t69501 = G.ROOF6_3717; f4283(t69500, t69501, C6_36413, n3_36429, Value(function(w4316, "", 3, {Value(reinterpret_cast<uint64_t>(B13_36079), 0), Value(reinterpret_cast<uint64_t>(x_36423), 0), Value(reinterpret_cast<uint64_t>(y_36426), 0)}, 2)), undefined, V4_36049, at15_36073); });
(void)({ Value t69503 = listed({listed({x_36423->v, Value((num(y_36426->v) - th2_36430)), Value((num(B13_36079->v) - o_36409))}), listed({x_36423->v, Value((num(y_36426->v) - th2_36430)), add(add(B13_36079->v, D10_36080->v), Value(o_36409))}), listed({ax3_36424, Value((num(top4_36425) - th2_36430)), add(add(B13_36079->v, D10_36080->v), Value(o_36409))}), listed({ax3_36424, Value((num(top4_36425) - th2_36430)), Value((num(B13_36079->v) - o_36409))})}); double t69504 = G.PLAIN5_3718; Value t69505 = ({ const Value t69502[] = {rc_36083, Value(0.5)}; call(G.dark3_3721, undefined, t69502, uint32_t(2)); }); f4283(t69503, t69504, t69505, f4280(Value(0.0), (-1.0), 0.0, ex_36074, eb_36075), undefined, undefined, V4_36049, at15_36073); });
(void)({ Value t69507 = listed({listed({x_36423->v, Value((num(y_36426->v) - th2_36430)), Value((num(B13_36079->v) - o_36409))}), listed({x_36423->v, y_36426->v, Value((num(B13_36079->v) - o_36409))}), listed({x_36423->v, y_36426->v, add(add(B13_36079->v, D10_36080->v), Value(o_36409))}), listed({x_36423->v, Value((num(y_36426->v) - th2_36430)), add(add(B13_36079->v, D10_36080->v), Value(o_36409))})}); double t69508 = G.PLAIN5_3718; Value t69509 = ({ const Value t69506[] = {rc_36083, Value(0.8)}; call(G.dark3_3721, undefined, t69506, uint32_t(2)); }); f4283(t69507, t69508, t69509, f4280(sx_36422, 0.0, 0.0, ex_36074, eb_36075), undefined, undefined, V4_36049, at15_36073); });
}
}
{
Value q2_36437 = f4246(get(t_36408, NM(236), SITE(43137)), cut3_36050, c0_36051, c1_36052);
if (truthy(q2_36437)) {
(void)({ Value t69510 = Value(function(w4317, "", 0, {Value(reinterpret_cast<uint64_t>(B13_36079), 0), Value(o_36409)}, 2)); f4285(q2_36437, t69510, f4280(Value(0.0), 0.0, (-1.0), ex_36074, eb_36075), rc_36083, U2_36057, over22_36085, s2_36067, f3_36045, V4_36049, at15_36073); });
}
}
if ((less(get(t_36408, NM(237), SITE(43138)), c0_36051, 1) && less(get(t_36408, NM(238), SITE(43139)), c1_36052, 0))) {
(void)({ Value t69514 = ({ const Value t69512 = ({ const Value t69511[] = {listed({listed({get(t_36408, NM(237), SITE(43140)), Value(f4314(get(t_36408, NM(237), SITE(43141)), true, t_36408))}), listed({ax2_36414, top3_36412}), listed({get(t_36408, NM(238), SITE(43142)), Value(f4314(get(t_36408, NM(238), SITE(43143)), true, t_36408))}), listed({ax2_36414, Value((num(top3_36412) - 0.3))})})}; call(G.ccw_3707, undefined, t69511, uint32_t(1)); }); ({ const Value t69513[] = {Value(function(w4318, "", 1, {Value(reinterpret_cast<uint64_t>(B13_36079), 0), Value(reinterpret_cast<uint64_t>(D10_36080), 0), Value(o_36409)}, 2))}; invoke(t69512, NM(16), SITE(43144), t69513, uint32_t(1)); }); }); double t69515 = G.PLAIN5_3718; f4283(t69514, t69515, rc_36083, f4280(Value(0.0), 0.0, 1.0, ex_36074, eb_36075), undefined, undefined, V4_36049, at15_36073); });
}
}
}
if (truthy(r_36081)) {
(void)({ const Value t69516[] = {r_36081, wall5_36299}; call(roof5_36068, undefined, t69516, uint32_t(2)); });
}
if (less(get(P15_36072, NM(940), SITE(43145)), Value(0.05), 1)) {
{
Value y12_36439 = add(get(s2_36067, NM(239), SITE(43146)), Value(0.02)); double y_36440 = (num(y12_36439) - num(get(P15_36072, NM(940), SITE(43147)))); Value c2_36441 = (truthy(get(P15_36072, NM(354), SITE(43151))) ? ({ const Value t69517[] = {({ const Value t69518 = get(s2_36067, NM(154), SITE(43148)); truthy(t69518) ? t69518 : get(tone3_36048, NM(920), SITE(43149)); }), Value(0.8)}; call(G.dark3_3721, undefined, t69517, uint32_t(2)); }) : get(tone3_36048, NM(920), SITE(43150))); Value g_36442 = ({ const Value t69521 = ({ const Value t69520 = ({ const Value t69519[] = {get(s2_36067, NM(236), SITE(43152)), add(get(s2_36067, NM(239), SITE(43153)), Value(0.15))}; call(G.span5_3693, undefined, t69519, uint32_t(2)); }); truthy(t69520) ? t69520 : listed({get(s2_36067, NM(237), SITE(43154)), get(s2_36067, NM(238), SITE(43155))}); }); ({ const Value t69522[] = {Value(function(w4319, "", 1, {c0_36051, c1_36052}, 2))}; invoke(t69521, NM(16), SITE(43156), t69522, uint32_t(1)); }); });
(void)({ Value t69523 = listed({listed({element(g_36442, 0.0), Value(y_36440), B13_36079->v}), listed({element(g_36442, 1.0), Value(y_36440), B13_36079->v}), listed({element(g_36442, 1.0), y12_36439, B13_36079->v}), listed({element(g_36442, 0.0), y12_36439, B13_36079->v})}); double t69524 = G.PLAIN5_3718; f4283(t69523, t69524, c2_36441, f4280(Value(0.0), 0.0, (-1.0), ex_36074, eb_36075), undefined, undefined, V4_36049, at15_36073); });
for (Walk t69525(listed({listed({element(g_36442, 0.0), Value((-1.0))}), listed({element(g_36442, 1.0), Value(1.0)})})); t69525.next();) { const Value t69526 = listOf(t69525.now()); Value x_36444 = element(t69526, 0.0); Value sx_36445 = element(t69526, 1.0);
if ((less(x_36444, c0_36051, 1) && less(x_36444, c1_36052, 0))) {
(void)({ Value t69527 = listed({listed({x_36444, Value(y_36440), B13_36079->v}), listed({x_36444, Value(y_36440), add(B13_36079->v, D10_36080->v)}), listed({x_36444, y12_36439, add(B13_36079->v, D10_36080->v)}), listed({x_36444, y12_36439, B13_36079->v})}); double t69528 = G.PLAIN5_3718; f4283(t69527, t69528, c2_36441, f4280(sx_36445, 0.0, 0.0, ex_36074, eb_36075), undefined, undefined, V4_36049, at15_36073); });
}
}
(void)({ Value t69529 = listed({listed({element(g_36442, 0.0), Value(y_36440), add(B13_36079->v, D10_36080->v)}), listed({element(g_36442, 1.0), Value(y_36440), add(B13_36079->v, D10_36080->v)}), listed({element(g_36442, 1.0), y12_36439, add(B13_36079->v, D10_36080->v)}), listed({element(g_36442, 0.0), y12_36439, add(B13_36079->v, D10_36080->v)})}); double t69530 = G.PLAIN5_3718; f4283(t69529, t69530, c2_36441, f4280(Value(0.0), 0.0, 1.0, ex_36074, eb_36075), undefined, undefined, V4_36049, at15_36073); });
}
}
}
}
}
}
if (truthy(({ const Value t69531 = r_36081; !truthy(t69531) ? t69531 : Value(equal(get(r_36081, NM(56), SITE(43157)), TX(1905))); }))) {
{
(void)({ const double t69532 = 0.0; set(over22_36085->v, NM(54), Value(t69532), SITE(43158)); t69532; });
(void)({ const Value t69533[] = {get(r_36081, NM(236), SITE(43159)), r_36081, Value(false)}; call(round14_36071, undefined, t69533, uint32_t(3)); });
}
}
}
}
return V4_36049;
}
// wall5 111811
Value f4304(Value q2_36343, Value x_36344, Value sx_36345, Value side7_36082, Value mute_36297, Box* blind_36301, Box* D10_36080, Box* ex_36074, Box* eb_36075, bool tall2_36292, Box* B13_36079, Value s2_36067, Value U2_36057, Value c0_36051, Value c1_36052, Box* win3_36293, Box* nc_36296, Box* y02_36294, Box* dy_36295, Value V4_36049, Box* at15_36073, Value tone3_36048, Value card4_36046, double W9_36055, double T5_36056) { Globals& G = *now_; 
Value n3_36346 = f4280(sx_36345, 0.0, 0.0, ex_36074, eb_36075); Value col2_36347 = side7_36082;
if (truthy(lengthOf(mute_36297, SITE(43335)))) {
{
Value rest5_36348 = q2_36343;
for (Walk t69785(mute_36297); t69785.next();) { const Value t69786 = listOf(t69785.now()); Value a2_36349 = element(t69786, 0.0); Value b_36350 = element(t69786, 1.0);
{
if (!truthy(rest5_36348)) {
return undefined;
}
Value low9_36351 = f4303(rest5_36348, a2_36349, (-1.0)); Value mid5_36352 = f4303(rest5_36348, a2_36349, 1.0); Value high4_36353 = ({ const Value t69787 = mid5_36352; !truthy(t69787) ? t69787 : f4303(mid5_36352, b_36350, 1.0); }); Value bare6_36354 = ({ const Value t69788 = mid5_36352; !truthy(t69788) ? t69788 : f4303(mid5_36352, b_36350, (-1.0)); });
if (truthy(low9_36351)) {
(void)f4305(low9_36351, x_36344, sx_36345, n3_36346, col2_36347, tall2_36292, B13_36079, s2_36067, U2_36057, c0_36051, c1_36052, D10_36080, win3_36293, nc_36296, y02_36294, dy_36295, V4_36049, at15_36073, card4_36046, W9_36055, T5_36056);
}
if (truthy(bare6_36354)) {
(void)f4283(bare6_36354, G.PLAIN5_3718, col2_36347, n3_36346, undefined, undefined, V4_36049, at15_36073);
}
(void)(rest5_36348 = high4_36353);
}
}
if (truthy(rest5_36348)) {
(void)f4305(rest5_36348, x_36344, sx_36345, n3_36346, col2_36347, tall2_36292, B13_36079, s2_36067, U2_36057, c0_36051, c1_36052, D10_36080, win3_36293, nc_36296, y02_36294, dy_36295, V4_36049, at15_36073, card4_36046, W9_36055, T5_36056);
}
}
} else {
(void)f4305(q2_36343, x_36344, sx_36345, n3_36346, col2_36347, tall2_36292, B13_36079, s2_36067, U2_36057, c0_36051, c1_36052, D10_36080, win3_36293, nc_36296, y02_36294, dy_36295, V4_36049, at15_36073, card4_36046, W9_36055, T5_36056);
}
if (truthy(({ const Value t69792 = blind_36301->v; !truthy(t69792) ? t69792 : Value(({ Value t69791 = ({ const Value t69789[] = {Value(({ Value t69790 = element(element(q2_36343, 1.0), 2.0); (num(t69790) - num(element(element(q2_36343, 0.0), 2.0))); }))}; call(G.abs10_3691, undefined, t69789, uint32_t(1)); }); less(t69791, Value((num(D10_36080->v) - 0.1)), 1); })); }))) {
(void)f4310(x_36344, sx_36345, n3_36346, side7_36082, s2_36067, B13_36079, D10_36080, tone3_36048, V4_36049, at15_36073);
}
return undefined;
}
Value w4304(const Call& c) { (void)c; const Value side7_36082 = c.fn->held_()[0]; const Value mute_36297 = c.fn->held_()[1]; Box* blind_36301 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D10_36080 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_36074 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_36075 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_36292 = truthy(c.fn->held_()[6]); Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_36067 = c.fn->held_()[8]; const Value U2_36057 = c.fn->held_()[9]; const Value c0_36051 = c.fn->held_()[10]; const Value c1_36052 = c.fn->held_()[11]; Box* win3_36293 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* nc_36296 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* y02_36294 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* dy_36295 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value V4_36049 = c.fn->held_()[16]; Box* at15_36073 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value tone3_36048 = c.fn->held_()[18]; const Value card4_36046 = c.fn->held_()[19]; const double W9_36055 = num(c.fn->held_()[20]); const double T5_36056 = num(c.fn->held_()[21]); return Value(f4304(c[0], c[1], c[2], side7_36082, mute_36297, blind_36301, D10_36080, ex_36074, eb_36075, tall2_36292, B13_36079, s2_36067, U2_36057, c0_36051, c1_36052, win3_36293, nc_36296, y02_36294, dy_36295, V4_36049, at15_36073, tone3_36048, card4_36046, W9_36055, T5_36056)); }
// b1 111925
Value f4329(Value q2_36473) { 
return (truthy(get(q2_36473, NM(250), SITE(43491))) ? get(get(q2_36473, NM(250), SITE(43485)), NM(121), SITE(43486)) : ({ Value t69987 = get(get(q2_36473, NM(77), SITE(43487)), NM(121), SITE(43488)); add(t69987, get(get(q2_36473, NM(77), SITE(43489)), NM(887), SITE(43490))); }));
}
// at15 112282
Value f4376(Value x_36787, Value b_36788, Value off3_36767, Value sg_36771, Value cols2_36773, Value sc_36763, Value M7_36772, Value out10_36765) { Globals& G = *now_; 
Value p_36789 = f4375(x_36787, cols2_36773, sc_36763, M7_36772, sg_36771, out10_36765); Value o_36790 = ({ const Value t70394[] = {p_36789, ({ Value t70396 = ({ const Value t70395[] = {p_36789}; call(off3_36767, undefined, t70395, uint32_t(1)); }); add(t70396, Value((num(sg_36771) * num(b_36788)))); })}; call(G.bow2_3389, undefined, t70394, uint32_t(2)); });
return listed({({ Value t70397 = get(p_36789, NM(7), SITE(43837)); add(t70397, Value((num(get(p_36789, NM(154), SITE(43838))) * num(o_36790)))); }), ({ Value t70398 = get(p_36789, NM(133), SITE(43839)); add(t70398, Value((num(get(p_36789, NM(140), SITE(43840))) * num(o_36790)))); })});
}
Value w4376(const Call& c) { (void)c; const Value off3_36767 = c.fn->held_()[0]; const Value sg_36771 = c.fn->held_()[1]; const Value cols2_36773 = c.fn->held_()[2]; const Value sc_36763 = c.fn->held_()[3]; const Value M7_36772 = c.fn->held_()[4]; const Value out10_36765 = c.fn->held_()[5]; return Value(f4376(c[0], c[1], off3_36767, sg_36771, cols2_36773, sc_36763, M7_36772, out10_36765)); }
// bone2 112625
Value f4412(Value l_37001, double T5_37002, Value col_37003, Value tone3_36993, double w_36996, Value c2_36990) { Globals& G = *now_; 
for (Walk t70816(listed({listed({({ const Value t70818[] = {G.DARK8_3747}; call(tone3_36993, undefined, t70818, uint32_t(1)); }), Value((T5_37002 + (w_36996 * 1.6)))}), listed({col_37003, Value(T5_37002)})})); t70816.next();) { const Value t70817 = listOf(t70816.now()); Value a2_37004 = element(t70817, 0.0); Value b_37005 = element(t70817, 1.0);
{
(void)({ const Value t70819 = a2_37004; set(c2_36990, NM(173), t70819, SITE(44170)); t70819; });
(void)({ const Value t70820 = b_37005; set(c2_36990, NM(177), t70820, SITE(44171)); t70820; });
(void)({ const Value t70821 = c2_36990; invoke(t70821, NM(174), SITE(44172), nullptr, uint32_t(0)); });
(void)({ const Value t70822 = l_37001; ({ const Value t70823[] = {Value(function(w4413, "", 2, {c2_36990}, 2))}; invoke(t70822, NM(21), SITE(44173), t70823, uint32_t(1)); }); });
(void)({ const Value t70824 = c2_36990; invoke(t70824, NM(178), SITE(44174), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// aside3 113151
Value f4430(Value c2_37140, Value V4_37141, Value F6_37142, Value week2_37143) { Globals& G = *now_; 
Value key7_37144 = add(F6_37142, week2_37143);
Value l_37145 = ({ const Value t71071 = G.kept9_3776; ({ const Value t71072[] = {key7_37144}; invoke(t71071, NM(191), SITE(44343), t71072, uint32_t(1)); }); });
if (!truthy(l_37145)) {
{
if (less(get(G.kept9_3776, NM(192), SITE(44344)), Value(6.0), 1)) {
(void)({ const Value t71073 = G.kept9_3776; invoke(t71073, NM(193), SITE(44345), nullptr, uint32_t(0)); });
}
(void)(l_37145 = Value(array()));
for (Walk t71074(f4419(made(SHAPE(648), {F6_37142}), week2_37143)); t71074.next();) { Value q2_37146 = t71074.now();
{
Value K_37147 = ({ const Value t71075[] = {Value(std::floor(({ Value t71076 = add(get(q2_37146, NM(108), SITE(44346)), Value(5.0)); (num(t71076) / G.G11_3572); }))), Value((-1.0)), made(SHAPE(649), {Value(0.0)})}; construct(G.Kit_3582, t71075, uint32_t(3)); });
(void)({ const Value t71077 = q2_37146; ({ const Value t71078[] = {K_37147, q2_37146}; invoke(t71077, NM(466), SITE(44347), t71078, uint32_t(2)); }); });
(void)({ const Value t71079 = get(K_37147, NM(196), SITE(44348)); ({ const Value t71080[] = {Value(function(w4431, "", 2, {}, 2))}; invoke(t71079, NM(21), SITE(44349), t71080, uint32_t(1)); }); });
(void)({ const Value t71081 = l_37145; ({ const Value t71082[] = {made(SHAPE(650), {get(q2_37146, NM(108), SITE(44350)), get(q2_37146, NM(232), SITE(44351)), ({ const Value t71083 = get(K_37147, NM(196), SITE(44352)); ({ const Value t71084[] = {Value(function(w4432, "", 2, {}, 2))}; invoke(t71083, NM(67), SITE(44353), t71084, uint32_t(1)); }); })})}; invoke(t71081, NM(2), SITE(44354), t71082, uint32_t(1)); }); });
}
}
(void)({ const Value t71085 = l_37145; ({ const Value t71086[] = {Value(function(w4433, "", 2, {}, 2))}; invoke(t71085, NM(67), SITE(44355), t71086, uint32_t(1)); }); });
(void)({ const Value t71087 = G.kept9_3776; ({ const Value t71088[] = {key7_37144, l_37145}; invoke(t71087, NM(194), SITE(44356), t71088, uint32_t(2)); }); });
}
}
for (Walk t71089(l_37145); t71089.next();) { Value q2_37154 = t71089.now();
{
Value x02_37155 = ({ const Value t71090 = V4_37141; ({ const Value t71091[] = {get(q2_37154, NM(108), SITE(44357))}; invoke(t71090, NM(108), SITE(44358), t71091, uint32_t(1)); }); });
if ((less(x02_37155, add(get(V4_37141, NM(315), SITE(44359)), Value(20.0)), 1) || less(x02_37155, Value(({ Value t71092 = get(V4_37141, NM(12), SITE(44360)); (num(t71092) - (9.0 * num(get(V4_37141, NM(250), SITE(44361))))); })), 0))) {
continue;
}

Value col_37159 = TX(2);
for (Walk t71093(get(q2_37154, NM(196), SITE(44362))); t71093.next();) { Value f3_37165 = t71093.now();
{
Value p_37166 = get(f3_37165, NM(236), SITE(44363)); Value k_37167 = ({ const Value t71094 = V4_37141; ({ const Value t71095[] = {get(f3_37165, NM(154), SITE(44364)), Value((less(get(q2_37154, NM(232), SITE(44365)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t71094, NM(299), SITE(44366), t71095, uint32_t(2)); }); });
if (!equal(k_37167, col_37159)) {
{
if (truthy(col_37159)) {
(void)({ const Value t71096 = c2_37140; invoke(t71096, NM(176), SITE(44367), nullptr, uint32_t(0)); });
}
(void)({ const Value t71097 = (col_37159 = k_37167); set(c2_37140, NM(25), t71097, SITE(44368)); t71097; });
(void)({ const Value t71098 = c2_37140; invoke(t71098, NM(174), SITE(44369), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_37165, NM(137), SITE(44370)))) {
{
double r_37168 = ({ double t71101 = ({ double t71100 = (({ Value t71099 = element(element(p_37166, 1.0), 0.0); (num(t71099) - num(element(element(p_37166, 0.0), 0.0))); }) / 2.0); (t71100 * num(get(V4_37141, NM(250), SITE(44371)))); }); (t71101 * f4434(get(f3_37165, NM(232), SITE(44372)))); }); Value x_37169 = ({ double t71103 = (num(({ Value t71102 = element(element(p_37166, 0.0), 0.0); add(t71102, element(element(p_37166, 1.0), 0.0)); })) / 2.0); f4436(Value(t71103), get(f3_37165, NM(232), SITE(44373)), V4_37141, q2_37154); }); double y_37170 = ({ double t71105 = (num(({ Value t71104 = element(element(p_37166, 0.0), 1.0); add(t71104, element(element(p_37166, 2.0), 1.0)); })) / 2.0); f4435(Value(t71105), get(f3_37165, NM(232), SITE(44374)), V4_37141); });
(void)({ const Value t71106 = c2_37140; ({ const Value t71107[] = {add(x_37169, Value(r_37168)), Value(y_37170)}; invoke(t71106, NM(181), SITE(44375), t71107, uint32_t(2)); }); });
(void)({ const Value t71108 = c2_37140; ({ const Value t71109[] = {x_37169, Value(y_37170), Value(r_37168), Value(0.0), Value((M_PI * 2.0))}; invoke(t71108, NM(190), SITE(44376), t71109, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t71110 = p_37166; ({ const Value t71111[] = {Value(function(w4437, "", 2, {c2_37140, V4_37141, q2_37154}, 2))}; invoke(t71110, NM(21), SITE(44377), t71111, uint32_t(1)); }); });
(void)({ const Value t71112 = c2_37140; invoke(t71112, NM(179), SITE(44378), nullptr, uint32_t(0)); });
}
}
if (truthy(col_37159)) {
(void)({ const Value t71113 = c2_37140; invoke(t71113, NM(176), SITE(44379), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// P15 113169
Value f4436(Value X_37163, Value d_37164, Value V4_37141, Value q2_37154) { 
return ({ Value t71127 = ({ const Value t71123 = V4_37141; ({ const Value t71124[] = {get(q2_37154, NM(108), SITE(44390))}; invoke(t71123, NM(108), SITE(44391), t71124, uint32_t(1)); }); }); add(t71127, Value(({ double t71126 = ({ double t71125 = (num(X_37163) - num(get(q2_37154, NM(108), SITE(44392)))); (t71125 * num(get(V4_37141, NM(250), SITE(44393)))); }); (t71126 * f4434(d_37164)); }))); });
}
// Q5 114002
Value f4518(Value x_37696, Value y_37697, Value c2_37684, Value X_37686, double r_37682) { 
return listed({({ Value t72223 = element(c2_37684, 0.0); add(t72223, Value(((num(element(X_37686, 0.0)) * num(x_37696)) * r_37682))); }), ({ Value t72224 = element(c2_37684, 1.0); add(t72224, Value(((num(y_37697) * r_37682) * 0.92))); }), ({ Value t72225 = element(c2_37684, 2.0); add(t72225, Value(((num(element(X_37686, 2.0)) * num(x_37696)) * r_37682))); })});
}
// r 114252
Value f4559(double n4_37940, Value w_37925, Box* i_37934) { Globals& G = *now_; 
return ({ const Value t72547[] = {get(w_37925, NM(131), SITE(45260)), Value((4700.0 + n4_37940)), i_37934->v}; call(G.hash_228, undefined, t72547, uint32_t(3)); });
}
// function 117456
Value w4643(const Call& c) { (void)c;   const Value y_38447 = c.fn->held_()[0]; const Value trim__38290 = c.fn->held_()[1]; const Value two8_38275 = c.fn->held_()[2]; const Value body__38289 = c.fn->held_()[3];  Value v_38451 = c[0]; Value e_38452 = c[1]; 
return Value((num(element(f4623(add(y_38447, Value(2.0)), trim__38290, two8_38275, body__38289), e_38452)) - num(v_38451)));
}
// W9 117871
Value f4715(Value y_38871, Value E2_38591) { Globals& G = *now_; 
Value s2_38872 = get(E2_38591, NM(1841), SITE(46265));
if (less(y_38871, element(element(s2_38872, 0.0), 1.0), 2)) {
return element(element(s2_38872, 0.0), 0.0);
}
{ double i_38873 = 1.0;
for (; ({ double t74316 = i_38873; less(Value(t74316), lengthOf(s2_38872, SITE(46266)), 0); }); (i_38873 = (i_38873 + 1.0))) {
if (less(y_38871, element(element(s2_38872, i_38873), 1.0), 2)) {
return ({ const Value t74317[] = {element(element(s2_38872, (i_38873 - 1.0)), 0.0), element(element(s2_38872, i_38873), 0.0), Value(({ double t74319 = (num(y_38871) - num(element(element(s2_38872, (i_38873 - 1.0)), 1.0))); (t74319 / Jmax(0.01, ({ Value t74318 = element(element(s2_38872, i_38873), 1.0); (num(t74318) - num(element(element(s2_38872, (i_38873 - 1.0)), 1.0))); }))); }))}; call(G.mix3_225, undefined, t74317, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w4715(const Call& c) { (void)c; const Value E2_38591 = c.fn->held_()[0]; return Value(f4715(c[0], E2_38591)); }
// idle 156969
Value w5204(const Call& c) { (void)c;   const Value free4_41287 = c.fn->held_()[0]; Box* own9_41262 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41258 = c.fn->held_()[2]; Box* ready7_41263 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_41317 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_41261 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_41254 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_41617 = c[0]; Value id_41618 = c[1]; 
(void)({ const Value t79460[] = {s2_41617}; call(free4_41287, undefined, t79460, uint32_t(1)); });
Value c2_41619 = ({ const Value t79461[] = {s2_41617, id_41618}; call(own9_41262->v, undefined, t79461, uint32_t(2)); });
(void)({ const Value t79462[] = {({ const Value t79467 = ({ Value t79464; t79464 = ({ const Value t79465 = c2_41619; if (t79465.none()) goto L79463; get(t79465, NM(1993), SITE(49624)); }); L79463: t79464; }); !truthy(t79467) ? t79467 : ({ const Value t79466[] = {s2_41617, c2_41619}; call(ready7_41263->v, undefined, t79466, uint32_t(2)); }); }), TX(2990)}; call(need3_41258, undefined, t79462, uint32_t(2)); });
(void)f5119(s2_41617, c2_41619, TX(2949), stamp3_41261, note2_41254);
return undefined;
}
// short 158313
Value w5265(const Call& c) { (void)c;     Value s2_41803 = c[0]; 
return Value(!truthy(({ Value t79831; t79831 = ({ const Value t79832 = get(s2_41803, NM(2047), SITE(50011)); if (t79832.none()) goto L79830; get(t79832, NM(48), SITE(50012)); }); L79830: t79831; })));
}
// usual2 160502
Value f5409(Value s2_42300, Value e_42301) { Globals& G = *now_; 

if (truthy(get(e_42301, NM(2171), SITE(51513)))) {
return Value((f5410(get(e_42301, NM(2171), SITE(51514)), e_42301, s2_42300) * 1.01));
}
Value f3_42303 = ({ const Value t81543[] = {e_42301, get(e_42301, NM(2163), SITE(51515))}; call(G.fieldOf_5166, undefined, t81543, uint32_t(2)); }); Value p_42304 = ({ const Value t81544[] = {s2_42300, get(e_42301, NM(2163), SITE(51516))}; call(G.person5_5060, undefined, t81544, uint32_t(2)); });
return (truthy(f3_42303) ? Value(({ double t81545 = f5410(get(f3_42303, NM(135), SITE(51517)), e_42301, s2_42300); (t81545 * num(get(f3_42303, NM(158), SITE(51518)))); })) : ({ double t81551 = ({ double t81546 = f5410(get(p_42304, NM(135), SITE(51519)), e_42301, s2_42300); (t81546 * num(get(p_42304, NM(879), SITE(51520)))); }); add(Value(t81551), ({ const Value t81550 = ({ Value t81548; t81548 = ({ const Value t81549 = get(e_42301, NM(251), SITE(51521)); if (t81549.none()) goto L81547; get(t81549, NM(398), SITE(51522)); }); L81547: t81548; }); truthy(t81550) ? t81550 : Value(0.0); })); }));
}
// recordRun 160838
Value f5435(Value s2_42433, Value e_42434, Value car3_42435, Value me_42436, Value dead2_42437) { Globals& G = *now_; 
({ const Value t82130 = e_42434; const Value t82132 = get(t82130, NM(1476), SITE(52194)); const double t82133 = (num(t82132) - 1.0); set(t82130, NM(1476), Value(t82133), SITE(52195)); t82133; });
if (truthy(dead2_42437)) {
{
(void)({ const Value t82134 = get(e_42434, NM(2102), SITE(52196)); ({ const Value t82135[] = {dead2_42437}; invoke(t82134, NM(2), SITE(52197), t82135, uint32_t(1)); }); });
(void)({ const bool t82136 = true; set(e_42434, NM(1994), Value(t82136), SITE(52198)); t82136; });
}
}
bool good_42438 = (!looseEqual(get(me_42436, NM(2115), SITE(52199)), null) && less(get(me_42436, NM(1496), SITE(52200)), Value(0.0), 3));
if (!truthy(get(e_42434, NM(475), SITE(52201)))) {
{
if ((good_42438 && ({ Value t82137 = get(me_42436, NM(2115), SITE(52202)); less(t82137, get(e_42434, NM(786), SITE(52203)), 0); }))) {
{
(void)({ const Value t82138 = get(me_42436, NM(2115), SITE(52204)); set(e_42434, NM(475), t82138, SITE(52205)); t82138; });
(void)({ const Value t82142 = glue({({ const Value t82139[] = {get(me_42436, NM(2115), SITE(52206)), Value(3.0)}; call(G.sec5_4943, undefined, t82139, uint32_t(2)); }), TX(3465), ({ const Value t82140[] = {get(e_42434, NM(786), SITE(52207)), Value(3.0)}; call(G.sec5_4943, undefined, t82140, uint32_t(2)); }), TX(2807), ((less(get(e_42434, NM(1476), SITE(52209)), Value(0.0), 1) && !truthy(dead2_42437)) ? glue({TX(3466), ({ const Value t82141[] = {Value((num(get(me_42436, NM(2115), SITE(52208))) * 1.01)), Value(3.0)}; call(G.sec5_4943, undefined, t82141, uint32_t(2)); }), TX(3467)}) : TX(3468))}); set(e_42434, NM(2196), t82142, SITE(52210)); t82142; });
}
} else {
(void)({ const Value t82147 = (looseEqual(get(me_42436, NM(2115), SITE(52216)), null) ? TX(3383) : (less(get(me_42436, NM(1496), SITE(52215)), Value(0.0), 0) ? glue({({ const Value t82143[] = {get(me_42436, NM(2115), SITE(52211)), Value(3.0)}; call(G.sec5_4943, undefined, t82143, uint32_t(2)); }), TX(3469), ({ const Value t82144[] = {get(e_42434, NM(786), SITE(52212)), Value(3.0)}; call(G.sec5_4943, undefined, t82144, uint32_t(2)); }), TX(2846)}) : glue({({ const Value t82145[] = {get(me_42436, NM(2115), SITE(52213)), Value(3.0)}; call(G.sec5_4943, undefined, t82145, uint32_t(2)); }), TX(3465), ({ const Value t82146[] = {get(e_42434, NM(786), SITE(52214)), Value(3.0)}; call(G.sec5_4943, undefined, t82146, uint32_t(2)); }), TX(2846)}))); set(e_42434, NM(2196), t82147, SITE(52217)); t82147; });
}
(void)({ const Value t82148 = ((less(get(e_42434, NM(1476), SITE(52218)), Value(0.0), 1) && !truthy(dead2_42437)) ? TX(3360) : TX(3386)); set(e_42434, NM(1807), t82148, SITE(52219)); t82148; });
if (truthy(({ const Value t82150 = get(e_42434, NM(475), SITE(52220)); !truthy(t82150) ? t82150 : ({ const bool t82149 = less(get(e_42434, NM(1476), SITE(52221)), Value(0.0), 2); t82149 ? Value(t82149) : dead2_42437; }); }))) {
{
(void)({ const Value t82151 = get(e_42434, NM(2102), SITE(52222)); ({ const Value t82152[] = {TX(3470)}; invoke(t82151, NM(2), SITE(52223), t82152, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_42438 && ({ Value t82153 = get(me_42436, NM(2115), SITE(52224)); less(t82153, Value((num(get(e_42434, NM(475), SITE(52225))) * 1.01)), 2); }))) {
{
double et_42439 = ({ Value t82154 = get(e_42434, NM(475), SITE(52226)); Jmin(num(t82154), num(get(me_42436, NM(2115), SITE(52227)))); });
(void)({ Value t82157 = get(s2_42433, NM(1040), SITE(52229)); Value t82158 = glue({get(car3_42435, NM(135), SITE(52230)), TX(2846), get(e_42434, NM(1360), SITE(52231))}); ({ const Value t82156 = made(SHAPE(856), {({ const Value t82155[] = {Value(et_42439)}; call(G.r3_4939, undefined, t82155, uint32_t(1)); }), get(s2_42433, NM(411), SITE(52228))}); put(t82157, t82158, t82156); t82156; }); });
(void)({ const bool t82159 = true; set(e_42434, NM(2186), Value(t82159), SITE(52232)); t82159; });
(void)({ const Value t82160 = TX(3387); set(e_42434, NM(1807), t82160, SITE(52233)); t82160; });
(void)({ const Value t82163 = glue({({ const Value t82161[] = {get(me_42436, NM(2115), SITE(52234)), Value(3.0)}; call(G.sec5_4943, undefined, t82161, uint32_t(2)); }), TX(3471), ({ const Value t82162[] = {Value(et_42439), Value(3.0)}; call(G.sec5_4943, undefined, t82162, uint32_t(2)); }), TX(2846)}); set(e_42434, NM(2196), t82163, SITE(52235)); t82163; });
}
} else {
{
(void)({ const Value t82164 = TX(3386); set(e_42434, NM(1807), t82164, SITE(52236)); t82164; });
(void)({ const Value t82166 = (looseEqual(get(me_42436, NM(2115), SITE(52238)), null) ? TX(3472) : glue({({ const Value t82165[] = {get(me_42436, NM(2115), SITE(52237)), Value(3.0)}; call(G.sec5_4943, undefined, t82165, uint32_t(2)); }), TX(3473)})); set(e_42434, NM(2196), t82166, SITE(52239)); t82166; });
}
}
return undefined;
}
// giveFan 161117
bool f5459(Value s2_42528, Value o_42529) { Globals& G = *now_; 
if (truthy(({ const Value t82648 = ({ const bool t82645 = !truthy(element(G.CARS4_4952, 33.0)); t82645 ? Value(t82645) : get(get(s2_42528, NM(1990), SITE(52737)), NM(1710), SITE(52738)); }); truthy(t82648) ? t82648 : Value(!truthy(({ const Value t82646 = get(o_42529, NM(2002), SITE(52739)); ({ const Value t82647[] = {TX(3624)}; invoke(t82646, NM(292), SITE(52740), t82647, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t82650 = get(s2_42528, NM(1990), SITE(52742)); ({ const Value t82649 = get(s2_42528, NM(411), SITE(52741)); set(t82650, NM(1710), t82649, SITE(52743)); t82649; }); });
Value c2_42530 = f5283(s2_42528, Value(33.0), Value(0.0));
(void)({ const Value t82651 = global(NM(50), SITE(52744)); ({ const Value t82652[] = {c2_42530, made(SHAPE(862), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(794), {TX(3072), Value(95.0)})})}; invoke(t82651, NM(443), SITE(52745), t82652, uint32_t(2)); }); });
(void)({ const Value t82653 = get(s2_42528, NM(1417), SITE(52746)); ({ const Value t82654[] = {c2_42530}; invoke(t82653, NM(2), SITE(52747), t82654, uint32_t(1)); }); });
(void)({ const Value t82655[] = {s2_42528, glue({TX(3638), ({ const Value t82656[] = {Value(33.0)}; call(G.carName_4958, undefined, t82656, uint32_t(1)); }), TX(3639)}), TX(2831)}; call(G.note_5018, undefined, t82655, uint32_t(3)); });
return true;
}
// winter2 161129
Value f5460(Value s2_42531, Value k_42532) { Globals& G = *now_; 
Value w_42533 = element(made(SHAPE(863), {Value(function(w5461, "work", 0, {s2_42531}, 2)), Value(function(w5462, "build", 0, {s2_42531}, 2)), Value(function(w5465, "south", 0, {s2_42531}, 2))}), k_42532);
(void)({ const Value t82657[] = {w_42533, TX(3640)}; call(G.need2_5128, undefined, t82657, uint32_t(2)); });
(void)call(w_42533, undefined, nullptr, uint32_t(0));
(void)({ const Value t82658 = null; set(s2_42531, NM(499), t82658, SITE(52748)); t82658; });
({ const Value t82659 = s2_42531; const Value t82661 = get(t82659, NM(411), SITE(52749)); const double t82662 = (num(t82661) + 1.0); set(t82659, NM(411), Value(t82662), SITE(52750)); t82662; });
(void)({ const double t82663 = 1.0; set(s2_42531, NM(1965), Value(t82663), SITE(52751)); t82663; });
(void)({ const Value t82664 = Value(object()); set(s2_42531, NM(2012), t82664, SITE(52752)); t82664; });
(void)({ const Value t82667 = ({ const Value t82665 = global(NM(50), SITE(52753)); ({ const Value t82666[] = {G.CLASSES_4988}; invoke(t82665, NM(458), SITE(52754), t82666, uint32_t(1)); }); }); ({ const Value t82668[] = {Value(function(w5467, "", 1, {s2_42531}, 2))}; invoke(t82667, NM(21), SITE(52755), t82668, uint32_t(1)); }); });
for (Keys t82669(get(s2_42531, NM(2014), SITE(52756))); t82669.next();) { Value id_42547 = t82669.now();
{
Value m3_42548 = element(get(s2_42531, NM(2014), SITE(52757)), id_42547);
(void)({ const Value t82670 = get(element(G.RIVALS_5005, id_42547), NM(2082), SITE(52758)); set(m3_42548, NM(2082), t82670, SITE(52759)); t82670; });
(void)({ const double t82671 = 0.0; set(m3_42548, NM(951), Value(t82671), SITE(52760)); t82671; });
(void)({ const double t82672 = 0.0; set(m3_42548, NM(2107), Value(t82672), SITE(52761)); t82672; });
(void)({ const double t82673 = 0.0; set(m3_42548, NM(2211), Value(t82673), SITE(52762)); t82673; });
(void)({ const double t82674 = Jmax(0.0, (num(get(m3_42548, NM(2105), SITE(52763))) - 1.0)); set(m3_42548, NM(2105), Value(t82674), SITE(52764)); t82674; });
}
}
(void)({ const double t82675 = Jmax(0.0, (num(get(s2_42531, NM(2091), SITE(52765))) - 1.0)); set(s2_42531, NM(2091), Value(t82675), SITE(52766)); t82675; });
(void)({ const double t82676 = 0.0; set(s2_42531, NM(2092), Value(t82676), SITE(52767)); t82676; });
(void)({ const Value t82677 = Value(array()); set(s2_42531, NM(1992), t82677, SITE(52768)); t82677; });
(void)({ const Value t82678 = Value(array()); set(s2_42531, NM(1991), t82678, SITE(52769)); t82678; });
(void)({ const double t82679 = 0.0; set(s2_42531, NM(2097), Value(t82679), SITE(52770)); t82679; });
for (Walk t82680(get(s2_42531, NM(1417), SITE(52771))); t82680.next();) { Value c2_42549 = t82680.now();
{
(void)({ const double t82681 = 0.0; set(c2_42549, NM(951), Value(t82681), SITE(52772)); t82681; });
(void)({ const Value t82682 = null; set(c2_42549, NM(1942), t82682, SITE(52773)); t82682; });
(void)eraseName(c2_42549, NM(2147));
if (truthy(({ const Value t82683 = get(c2_42549, NM(1979), SITE(52774)); !truthy(t82683) ? t82683 : Value(!equal(get(get(c2_42549, NM(1979), SITE(52775)), NM(110), SITE(52776)), TX(2787))); }))) {
(void)({ Value t82685 = get(c2_42549, NM(1979), SITE(52779)); ({ const double t82684 = Jmax(1.0, num(get(get(c2_42549, NM(1979), SITE(52777)), NM(12), SITE(52778)))); set(t82685, NM(12), Value(t82684), SITE(52780)); t82684; }); });
}
}
}
for (Walk t82686(({ const Value t82687 = global(NM(50), SITE(52781)); ({ const Value t82688[] = {get(s2_42531, NM(1990), SITE(52782))}; invoke(t82687, NM(458), SITE(52783), t82688, uint32_t(1)); }); })); t82686.next();) { Value x_42550 = t82686.now();
if (truthy(({ const Value t82691 = ({ const Value t82689 = x_42550; ({ const Value t82690[] = {TX(2828)}; invoke(t82689, NM(369), SITE(52784), t82690, uint32_t(1)); }); }); !truthy(t82691) ? t82691 : Value(!equal(x_42550, TX(3641))); }))) {
(void)eraseAt(get(s2_42531, NM(1990), SITE(52785)), x_42550);
}
}
(void)f5340(s2_42531);
(void)({ const Value t82692[] = {s2_42531, glue({TX(3642), get(s2_42531, NM(411), SITE(52786)), TX(2807), ({ const Value t82693[] = {s2_42531, TX(2756), listed({TX(3643), TX(3644), TX(3645)})}; call(G.say3_4950, undefined, t82693, uint32_t(3)); })})}; call(G.note_5018, undefined, t82692, uint32_t(2)); });
return undefined;
}
// function 161555
Value w5518(const Call& c) { (void)c;     Value l_42650 = c[0]; 
return get(l_42650, NM(957), SITE(53187));
}
// function 162033
Value w5529(const Call& c) { (void)c;     Value __42707 = c[0]; Value k_42708 = c[1]; 
return k_42708;
}
// function 163765
Value w5695(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43322 = c[0]; 
return ({ const Value t84649 = p2_43322; ({ const Value t84650[] = {TX(4099), G.SHEET3_5301}; invoke(t84649, NM(232), SITE(54081), t84650, uint32_t(2)); }); });
}
// dim15 163867
Value f5697(Value c2_43334, Value d_43328) { Globals& G = *now_; 
return ({ const Value t84673[] = {({ const Value t84674 = c2_43334; ({ const Value t84675[] = {Value(function(w5698, "", 1, {d_43328}, 2))}; invoke(t84674, NM(16), SITE(54091), t84675, uint32_t(1)); }); })}; call(G.css10_5327, undefined, t84673, uint32_t(1)); });
}
// function 164583
Value w5757(const Call& c) { Globals& G = *now_; (void)c;   const double W9_43515 = num(c.fn->held_()[0]); const Value R4_43500 = c.fn->held_()[1]; const Value dim15_43503 = c.fn->held_()[2]; const Value D10_43501 = c.fn->held_()[3];  Value p2_43562 = c[0]; 
{ double a2_43563 = (-0.6);
for (; (a2_43563 < (W9_43515 + 0.4)); (void)(a2_43563 = (a2_43563 + 0.21))) {
{
double u_43564 = (num(call(R4_43500, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t85246 = p2_43562; ({ const Value t85247[] = {Value(a2_43563), Value(0.0), Value(0.21), Value(4.9), ({ const Value t85248[] = {({ const Value t85249[] = {({ const Value t85250[] = {get(D10_43501, NM(356), SITE(54422))}; call(G.hex12_5362, undefined, t85250, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_43564)}; call(G.mixc16_5360, undefined, t85249, uint32_t(3)); })}; call(dim15_43503, undefined, t85248, uint32_t(1)); })}; invoke(t85246, NM(152), SITE(54423), t85247, uint32_t(5)); }); });
}
} }
(void)({ const Value t85251 = p2_43562; ({ const Value t85252[] = {Value((-0.6)), Value(0.0), Value((W9_43515 + 1.0)), Value(0.3), ({ const Value t85253[] = {TX(4162)}; call(dim15_43503, undefined, t85253, uint32_t(1)); })}; invoke(t85251, NM(152), SITE(54424), t85252, uint32_t(5)); }); });
return undefined;
}
// view 166471
Value w5868(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43884 = c.fn->held_()[0];  Value t_43888 = c[0]; 
return (less(t_43888, Value(7.6), 0) ? listed({X_43884, Value(0.95), ({ const Value t86376[] = {Value(1.55), Value(1.85), ({ const Value t86377[] = {t_43888, Value(0.0), Value(6.0)}; call(G.S19_5425, undefined, t86377, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86376, uint32_t(3)); })}) : (less(t_43888, Value(12.9), 0) ? listed({({ const Value t86378[] = {add(X_43884, Value(0.02)), Value((num(X_43884) - 0.28)), ({ const Value t86379[] = {t_43888, Value(10.0), Value(11.2)}; call(G.S19_5425, undefined, t86379, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86378, uint32_t(3)); }), ({ const Value t86380[] = {Value(0.66), Value(0.36), ({ const Value t86381[] = {t_43888, Value(10.0), Value(11.2)}; call(G.S19_5425, undefined, t86381, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86380, uint32_t(3)); }), ({ const Value t86382[] = {Value(6.0), Value(8.0), ({ const Value t86383[] = {t_43888, Value(10.0), Value(11.2)}; call(G.S19_5425, undefined, t86383, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86382, uint32_t(3)); })}) : listed({Value((num(X_43884) - 0.1)), Value(0.95), Value(1.7)})));
}
// at 166493
Value w5877(const Call& c) { Globals& G = *now_; (void)c;   const Value r_43899 = c.fn->held_()[0]; const Value y_43900 = c.fn->held_()[1]; const Value X_43898 = c.fn->held_()[2];  Value t_43902 = c[0]; 
Value u_43903 = ({ const Value t86439[] = {t_43902, Value(3.0), Value(4.2)}; call(G.S19_5425, undefined, t86439, uint32_t(3)); }); Value M7_43904 = listed({({ const Value t86440 = r_43899; ({ const Value t86441[] = {t_43902}; invoke(t86440, NM(53), SITE(55015), t86441, uint32_t(1)); }); }), ({ const Value t86442 = y_43900; ({ const Value t86443[] = {t_43902}; invoke(t86442, NM(53), SITE(55016), t86443, uint32_t(1)); }); })});
if (truthy(({ const Value t86444[] = {t_43902, Value(3.0), Value(4.2)}; call(G.on6_5426, undefined, t86444, uint32_t(3)); }))) {
(void)({ Value t86447 = element(M7_43904, 0.0); Value t86448 = ({ const Value t86445[] = {add(X_43898, Value(0.75)), add(X_43898, Value(1.0)), u_43903}; call(G.mix25_5420, undefined, t86445, uint32_t(3)); }); Value t86449 = ({ const Value t86446[] = {Value(1.0), Value(0.95), u_43903}; call(G.mix25_5420, undefined, t86446, uint32_t(3)); }); f5623(t86447, t86448, t86449, made(SHAPE(897), {Value(1.0)})); });
}
if (truthy(({ const Value t86450[] = {t_43902, Value(4.2), Value(10.6)}; call(G.on6_5426, undefined, t86450, uint32_t(3)); }))) {
(void)({ Value t86451 = element(M7_43904, 0.0); Value t86452 = add(X_43898, Value(1.02)); f5623(t86451, t86452, Value(0.95), made(SHAPE(897), {Value(1.0)})); });
}
if (truthy(({ const Value t86453[] = {t_43902, Value(10.7), Value(12.4)}; call(G.on6_5426, undefined, t86453, uint32_t(3)); }))) {
{
(void)({ const Value t86454 = TX(1072); set(element(M7_43904, 1.0), NM(138), t86454, SITE(55017)); t86454; });
(void)({ Value t86456 = element(M7_43904, 1.0); ({ const double t86455 = (num(t_43902) - 10.7); set(t86456, NM(147), Value(t86455), SITE(55018)); t86455; }); });
}
} else {
if (less(t_43902, Value(12.4), 1)) {
(void)({ const Value t86457 = TX(1044); set(element(M7_43904, 1.0), NM(138), t86457, SITE(55019)); t86457; });
}
}
return made(SHAPE(928), {Value(1.0), M7_43904, listed({Value(function(w5878, "", 1, {X_43898}, 2))}), listed({Value(function(w5880, "", 1, {t_43902, X_43898, u_43903}, 2))})});
}
// silence 166733
Value f5933(Value c2_44061, Value d_44062) { 
const Value t86791 = c2_44061; needObject(t86791); Value P15_44063 = get(t86791, NM(663), SITE(55236)); Value G17_44064 = get(t86791, NM(441), SITE(55237)); bool v_44065 = equal(get(d_44062, NM(158), SITE(55238)), TX(4421)); Value X_44066 = ({ Value t86792 = get(G17_44064, NM(561), SITE(55239)); add(t86792, Value((equal(get(d_44062, NM(158), SITE(55240)), TX(2629)) ? 0.95 : 0.45))); }); bool hall5_44067 = equal(get(c2_44061, NM(435), SITE(55241)), TX(2931)); double len2_44068 = 7.5; bool mute_44069 = (v_44065 || equal(get(d_44062, NM(158), SITE(55242)), TX(2629)));
return made(SHAPE(948), {Value(len2_44068), Value((mute_44069 ? 0.0 : (len2_44068 - 0.1))), (mute_44069 ? null : listed({Value(0.62)})), (equal(get(d_44062, NM(158), SITE(55246)), TX(4435)) ? listed({Value((num(add(add(Value((num(get(G17_44064, NM(563), SITE(55243))) - 1.1)), X_44066), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_44067 ? listed({Value((num(add(add(get(G17_44064, NM(563), SITE(55244)), X_44066), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G17_44064, NM(563), SITE(55245)), X_44066), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5934, "at", 1, {X_44066, Value(v_44065), d_44062, G17_44064}, 2))});
}
// function 166766
Value w5943(const Call& c) { (void)c;   const Value G17_44079 = c.fn->held_()[0];  Value p_44097 = c[0]; 
return ({ const Value t86834 = p_44097; ({ const Value t86835[] = {add(get(G17_44079, NM(561), SITE(55265)), Value(0.1)), Value(1.36), Value(function(w5944, "", 1, {}, 2))}; invoke(t86834, NM(447), SITE(55266), t86835, uint32_t(3)); }); });
}
// function 167383
Value w6099(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_44652 = num(c.fn->held_()[0]); const double L3_44653 = num(c.fn->held_()[1]); const double pump_44647 = num(c.fn->held_()[2]); const Value i_44656 = c.fn->held_()[3]; const Value y_44645 = c.fn->held_()[4]; const Value s2_44657 = c.fn->held_()[5]; const Value G17_44644 = c.fn->held_()[6];  Value p2_44658 = c[0]; 
Value e_44659 = ({ const Value t87845[] = {p2_44658, made(SHAPE(1017), {Value(arm3_44652), Value(L3_44653), Value(pump_44647)})}; call(G.hoist_1710, undefined, t87845, uint32_t(2)); });
if (!equal(i_44656, ({ 0.0; undefined; }))) {
{
(void)({ const Value t87846[] = {p2_44658, e_44659, listed({element(e_44659, 0.0), add(add(y_44645, ({ const Value t87847 = get(s2_44657, NM(215), SITE(55921)); !t87847.none() ? t87847 : get(G17_44644, NM(215), SITE(55922)); })), Value(0.12))})}; call(G.chain_1711, undefined, t87846, uint32_t(3)); });
const Value t87849 = listOf(({ const Value t87848[] = {i_44656}; call(G.engineSize_1704, undefined, t87848, uint32_t(1)); })); Value W9_44660 = element(t87849, 0.0);
(void)({ const Value t87850[] = {p2_44658, listed({element(e_44659, 0.0), add(add(y_44645, ({ const Value t87851 = get(s2_44657, NM(215), SITE(55923)); !t87851.none() ? t87851 : get(G17_44644, NM(215), SITE(55924)); })), Value(0.12))}), listed({Value(({ Value t87852 = element(e_44659, 0.0); (num(t87852) - (num(W9_44660) * 0.28)); })), Value((num(add(y_44645, ({ const Value t87853 = get(s2_44657, NM(215), SITE(55925)); !t87853.none() ? t87853 : get(G17_44644, NM(215), SITE(55926)); }))) - 0.02))})}; call(G.chain_1711, undefined, t87850, uint32_t(3)); });
(void)({ const Value t87854[] = {p2_44658, listed({element(e_44659, 0.0), add(add(y_44645, ({ const Value t87855 = get(s2_44657, NM(215), SITE(55927)); !t87855.none() ? t87855 : get(G17_44644, NM(215), SITE(55928)); })), Value(0.12))}), listed({({ Value t87856 = element(e_44659, 0.0); add(t87856, Value((num(W9_44660) * 0.28))); }), Value((num(add(y_44645, ({ const Value t87857 = get(s2_44657, NM(215), SITE(55929)); !t87857.none() ? t87857 : get(G17_44644, NM(215), SITE(55930)); }))) - 0.02))})}; call(G.chain_1711, undefined, t87854, uint32_t(3)); });
}
}
return undefined;
}
// at 167399
Value w6102(const Call& c) { Globals& G = *now_; (void)c;   const double y02_44664 = num(c.fn->held_()[0]); const Value clear2_44665 = c.fn->held_()[1]; const Value c2_44662 = c.fn->held_()[2]; const Value G17_44663 = c.fn->held_()[3]; const Value d_44666 = c.fn->held_()[4]; const Value i_44667 = c.fn->held_()[5];  Value t_44668 = c[0]; 
Value y_44669 = ({ const Value t87867[] = {Value(y02_44664), clear2_44665, ({ const Value t87868[] = {t_44668, Value(0.25), Value(2.5)}; call(G.S21_5483, undefined, t87868, uint32_t(3)); })}; call(G.mix27_5479, undefined, t87867, uint32_t(3)); }); double dx_44670 = (1.05 * num(({ const Value t87869[] = {t_44668, Value(2.9), Value(4.3)}; call(G.S21_5483, undefined, t87869, uint32_t(3)); }))); Value h4_44671 = f6097(c2_44662, G17_44663, y_44669, dx_44670, (less(t_44668, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_44668) * 9.0)))) : 0.0)); double swing3_44672 = (less(t_44668, Value(2.9), 1) ? ({ double t87870 = (0.05 * std::sin(((num(t_44668) - 2.9) * 5.0))); (t87870 * std::exp(((-(num(t_44668) - 2.9)) * 0.7))); }) : 0.0); Value m3_44673 = ({ Value t87874 = get(c2_44662, NM(936), SITE(55940)); Value t87875 = listed({listed({Value(0.0), ({ Value t87873 = get(h4_44671, NM(108), SITE(55941)); add(t87873, Value((num(d_44666) * num(({ const Value t87871[] = {Value(0.72), Value(0.62), ({ const Value t87872[] = {t_44668, Value(2.5), Value(2.9)}; call(G.S21_5483, undefined, t87872, uint32_t(3)); })}; call(G.mix27_5479, undefined, t87871, uint32_t(3)); }))))); }), (less(t_44668, Value(2.6), 0) ? TX(227) : TX(984))})}); f5622(t_44668, t87874, t87875, made(SHAPE(209), {Value((-num(d_44666)))})); });
if (less(t_44668, Value(2.6), 0)) {
(void)({ Value t87877 = ({ Value t87876 = get(h4_44671, NM(108), SITE(55942)); add(t87876, Value((num(d_44666) * 0.42))); }); f5623(m3_44673, t87877, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_44668) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t87878 = ((less(t_44668, Value(2.9), 1) && less(t_44668, Value(4.3), 0)) ? Value(((-num(t_44668)) * 6.0)) : ({ 0.0; undefined; })); set(m3_44673, NM(136), t87878, SITE(55943)); t87878; });
if (less(t_44668, Value(4.4), 1)) {
{
(void)({ const Value t87879 = TX(807); set(m3_44673, NM(138), t87879, SITE(55944)); t87879; });
}
}
}
}
return made(SHAPE(1018), {made(SHAPE(909), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(842)}), listed({m3_44673}), listed({Value(function(w6103, "", 1, {h4_44671, i_44667, Value(swing3_44672), c2_44662}, 2))}), Value(less(y_44669, Value((num(clear2_44665) - 0.02)), 0))});
}
// idle4 168356
Value f6169(Value room8_44920, double t_44921, Value P15_44922, Value s2_44923) { Globals& G = *now_; if (missing(s2_44923)) s2_44923 = Value(object()); 
if (truthy(element(G.OWN9_5464, room8_44920))) {
return ({ const Value t88324 = ({ Value t88320; t88320 = ({ const Value t88321 = element(G.OWN9_5464, room8_44920); const Value t88322 = get(t88321, NM(1925), SITE(56188)); if (t88322.none()) goto L88319; ({ const Value t88323[] = {Value(t_44921), P15_44922, s2_44923}; call(t88322, t88321, t88323, uint32_t(3)); }); }); L88319: t88320; }); truthy(t88324) ? t88324 : null; });
}
Value l_44924 = (equal(room8_44920, TX(2929)) ? listed({listed({TX(717), made(SHAPE(121), {TX(664), TX(3899)})}), listed({TX(807)}), listed({TX(1044)}), listed({TX(64)}), listed({TX(1109)}), listed({TX(65), made(SHAPE(118), {TX(826)})}), listed({TX(1271)})}) : listed({listed({TX(997)}), listed({TX(65), made(SHAPE(1042), {TX(97), listed({Value(0.24), Value((-0.24))})})}), listed({TX(807)}), listed({TX(662), made(SHAPE(121), {TX(664), TX(2672)})}), listed({TX(511), made(SHAPE(1043), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(977), made(SHAPE(121), {TX(4356), TX(462)})})})); double q2_44925 = (t_44921 / 7.4); double i_44926 = std::floor(q2_44925); const Value t88327 = listOf(element(l_44924, ({ Value t88326 = add(Value((i_44926 * 3.0)), ({ const Value t88325 = get(s2_44923, NM(140), SITE(56189)); truthy(t88325) ? t88325 : Value(0.0); })); Jmod(num(t88326), num(lengthOf(l_44924, SITE(56190)))); }))); Value pose3_44927 = element(t88327, 0.0); Value o_44928 = element(t88327, 1.0);
return ({ Obj* t88328 = object(6); t88328->put(NM(936), room8_44920); t88328->put(NM(7), get(P15_44922, NM(465), SITE(56191))); t88328->put(NM(138), pose3_44927); t88328->put(NM(147), Value(((q2_44925 - i_44926) * 7.4))); t88328->put(NM(139), Value((equal(room8_44920, TX(2929)) ? 1.0 : (-1.0)))); copyInto(t88328, o_44928); Value{t88328}; });
}
// at15 168384
Value f6172(double k_44954, Value v_44955, Value s2_44956) { 
return (truthy(Jmod(k_44954, 2.0)) ? Value((((k_44954 + 1.0) * num(s2_44956)) - num(v_44955))) : add(Value((k_44954 * num(s2_44956))), v_44955));
}
// clock4 170263
Value f6248(Value c2_45278, Value d_45279) { 
const Value t88919 = c2_45278; needObject(t88919); Value P15_45280 = get(t88919, NM(663), SITE(56668)); double L3_45281 = ({ Value t88920 = get(P15_45280, NM(315), SITE(56669)); (num(t88920) - num(get(P15_45280, NM(12), SITE(56670)))); }); Value m3_45282 = add(add(get(P15_45280, NM(12), SITE(56671)), Value((L3_45281 * 0.56))), Value(0.45)); double len2_45283 = 5.0; double run9_45284 = 3.1;
return made(SHAPE(1066), {Value(len2_45283), Value(1.0), listed({m3_45282, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_45284), TX(4634), Value(1.0)})}), Value(function(w6249, "at", 1, {Value(run9_45284), d_45279}, 2))});
}
Value w6248(const Call& c) { (void)c;  return Value(f6248(c[0], c[1])); }
// function 176051
Value w6303(const Call& c) { (void)c;     Value p2_45534 = c[0]; 
(void)({ const Value t89490 = p2_45534; ({ const Value t89491[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t89490, NM(330), SITE(57124), t89491, uint32_t(4)); }); });
(void)({ const Value t89492 = p2_45534; ({ const Value t89493[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1082), {Value(1.0), Value(1.0), Value(false)})}; invoke(t89492, NM(957), SITE(57125), t89493, uint32_t(5)); }); });
return undefined;
}
// bare5 180747
Value f6377() { Globals& G = *now_; 
bool h4_45747 = ((!!truthy(get(G.pad2_6192, NM(126), SITE(58188))) && !!truthy(get(get(G.S36_5921, NM(2416), SITE(58189)), NM(1471), SITE(58190)))) && !truthy(call(G.away2_6166, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t90484 = get(G.body2_5895, NM(18), SITE(58191)); ({ const Value t90485[] = {TX(4795)}; invoke(t90484, NM(2401), SITE(58192), t90485, uint32_t(1)); }); }), Value(h4_45747))) {
{
(void)({ const Value t90486 = get(G.body2_5895, NM(18), SITE(58193)); ({ const Value t90487[] = {TX(4795), Value(h4_45747)}; invoke(t90486, NM(19), SITE(58194), t90487, uint32_t(2)); }); });
if (truthy(get(G.S36_5921, NM(957), SITE(58195)))) {
{
(void)({ Value t90489 = G.mini_5909; ({ const Value t90488 = call(G.sideWant_6110, undefined, nullptr, uint32_t(0)); set(t90489, NM(2370), t90488, SITE(58196)); t90488; }); });
(void)({ const Value t90490 = G.mini_5909; ({ const Value t90491[] = {get(G.S36_5921, NM(957), SITE(58197)), get(get(get(G.S36_5921, NM(957), SITE(58198)), NM(2180), SITE(58199)), NM(1907), SITE(58200))}; invoke(t90490, NM(2371), SITE(58201), t90491, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t90494 = G.tour_6167; ({ const double t90493 = ({ const double t90492 = 0.0; set(G.strip4_5913, NM(1723), Value(t90492), SITE(58202)); t90492; }); set(t90494, NM(1723), Value(t90493), SITE(58203)); t90493; }); });
return undefined;
}
// constructor 159
Value w6445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t91522 = c[0]; if (t91522.undef()) t91522 = Value(3.0); Value most_45924 = t91522; Value t91523 = c[1]; if (t91523.undef()) t91523 = Value(1.7); Value least_45925 = t91523; Value t91524 = c[2]; if (t91524.undef()) t91524 = most_45924; Value roll4_45926 = t91524; 
(void)({ const Value t91525 = most_45924; set(self, NM(13), t91525, SITE(59376)); t91525; });
(void)({ const Value t91526 = least_45925; set(self, NM(1574), t91526, SITE(59377)); t91526; });
(void)({ const Value t91527 = roll4_45926; set(self, NM(553), t91527, SITE(59378)); t91527; });
(void)({ const Value t91528 = most_45924; set(self, NM(3), t91528, SITE(59379)); t91528; });
(void)({ const double t91529 = 1.0; set(self, NM(158), Value(t91529), SITE(59380)); t91529; });
(void)({ const double t91530 = 0.0; set(self, NM(975), Value(t91530), SITE(59381)); t91530; });
(void)({ const double t91531 = 0.0; set(self, NM(923), Value(t91531), SITE(59382)); t91531; });
(void)({ const double t91532 = 0.0; set(self, NM(789), Value(t91532), SITE(59383)); t91532; });
(void)({ const double t91533 = 8.0; set(self, NM(881), Value(t91533), SITE(59384)); t91533; });
(void)({ const double t91534 = 16.0; set(self, NM(2499), Value(t91534), SITE(59385)); t91534; });
(void)({ const double t91535 = 0.0; set(self, NM(468), Value(t91535), SITE(59386)); t91535; });
(void)({ const double t91536 = 1000000000.0; set(self, NM(665), Value(t91536), SITE(59387)); t91536; });
(void)({ const double t91537 = 0.0; set(self, NM(1297), Value(t91537), SITE(59388)); t91537; });
(void)({ const bool t91538 = false; set(self, NM(2500), Value(t91538), SITE(59389)); t91538; });
(void)({ const bool t91539 = false; set(self, NM(2501), Value(t91539), SITE(59390)); t91539; });
(void)({ const double t91540 = 0.0; set(self, NM(476), Value(t91540), SITE(59391)); t91540; });
(void)({ const double t91541 = 0.0; set(self, NM(1164), Value(t91541), SITE(59392)); t91541; });
(void)({ const Value t91542 = null; set(self, NM(1226), t91542, SITE(59393)); t91542; });
(void)({ const double t91543 = 0.0; set(self, NM(2502), Value(t91543), SITE(59394)); t91543; });
(void)({ const double t91544 = 0.0; set(self, NM(1668), Value(t91544), SITE(59395)); t91544; });
(void)({ const double t91545 = 0.0; set(self, NM(140), Value(t91545), SITE(59396)); t91545; });
return self;
}
// chip 337
Value w6456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_45949 = c[0]; 
Value F6_45950 = (truthy(({ const Value t91729 = on13_45949; !truthy(t91729) ? t91729 : get(self, NM(4), SITE(59596)); })) ? call(G.chip_44, undefined, nullptr, uint32_t(0)) : null); Value has9_45951 = (equal(({ Value t91731; t91731 = ({ const Value t91732 = get(G.CHIP_43, NM(298), SITE(59598)); if (t91732.none()) goto L91730; get(t91732, NM(2253), SITE(59599)); }); L91730: t91731; }), self) ? get(G.CHIP_43, NM(298), SITE(59597)) : null);
if (equal(F6_45950, has9_45951)) {
return undefined;
}
if (truthy(has9_45951)) {
{
(void)({ const Value t91733 = get(has9_45951, NM(661), SITE(59600)); ({ const Value t91734[] = {get(self, NM(119), SITE(59601))}; invoke(t91733, NM(2519), SITE(59602), t91734, uint32_t(1)); }); });
(void)({ const Value t91735 = get(self, NM(832), SITE(59603)); ({ const Value t91736[] = {get(has9_45951, NM(661), SITE(59604))}; invoke(t91735, NM(2520), SITE(59605), t91736, uint32_t(1)); }); });
(void)({ const Value t91737 = get(self, NM(119), SITE(59606)); set(self, NM(339), t91737, SITE(59607)); t91737; });
(void)({ const Value t91740 = ({ const Value t91738 = get(self, NM(339), SITE(59608)); ({ const Value t91739[] = {TX(19), get(self, NM(818), SITE(59609))}; invoke(t91738, NM(41), SITE(59610), t91739, uint32_t(2)); }); }); set(self, NM(7), t91740, SITE(59611)); t91740; });
(void)({ const Value t91741 = null; set(has9_45951, NM(2253), t91741, SITE(59612)); t91741; });
(void)({ Value t91744 = get(has9_45951, NM(661), SITE(59615)); ({ const double t91743 = ({ const double t91742 = 1.0; set(get(has9_45951, NM(661), SITE(59613)), NM(40), Value(t91742), SITE(59614)); t91742; }); set(t91744, NM(27), Value(t91743), SITE(59616)); t91743; }); });
(void)({ const Value t91745 = null; set(self, NM(119), t91745, SITE(59617)); t91745; });
(void)({ const bool t91746 = true; set(self, NM(2417), Value(t91746), SITE(59618)); t91746; });
return undefined;
}
}
if (truthy(get(F6_45950, NM(2253), SITE(59619)))) {
(void)({ const Value t91747 = get(F6_45950, NM(2253), SITE(59620)); ({ const Value t91748[] = {Value(false)}; invoke(t91747, NM(2469), SITE(59621), t91748, uint32_t(1)); }); });
}
Value o_45952 = ({ const Value t91749 = get(self, NM(339), SITE(59622)); set(self, NM(119), t91749, SITE(59623)); t91749; }); Value c2_45953 = get(F6_45950, NM(661), SITE(59624));
for (Walk t91750(({ Arr* t91751 = array(1); spread(t91751, get(c2_45953, NM(2521), SITE(59625))); Value{t91751}; })); t91750.next();) { Value a2_45954 = t91750.now();
if (!truthy(({ const Value t91752 = listed({TX(5085), TX(5086)}); ({ const Value t91753[] = {get(a2_45954, NM(64), SITE(59626))}; invoke(t91752, NM(292), SITE(59627), t91753, uint32_t(1)); }); }))) {
(void)({ const Value t91754 = c2_45953; ({ const Value t91755[] = {get(a2_45954, NM(64), SITE(59628))}; invoke(t91754, NM(2522), SITE(59629), t91755, uint32_t(1)); }); });
}
}
for (Walk t91756(get(o_45952, NM(2521), SITE(59630))); t91756.next();) { Value a2_45955 = t91756.now();
if (!truthy(({ const Value t91757 = listed({TX(5085), TX(5086)}); ({ const Value t91758[] = {get(a2_45955, NM(64), SITE(59631))}; invoke(t91757, NM(292), SITE(59632), t91758, uint32_t(1)); }); }))) {
(void)({ const Value t91759 = c2_45953; ({ const Value t91760[] = {get(a2_45955, NM(64), SITE(59633)), get(a2_45955, NM(515), SITE(59634))}; invoke(t91759, NM(2412), SITE(59635), t91760, uint32_t(2)); }); });
}
}
(void)({ const Value t91761 = self; set(F6_45950, NM(2253), t91761, SITE(59636)); t91761; });
(void)({ const Value t91762 = c2_45953; set(self, NM(339), t91762, SITE(59637)); t91762; });
(void)({ const Value t91763 = get(F6_45950, NM(1302), SITE(59638)); set(self, NM(7), t91763, SITE(59639)); t91763; });
(void)({ const Value t91764 = o_45952; ({ const Value t91765[] = {c2_45953}; invoke(t91764, NM(2519), SITE(59640), t91765, uint32_t(1)); }); });
(void)({ const double t91767 = ({ const double t91766 = 1.0; set(o_45952, NM(40), Value(t91766), SITE(59641)); t91766; }); set(o_45952, NM(27), Value(t91767), SITE(59642)); t91767; });
(void)({ const Value t91768 = get(self, NM(832), SITE(59643)); ({ const Value t91769[] = {c2_45953}; invoke(t91768, NM(2517), SITE(59644), t91769, uint32_t(1)); }); });
(void)({ const bool t91770 = true; set(self, NM(2417), Value(t91770), SITE(59645)); t91770; });
return undefined;
}
// function 703
Value w6510(const Call& c) { Globals& G = *now_; (void)c;     Value a2_46118 = c[0]; Value b_46119 = c[1]; 
return Value(({ Value t92140 = ({ const Value t92136 = G.GROUPED_82; ({ const Value t92137[] = {a2_46118}; invoke(t92136, NM(372), SITE(60024), t92137, uint32_t(1)); }); }); (num(t92140) - num(({ const Value t92138 = G.GROUPED_82; ({ const Value t92139[] = {b_46119}; invoke(t92138, NM(372), SITE(60025), t92139, uint32_t(1)); }); }))); }));
}
// live 1292
Value w6589(const Call& c) { (void)c;   const Value fuel2_46403 = c.fn->held_()[0]; const Value water5_46402 = c.fn->held_()[1]; const Value DIN3_46410 = c.fn->held_()[2]; const Value num22_46406 = c.fn->held_()[3]; const Value U2_46408 = c.fn->held_()[4]; const Value clk2_46397 = c.fn->held_()[5]; const Value TOP13_46419 = c.fn->held_()[6]; const Value bodyOf3_46409 = c.fn->held_()[7]; const Value clamp54_46399 = c.fn->held_()[8];  Value p_46565 = c[0]; Value S37_46566 = c[1]; Value D10_46567 = c[2]; Value v_46568 = c[3]; 
Value t_46569 = get(v_46568, NM(147), SITE(60700)); Value R4_46570 = TX(5271);
(void)({ const Value t92992 = p_46565; ({ const Value t92993[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t92994[] = {t_46569, D10_46567}; call(fuel2_46403, undefined, t92994, uint32_t(2)); }), R4_46570}; invoke(t92992, NM(2571), SITE(60701), t92993, uint32_t(7)); }); });
(void)({ const Value t92995 = p_46565; ({ const Value t92996[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t92997[] = {t_46569}; call(water5_46402, undefined, t92997, uint32_t(1)); }), R4_46570}; invoke(t92995, NM(2571), SITE(60702), t92996, uint32_t(7)); }); });
(void)({ const Value t92998 = p_46565; ({ const Value t92999[] = {get(v_46568, NM(35), SITE(60703)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t93000 = v_46568; ({ const Value t93001[] = {TX(5272), TX(5273)}; invoke(t93000, NM(254), SITE(60704), t93001, uint32_t(2)); }); }), ({ Obj* t93002 = object(2); copyInto(t93002, DIN3_46410); t93002->put(NM(2518), Value(20.0)); Value{t93002}; })}; invoke(t92998, NM(2565), SITE(60705), t92999, uint32_t(6)); }); });
(void)({ const Value t93003[] = {p_46565, get(v_46568, NM(927), SITE(60706)), Value((-90.0)), Value(28.0), Value(19.0), TX(5272), Value(44.0)}; call(num22_46406, undefined, t93003, uint32_t(7)); });
(void)({ const Value t93004 = p_46565; ({ const Value t93005[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5274), ({ const Value t93006 = get(v_46568, NM(126), SITE(60707)); !truthy(t93006) ? t93006 : Value(!truthy(get(t_46569, NM(2378), SITE(60708)))); }), TX(5275)}; invoke(t93004, NM(272), SITE(60709), t93005, uint32_t(6)); }); });
if (truthy(get(v_46568, NM(126), SITE(60710)))) {
(void)({ const Value t93007 = p_46565; ({ const Value t93008[] = {glue({Value(Jround(num(({ const Value t93009 = U2_46408; ({ const Value t93010[] = {TX(5006), ({ const Value t93011 = get(t_46569, NM(2379), SITE(60711)); !t93011.none() ? t93011 : Value(20.0); })}; invoke(t93009, NM(317), SITE(60712), t93010, uint32_t(2)); }); })))), TX(5276)}), Value(77.0), Value(79.0), Value(9.0), TX(5272), made(SHAPE(1162), {Value(1.0), Value(100.0)})}; invoke(t93007, NM(37), SITE(60713), t93008, uint32_t(6)); }); });
}
for (Walk t93012(listed({listed({Value((-90.0)), ({ const Value t93014[] = {Value(((-126.0) + (252.0 * num(f6571(v_46568, f6567(D10_46567, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t93014, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t93015 = p_46565; ({ const Value t93016[] = {S37_46566, get(v_46568, NM(0), SITE(60714))}; invoke(t93015, NM(1411), SITE(60715), t93016, uint32_t(2)); }); })})})); t93012.next();) { const Value t93013 = listOf(t93012.now()); Value x_46571 = element(t93013, 0.0); Value w_46572 = element(t93013, 1.0);
{
(void)({ const Value t93017 = p_46565; ({ const Value t93018[] = {x_46571, Value((-14.0)), w_46572, TX(990), Value(57.0), Value(3.0), R4_46570, Value(0.0)}; invoke(t93017, NM(579), SITE(60716), t93018, uint32_t(8)); }); });
(void)({ const Value t93019 = p_46565; ({ const Value t93020[] = {x_46571, Value((-14.0)), Value(10.5), TX(5277)}; invoke(t93019, NM(246), SITE(60717), t93020, uint32_t(4)); }); });
(void)({ const Value t93021 = p_46565; ({ const Value t93022[] = {x_46571, Value((-14.0)), Value(10.5), Value(1.0), TX(5278)}; invoke(t93021, NM(47), SITE(60718), t93022, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2042
Value w6644(const Call& c) { (void)c;   const Value DIN3_46410 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1];  Value p_46937 = c[0]; Value S37_46938 = c[1]; Value D10_46939 = c[2]; 
Value W9_46940 = TX(5531); Value x_46941 = get(p_46937, NM(7), SITE(61324));
(void)({ const Value t94064 = p_46937; ({ const Value t94065[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t94066 = p_46937; ({ const Value t94067[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5409), TX(5520), TX(5532)}; invoke(t94066, NM(1092), SITE(61325), t94067, uint32_t(7)); }); }), TX(5533), Value(1.3)}; invoke(t94064, NM(293), SITE(61326), t94065, uint32_t(5)); }); });
(void)({ const Value t94068 = p_46937; ({ const Value t94069[] = {Value(38.0), Value(0.0), Value(95.6), TX(5534)}; invoke(t94068, NM(246), SITE(61327), t94069, uint32_t(4)); }); });
(void)({ const Value t94070 = p_46937; ({ const Value t94071[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t94072 = p_46937; ({ const Value t94073[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t94072, NM(1077), SITE(61328), t94073, uint32_t(3)); }); })}; invoke(t94070, NM(47), SITE(61329), t94071, uint32_t(5)); }); });
(void)({ const Value t94074 = p_46937; ({ const Value t94075[] = {Value(38.0), Value(0.0), Value(91.0), TX(5535)}; invoke(t94074, NM(246), SITE(61330), t94075, uint32_t(4)); }); });
(void)({ const Value t94076 = p_46937; ({ const Value t94077[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t94078 = p_46937; ({ const Value t94079[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5536), TX(5537)}; invoke(t94078, NM(1092), SITE(61331), t94079, uint32_t(6)); }); })}; invoke(t94076, NM(246), SITE(61332), t94077, uint32_t(4)); }); });
(void)({ const Value t94080 = p_46937; ({ const Value t94081[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5538)}; invoke(t94080, NM(47), SITE(61333), t94081, uint32_t(5)); }); });
(void)({ const Value t94082 = p_46937; ({ const Value t94083[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5539), ({ const Value t94084 = p_46937; ({ const Value t94085[] = {S37_46938, Value(0.0)}; invoke(t94084, NM(1411), SITE(61334), t94085, uint32_t(2)); }); }), ({ const Value t94086 = p_46937; ({ const Value t94087[] = {S37_46938, get(S37_46938, NM(303), SITE(61335))}; invoke(t94086, NM(1411), SITE(61336), t94087, uint32_t(2)); }); })}; invoke(t94082, NM(47), SITE(61337), t94083, uint32_t(7)); }); });
(void)({ const Value t94088 = p_46937; ({ const Value t94089[] = {S37_46938, get(S37_46938, NM(1126), SITE(61338)), get(S37_46938, NM(303), SITE(61339)), Value(84.0), Value(7.0), TX(5540)}; invoke(t94088, NM(929), SITE(61340), t94089, uint32_t(6)); }); });
(void)({ const Value t94090 = p_46937; ({ const Value t94091[] = {S37_46938, Value(88.0), made(SHAPE(1156), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_46940, TX(5541), Value(0.0)}), TX(5542)})}; invoke(t94090, NM(2566), SITE(61341), t94091, uint32_t(3)); }); });
(void)({ const Value t94092 = p_46937; ({ const Value t94093[] = {S37_46938, Value(67.6), Value(12.6), W9_46940, made(SHAPE(1157), {({ Obj* t94094 = object(2); copyInto(t94094, DIN3_46410); t94094->put(NM(147), Value(0.15)); Value{t94094}; }), TX(5233)})}; invoke(t94092, NM(2567), SITE(61342), t94093, uint32_t(5)); }); });
(void)({ const Value t94095 = p_46937; ({ const Value t94096[] = {add(TX(5481), get(S37_46938, NM(2568), SITE(61343))), Value(38.0), Value((-41.0)), Value(6.6), TX(5543), made(SHAPE(1160), {Value(60.0)})}; invoke(t94095, NM(103), SITE(61344), t94096, uint32_t(6)); }); });
for (Walk t94097(listed({Value(4.0), Value(72.0)})); t94097.next();) { Value X_46945 = t94097.now();
(void)({ const Value t94098 = p_46937; ({ const Value t94099[] = {Value((num(X_46945) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5539)}; invoke(t94098, NM(107), SITE(61345), t94099, uint32_t(6)); }); });
}
Value c0_46942 = TX(5544); double w0_46943 = Jmax(1.5, (0.8 / num(get(p_46937, NM(158), SITE(61346)))));
(void)({ const Value t94100 = p_46937; ({ const Value t94101[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_46942, Value(w0_46943)}; invoke(t94100, NM(107), SITE(61347), t94101, uint32_t(8)); }); });
(void)({ const Value t94102 = p_46937; ({ const Value t94103[] = {c0_46942, Value(w0_46943), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t94102, NM(48), SITE(61348), t94103, uint32_t(6)); }); });
(void)({ const Value t94104 = p_46937; ({ const Value t94105[] = {c0_46942, Value(w0_46943), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t94104, NM(48), SITE(61349), t94105, uint32_t(6)); }); });
(void)({ const Value t94106 = p_46937; ({ const Value t94107[] = {c0_46942, Value(w0_46943), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t94106, NM(48), SITE(61350), t94107, uint32_t(6)); }); });
(void)({ const Value t94108 = p_46937; ({ const Value t94109[] = {c0_46942, Value(w0_46943), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t94108, NM(48), SITE(61351), t94109, uint32_t(6)); }); });
(void)({ const Value t94110 = p_46937; ({ const Value t94111[] = {Value(70.0), Value(63.4), Value(3.2), c0_46942}; invoke(t94110, NM(246), SITE(61352), t94111, uint32_t(4)); }); });
(void)({ const Value t94112 = p_46937; ({ const Value t94113[] = {c0_46942, Value((w0_46943 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t94112, NM(48), SITE(61353), t94113, uint32_t(6)); }); });
for (Walk t94114(listed({Value(52.0), Value(55.6), Value(59.2)})); t94114.next();) { Value Y_46946 = t94114.now();
(void)({ const Value t94115 = p_46937; ({ const Value t94116[] = {c0_46942, Value(w0_46943), Value(72.6), Y_46946, Value(76.4), Y_46946}; invoke(t94115, NM(48), SITE(61354), t94116, uint32_t(6)); }); });
}
(void)({ const Value t94117 = p_46937; ({ const Value t94118[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5230)}; invoke(t94117, NM(246), SITE(61355), t94118, uint32_t(4)); }); });
(void)({ const Value t94119 = p_46937; ({ const Value t94120[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t94121 = p_46937; ({ const Value t94122[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t94121, NM(1077), SITE(61356), t94122, uint32_t(3)); }); })}; invoke(t94119, NM(47), SITE(61357), t94120, uint32_t(5)); }); });
(void)({ const Value t94123 = p_46937; ({ const Value t94124[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5520), TX(5308)}; invoke(t94123, NM(712), SITE(61358), t94124, uint32_t(5)); }); });

(void)({ const Value t94125 = p_46937; ({ const Value t94126[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5545), f6645(1.4, clk2_46397), f6645(2.0, clk2_46397)}; invoke(t94125, NM(47), SITE(61359), t94126, uint32_t(7)); }); });
{ double i_46948 = 0.0;
for (; (i_46948 <= 15.0); (i_46948 = (i_46948 + 1.0))) {
{
double v_46949 = ((-1.0) + (i_46948 * 0.2)); Value w_46950 = f6645(v_46949, clk2_46397); double c2_46951 = std::cos(num(w_46950)); double s2_46952 = std::sin(num(w_46950)); bool b_46953 = (Jmod(i_46948, 5.0) == 0.0);
(void)({ const Value t94128 = p_46937; ({ const Value t94129[] = {W9_46940, Value((b_46953 ? 1.9 : 0.9)), Value(((-100.0) + (c2_46951 * 31.0))), Value(((-8.0) + (s2_46952 * 31.0))), Value(((-100.0) + (c2_46951 * (b_46953 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_46952 * (b_46953 ? 25.0 : 28.0))))}; invoke(t94128, NM(48), SITE(61360), t94129, uint32_t(6)); }); });
if (b_46953) {
(void)({ const Value t94130 = p_46937; ({ const Value t94131[] = {Value(toStr(Value(std::fabs(Jround(v_46949))))), Value(((-100.0) + (c2_46951 * 18.6))), Value(((-8.0) + (s2_46952 * 18.6))), Value(7.4), W9_46940, DIN3_46410}; invoke(t94130, NM(2565), SITE(61361), t94131, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t94132 = p_46937; ({ const Value t94133[] = {TX(3079), Value((-100.0)), Value(14.0), Value(6.2), TX(5543), made(SHAPE(122), {Value(5.4)})}; invoke(t94132, NM(103), SITE(61362), t94133, uint32_t(6)); }); });
(void)({ x_46941; undefined; });
(void)({ D10_46939; undefined; });
return undefined;
}
// live 2938
Value w6721(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_46403 = c.fn->held_()[0]; const Value water5_46402 = c.fn->held_()[1]; const Value oilP2_46400 = c.fn->held_()[2]; const Value clk2_46397 = c.fn->held_()[3]; const Value clamp54_46399 = c.fn->held_()[4]; const Value SANS3_46411 = c.fn->held_()[5]; const Value SOFT9_46415 = c.fn->held_()[6]; const Value TOP13_46419 = c.fn->held_()[7]; const Value bodyOf3_46409 = c.fn->held_()[8]; const Value U2_46408 = c.fn->held_()[9];  Value p_47505 = c[0]; Value S37_47506 = c[1]; Value D10_47507 = c[2]; Value v_47508 = c[3]; 
Value t_47509 = get(v_47508, NM(147), SITE(62122)); Value N8_47510 = TX(5752); Value hub2_47511 = TX(5229);
(void)({ const Value t95465 = listed({({ const Value t95462[] = {t_47509, D10_47507}; call(fuel2_46403, undefined, t95462, uint32_t(2)); }), ({ const Value t95463[] = {t_47509}; call(water5_46402, undefined, t95463, uint32_t(1)); }), ({ const Value t95464[] = {t_47509}; call(oilP2_46400, undefined, t95464, uint32_t(1)); })}); ({ const Value t95466[] = {Value(function(w6722, "", 2, {p_47505, clk2_46397, clamp54_46399, N8_47510, hub2_47511, self}, 2))}; invoke(t95465, NM(21), SITE(62123), t95466, uint32_t(1)); }); });
(void)({ const Value t95470 = listed({listed({TX(5518), ({ const Value t95468 = get(v_47508, NM(126), SITE(62124)); !truthy(t95468) ? t95468 : Value((!truthy(get(t_47509, NM(2378), SITE(62125))) || less(({ const Value t95467 = get(t_47509, NM(2538), SITE(62126)); truthy(t95467) ? t95467 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5243), ({ const Value t95469 = get(v_47508, NM(126), SITE(62127)); !truthy(t95469) ? t95469 : Value(!!truthy(get(t_47509, NM(2579), SITE(62128)))); })}), listed({TX(5518), Value(!!truthy(get(t_47509, NM(579), SITE(62129))))})}); ({ const Value t95471[] = {Value(function(w6723, "", 2, {p_47505}, 2))}; invoke(t95470, NM(21), SITE(62130), t95471, uint32_t(1)); }); });
(void)f6566(p_47505, get(v_47508, NM(927), SITE(62131)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT9_46415);
(void)({ const Value t95472 = p_47505; ({ const Value t95473[] = {get(v_47508, NM(35), SITE(62132)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t95474 = v_47508; ({ const Value t95475[] = {TX(5748), TX(5529)}; invoke(t95474, NM(254), SITE(62133), t95475, uint32_t(2)); }); }), ({ Obj* t95476 = object(2); copyInto(t95476, SANS3_46411); t95476->put(NM(2518), Value(14.0)); Value{t95476}; })}; invoke(t95472, NM(2565), SITE(62134), t95473, uint32_t(6)); }); });
for (Walk t95477(listed({listed({Value((-60.0)), ({ const Value t95479 = p_47505; ({ const Value t95480[] = {S37_47506, get(v_47508, NM(0), SITE(62135))}; invoke(t95479, NM(1411), SITE(62136), t95480, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t95481[] = {Value(((-140.0) + (280.0 * num(f6571(v_47508, f6567(D10_47507, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t95481, uint32_t(1)); })})})); t95477.next();) { const Value t95478 = listOf(t95477.now()); Value X_47519 = element(t95478, 0.0); Value w_47520 = element(t95478, 1.0);
{
(void)({ const Value t95482 = p_47505; ({ const Value t95483[] = {X_47519, Value(8.0), w_47520, TX(5252), Value(50.0), Value(3.0), N8_47510, Value(15.0)}; invoke(t95482, NM(579), SITE(62137), t95483, uint32_t(8)); }); });
(void)({ const Value t95484 = p_47505; ({ const Value t95485[] = {X_47519, Value(8.0), Value(11.0), hub2_47511}; invoke(t95484, NM(246), SITE(62138), t95485, uint32_t(4)); }); });
(void)({ const Value t95486 = p_47505; ({ const Value t95487[] = {X_47519, Value(8.0), Value(11.0), Value(0.9), TX(5641)}; invoke(t95486, NM(47), SITE(62139), t95487, uint32_t(5)); }); });
}
}
return undefined;
}
// zone 4338
Value w6808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48065 = c[0]; Value f3_48066 = c[1]; Value t_48067 = c[2]; Value r_48068 = c[3]; Value w_48069 = c[4]; Value c2_48070 = c[5]; 
(void)({ const Value t96517 = self; ({ const Value t96518[] = {get(S37_48065, NM(7), SITE(62788)), get(S37_48065, NM(8), SITE(62789)), r_48068, w_48069, c2_48070, ({ const Value t96519 = self; ({ const Value t96520[] = {S37_48065, f3_48066}; invoke(t96519, NM(1411), SITE(62790), t96520, uint32_t(2)); }); }), ({ const Value t96521 = self; ({ const Value t96522[] = {S37_48065, t_48067}; invoke(t96521, NM(1411), SITE(62791), t96522, uint32_t(2)); }); })}; invoke(t96517, NM(47), SITE(62792), t96518, uint32_t(7)); }); });
return undefined;
}
// ticks 4440
Value w6826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S37_48178 = c[0]; Value r_48179 = c[1]; Value t96702 = c[2]; if (t96702.undef()) t96702 = Value(object()); Value o_48180 = t96702; 
(void)({ const Value t96703[] = {S37_48178, r_48179, ({ Obj* t96704 = object(2); copyInto(t96704, o_48180); t96704->put(NM(154), ({ const Value t96706 = ({ const Value t96705 = get(o_48180, NM(154), SITE(62927)); truthy(t96705) ? t96705 : listed({TX(1411), TX(1411), TX(5822)}); }); ({ const Value t96707[] = {Value(function(w6827, "", 1, {self}, 2))}; invoke(t96706, NM(16), SITE(62928), t96707, uint32_t(1)); }); })); Value{t96704}; })}; call(superGet(HOMECLASS, NM(2566), false, self), self, t96703, uint32_t(3)); });
return undefined;
}
// live 5243
Value w6901(const Call& c) { Globals& G = *now_; (void)c;     Value p_48535 = c[0]; Value S37_48536 = c[1]; Value D10_48537 = c[2]; Value v_48538 = c[3]; 
(void)({ const Value t97962 = p_48535; ({ const Value t97963[] = {get(v_48538, NM(35), SITE(63708)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t97964 = v_48538; ({ const Value t97965[] = {TX(5701), TX(6066)}; invoke(t97964, NM(254), SITE(63709), t97965, uint32_t(2)); }); }), ({ Obj* t97966 = object(2); copyInto(t97966, G.SANS_130); t97966->put(NM(2518), Value(17.0)); Value{t97966}; })}; invoke(t97962, NM(2565), SITE(63710), t97963, uint32_t(6)); }); });
(void)({ const Value t97967 = p_48535; ({ const Value t97968[] = {get(v_48538, NM(927), SITE(63711)), Value((-21.0)), Value(49.8), Value(11.5), TX(5701), ({ Obj* t97969 = object(2); copyInto(t97969, G.SANS_130); t97969->put(NM(2518), Value(34.0)); Value{t97969}; })}; invoke(t97967, NM(2565), SITE(63712), t97968, uint32_t(6)); }); });
(void)({ const Value t97970 = p_48535; ({ const Value t97971[] = {get(v_48538, NM(2574), SITE(63713)), Value((-21.0)), Value(60.0), Value(6.0), TX(6064), made(SHAPE(1162), {Value(1.0), Value(34.0)})}; invoke(t97970, NM(37), SITE(63714), t97971, uint32_t(6)); }); });
(void)({ const Value t97972 = p_48535; ({ const Value t97973[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t97974[] = {get(v_48538, NM(147), SITE(63715))}; call(G.oilP_118, undefined, t97974, uint32_t(1)); }), TX(5393)}; invoke(t97972, NM(2571), SITE(63716), t97973, uint32_t(7)); }); });
(void)({ const Value t97975 = p_48535; ({ const Value t97976[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t97977[] = {get(v_48538, NM(147), SITE(63717))}; call(G.water_120, undefined, t97977, uint32_t(1)); }), TX(5393)}; invoke(t97975, NM(2571), SITE(63718), t97976, uint32_t(7)); }); });
(void)({ const Value t97978 = p_48535; ({ const Value t97979[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t97980[] = {get(v_48538, NM(147), SITE(63719)), D10_48537}; call(G.fuel_121, undefined, t97980, uint32_t(2)); }), TX(5393)}; invoke(t97978, NM(2571), SITE(63720), t97979, uint32_t(7)); }); });
(void)({ const Value t97981 = p_48535; ({ const Value t97982[] = {Value((-36.0)), Value(0.0), ({ const Value t97983 = p_48535; ({ const Value t97984[] = {S37_48536, get(v_48538, NM(0), SITE(63721))}; invoke(t97983, NM(1411), SITE(63722), t97984, uint32_t(2)); }); }), TX(5252), Value(66.0), Value(5.4), TX(6067), Value(16.0)}; invoke(t97981, NM(579), SITE(63723), t97982, uint32_t(8)); }); });
(void)({ const Value t97985 = p_48535; ({ const Value t97986[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5729)}; invoke(t97985, NM(246), SITE(63724), t97986, uint32_t(4)); }); });
(void)({ const Value t97987 = p_48535; ({ const Value t97988[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5572)}; invoke(t97987, NM(47), SITE(63725), t97988, uint32_t(5)); }); });
return undefined;
}
// function 6068
Value w6985(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_48922 = c.fn->held_()[0]; const Value S37_48923 = c.fn->held_()[1];  Value i_48928 = c[0]; Value f3_48929 = c[1]; 
return ({ const Value t99154 = self; ({ const Value t99155[] = {p_48922, f3_48929, (({ double t99156 = (num(f3_48929) * num(get(S37_48923, NM(303), SITE(64478)))); less(Value(t99156), get(S37_48923, NM(1126), SITE(64479)), 3); }) ? TX(6282) : TX(6283))}; invoke(t99154, NM(1626), SITE(64480), t99155, uint32_t(3)); }); });
}
// wear 6771
Value w7052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49272 = c[0]; Value a2_49273 = restArgs(c, 1); 
(void)({ const Value t100121 = x_49272; invoke(t100121, NM(31), SITE(65344), nullptr, uint32_t(0)); });
(void)({ const Value t100122 = TX(1919); set(x_49272, NM(33), t100122, SITE(65345)); t100122; });
(void)({ const double t100123 = (4.0 * num(get(get(self, NM(77), SITE(65346)), NM(232), SITE(65347)))); set(x_49272, NM(34), Value(t100123), SITE(65348)); t100123; });
(void)({ Arr* t100124 = array(2); t100124->push(x_49272); spread(t100124, a2_49273); const Value t100124r = call(G.wear_76, undefined, t100124->a, uint32_t(t100124->n)); keep(t100124); t100124r; });
(void)({ const Value t100125 = x_49272; invoke(t100125, NM(38), SITE(65349), nullptr, uint32_t(0)); });
return undefined;
}
// TEMPS 6994
Value w7088(const Call& c) { (void)c;     Value p_49418 = c[0]; Value v_49419 = c[1]; Value x_49420 = c[2]; Value y_49421 = c[3]; Value w_49422 = c[4]; Value col_49423 = c[5]; Value dim15_49424 = c[6]; Value t100365 = c[7]; if (t100365.undef()) t100365 = Value(2.5); Value gap3_49425 = t100365; 
(void)({ const Value t100366 = listed({listed({TX(5660), Value(((num(get(v_49419, NM(1497), SITE(65572))) - 40.0) / 90.0)), Value(less(get(v_49419, NM(1497), SITE(65573)), Value(116.0), 1))}), listed({TX(5661), Value(((num(get(v_49419, NM(2379), SITE(65574))) - 40.0) / 110.0)), Value(less(get(v_49419, NM(2379), SITE(65575)), Value(135.0), 1))}), listed({TX(227), get(v_49419, NM(457), SITE(65576)), Value(less(get(v_49419, NM(457), SITE(65577)), Value(0.1), 0))})}); ({ const Value t100367[] = {Value(function(w7089, "", 2, {p_49418, x_49420, y_49421, gap3_49425, dim15_49424, w_49422, col_49423}, 2))}; invoke(t100366, NM(21), SITE(65578), t100367, uint32_t(1)); }); });
return undefined;
}
// shine 7670
Value w7162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49719 = c[0]; Value glow4_49720 = c[1]; Value D10_49721 = c[2]; 
if (!less(glow4_49720, Value(0.02), 1)) {
return undefined;
}
Value l_49722 = ({ const Value t100991 = ({ const Value t100989 = get(self, NM(186), SITE(66172)); ({ const Value t100990[] = {Value(function(w7163, "", 1, {}, 2))}; invoke(t100989, NM(52), SITE(66173), t100990, uint32_t(1)); }); }); ({ const Value t100992[] = {Value(function(w7164, "", 1, {}, 2))}; invoke(t100991, NM(16), SITE(66174), t100992, uint32_t(1)); }); });
if (truthy(({ const Value t100993 = D10_49721; !truthy(t100993) ? t100993 : Value(!truthy(get(D10_49721, NM(568), SITE(66175)))); }))) {
(void)({ const Value t100994 = l_49722; ({ const Value t100995[] = {listed({get(D10_49721, NM(7), SITE(66176)), Value((-num(get(D10_49721, NM(8), SITE(66177))))), get(D10_49721, NM(152), SITE(66178)), ({ const Value t101004 = ({ const Value t101003 = ({ Value t100997; t100997 = ({ const Value t100998 = element(get(self, NM(186), SITE(66179)), 0.0); if (t100998.none()) goto L100996; get(t100998, NM(140), SITE(66180)); }); L100996: t100997; }); truthy(t101003) ? t101003 : ({ Value t101000; t101000 = ({ const Value t101002 = ({ const Value t101001 = element(get(self, NM(186), SITE(66181)), 0.0); if (t101001.none()) goto L100999; get(t101001, NM(2614), SITE(66182)); }); if (t101002.none()) goto L100999; element(t101002, 0.0); }); L100999: t101000; }); }); truthy(t101004) ? t101004 : TX(6281); })})}; invoke(t100994, NM(2), SITE(66183), t100995, uint32_t(1)); }); });
}
(void)({ const Value t101005 = x_49719; invoke(t101005, NM(31), SITE(66184), nullptr, uint32_t(0)); });
(void)({ const Value t101006 = TX(6360); set(x_49719, NM(235), t101006, SITE(66185)); t101006; });
for (Walk t101007(l_49722); t101007.next();) { const Value t101008 = listOf(t101007.now()); Value X_49725 = element(t101008, 0.0); Value Y_49726 = element(t101008, 1.0); Value r_49727 = element(t101008, 2.0); Value n3_49728 = element(t101008, 3.0);
{
Value q2_49729 = ({ const Value t101009[] = {n3_49728}; call(G.rgb_156, undefined, t101009, uint32_t(1)); }); Value y_49730 = add(Y_49726, Value((num(r_49727) * 0.22))); double R4_49731 = (num(r_49727) * 1.9); Value g_49732 = ({ const Value t101010 = x_49719; ({ const Value t101011[] = {X_49725, y_49730, Value((num(r_49727) * 0.7)), X_49725, y_49730, Value(R4_49731)}; invoke(t101010, NM(42), SITE(66186), t101011, uint32_t(6)); }); });
for (Walk t101012(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t101012.next();) { const Value t101013 = listOf(t101012.now()); Value at15_49733 = element(t101013, 0.0); Value a2_49734 = element(t101013, 1.0);
(void)({ const Value t101014 = g_49732; ({ const Value t101015[] = {at15_49733, ({ const Value t101016[] = {q2_49729, Value((num(a2_49734) * num(glow4_49720)))}; call(G.css_157, undefined, t101016, uint32_t(2)); })}; invoke(t101014, NM(43), SITE(66187), t101015, uint32_t(2)); }); });
}
(void)({ const Value t101017 = x_49719; invoke(t101017, NM(31), SITE(66188), nullptr, uint32_t(0)); });
(void)({ const Value t101018 = x_49719; invoke(t101018, NM(174), SITE(66189), nullptr, uint32_t(0)); });
(void)({ const Value t101019 = x_49719; ({ const Value t101020[] = {Value((num(X_49725) - R4_49731)), Value((num(Y_49726) - (num(r_49727) * 1.36))), Value((2.0 * R4_49731)), Value((num(r_49727) * 3.6))}; invoke(t101019, NM(229), SITE(66190), t101020, uint32_t(4)); }); });
(void)({ const Value t101021 = x_49719; invoke(t101021, NM(305), SITE(66191), nullptr, uint32_t(0)); });
(void)({ const Value t101022 = g_49732; set(x_49719, NM(25), t101022, SITE(66192)); t101022; });
(void)({ const Value t101023 = x_49719; invoke(t101023, NM(174), SITE(66193), nullptr, uint32_t(0)); });
(void)({ const Value t101024 = x_49719; ({ const Value t101025[] = {X_49725, y_49730, Value(R4_49731), Value(0.0), Value(G.TAU3_151)}; invoke(t101024, NM(190), SITE(66194), t101025, uint32_t(5)); }); });
(void)({ const Value t101026 = x_49719; invoke(t101026, NM(176), SITE(66195), nullptr, uint32_t(0)); });
(void)({ const Value t101027 = x_49719; invoke(t101027, NM(38), SITE(66196), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101028 = x_49719; invoke(t101028, NM(38), SITE(66197), nullptr, uint32_t(0)); });
return undefined;
}
// step 7840
Value w7187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_49897 = c[0]; Value dt_49898 = c[1]; 
Value on13_49899 = ({ const Value t101347[] = {t_49897}; call(G.lit_198, undefined, t101347, uint32_t(1)); });
if (truthy(get(self, NM(1299), SITE(66477)))) {
{
(void)({ const Value t101348 = on13_49899; set(self, NM(126), t101348, SITE(66478)); t101348; });
}
} else {
if (truthy(({ const Value t101349 = on13_49899; !truthy(t101349) ? t101349 : Value(!truthy(get(self, NM(126), SITE(66479)))); }))) {
(void)({ const double t101350 = 1.5; set(self, NM(638), Value(t101350), SITE(66480)); t101350; });
}
}
(void)({ const Value t101351 = on13_49899; set(self, NM(126), t101351, SITE(66481)); t101351; });
if (less(get(self, NM(638), SITE(66482)), Value(0.0), 1)) {
(void)({ const Value t101352 = self; const Value t101354 = get(t101352, NM(638), SITE(66483)); const double t101355 = (num(t101354) - num(dt_49898)); set(t101352, NM(638), Value(t101355), SITE(66484)); t101355; });
}
double sw_49900 = (less(get(self, NM(638), SITE(66486)), Value(0.3), 1) ? std::sin((num(({ const Value t101356[] = {Value(((1.5 - num(get(self, NM(638), SITE(66485)))) / 1.2))}; call(G.clamp3_152, undefined, t101356, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_49901 = ({ const Value t101357 = get(self, NM(1299), SITE(66487)); truthy(t101357) ? t101357 : Value(less(dt_49898, Value(0.3), 1)); });
(void)({ const double t101358 = 0.0; set(self, NM(1299), Value(t101358), SITE(66488)); t101358; });
(void)({ const Value t101359 = self; const Value t101361 = get(t101359, NM(105), SITE(66489)); const Value t101362 = add(t101361, Value(((std::fabs(num(({ const Value t101363 = get(t_49897, NM(1891), SITE(66490)); truthy(t101363) ? t101363 : Value(0.0); }))) * num(dt_49898)) / 3600.0))); set(t101359, NM(105), t101362, SITE(66491)); t101362; });
Value v_49902 = get(self, NM(182), SITE(66492));
for (Walk t101364(get(self, NM(186), SITE(66493))); t101364.next();) { Value c2_49905 = t101364.now();
{
if (!truthy(get(c2_49905, NM(182), SITE(66494)))) {
continue;
}
if (truthy(get(c2_49905, NM(2025), SITE(66495)))) {
{
bool wheel6_49906 = (equal(get(c2_49905, NM(158), SITE(66496)), TX(5149)) && equal(get(c2_49905, NM(2561), SITE(66497)), TX(5167)));
Value aim2_49907 = (truthy(({ const Value t101367 = on13_49899; truthy(t101367) ? t101367 : Value(wheel6_49906); })) ? ({ const Value t101365 = c2_49905; ({ const Value t101366[] = {t_49897}; invoke(t101365, NM(182), SITE(66498), t101366, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t101368 = get(c2_49905, NM(638), SITE(66499)); !truthy(t101368) ? t101368 : Value(sw_49900); }))) {
(void)(aim2_49907 = Value(({ Value t101369 = aim2_49907; Jmax(num(t101369), (sw_49900 * num(get(c2_49905, NM(654), SITE(66500))))); })));
}
(void)(aim2_49907 = Value(({ Value t101370 = aim2_49907; Jmin(num(t101370), (num(get(c2_49905, NM(654), SITE(66501))) * 1.02)); })));
if (truthy(quick2_49901)) {
{
(void)({ const Value t101371 = aim2_49907; set(c2_49905, NM(2612), t101371, SITE(66502)); t101371; });
(void)({ const double t101372 = 0.0; set(c2_49905, NM(1011), Value(t101372), SITE(66503)); t101372; });
}
} else {
{
const Value t101375 = listOf(({ const Value t101374 = ({ Value t101373 = G.MOVE2_170; element(t101373, get(c2_49905, NM(2561), SITE(66504))); }); truthy(t101374) ? t101374 : get(G.MOVE2_170, NM(430), SITE(66505)); })); Value q2_49908 = element(t101375, 0.0); Value z_49909 = element(t101375, 1.0); double m3_49910 = std::ceil((Jmin(num(dt_49898), 0.1) / 0.008)); double e_49911 = (Jmin(num(dt_49898), 0.1) / m3_49910);
{ double i_49912 = 0.0;
for (; (i_49912 < m3_49910); (i_49912 = (i_49912 + 1.0))) {
{
(void)({ const Value t101377 = c2_49905; const Value t101379 = get(t101377, NM(1011), SITE(66506)); const Value t101380 = add(t101379, Value((({ double t101384 = ({ double t101382 = (num(q2_49908) * num(q2_49908)); (t101382 * ({ Value t101381 = aim2_49907; (num(t101381) - num(get(c2_49905, NM(2612), SITE(66507)))); })); }); (t101384 - ({ double t101383 = ((2.0 * num(z_49909)) * num(q2_49908)); (t101383 * num(get(c2_49905, NM(1011), SITE(66508)))); })); }) * e_49911))); set(t101377, NM(1011), t101380, SITE(66509)); t101380; });
(void)({ const Value t101385 = c2_49905; const Value t101387 = get(t101385, NM(2612), SITE(66510)); const Value t101388 = add(t101387, Value((num(get(c2_49905, NM(1011), SITE(66511))) * e_49911))); set(t101385, NM(2612), t101388, SITE(66512)); t101388; });
}
} }
if (!(std::fabs(num(get(c2_49905, NM(2612), SITE(66513)))) < 1000000.0)) {
{
(void)({ const Value t101389 = aim2_49907; set(c2_49905, NM(2612), t101389, SITE(66514)); t101389; });
(void)({ const double t101390 = 0.0; set(c2_49905, NM(1011), Value(t101390), SITE(66515)); t101390; });
}
}
}
}
}
} else {
{
Value aim2_49913 = (truthy(on13_49899) ? ({ const Value t101391[] = {({ const Value t101392 = c2_49905; ({ const Value t101393[] = {t_49897, get(self, NM(2271), SITE(66516))}; invoke(t101392, NM(182), SITE(66517), t101393, uint32_t(2)); }); }), element(get(c2_49905, NM(77), SITE(66518)), 0.0), element(get(c2_49905, NM(77), SITE(66519)), 1.0)}; call(G.clamp3_152, undefined, t101391, uint32_t(3)); }) : ({ const Value t101394 = get(c2_49905, NM(476), SITE(66520)); !t101394.none() ? t101394 : element(get(c2_49905, NM(77), SITE(66521)), 0.0); }));
if (truthy(({ const Value t101395 = get(c2_49905, NM(638), SITE(66522)); !truthy(t101395) ? t101395 : Value(sw_49900); }))) {
(void)(aim2_49913 = Value(({ Value t101397 = aim2_49913; Jmax(num(t101397), num(({ const Value t101396[] = {element(get(c2_49905, NM(77), SITE(66523)), 0.0), element(get(c2_49905, NM(77), SITE(66524)), 1.0), Value(sw_49900)}; call(G.mix2_153, undefined, t101396, uint32_t(3)); }))); })));
}
(void)({ const Value t101401 = (truthy(quick2_49901) ? aim2_49913 : ({ Value t101400 = get(c2_49905, NM(2612), SITE(66525)); add(t101400, Value(({ double t101399 = ({ Value t101398 = aim2_49913; (num(t101398) - num(get(c2_49905, NM(2612), SITE(66526)))); }); (t101399 * Jmin(1.0, (num(dt_49898) * num(get(c2_49905, NM(581), SITE(66527)))))); }))); })); set(c2_49905, NM(2612), t101401, SITE(66528)); t101401; });
}
}
}
}
double f3_49903 = (truthy(quick2_49901) ? 1.0 : Jmin(1.0, (num(dt_49898) * 14.0)));
(void)({ const Value t101402 = v_49902; const Value t101404 = get(t101402, NM(0), SITE(66529)); const Value t101405 = add(t101404, Value((({ Value t101407 = ({ const Value t101406 = get(t_49897, NM(0), SITE(66530)); truthy(t101406) ? t101406 : Value(0.0); }); (num(t101407) - num(get(v_49902, NM(0), SITE(66531)))); }) * f3_49903))); set(t101402, NM(0), t101405, SITE(66532)); t101405; });
double s2_49904 = ({ double t101409 = std::fabs(num(({ const Value t101408 = get(t_49897, NM(1891), SITE(66533)); truthy(t101408) ? t101408 : Value(0.0); }))); (t101409 * num(get(G.U_21, NM(158), SITE(66534)))); });
if ((std::fabs((s2_49904 - num(get(v_49902, NM(927), SITE(66535))))) > 0.62)) {
(void)({ const double t101410 = Jround(s2_49904); set(v_49902, NM(927), Value(t101410), SITE(66536)); t101410; });
}
(void)({ const Value t101411 = (equal(get(t_49897, NM(35), SITE(66539)), Value((-1.0))) ? TX(16) : (!truthy(get(t_49897, NM(35), SITE(66538))) ? TX(17) : Value(toStr(get(t_49897, NM(35), SITE(66537)))))); set(v_49902, NM(35), t101411, SITE(66540)); t101411; });
(void)({ const Value t101413 = ({ const Value t101412 = get(t_49897, NM(2572), SITE(66541)); !t101412.none() ? t101412 : Value(20.0); }); set(v_49902, NM(1497), t101413, SITE(66542)); t101413; });
(void)({ const Value t101415 = ({ const Value t101414 = get(t_49897, NM(2379), SITE(66543)); !t101414.none() ? t101414 : Value(20.0); }); set(v_49902, NM(2379), t101415, SITE(66544)); t101415; });
(void)({ const Value t101417 = ({ const Value t101416 = get(t_49897, NM(1978), SITE(66545)); truthy(t101416) ? t101416 : Value(0.0); }); set(v_49902, NM(1978), t101417, SITE(66546)); t101417; });
(void)({ const Value t101421 = ({ const Value t101418[] = {({ const Value t101419 = get(G.KIND_169, NM(457), SITE(66547)); ({ const Value t101420[] = {t_49897, get(self, NM(2271), SITE(66548))}; invoke(t101419, NM(182), SITE(66549), t101420, uint32_t(2)); }); })}; call(G.clamp3_152, undefined, t101418, uint32_t(1)); }); set(v_49902, NM(457), t101421, SITE(66550)); t101421; });
(void)({ const Value t101422 = get(self, NM(1126), SITE(66551)); set(v_49902, NM(1126), t101422, SITE(66552)); t101422; });
(void)({ const Value t101423 = get(self, NM(13), SITE(66553)); set(v_49902, NM(303), t101423, SITE(66554)); t101423; });
(void)({ const double t101424 = (less(get(G.U_21, NM(158), SITE(66555)), Value(1.0), 0) ? 220.0 : 350.0); set(v_49902, NM(2609), Value(t101424), SITE(66556)); t101424; });
(void)({ const Value t101425 = (less(get(t_49897, NM(2449), SITE(66559)), Value(0.0), 1) ? get(t_49897, NM(2449), SITE(66557)) : Value((num(get(self, NM(1126), SITE(66558))) * 0.985))); set(v_49902, NM(2070), t101425, SITE(66560)); t101425; });
return undefined;
}
// function 8379
Value w7256(const Call& c) { (void)c;     Value a2_50107 = c[0]; const Value t102118 = listOf(c[1]); Value g_50108 = element(t102118, 2.0); 
return add(a2_50107, g_50108);
}
// mixc 8392
Value w7258(const Call& c) { (void)c;     Value a2_50110 = c[0]; Value b_50111 = c[1]; Value k_50112 = c[2]; 
return ({ const Value t102119 = a2_50110; ({ const Value t102120[] = {Value(function(w7259, "", 2, {b_50111, k_50112}, 2))}; invoke(t102119, NM(16), SITE(67261), t102120, uint32_t(1)); }); });
}
// function 8392
Value w7259(const Call& c) { (void)c;   const Value b_50111 = c.fn->held_()[0]; const Value k_50112 = c.fn->held_()[1];  Value v_50113 = c[0]; Value i_50114 = c[1]; 
return add(v_50113, Value(((num(element(b_50111, i_50114)) - num(v_50113)) * num(k_50112))));
}
// r 11420
Value f7460(double n3_51040, Value sd_51037, Value i_51034) { Globals& G = *now_; 
return ({ const Value t103665[] = {sd_51037, Value((2600.0 + n3_51040)), i_51034}; call(G.hash_228, undefined, t103665, uint32_t(3)); });
}
// list 11475
Value w7467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51084 = c[0]; Value b_51085 = c[1]; 
Value out10_51086 = Value(array()); Value w_51087 = get(self, NM(4), SITE(68477));
if (((({ Value t103732 = get(self, NM(120), SITE(68478)); !equal(t103732, ({ 0.0; undefined; })); }) && less(a2_51084, get(self, NM(120), SITE(68479)), 3)) && less(b_51085, get(self, NM(121), SITE(68480)), 2))) {
{
for (Walk t103733(get(self, NM(198), SITE(68481))); t103733.next();) { Value q2_51091 = t103733.now();
if ((less(({ Value t103735 = get(q2_51091, NM(77), SITE(68482)); add(t103735, ({ const Value t103734[] = {q2_51091}; call(G.wide_476, undefined, t103734, uint32_t(1)); })); }), a2_51084, 1) && less(Value(({ Value t103737 = get(q2_51091, NM(77), SITE(68483)); (num(t103737) - num(({ const Value t103736[] = {q2_51091}; call(G.wide_476, undefined, t103736, uint32_t(1)); }))); })), b_51085, 0))) {
(void)({ const Value t103738 = out10_51086; ({ const Value t103739[] = {q2_51091}; invoke(t103738, NM(2), SITE(68484), t103739, uint32_t(1)); }); });
}
}
return out10_51086;
}
}
double a0_51088 = (num(a2_51084) - 3000.0); Value b0_51089 = add(b_51085, Value(3000.0)); Value l_51090 = Value(array());
{ double i_51092 = std::floor(((a0_51088 - 12000.0) / G.CELL3_471));
for (; ({ double t103742 = i_51092; (t103742 <= ({ Value t103741 = add(b0_51089, Value(12000.0)); (num(t103741) / G.CELL3_471); })); }); (i_51092 = (i_51092 + 1.0))) {
{
Value q2_51093 = ({ const Value t103743 = self; ({ const Value t103744[] = {Value(i_51092)}; invoke(t103743, NM(1626), SITE(68485), t103744, uint32_t(1)); }); });
if (truthy(({ const Value t103750 = ({ const Value t103747 = q2_51093; !truthy(t103747) ? t103747 : Value(less(({ Value t103746 = get(q2_51093, NM(77), SITE(68486)); add(t103746, ({ const Value t103745[] = {q2_51093}; call(G.wide_476, undefined, t103745, uint32_t(1)); })); }), Value(a0_51088), 1)); }); !truthy(t103750) ? t103750 : Value(less(Value(({ Value t103749 = get(q2_51093, NM(77), SITE(68487)); (num(t103749) - num(({ const Value t103748[] = {q2_51093}; call(G.wide_476, undefined, t103748, uint32_t(1)); }))); })), b0_51089, 0)); }))) {
(void)({ const Value t103751 = l_51090; ({ const Value t103752[] = {q2_51093}; invoke(t103751, NM(2), SITE(68488), t103752, uint32_t(1)); }); });
}
}
} }
for (Walk t103753(({ const Value t103754 = w_51087; ({ const Value t103755[] = {Value((a0_51088 - 700.0)), add(b0_51089, Value(700.0)), TX(194)}; invoke(t103754, NM(74), SITE(68489), t103755, uint32_t(3)); }); })); t103753.next();) { Value i_51094 = t103753.now();
if ((equal(get(i_51094, NM(110), SITE(68490)), TX(203)) && !truthy(get(get(w_51087, NM(78), SITE(68491)), NM(874), SITE(68492))))) {
{
Value q2_51095 = ({ const Value t103756 = self; ({ const Value t103757[] = {i_51094}; invoke(t103756, NM(2711), SITE(68493), t103757, uint32_t(1)); }); });
if (truthy(q2_51095)) {
(void)({ const Value t103758 = l_51090; ({ const Value t103759[] = {q2_51095}; invoke(t103758, NM(2), SITE(68494), t103759, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t103760 = l_51090; ({ const Value t103761[] = {Value(function(w7468, "", 2, {}, 2))}; invoke(t103760, NM(67), SITE(68495), t103761, uint32_t(1)); }); });
(void)({ const Value t103766 = ({ const Value t103764 = ({ const Value t103762 = l_51090; ({ const Value t103763[] = {Value(function(w7469, "", 2, {l_51090}, 2))}; invoke(t103762, NM(52), SITE(68496), t103763, uint32_t(1)); }); }); ({ const Value t103765[] = {Value(function(w7471, "", 2, {}, 2))}; invoke(t103764, NM(67), SITE(68497), t103765, uint32_t(1)); }); }); set(self, NM(198), t103766, SITE(68498)); t103766; });
(void)({ const double t103767 = a0_51088; set(self, NM(120), Value(t103767), SITE(68499)); t103767; });
(void)({ const Value t103768 = b0_51089; set(self, NM(121), t103768, SITE(68500)); t103768; });
return ({ const Value t103769 = self; ({ const Value t103770[] = {a2_51084, b_51085}; invoke(t103769, NM(74), SITE(68501), t103770, uint32_t(2)); }); });
}
// sun 11813
Value w7484(const Call& c) { (void)c;   const Value K_51158 = c.fn->held_()[0];  Value q2_51160 = c[0]; 
return ({ const Value t103896 = K_51158; ({ const Value t103897[] = {({ const Value t103898 = K_51158; ({ const Value t103899[] = {({ const Value t103900 = get(K_51158, NM(186), SITE(68624)); ({ const Value t103901[] = {q2_51160}; invoke(t103900, NM(394), SITE(68625), t103901, uint32_t(1)); }); }), get(get(K_51158, NM(186), SITE(68626)), NM(78), SITE(68627)), Value(0.14)}; invoke(t103898, NM(249), SITE(68628), t103899, uint32_t(3)); }); })}; invoke(t103896, NM(248), SITE(68629), t103897, uint32_t(1)); }); });
}
// function 12250
Value w7532(const Call& c) { Globals& G = *now_; (void)c;   const Value world_51427 = c.fn->held_()[0];  Value q2_51513 = c[0]; 
return ({ const Value t104789[] = {world_51427, element(q2_51513, 2.0)}; call(G.far2_505, undefined, t104789, uint32_t(2)); });
}
// species 13375
Value w7622(const Call& c) { (void)c;     Value r_52049 = c[0]; 
return (less(r_52049, Value(0.8), 0) ? listed({TX(86), Value(7.0), Value(13.0)}) : listed({TX(92), Value(1.5), Value(3.0)}));
}
// japan 13483
Value w7642(const Call& c) { Globals& G = *now_; (void)c;     Value i_52080 = c[0]; 
return (equal(get(i_52080, NM(116), SITE(70139)), TX(130)) ? TX(2) : (equal(get(i_52080, NM(393), SITE(70138)), TX(890)) ? (truthy(Jmod(num(({ const Value t106253 = get(i_52080, NM(494), SITE(70137)); !t106253.none() ? t106253 : Value(0.0); })), 2.0)) ? TX(39) : TX(2034)) : ({ const Value t106255 = ({ const Value t106254[] = {i_52080, listed({listed({TX(2034), G.RICE_599}), listed({TX(39), G.TILES_600})})}; call(G.second_601, undefined, t106254, uint32_t(2)); }); truthy(t106255) ? t106255 : TX(2); })));
}
// bandsOf 13500
Value w7648(const Call& c) { Globals& G = *now_; (void)c;     Value w_52088 = c[0]; Value s2_52089 = c[1]; 
return ({ const Value t106286 = ({ Value t106285 = G.BANDS_609; element(t106285, ({ const Value t106284[] = {w_52088, s2_52089}; call(G.peopleAt_302, undefined, t106284, uint32_t(2)); })); }); truthy(t106286) ? t106286 : get(G.BANDS_609, NM(2716), SITE(70152)); });
}
// function 14483
Value w7770(const Call& c) { Globals& G = *now_; (void)c;   const Value green4_52630 = c.fn->held_()[0]; const Value lo_52659 = c.fn->held_()[1]; const Value hi_52660 = c.fn->held_()[2]; const Value i_52618 = c.fn->held_()[3]; const Value k_52661 = c.fn->held_()[4]; const Value K_52617 = c.fn->held_()[5]; const Value P15_52620 = c.fn->held_()[6]; const double h4_52621 = num(c.fn->held_()[7]); const double peak3_52623 = num(c.fn->held_()[8]); const double W9_52622 = num(c.fn->held_()[9]);  Value a3_52662 = c[0]; 
return Value(({ double t107846 = f7761(a3_52662, K_52617, i_52618, P15_52620); (t107846 + ({ double t107845 = ({ double t107841 = f7767(a3_52662, h4_52621, i_52618, K_52617, P15_52620, peak3_52623, W9_52622); (t107841 - f7761(a3_52662, K_52617, i_52618, P15_52620)); }); (t107845 * num(({ const Value t107842[] = {add(lo_52659, Value(({ double t107844 = (num(hi_52660) - num(lo_52659)); (t107844 * (0.5 + (0.9 * num(({ const Value t107843[] = {get(i_52618, NM(131), SITE(71150)), k_52661, Value((num(a3_52662) / 60.0))}; call(G.noise_229, undefined, t107843, uint32_t(3)); }))))); })))}; call(G.clamp4_224, undefined, t107842, uint32_t(1)); }))); })); }));
}
// has 17617
Value w7985(const Call& c) { (void)c;     Value R4_54312 = c[0]; 
return get(R4_54312, NM(2721), SITE(74399));
}
// function 18588
Value w8047(const Call& c) { (void)c;     Value e_54500 = c[0]; 
return Value((less(get(e_54500, NM(348), SITE(74608)), Value(250.0), 1) && less(get(e_54500, NM(348), SITE(74609)), Value(285.0), 0)));
}
// canoes 18933
Value w8083(const Call& c) { Globals& G = *now_; (void)c;     Value K_54714 = c[0]; Value q2_54715 = c[1]; Value T5_54716 = c[2]; 
Value P15_54717 = f128(K_54714, T5_54716, undefined);
{ double e_54718 = 0.0;
for (; (e_54718 < 4.0); (e_54718 = (e_54718 + 1.0))) {
{
double b_54719 = (0.5 + (e_54718 * 0.55));
(void)({ const Value t113589 = P15_54717; ({ const Value t113590[] = {listed({listed({Value((-3.6)), Value((b_54719 + 0.15))}), listed({Value((-3.0)), Value(b_54719)}), listed({Value(2.8), Value(b_54719)}), listed({Value(3.4), Value((b_54719 + 0.15))}), listed({Value(2.8), Value((b_54719 + 0.34))}), listed({Value((-3.0)), Value((b_54719 + 0.34))})}), ({ Value t113591 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t113591, e_54718); })}; invoke(t113589, NM(260), SITE(74932), t113590, uint32_t(2)); }); });
}
} }
(void)({ const Value t113592 = P15_54717; ({ const Value t113593[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P15_54717, NM(254), SITE(74933)), Value(1.3)}; invoke(t113592, NM(261), SITE(74934), t113593, uint32_t(3)); }); });
if (truthy(({ const Value t113596 = ({ const Value t113594[] = {K_54714}; call(G.out_742, undefined, t113594, uint32_t(1)); }); !truthy(t113596) ? t113596 : ({ const Value t113595[] = {K_54714}; call(G.warm3_743, undefined, t113595, uint32_t(1)); }); }))) {
{ double e_54720 = 0.0;
for (; (e_54720 < 3.0); (e_54720 = (e_54720 + 1.0))) {
(void)({ const Value t113598 = K_54714; ({ const Value t113599[] = {({ Value t113600 = add(get(q2_54715, NM(77), SITE(74935)), Value(4.6)); add(t113600, Value((e_54720 * 1.3))); }), get(q2_54715, NM(133), SITE(74936)), ({ Obj* t113601 = object(5); copyInto(t113601, ({ const Value t113602 = K_54714; ({ const Value t113603[] = {({ Value t113604 = get(q2_54715, NM(135), SITE(74937)); add(t113604, Value(e_54720)); })}; invoke(t113602, NM(368), SITE(74938), t113603, uint32_t(1)); }); })); t113601->put(NM(86), TX(6679)); t113601->put(NM(57), TX(990)); t113601->put(NM(139), Value((truthy(double(i32(e_54720) & i32(1.0))) ? (-1.0) : 1.0))); t113601->put(NM(158), Value(((e_54720 == 2.0) ? 0.7 : 1.0))); Value{t113601}; })}; invoke(t113598, NM(151), SITE(74939), t113599, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 20528
Value w8157(const Call& c) { Globals& G = *now_; (void)c;   const double sun_55081 = num(c.fn->held_()[0]); const Value a2_55077 = c.fn->held_()[1]; const Value b_55078 = c.fn->held_()[2]; const double t_55079 = num(c.fn->held_()[3]); const double grey2_55082 = num(c.fn->held_()[4]); const Value wet7_55080 = c.fn->held_()[5];  Value k_55083 = c[0]; 
return Value(({ double t114533 = (sun_55081 * num(({ const Value t114529[] = {element(a2_55077, k_55083), element(b_55078, k_55083), Value(t_55079)}; call(G.mix3_225, undefined, t114529, uint32_t(3)); }))); (t114533 + (grey2_55082 * num(({ const Value t114530[] = {({ Value t114531 = G.CLOUDY_784; element(t114531, (num(k_55083) - 1.0)); }), ({ Value t114532 = G.RAIN_785; element(t114532, (num(k_55083) - 1.0)); }), wet7_55080}; call(G.mix3_225, undefined, t114530, uint32_t(3)); })))); }));
}
// in 22446
Value w8253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55391 = c[0]; Value b_55392 = c[1]; 
return add(a2_55391, Value(({ double t115204 = (num(b_55392) - num(a2_55391)); (t115204 * num(({ const Value t115203 = self; invoke(t115203, NM(1295), SITE(76037), nullptr, uint32_t(0)); }))); })));
}
// band 23958
Value w8410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56203 = c[0]; 
Value w_56204 = ({ const Value t117218 = self; ({ const Value t117219[] = {o_56203}; invoke(t117218, NM(934), SITE(78091), t117219, uint32_t(1)); }); });
return (truthy(({ const Value t117223 = w_56204; !truthy(t117223) ? t117223 : Value(less(element(w_56204, 0.0), Value(4.0), 0)); })) ? ({ Obj* t117220 = object(4); t117220->put(NM(581), get(self, NM(550), SITE(78092))); copyInto(t117220, ({ const Value t117221 = self; ({ const Value t117222[] = {element(w_56204, 0.0), element(w_56204, 1.0)}; invoke(t117221, NM(1196), SITE(78093), t117222, uint32_t(2)); }); })); t117220->put(NM(1166), element(w_56204, 0.0)); t117220->put(NM(1167), element(w_56204, 1.0)); Value{t117220}; }) : null);
}
// hits 24206
Value w8432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56353 = c[0]; Value me_56354 = c[1]; Value t117621 = c[2]; if (t117621.undef()) t117621 = ({ const Value t117622 = get(get(self, NM(550), SITE(78516)), NM(4), SITE(78517)); ({ const Value t117623[] = {get(o_56353, NM(77), SITE(78518)), get(o_56353, NM(53), SITE(78519)), get(o_56353, NM(139), SITE(78520))}; invoke(t117622, NM(133), SITE(78521), t117623, uint32_t(3)); }); }); Value z_56355 = t117621; Value t117624 = c[3]; if (t117624.undef()) t117624 = Value(0.1); Value air_56356 = t117624; 
Value h4_56357 = add(({ const Value t117625[] = {o_56353}; call(G.halfOf_957, undefined, t117625, uint32_t(1)); }), air_56356);
return Value((({ Value t117626 = add(z_56355, h4_56357); less(t117626, get(me_56354, NM(120), SITE(78522)), 1); }) && ({ double t117627 = (num(z_56355) - num(h4_56357)); less(Value(t117627), get(me_56354, NM(121), SITE(78523)), 0); })));
}
// shoulder 26265
Value w8604(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(644), {listed({Value(0.08), Value(0.2)}), G.E_1020, Value(0.06)});
}
// read 26276
Value w8615(const Call& c) { Globals& G = *now_; (void)c;     Value t_57174 = c[0]; 
return made(SHAPE(1416), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t120361[] = {Value((num(t_57174) * 0.7))}; call(G.sin2_1006, undefined, t120361, uint32_t(1)); })))))});
}
// torque 26342
Value w8656(const Call& c) { Globals& G = *now_; (void)c;     Value t_57223 = c[0]; 
double u_57224 = (0.5 - (0.5 * num(({ const Value t120437[] = {Value((num(t_57223) * 3.0))}; call(G.cos2_1007, undefined, t120437, uint32_t(1)); }))));
return made(SHAPE(1423), {Value(0.5), Value((0.2 + (0.1 * u_57224))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_57224)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// sunbathe 26348
Value w8659(const Call& c) { (void)c;     Value t_57227 = c[0]; 
return made(SHAPE(1453), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// function 27285
Value w8665(const Call& c) { (void)c;   const Value q2_57250 = c.fn->held_()[0]; const Value k_57245 = c.fn->held_()[1];  Value v_57252 = c[0]; Value i_57253 = c[1]; 
return Value(Jround(num(add(v_57252, Value(((num(element(q2_57250, i_57253)) - num(v_57252)) * num(k_57245)))))));
}
// ready 29275
Value w8693(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57410 = c[0]; 
if (!truthy(get(q2_57410, NM(1241), SITE(81635)))) {
{
(void)({ const double t120728 = 1.0; set(q2_57410, NM(1241), Value(t120728), SITE(81636)); t120728; });
(void)({ const Value t120732 = ({ const Value t120729[] = {(truthy(get(q2_57410, NM(809), SITE(81639))) ? ({ const Value t120730[] = {get(q2_57410, NM(798), SITE(81637)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_1091, undefined, t120730, uint32_t(5)); }) : ({ const Value t120731[] = {get(q2_57410, NM(798), SITE(81638)), Value(0.55)}; call(G.smooth_1043, undefined, t120731, uint32_t(2)); }))}; call(G.P6_1088, undefined, t120729, uint32_t(1)); }); set(q2_57410, NM(631), t120732, SITE(81640)); t120732; });
(void)({ const Value t120736 = ({ const Value t120733[] = {(truthy(get(q2_57410, NM(809), SITE(81643))) ? ({ const Value t120734[] = {get(q2_57410, NM(136), SITE(81641)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_1091, undefined, t120734, uint32_t(5)); }) : ({ const Value t120735[] = {get(q2_57410, NM(136), SITE(81642)), Value(0.55)}; call(G.smooth_1043, undefined, t120735, uint32_t(2)); }))}; call(G.P6_1088, undefined, t120733, uint32_t(1)); }); set(q2_57410, NM(799), t120736, SITE(81644)); t120736; });
(void)({ const Value t120739 = ({ const Value t120737[] = {({ const Value t120738[] = {get(q2_57410, NM(2875), SITE(81645)), Value(0.55)}; call(G.smooth_1043, undefined, t120738, uint32_t(2)); })}; call(G.P6_1088, undefined, t120737, uint32_t(1)); }); set(q2_57410, NM(215), t120739, SITE(81646)); t120739; });
(void)({ const Value t120741 = ({ const Value t120740[] = {get(q2_57410, NM(674), SITE(81647))}; call(G.P6_1088, undefined, t120740, uint32_t(1)); }); set(q2_57410, NM(298), t120741, SITE(81648)); t120741; });
(void)({ const Value t120744 = ({ const Value t120743 = get(q2_57410, NM(809), SITE(81649)); !truthy(t120743) ? t120743 : ({ const Value t120742[] = {G.RUFF_1097}; call(G.P6_1088, undefined, t120742, uint32_t(1)); }); }); set(q2_57410, NM(115), t120744, SITE(81650)); t120744; });
}
}
return q2_57410;
}
// function 29988
Value w8711(const Call& c) { (void)c;     Value p_57468 = c[0]; 
return element(p_57468, 1.0);
}
// function 30910
Value w8809(const Call& c) { (void)c;     Value a2_57833 = c[0]; 
return get(a2_57833, NM(1005), SITE(82226));
}
// function 31722
Value w8866(const Call& c) { (void)c;     Value v_58124 = c[0]; 
return Value((num(v_58124) * 0.95));
}
// function 32556
Value w8933(const Call& c) { (void)c;   const Value t_58427 = c.fn->held_()[0];  Value e_58428 = c[0]; 
return Value(({ Value t123737 = get(e_58428, NM(107), SITE(83821)); f779(t123737, get(t_58427, NM(107), SITE(83822)), Value(0.05), Value(0.05)); }));
}
// heard 37801
bool f9067(Value S37_58825) { 
return less(get(get(S37_58825, NM(966), SITE(85385)), NM(974), SITE(85386)), Value(0.5), 1);
}
// function 38145
Value w9107(const Call& c) { (void)c;   const Value S37_58932 = c.fn->held_()[0];  Value a2_58940 = c[0]; 
return ({ const Value t126571 = a2_58940; ({ const Value t126572[] = {({ const Value t126573 = S37_58932; ({ const Value t126574[] = {TX(65), TX(1015), TX(807), TX(861)}; invoke(t126573, NM(946), SITE(85882), t126574, uint32_t(4)); }); }), Value(5.0)}; invoke(t126571, NM(949), SITE(85883), t126572, uint32_t(2)); }); });
}
// out 39066
static Sleeper g9137(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t126947 = c[0]; if (t126947.undef()) t126947 = Value(0.0); Value side7_59053 = t126947; Value t126948 = c[1]; if (t126948.undef()) t126948 = Value(object()); Value o_59054 = t126948; 
{ double n3_59055 = 0.0;
for (; (n3_59055 < 3.0); (n3_59055 = (n3_59055 + 1.0))) {
{
const Value t126950 = listOf(get(get(self, NM(896), SITE(86195)), NM(337), SITE(86196))); Value a2_59056 = element(t126950, 0.0); Value b_59057 = element(t126950, 1.0); Value sd_59058 = ({ const Value t126952 = side7_59053; truthy(t126952) ? t126952 : Value((({ double t126951 = (num(get(self, NM(7), SITE(86197))) - num(a2_59056)); (t126951 < (num(b_59057) - num(get(self, NM(7), SITE(86198))))); }) ? (-1.0) : 1.0)); }); Value X02_59059 = (less(sd_59058, Value(0.0), 0) ? ({ const Value t126953[] = {Value((-75.0)), Value((num(a2_59056) - 2.5))}; call(G.max8_1345, undefined, t126953, uint32_t(2)); }) : ({ const Value t126954[] = {Value(75.0), add(b_59057, Value(2.5))}; call(G.min8_1344, undefined, t126954, uint32_t(2)); })); Value z0_59060 = ({ const Value t126955 = get(o_59054, NM(133), SITE(86199)); !t126955.none() ? t126955 : get(self, NM(133), SITE(86200)); });
Value X_59061 = X02_59059;
if (!truthy(get(self, NM(447), SITE(86201)))) {
{ double i_59062 = 0.0;
for (; truthy(({ const bool t126958 = (i_59062 < 6.0); !t126958 ? Value(t126958) : ({ const Value t126957[] = {get(self, NM(896), SITE(86202)), self, X_59061, z0_59060, made(SHAPE(1487), {Value(false)})}; call(G.touch_6451, undefined, t126957, uint32_t(5)); }); })); (i_59062 = (i_59062 + 1.0))) {
(void)(X_59061 = ({ Value t126959 = X_59061; add(t126959, Value((num(sd_59058) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t126960 = self; ({ const Value t126961[] = {X_59061, ({ const Value t126962 = get(o_59054, NM(133), SITE(86203)); !t126962.none() ? t126962 : (truthy(get(self, NM(447), SITE(86206))) ? get(G.Z2_1352, NM(136), SITE(86204)) : get(self, NM(133), SITE(86205))); }), o_59054}; invoke(t126960, NM(945), SITE(86207), t126961, uint32_t(3)); }); })});
if ((({ Value t126963 = get(self, NM(7), SITE(86208)); less(t126963, Value((num(element(get(get(self, NM(896), SITE(86209)), NM(337), SITE(86210)), 0.0)) - 1.0)), 0); }) || ({ Value t126964 = get(self, NM(7), SITE(86211)); less(t126964, add(element(get(get(self, NM(896), SITE(86212)), NM(337), SITE(86213)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t126965 = true; set(self, NM(955), Value(t126965), SITE(86214)); t126965; });
co_return undefined;
}
Value w9137(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9137(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// also 39330
Value w9166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_59168 = c[0]; 
Value q2_59169 = made(SHAPE(1503), {gen_59168, Value(false)});
(void)({ const Value t127325 = get(self, NM(1520), SITE(86505)); ({ const Value t127326[] = {q2_59169}; invoke(t127325, NM(2), SITE(86506), t127326, uint32_t(1)); }); });
if (truthy(get(({ const Value t127327 = get(q2_59169, NM(969), SITE(86507)); invoke(t127327, NM(514), SITE(86508), nullptr, uint32_t(0)); }), NM(885), SITE(86509)))) {
(void)({ const bool t127328 = true; set(q2_59169, NM(885), Value(t127328), SITE(86510)); t127328; });
}
return q2_59169;
}
// guitarcase 40209
Value w9327(const Call& c) { Globals& G = *now_; (void)c;     Value K_59811 = c[0]; Value a2_59812 = c[1]; Value x_59813 = c[2]; Value y_59814 = c[3]; Value m3_59815 = c[4]; Value t_59816 = c[5]; Value line8_59817 = c[6]; 
Value P15_59818 = ({ const Value t128768[] = {K_59811, a2_59812, x_59813, y_59814, m3_59815, line8_59817}; call(G.pen2_1368, undefined, t128768, uint32_t(6)); });
(void)({ const Value t128769 = P15_59818; ({ const Value t128770[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t128771[] = {TX(79)}; call(t_59816, undefined, t128771, uint32_t(1)); })}; invoke(t128769, NM(293), SITE(87721), t128770, uint32_t(2)); }); });
if (truthy(get(a2_59812, NM(2896), SITE(87722)))) {
{ double i_59819 = 0.0;
for (; ({ double t128774 = i_59819; less(Value(t128774), ({ const Value t128773[] = {Value(5.0), get(a2_59812, NM(2896), SITE(87723))}; call(G.min8_1344, undefined, t128773, uint32_t(2)); }), 0); }); (i_59819 = (i_59819 + 1.0))) {
(void)({ const Value t128775 = P15_59818; ({ const Value t128776[] = {Value(((-0.3) + (i_59819 * 0.14))), Value(0.13), Value(0.025), ({ const Value t128777[] = {TX(362)}; call(t_59816, undefined, t128777, uint32_t(1)); }), Value(false)}; invoke(t128775, NM(246), SITE(87724), t128776, uint32_t(5)); }); });
} }
}
return undefined;
}
// soft2 42910
Value w9434(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60447 = c[0]; Value b_60448 = c[1]; Value v_60449 = c[2]; 
(void)(v_60449 = ({ const Value t130273[] = {Value(({ double t130274 = (num(v_60449) - num(a2_60447)); (t130274 / (num(b_60448) - num(a2_60447))); }))}; call(G.clamp7_1418, undefined, t130273, uint32_t(1)); }));
return Value(({ double t130276 = ({ Value t130275 = v_60449; (num(t130275) * num(v_60449)); }); (t130276 * (3.0 - (2.0 * num(v_60449)))); }));
}
// darkRed 43556
Value w9469(const Call& c) { (void)c;     Value b_60635 = c[0]; 
return Value((((less(element(b_60635, 0.0), Value(124.0), 0) && less(element(b_60635, 0.0), Value(34.0), 1)) && ({ Value t130601 = element(b_60635, 0.0); less(t130601, Value((num(element(b_60635, 1.0)) * 1.8)), 1); })) && ({ Value t130602 = element(b_60635, 0.0); less(t130602, Value((num(element(b_60635, 2.0)) * 1.4)), 1); })));
}
// f3 46762
Value f9517(Value c2_60803) { 
return (equal(element(c2_60803, 0.0), TX(1395)) ? ({ const Value t130948 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t130949[] = {Value(function(w9518, "", 1, {c2_60803}, 2))}; invoke(t130948, NM(16), SITE(89215), t130949, uint32_t(1)); }); }) : ({ const Value t130954 = ({ const Value t130952 = ({ const Value t130950 = c2_60803; ({ const Value t130951[] = {regex(TX(6757), "g")}; invoke(t130950, NM(1075), SITE(89216), t130951, uint32_t(1)); }); }); ({ const Value t130953[] = {Value(0.0), Value(3.0)}; invoke(t130952, NM(226), SITE(89217), t130953, uint32_t(2)); }); }); ({ const Value t130955[] = {global(NM(1073), SITE(89218))}; invoke(t130954, NM(16), SITE(89219), t130955, uint32_t(1)); }); }));
}
// dress 46805
Value w9545(const Call& c) { Globals& G = *now_; (void)c;     Value i_60849 = c[0]; Value coat3_60850 = c[1]; 
Value A3_60851 = element(G.ART_1499, i_60849); Value c2_60852 = (equal(element(({ const Value t131109 = coat3_60850; truthy(t131109) ? t131109 : TX(2); }), 0.0), TX(1395)) ? coat3_60850 : TX(585)); double n3_60853 = ({ double t131110 = (num(i_60849) * 7.0); Jmod(t131110, num(lengthOf(G.SUITS_1515, SITE(89296)))); }); Value s2_60854 = ({ const Value t131115 = ({ const Value t131113 = ({ const Value t131111 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t131112[] = {Value(function(w9546, "", 1, {Value(n3_60853)}, 2))}; invoke(t131111, NM(16), SITE(89297), t131112, uint32_t(1)); }); }); ({ const Value t131114[] = {Value(function(w9547, "", 1, {c2_60852}, 2))}; invoke(t131113, NM(370), SITE(89298), t131114, uint32_t(1)); }); }); truthy(t131115) ? t131115 : element(G.SUITS_1515, 2.0); });
return ({ Obj* t131116 = object(2); copyInto(t131116, (truthy(({ Value t131118; t131118 = ({ const Value t131119 = A3_60851; if (t131119.none()) goto L131117; get(t131119, NM(1835), SITE(89299)); }); L131117: t131118; })) ? made(SHAPE(1549), {G.SUIT_1491, TX(7008), TX(1498)}) : made(SHAPE(1550), {element(s2_60854, 0.0), element(s2_60854, 1.0)}))); copyInto(t131116, (truthy(({ Value t131121; t131121 = ({ const Value t131122 = A3_60851; if (t131122.none()) goto L131120; get(t131122, NM(98), SITE(89301)); }); L131120: t131121; })) ? made(SHAPE(1551), {get(A3_60851, NM(98), SITE(89300))}) : Value(0.0))); Value{t131116}; });
}
// Pen 48163
Value w9574(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_1684;
}
// hub 48192
Value w9603(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_1696;
}
// end 48313
Value w9650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_60941 = c[0]; 
return Value(({ Value t131244 = ({ const Value t131238[] = {Value(({ double t131243 = ({ Value t131242 = ({ Value t131241 = add(i_60941, Value(0.15)); add(t131241, Value((0.7 * num(({ const Value t131239 = self; ({ const Value t131240[] = {Value(0.0), i_60941}; invoke(t131239, NM(197), SITE(89380), t131240, uint32_t(2)); }); }))))); }); (num(t131242) * G.G6_1527); }); (t131243 / G.STEP5_1525); }))}; call(G.round5_1529, undefined, t131238, uint32_t(1)); }); (num(t131244) * G.STEP5_1525); }));
}
// function 48371
Value w9664(const Call& c) { (void)c;      
return Value(1.8);
}
// bite 48608
Value w9713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61269 = c[0]; Value l_61270 = c[1]; Value d_61271 = c[2]; Value side7_61272 = c[3]; Value near13_61273 = c[4]; Value far7_61274 = c[5]; Value j_61275 = c[6]; Value u_61276 = c[7]; Value put7_61277 = c[8]; 
if (truthy(({ const bool t131879 = less(side7_61272, Value(0.0), 1); !t131879 ? Value(t131879) : ({ const Value t131877 = get(({ const Value t131875 = self; ({ const Value t131876[] = {Value(((num(j_61275) * G.CELL7_1524) + 1.0))}; invoke(t131875, NM(1385), SITE(89639), t131876, uint32_t(1)); }); }), NM(971), SITE(89640)); ({ const Value t131878[] = {Value(function(w9714, "", 1, {X_61269, l_61270}, 2))}; invoke(t131877, NM(55), SITE(89641), t131878, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_61278 = ({ const Value t131880[] = {Value(5.0), ({ const Value t131881[] = {Value((num(l_61270) / 0.5))}; call(G.round5_1529, undefined, t131881, uint32_t(1)); })}; call(G.max9_1531, undefined, t131880, uint32_t(2)); }); Value out10_61279 = Value(array()); Value back5_61280 = Value(array()); Value id_61281 = ({ const Value t131882[] = {Value((num(u_61276) * 9999.0))}; call(G.floor4_1528, undefined, t131882, uint32_t(1)); });
{ double i_61283 = 0.0;
for (; less(Value(i_61283), n3_61278, 2); (i_61283 = (i_61283 + 1.0))) {
{
Value s2_61284 = add(X_61269, Value(((num(l_61270) * i_61283) / num(n3_61278)))); Value e_61285 = (less(side7_61272, Value(0.0), 1) ? Value((num(({ const Value t131884[] = {s2_61284}; call(near13_61273, undefined, t131884, uint32_t(1)); })) - 0.02)) : add(({ const Value t131885[] = {s2_61284}; call(far7_61274, undefined, t131885, uint32_t(1)); }), Value(0.02))); double k_61286 = ({ double t131892 = (Jpow(num(({ const Value t131886[] = {Value(((M_PI * i_61283) / num(n3_61278)))}; call(G.sin8_1533, undefined, t131886, uint32_t(1)); })), 0.6) * num(d_61271)); (t131892 * ({ double t131891 = (0.5 + (0.35 * num(({ const Value t131887 = self; ({ const Value t131888[] = {Value(206.0), add(id_61281, j_61275), Value(i_61283)}; invoke(t131887, NM(197), SITE(89642), t131888, uint32_t(3)); }); })))); (t131891 + (0.6 * num(({ const Value t131889 = self; ({ const Value t131890[] = {Value(206.0), add(id_61281, j_61275), Value(double(i32(i_61283) >> (u32(2.0) & 31)))}; invoke(t131889, NM(197), SITE(89643), t131890, uint32_t(3)); }); })))); })); });
(void)({ const Value t131893 = out10_61279; ({ const Value t131894[] = {listed({s2_61284, e_61285})}; invoke(t131893, NM(2), SITE(89644), t131894, uint32_t(1)); }); });
if (truthy(({ const double t131895 = i_61283; !truthy(t131895) ? Value(t131895) : Value(less(Value(i_61283), n3_61278, 0)); }))) {
(void)({ const Value t131896 = back5_61280; ({ const Value t131897[] = {listed({s2_61284, add(e_61285, Value((num(side7_61272) * k_61286)))})}; invoke(t131896, NM(1002), SITE(89645), t131897, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t131898[] = {({ Arr* t131899 = array(2); spread(t131899, out10_61279); spread(t131899, back5_61280); Value{t131899}; })}; call(put7_61277, undefined, t131898, uint32_t(1)); });
return undefined;
}
// function 49236
Value w9778(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_61788 = c.fn->held_()[0]; const Value ph_61787 = c.fn->held_()[1]; const Value s22_61789 = c.fn->held_()[2]; const Value W9_61785 = c.fn->held_()[3];  Value x_61790 = c[0]; Value y_61791 = c[1]; 
Value m3_61792 = ({ const Value t132617[] = {add(Value((num(x_61790) * 0.24)), s2_61788), Value(({ double t132618 = (num(y_61791) * 0.3); (t132618 + (num(ph_61787) * 0.02)); }))}; call(G.fb_1562, undefined, t132617, uint32_t(2)); }); Value f3_61793 = ({ const Value t132619[] = {add(Value((num(x_61790) * 0.7)), s22_61789), Value(({ double t132620 = (num(y_61791) * 1.1); (t132620 + (num(ph_61787) * 0.03)); }))}; call(G.fb_1562, undefined, t132619, uint32_t(2)); }); double u_61794 = (((num(x_61790) / num(W9_61785)) - 0.5) * 2.0); double top3_61795 = ({ double t132621 = ((0.72 - ((0.45 * u_61794) * u_61794)) * (0.78 + (0.75 * num(m3_61792)))); (t132621 + (0.1 * num(f3_61793))); });
(void)(G.A_1564 = Value(({ double t132627 = ({ double t132626 = ({ double t132624 = (1.0 - num(({ const Value t132622[] = {y_61791, Value((top3_61795 * 0.35)), Value((top3_61795 + 0.1))}; call(G.ease_227, undefined, t132622, uint32_t(3)); }))); (t132624 * num(({ const Value t132623[] = {y_61791, Value((-0.02)), Value(0.16)}; call(G.ease_227, undefined, t132623, uint32_t(3)); }))); }); (t132626 * (1.0 - num(({ const Value t132625[] = {Value((std::fabs(u_61794) + (0.3 * num(m3_61792)))), Value(0.5), Value(1.0)}; call(G.ease_227, undefined, t132625, uint32_t(3)); })))); }); (t132627 * (0.82 + (0.5 * num(f3_61793)))); })));
(void)(G.H2_1565 = Value(0.0));
(void)(G.O_1566 = Value(({ double t132628 = (0.3 * (1.0 - num(y_61791))); (t132628 + (0.1 * num(f3_61793))); })));
return undefined;
}
// as 49266
Value w9783(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61835 = c[0]; Value ph_61836 = c[1]; Value r_61837 = c[2]; 
Value a2_61838 = ({ const Value t132667[] = {Value((-0.5)), Value(0.5)}; call(r_61837, undefined, t132667, uint32_t(2)); }); double ca_61839 = std::cos(num(a2_61838)); double sa_61840 = std::sin(num(a2_61838)); Value s0_61841 = ({ const Value t132668[] = {s2_61835, Value(7.0)}; call(G.hash_228, undefined, t132668, uint32_t(2)); }); Value s1_61842 = ({ const Value t132669[] = {s2_61835, Value(8.0)}; call(G.hash_228, undefined, t132669, uint32_t(2)); });
return Value(function(w9784, "", 3, {Value(ca_61839), Value(sa_61840), s0_61841, s1_61842, ph_61836}, 2));
}
// field 50750
Value w9856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_62213 = c[0]; Value s2_62214 = c[1]; Value t_62215 = c[2]; Value o_62216 = c[3]; Value F6_62217 = c[4]; 
Value n1_62218 = ({ const Value t133539[] = {get(self, NM(131), SITE(90505)), Value(111.0), Value(({ double t133540 = (num(t_62215) * 0.31); (t133540 + (num(s2_62214) / 61000.0)); }))}; call(G.noise_229, undefined, t133539, uint32_t(3)); }); Value n22_62219 = ({ const Value t133541[] = {get(self, NM(131), SITE(90506)), Value(112.0), Value(({ double t133542 = (num(t_62215) * 0.23); (t133542 - (num(s2_62214) / 83000.0)); }))}; call(G.noise_229, undefined, t133541, uint32_t(3)); }); Value n3_62220 = ({ const Value t133543[] = {get(self, NM(131), SITE(90507)), Value(113.0), Value(({ double t133544 = (num(t_62215) * 0.37); (t133544 + (num(s2_62214) / 47000.0)); }))}; call(G.noise_229, undefined, t133543, uint32_t(3)); });
if (equal(name_62213, TX(3267))) {
{
(void)({ const Value t133545 = get(o_62216, NM(201), SITE(90508)); set(F6_62217, NM(201), t133545, SITE(90509)); t133545; });
(void)({ const Value t133546 = get(o_62216, NM(113), SITE(90510)); set(F6_62217, NM(128), t133546, SITE(90511)); t133546; });
(void)({ const Value t133547 = get(o_62216, NM(382), SITE(90512)); set(F6_62217, NM(382), t133547, SITE(90513)); t133547; });
(void)({ const Value t133548 = get(o_62216, NM(129), SITE(90514)); set(F6_62217, NM(129), t133548, SITE(90515)); t133548; });
(void)({ const Value t133549 = get(o_62216, NM(334), SITE(90516)); set(F6_62217, NM(288), t133549, SITE(90517)); t133549; });
(void)({ const Value t133550 = get(o_62216, NM(139), SITE(90518)); set(F6_62217, NM(139), t133550, SITE(90519)); t133550; });
(void)({ const double t133555 = ({ const double t133554 = ({ const double t133553 = ({ const double t133552 = ({ const double t133551 = 0.0; set(F6_62217, NM(468), Value(t133551), SITE(90520)); t133551; }); set(F6_62217, NM(1368), Value(t133552), SITE(90521)); t133552; }); set(F6_62217, NM(2945), Value(t133553), SITE(90522)); t133553; }); set(F6_62217, NM(204), Value(t133554), SITE(90523)); t133554; }); set(F6_62217, NM(1281), Value(t133555), SITE(90524)); t133555; });
(void)({ const Value t133557 = ({ const Value t133556[] = {Value(((num(get(o_62216, NM(334), SITE(90525))) - 4.0) / 9.0))}; call(G.clamp4_224, undefined, t133556, uint32_t(1)); }); set(F6_62217, NM(1282), t133557, SITE(90526)); t133557; });
(void)({ const double t133558 = ((less(get(o_62216, NM(113), SITE(90528)), Value(0.75), 1) && less(get(o_62216, NM(129), SITE(90529)), Value(7.0), 1)) ? (0.67 * (num(get(o_62216, NM(113), SITE(90527))) - 0.55)) : 0.0); set(F6_62217, NM(1192), Value(t133558), SITE(90530)); t133558; });
double h4_62223 = Jmod(num(t_62215), 24.0); double early2_62224 = ({ Value t133561 = ({ const Value t133559[] = {Value(h4_62223), Value(2.5), Value(5.0)}; call(G.ease_227, undefined, t133559, uint32_t(3)); }); (num(t133561) * (1.0 - num(({ const Value t133560[] = {Value(h4_62223), Value(8.2), Value(10.5)}; call(G.ease_227, undefined, t133560, uint32_t(3)); })))); });
(void)({ const double t133575 = (((early2_62224 > 0.0) && less(get(o_62216, NM(113), SITE(90539)), Value(0.1), 0)) ? ({ double t133574 = ({ double t133572 = ({ double t133569 = ((truthy(({ Value t133563; t133563 = ({ const Value t133565 = ({ const Value t133564 = get(get(self, NM(78), SITE(90531)), NM(408), SITE(90532)); if (t133564.none()) goto L133562; element(t133564, get(o_62216, NM(393), SITE(90533))); }); if (t133565.none()) goto L133562; get(t133565, NM(497), SITE(90534)); }); L133562: t133563; })) ? 0.0 : 0.8) * early2_62224); (t133569 * num(({ const Value t133566[] = {({ const Value t133567[] = {get(self, NM(131), SITE(90535)), Value(91.0), Value(({ double t133568 = (num(s2_62214) / 7000.0); (t133568 + (std::floor((num(t_62215) / 24.0)) * 3.7)); }))}; call(G.noise_229, undefined, t133567, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_227, undefined, t133566, uint32_t(3)); }))); }); (t133572 * (1.0 - num(({ const Value t133570[] = {({ const Value t133571 = get(o_62216, NM(789), SITE(90536)); !t133571.none() ? t133571 : get(o_62216, NM(334), SITE(90537)); }), Value(3.5), Value(6.0)}; call(G.ease_227, undefined, t133570, uint32_t(3)); })))); }); (t133574 * (1.0 - num(({ const Value t133573[] = {get(o_62216, NM(201), SITE(90538)), Value(0.5), Value(0.9)}; call(G.ease_227, undefined, t133573, uint32_t(3)); })))); }) : 0.0); set(F6_62217, NM(1175), Value(t133575), SITE(90540)); t133575; });
Value c2_62225 = get(o_62216, NM(201), SITE(90541)); Value w_62226 = get(o_62216, NM(113), SITE(90542));
(void)({ const Value t133579 = ({ const Value t133576[] = {Value(({ double t133578 = ({ double t133577 = ((num(c2_62225) * 1.25) - 0.3); (t133577 + (0.2 * num(n1_62218))); }); (t133578 + (0.5 * num(w_62226))); }))}; call(G.clamp4_224, undefined, t133576, uint32_t(1)); }); set(F6_62217, NM(1279), t133579, SITE(90543)); t133579; });
(void)({ const Value t133584 = ({ const Value t133580[] = {Value(({ double t133583 = (num(c2_62225) * 0.8); (t133583 + ({ double t133582 = (0.25 * num(n22_62219)); (t133582 * num(({ const Value t133581[] = {c2_62225, Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t133581, uint32_t(3)); }))); })); }))}; call(G.clamp4_224, undefined, t133580, uint32_t(1)); }); set(F6_62217, NM(1280), t133584, SITE(90544)); t133584; });
(void)({ const Value t133587 = ({ const Value t133585[] = {Value(({ double t133586 = (0.42 + (0.75 * num(n3_62220))); (t133586 * (1.0 - (0.8 * num(w_62226)))); }))}; call(G.clamp4_224, undefined, t133585, uint32_t(1)); }); set(F6_62217, NM(200), t133587, SITE(90545)); t133587; });
(void)({ const Value t133593 = ({ const Value t133588[] = {Value(({ double t133592 = ({ double t133589 = (1.12 - (0.95 * num(c2_62225))); (t133589 - (0.3 * num(w_62226))); }); (t133592 + ({ double t133591 = (0.3 * num(n22_62219)); (t133591 * num(({ const Value t133590[] = {c2_62225, Value(0.1), Value(0.4)}; call(G.ease_227, undefined, t133590, uint32_t(3)); }))); })); }))}; call(G.clamp4_224, undefined, t133588, uint32_t(1)); }); set(F6_62217, NM(483), t133593, SITE(90546)); t133593; });
(void)({ const Value t133599 = ({ const Value t133594[] = {Value(({ double t133598 = ({ double t133595 = (1.05 - (0.8 * num(c2_62225))); (t133595 - (0.35 * num(w_62226))); }); (t133598 + ({ double t133597 = (0.55 * num(n1_62218)); (t133597 * num(({ const Value t133596[] = {c2_62225, Value(0.15), Value(0.5)}; call(G.ease_227, undefined, t133596, uint32_t(3)); }))); })); }))}; call(G.clamp4_224, undefined, t133594, uint32_t(1)); }); set(F6_62217, NM(318), t133599, SITE(90547)); t133599; });
return F6_62217;
}
}
if (equal(name_62213, TX(7016))) {
{
Value q2_62227 = get(self, NM(2939), SITE(90548)); Value w_62228 = get(q2_62227, NM(128), SITE(90549)); double c2_62229 = ({ Value t133601 = get(q2_62227, NM(873), SITE(90550)); double t133602 = (0.92 * num(({ const Value t133600[] = {w_62228, Value(0.0), Value(0.22)}; call(G.ease_227, undefined, t133600, uint32_t(3)); }))); Jmax(Jmax(num(t133601), t133602), (0.5 * num(get(q2_62227, NM(1208), SITE(90551))))); });
(void)({ const double t133603 = c2_62229; set(F6_62217, NM(201), Value(t133603), SITE(90552)); t133603; });
(void)({ const Value t133604 = w_62228; set(F6_62217, NM(128), t133604, SITE(90553)); t133604; });
(void)({ const double t133605 = (0.12 * c2_62229); set(F6_62217, NM(382), Value(t133605), SITE(90554)); t133605; });
(void)({ const Value t133606 = get(o_62216, NM(129), SITE(90555)); set(F6_62217, NM(129), t133606, SITE(90556)); t133606; });
(void)({ const double t133607 = (30.0 * Jpow(num(get(q2_62227, NM(288), SITE(90557))), 1.4)); set(F6_62217, NM(288), Value(t133607), SITE(90558)); t133607; });
(void)({ const double t133610 = ({ double t133609 = (258.0 + (34.0 * num(({ const Value t133608[] = {get(self, NM(131), SITE(90559)), Value(92.0), Value((num(get(self, NM(148), SITE(90560))) / 420.0))}; call(G.noise_229, undefined, t133608, uint32_t(3)); })))); (t133609 * G.RAD5_1625); }); set(F6_62217, NM(139), Value(t133610), SITE(90561)); t133610; });
(void)({ const double t133614 = ({ const double t133613 = ({ const double t133612 = ({ const double t133611 = 0.0; set(F6_62217, NM(1368), Value(t133611), SITE(90562)); t133611; }); set(F6_62217, NM(2945), Value(t133612), SITE(90563)); t133612; }); set(F6_62217, NM(204), Value(t133613), SITE(90564)); t133613; }); set(F6_62217, NM(1281), Value(t133614), SITE(90565)); t133614; });
(void)({ const double t133618 = ({ Value t133617 = ({ const Value t133615[] = {get(F6_62217, NM(288), SITE(90566)), Value(25.0), Value(34.0)}; call(G.ease_227, undefined, t133615, uint32_t(3)); }); (num(t133617) * num(({ const Value t133616[] = {w_62228, Value(0.5), Value(0.9)}; call(G.ease_227, undefined, t133616, uint32_t(3)); }))); }); set(F6_62217, NM(468), Value(t133618), SITE(90567)); t133618; });
(void)({ const Value t133620 = ({ const Value t133619[] = {Value(((num(get(F6_62217, NM(288), SITE(90568))) - 4.0) / 14.0))}; call(G.clamp4_224, undefined, t133619, uint32_t(1)); }); set(F6_62217, NM(1282), t133620, SITE(90569)); t133620; });
(void)({ const Value t133621 = get(q2_62227, NM(1208), SITE(90570)); set(F6_62217, NM(1192), t133621, SITE(90571)); t133621; });
(void)({ const double t133622 = (0.95 * Jpow(num(get(q2_62227, NM(1175), SITE(90572))), 1.7)); set(F6_62217, NM(1175), Value(t133622), SITE(90573)); t133622; });
(void)({ const Value t133624 = ({ const Value t133623[] = {Value((((c2_62229 * 1.25) - 0.3) + (0.5 * num(w_62228))))}; call(G.clamp4_224, undefined, t133623, uint32_t(1)); }); set(F6_62217, NM(1279), t133624, SITE(90574)); t133624; });
(void)({ const Value t133626 = ({ const Value t133625[] = {Value((c2_62229 * 0.8))}; call(G.clamp4_224, undefined, t133625, uint32_t(1)); }); set(F6_62217, NM(1280), t133626, SITE(90575)); t133626; });
(void)({ const Value t133629 = ({ const Value t133627[] = {Value(({ double t133628 = (0.42 + (0.4 * num(n3_62220))); (t133628 * (1.0 - (0.8 * num(w_62228)))); }))}; call(G.clamp4_224, undefined, t133627, uint32_t(1)); }); set(F6_62217, NM(200), t133629, SITE(90576)); t133629; });
(void)({ const Value t133631 = ({ const Value t133630[] = {Value(((1.12 - (0.95 * c2_62229)) - (0.3 * num(w_62228))))}; call(G.clamp4_224, undefined, t133630, uint32_t(1)); }); set(F6_62217, NM(483), t133631, SITE(90577)); t133631; });
(void)({ const Value t133633 = ({ const Value t133632[] = {Value(((1.05 - (0.8 * c2_62229)) - (0.35 * num(w_62228))))}; call(G.clamp4_224, undefined, t133632, uint32_t(1)); }); set(F6_62217, NM(318), t133633, SITE(90578)); t133633; });
return F6_62217;
}
}
Value p_62221 = (equal(name_62213, TX(7018)) ? ({ const Value t133634 = get(self, NM(818), SITE(90579)); truthy(t133634) ? t133634 : get(G.P10_1632, NM(2968), SITE(90580)); }) : element(G.P10_1632, name_62213));
for (Walk t133635(G.KEYS_1635); t133635.next();) { Value k_62230 = t133635.now();
(void)({ const Value t133637 = ({ const Value t133636 = element(p_62221, k_62230); truthy(t133636) ? t133636 : Value(0.0); }); put(F6_62217, k_62230, t133637); t133637; });
}
{
Value l_62231 = (equal(name_62213, TX(7018)) ? null : element(G.LAYERS_1633, name_62213));
if (truthy(l_62231)) {
{
(void)({ const Value t133638 = element(l_62231, 0.0); set(F6_62217, NM(1279), t133638, SITE(90581)); t133638; });
(void)({ const Value t133641 = ({ const Value t133639[] = {Value(({ Value t133640 = element(l_62231, 1.0); (num(t133640) * (1.0 + (0.3 * num(n22_62219)))); }))}; call(G.clamp4_224, undefined, t133639, uint32_t(1)); }); set(F6_62217, NM(1280), t133641, SITE(90582)); t133641; });
(void)({ const Value t133644 = ({ const Value t133642[] = {Value(({ Value t133643 = element(l_62231, 2.0); (num(t133643) * (1.0 + (1.1 * num(n3_62220)))); }))}; call(G.clamp4_224, undefined, t133642, uint32_t(1)); }); set(F6_62217, NM(200), t133644, SITE(90583)); t133644; });
(void)({ const Value t133648 = ({ const Value t133645[] = {({ Value t133647 = element(l_62231, 3.0); add(t133647, Value(({ double t133646 = (0.22 * num(n22_62219)); (t133646 * num(element(l_62231, 1.0))); }))); })}; call(G.clamp4_224, undefined, t133645, uint32_t(1)); }); set(F6_62217, NM(483), t133648, SITE(90584)); t133648; });
(void)({ const Value t133653 = ({ const Value t133649[] = {({ Value t133652 = element(l_62231, 4.0); add(t133652, Value(({ double t133651 = ({ double t133650 = (0.4 * num(n1_62218)); (t133650 * Jmin(1.0, (3.0 * num(element(l_62231, 4.0))))); }); (t133651 * (less(element(l_62231, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_224, undefined, t133649, uint32_t(1)); }); set(F6_62217, NM(318), t133653, SITE(90585)); t133653; });
}
} else {
if (equal(({ Value t133655 = ({ Value t133654 = get(F6_62217, NM(1279), SITE(90586)); add(t133654, get(F6_62217, NM(1280), SITE(90587))); }); add(t133655, get(F6_62217, NM(200), SITE(90588))); }), Value(0.0))) {
{
(void)({ const Value t133656 = get(F6_62217, NM(201), SITE(90589)); set(F6_62217, NM(1279), t133656, SITE(90590)); t133656; });
}
}
}
}
(void)({ const Value t133658 = ({ const Value t133657 = get(p_62221, NM(382), SITE(90591)); !t133657.none() ? t133657 : Value((0.12 * num(get(F6_62217, NM(201), SITE(90592))))); }); set(F6_62217, NM(382), t133658, SITE(90593)); t133658; });
Value T5_62222 = (equal(name_62213, TX(7018)) ? ({ Value t133661 = get(p_62221, NM(129), SITE(90594)); add(t133661, Value((0.0065 * ({ Value t133660 = ({ const Value t133659 = get(p_62221, NM(1283), SITE(90595)); !t133659.none() ? t133659 : Value(500.0); }); (num(t133660) - num(get(o_62216, NM(40), SITE(90596)))); })))); }) : get(o_62216, NM(129), SITE(90597)));
if ((!equal(name_62213, TX(7018)) && ({ Value t133662 = get(self, NM(2946), SITE(90598)); !equal(t133662, Value(G.RANDOM_1628)); }))) {
{
if ((({ Value t133663 = get(p_62221, NM(83), SITE(90599)); !equal(t133663, ({ 0.0; undefined; })); }) && ({ Value t133664 = T5_62222; less(t133664, get(p_62221, NM(83), SITE(90600)), 1); }))) {
(void)(T5_62222 = Value(({ Value t133666 = get(p_62221, NM(83), SITE(90601)); Jmax(num(t133666), ({ Value t133665 = T5_62222; (num(t133665) - num(get(p_62221, NM(940), SITE(90602)))); })); })));
}
if ((({ Value t133667 = get(p_62221, NM(82), SITE(90603)); !equal(t133667, ({ 0.0; undefined; })); }) && ({ Value t133668 = T5_62222; less(t133668, get(p_62221, NM(82), SITE(90604)), 0); }))) {
(void)(T5_62222 = Value(({ Value t133670 = get(p_62221, NM(82), SITE(90605)); Jmin(num(t133670), num(({ Value t133669 = T5_62222; add(t133669, get(p_62221, NM(675), SITE(90606))); }))); })));
}
if ((({ Value t133671 = get(p_62221, NM(2744), SITE(90607)); !equal(t133671, ({ 0.0; undefined; })); }) && ({ Value t133672 = T5_62222; less(t133672, get(p_62221, NM(2744), SITE(90608)), 0); }))) {
(void)(T5_62222 = Value(({ Value t133673 = get(p_62221, NM(2744), SITE(90609)); Jmin(num(t133673), num(add(T5_62222, Value(10.0)))); })));
}
}
} else {
if (({ Value t133674 = get(self, NM(2946), SITE(90610)); equal(t133674, Value(G.RANDOM_1628)); })) {
{
Value H6_62232 = get(self, NM(2953), SITE(90611)); Value a2_62233 = ({ const Value t133675[] = {get(self, NM(131), SITE(90612)), Value(131.0), Value((num(H6_62232) / 1.7))}; call(G.noise_229, undefined, t133675, uint32_t(3)); }); Value b_62234 = ({ const Value t133676[] = {get(self, NM(131), SITE(90613)), Value(132.0), Value((num(H6_62232) / 2.6))}; call(G.noise_229, undefined, t133676, uint32_t(3)); });
(void)({ const Value t133677 = F6_62217; const Value t133679 = get(t133677, NM(128), SITE(90614)); const double t133680 = (num(t133679) * (0.82 + (0.4 * num(a2_62233)))); set(t133677, NM(128), Value(t133680), SITE(90615)); t133680; });
(void)({ const Value t133684 = ({ const Value t133681[] = {({ Value t133683 = get(F6_62217, NM(201), SITE(90616)); add(t133683, Value(({ double t133682 = (0.16 * num(b_62234)); (t133682 * Jmin(1.0, (4.0 * num(get(F6_62217, NM(201), SITE(90617)))))); }))); })}; call(G.clamp4_224, undefined, t133681, uint32_t(1)); }); set(F6_62217, NM(201), t133684, SITE(90618)); t133684; });
(void)({ const Value t133688 = ({ const Value t133685[] = {({ Value t133687 = get(F6_62217, NM(1279), SITE(90619)); add(t133687, Value(({ double t133686 = (0.16 * num(b_62234)); (t133686 * Jmin(1.0, (4.0 * num(get(F6_62217, NM(1279), SITE(90620)))))); }))); })}; call(G.clamp4_224, undefined, t133685, uint32_t(1)); }); set(F6_62217, NM(1279), t133688, SITE(90621)); t133688; });
(void)({ const Value t133689 = F6_62217; const Value t133691 = get(t133689, NM(288), SITE(90622)); const double t133692 = (num(t133691) * (1.0 + (0.35 * num(a2_62233)))); set(t133689, NM(288), Value(t133692), SITE(90623)); t133692; });
if (truthy(get(p_62221, NM(82), SITE(90624)))) {
(void)(T5_62222 = add(T5_62222, Value(4.0)));
}
(void)(T5_62222 = Value(({ Value t133694 = T5_62222; (num(t133694) - (1.5 * num(({ const Value t133693[] = {get(F6_62217, NM(128), SITE(90625)), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t133693, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t133695 = T5_62222; set(F6_62217, NM(129), t133695, SITE(90626)); t133695; });
(void)({ const Value t133699 = ({ const Value t133698 = get(p_62221, NM(139), SITE(90627)); !t133698.none() ? t133698 : Value(({ double t133697 = (258.0 + (34.0 * num(({ const Value t133696[] = {get(self, NM(131), SITE(90628)), Value(92.0), Value((num(get(self, NM(148), SITE(90629))) / 420.0))}; call(G.noise_229, undefined, t133696, uint32_t(3)); })))); (t133697 * G.RAD5_1625); })); }); set(F6_62217, NM(139), t133699, SITE(90630)); t133699; });
if (truthy(get(p_62221, NM(1635), SITE(90631)))) {
{
Value q2_62235 = ({ const Value t133700[] = {Value(({ double t133704 = (num(({ const Value t133701[] = {get(self, NM(131), SITE(90632)), Value(93.0), Value(({ Value t133702 = add(s2_62214, Value((num(get(self, NM(148), SITE(90633))) * 9.0))); (num(t133702) / num(get(p_62221, NM(1635), SITE(90634)))); }))}; call(G.noise_229, undefined, t133701, uint32_t(3)); })) * 0.8); (t133704 + (num(({ const Value t133703[] = {get(self, NM(131), SITE(90635)), Value(94.0), Value((num(s2_62214) / (num(get(p_62221, NM(1635), SITE(90636))) * 0.3)))}; call(G.noise_229, undefined, t133703, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_227, undefined, t133700, uint32_t(3)); });
(void)({ const Value t133705 = F6_62217; const Value t133707 = get(t133705, NM(128), SITE(90637)); const double t133708 = (num(t133707) * (0.12 + (0.88 * num(q2_62235)))); set(t133705, NM(128), Value(t133708), SITE(90638)); t133708; });
(void)({ const Value t133709 = F6_62217; const Value t133711 = get(t133709, NM(1281), SITE(90639)); const double t133712 = (num(t133711) * num((less(q2_62235, Value(0.6), 1) ? Value(1.0) : ({ const Value t133713[] = {q2_62235, Value(0.3), Value(0.6)}; call(G.ease_227, undefined, t133713, uint32_t(3)); })))); set(t133709, NM(1281), Value(t133712), SITE(90640)); t133712; });
}
}
if (truthy(get(F6_62217, NM(1175), SITE(90641)))) {
(void)({ const Value t133714 = F6_62217; const Value t133716 = get(t133714, NM(1175), SITE(90642)); const double t133717 = (num(t133716) * num(({ const Value t133718[] = {Value(({ double t133721 = (0.78 + (0.34 * num(({ const Value t133719[] = {get(self, NM(131), SITE(90643)), Value(95.0), Value((num(s2_62214) / 900.0))}; call(G.noise_229, undefined, t133719, uint32_t(3)); })))); (t133721 + (0.3 * num(({ const Value t133720[] = {get(self, NM(131), SITE(90644)), Value(96.0), Value((num(s2_62214) / 260.0))}; call(G.noise_229, undefined, t133720, uint32_t(3)); })))); }))}; call(G.clamp4_224, undefined, t133718, uint32_t(1)); }))); set(t133714, NM(1175), Value(t133717), SITE(90645)); t133717; });
}
if (equal(name_62213, TX(7024))) {
{
Value e_62236 = get(self, NM(832), SITE(90646));
(void)({ const Value t133722 = F6_62217; const Value t133724 = get(t133722, NM(288), SITE(90647)); const double t133725 = (num(t133724) * num(({ const Value t133726[] = {Value(1.0), Value(0.07), e_62236}; call(G.mix3_225, undefined, t133726, uint32_t(3)); }))); set(t133722, NM(288), Value(t133725), SITE(90648)); t133725; });
(void)({ const Value t133727 = F6_62217; const Value t133729 = get(t133727, NM(128), SITE(90649)); const double t133730 = (num(t133729) * (1.0 - num(e_62236))); set(t133727, NM(128), Value(t133730), SITE(90650)); t133730; });
(void)({ const Value t133732 = ({ const Value t133731[] = {Value(1.0), Value(0.32), e_62236}; call(G.mix3_225, undefined, t133731, uint32_t(3)); }); set(F6_62217, NM(201), t133732, SITE(90651)); t133732; });
(void)({ const Value t133734 = ({ const Value t133733[] = {get(F6_62217, NM(1279), SITE(90652)), Value(0.2), e_62236}; call(G.mix3_225, undefined, t133733, uint32_t(3)); }); set(F6_62217, NM(1279), t133734, SITE(90653)); t133734; });
(void)({ const Value t133736 = ({ const Value t133735[] = {get(F6_62217, NM(1280), SITE(90654)), Value(0.2), e_62236}; call(G.mix3_225, undefined, t133735, uint32_t(3)); }); set(F6_62217, NM(1280), t133736, SITE(90655)); t133736; });
(void)({ const Value t133738 = ({ const Value t133737[] = {get(F6_62217, NM(200), SITE(90656)), Value(0.5), e_62236}; call(G.mix3_225, undefined, t133737, uint32_t(3)); }); set(F6_62217, NM(200), t133738, SITE(90657)); t133738; });
(void)({ const Value t133740 = ({ const Value t133739[] = {get(F6_62217, NM(483), SITE(90658)), Value(0.8), e_62236}; call(G.mix3_225, undefined, t133739, uint32_t(3)); }); set(F6_62217, NM(483), t133740, SITE(90659)); t133740; });
(void)({ const Value t133742 = ({ const Value t133741[] = {get(F6_62217, NM(318), SITE(90660)), Value(0.1), e_62236}; call(G.mix3_225, undefined, t133741, uint32_t(3)); }); set(F6_62217, NM(318), t133742, SITE(90661)); t133742; });
(void)({ const Value t133743 = F6_62217; const Value t133745 = get(t133743, NM(1282), SITE(90662)); const double t133746 = (num(t133745) * (1.0 - num(e_62236))); set(t133743, NM(1282), Value(t133746), SITE(90663)); t133746; });
if (({ Value t133747 = get(self, NM(1164), SITE(90664)); less(t133747, Value((G.EYE3_1653 + 100.0)), 1); })) {
(void)({ const Value t133748 = F6_62217; const Value t133750 = get(t133748, NM(139), SITE(90665)); const Value t133751 = add(t133750, Value(M_PI)); set(t133748, NM(139), t133751, SITE(90666)); t133751; });
}
}
}
return F6_62217;
}
// frac2 52217
Value w9968(const Call& c) { (void)c;     Value x_62864 = c[0]; 
return Value((num(x_62864) - std::floor(num(x_62864))));
}
// stones 53006
Value w10026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63562 = c[0]; Value A3_63563 = c[1]; 
const Value t137090 = K_63562; needObject(t137090); Value c2_63564 = get(t137090, NM(154), SITE(93467)); Value box10_63565 = get(t137090, NM(107), SITE(93468)); Value css12_63566 = get(t137090, NM(248), SITE(93469)); Value mixc17_63567 = get(t137090, NM(249), SITE(93470)); Value L3_63568 = get(t137090, NM(186), SITE(93471)); Value here3_63569 = get(t137090, NM(145), SITE(93472)); Value f3_63570 = get(t137090, NM(196), SITE(93473)); Value dz_63571 = get(t137090, NM(300), SITE(93474)); Value WHITE34_63572 = get(t137090, NM(1051), SITE(93475)); Value PX_63573 = get(t137090, NM(311), SITE(93476)); Value PY_63574 = get(t137090, NM(312), SITE(93477)); Value world_63575 = get(t137090, NM(144), SITE(93478)); Value time_63576 = get(t137090, NM(148), SITE(93479)); Value h4_63577 = get(here3_63569, NM(1281), SITE(93480)); Value own9_63578 = ({ const Value t137091 = get(get(K_63562, NM(146), SITE(93481)), NM(182), SITE(93482)); truthy(t137091) ? t137091 : Value(0.0); }); Value speed_63579 = ({ Value t137094 = ({ const Value t137092 = self; ({ const Value t137093[] = {own9_63578}; invoke(t137092, NM(1154), SITE(93483), t137093, uint32_t(1)); }); }); add(t137094, get(here3_63569, NM(288), SITE(93484))); }); double climb_63580 = (num(own9_63578) * num(({ const Value t137095 = get(here3_63569, NM(407), SITE(93485)); truthy(t137095) ? t137095 : Value(0.0); }))); Value sky2_63581 = ({ const Value t137096 = self; ({ const Value t137097[] = {K_63562}; invoke(t137096, NM(3006), SITE(93486), t137097, uint32_t(1)); }); }); double big3_63582 = ({ double t137099 = std::sqrt((({ Value t137098 = get(box10_63565, NM(4), SITE(93487)); (num(t137098) * num(get(box10_63565, NM(197), SITE(93488)))); }) / 100000.0)); (t137099 * num(get(self, NM(923), SITE(93489)))); }); double fall3_63583 = 14.0; double fast_63584 = (fall3_63583 / 8.5); Value expo_63585 = ({ const Value t137100[] = {Value((1.15 * num(({ const Value t137101 = get(self, NM(985), SITE(93490)); truthy(t137101) ? t137101 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_224, undefined, t137100, uint32_t(3)); }); Value ice_63586 = ({ const Value t137102[] = {get(L3_63568, NM(48), SITE(93491)), WHITE34_63572, Value(0.75)}; call(mixc17_63567, undefined, t137102, uint32_t(3)); });
(void)({ const Value t137103 = TX(86); set(c2_63564, NM(172), t137103, SITE(93492)); t137103; });
for (Walk t137104(listed({listed({Value(((120.0 * num(h4_63577)) * big3_63582)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_63577)) * big3_63582)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t137104.next();) { const Value t137105 = listOf(t137104.now()); Value n3_63590 = element(t137105, 0.0); Value z0_63591 = element(t137105, 1.0); Value z1_63592 = element(t137105, 2.0); Value w_63593 = element(t137105, 3.0); Value al_63594 = element(t137105, 4.0);
{
(void)({ const Value t137106 = c2_63564; invoke(t137106, NM(174), SITE(93493), nullptr, uint32_t(0)); });
double N8_63595 = Jround((num(n3_63590) * num(({ const Value t137107 = sky2_63581; ({ const Value t137108[] = {Value((num(add(z0_63591, z1_63592)) / 2.0))}; invoke(t137107, NM(1639), SITE(93494), t137108, uint32_t(1)); }); }))));
{ double i_63596 = 0.0;
for (; (i_63596 < N8_63595); (i_63596 = (i_63596 + 1.0))) {
{
double k_63597 = (0.75 + (0.5 * num(({ const Value t137110[] = {Value(63.0), Value(i_63596), z0_63591}; call(G.hash_228, undefined, t137110, uint32_t(3)); })))); Value p_63598 = ({ const Value t137111 = sky2_63581; ({ const Value t137112[] = {add(z0_63591, Value(({ double t137114 = (num(z1_63592) - num(z0_63591)); (t137114 * num(({ const Value t137113[] = {Value(61.0), Value(i_63596), z0_63591}; call(G.hash_228, undefined, t137113, uint32_t(3)); }))); }))), ({ const Value t137115[] = {Value(62.0), Value(i_63596), z0_63591}; call(G.hash_228, undefined, t137115, uint32_t(3)); }), add(add(Value((i_63596 * 200.0)), z0_63591), Value(13.0)), Value((fast_63584 * k_63597)), Value(0.0), Value(0.0)}; invoke(t137111, NM(53), SITE(93495), t137112, uint32_t(6)); }); });
if (!truthy(p_63598)) {
continue;
}
double dx_63599 = ({ double t137116 = (num(speed_63579) * num(expo_63585)); (t137116 * num(get(p_63598, NM(250), SITE(93496)))); }); double dy_63600 = ({ double t137117 = (((fall3_63583 * k_63597) + climb_63580) * num(expo_63585)); (t137117 * num(get(p_63598, NM(250), SITE(93497)))); }); Value l_63601 = ({ const Value t137118[] = {Value(dx_63599), Value(dy_63600), Value(34.0)}; call(G.cut_1667, undefined, t137118, uint32_t(3)); });
(void)({ const Value t137119 = c2_63564; ({ const Value t137120[] = {get(p_63598, NM(7), SITE(93498)), get(p_63598, NM(8), SITE(93499))}; invoke(t137119, NM(181), SITE(93500), t137120, uint32_t(2)); }); });
(void)({ const Value t137121 = c2_63564; ({ const Value t137122[] = {({ Value t137123 = get(p_63598, NM(7), SITE(93501)); add(t137123, Value((dx_63599 * num(l_63601)))); }), Value(({ Value t137124 = get(p_63598, NM(8), SITE(93502)); (num(t137124) - (dy_63600 * num(l_63601))); }))}; invoke(t137121, NM(180), SITE(93503), t137122, uint32_t(2)); }); });
}
} }
(void)({ const Value t137126 = ({ const Value t137125[] = {ice_63586, Value((num(al_63594) * (0.5 + (0.5 * num(get(L3_63568, NM(278), SITE(93504)))))))}; call(css12_63566, undefined, t137125, uint32_t(2)); }); set(c2_63564, NM(173), t137126, SITE(93505)); t137126; });
(void)({ const Value t137127 = w_63593; set(c2_63564, NM(177), t137127, SITE(93506)); t137127; });
(void)({ const Value t137128 = c2_63564; invoke(t137128, NM(178), SITE(93507), nullptr, uint32_t(0)); });
}
}
double P15_63587 = (((num(get(box10_63565, NM(4), SITE(93508))) * 62.0) / num(f3_63570)) + 6.0);
(void)({ const Value t137129 = c2_63564; invoke(t137129, NM(174), SITE(93509), nullptr, uint32_t(0)); });
{ double i_63605 = 0.0; double n3_63606 = Jround(({ double t137132 = ((90.0 * num(h4_63577)) * big3_63582); (t137132 * Jmax(1.0, (P15_63587 / ({ Value t137131 = get(K_63562, NM(143), SITE(93510)); (num(t137131) - num(get(K_63562, NM(142), SITE(93511)))); })))); }));
for (; (i_63605 < n3_63606); (i_63605 = (i_63605 + 1.0))) {
{
double top3_63607 = (0.06 + (0.42 * Jpow(num(({ const Value t137133[] = {Value(64.0), Value(i_63605)}; call(G.hash_228, undefined, t137133, uint32_t(2)); })), 2.0))); double T5_63608 = (2.0 * std::sqrt(((2.0 * top3_63607) / 9.81))); Value u_63609 = ({ double t137135 = (num(time_63576) / (T5_63608 + 0.25)); add(Value(t137135), ({ const Value t137134[] = {Value(65.0), Value(i_63605)}; call(G.hash_228, undefined, t137134, uint32_t(2)); })); }); double j_63610 = std::floor(num(u_63609)); double t_63611 = ((num(u_63609) - j_63610) * (T5_63608 + 0.25));
if ((t_63611 > T5_63608)) {
continue;
}
double z_63612 = (23.0 + (16.0 * num(({ const Value t137136[] = {Value(66.0), Value(i_63605), Value(j_63610)}; call(G.hash_228, undefined, t137136, uint32_t(3)); })))); Value X_63613 = ({ Value t137142 = ({ Value t137139 = get(K_63562, NM(142), SITE(93512)); add(t137139, Value(Jmod((Jmod(({ double t137138 = (num(({ const Value t137137[] = {Value(67.0), Value(i_63605), Value(j_63610)}; call(G.hash_228, undefined, t137137, uint32_t(3)); })) * P15_63587); (t137138 - num(get(K_63562, NM(142), SITE(93513)))); }), P15_63587) + P15_63587), P15_63587))); }); add(t137142, Value((({ double t137141 = (num(({ const Value t137140[] = {Value(68.0), Value(i_63605), Value(j_63610)}; call(G.hash_228, undefined, t137140, uint32_t(3)); })) - 0.5); (t137141 + (num(get(here3_63569, NM(288), SITE(93514))) * 0.04)); }) * t_63611))); }); double m3_63614 = (num(f3_63570) / num(add(Value(z_63612), dz_63571)));
(void)({ Value t137147 = ({ const Value t137143[] = {X_63613, Value(z_63612)}; call(PX_63573, undefined, t137143, uint32_t(2)); }); f10027(t137147, ({ const Value t137144[] = {Value((num(add(({ const Value t137145 = world_63575; ({ const Value t137146[] = {X_63613}; invoke(t137145, NM(40), SITE(93515), t137146, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top3_63607)) * t_63611)))) - ((4.905 * t_63611) * t_63611))), Value(z_63612)}; call(PY_63574, undefined, t137144, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_63614)), c2_63564); });
}
} }
Value B13_63589 = ({ Value t137148 = G.ART_1499; element(t137148, get(get(K_63562, NM(146), SITE(93516)), NM(56), SITE(93517))); });
if (truthy(({ const Value t137149 = B13_63589; !truthy(t137149) ? t137149 : Value(less(lengthOf(B13_63589, SITE(93518)), Value(2.9), 1)); }))) {
{ double i_63615 = 0.0; double n3_63616 = Jround((16.0 * num(h4_63577)));
for (; (i_63615 < n3_63616); (i_63615 = (i_63615 + 1.0))) {
{
double top3_63617 = (0.1 + (0.5 * num(({ const Value t137151[] = {Value(71.0), Value(i_63615)}; call(G.hash_228, undefined, t137151, uint32_t(2)); })))); double vy_63618 = std::sqrt(((2.0 * 9.81) * top3_63617)); double T5_63619 = (0.42 + (0.2 * num(({ const Value t137152[] = {Value(72.0), Value(i_63615)}; call(G.hash_228, undefined, t137152, uint32_t(2)); })))); Value u_63620 = ({ double t137154 = (num(time_63576) / T5_63619); add(Value(t137154), ({ const Value t137153[] = {Value(73.0), Value(i_63615)}; call(G.hash_228, undefined, t137153, uint32_t(2)); })); }); double j_63621 = std::floor(num(u_63620)); double t_63622 = ((num(u_63620) - j_63621) * T5_63619); double q2_63623 = (num(({ const Value t137155[] = {Value(74.0), Value(i_63615), Value(j_63621)}; call(G.hash_228, undefined, t137155, uint32_t(3)); })) - 0.5); double y_63624 = ({ Value t137157 = get(B13_63589, NM(40), SITE(93519)); (num(t137157) * num(((q2_63623 > 0.2) ? ({ const Value t137156[] = {Value(0.7), Value(0.56), Value(((q2_63623 - 0.2) / 0.3))}; call(G.mix3_225, undefined, t137156, uint32_t(3)); }) : Value(((q2_63623 > 0.08) ? 0.84 : ((q2_63623 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t137164 = ({ Value t137162 = get(A3_63563, NM(1214), SITE(93520)); add(t137162, Value(({ double t137161 = ({ double t137160 = ({ double t137159 = (q2_63623 * num(get(A3_63563, NM(58), SITE(93521)))); (t137159 + (((num(({ const Value t137158[] = {Value(75.0), Value(i_63615), Value(j_63621)}; call(G.hash_228, undefined, t137158, uint32_t(3)); })) - 0.5) * 1.6) * t_63622)); }); (t137160 - (((num(speed_63579) * 0.35) * t_63622) * t_63622)); }); (t137161 * num(get(A3_63563, NM(872), SITE(93522)))); }))); }); double t137165 = ({ Value t137163 = get(A3_63563, NM(1525), SITE(93523)); (num(t137163) - (Jmax(0.0, ((y_63624 + (vy_63618 * t_63622)) - ((4.905 * t_63622) * t_63622))) * num(get(A3_63563, NM(872), SITE(93524))))); }); f10027(t137164, Value(t137165), Jmax(0.6, (0.015 * num(get(A3_63563, NM(872), SITE(93525))))), c2_63564); });
}
} }
}
(void)({ const Value t137167 = ({ const Value t137166[] = {ice_63586, Value((0.9 * (0.45 + (0.55 * num(get(L3_63568, NM(278), SITE(93526)))))))}; call(css12_63566, undefined, t137166, uint32_t(2)); }); set(c2_63564, NM(25), t137167, SITE(93527)); t137167; });
(void)({ const Value t137168 = c2_63564; invoke(t137168, NM(176), SITE(93528), nullptr, uint32_t(0)); });
(void)({ const Value t137169 = c2_63564; invoke(t137169, NM(174), SITE(93529), nullptr, uint32_t(0)); });
for (Walk t137170(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t137170.next();) { Value z_63625 = t137170.now();
{
double m3_63626 = (num(f3_63570) / num(add(z_63625, dz_63571))); double G17_63627 = 0.42;
if (less(get(K_63562, NM(387), SITE(93530)), Value(14.0), 1)) {
break;
}
{ double i_63628 = std::floor((num(get(K_63562, NM(142), SITE(93531))) / G17_63627));
for (; ({ double t137172 = i_63628; (t137172 <= (num(get(K_63562, NM(143), SITE(93532))) / G17_63627)); }); (i_63628 = (i_63628 + 1.0))) {
{
Value q2_63629 = ({ const Value t137173[] = {get(world_63575, NM(131), SITE(93533)), Value(double(i32((2150.0 + (num(z_63625) * 10.0))) | i32(0.0))), Value(i_63628)}; call(G.hash_228, undefined, t137173, uint32_t(3)); });
if (less(q2_63629, Value((0.75 * num(h4_63577))), 1)) {
continue;
}
double X_63630 = ({ double t137174 = (i_63628 * G17_63627); (t137174 + ((G17_63627 * num(q2_63629)) * 1.3)); }); double r_63631 = Jmax(0.45, (0.012 * m3_63626));
(void)({ const Value t137175 = c2_63564; ({ const Value t137176[] = {Value((num(({ const Value t137177[] = {Value(X_63630), z_63625}; call(PX_63573, undefined, t137177, uint32_t(2)); })) - r_63631)), Value((num(({ const Value t137178[] = {({ const Value t137179 = world_63575; ({ const Value t137180[] = {Value(X_63630)}; invoke(t137179, NM(40), SITE(93534), t137180, uint32_t(1)); }); }), add(z_63625, Value((0.8 * (num(({ const Value t137181[] = {get(world_63575, NM(131), SITE(93535)), Value(2151.0), Value(i_63628), z_63625}; call(G.hash_228, undefined, t137181, uint32_t(4)); })) - 0.5))))}; call(PY_63574, undefined, t137178, uint32_t(2)); })) - r_63631)), Value((2.0 * r_63631)), Value((1.6 * r_63631))}; invoke(t137175, NM(229), SITE(93536), t137176, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t137183 = ({ const Value t137182[] = {ice_63586, Value((0.55 * (0.45 + (0.55 * num(get(L3_63568, NM(278), SITE(93537)))))))}; call(css12_63566, undefined, t137182, uint32_t(2)); }); set(c2_63564, NM(25), t137183, SITE(93538)); t137183; });
(void)({ const Value t137184 = c2_63564; invoke(t137184, NM(176), SITE(93539), nullptr, uint32_t(0)); });
(void)({ const Value t137185 = TX(706); set(c2_63564, NM(172), t137185, SITE(93540)); t137185; });
return undefined;
}
// litter 53078
Value w10029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63679 = c[0]; Value A3_63680 = c[1]; 
const Value t137257 = K_63679; needObject(t137257); Value c2_63681 = get(t137257, NM(154), SITE(93588)); Value css12_63682 = get(t137257, NM(248), SITE(93589)); Value L3_63683 = get(t137257, NM(186), SITE(93590)); Value here3_63684 = get(t137257, NM(145), SITE(93591)); Value f3_63685 = get(t137257, NM(196), SITE(93592)); Value dz_63686 = get(t137257, NM(300), SITE(93593)); Value PX_63687 = get(t137257, NM(311), SITE(93594)); Value PY_63688 = get(t137257, NM(312), SITE(93595)); Value world_63689 = get(t137257, NM(144), SITE(93596)); Value box10_63690 = get(t137257, NM(107), SITE(93597)); Value time_63691 = get(t137257, NM(148), SITE(93598)); Value st4_63692 = ({ const Value t137258[] = {Value(std::fabs(num(get(here3_63684, NM(288), SITE(93599))))), Value(7.0), Value(26.0)}; call(G.ease_227, undefined, t137258, uint32_t(3)); });
if ((less(st4_63692, Value(0.03), 0) || (less(get(here3_63684, NM(2970), SITE(93600)), Value(0.4), 1) && less(get(here3_63684, NM(918), SITE(93601)), Value(0.5), 1)))) {
return undefined;
}
Value R4_63693 = ({ Value t137259 = get(K_63679, NM(389), SITE(93602)); element(t137259, get(here3_63684, NM(393), SITE(93603))); }); double green4_63694 = (truthy(get(R4_63693, NM(497), SITE(93605))) ? 0.0 : (1.0 - num(get(K_63679, NM(291), SITE(93604))))); double n3_63695 = Jround(({ double t137260 = ((5.0 + (34.0 * num(st4_63692))) * (0.25 + (0.75 * green4_63694))); (t137260 * num(get(self, NM(923), SITE(93606)))); })); Value cols2_63696 = (less(get(K_63679, NM(295), SITE(93607)), Value(0.2), 1) ? listed({listed({Value(158.0), Value(104.0), Value(44.0)}), listed({Value(178.0), Value(140.0), Value(56.0)}), listed({Value(130.0), Value(78.0), Value(40.0)})}) : listed({listed({Value(96.0), Value(118.0), Value(60.0)}), listed({Value(122.0), Value(130.0), Value(70.0)}), listed({Value(110.0), Value(96.0), Value(60.0)})}));
if ((n3_63695 < 1.0)) {
return undefined;
}
{ double k_63697 = 0.0;
for (; (k_63697 < 3.0); (k_63697 = (k_63697 + 1.0))) {
{
(void)({ const Value t137262 = c2_63681; invoke(t137262, NM(174), SITE(93608), nullptr, uint32_t(0)); });
{ double i_63698 = k_63697;
for (; (i_63698 < n3_63695); (void)(i_63698 = (i_63698 + 3.0))) {
{
double z_63699 = (18.0 + (60.0 * num(({ const Value t137264[] = {Value(51.0), Value(i_63698)}; call(G.hash_228, undefined, t137264, uint32_t(2)); })))); double m3_63700 = (num(f3_63685) / num(add(Value(z_63699), dz_63686))); double W9_63701 = (((num(get(box10_63690, NM(4), SITE(93609))) * (z_63699 + 26.0)) / num(f3_63685)) + 8.0); double X02_63702 = (num(({ Value t137267 = get(K_63679, NM(77), SITE(93610)); add(t137267, Value((({ Value t137266 = get(box10_63690, NM(7), SITE(93611)); (num(t137266) - num(({ const Value t137265[] = {get(K_63679, NM(77), SITE(93612)), Value(1.0)}; call(PX_63687, undefined, t137265, uint32_t(2)); }))); }) / m3_63700))); })) - 4.0); const Value t137272 = listOf(({ const Value t137268[] = {({ const Value t137269[] = {Value(52.0), Value(i_63698)}; call(G.hash_228, undefined, t137269, uint32_t(2)); }), Value(W9_63701), Value((({ Value t137271 = get(self, NM(1219), SITE(93613)); (num(t137271) * (0.75 + (0.3 * num(({ const Value t137270[] = {Value(53.0), Value(i_63698)}; call(G.hash_228, undefined, t137270, uint32_t(2)); }))))); }) + X02_63702))}; call(G.pass_1665, undefined, t137268, uint32_t(3)); })); Value d_63703 = element(t137272, 0.0); Value j_63704 = element(t137272, 1.0); Value x_63705 = ({ const Value t137273[] = {add(Value(X02_63702), d_63703), Value(z_63699)}; call(PX_63687, undefined, t137273, uint32_t(2)); }); double hop2_63706 = std::fabs(std::sin(({ double t137275 = (num(time_63691) * num(add(Value(1.1), ({ const Value t137274[] = {Value(54.0), Value(i_63698)}; call(G.hash_228, undefined, t137274, uint32_t(2)); })))); (t137275 + i_63698); }))); Value y_63707 = ({ const Value t137276[] = {({ Value t137282 = ({ const Value t137277 = world_63689; ({ const Value t137278[] = {({ Value t137279 = get(K_63679, NM(77), SITE(93614)); add(t137279, Value(((num(x_63705) - num(get(A3_63680, NM(1214), SITE(93615)))) / m3_63700))); })}; invoke(t137277, NM(40), SITE(93616), t137278, uint32_t(1)); }); }); add(t137282, Value((hop2_63706 * (0.4 + ({ double t137281 = (5.5 * num(st4_63692)); (t137281 * num(({ const Value t137280[] = {Value(55.0), Value(i_63698), j_63704}; call(G.hash_228, undefined, t137280, uint32_t(3)); }))); }))))); }), Value(z_63699)}; call(PY_63688, undefined, t137276, uint32_t(2)); }); double q2_63708 = ({ double t137284 = (num(time_63691) * (4.0 + (6.0 * num(({ const Value t137283[] = {Value(56.0), Value(i_63698)}; call(G.hash_228, undefined, t137283, uint32_t(2)); }))))); (t137284 + (i_63698 * 1.7)); }); double r_63709 = Jmax(1.0, (0.13 * m3_63700)); double a2_63710 = (std::cos(q2_63708) * r_63709); double b_63711 = (std::sin((q2_63708 * 1.3)) * r_63709);
if (((z_63699 > 27.4) && (z_63699 < 36.6))) {
continue;
}
(void)({ const Value t137285 = c2_63681; ({ const Value t137286[] = {Value((num(x_63705) - a2_63710)), Value((num(y_63707) - b_63711))}; invoke(t137285, NM(181), SITE(93617), t137286, uint32_t(2)); }); });
(void)({ const Value t137287 = c2_63681; ({ const Value t137288[] = {add(x_63705, Value((b_63711 * 0.4))), Value((num(y_63707) - (a2_63710 * 0.4)))}; invoke(t137287, NM(180), SITE(93618), t137288, uint32_t(2)); }); });
(void)({ const Value t137289 = c2_63681; ({ const Value t137290[] = {add(x_63705, Value(a2_63710)), add(y_63707, Value(b_63711))}; invoke(t137289, NM(180), SITE(93619), t137290, uint32_t(2)); }); });
(void)({ const Value t137291 = c2_63681; ({ const Value t137292[] = {Value((num(x_63705) - (b_63711 * 0.4))), add(y_63707, Value((a2_63710 * 0.4)))}; invoke(t137291, NM(180), SITE(93620), t137292, uint32_t(2)); }); });
(void)({ const Value t137293 = c2_63681; invoke(t137293, NM(179), SITE(93621), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t137297 = ({ const Value t137294[] = {({ const Value t137295 = L3_63683; ({ const Value t137296[] = {element(cols2_63696, k_63697)}; invoke(t137295, NM(282), SITE(93622), t137296, uint32_t(1)); }); }), Value(0.9)}; call(css12_63682, undefined, t137294, uint32_t(2)); }); set(c2_63681, NM(25), t137297, SITE(93623)); t137297; });
(void)({ const Value t137298 = c2_63681; invoke(t137298, NM(176), SITE(93624), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// television 53717
Value w10096(const Call& c) { Globals& G = *now_; (void)c;     Value p_63971 = c[0]; Value s2_63972 = c[1]; 
(void)({ const Value t137947 = p_63971; ({ const Value t137948[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3756)}; invoke(t137947, NM(152), SITE(94006), t137948, uint32_t(5)); }); });
(void)({ const Value t137949 = p_63971; ({ const Value t137950[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t137951 = p_63971; ({ const Value t137952[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(7131)}), listed({Value(1.0), TX(7132)})}; invoke(t137951, NM(251), SITE(94007), t137952, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t137949, NM(152), SITE(94008), t137950, uint32_t(7)); }); });
(void)({ const Value t137953 = p_63971; ({ const Value t137954[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5594), Value(1.0), Value(0.04)}; invoke(t137953, NM(152), SITE(94009), t137954, uint32_t(7)); }); });
for (Walk t137955(listed({Value(0.37), Value(0.28)})); t137955.next();) { Value y_63973 = t137955.now();
{
(void)({ const Value t137956 = p_63971; ({ const Value t137957[] = {Value(0.53), y_63973, Value(0.026), TX(7133)}; invoke(t137956, NM(137), SITE(94010), t137957, uint32_t(4)); }); });
(void)({ const Value t137958 = p_63971; ({ const Value t137959[] = {listed({listed({Value(0.53), y_63973}), listed({Value(0.53), add(y_63973, Value(0.02))})}), G.BLACK5_1690, Value(0.008)}; invoke(t137958, NM(198), SITE(94011), t137959, uint32_t(3)); }); });
}
}
{ double n3_63974 = 0.0;
for (; (n3_63974 < 5.0); (n3_63974 = (n3_63974 + 1.0))) {
(void)({ const Value t137961 = p_63971; ({ const Value t137962[] = {listed({listed({Value(0.495), Value((0.1 + (n3_63974 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_63974 * 0.025)))})}), TX(3756), Value(0.008)}; invoke(t137961, NM(198), SITE(94012), t137962, uint32_t(3)); }); });
} }
for (Walk t137963(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t137963.next();) { Value e_63975 = t137963.now();
{
(void)({ const Value t137964 = p_63971; ({ const Value t137965[] = {listed({listed({Value(0.31), Value(0.47)}), e_63975}), TX(7134), Value(0.01)}; invoke(t137964, NM(198), SITE(94013), t137965, uint32_t(3)); }); });
(void)({ const Value t137966 = p_63971; ({ Arr* t137967 = array(4); spread(t137967, e_63975); t137967->push(Value(0.01)); t137967->push(TX(7134)); t137967->push(Value(0.0)); const Value t137967r = invoke(t137966, NM(137), SITE(94014), t137967->a, uint32_t(t137967->n)); keep(t137967); t137967r; }); });
}
}
if (truthy(get(s2_63972, NM(879), SITE(94015)))) {
{
(void)({ const Value t137968 = p_63971; ({ const Value t137969[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(7135), Value(0.02)}; invoke(t137968, NM(198), SITE(94016), t137969, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t137970 = p_63971; ({ const Value t137971[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w10097, "", 1, {s2_63972}, 2)), Value(0.035)}; invoke(t137970, NM(305), SITE(94017), t137971, uint32_t(6)); }); });
(void)({ const Value t137972 = p_63971; ({ const Value t137973[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1700), Value(0.008)}; invoke(t137972, NM(198), SITE(94018), t137973, uint32_t(3)); }); });
return undefined;
}
// hung 54129
Value w10148(const Call& c) { (void)c;     Value p_64118 = c[0]; Value t138398 = c[1]; if (t138398.undef()) t138398 = Value(object()); Value s2_64119 = t138398; 
(void)({ const Value t138399 = p_64118; ({ const Value t138400[] = {Value(0.5), Value(0.1), Value(function(w10149, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t138399, NM(447), SITE(94250), t138400, uint32_t(6)); }); });
if (truthy(get(s2_64119, NM(2300), SITE(94251)))) {
(void)({ const Value t138401 = p_64118; ({ const Value t138402[] = {TX(7228), Value(0.0), TX(4441), Value(0.014)}; invoke(t138401, NM(232), SITE(94252), t138402, uint32_t(4)); }); });
}
(void)({ const Value t138403 = p_64118; ({ const Value t138404[] = {Value(0.0), Value(0.0), Value(function(w10150, "", 1, {s2_64119}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t138403, NM(447), SITE(94253), t138404, uint32_t(6)); }); });
return undefined;
}
// still 54189
Value w10170(const Call& c) { Globals& G = *now_; (void)c;     Value x_64174 = c[0]; Value V4_64175 = c[1]; Value P15_64176 = c[2]; Value s2_64177 = c[3]; 
const Value t138489 = V4_64175; needObject(t138489); Value k_64178 = get(t138489, NM(158), SITE(94316)); Value X_64179 = get(t138489, NM(108), SITE(94317)); Value g_64180 = get(t138489, NM(8), SITE(94318)); Value w_64181 = get(t138489, NM(4), SITE(94319)); Value h4_64182 = get(t138489, NM(197), SITE(94320)); Value B13_64183 = get(V4_64175, NM(113), SITE(94321)); Value R4_64184 = ({ const Value t138490[] = {Value(53.0)}; call(G.rng_1750, undefined, t138490, uint32_t(1)); }); Value p_64185 = ({ const Value t138491[] = {x_64174, k_64178}; construct(G.Pen2_1684, t138491, uint32_t(2)); }); double L3_64186 = (num(w_64181) / num(k_64178)); bool late3_64187 = less(get(s2_64177, NM(127), SITE(94322)), Value(18.0), 1);
Value G17_64188 = ({ const Value t138492 = x_64174; ({ const Value t138493[] = {Value(0.0), Value(0.0), Value(0.0), B13_64183}; invoke(t138492, NM(280), SITE(94323), t138493, uint32_t(4)); }); });
(void)({ const Value t138494 = G17_64188; ({ const Value t138495[] = {Value(0.0), (late3_64187 ? TX(7261) : TX(7262))}; invoke(t138494, NM(43), SITE(94324), t138495, uint32_t(2)); }); });
(void)({ const Value t138496 = G17_64188; ({ const Value t138497[] = {Value(1.0), (late3_64187 ? TX(7263) : TX(7264))}; invoke(t138496, NM(43), SITE(94325), t138497, uint32_t(2)); }); });
(void)({ const Value t138498 = G17_64188; set(x_64174, NM(25), t138498, SITE(94326)); t138498; });
(void)({ const Value t138499 = x_64174; ({ const Value t138500[] = {Value(0.0), Value(0.0), w_64181, B13_64183}; invoke(t138499, NM(44), SITE(94327), t138500, uint32_t(4)); }); });

(void)({ const Value t138501 = p_64185; ({ const Value t138502[] = {Value(0.0), B13_64183, Value(function(w10172, "", 1, {Value(L3_64186), R4_64184, Value(late3_64187)}, 2))}; invoke(t138501, NM(53), SITE(94328), t138502, uint32_t(3)); }); });
(void)(G17_64188 = ({ const Value t138503 = x_64174; ({ const Value t138504[] = {Value(0.0), B13_64183, Value(0.0), h4_64182}; invoke(t138503, NM(280), SITE(94329), t138504, uint32_t(4)); }); }));
(void)({ const Value t138505 = G17_64188; ({ const Value t138506[] = {Value(0.0), f10171(TX(7265), TX(7266), late3_64187)}; invoke(t138505, NM(43), SITE(94330), t138506, uint32_t(2)); }); });
(void)({ const Value t138507 = G17_64188; ({ const Value t138508[] = {Value(1.0), f10171(TX(7267), TX(7268), late3_64187)}; invoke(t138507, NM(43), SITE(94331), t138508, uint32_t(2)); }); });
(void)({ const Value t138509 = G17_64188; set(x_64174, NM(25), t138509, SITE(94332)); t138509; });
(void)({ const Value t138510 = x_64174; ({ const Value t138511[] = {Value(0.0), B13_64183, w_64181, Value((num(h4_64182) - num(B13_64183)))}; invoke(t138510, NM(44), SITE(94333), t138511, uint32_t(4)); }); });
{ double n3_64202 = 0.0;
for (; (n3_64202 < 7.0); (n3_64202 = (n3_64202 + 1.0))) {
{
Value y_64203 = add(B13_64183, Value(({ double t138513 = (num(h4_64182) - num(B13_64183)); (t138513 * Jpow((n3_64202 / 7.0), 1.5)); })));
(void)({ const Value t138514 = TX(7269); set(x_64174, NM(25), t138514, SITE(94334)); t138514; });
(void)({ const Value t138515 = x_64174; ({ const Value t138516[] = {Value(0.0), y_64203, w_64181, Value((2.0 + (n3_64202 * 1.2)))}; invoke(t138515, NM(44), SITE(94335), t138516, uint32_t(4)); }); });
{ double a2_64204 = (num(call(R4_64184, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_64204), w_64181, 0); (void)(a2_64204 = ({ double t138517 = a2_64204; (t138517 + ((0.16 + (0.06 * n3_64202)) * num(k_64178))); }))) {
{
double q2_64205 = ((0.05 + (0.022 * n3_64202)) * num(k_64178));
(void)({ const Value t138520 = f10171(({ Value t138519 = listed({TX(7225), TX(4396), TX(7270)}); element(t138519, std::floor((num(call(R4_64184, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(7271), late3_64187); set(x_64174, NM(25), t138520, SITE(94336)); t138520; });
(void)({ const Value t138521 = x_64174; invoke(t138521, NM(174), SITE(94337), nullptr, uint32_t(0)); });
(void)({ const Value t138522 = x_64174; ({ const Value t138523[] = {Value(a2_64204), y_64203, Value(q2_64205), Value(M_PI), G.TAU30_1748}; invoke(t138522, NM(190), SITE(94338), t138523, uint32_t(5)); }); });
(void)({ const Value t138524 = x_64174; ({ const Value t138525[] = {Value((a2_64204 + q2_64205)), Value((num(y_64203) - (q2_64205 * 0.25))), Value((q2_64205 * 0.7)), Value(M_PI), G.TAU30_1748}; invoke(t138524, NM(190), SITE(94339), t138525, uint32_t(5)); }); });
(void)({ const Value t138526 = x_64174; invoke(t138526, NM(176), SITE(94340), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// step 56066
Value w10263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_64620 = c[0]; Value s2_64621 = c[1]; Value time_64622 = c[2]; 
double dt_64623 = (num(time_64622) - num(get(self, NM(147), SITE(94788))));
if ((((dt_64623 < 0.0) || (dt_64623 > 2.0)) || (std::fabs((num(s2_64621) - num(get(self, NM(77), SITE(94789))))) > 200.0))) {
(void)({ const Value t139304 = bore2_64620; set(self, NM(120), t139304, SITE(94790)); t139304; });
}
(void)({ const Value t139305 = time_64622; set(self, NM(147), t139305, SITE(94791)); t139305; });
(void)({ const Value t139306 = s2_64621; set(self, NM(77), t139306, SITE(94792)); t139306; });
(void)({ const Value t139307 = self; const Value t139309 = get(t139307, NM(120), SITE(94793)); const Value t139310 = add(t139309, Value(({ double t139311 = (num(bore2_64620) - num(get(self, NM(120), SITE(94794)))); (t139311 * (1.0 - std::exp(((-dt_64623) / (less(bore2_64620, get(self, NM(120), SITE(94795)), 0) ? 0.26 : 0.3))))); }))); set(t139307, NM(120), t139310, SITE(94796)); t139310; });
return Value((num(get(self, NM(120), SITE(94797))) - num(bore2_64620)));
}
// function 56205
Value w10269(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_64642 = c.fn->held_()[0];  Value p_64643 = c[0]; 
return ({ Obj* t139393 = object(2); copyInto(t139393, p_64643); t139393->put(NM(342), add(view10_64642, ({ const Value t139394[] = {Value((num(get(p_64643, NM(342), SITE(94846))) - num(view10_64642)))}; call(G.squeeze_1865, undefined, t139394, uint32_t(1)); }))); Value{t139393}; });
}
// old 56252
Value w10279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_64668 = c[0]; 
Value a2_64669 = get(e_64668, NM(3018), SITE(94904)); Value b_64670 = get(self, NM(3018), SITE(94905));
{ double i_64671 = 0.0;
for (; ({ double t139449 = i_64671; less(Value(t139449), lengthOf(b_64670, SITE(94906)), 0); }); (i_64671 = (i_64671 + 1.0))) {
if (((({ Value t139450 = element(a2_64669, i_64671); (num(t139450) - num(element(b_64670, i_64671))); }) > 1.2) || (({ Value t139451 = element(b_64670, i_64671); (num(t139451) - num(element(a2_64669, i_64671))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t139452 = get(e_64668, NM(250), SITE(94907)); (num(t139452) / num(get(e_64668, NM(3019), SITE(94908)))); }) - 1.0)) > 0.012));
}
// front6 56657
double f10292(double q2_64796, Value free4_64790) { 
return ((q2_64796 > 0.0) ? ((q2_64796 * q2_64796) / (q2_64796 + (2.5 * num(free4_64790)))) : 0.0);
}
// mat5 62652
Value f10426(Value q2_65758, Value a2_65759, Value css12_65753, Value mixc17_65754, Value K_65751, Value z_65752, Value L3_65755, double dark5_65756) { if (missing(a2_65759)) a2_65759 = Value(1.0); 
return ({ const Value t142095[] = {({ const Value t142096[] = {({ const Value t142097 = K_65751; ({ const Value t142098[] = {z_65752, ({ const Value t142099 = L3_65755; ({ const Value t142100[] = {q2_65758}; invoke(t142099, NM(282), SITE(96519), t142100, uint32_t(1)); }); })}; invoke(t142097, NM(299), SITE(96520), t142098, uint32_t(2)); }); }), get(L3_65755, NM(78), SITE(96521)), Value(dark5_65756)}; call(mixc17_65754, undefined, t142096, uint32_t(3)); }), a2_65759}; call(css12_65753, undefined, t142095, uint32_t(2)); });
}
Value w10426(const Call& c) { (void)c; const Value css12_65753 = c.fn->held_()[0]; const Value mixc17_65754 = c.fn->held_()[1]; const Value K_65751 = c.fn->held_()[2]; const Value z_65752 = c.fn->held_()[3]; const Value L3_65755 = c.fn->held_()[4]; const double dark5_65756 = num(c.fn->held_()[5]); return Value(f10426(c[0], c[1], css12_65753, mixc17_65754, K_65751, z_65752, L3_65755, dark5_65756)); }
// X 62750
Value w10451(const Call& c) { Globals& G = *now_; (void)c;   const Value i_65861 = c.fn->held_()[0]; const double d_65862 = num(c.fn->held_()[1]); const Value sd_65863 = c.fn->held_()[2];  Value z_65864 = c[0]; 
return ({ Value t142312 = ({ Value t142308 = get(i_65861, NM(77), SITE(96666)); add(t142308, Value(((d_65862 * (num(z_65864) - 70.0)) * 0.1))); }); add(t142312, Value(({ double t142311 = (34.0 * std::sin(({ double t142309 = ((num(z_65864) - 70.0) / 150.0); (t142309 + Jmod(num(sd_65863), 6.0)); }))); (t142311 * num(({ const Value t142310[] = {Value(((num(z_65864) - 70.0) / 260.0))}; call(G.clamp4_224, undefined, t142310, uint32_t(1)); }))); }))); });
}
// function 62862
Value w10458(const Call& c) { (void)c;     Value e_65883 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_65883) * 5.2))), Value((0.4 + (num(e_65883) * 0.42)))}), listed({Value(((-20.0) + (num(e_65883) * 5.2))), Value((1.4 + (num(e_65883) * 0.42)))})});
}
// crag 63046
Value w10483(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65991 = c[0]; Value X_65992 = c[1]; Value z_65993 = c[2]; 
return ({ const Value t142728[] = {({ Value t142731 = ({ const Value t142729[] = {sd_65991, Value((1660.0 + double(i32((num(z_65993) / 700.0)) | i32(0.0)))), Value((num(X_65992) / ((num(z_65993) * 0.5) + 320.0)))}; call(G.noise_229, undefined, t142729, uint32_t(3)); }); add(t142731, Value((0.12 * num(({ const Value t142730[] = {sd_65991, Value(1661.0), Value((num(X_65992) / ((num(z_65993) * 0.06) + 40.0)))}; call(G.noise_229, undefined, t142730, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_227, undefined, t142728, uint32_t(3)); });
}
// function 63047
Value w10485(const Call& c) { Globals& G = *now_; (void)c;   const Value V4_65994 = c.fn->held_()[0]; const Value soft9_65997 = c.fn->held_()[1]; const Value low9_65995 = c.fn->held_()[2]; const Value more7_65996 = c.fn->held_()[3];  Value X_65998 = c[0]; Value z_65999 = c[1]; Value base10_66000 = c[2]; Value k_66001 = c[3]; Value sd_66002 = c[4]; Value w_66003 = c[5]; 
Value B13_66004 = ({ const Value t142732[] = {w_66003, X_65998}; call(G.far2_505, undefined, t142732, uint32_t(2)); }); double R4_66005 = (0.5 + (0.5 * num(({ const Value t142733[] = {sd_66002, add(Value(1430.0), k_66001), Value((num(X_65998) / ((num(z_65999) * 0.9) + 400.0)))}; call(G.noise_229, undefined, t142733, uint32_t(3)); })))); Value q2_66006 = ({ const Value t142734[] = {sd_66002, add(Value(1440.0), k_66001), Value((num(X_65998) / ((num(z_65999) * 0.16) + 80.0)))}; call(G.noise_229, undefined, t142734, uint32_t(3)); });
if (less(z_65999, Value(62.0), 0)) {
return Value(({ Value t142736 = add(V4_65994, Value(1.6)); Jmax(num(t142736), ({ double t142735 = (num(base10_66000) - 1.4); (t142735 + (0.3 * num(q2_66006))); })); }));
}
if (less(z_65999, Value(78.0), 0)) {
return Value((less(B13_66004, Value(90.0), 0) ? ({ Value t142737 = add(V4_65994, Value(1.4)); Jmax(num(t142737), (num(base10_66000) - 2.0)); }) : ({ Value t142738 = add(V4_65994, Value(0.9)); Jmax(num(t142738), (num(base10_66000) - 3.4)); })));
}
double d_66007 = Jmax(0.0, ((num(z_65999) - Jmax(70.0, num(B13_66004))) - 20.0)); Value up6_66008 = ({ Value t142743 = ({ Value t142742 = ({ const Value t142739[] = {Value((num(base10_66000) - 1.5)), add(V4_65994, Value(3.0)), ({ const Value t142740[] = {B13_66004, Value(80.0), Value(200.0)}; call(G.ease_227, undefined, t142740, uint32_t(3)); })}; call(G.mix3_225, undefined, t142739, uint32_t(3)); }); add(t142742, Value(({ double t142741 = (1.0 - std::exp(((-d_66007) / num(soft9_65997)))); (t142741 * num(add(low9_65995, Value((num(more7_65996) * R4_66005))))); }))); }); add(t142743, Value(((2.0 + (num(z_65999) * 0.003)) * num(q2_66006)))); });
return ({ const Value t142744[] = {Value((num(V4_65994) - 3.0)), up6_66008, ({ const Value t142745[] = {Value((num(z_65999) - num(B13_66004))), Value(((-12.0) - (num(z_65999) * 0.05))), Value((8.0 + (num(z_65999) * 0.05)))}; call(G.ease_227, undefined, t142745, uint32_t(3)); })}; call(G.mix3_225, undefined, t142744, uint32_t(3)); });
}
// netboats 63706
Value w10567(const Call& c) { Globals& G = *now_; (void)c;     Value K_66309 = c[0]; Value q2_66310 = c[1]; Value T5_66311 = c[2]; 
Value P15_66312 = f128(K_66309, T5_66311, undefined);
{ double e_66314 = 0.0;
for (; (e_66314 < 2.0); (e_66314 = (e_66314 + 1.0))) {
{
double a2_66315 = ((-5.0) + (e_66314 * 5.4)); Value c2_66316 = ({ Value t143218 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t143218, Jmod(double(i32(num(({ double t143217 = e_66314; add(Value(t143217), get(q2_66310, NM(135), SITE(97259))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t143219 = P15_66312; ({ const Value t143220[] = {listed({listed({Value((a2_66315 - 2.2)), Value(0.95)}), listed({Value((a2_66315 - 1.6)), Value(0.0)}), listed({Value((a2_66315 + 1.5)), Value(0.0)}), listed({Value((a2_66315 + 2.4)), Value(1.1)}), listed({Value((a2_66315 + 0.4)), Value(0.78)})}), c2_66316}; invoke(t143219, NM(260), SITE(97260), t143220, uint32_t(2)); }); });
(void)({ const Value t143221 = P15_66312; ({ const Value t143222[] = {listed({listed({listed({Value((a2_66315 - 2.1)), Value(0.82)}), listed({Value((a2_66315 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t143221, NM(261), SITE(97261), t143222, uint32_t(3)); }); });
}
} }
(void)({ const Value t143223 = P15_66312; ({ const Value t143224[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t143223, NM(261), SITE(97262), t143224, uint32_t(3)); }); });
Value l_66313 = Value(array());
{ double e_66317 = 0.0;
for (; (e_66317 <= 12.0); (e_66317 = (e_66317 + 1.0))) {
(void)({ const Value t143226 = l_66313; ({ const Value t143227[] = {listed({listed({Value((4.0 + (e_66317 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_66317 * 0.4))), Value((0.55 + (0.2 * std::sin(e_66317))))})})}; invoke(t143226, NM(2), SITE(97263), t143227, uint32_t(1)); }); });
} }
(void)({ const Value t143228 = P15_66312; ({ const Value t143229[] = {l_66313, ({ const Value t143230 = K_66309; ({ const Value t143231[] = {({ const Value t143232 = get(K_66309, NM(186), SITE(97264)); ({ const Value t143233[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t143232, NM(282), SITE(97265), t143233, uint32_t(1)); }); }), Value(0.8)}; invoke(t143230, NM(248), SITE(97266), t143231, uint32_t(2)); }); }), Value(0.8)}; invoke(t143228, NM(261), SITE(97267), t143229, uint32_t(3)); }); });
if (truthy(({ const Value t143234[] = {K_66309}; call(G.out4_2045, undefined, t143234, uint32_t(1)); }))) {
{
(void)({ const Value t143235[] = {K_66309, q2_66310, Value(7.0), made(SHAPE(1338), {TX(666), Value((-1.0)), Value(2.0), TX(424)})}; call(G.one3_2048, undefined, t143235, uint32_t(4)); });
(void)({ const Value t143236 = K_66309; ({ const Value t143237[] = {add(get(q2_66310, NM(77), SITE(97268)), Value(8.4)), get(q2_66310, NM(133), SITE(97269)), ({ const Value t143238[] = {K_66309, get(q2_66310, NM(135), SITE(97270)), made(SHAPE(209), {Value((-1.0))})}; call(G.kids_431, undefined, t143238, uint32_t(3)); })}; invoke(t143236, NM(151), SITE(97271), t143237, uint32_t(3)); }); });
}
}
return undefined;
}
// chestnuts 63787
Value w10574(const Call& c) { Globals& G = *now_; (void)c;     Value K_66355 = c[0]; Value q2_66356 = c[1]; Value T5_66357 = c[2]; 
Value P15_66358 = f128(K_66355, T5_66357, undefined); double glow4_66359 = (0.4 + (0.4 * num(get(get(K_66355, NM(186), SITE(97306)), NM(218), SITE(97307)))));
(void)({ const Value t143314 = P15_66358; ({ const Value t143315[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t143314, NM(270), SITE(97308), t143315, uint32_t(5)); }); });
(void)({ const Value t143316 = P15_66358; ({ const Value t143317[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t143316, NM(263), SITE(97309), t143317, uint32_t(5)); }); });
(void)({ const Value t143318 = P15_66358; ({ const Value t143319[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t143320 = K_66355; ({ const Value t143321[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow4_66359)}; invoke(t143320, NM(248), SITE(97310), t143321, uint32_t(2)); }); })}; invoke(t143318, NM(107), SITE(97311), t143319, uint32_t(5)); }); });
(void)({ const Value t143322 = P15_66358; ({ const Value t143323[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t143322, NM(275), SITE(97312), t143323, uint32_t(7)); }); });
(void)({ const Value t143324[] = {P15_66358, TX(7447), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_2054, undefined, t143324, uint32_t(7)); });
if (less(get(get(K_66355, NM(145), SITE(97313)), NM(128), SITE(97314)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t143325[] = {K_66355, q2_66356, Value((-1.6)), made(SHAPE(1648), {Value(1.0), Value(3.0), TX(7448), TX(666)})}; call(G.one3_2048, undefined, t143325, uint32_t(4)); });
{ double e_66360 = 0.0;
for (; (e_66360 < 3.0); (e_66360 = (e_66360 + 1.0))) {
(void)({ const Value t143327[] = {K_66355, q2_66356, Value((3.4 + e_66360)), made(SHAPE(1647), {Value((-1.0)), Value(3.0), TX(6664), ((e_66360 == 1.0) ? TX(664) : ({ 0.0; undefined; }))}), Value((e_66360 + 1.0))}; call(G.one3_2048, undefined, t143327, uint32_t(5)); });
} }
return undefined;
}
// area 64601
Value w10652(const Call& c) { (void)c;   const Value c2_66675 = c.fn->held_()[0]; const Value X_66676 = c.fn->held_()[1]; const Value Y_66677 = c.fn->held_()[2]; const Value ink_66673 = c.fn->held_()[3]; const Value x_66670 = c.fn->held_()[4]; const Value m3_66672 = c.fn->held_()[5]; const Value dir_66674 = c.fn->held_()[6]; const Value y_66671 = c.fn->held_()[7];  Value l_66680 = c[0]; Value f3_66681 = c[1]; Value t144083 = c[2]; if (t144083.undef()) t144083 = Value(true); Value s2_66682 = t144083; 
(void)({ const Value t144084 = c2_66675; invoke(t144084, NM(174), SITE(97771), nullptr, uint32_t(0)); });
{ double i_66683 = 0.0;
for (; ({ double t144086 = i_66683; less(Value(t144086), lengthOf(l_66680, SITE(97772)), 0); }); (i_66683 = (i_66683 + 1.0))) {
(void)({ const Value t144087 = c2_66675; const Value t144088 = element(t144087, (truthy(i_66683) ? TX(106) : TX(107))); ({ const Value t144089[] = {f10650(element(element(l_66680, i_66683), 0.0), x_66670, m3_66672, dir_66674), Value(f10651(element(element(l_66680, i_66683), 1.0), y_66671, m3_66672))}; call(t144088, t144087, t144089, uint32_t(2)); }); });
} }
(void)({ const Value t144090 = c2_66675; invoke(t144090, NM(179), SITE(97773), nullptr, uint32_t(0)); });
(void)({ const Value t144091 = f3_66681; set(c2_66675, NM(25), t144091, SITE(97774)); t144091; });
(void)({ const Value t144092 = c2_66675; invoke(t144092, NM(176), SITE(97775), nullptr, uint32_t(0)); });
if (truthy(s2_66682)) {
{
(void)({ const Value t144093 = ink_66673; set(c2_66675, NM(173), t144093, SITE(97776)); t144093; });
(void)({ const Value t144094 = c2_66675; invoke(t144094, NM(178), SITE(97777), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// oldstation 65283
Value w10703(const Call& c) { Globals& G = *now_; (void)c;     Value K_66923 = c[0]; Value i_66924 = c[1]; Value T5_66925 = c[2]; 
const Value t144552 = T5_66925; needObject(t144552); Value r_66926 = get(t144552, NM(152), SITE(98010)); double dir_66927 = (less(({ const Value t144553[] = {Value(1.0)}; call(r_66926, undefined, t144553, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_66928 = ({ const Value t144554[] = {K_66923, get(T5_66925, NM(108), SITE(98011)), add(get(T5_66925, NM(8), SITE(98012)), Value(1.0)), get(T5_66925, NM(250), SITE(98013)), get(T5_66925, NM(48), SITE(98014)), Value(dir_66927)}; call(G.pen4_2081, undefined, t144554, uint32_t(6)); }); Value mat5_66929 = ({ const Value t144555[] = {K_66923}; call(G.near5_2079, undefined, t144555, uint32_t(1)); }); Value wall5_66930 = ({ const Value t144556[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_66929, undefined, t144556, uint32_t(1)); }); Value rust2_66931 = ({ const Value t144557[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_66929, undefined, t144557, uint32_t(1)); }); Value dark5_66932 = ({ const Value t144558[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_66929, undefined, t144558, uint32_t(1)); }); const Value t144559 = K_66923; needObject(t144559); Value c2_66933 = get(t144559, NM(154), SITE(98015));
(void)({ const double t144560 = 1.0; set(c2_66933, NM(177), Value(t144560), SITE(98016)); t144560; });
(void)({ const Value t144561 = P15_66928; ({ const Value t144562[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall5_66930}; invoke(t144561, NM(107), SITE(98017), t144562, uint32_t(5)); }); });
(void)({ const Value t144563 = P15_66928; ({ const Value t144564[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t144565[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_66929, undefined, t144565, uint32_t(1)); })}; invoke(t144563, NM(260), SITE(98018), t144564, uint32_t(2)); }); });
(void)({ const Value t144566 = P15_66928; ({ const Value t144567[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_66932}; invoke(t144566, NM(107), SITE(98019), t144567, uint32_t(5)); }); });
(void)({ const Value t144568 = P15_66928; ({ const Value t144569[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_66932}; invoke(t144568, NM(107), SITE(98020), t144569, uint32_t(5)); }); });
(void)({ const Value t144570 = P15_66928; ({ const Value t144571[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t144572[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_66929, undefined, t144572, uint32_t(1)); }), Value(1.6)}; invoke(t144570, NM(261), SITE(98021), t144571, uint32_t(3)); }); });
(void)({ const Value t144573 = P15_66928; ({ const Value t144574[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_66932}; invoke(t144573, NM(107), SITE(98022), t144574, uint32_t(5)); }); });
if (less(get(T5_66925, NM(250), SITE(98023)), Value(3.4), 1)) {
{
(void)({ const Value t144575 = P15_66928; ({ const Value t144576[] = {TX(123), Value(6.2), Value(3.35), Value(0.72), ({ const Value t144577 = K_66923; ({ const Value t144578[] = {G.WHITE10_2074, Value(0.42)}; invoke(t144577, NM(248), SITE(98024), t144578, uint32_t(2)); }); })}; invoke(t144575, NM(37), SITE(98025), t144576, uint32_t(5)); }); });
(void)({ const Value t144579 = P15_66928; ({ const Value t144580[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t144581 = K_66923; ({ const Value t144582[] = {G.BLACK8_2076, Value(0.35)}; invoke(t144581, NM(248), SITE(98026), t144582, uint32_t(2)); }); }), Value(0.8)}; invoke(t144579, NM(261), SITE(98027), t144580, uint32_t(3)); }); });
}
}
(void)({ const Value t144583 = P15_66928; ({ const Value t144584[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_66931}; invoke(t144583, NM(260), SITE(98028), t144584, uint32_t(2)); }); });
(void)({ const Value t144585 = P15_66928; ({ const Value t144586[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t144587[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_66929, undefined, t144587, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T5_66925, NM(250), SITE(98029))))))}; invoke(t144585, NM(261), SITE(98030), t144586, uint32_t(3)); }); });
for (Walk t144588(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t144588.next();) { const Value t144589 = listOf(t144588.now()); Value a2_66935 = element(t144589, 0.0); Value col_66936 = element(t144589, 1.0);
{
(void)({ const Value t144590 = P15_66928; ({ const Value t144591[] = {Value((num(a2_66935) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t144592[] = {col_66936}; call(mat5_66929, undefined, t144592, uint32_t(1)); })}; invoke(t144590, NM(107), SITE(98031), t144591, uint32_t(5)); }); });
(void)({ const Value t144593 = P15_66928; ({ const Value t144594[] = {Value((num(a2_66935) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t144595[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_66929, undefined, t144595, uint32_t(1)); })}; invoke(t144593, NM(107), SITE(98032), t144594, uint32_t(5)); }); });
(void)({ const Value t144596 = P15_66928; ({ const Value t144597[] = {a2_66935, Value(2.22), Value(0.28), ({ const Value t144598[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_66929, undefined, t144598, uint32_t(1)); }), Value(true)}; invoke(t144596, NM(246), SITE(98033), t144597, uint32_t(5)); }); });
(void)({ const Value t144599 = P15_66928; ({ const Value t144600[] = {listed({listed({listed({add(a2_66935, Value(0.3)), Value(1.3)}), listed({add(a2_66935, Value(0.62)), Value(0.8)}), listed({add(a2_66935, Value(0.5)), Value(0.25)})})}), dark5_66932, Value(1.0)}; invoke(t144599, NM(261), SITE(98034), t144600, uint32_t(3)); }); });
}
}
Value Q5_66934 = ({ const Value t144601[] = {K_66923, ({ const Value t144602 = P15_66928; ({ const Value t144603[] = {Value((-13.5))}; invoke(t144602, NM(108), SITE(98035), t144603, uint32_t(1)); }); }), ({ const Value t144604 = P15_66928; ({ const Value t144605[] = {Value(0.0)}; invoke(t144604, NM(256), SITE(98036), t144605, uint32_t(1)); }); }), get(T5_66925, NM(250), SITE(98037)), get(T5_66925, NM(48), SITE(98038)), Value(dir_66927)}; call(G.pen4_2081, undefined, t144601, uint32_t(6)); });
(void)({ const Value t144606 = Q5_66934; ({ const Value t144607[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_66931}; invoke(t144606, NM(260), SITE(98039), t144607, uint32_t(2)); }); });
(void)({ const Value t144608 = Q5_66934; ({ const Value t144609[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_66932}; invoke(t144608, NM(260), SITE(98040), t144609, uint32_t(2)); }); });
(void)({ const Value t144610 = Q5_66934; ({ const Value t144611[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t144612[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_66929, undefined, t144612, uint32_t(1)); })}; invoke(t144610, NM(107), SITE(98041), t144611, uint32_t(5)); }); });
(void)({ const Value t144613 = Q5_66934; ({ const Value t144614[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t144615[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_66929, undefined, t144615, uint32_t(1)); })}; invoke(t144613, NM(107), SITE(98042), t144614, uint32_t(5)); }); });
(void)({ const Value t144616 = P15_66928; ({ const Value t144617[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t144618[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_66929, undefined, t144618, uint32_t(1)); })}; invoke(t144616, NM(107), SITE(98043), t144617, uint32_t(5)); }); });
(void)({ const Value t144619 = P15_66928; ({ const Value t144620[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t144621[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_66929, undefined, t144621, uint32_t(1)); })}; invoke(t144619, NM(260), SITE(98044), t144620, uint32_t(2)); }); });
return undefined;
}
// function 66326
Value w10796(const Call& c) { (void)c;     const Value t146595 = listOf(c[0]); Value k_67538 = element(t146595, 0.0); Value g_67539 = element(t146595, 1.0); 
return listed({k_67538, Value(function(w10797, "", 3, {g_67539}, 2))});
}
// species 67550
Value w10898(const Call& c) { (void)c;     Value r_67905 = c[0]; Value d_67906 = c[1]; Value H6_67907 = c[2]; 
return (less(r_67905, Value(0.66), 0) ? listed({TX(7802), Value(9.0), Value(19.0)}) : (less(r_67905, Value(0.84), 0) ? listed({TX(109), Value(9.0), Value(20.0)}) : (less(r_67905, Value(0.92), 0) ? listed({TX(1879), Value(0.4), Value(1.0)}) : listed({TX(114), Value(0.7), Value(2.6)}))));
}
// dip 67807
Value w10908(const Call& c) { Globals& G = *now_; (void)c;     Value z_67924 = c[0]; 
return Value((232.0 * num(({ const Value t147204[] = {z_67924, Value(5000.0), Value(14500.0)}; call(G.ease_227, undefined, t147204, uint32_t(3)); }))));
}
// shorecamp 68991
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value K_68503 = c[0]; Value i_68504 = c[1]; Value T5_68505 = c[2]; 
Value P15_68506 = ({ const Value t148631[] = {K_68503, T5_68505}; call(G.kit3_2233, undefined, t148631, uint32_t(2)); });
{ double e_68507 = 0.0;
for (; (e_68507 < 3.0); (e_68507 = (e_68507 + 1.0))) {
{
Value a2_68508 = ({ Value t148633 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t148633, e_68507); }); Value q2_68509 = ({ Value t148635 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t148635, Jmod(num(({ double t148634 = e_68507; add(Value(t148634), get(i_68504, NM(131), SITE(100522))); })), 3.0)); });
(void)({ const Value t148636 = P15_68506; ({ const Value t148637[] = {listed({listed({Value((num(a2_68508) - 2.2)), Value(0.0)}), listed({Value((num(a2_68508) - 0.6)), Value(1.7)}), listed({add(a2_68508, Value(0.8)), Value(1.8)}), listed({add(a2_68508, Value(2.4)), Value(0.0)})}), q2_68509}; invoke(t148636, NM(260), SITE(100523), t148637, uint32_t(2)); }); });
(void)({ const Value t148638 = P15_68506; ({ const Value t148639[] = {listed({listed({Value((num(a2_68508) - 0.5)), Value(0.0)}), listed({a2_68508, Value(1.4)}), listed({add(a2_68508, Value(0.7)), Value(0.0)})}), ({ const Value t148640 = q2_68509; ({ const Value t148641[] = {Value(function(w11008, "", 1, {}, 2))}; invoke(t148640, NM(16), SITE(100524), t148641, uint32_t(1)); }); }), Value(false)}; invoke(t148638, NM(260), SITE(100525), t148639, uint32_t(3)); }); });
(void)({ const Value t148642 = P15_68506; ({ const Value t148643[] = {a2_68508, Value(0.8), Value(2.0), G.WARM4_422, Value(0.4)}; invoke(t148642, NM(274), SITE(100526), t148643, uint32_t(5)); }); });
}
} }
(void)({ const Value t148644 = P15_68506; ({ const Value t148645[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P15_68506, NM(254), SITE(100527)), Value(1.0)}; invoke(t148644, NM(261), SITE(100528), t148645, uint32_t(3)); }); });
(void)({ const Value t148646 = P15_68506; ({ const Value t148647[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t148646, NM(260), SITE(100529), t148647, uint32_t(2)); }); });
(void)({ const Value t148648[] = {K_68503, i_68504, Value((num(get(i_68504, NM(133), SITE(100530))) - 1.0)), listed({listed({Value((-22.0)), TX(348), TX(7857), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1338), ({ Value t148649 = G.PAINT_2243; element(t148649, Jmod(num(get(i_68504, NM(131), SITE(100531))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2240, undefined, t148648, uint32_t(4)); });
(void)({ const Value t148650[] = {K_68503, i_68504, Value((num(get(i_68504, NM(133), SITE(100532))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(4), {TX(921), Value(1.0)})}), listed({Value(7.2), made(SHAPE(4), {TX(921), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1697), {TX(1015), Value(1.0), Value(0.7)})})})}; call(G.people3_2239, undefined, t148650, uint32_t(4)); });
return undefined;
}
// function 69212
Value w11026(const Call& c) { Globals& G = *now_; (void)c;   const double w_68618 = num(c.fn->held_()[0]);  Value __68626 = c[0]; Value e_68627 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_68618 + ((num(e_68627) * G.TAU7_420) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_68618 + ((num(e_68627) * G.TAU7_420) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_68618 + ((num(e_68627) * G.TAU7_420) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_68618 + ((num(e_68627) * G.TAU7_420) / 12.0))))))})});
}
// pivot 69566
Value w11060(const Call& c) { Globals& G = *now_; (void)c;     Value K_68851 = c[0]; Value i_68852 = c[1]; Value T5_68853 = c[2]; 
Value P15_68854 = ({ const Value t149648[] = {K_68851, T5_68853, made(SHAPE(209), {Value((less(({ const Value t149649 = T5_68853; ({ const Value t149650[] = {Value(1.0)}; invoke(t149649, NM(152), SITE(101110), t149650, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t149648, uint32_t(3)); }); double n3_68855 = 6.0; double W9_68856 = 26.0; bool wet__68857 = (less(get(get(K_68851, NM(145), SITE(101111)), NM(129), SITE(101112)), Value(4.0), 1) && less(get(({ const Value t149651 = get(K_68851, NM(144), SITE(101113)); ({ const Value t149652[] = {get(i_68852, NM(77), SITE(101114)), Value(12.0)}; invoke(t149651, NM(53), SITE(101115), t149652, uint32_t(2)); }); }), NM(129), SITE(101116)), Value(4.0), 1));
(void)({ const Value t149653 = P15_68854; ({ const Value t149654[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t149655 = K_68851; ({ const Value t149656[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t149655, NM(296), SITE(101117), t149656, uint32_t(2)); }); }), Value(false)}; invoke(t149653, NM(260), SITE(101118), t149654, uint32_t(3)); }); });
if (wet__68857) {
{ double e_68860 = 0.0;
for (; (e_68860 < (n3_68855 * 5.0)); (e_68860 = (e_68860 + 1.0))) {
{
double a2_68861 = ((-76.0) + ((e_68860 * W9_68856) / 5.0)); Value g_68862 = ({ const Value t149658 = get(K_68851, NM(154), SITE(101119)); ({ const Value t149659[] = {Value(0.0), ({ const Value t149660 = P15_68854; ({ const Value t149661[] = {Value(3.6)}; invoke(t149660, NM(256), SITE(101120), t149661, uint32_t(1)); }); }), Value(0.0), ({ const Value t149662 = P15_68854; ({ const Value t149663[] = {Value(0.0)}; invoke(t149662, NM(256), SITE(101121), t149663, uint32_t(1)); }); })}; invoke(t149658, NM(280), SITE(101122), t149659, uint32_t(4)); }); }); Value q2_68863 = ({ const Value t149664 = K_68851; ({ const Value t149665[] = {get(get(K_68851, NM(186), SITE(101123)), NM(78), SITE(101124)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_68851, NM(186), SITE(101125)), NM(278), SITE(101126))))))}; invoke(t149664, NM(249), SITE(101127), t149665, uint32_t(3)); }); }); double al_68864 = (0.16 + (0.05 * std::sin(({ double t149666 = (num(get(K_68851, NM(148), SITE(101128))) * 2.0); (t149666 + e_68860); }))));
(void)({ const Value t149667 = g_68862; ({ const Value t149668[] = {Value(0.0), ({ const Value t149669 = K_68851; ({ const Value t149670[] = {q2_68863, Value((al_68864 * 1.6))}; invoke(t149669, NM(248), SITE(101129), t149670, uint32_t(2)); }); })}; invoke(t149667, NM(43), SITE(101130), t149668, uint32_t(2)); }); });
(void)({ const Value t149671 = g_68862; ({ const Value t149672[] = {Value(1.0), ({ const Value t149673 = K_68851; ({ const Value t149674[] = {q2_68863, Value(0.0)}; invoke(t149673, NM(248), SITE(101131), t149674, uint32_t(2)); }); })}; invoke(t149671, NM(43), SITE(101132), t149672, uint32_t(2)); }); });
(void)({ const Value t149675 = P15_68854; ({ const Value t149676[] = {listed({listed({Value(a2_68861), Value(3.5)}), listed({Value((a2_68861 - 3.0)), Value(0.0)}), listed({Value((a2_68861 + 3.0)), Value(0.0)})})}; invoke(t149675, NM(259), SITE(101133), t149676, uint32_t(1)); }); });
(void)({ const Value t149677 = g_68862; set(get(K_68851, NM(154), SITE(101134)), NM(25), t149677, SITE(101135)); t149677; });
(void)({ const Value t149678 = get(K_68851, NM(154), SITE(101136)); invoke(t149678, NM(176), SITE(101137), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_68858 = Value(array()); Value low9_68859 = Value(array());
{ double e_68865 = 0.0;
for (; (e_68865 < n3_68855); (e_68865 = (e_68865 + 1.0))) {
{
double a2_68866 = ((-78.0) + (e_68865 * W9_68856)); Value l_68867 = Value(array());
{ double q2_68868 = 0.0;
for (; (q2_68868 <= 6.0); (q2_68868 = (q2_68868 + 1.0))) {
(void)({ const Value t149681 = l_68867; ({ const Value t149682[] = {listed({Value((a2_68866 + ((q2_68868 * W9_68856) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_68868) / 6.0)))))})}; invoke(t149681, NM(2), SITE(101138), t149682, uint32_t(1)); }); });
} }
(void)({ const Value t149683 = pipe6_68858; ({ const Value t149684[] = {l_68867}; invoke(t149683, NM(2), SITE(101139), t149684, uint32_t(1)); }); });
(void)({ const Value t149685 = low9_68859; ({ Arr* t149686 = array(2); t149686->push(listed({listed({Value(a2_68866), Value(3.6)}), listed({Value((a2_68866 + (W9_68856 * 0.3))), Value(3.0)}), listed({Value((a2_68866 + (W9_68856 * 0.7))), Value(3.0)}), listed({Value((a2_68866 + W9_68856)), Value(3.6)})})); spread(t149686, ({ const Value t149687 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t149688[] = {Value(function(w11061, "", 1, {Value(a2_68866), Value(W9_68856)}, 2))}; invoke(t149687, NM(16), SITE(101140), t149688, uint32_t(1)); }); })); const Value t149686r = invoke(t149685, NM(2), SITE(101141), t149686->a, uint32_t(t149686->n)); keep(t149686); t149686r; }); });
}
} }
(void)({ const Value t149689 = P15_68854; ({ const Value t149690[] = {low9_68859, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t149689, NM(261), SITE(101142), t149690, uint32_t(3)); }); });
(void)({ const Value t149691 = P15_68854; ({ const Value t149692[] = {pipe6_68858, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_68854, NM(250), SITE(101143))))))}; invoke(t149691, NM(261), SITE(101144), t149692, uint32_t(3)); }); });
{ double e_68870 = 0.0;
for (; (e_68870 <= n3_68855); (e_68870 = (e_68870 + 1.0))) {
{
double a2_68871 = ((-78.0) + (e_68870 * W9_68856));
(void)({ const Value t149694 = P15_68854; ({ const Value t149695[] = {listed({listed({listed({Value((a2_68871 - 1.9)), Value(0.7)}), listed({Value(a2_68871), Value(3.7)}), listed({Value((a2_68871 + 1.9)), Value(0.7)}), listed({Value((a2_68871 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t149694, NM(261), SITE(101145), t149695, uint32_t(3)); }); });
for (Walk t149696(listed({Value((-1.9)), Value(1.9)})); t149696.next();) { Value d_68872 = t149696.now();
(void)({ const Value t149697 = P15_68854; ({ const Value t149698[] = {add(Value(a2_68871), d_68872), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t149697, NM(246), SITE(101146), t149698, uint32_t(4)); }); });
}
(void)({ const Value t149699 = P15_68854; ({ const Value t149700[] = {Value(a2_68871), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_68870 == n3_68855) ? 0.9 : 0.0))}; invoke(t149699, NM(272), SITE(101147), t149700, uint32_t(5)); }); });
}
} }
return undefined;
}
// conjurer 70175
Value w11138(const Call& c) { Globals& G = *now_; (void)c;     Value K_69273 = c[0]; Value q2_69274 = c[1]; Value T5_69275 = c[2]; 
if (less(get(get(K_69273, NM(145), SITE(101784)), NM(128), SITE(101785)), Value(0.3), 1)) {
return undefined;
}
Value P15_69276 = f128(K_69273, T5_69275, undefined); double t_69277 = (num(get(K_69273, NM(148), SITE(101786))) * 2.2);
(void)({ const Value t150631 = P15_69276; ({ const Value t150632[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t150631, NM(107), SITE(101787), t150632, uint32_t(5)); }); });
(void)({ const Value t150633[] = {K_69273, q2_69274, Value((-1.1)), made(SHAPE(1720), {Value(1.0), TX(7891), TX(7891), Value(2.0), TX(7892), TX(666)})}; call(G.one4_2259, undefined, t150633, uint32_t(4)); });
{ double e_69278 = 0.0;
for (; (e_69278 < 4.0); (e_69278 = (e_69278 + 1.0))) {
{
double u_69279 = Jmod(((t_69277 / 4.0) + (e_69278 / 4.0)), 1.0);
(void)({ const Value t150635 = P15_69276; ({ const Value t150636[] = {Value(((-0.5) + (1.1 * u_69279))), Value((1.3 + ((3.4 * u_69279) * (1.0 - u_69279)))), Value(0.1), ({ Value t150637 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t150637, e_69278); }), Value(false)}; invoke(t150635, NM(246), SITE(101788), t150636, uint32_t(5)); }); });
}
} }
{ double e_69280 = 0.0;
for (; (e_69280 < 5.0); (e_69280 = (e_69280 + 1.0))) {
(void)({ const Value t150639[] = {K_69273, q2_69274, Value((2.0 + (e_69280 * 0.8))), made(SHAPE(1721), {Value((-1.0)), Value(((e_69280 == 1.0) ? 0.7 : 1.0)), ((e_69280 == 3.0) ? TX(665) : ({ 0.0; undefined; }))}), Value((2.0 + e_69280))}; call(G.one4_2259, undefined, t150639, uint32_t(5)); });
} }
return undefined;
}
// dogwalk 70252
Value w11144(const Call& c) { (void)c;     Value K_69311 = c[0]; Value q2_69312 = c[1]; Value T5_69313 = c[2]; 
if (less(get(get(K_69311, NM(145), SITE(101850)), NM(128), SITE(101851)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t150733 = K_69311; ({ const Value t150734[] = {q2_69312, Value(26.0), Value(1.2), ({ Obj* t150735 = object(2); copyInto(t150735, ({ const Value t150736 = K_69311; ({ const Value t150737[] = {get(q2_69312, NM(135), SITE(101852))}; invoke(t150736, NM(368), SITE(101853), t150737, uint32_t(1)); }); })); t150735->put(NM(98), Value(1.0)); Value{t150735}; }), TX(554), (less(({ const Value t150740 = T5_69313; ({ const Value t150741[] = {Value(2.0)}; invoke(t150740, NM(152), SITE(101856), t150741, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t150738 = K_69311; ({ const Value t150739[] = {add(get(q2_69312, NM(135), SITE(101854)), Value(9.0))}; invoke(t150738, NM(368), SITE(101855), t150739, uint32_t(1)); }); }) : Value(0.0))}; invoke(t150733, NM(1503), SITE(101857), t150734, uint32_t(6)); }); });
return undefined;
}
// rafts 71623
Value w11288(const Call& c) { Globals& G = *now_; (void)c;     Value K_70187 = c[0]; Value q2_70188 = c[1]; Value T5_70189 = c[2]; 
Value R4_70190 = ({ const Value t153091 = get(({ Value t153089 = get(K_70187, NM(389), SITE(103279)); element(t153089, get(K_70187, NM(390), SITE(103280))); }), NM(437), SITE(103281)); truthy(t153091) ? t153091 : get(({ Value t153090 = get(K_70187, NM(389), SITE(103282)); element(t153090, get(K_70187, NM(392), SITE(103283))); }), NM(437), SITE(103284)); });
if (!truthy(R4_70190)) {
return undefined;
}
{ double b_70191 = 0.0;
for (; (b_70191 < 2.0); (b_70191 = (b_70191 + 1.0))) {
{
Value x_70192 = ({ double t153097 = ({ double t153093 = (num(get(q2_70188, NM(77), SITE(103285))) - 60.0); (t153093 + (b_70191 * 13.0)); }); add(Value(t153097), ({ const Value t153094[] = {K_70187, Value(460.0), Value(2.2), ({ const Value t153095 = T5_70189; ({ const Value t153096[] = {Value(1.0)}; invoke(t153095, NM(152), SITE(103286), t153096, uint32_t(1)); }); }), Value(1.0)}; call(G.run_428, undefined, t153094, uint32_t(5)); })); }); Value z_70193 = ({ Value t153098 = get(q2_70188, NM(133), SITE(103287)); add(t153098, Value((b_70191 * 5.0))); }); double m3_70194 = ({ Value t153099 = get(K_70187, NM(196), SITE(103288)); (num(t153099) / num(add(z_70193, get(K_70187, NM(300), SITE(103289))))); }); Value X_70195 = ({ const Value t153100 = K_70187; ({ const Value t153101[] = {x_70192, z_70193}; invoke(t153100, NM(311), SITE(103290), t153101, uint32_t(2)); }); });
if (((({ Value t153104 = ({ const Value t153102 = get(K_70187, NM(78), SITE(103291)); ({ const Value t153103[] = {x_70192, z_70193}; invoke(t153102, NM(53), SITE(103292), t153103, uint32_t(2)); }); }); less(t153104, Value((num(get(R4_70190, NM(438), SITE(103293))) - 0.5)), 1); }) || less(X_70195, Value((num(get(get(K_70187, NM(107), SITE(103294)), NM(7), SITE(103295))) - 90.0)), 0)) || less(X_70195, add(get(K_70187, NM(315), SITE(103296)), Value(90.0)), 1))) {
continue;
}
double w_70196 = ({ double t153105 = (num(get(K_70187, NM(148), SITE(103297))) * 1.5); (t153105 + (b_70191 * 2.0)); }); Value P15_70197 = ({ const Value t153106 = global(NM(50), SITE(103298)); ({ const Value t153107[] = {f128(K_70187, ({ Obj* t153108 = object(4); copyInto(t153108, T5_70189); t153108->put(NM(7), X_70195); t153108->put(NM(8), ({ const Value t153109 = K_70187; ({ const Value t153110[] = {add(get(R4_70190, NM(438), SITE(103299)), Value((0.14 * std::sin(w_70196)))), z_70193}; invoke(t153109, NM(312), SITE(103300), t153110, uint32_t(2)); }); })); t153108->put(NM(250), Value(m3_70194)); Value{t153108}; }), undefined), made(SHAPE(447), {K_70187})}; invoke(t153106, NM(443), SITE(103301), t153107, uint32_t(2)); }); }); Value c2_70198 = ({ const Value t153113 = ({ Value t153112 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t153112, double(i32(Jmod(num(({ Value t153111 = get(q2_70188, NM(135), SITE(103302)); add(t153111, Value(b_70191)); })), 3.0)) & i32(3.0))); }); truthy(t153113) ? t153113 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t153114 = P15_70197; ({ const Value t153115[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_70198}; invoke(t153114, NM(260), SITE(103303), t153115, uint32_t(2)); }); });
(void)({ const Value t153116 = P15_70197; ({ const Value t153117[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t153116, NM(261), SITE(103304), t153117, uint32_t(3)); }); });
for (Walk t153118(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t153118.next();) { const Value t153119 = listOf(t153118.now()); Value a2_70199 = element(t153119, 0.0); Value o_70200 = element(t153119, 1.0);
{
(void)({ const Value t153120 = P15_70197; ({ const Value t153121[] = {Value((num(a2_70199) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_70200) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t153120, NM(107), SITE(103305), t153121, uint32_t(6)); }); });
(void)({ const Value t153122 = P15_70197; ({ const Value t153123[] = {a2_70199, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t153122, NM(246), SITE(103306), t153123, uint32_t(5)); }); });
(void)({ const Value t153124 = P15_70197; ({ const Value t153125[] = {Value((num(a2_70199) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_70200) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t153124, NM(107), SITE(103307), t153125, uint32_t(6)); }); });
}
}
(void)({ const Value t153126 = P15_70197; ({ const Value t153127[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t153128 = K_70187; ({ const Value t153129[] = {({ const Value t153130 = K_70187; ({ const Value t153131[] = {get(get(K_70187, NM(186), SITE(103308)), NM(78), SITE(103309)), G.WHITE2_421, Value((0.5 * num(get(get(K_70187, NM(186), SITE(103310)), NM(278), SITE(103311)))))}; invoke(t153130, NM(249), SITE(103312), t153131, uint32_t(3)); }); }), Value(0.5)}; invoke(t153128, NM(248), SITE(103313), t153129, uint32_t(2)); }); }), Value(1.0)}; invoke(t153126, NM(261), SITE(103314), t153127, uint32_t(3)); }); });
}
} }
return undefined;
}
// grow3 72488
Value f11346(double x_70478, double y_70479, double a2_70480, double r_70481, double deep4_70482, Value W9_70475, Value L3_70474, Value s2_70472) { Globals& G = *now_; 
double X_70483 = (x_70478 + (std::sin(a2_70480) * r_70481)); double Y_70484 = (y_70479 + (std::cos(a2_70480) * r_70481));
(void)({ const Value t153436 = W9_70475; ({ const Value t153437[] = {({ const Value t153438[] = {Value(x_70478), Value(y_70479), Value(X_70483), Value(Y_70484), Value((0.012 + (0.009 * deep4_70482))), Value((0.009 + (0.007 * deep4_70482)))}; call(G.stick2_2310, undefined, t153438, uint32_t(6)); })}; invoke(t153436, NM(2), SITE(103397), t153437, uint32_t(1)); }); });
if (truthy(deep4_70482)) {
for (Walk t153439(listed({Value((-1.0)), Value(1.0)})); t153439.next();) { Value d_70485 = t153439.now();
(void)f11346(X_70483, Y_70484, ((a2_70480 * 0.8) + (num(d_70485) * (0.34 + (0.12 * num(f11345(lengthOf(W9_70475, SITE(103398)), s2_70472)))))), (r_70481 * 0.74), (deep4_70482 - 1.0), W9_70475, L3_70474, s2_70472);
}
} else {
{ double e_70486 = 0.0;
for (; (e_70486 < 7.0); (e_70486 = (e_70486 + 1.0))) {
{
double q2_70487 = ((-1.6) + ((3.2 * e_70486) / 6.0));
(void)({ const Value t153441 = L3_70474; ({ const Value t153442[] = {listed({listed({Value((X_70483 - 0.012)), Value(Y_70484)}), listed({Value((X_70483 + (std::sin(q2_70487) * 0.1))), Value((Y_70484 + (std::cos(q2_70487) * 0.09)))}), listed({Value((X_70483 + 0.012)), Value(Y_70484)})})}; invoke(t153441, NM(2), SITE(103399), t153442, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// function 72513
Value w11357(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70499 = c[0]; 
return ({ const Value t153462[] = {add(s2_70499, Value(40.0)), made(SHAPE(1760), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_2317, undefined, t153462, uint32_t(2)); });
}
// panes3 72705
Value w11384(const Call& c) { (void)c;     Value a2_70547 = c[0]; Value b_70548 = c[1]; Value n3_70549 = c[2]; Value y02_70550 = c[3]; Value y12_70551 = c[4]; Value t153544 = c[5]; if (t153544.undef()) t153544 = Value(0.08); Value gap3_70552 = t153544; 
Value t_70553 = TX(2);
double w_70554 = (({ double t153545 = (num(b_70548) - num(a2_70547)); (t153545 - (num(gap3_70552) * (num(n3_70549) - 1.0))); }) / num(n3_70549));
{ double i_70555 = 0.0;
for (; less(Value(i_70555), n3_70549, 0); (i_70555 = (i_70555 + 1.0))) {
{
Value x_70556 = add(a2_70547, Value(({ double t153547 = i_70555; (t153547 * num(add(Value(w_70554), gap3_70552))); })));
(void)(t_70553 = ({ Value t153552 = t_70553; add(t153552, glue({TX(1694), ({ const Value t153548 = x_70556; ({ const Value t153549[] = {Value(2.0)}; invoke(t153548, NM(189), SITE(103438), t153549, uint32_t(1)); }); }), TX(220), y02_70550, TX(1673), y12_70551, TX(1938), ({ const Value t153550 = add(x_70556, Value(w_70554)); ({ const Value t153551[] = {Value(2.0)}; invoke(t153550, NM(189), SITE(103439), t153551, uint32_t(1)); }); }), TX(1673), y02_70550, TX(3739)})); }));
}
} }
return t_70553;
}
// each 72873
Value w11409(const Call& c) { (void)c;     Value j_70671 = c[0]; 
return made(SHAPE(166), {Value((equal(j_70671, Value(1.0)) ? 0.7 : 1.0))});
}
// function 73651
Value w11529(const Call& c) { (void)c;   const Value K_71254 = c.fn->held_()[0]; const Value i_71255 = c.fn->held_()[1];   
{ double j_71258 = 0.0;
for (; (j_71258 < 3.0); (j_71258 = (j_71258 + 1.0))) {
(void)({ const Value t155355 = K_71254; ({ const Value t155356[] = {TX(8032), Value(({ double t155357 = (num(get(i_71255, NM(77), SITE(104583))) - 3.0); (t155357 + (j_71258 * 2.8)); })), Value((num(get(i_71255, NM(133), SITE(104584))) - 1.0)), made(SHAPE(1779), {Value((truthy(double(i32(j_71258) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t155358 = get(K_71254, NM(148), SITE(104585)); add(t155358, Value(j_71258)); })})}; invoke(t155355, NM(973), SITE(104586), t155356, uint32_t(4)); }); });
} }
return undefined;
}
// mat5 74633
Value f11590(Value q2_71654, Value K_71640, Value T5_71643) { 
return ({ const Value t156742 = K_71640; ({ const Value t156743[] = {({ const Value t156744 = T5_71643; ({ const Value t156745[] = {q2_71654}; invoke(t156744, NM(663), SITE(105525), t156745, uint32_t(1)); }); })}; invoke(t156742, NM(248), SITE(105526), t156743, uint32_t(1)); }); });
}
// sheen 75760
Value w11761(const Call& c) { Globals& G = *now_; (void)c;     Value K_72277 = c[0]; 
const Value t158192 = K_72277; needObject(t158192); Value c2_72278 = get(t158192, NM(154), SITE(106299)); Value L3_72279 = get(t158192, NM(186), SITE(106300)); Value css12_72280 = get(t158192, NM(248), SITE(106301)); Value mixc17_72281 = get(t158192, NM(249), SITE(106302));
if (truthy(get(K_72277, NM(3087), SITE(106303)))) {
return get(K_72277, NM(3087), SITE(106304));
}
double w_72282 = ({ Value t158193 = get(K_72277, NM(315), SITE(106305)); (num(t158193) - num(get(get(K_72277, NM(107), SITE(106306)), NM(7), SITE(106307)))); }); Value o_72283 = (less(get(get(get(K_72277, NM(336), SITE(106316)), NM(277), SITE(106317)), NM(339), SITE(106318)), Value((-0.03)), 1) ? get(get(K_72277, NM(336), SITE(106308)), NM(277), SITE(106309)) : ((less(get(get(get(K_72277, NM(336), SITE(106312)), NM(340), SITE(106313)), NM(339), SITE(106314)), Value(0.0), 1) && less(get(L3_72279, NM(341), SITE(106315)), Value(0.4), 1)) ? get(get(K_72277, NM(336), SITE(106310)), NM(340), SITE(106311)) : null)); Value base10_72284 = ({ const Value t158194[] = {({ const Value t158195[] = {get(L3_72279, NM(289), SITE(106319)), get(L3_72279, NM(13), SITE(106320)), Value(0.3)}; call(mixc17_72281, undefined, t158195, uint32_t(3)); }), ({ const Value t158196 = L3_72279; ({ const Value t158197[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t158196, NM(282), SITE(106321), t158197, uint32_t(1)); }); }), Value(0.16)}; call(mixc17_72281, undefined, t158194, uint32_t(3)); });
double d_72285 = (truthy(o_72283) ? ({ Value t158200 = get(o_72283, NM(342), SITE(106322)); (num(t158200) - (num(({ const Value t158198 = get(K_72277, NM(144), SITE(106323)); ({ const Value t158199[] = {get(K_72277, NM(77), SITE(106324))}; invoke(t158198, NM(427), SITE(106325), t158199, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_72285 = ({ double t158203 = d_72285; (t158203 - ({ double t158202 = G.TAU40_2418; (t158202 * Jround(({ double t158201 = d_72285; (t158201 / G.TAU40_2418); }))); })); }));
if ((std::fabs(d_72285) > 1.2)) {
return ({ const Value t158205 = ({ const Value t158204[] = {base10_72284}; call(css12_72280, undefined, t158204, uint32_t(1)); }); set(K_72277, NM(3087), t158205, SITE(106326)); t158205; });
}
Value x_72286 = ({ Value t158208 = add(get(get(K_72277, NM(107), SITE(106327)), NM(7), SITE(106328)), Value((w_72282 / 2.0))); add(t158208, Value(({ Value t158207 = get(K_72277, NM(196), SITE(106329)); (num(t158207) * std::tan(num(({ const Value t158206[] = {Value(d_72285), Value((-1.2)), Value(1.2)}; call(G.clamp4_224, undefined, t158206, uint32_t(3)); })))); }))); }); Value g_72287 = ({ const Value t158209 = c2_72278; ({ const Value t158210[] = {Value((num(x_72286) - 170.0)), Value(0.0), add(x_72286, Value(170.0)), Value(0.0)}; invoke(t158209, NM(280), SITE(106330), t158210, uint32_t(4)); }); }); double a2_72288 = ({ double t158211 = (1.0 - (0.9 * num(get(get(K_72277, NM(145), SITE(106331)), NM(201), SITE(106332))))); (t158211 * (equal(o_72283, get(get(K_72277, NM(336), SITE(106335)), NM(277), SITE(106336))) ? (0.3 + (0.6 * num(get(L3_72279, NM(1341), SITE(106333))))) : (0.4 * num(get(o_72283, NM(219), SITE(106334)))))); }); Value hot3_72289 = (equal(o_72283, get(get(K_72277, NM(336), SITE(106339)), NM(277), SITE(106340))) ? ({ const Value t158212[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L3_72279, NM(329), SITE(106337)), get(L3_72279, NM(1341), SITE(106338))}; call(mixc17_72281, undefined, t158212, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t158213 = g_72287; ({ const Value t158214[] = {Value(0.0), ({ const Value t158215[] = {base10_72284}; call(css12_72280, undefined, t158215, uint32_t(1)); })}; invoke(t158213, NM(43), SITE(106341), t158214, uint32_t(2)); }); });
(void)({ const Value t158216 = g_72287; ({ const Value t158217[] = {Value(0.36), ({ const Value t158218[] = {({ const Value t158219[] = {base10_72284, hot3_72289, Value((a2_72288 * 0.3))}; call(mixc17_72281, undefined, t158219, uint32_t(3)); })}; call(css12_72280, undefined, t158218, uint32_t(1)); })}; invoke(t158216, NM(43), SITE(106342), t158217, uint32_t(2)); }); });
(void)({ const Value t158220 = g_72287; ({ const Value t158221[] = {Value(0.5), ({ const Value t158222[] = {({ const Value t158223[] = {base10_72284, hot3_72289, Value(a2_72288)}; call(mixc17_72281, undefined, t158223, uint32_t(3)); })}; call(css12_72280, undefined, t158222, uint32_t(1)); })}; invoke(t158220, NM(43), SITE(106343), t158221, uint32_t(2)); }); });
(void)({ const Value t158224 = g_72287; ({ const Value t158225[] = {Value(0.64), ({ const Value t158226[] = {({ const Value t158227[] = {base10_72284, hot3_72289, Value((a2_72288 * 0.3))}; call(mixc17_72281, undefined, t158227, uint32_t(3)); })}; call(css12_72280, undefined, t158226, uint32_t(1)); })}; invoke(t158224, NM(43), SITE(106344), t158225, uint32_t(2)); }); });
(void)({ const Value t158228 = g_72287; ({ const Value t158229[] = {Value(1.0), ({ const Value t158230[] = {base10_72284}; call(css12_72280, undefined, t158230, uint32_t(1)); })}; invoke(t158228, NM(43), SITE(106345), t158229, uint32_t(2)); }); });
return ({ const Value t158231 = g_72287; set(K_72277, NM(3087), t158231, SITE(106346)); t158231; });
}
// function 79706
Value w11986(const Call& c) { (void)c;      
return null;
}
// date 79868
Value w12002(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t164017[] = {Value(6.0), ({ const Value t164018[] = {Value(function(w12003, "", 1, {}, 2))}; call(G.mid3_2458, undefined, t164018, uint32_t(1)); })}; call(G.set7_2437, undefined, t164017, uint32_t(2)); });
}
// function 80224
Value w12019(const Call& c) { (void)c;   const Value raw_74371 = c.fn->held_()[0]; const Value j_74377 = c.fn->held_()[1];  Value q2_74378 = c[0]; 
return Value(less(({ const Value t164138[] = {j_74377}; call(raw_74371, undefined, t164138, uint32_t(1)); }), q2_74378, 0));
}
// function 80486
Value w12033(const Call& c) { (void)c;   const Value a2_74473 = c.fn->held_()[0]; const double d_74479 = num(c.fn->held_()[1]);  Value __74480 = c[0]; Value e_74481 = c[1]; 
return listed({add(a2_74473, Value((d_74479 * f12031(((num(e_74481) * 100.0) / 12.0))))), Value(((num(e_74481) * 100.0) / 12.0))});
}
// steamworks 80551
Value w12040(const Call& c) { Globals& G = *now_; (void)c;     Value K_74525 = c[0]; Value i_74526 = c[1]; Value T5_74527 = c[2]; 
Value P15_74528 = ({ const Value t164603[] = {K_74525, T5_74527, ({ const Value t164604[] = {T5_74527}; call(G.flip_2545, undefined, t164604, uint32_t(1)); })}; call(G.P02_2542, undefined, t164603, uint32_t(3)); }); const Value t164605 = K_74525; needObject(t164605); Value c2_74529 = get(t164605, NM(154), SITE(110372)); Value L3_74530 = get(t164605, NM(186), SITE(110373)); Value time_74531 = get(t164605, NM(148), SITE(110374)); Value tin_74532 = ({ const Value t164606 = T5_74527; ({ const Value t164607[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t164606, NM(255), SITE(110375), t164607, uint32_t(1)); }); }); Value pipe6_74533 = ({ const Value t164608 = T5_74527; ({ const Value t164609[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t164608, NM(255), SITE(110376), t164609, uint32_t(1)); }); });
(void)({ const Value t164610 = P15_74528; ({ const Value t164611[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_74532}; invoke(t164610, NM(107), SITE(110377), t164611, uint32_t(5)); }); });
(void)({ const Value t164612 = P15_74528; ({ const Value t164613[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t164614 = T5_74527; ({ const Value t164615[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t164614, NM(255), SITE(110378), t164615, uint32_t(1)); }); })}; invoke(t164612, NM(107), SITE(110379), t164613, uint32_t(5)); }); });
{ double e_74534 = 0.0;
for (; (e_74534 < 5.0); (e_74534 = (e_74534 + 1.0))) {
(void)({ const Value t164617 = P15_74528; ({ const Value t164618[] = {Value(((-22.0) + (e_74534 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t164619[] = {K_74525, Value((0.1 + (e_74534 * 0.17)))}; call(G.pane3_2428, undefined, t164619, uint32_t(2)); })}; invoke(t164617, NM(107), SITE(110380), t164618, uint32_t(5)); }); });
} }
{ double e_74535 = 0.0;
for (; (e_74535 < 5.0); (e_74535 = (e_74535 + 1.0))) {
{
double a2_74536 = (7.0 + (e_74535 * 6.4));
(void)({ const Value t164621 = P15_74528; ({ const Value t164622[] = {listed({listed({Value(a2_74536), Value(0.0)}), listed({Value((a2_74536 + 0.7)), Value(9.0)}), listed({Value((a2_74536 + 5.0)), Value(9.0)}), listed({Value((a2_74536 + 5.7)), Value(0.0)})}), ({ const Value t164623 = T5_74527; ({ const Value t164624[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t164623, NM(255), SITE(110381), t164624, uint32_t(1)); }); })}; invoke(t164621, NM(260), SITE(110382), t164622, uint32_t(2)); }); });
{ double q2_74537 = 0.0;
for (; (q2_74537 < 6.0); (q2_74537 = (q2_74537 + 1.0))) {
{
Value u_74538 = ({ double t164626 = q2_74537; f60(time_74531, 0.1, t164626, Value(6.0), Value((e_74535 * 0.17))); });
(void)({ Value t164636 = ({ const Value t164627 = P15_74528; ({ const Value t164628[] = {Value(((a2_74536 + 2.8) + ((12.0 * num(u_74538)) * num(u_74538))))}; invoke(t164627, NM(108), SITE(110383), t164628, uint32_t(1)); }); }); Value t164637 = ({ const Value t164629 = P15_74528; ({ const Value t164630[] = {Value((9.6 + (18.0 * num(u_74538))))}; invoke(t164629, NM(256), SITE(110384), t164630, uint32_t(1)); }); }); double t164638 = ({ double t164631 = (1.6 + (6.0 * num(u_74538))); (t164631 * num(get(T5_74527, NM(250), SITE(110385)))); }); Value t164639 = ({ const Value t164632 = K_74525; ({ const Value t164633[] = {get(L3_74530, NM(289), SITE(110386)), G.WHITE15_2537, Value((0.3 + (0.4 * num(get(L3_74530, NM(278), SITE(110387))))))}; invoke(t164632, NM(249), SITE(110388), t164633, uint32_t(3)); }); }); double t164640 = ({ double t164635 = (0.5 * (1.0 - num(u_74538))); (t164635 * num(({ const Value t164634[] = {u_74538, Value(0.0), Value(0.08)}; call(G.ease_227, undefined, t164634, uint32_t(3)); }))); }); f68(c2_74529, t164636, t164637, t164638, t164639, Value(t164640), Value(q2_74537)); });
}
} }
}
} }
(void)({ const Value t164641 = P15_74528; ({ const Value t164642[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_74533, Value(Jmax(1.4, (0.8 * num(get(T5_74527, NM(250), SITE(110389))))))}; invoke(t164641, NM(261), SITE(110390), t164642, uint32_t(3)); }); });
(void)({ const Value t164643 = P15_74528; ({ const Value t164644[] = {({ const Value t164645 = global(NM(169), SITE(110391)); ({ const Value t164646[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12041, "", 2, {}, 2))}; invoke(t164645, NM(125), SITE(110392), t164646, uint32_t(2)); }); }), ({ const Value t164647 = T5_74527; ({ const Value t164648[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t164647, NM(255), SITE(110393), t164648, uint32_t(1)); }); }), Value(1.0)}; invoke(t164643, NM(261), SITE(110394), t164644, uint32_t(3)); }); });
if (less(get(L3_74530, NM(218), SITE(110395)), Value(0.01), 1)) {
(void)({ const Value t164649[] = {K_74525, P15_74528, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2484, undefined, t164649, uint32_t(6)); });
}
return undefined;
}
// granaries 80779
Value w12062(const Call& c) { Globals& G = *now_; (void)c;     Value K_74702 = c[0]; Value i_74703 = c[1]; Value T5_74704 = c[2]; 
const Value t165172 = T5_74704; needObject(t165172); Value r_74705 = get(t165172, NM(152), SITE(110670)); Value P15_74706 = ({ const Value t165173[] = {K_74702, T5_74704, ({ const Value t165174[] = {T5_74704}; call(G.flip_2545, undefined, t165174, uint32_t(1)); })}; call(G.P02_2542, undefined, t165173, uint32_t(3)); }); Value hat3_74707 = ({ const Value t165175 = T5_74704; ({ const Value t165176[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t165175, NM(255), SITE(110671), t165176, uint32_t(1)); }); });
{ Box* e_74708 = box(Value(0.0));
for (bool t165177 = false;; t165177 = true) { if (t165177) { e_74708 = box(e_74708->v); (e_74708->v = Value((num(e_74708->v) + 1.0)));
 } if (!less(e_74708->v, Value(4.0), 0)) break;
{
Value Q5_74709 = ({ const Value t165178[] = {K_74702, ({ const Value t165179 = P15_74706; ({ const Value t165180[] = {Value(((-26.0) + (num(e_74708->v) * 17.0)))}; invoke(t165179, NM(108), SITE(110672), t165180, uint32_t(1)); }); }), ({ const Value t165181 = P15_74706; ({ const Value t165182[] = {Value(0.0)}; invoke(t165181, NM(256), SITE(110673), t165182, uint32_t(1)); }); }), get(T5_74704, NM(250), SITE(110674)), get(T5_74704, NM(48), SITE(110675))}; call(G.pen5_2429, undefined, t165178, uint32_t(5)); });
(void)({ Value t165187 = get(T5_74704, NM(255), SITE(110676)); Value t165188 = Value(function(w12063, "", 1, {r_74705, Value(reinterpret_cast<uint64_t>(e_74708), 0)}, 2)); double t165189 = (7.0 + (2.0 * num(({ const Value t165183[] = {e_74708->v}; call(r_74705, undefined, t165183, uint32_t(1)); })))); Value t165190 = add(Value(3.0), ({ const Value t165184[] = {add(e_74708->v, Value(5.0))}; call(r_74705, undefined, t165184, uint32_t(1)); })); f2958(K_74702, Q5_74709, t165187, t165188, Value(t165189), t165190, ({ Value t165186 = G.MUD_2559; element(t165186, double(i32((num(({ const Value t165185[] = {add(e_74708->v, Value(10.0))}; call(r_74705, undefined, t165185, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_74711 = 0.0;
for (; (e_74711 < 8.0); (e_74711 = (e_74711 + 1.0))) {
{
double a2_74712 = ({ double t165193 = ((-30.0) + (e_74711 * 8.4)); (t165193 + (2.0 * num(({ const Value t165192[] = {Value((e_74711 + 20.0))}; call(r_74705, undefined, t165192, uint32_t(1)); })))); }); double h4_74713 = (2.6 + (1.4 * num(({ const Value t165194[] = {Value((e_74711 + 30.0))}; call(r_74705, undefined, t165194, uint32_t(1)); })))); double w_74714 = (1.3 + (0.3 * num(({ const Value t165195[] = {Value((e_74711 + 40.0))}; call(r_74705, undefined, t165195, uint32_t(1)); }))));
(void)({ const Value t165196 = P15_74706; ({ const Value t165197[] = {listed({listed({listed({Value((a2_74712 - (w_74714 * 0.7))), Value(0.0)}), listed({Value((a2_74712 - (w_74714 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_74712 + (w_74714 * 0.7))), Value(0.0)}), listed({Value((a2_74712 + (w_74714 * 0.7))), Value(0.5)})})}), ({ const Value t165198 = T5_74704; ({ const Value t165199[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t165198, NM(255), SITE(110677), t165199, uint32_t(1)); }); }), Value(1.6)}; invoke(t165196, NM(261), SITE(110678), t165197, uint32_t(3)); }); });
(void)({ const Value t165200 = P15_74706; ({ const Value t165201[] = {listed({listed({Value((a2_74712 - w_74714)), Value(0.4)}), listed({Value((a2_74712 - (w_74714 * 1.15))), Value((h4_74713 * 0.7)), Value((a2_74712 - (w_74714 * 0.8))), Value(h4_74713)}), listed({Value((a2_74712 + (w_74714 * 0.8))), Value(h4_74713)}), listed({Value((a2_74712 + (w_74714 * 1.15))), Value((h4_74713 * 0.7)), Value((a2_74712 + w_74714)), Value(0.4)})}), ({ const Value t165202 = T5_74704; ({ const Value t165203[] = {({ Value t165205 = G.MUD_2559; element(t165205, double(i32((num(({ const Value t165204[] = {Value((e_74711 + 50.0))}; call(r_74705, undefined, t165204, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t165202, NM(255), SITE(110679), t165203, uint32_t(1)); }); })}; invoke(t165200, NM(501), SITE(110680), t165201, uint32_t(2)); }); });
(void)({ const Value t165206 = P15_74706; ({ const Value t165207[] = {listed({listed({Value((a2_74712 - (w_74714 * 1.3))), Value((h4_74713 - 0.3))}), listed({Value(a2_74712), Value((h4_74713 + 2.1))}), listed({Value((a2_74712 + (w_74714 * 1.3))), Value((h4_74713 - 0.3))})}), hat3_74707}; invoke(t165206, NM(260), SITE(110681), t165207, uint32_t(2)); }); });
(void)({ const Value t165208 = P15_74706; ({ const Value t165209[] = {Value((a2_74712 - 0.25)), Value((h4_74713 * 0.6)), Value(0.5), Value(0.5), ({ const Value t165210[] = {K_74702, Value(0.5)}; call(G.shade6_2544, undefined, t165210, uint32_t(2)); })}; invoke(t165208, NM(107), SITE(110682), t165209, uint32_t(5)); }); });
}
} }
(void)({ Value t165212 = ({ Value t165211 = get(i_74703, NM(77), SITE(110683)); add(t165211, Value((num(get(P15_74706, NM(139), SITE(110684))) * 36.0))); }); Value t165213 = add(get(i_74703, NM(133), SITE(110685)), Value(1.0)); double t165214 = double(i32(num(get(i_74703, NM(131), SITE(110686)))) & i32(7.0)); f2711(K_74702, TX(77), t165212, t165213, Value(8.0), Value(t165214), get(T5_74704, NM(255), SITE(110687)), undefined, undefined); });
(void)({ const Value t165215[] = {K_74702, ({ const Value t165216[] = {K_74702, get(i_74703, NM(131), SITE(110688))}; call(G.day10_2335, undefined, t165216, uint32_t(2)); }), Value(function(w12064, "", 0, {K_74702, i_74703}, 2))}; call(G.show_2337, undefined, t165215, uint32_t(3)); });
return undefined;
}
// herders 81092
Value w12095(const Call& c) { Globals& G = *now_; (void)c;     Value K_74919 = c[0]; Value q2_74920 = c[1]; Value T5_74921 = c[2]; 
double dir_74922 = (less(({ const Value t165894 = T5_74921; ({ const Value t165895[] = {Value(1.0)}; invoke(t165894, NM(152), SITE(111131), t165895, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t165897 = listOf(({ const Value t165896[] = {K_74919, T5_74921, Value(0.8), Value(36.0)}; call(G.pace2_2570, undefined, t165896, uint32_t(4)); })); Value u_74923 = element(t165897, 0.0); Value a2_74924 = element(t165897, 1.0); double n3_74925 = (5.0 + double(i32((num(({ const Value t165898 = T5_74921; ({ const Value t165899[] = {Value(2.0)}; invoke(t165898, NM(152), SITE(111132), t165899, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t165900[] = {K_74919, a2_74924, Value(function(w12096, "", 0, {Value(n3_74925), K_74919, q2_74920, Value(dir_74922), u_74923}, 2))}; call(G.faded_2571, undefined, t165900, uint32_t(3)); });
return undefined;
}
// function 81373
Value w12145(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_75203 = c.fn->held_()[0]; const Value b_75204 = c.fn->held_()[1]; const Value most_75205 = c.fn->held_()[2];  Value d_75206 = c[0]; 
return ({ const Value t166469[] = {a2_75203, b_75204, Value((num(({ const Value t166470[] = {d_75206}; call(G.rainNorth_2597, undefined, t166470, uint32_t(1)); })) * num(most_75205)))}; call(G.rgb6_2577, undefined, t166469, uint32_t(3)); });
}
// dry 81525
Value w12151(const Call& c) { Globals& G = *now_; (void)c;     Value d_75213 = c[0]; 
return Value(((0.24 * num(({ const Value t166475[] = {d_75213}; call(G.green2_2576, undefined, t166475, uint32_t(1)); }))) - 0.52));
}
// snowline 82497
Value w12182(const Call& c) { Globals& G = *now_; (void)c;     Value d_75246 = c[0]; 
return Value(((less(d_75246, Value(150.0), 1) && less(d_75246, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t166486[] = {Value(std::fabs((num(d_75246) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_227, undefined, t166486, uint32_t(3)); })))) : 9000.0));
}
// function 82803
Value w12216(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_75337 = c.fn->held_()[0]; const Value P15_75338 = c.fn->held_()[1]; const Value mat5_75339 = c.fn->held_()[2]; const Value r_75340 = c.fn->held_()[3];   
{ double e_75341 = 0.0;
for (; (e_75341 < 7.0); (e_75341 = (e_75341 + 1.0))) {
{
double x_75342 = ((-1.8) + (e_75341 * 0.6)); double h4_75343 = (0.34 + (0.3 * double(i32(e_75341) & i32(1.0)))); Value q2_75344 = ({ Value t166814 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t166814, Jmod(double(i32(num(({ double t166813 = e_75341; add(Value(t166813), get(S37_75337, NM(135), SITE(111661))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t166815 = P15_75338; ({ const Value t166816[] = {listed({listed({Value((x_75342 - 0.17)), Value((h4_75343 - 0.34))}), listed({Value((x_75342 - 0.22)), Value(h4_75343)}), listed({Value((x_75342 + 0.22)), Value(h4_75343)}), listed({Value((x_75342 + 0.17)), Value((h4_75343 - 0.34))})}), ({ const Value t166817[] = {({ Value t166819 = G.PLASTIC_2392; element(t166819, Jmod(double(i32(num(({ double t166818 = e_75341; add(Value(t166818), get(S37_75337, NM(135), SITE(111662))); }))) & i32(31.0)), 6.0)); })}; call(mat5_75339, undefined, t166817, uint32_t(1)); })}; invoke(t166815, NM(260), SITE(111663), t166816, uint32_t(2)); }); });
(void)({ const Value t166820 = P15_75338; ({ const Value t166821[] = {({ const Value t166822[] = {Value(({ double t166823 = (e_75341 * 3.0); (t166823 + double(i32(num(get(S37_75337, NM(135), SITE(111664)))) & i32(255.0))); })), Value(x_75342), Value((h4_75343 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2443, undefined, t166822, uint32_t(7)); }), ({ const Value t166824[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_75339, undefined, t166824, uint32_t(1)); }), Value(false)}; invoke(t166820, NM(260), SITE(111665), t166821, uint32_t(3)); }); });
{ double k_75345 = 0.0;
for (; (k_75345 < 6.0); (k_75345 = (k_75345 + 1.0))) {
(void)({ const Value t166826 = P15_75338; ({ const Value t166827[] = {Value(((x_75342 - 0.2) + (0.4 * num(({ const Value t166828[] = {Value(({ double t166829 = (20.0 + (e_75341 * 6.0)); (t166829 + k_75345); }))}; call(r_75340, undefined, t166828, uint32_t(1)); }))))), Value(((h4_75343 + 0.18) + (0.28 * num(({ const Value t166830[] = {Value(({ double t166831 = (21.0 + (e_75341 * 5.0)); (t166831 + k_75345); }))}; call(r_75340, undefined, t166830, uint32_t(1)); }))))), Value(0.085), ({ const Value t166832[] = {q2_75344}; call(mat5_75339, undefined, t166832, uint32_t(1)); }), Value(false)}; invoke(t166826, NM(246), SITE(111666), t166827, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// q2 84562
Value f12358(Value z_75846, Value x_75847, Value h4_75848, Value K_75832, Value i_75833) { 
return listed({({ const Value t167850 = K_75832; ({ const Value t167851[] = {add(get(i_75833, NM(77), SITE(112214)), x_75847), z_75846}; invoke(t167850, NM(311), SITE(112215), t167851, uint32_t(2)); }); }), ({ const Value t167852 = K_75832; ({ const Value t167853[] = {h4_75848, z_75846}; invoke(t167852, NM(312), SITE(112216), t167853, uint32_t(2)); }); })});
}
// rocket2 84783
Value f12374(double y_76015, Value al_76016, double x_76017, Value c2_75997, Value P15_76003, Value T5_75996) { if (missing(x_76017)) x_76017 = 0.0; 
(void)({ const Value t168294 = c2_75997; invoke(t168294, NM(31), SITE(112496), nullptr, uint32_t(0)); });
(void)({ const Value t168295 = al_76016; set(c2_75997, NM(45), t168295, SITE(112497)); t168295; });
(void)({ const Value t168296 = P15_76003; ({ const Value t168297[] = {listed({listed({Value((x_76017 - 2.2)), Value(y_76015)}), listed({Value((x_76017 - 2.2)), Value((y_76015 + 26.0))}), listed({Value(x_76017), Value((y_76015 + 32.0))}), listed({Value((x_76017 + 2.2)), Value((y_76015 + 26.0))}), listed({Value((x_76017 + 2.2)), Value(y_76015)})}), ({ const Value t168298 = T5_75996; ({ const Value t168299[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t168298, NM(255), SITE(112498), t168299, uint32_t(1)); }); })}; invoke(t168296, NM(260), SITE(112499), t168297, uint32_t(2)); }); });
(void)({ const Value t168300 = P15_76003; ({ const Value t168301[] = {listed({listed({Value((x_76017 - 4.0)), Value(y_76015)}), listed({Value((x_76017 - 4.0)), Value((y_76015 + 15.0))}), listed({Value((x_76017 - 3.1)), Value((y_76015 + 17.0))}), listed({Value((x_76017 - 2.2)), Value((y_76015 + 15.0))}), listed({Value((x_76017 - 2.2)), Value(y_76015)})}), ({ const Value t168302 = T5_75996; ({ const Value t168303[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t168302, NM(255), SITE(112500), t168303, uint32_t(1)); }); })}; invoke(t168300, NM(260), SITE(112501), t168301, uint32_t(2)); }); });
(void)({ const Value t168304 = P15_76003; ({ const Value t168305[] = {listed({listed({Value((x_76017 + 4.0)), Value(y_76015)}), listed({Value((x_76017 + 4.0)), Value((y_76015 + 15.0))}), listed({Value((x_76017 + 3.1)), Value((y_76015 + 17.0))}), listed({Value((x_76017 + 2.2)), Value((y_76015 + 15.0))}), listed({Value((x_76017 + 2.2)), Value(y_76015)})}), ({ const Value t168306 = T5_75996; ({ const Value t168307[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t168306, NM(255), SITE(112502), t168307, uint32_t(1)); }); })}; invoke(t168304, NM(260), SITE(112503), t168305, uint32_t(2)); }); });
(void)({ const Value t168308 = c2_75997; invoke(t168308, NM(38), SITE(112504), nullptr, uint32_t(0)); });
return undefined;
}
// evac 85778
Value w12462(const Call& c) { Globals& G = *now_; (void)c;     Value K_76704 = c[0]; Value q2_76705 = c[1]; Value T5_76706 = c[2]; 
Value P15_76707 = ({ const Value t170562[] = {K_76704, T5_76706}; call(G.small6_2674, undefined, t170562, uint32_t(2)); }); const Value t170563 = K_76704; needObject(t170563); Value c2_76708 = get(t170563, NM(154), SITE(113875));
(void)({ const Value t170564 = P15_76707; ({ const Value t170565[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t170566 = T5_76706; ({ const Value t170567[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t170566, NM(176), SITE(113876), t170567, uint32_t(1)); }); }), Value(1.7)}; invoke(t170564, NM(261), SITE(113877), t170565, uint32_t(3)); }); });
(void)({ const Value t170568 = P15_76707; ({ const Value t170569[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t170570 = T5_76706; ({ const Value t170571[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t170570, NM(176), SITE(113878), t170571, uint32_t(1)); }); })}; invoke(t170568, NM(107), SITE(113879), t170569, uint32_t(5)); }); });
(void)({ const Value t170572 = c2_76708; invoke(t170572, NM(174), SITE(113880), nullptr, uint32_t(0)); });
(void)({ const Value t170573 = c2_76708; ({ const Value t170574[] = {({ const Value t170575 = P15_76707; ({ const Value t170576[] = {Value(0.0)}; invoke(t170575, NM(108), SITE(113881), t170576, uint32_t(1)); }); }), ({ const Value t170577 = P15_76707; ({ const Value t170578[] = {Value(2.75)}; invoke(t170577, NM(256), SITE(113882), t170578, uint32_t(1)); }); }), Value((0.34 * num(get(P15_76707, NM(250), SITE(113883))))), Value(0.0), Value(G.TAU43_2661)}; invoke(t170573, NM(190), SITE(113884), t170574, uint32_t(5)); }); });
(void)({ const Value t170581 = ({ const Value t170579 = K_76704; ({ const Value t170580[] = {G.WHITE16_2662, Value(0.95)}; invoke(t170579, NM(248), SITE(113885), t170580, uint32_t(2)); }); }); set(c2_76708, NM(173), t170581, SITE(113886)); t170581; });
(void)({ const double t170582 = Jmax(1.0, (0.09 * num(get(P15_76707, NM(250), SITE(113887))))); set(c2_76708, NM(177), Value(t170582), SITE(113888)); t170582; });
(void)({ const Value t170583 = c2_76708; invoke(t170583, NM(178), SITE(113889), nullptr, uint32_t(0)); });
(void)({ const double t170584 = 0.9; set(c2_76708, NM(177), Value(t170584), SITE(113890)); t170584; });
(void)({ const Value t170585 = P15_76707; ({ const Value t170586[] = {TX(8420), Value(0.0), Value(2.1), Value(0.2), ({ const Value t170587 = K_76704; ({ const Value t170588[] = {G.WHITE16_2662, Value(0.95)}; invoke(t170587, NM(248), SITE(113891), t170588, uint32_t(2)); }); })}; invoke(t170585, NM(37), SITE(113892), t170586, uint32_t(5)); }); });
(void)({ const Value t170589 = P15_76707; ({ const Value t170590[] = {TX(8421), Value(0.0), Value(1.84), Value(0.22), ({ const Value t170591 = K_76704; ({ const Value t170592[] = {G.WHITE16_2662, Value(0.95)}; invoke(t170591, NM(248), SITE(113893), t170592, uint32_t(2)); }); })}; invoke(t170589, NM(37), SITE(113894), t170590, uint32_t(5)); }); });
return undefined;
}
// function 85883
Value w12477(const Call& c) { (void)c;   const Value K_76794 = c.fn->held_()[0]; const Value q2_76795 = c.fn->held_()[1];  Value X_76802 = c[0]; 
return ({ const Value t170836 = get(K_76794, NM(78), SITE(114072)); ({ const Value t170837[] = {X_76802, get(q2_76795, NM(133), SITE(114073))}; invoke(t170836, NM(53), SITE(114074), t170837, uint32_t(2)); }); });
}
// function 87581
Value w12583(const Call& c) { (void)c;   const Value d_77475 = c.fn->held_()[0];  Value __77476 = c[0]; Value e_77477 = c[1]; 
return listed({listed({Value((num(d_77475) * (1.3 + (num(e_77477) * 0.5)))), Value(0.4)}), listed({Value((num(d_77475) * (1.3 + (num(e_77477) * 0.5)))), Value((2.94 - (num(e_77477) * 0.06)))})});
}
// twin 90510
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78740 = c[0]; Value w_78741 = c[1]; Value h4_78742 = c[2]; Value sd_78743 = c[3]; 
Value st4_78745 = ({ Value t175978 = G.STONE3_2884; element(t175978, Jmod(num(add(sd_78743, Value(1.0))), 5.0)); }); double W9_78746 = (num(w_78741) * 0.36); double k_78747 = (0.78 + (0.18 * num(f12863(1.0, sd_78743))));
for (Walk t175979(listed({listed({Value(((-num(w_78741)) * 0.32)), h4_78742, st4_78745}), listed({Value((num(w_78741) * 0.32)), Value((num(h4_78742) * k_78747)), ({ const Value t175981[] = {st4_78745, element(G.METAL2_2885, 0.0), Value(0.4)}; call(G.mixc3_2876, undefined, t175981, uint32_t(3)); })})})); t175979.next();) { const Value t175980 = listOf(t175979.now()); Value x_78749 = element(t175980, 0.0); Value hh_78750 = element(t175980, 1.0); Value q2_78751 = element(t175980, 2.0);
{
(void)({ const Value t175982 = B13_78740; ({ const Value t175983[] = {Value((num(x_78749) - (W9_78746 / 2.0))), Value(0.0), Value(W9_78746), hh_78750, q2_78751}; invoke(t175982, NM(107), SITE(117020), t175983, uint32_t(5)); }); });
(void)({ const Value t175984 = B13_78740; ({ const Value t175985[] = {Value(((num(x_78749) - (W9_78746 / 2.0)) + 0.8)), Value((num(add(x_78749, Value((W9_78746 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_78750) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_78743, Value(double(i32(num(x_78749)) | i32(0.0))))}; invoke(t175984, NM(1630), SITE(117021), t175985, uint32_t(9)); }); });
(void)({ const Value t175986 = B13_78740; ({ const Value t175987[] = {Value((num(x_78749) - (W9_78746 / 2.0))), Value(0.0), Value(W9_78746), hh_78750, Value(0.26)}; invoke(t175986, NM(15), SITE(117022), t175987, uint32_t(5)); }); });
(void)({ const Value t175988 = B13_78740; ({ const Value t175989[] = {Value((num(x_78749) - (W9_78746 / 2.0))), hh_78750, Value(W9_78746), Value(2.0), add(sd_78743, Value(4.0))}; invoke(t175988, NM(71), SITE(117023), t175989, uint32_t(5)); }); });
}
}
{ double y_78752 = (22.0 + (12.0 * num(f12863(2.0, sd_78743))));
for (; ({ double t175992 = y_78752; (t175992 < ((num(h4_78742) * k_78747) - 8.0)); }); (void)(y_78752 = ({ double t175990 = y_78752; (t175990 + (30.0 + (14.0 * num(f12863(double(i32(y_78752) | i32(0.0)), sd_78743))))); }))) {
{
(void)({ const Value t175993 = B13_78740; ({ const Value t175994[] = {Value(((-num(w_78741)) * 0.16)), Value(y_78752), Value((num(w_78741) * 0.32)), Value(4.0), element(G.STONE3_2884, 2.0)}; invoke(t175993, NM(107), SITE(117024), t175994, uint32_t(5)); }); });
(void)({ const Value t175995 = B13_78740; ({ const Value t175996[] = {Value(((-num(w_78741)) * 0.16)), Value((y_78752 + 1.0)), Value((num(w_78741) * 0.32)), Value(1.7), ({ const Value t175997 = B13_78740; ({ const Value t175998[] = {G.WARM20_2877, Value(0.95), Value(0.35)}; invoke(t175997, NM(126), SITE(117025), t175998, uint32_t(3)); }); }), Value(0.0)}; invoke(t175995, NM(107), SITE(117026), t175996, uint32_t(6)); }); });
(void)({ const Value t175999 = B13_78740; ({ const Value t176000[] = {Value(((-num(w_78741)) * 0.15)), Value((y_78752 + 4.0)), Value((num(w_78741) * 0.3)), Value(1.4), sd_78743}; invoke(t175999, NM(71), SITE(117027), t176000, uint32_t(5)); }); });
}
} }
return undefined;
}
// stack 90525
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78753 = c[0]; Value w_78754 = c[1]; Value h4_78755 = c[2]; Value sd_78756 = c[3]; 
double n3_78757 = Jmax(2.0, Jround((num(h4_78755) / 10.0))); double hh_78758 = (num(h4_78755) / n3_78757);
{ Box* i_78759 = box(Value(0.0));
for (bool t176002 = false;; t176002 = true) { if (t176002) { i_78759 = box(i_78759->v); (i_78759->v = Value((num(i_78759->v) + 1.0)));
 } if (!less(i_78759->v, Value(n3_78757), 0)) break;
{
double W9_78761 = (num(w_78754) * (0.66 + (0.3 * num(f12865(1.0, sd_78756, i_78759))))); double x_78762 = ({ double t176003 = (num(w_78754) - W9_78761); (t176003 * (num(f12865(2.0, sd_78756, i_78759)) - 0.5)); }); Value q2_78763 = ({ Value t176004 = listed({element(G.STONE3_2884, 0.0), element(G.STONE3_2884, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2884, 4.0)}); element(t176004, double(i32((num(f12865(3.0, sd_78756, i_78759)) * 5.0)) | i32(0.0))); });
(void)({ const Value t176005 = B13_78753; ({ const Value t176006[] = {Value((x_78762 - (W9_78761 / 2.0))), Value((num(i_78759->v) * hh_78758)), Value(W9_78761), Value((hh_78758 - 0.7)), q2_78763}; invoke(t176005, NM(107), SITE(117028), t176006, uint32_t(5)); }); });
(void)({ const Value t176007 = B13_78753; ({ const Value t176008[] = {Value(((x_78762 - (W9_78761 / 2.0)) + 0.7)), Value(((x_78762 + (W9_78761 / 2.0)) - 0.7)), Value(((num(i_78759->v) * hh_78758) + 0.8)), Value(((num(add(i_78759->v, Value(1.0))) * hh_78758) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_78756, i_78759->v), Value(0.66)}; invoke(t176007, NM(1630), SITE(117029), t176008, uint32_t(10)); }); });
if (less(f12865(4.0, sd_78756, i_78759), Value(0.7), 0)) {
(void)({ const Value t176009 = B13_78753; ({ const Value t176010[] = {Value((x_78762 - (W9_78761 / 2.0))), Value(((num(add(i_78759->v, Value(1.0))) * hh_78758) - 0.8)), Value((W9_78761 * (0.4 + (0.6 * num(f12865(5.0, sd_78756, i_78759)))))), Value(1.5), add(sd_78756, i_78759->v)}; invoke(t176009, NM(71), SITE(117030), t176010, uint32_t(5)); }); });
}
if (less(f12865(6.0, sd_78756, i_78759), Value(0.3), 0)) {
(void)({ const Value t176011 = B13_78753; ({ const Value t176012[] = {Value((x_78762 + (W9_78761 * 0.2))), Value(((num(i_78759->v) * hh_78758) + 1.0)), Value((W9_78761 * 0.2)), Value((hh_78758 - 3.0)), ({ const Value t176013 = B13_78753; ({ const Value t176014[] = {G.ROSE_2879, Value(0.5), Value(0.3)}; invoke(t176013, NM(126), SITE(117031), t176014, uint32_t(3)); }); }), Value(0.0)}; invoke(t176011, NM(107), SITE(117032), t176012, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t176015[] = {B13_78753, Value((num(w_78754) * 0.5)), h4_78755, sd_78756}; call(G.roofing_2893, undefined, t176015, uint32_t(4)); });
return undefined;
}
// r 90760
Value f12896(Value i_78956, Value sd_78947) { Globals& G = *now_; 
return ({ const Value t176380[] = {sd_78947, Value(60.0), i_78956}; call(G.hash_228, undefined, t176380, uint32_t(3)); });
}
// KIOSK 91978
Value w13010(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79401 = c[0]; Value w_79402 = c[1]; Value h4_79403 = c[2]; Value sd_79404 = c[3]; 
Value q2_79405 = ({ Value t177407 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t177407, Jmod(num(sd_79404), 3.0)); });
(void)({ const Value t177408 = B13_79401; ({ const Value t177409[] = {Value(((-num(w_79402)) / 2.0)), Value(0.0), w_79402, Value(1.1), q2_79405}; invoke(t177408, NM(107), SITE(117785), t177409, uint32_t(5)); }); });
(void)({ const Value t177410 = B13_79401; ({ const Value t177411[] = {Value((((-num(w_79402)) / 2.0) + 0.1)), Value(1.1), Value((num(w_79402) - 0.2)), Value(1.2), ({ const Value t177412 = B13_79401; ({ const Value t177413[] = {G.WARM20_2877, Value(0.95), Value(0.4)}; invoke(t177412, NM(126), SITE(117786), t177413, uint32_t(3)); }); }), Value(0.5)}; invoke(t177410, NM(107), SITE(117787), t177411, uint32_t(6)); }); });
(void)({ const Value t177414 = B13_79401; ({ const Value t177415[] = {listed({listed({Value((((-num(w_79402)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_79402)) / 2.0)), Value(2.9)}), listed({Value((num(w_79402) / 2.0)), Value(2.9)}), listed({Value(((num(w_79402) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2884, 2.0)}; invoke(t177414, NM(260), SITE(117788), t177415, uint32_t(2)); }); });
{ double i_79406 = 0.0;
for (; (i_79406 < 6.0); (i_79406 = (i_79406 + 1.0))) {
(void)({ const Value t177417 = B13_79401; ({ const Value t177418[] = {Value(({ double t177420 = (((-num(w_79402)) / 2.0) + 0.4); (t177420 + (({ double t177419 = i_79406; (t177419 * (num(w_79402) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t177421 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t177421, double(i32(num(add(Value(i_79406), sd_79404))) & i32(3.0))); })}; invoke(t177417, NM(246), SITE(117789), t177418, uint32_t(4)); }); });
} }
(void)({ const Value t177422 = B13_79401; ({ const Value t177423[] = {({ Value t177424 = listed({TX(7277), TX(8617), TX(6791)}); element(t177424, Jmod(num(sd_79404), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B13_79401, NM(140), SITE(117790))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t177422, NM(37), SITE(117791), t177423, uint32_t(5)); }); });
return undefined;
}
// mixc 94343
Value w13099(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79704 = c[0]; Value b_79705 = c[1]; Value t_79706 = c[2]; 
return listed({({ const Value t178061[] = {element(a2_79704, 0.0), element(b_79705, 0.0), t_79706}; call(G.mix3_225, undefined, t178061, uint32_t(3)); }), ({ const Value t178062[] = {element(a2_79704, 1.0), element(b_79705, 1.0), t_79706}; call(G.mix3_225, undefined, t178062, uint32_t(3)); }), ({ const Value t178063[] = {element(a2_79704, 2.0), element(b_79705, 2.0), t_79706}; call(G.mix3_225, undefined, t178063, uint32_t(3)); })});
}
// function 95184
Value w13167(const Call& c) { (void)c;   const Value h4_80143 = c.fn->held_()[0]; const Value p_80145 = c.fn->held_()[1];  const Value t179470 = listOf(c[0]); Value x_80148 = element(t179470, 0.0); Value y_80149 = element(t179470, 1.0); Value i_80150 = c[1]; 
return listed({x_80148, add(y_80149, Value((num(h4_80143) * (0.86 + (0.14 * std::sin(({ double t179471 = (M_PI * num(i_80150)); (t179471 / (num(lengthOf(p_80145, SITE(118953))) - 1.0)); })))))))});
}
// pts 96007
Value w13220(const Call& c) { (void)c;     Value sd_80443 = c[0]; Value n3_80444 = c[1]; Value k_80445 = c[2]; 
return ({ const Value t180173 = global(NM(169), SITE(119383)); ({ const Value t180174[] = {made(SHAPE(12), {n3_80444}), Value(function(w13221, "", 2, {n3_80444, sd_80443, k_80445}, 2))}; invoke(t180173, NM(125), SITE(119384), t180174, uint32_t(2)); }); });
}
// shade7 96756
Value w13302(const Call& c) { Globals& G = *now_; (void)c;     Value K_80803 = c[0]; Value t180903 = c[1]; if (t180903.undef()) t180903 = Value(0.3); Value a2_80804 = t180903; 
return ({ const Value t180904 = K_80803; ({ const Value t180905[] = {G.BLACK20_3142, a2_80804}; invoke(t180904, NM(248), SITE(119826), t180905, uint32_t(2)); }); });
}
// face2 99088
Value w13429(const Call& c) { Globals& G = *now_; (void)c;     Value K_81518 = c[0]; Value P15_81519 = c[1]; Value a2_81520 = c[2]; Value b_81521 = c[3]; Value w_81522 = c[4]; Value h4_81523 = c[5]; Value k_81524 = c[6]; Value seed2_81525 = c[7]; 
const Value t182049 = K_81518; needObject(t182049); Value c2_81526 = get(t182049, NM(154), SITE(120327)); Value L3_81527 = get(t182049, NM(186), SITE(120328)); Value t_81528 = add(Value((num(get(K_81518, NM(148), SITE(120329))) * 0.35)), seed2_81525); double n3_81529 = std::floor(num(t_81528)); double u_81530 = (num(t_81528) - n3_81529); double on13_81531 = (0.4 + (0.6 * num(({ const Value t182050[] = {K_81518}; call(G.eve3_3159, undefined, t182050, uint32_t(1)); }))));
(void)({ const Value t182051 = P15_81519; ({ const Value t182052[] = {a2_81520, b_81521, w_81522, h4_81523, ({ const Value t182053 = K_81518; ({ const Value t182054[] = {({ const Value t182055 = K_81518; ({ const Value t182056[] = {({ const Value t182057 = L3_81527; ({ const Value t182058[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t182057, NM(282), SITE(120330), t182058, uint32_t(1)); }); }), f13430(n3_81529, seed2_81525), Value(((0.55 * on13_81531) + 0.1))}; invoke(t182055, NM(249), SITE(120331), t182056, uint32_t(3)); }); })}; invoke(t182053, NM(248), SITE(120332), t182054, uint32_t(1)); }); })}; invoke(t182051, NM(107), SITE(120333), t182052, uint32_t(5)); }); });
(void)({ const Value t182059 = c2_81526; invoke(t182059, NM(31), SITE(120334), nullptr, uint32_t(0)); });
(void)({ const Value t182060 = c2_81526; invoke(t182060, NM(174), SITE(120335), nullptr, uint32_t(0)); });
(void)({ const Value t182061 = c2_81526; ({ const Value t182062[] = {({ const Value t182063 = P15_81519; ({ const Value t182064[] = {a2_81520}; invoke(t182063, NM(108), SITE(120336), t182064, uint32_t(1)); }); }), ({ const Value t182065 = P15_81519; ({ const Value t182066[] = {add(b_81521, h4_81523)}; invoke(t182065, NM(256), SITE(120337), t182066, uint32_t(1)); }); }), Value((num(w_81522) * num(get(P15_81519, NM(250), SITE(120338))))), Value((num(h4_81523) * num(get(P15_81519, NM(250), SITE(120339)))))}; invoke(t182061, NM(229), SITE(120340), t182062, uint32_t(4)); }); });
(void)({ const Value t182067 = c2_81526; invoke(t182067, NM(305), SITE(120341), nullptr, uint32_t(0)); });
Value A3_81533 = ({ const Value t182068[] = {add(add(Value(n3_81529), seed2_81525), k_81524), Value(4.0)}; call(G.mod2_3213, undefined, t182068, uint32_t(2)); }); Value B13_81534 = f13430((n3_81529 + 3.0), seed2_81525); Value col_81535 = ({ const Value t182069 = K_81518; ({ const Value t182070[] = {B13_81534, Value(0.9)}; invoke(t182069, NM(248), SITE(120342), t182070, uint32_t(2)); }); }); double up6_81536 = ({ Value t182073 = ({ const Value t182071[] = {Value(u_81530), Value(0.0), Value(0.16)}; call(G.ease_227, undefined, t182071, uint32_t(3)); }); (num(t182073) * (1.0 - num(({ const Value t182072[] = {Value(u_81530), Value(0.9), Value(1.0)}; call(G.ease_227, undefined, t182072, uint32_t(3)); })))); });
if (equal(A3_81533, Value(0.0))) {
{
(void)({ const Value t182074 = P15_81519; ({ const Value t182075[] = {add(a2_81520, Value((num(w_81522) * (0.3 + (0.4 * u_81530))))), add(b_81521, Value((num(h4_81523) * 0.5))), Value((num(h4_81523) * 0.34)), col_81535, Value(false)}; invoke(t182074, NM(246), SITE(120343), t182075, uint32_t(5)); }); });
(void)({ const Value t182076 = P15_81519; ({ const Value t182077[] = {({ Value t182079 = listed({TX(2291), TX(8680), TX(8681), TX(8682)}); element(t182079, ({ const Value t182078[] = {Value(n3_81529), Value(4.0)}; call(G.mod2_3213, undefined, t182078, uint32_t(2)); })); }), add(a2_81520, Value((num(w_81522) / 2.0))), add(b_81521, Value((num(h4_81523) * 0.38))), Value((num(h4_81523) * 0.26)), ({ const Value t182080 = K_81518; ({ const Value t182081[] = {G.WHITE24_3139, Value((0.96 * up6_81536))}; invoke(t182080, NM(248), SITE(120344), t182081, uint32_t(2)); }); })}; invoke(t182076, NM(37), SITE(120345), t182077, uint32_t(5)); }); });
}
} else {
if (equal(A3_81533, Value(1.0))) {
{
{ double e_81538 = 0.0;
for (; (e_81538 < 5.0); (e_81538 = (e_81538 + 1.0))) {
{
double x_81539 = ({ Value t182083 = add(a2_81520, Value(((Jmod(((e_81538 / 5.0) + (u_81530 * 0.3)), 1.0) * num(w_81522)) * 1.3))); (num(t182083) - (num(w_81522) * 0.15)); });
(void)({ const Value t182084 = P15_81519; ({ const Value t182085[] = {listed({listed({Value(x_81539), b_81521}), listed({Value((x_81539 + (num(w_81522) * 0.12))), b_81521}), listed({Value((x_81539 + (num(w_81522) * 0.26))), add(b_81521, h4_81523)}), listed({Value((x_81539 + (num(w_81522) * 0.14))), add(b_81521, h4_81523)})}), ({ const Value t182086 = K_81518; ({ const Value t182087[] = {f13430((n3_81529 + e_81538), seed2_81525), Value(0.6)}; invoke(t182086, NM(248), SITE(120346), t182087, uint32_t(2)); }); }), Value(false)}; invoke(t182084, NM(260), SITE(120347), t182085, uint32_t(3)); }); });
}
} }
(void)({ const Value t182088 = P15_81519; ({ const Value t182089[] = {({ Value t182091 = listed({TX(8683), TX(8684), TX(8685), TX(2275)}); element(t182091, ({ const Value t182090[] = {Value(n3_81529), Value(4.0)}; call(G.mod2_3213, undefined, t182090, uint32_t(2)); })); }), add(a2_81520, Value((num(w_81522) / 2.0))), add(b_81521, Value((num(h4_81523) * 0.34))), Value((num(h4_81523) * 0.36)), ({ const Value t182092 = K_81518; ({ const Value t182093[] = {G.WHITE24_3139, Value((0.96 * up6_81536))}; invoke(t182092, NM(248), SITE(120348), t182093, uint32_t(2)); }); })}; invoke(t182088, NM(37), SITE(120349), t182089, uint32_t(5)); }); });
}
} else {
if (equal(A3_81533, Value(2.0))) {
{
(void)({ const Value t182094 = P15_81519; ({ const Value t182095[] = {listed({listed({a2_81520, b_81521}), listed({add(a2_81520, Value((num(w_81522) * 0.3))), add(b_81521, Value((num(h4_81523) * 0.62)))}), listed({add(a2_81520, Value((num(w_81522) * 0.46))), add(b_81521, Value((num(h4_81523) * 0.4)))}), listed({add(a2_81520, Value((num(w_81522) * 0.7))), add(b_81521, Value((num(h4_81523) * 0.8)))}), listed({add(a2_81520, w_81522), add(b_81521, Value((num(h4_81523) * 0.3)))}), listed({add(a2_81520, w_81522), b_81521})}), col_81535, Value(false)}; invoke(t182094, NM(260), SITE(120350), t182095, uint32_t(3)); }); });
(void)({ const Value t182096 = P15_81519; ({ const Value t182097[] = {add(a2_81520, Value((num(w_81522) * 0.8))), add(b_81521, Value((num(h4_81523) * 0.74))), Value((num(h4_81523) * 0.1)), ({ const Value t182098 = K_81518; ({ const Value t182099[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t182098, NM(248), SITE(120351), t182099, uint32_t(2)); }); }), Value(false)}; invoke(t182096, NM(246), SITE(120352), t182097, uint32_t(5)); }); });
(void)({ const Value t182100 = P15_81519; ({ const Value t182101[] = {TX(8686), add(a2_81520, Value((num(w_81522) * 0.4))), add(b_81521, Value((num(h4_81523) * 0.12))), Value((num(h4_81523) * 0.2)), ({ const Value t182102 = K_81518; ({ const Value t182103[] = {G.WHITE24_3139, Value((0.96 * up6_81536))}; invoke(t182102, NM(248), SITE(120353), t182103, uint32_t(2)); }); })}; invoke(t182100, NM(37), SITE(120354), t182101, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t182104 = P15_81519; ({ const Value t182105[] = {add(a2_81520, Value((num(w_81522) * 0.3))), add(b_81521, Value((num(h4_81523) * 0.46))), Value((num(h4_81523) * 0.22)), ({ const Value t182106 = K_81518; ({ const Value t182107[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t182106, NM(248), SITE(120355), t182107, uint32_t(2)); }); }), Value(false)}; invoke(t182104, NM(246), SITE(120356), t182105, uint32_t(5)); }); });
(void)({ const Value t182108 = P15_81519; ({ const Value t182109[] = {listed({listed({add(a2_81520, Value((num(w_81522) * 0.16))), b_81521}), listed({add(a2_81520, Value((num(w_81522) * 0.18))), add(b_81521, Value((num(h4_81523) * 0.3))), add(a2_81520, Value((num(w_81522) * 0.3))), add(b_81521, Value((num(h4_81523) * 0.3)))}), listed({add(a2_81520, Value((num(w_81522) * 0.44))), add(b_81521, Value((num(h4_81523) * 0.3))), add(a2_81520, Value((num(w_81522) * 0.46))), b_81521})}), col_81535, Value(false)}; invoke(t182108, NM(501), SITE(120357), t182109, uint32_t(3)); }); });
{
Value x_81540 = add(a2_81520, Value((num(w_81522) * 0.3))); Value y_81541 = add(b_81521, Value((num(h4_81523) * 0.46))); double R4_81542 = (num(h4_81523) * 0.22); Value hair_81543 = ({ const Value t182110 = K_81518; ({ const Value t182111[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t182110, NM(248), SITE(120358), t182111, uint32_t(2)); }); });
(void)({ const Value t182112 = P15_81519; ({ const Value t182113[] = {listed({listed({Value((num(x_81540) - (R4_81542 * 1.08))), Value((num(y_81541) - (R4_81542 * 0.5)))}), listed({Value((num(x_81540) - (R4_81542 * 1.3))), add(y_81541, Value((R4_81542 * 1.2))), x_81540, add(y_81541, Value((R4_81542 * 1.2)))}), listed({add(x_81540, Value((R4_81542 * 1.3))), add(y_81541, Value((R4_81542 * 1.2))), add(x_81540, Value((R4_81542 * 1.08))), Value((num(y_81541) - (R4_81542 * 0.5)))}), listed({add(x_81540, Value((R4_81542 * 0.9))), add(y_81541, Value((R4_81542 * 0.5))), Value((num(x_81540) - (R4_81542 * 0.1))), add(y_81541, Value((R4_81542 * 0.42)))}), listed({Value((num(x_81540) - (R4_81542 * 0.8))), add(y_81541, Value((R4_81542 * 0.46))), Value((num(x_81540) - (R4_81542 * 1.08))), Value((num(y_81541) - (R4_81542 * 0.5)))})}), hair_81543, Value(false)}; invoke(t182112, NM(501), SITE(120359), t182113, uint32_t(3)); }); });
for (Walk t182114(listed({Value((-1.0)), Value(1.0)})); t182114.next();) { Value d_81544 = t182114.now();
(void)({ const Value t182115 = P15_81519; ({ const Value t182116[] = {add(x_81540, Value(((num(d_81544) * R4_81542) * 0.42))), Value((num(y_81541) - (R4_81542 * 0.02))), Value((R4_81542 * 0.09)), hair_81543, Value(false)}; invoke(t182115, NM(246), SITE(120360), t182116, uint32_t(5)); }); });
}
(void)({ const Value t182117 = P15_81519; ({ const Value t182118[] = {listed({listed({listed({Value((num(x_81540) - (R4_81542 * 0.2))), Value((num(y_81541) - (R4_81542 * 0.5)))}), listed({x_81540, Value((num(y_81541) - (R4_81542 * 0.56)))}), listed({add(x_81540, Value((R4_81542 * 0.2))), Value((num(y_81541) - (R4_81542 * 0.5)))})})}), ({ const Value t182119 = K_81518; ({ const Value t182120[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t182119, NM(248), SITE(120361), t182120, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R4_81542) * num(get(P15_81519, NM(250), SITE(120362))))))}; invoke(t182117, NM(261), SITE(120363), t182118, uint32_t(3)); }); });
}
(void)({ const Value t182121[] = {K_81518, P15_81519, ({ Value t182123 = listed({TX(8687), TX(8688), TX(8689)}); element(t182123, ({ const Value t182122[] = {Value(n3_81529), Value(3.0)}; call(G.mod2_3213, undefined, t182122, uint32_t(2)); })); }), add(a2_81520, Value((num(w_81522) * 0.74))), add(b_81521, Value((num(h4_81523) * 0.94))), Value((num(h4_81523) * 0.26)), ({ const Value t182124 = K_81518; ({ const Value t182125[] = {G.WHITE24_3139, Value((0.96 * up6_81536))}; invoke(t182124, NM(248), SITE(120364), t182125, uint32_t(2)); }); })}; call(G.down2_3158, undefined, t182121, uint32_t(7)); });
}
}
}
}
(void)({ const Value t182126 = c2_81526; invoke(t182126, NM(38), SITE(120365), nullptr, uint32_t(0)); });
(void)({ const Value t182127[] = {K_81518, P15_81519, a2_81520, b_81521, w_81522, h4_81523, f13430(n3_81529, seed2_81525), Value(0.7)}; call(G.halo4_3164, undefined, t182127, uint32_t(8)); });
(void)({ const Value t182128 = P15_81519; ({ const Value t182129[] = {a2_81520, b_81521, w_81522, h4_81523, null}; invoke(t182128, NM(107), SITE(120366), t182129, uint32_t(5)); }); });
return undefined;
}
// kiosk 101328
Value w13588(const Call& c) { Globals& G = *now_; (void)c;     Value K_82665 = c[0]; Value q2_82666 = c[1]; Value T5_82667 = c[2]; 
(void)({ const Value t185371[] = {K_82665, ({ const Value t185372[] = {K_82665, T5_82667}; call(G.at8_3305, undefined, t185372, uint32_t(2)); }), Value(3.0), TX(8768), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_82666, NM(135), SITE(122116))}; call(G.stand4_3312, undefined, t185371, uint32_t(7)); });
return undefined;
}
// sheet 103195
Value w13745(const Call& c) { (void)c;     Value w_83424 = c[0]; Value h4_83425 = c[1]; 
Value k_83426 = ({ const Value t187202 = global(NM(5), SITE(123145)); ({ const Value t187203[] = {TX(18)}; invoke(t187202, NM(39), SITE(123146), t187203, uint32_t(1)); }); });
(void)({ const Value t187204 = w_83424; set(k_83426, NM(27), t187204, SITE(123147)); t187204; });
(void)({ const Value t187205 = h4_83425; set(k_83426, NM(40), t187205, SITE(123148)); t187205; });
return ({ const Value t187206 = k_83426; ({ const Value t187207[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t187206, NM(41), SITE(123149), t187207, uint32_t(2)); }); });
}
// pick 103366
Value w13770(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_83474 = c.fn->held_()[0]; const double TW_83469 = num(c.fn->held_()[1]); const double TH2_83470 = num(c.fn->held_()[2]); const double X02_83485 = num(c.fn->held_()[3]); const double sx_83487 = num(c.fn->held_()[4]); const double Y12_83486 = num(c.fn->held_()[5]); const double sy_83488 = num(c.fn->held_()[6]); Box* tone3_83455 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_83546 = c[0]; Value y_83547 = c[1]; 
Value d_83548 = get(({ const Value t187401 = self; Value t187400 = get(t187401, NM(850), SITE(123322)); if (!truthy(t187400)) { t187400 = ({ const Value t187402 = out10_83474; ({ const Value t187403[] = {Value(0.0), Value(0.0), Value(TW_83469), Value(TH2_83470)}; invoke(t187402, NM(1070), SITE(123324), t187403, uint32_t(4)); }); }); set(t187401, NM(850), t187400, SITE(123323)); } t187400; }), NM(659), SITE(123325)); Value x02_83549 = ({ const Value t187404[] = {Value((Jround(((num(x_83546) - X02_83485) * sx_83487)) - 1.0)), Value(0.0), Value((TW_83469 - 3.0))}; call(G.clamp4_224, undefined, t187404, uint32_t(3)); }); Value y02_83550 = ({ const Value t187405[] = {Value((Jround(((Y12_83486 - num(y_83547)) * sy_83488)) - 1.0)), Value(0.0), Value((TH2_83470 - 3.0))}; call(G.clamp4_224, undefined, t187405, uint32_t(3)); });
Value a2_83551 = Value(0.0); double r_83552 = 0.0; double g_83553 = 0.0; double b_83554 = 0.0;
{ double e_83555 = 0.0;
for (; (e_83555 < 9.0); (e_83555 = (e_83555 + 1.0))) {
{
double i_83556 = (num(({ Value t187407 = add(Value((num(add(y02_83550, Value(double(i32((e_83555 / 3.0)) | i32(0.0))))) * TW_83469)), x02_83549); add(t187407, Value(Jmod(e_83555, 3.0))); })) * 4.0); Value k2_83557 = element(d_83548, (i_83556 + 3.0));
(void)(a2_83551 = add(a2_83551, k2_83557));
(void)(r_83552 = ({ double t187408 = r_83552; (t187408 + (num(element(d_83548, i_83556)) * num(k2_83557))); }));
(void)(g_83553 = ({ double t187409 = g_83553; (t187409 + (num(element(d_83548, (i_83556 + 1.0))) * num(k2_83557))); }));
(void)(b_83554 = ({ double t187410 = b_83554; (t187410 + (num(element(d_83548, (i_83556 + 2.0))) * num(k2_83557))); }));
}
} }
return (truthy(a2_83551) ? listed({Value(({ double t187411 = r_83552; (t187411 / num(a2_83551)); })), Value(({ double t187412 = g_83553; (t187412 / num(a2_83551)); })), Value(({ double t187413 = b_83554; (t187413 / num(a2_83551)); }))}) : get(tone3_83455->v, NM(920), SITE(123326)));
}
// function 104262
Value w13820(const Call& c) { Globals& G = *now_; (void)c;   const double turn5_83712 = num(c.fn->held_()[0]);  Value z_83713 = c[0]; 
return Value((less(z_83713, Value(60.0), 1) ? (((turn5_83712 * 9.0) * std::sin((std::log(num(z_83713)) * 3.4))) * num(({ const Value t187659[] = {z_83713, Value(60.0), Value(140.0)}; call(G.ease_227, undefined, t187659, uint32_t(3)); }))) : 0.0));
}
// light3 104367
Value w13823(const Call& c) { (void)c;     Value side7_83719 = c[0]; Value up6_83720 = c[1]; Value on13_83721 = c[2]; Value soft9_83722 = c[3]; 
double v_83723 = ({ double t187666 = ((num(side7_83719) * num(up6_83720)) * 0.35); (t187666 - (num(on13_83721) * (truthy(soft9_83722) ? 0.22 : 0.5))); });
return Value((1.0 + ((v_83723 > 0.0) ? (0.22 * (1.0 - std::exp(((-v_83723) / 0.2)))) : ((-0.27) * (1.0 - std::exp((v_83723 / 0.25)))))));
}
// steep2 104692
Value w13836(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83761 = c[0]; Value X_83762 = c[1]; 
Value id_83763 = get(get(get(sc_83761, NM(4), SITE(123622)), NM(78), SITE(123623)), NM(49), SITE(123624)); Value kind3_83764 = get(({ const Value t187750 = get(sc_83761, NM(4), SITE(123625)); ({ const Value t187751[] = {X_83762}; invoke(t187750, NM(112), SITE(123626), t187751, uint32_t(1)); }); }), NM(114), SITE(123627)); Value q2_83765 = ({ const Value t187757 = ({ Value t187756 = G.LOOKS3_3471; element(t187756, ({ const Value t187755 = ({ Value t187753; t187753 = ({ const Value t187754 = element(G.TYPE_3472, id_83763); if (t187754.none()) goto L187752; element(t187754, kind3_83764); }); L187752: t187753; }); truthy(t187755) ? t187755 : (equal(id_83763, TX(136)) ? TX(193) : element(G.BASE_3473, id_83763)); })); }); truthy(t187757) ? t187757 : get(G.LOOKS3_3471, NM(364), SITE(123628)); });
return q2_83765;
}
// function 104898
Value w13856(const Call& c) { (void)c;   const double o0_83943 = num(c.fn->held_()[0]); const double o1_83944 = num(c.fn->held_()[1]); const Value T5_83930 = c.fn->held_()[2];  Value s2_83951 = c[0]; 
return ({ const Value t188027 = listed({Value(o0_83943), Value(o1_83944)}); ({ const Value t188028[] = {Value(function(w13857, "", 1, {T5_83930, s2_83951}, 2))}; invoke(t188027, NM(16), SITE(123718), t188028, uint32_t(1)); }); });
}
// crowd 106747
Value w13976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84679 = c[0]; Value X12_84680 = c[1]; Value d_84681 = c[2]; Value t189030 = c[3]; if (t189030.undef()) t189030 = Value(0.8); Value each4_84682 = t189030; Value t189031 = c[4]; if (t189031.undef()) t189031 = Value(0.38); Value y_84683 = t189031; 
if (truthy(({ const Value t189032 = get(self, NM(388), SITE(124324)); !truthy(t189032) ? t189032 : Value(less(y_84683, Value(0.4), 0)); }))) {
{
if (less(({ const Value t189033 = get(self, NM(542), SITE(124325)); !t189033.none() ? t189033 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t189034 = G.FENCE_3585; ({ const Value t189035[] = {self, X02_84679, X12_84680, Value((num(d_84681) - 0.18))}; invoke(t189034, NM(865), SITE(124326), t189035, uint32_t(4)); }); });
}
}
{ Value X_84684 = add(X02_84679, Value(0.3));
for (; less(X_84684, X12_84680, 0); (void)(X_84684 = ({ Value t189037 = X_84684; add(t189037, Value((num(each4_84682) * (0.7 + (0.6 * num(({ const Value t189036 = self; invoke(t189036, NM(152), SITE(124327), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t189041 = ({ const Value t189039 = self; invoke(t189039, NM(152), SITE(124328), nullptr, uint32_t(0)); }); less(t189041, ({ const Value t189040 = get(self, NM(542), SITE(124329)); !t189040.none() ? t189040 : Value(1.0); }), 0); })) {
(void)({ const Value t189042 = self; ({ const Value t189043[] = {X_84684, add(d_84681, Value((0.35 * num(({ const Value t189044 = self; invoke(t189044, NM(152), SITE(124330), nullptr, uint32_t(0)); }))))), y_84683}; invoke(t189042, NM(1682), SITE(124331), t189043, uint32_t(3)); }); });
}
} }
return undefined;
}
// tea 107274
Value w14026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85086 = c[0]; Value d_85087 = c[1]; Value c2_85088 = c[2]; 
(void)({ const Value t189886 = self; ({ const Value t189887[] = {X_85086, d_85087, Value(2.6), c2_85088, made(SHAPE(1994), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t189886, NM(1740), SITE(124727), t189887, uint32_t(5)); }); });
(void)({ const Value t189888 = self; ({ const Value t189889[] = {add(X_85086, Value(0.6)), Value(1.18), Value(0.2), add(d_85087, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t189888, NM(246), SITE(124728), t189889, uint32_t(5)); }); });
(void)({ const Value t189890 = self; ({ const Value t189891[] = {add(X_85086, Value(0.78)), Value(1.2), add(d_85087, Value(0.16)), add(X_85086, Value(0.98)), Value(1.32), add(d_85087, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t189890, NM(603), SITE(124729), t189891, uint32_t(8)); }); });
{ double i_85089 = 0.0;
for (; (i_85089 < 4.0); (i_85089 = (i_85089 + 1.0))) {
(void)({ const Value t189893 = self; ({ const Value t189894[] = {({ Value t189895 = add(X_85086, Value(1.4)); add(t189895, Value((i_85089 * 0.16))); }), ({ Value t189896 = add(X_85086, Value(1.5)); add(t189896, Value((i_85089 * 0.16))); }), Value(0.97), Value(1.1), add(d_85087, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t189893, NM(356), SITE(124730), t189894, uint32_t(6)); }); });
} }
(void)({ const Value t189897 = get(self, NM(1814), SITE(124731)); ({ const Value t189898[] = {made(SHAPE(1993), {add(X_85086, Value(0.62)), add(d_85087, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t189897, NM(2), SITE(124732), t189898, uint32_t(1)); }); });
return undefined;
}
// list 109030
Value w14133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85704 = c[0]; Value K_85705 = c[1]; Value st4_85706 = c[2]; Value s2_85707 = c[3]; 
Value out10_85708 = Value(array()); const Value t191743 = A3_85704; needObject(t191743); Value T5_85709 = get(t191743, NM(1459), SITE(125653)); Value w_85710 = get(t191743, NM(4), SITE(125654)); Value l_85711 = Value(array());
for (Walk t191744(({ const Value t191745 = get(get(A3_85704, NM(1721), SITE(125655)), NM(212), SITE(125656)); invoke(t191745, NM(1319), SITE(125657), nullptr, uint32_t(0)); })); t191744.next();) { Value q2_85712 = t191744.now();
for (Walk t191746(get(q2_85712, NM(456), SITE(125658))); t191746.next();) { Value i_85713 = t191746.now();
if (truthy(({ const Value t191754 = ({ const Value t191752 = ({ const Value t191750 = ({ Value t191748; t191748 = ({ const Value t191749 = i_85713; if (t191749.none()) goto L191747; get(t191749, NM(818), SITE(125659)); }); L191747: t191748; }); !truthy(t191750) ? t191750 : Value(!truthy(get(get(i_85713, NM(818), SITE(125660)), NM(523), SITE(125661)))); }); !truthy(t191752) ? t191752 : Value(({ Value t191751 = get(i_85713, NM(108), SITE(125662)); less(t191751, Value((num(s2_85707) - 100.0)), 1); })); }); !truthy(t191754) ? t191754 : Value(({ Value t191753 = get(i_85713, NM(108), SITE(125663)); less(t191753, add(s2_85707, Value(G.FAR8_3614)), 0); })); }))) {
(void)({ const Value t191755 = l_85711; ({ const Value t191756[] = {i_85713}; invoke(t191755, NM(2), SITE(125664), t191756, uint32_t(1)); }); });
}
}
}
(void)({ const Value t191757 = l_85711; ({ const Value t191758[] = {Value(function(w14134, "", 2, {s2_85707}, 2))}; invoke(t191757, NM(67), SITE(125665), t191758, uint32_t(1)); }); });
for (Walk t191759(l_85711); t191759.next();) { const Value t191760 = t191759.now(); needObject(t191760); Value X_85716 = get(t191760, NM(108), SITE(125666)); Value v_85717 = get(t191760, NM(818), SITE(125667));
{
if (({ Value t191761 = lengthOf(out10_85708, SITE(125668)); less(t191761, Value(G.MOST12_3615), 1); })) {
break;
}
Value q2_85718 = made(SHAPE(2012), {get(v_85717, NM(77), SITE(125669)), get(v_85717, NM(133), SITE(125670)), get(v_85717, NM(135), SITE(125671)), get(v_85717, NM(64), SITE(125672)), get(v_85717, NM(1409), SITE(125673)), Value(function(w14135, "r", 1, {w_85710, v_85717}, 2))}); double turn5_85719 = (truthy(({ const bool t191762 = less(get(v_85717, NM(109), SITE(125674)), Value(0.0), 0); t191762 ? Value(t191762) : get(v_85717, NM(1409), SITE(125675)); })) ? 1.0 : (-1.0));
double n3_85720 = 0.0;
for (Walk t191763(({ const Value t191765 = K_85705; ({ const Value t191766[] = {q2_85718}; invoke(t191765, NM(1502), SITE(125676), t191766, uint32_t(1)); }); })); t191763.next();) { const Value t191764 = listOf(t191763.now()); Value kind3_85722 = element(t191764, 0.0); Value x_85723 = element(t191764, 1.0); Value z_85724 = element(t191764, 2.0); Value o_85725 = element(t191764, 3.0); Value a2_85726 = element(t191764, 4.0);
{
if (equal(kind3_85722, TX(1899))) {
continue;
}
Value id_85727 = glue({TX(4871), get(v_85717, NM(135), SITE(125677)), TX(529), Value(double(i32(num(get(v_85717, NM(77), SITE(125678)))) | i32(0.0))), TX(529), get(v_85717, NM(109), SITE(125679)), TX(529), Value(({ const double t191767 = n3_85720; n3_85720 = (t191767 + 1.0); t191767; }))}); double d_85728 = ((num(x_85723) - num(get(v_85717, NM(77), SITE(125680)))) * turn5_85719); Value X12_85729 = add(X_85716, Value(d_85728));
if (((less(a2_85726, Value(0.35), 0) || less(X12_85729, Value((num(s2_85707) - 4.0)), 0)) || less(X12_85729, add(s2_85707, Value(G.FAR8_3614)), 1))) {
continue;
}
double across3_85730 = (less(get(v_85717, NM(109), SITE(125683)), Value(0.0), 0) ? (num(get(v_85717, NM(133), SITE(125681))) - num(z_85724)) : (num(z_85724) - num(get(v_85717, NM(133), SITE(125682))))); double foot8_85731 = f4162(v_85717, d_85728, across3_85730);
Value B13_85732 = ({ const bool t191772 = !equal(kind3_85722, TX(1866)); !t191772 ? Value(t191772) : ({ const Value t191771 = ({ Value t191769; t191769 = ({ const Value t191770 = get(get(w_85710, NM(78), SITE(125684)), NM(1044), SITE(125685)); if (t191770.none()) goto L191768; element(t191770, kind3_85722); }); L191768: t191769; }); truthy(t191771) ? t191771 : element(G.BEASTS_1112, kind3_85722); }); }); Value k_85733 = ({ const Value t191773 = get(o_85725, NM(158), SITE(125686)); truthy(t191773) ? t191773 : Value(1.0); }); double up6_85734 = (truthy(B13_85732) ? ((({ Value t191775 = ({ const Value t191774 = get(B13_85732, NM(1029), SITE(125687)); truthy(t191774) ? t191774 : Value(0.0); }); Jmax(num(t191775), (num(get(B13_85732, NM(444), SITE(125688))) * 1.35)); }) * num(k_85733)) + 0.3) : (2.55 * num(k_85733))); double wide4_85735 = (truthy(B13_85732) ? ((({ Value t191777 = ({ const Value t191776 = get(B13_85732, NM(314), SITE(125689)); truthy(t191776) ? t191776 : Value(0.0); }); Jmax(Jmax(num(t191777), num(get(B13_85732, NM(444), SITE(125690)))), 0.5); }) * 2.4) * num(k_85733)) : (equal(get(o_85725, NM(57), SITE(125691)), TX(77)) ? 3.0 : 2.3)); Value p_85736 = ({ const Value t191778 = T5_85709; ({ const Value t191779[] = {X12_85729, Value(object())}; invoke(t191778, NM(53), SITE(125692), t191779, uint32_t(2)); }); });
(void)({ const Value t191780 = out10_85708; ({ const Value t191781[] = {made(SHAPE(2013), {id_85727, X12_85729, ({ const Value t191782[] = {({ Obj* t191783 = object(2); copyInto(t191783, p_85736); copyInto(t191783, ({ const Value t191784 = T5_85709; ({ const Value t191785[] = {X12_85729, Value(object())}; invoke(t191784, NM(1009), SITE(125693), t191785, uint32_t(2)); }); })); Value{t191783}; }), add(get(v_85717, NM(410), SITE(125694)), Value(across3_85730))}; call(G.bow2_3389, undefined, t191782, uint32_t(2)); }), Value(foot8_85731), get(K_85705, NM(77), SITE(125695)), get(v_85717, NM(133), SITE(125696)), Value(wide4_85735), Value(up6_85734), Value(0.25), Value(true), Value(function(w14136, "paint", 0, {K_85705, B13_85732, kind3_85722, v_85717, o_85725}, 2))})}; invoke(t191780, NM(2), SITE(125697), t191781, uint32_t(1)); }); });
}
}
}
}
return out10_85708;
}
// function 109658
Value w14177(const Call& c) { (void)c;   const Value c2_85847 = c.fn->held_()[0];  Value q2_85853 = c[0]; Value i_85854 = c[1]; 
return (truthy(i_85854) ? ({ const Value t191994 = c2_85847; ({ Arr* t191995 = array(1); spread(t191995, q2_85853); const Value t191995r = invoke(t191994, NM(180), SITE(125841), t191995->a, uint32_t(t191995->n)); keep(t191995); t191995r; }); }) : ({ const Value t191996 = c2_85847; ({ Arr* t191997 = array(1); spread(t191997, q2_85853); const Value t191997r = invoke(t191996, NM(181), SITE(125842), t191997->a, uint32_t(t191997->n)); keep(t191997); t191997r; }); }));
}
// closed 109906
Value w14208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_86040 = c[0]; Value b_86041 = c[1]; 
return ({ const Value t192337 = ({ const Value t192336[] = {get(self, NM(4), SITE(126112)), a2_86040, b_86041}; call(G.locksNear_2843, undefined, t192336, uint32_t(3)); }); ({ const Value t192338[] = {Value(function(w14209, "", 1, {}, 2))}; invoke(t192337, NM(16), SITE(126113), t192338, uint32_t(1)); }); });
}
// glowed 110078
Value f14248(Value f3_86240, Value q2_86241, Value fine_86228) { Globals& G = *now_; 
return ({ const Value t192691[] = {q2_86241, Value(({ double t192692 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_86240, NM(77), SITE(126367))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t192692 + (truthy(fine_86228) ? 0.0 : 0.1)); }))}; call(G.dim10_3671, undefined, t192691, uint32_t(2)); });
}
// function 110180
Value w14272(const Call& c) { (void)c;     Value i_86350 = c[0]; 
return Value((equal(get(i_86350, NM(56), SITE(126464)), TX(40)) || (equal(get(i_86350, NM(56), SITE(126465)), TX(41)) && ({ Value t192955 = get(i_86350, NM(131), SITE(126466)); !equal(t192955, ({ 0.0; undefined; })); }))));
}
// off3 110448
Value f14338(Value q2_86752, Value side7_86740, Value stopNear_86735) { 
return Value(function(w14339, "", 2, {side7_86740, stopNear_86735, q2_86752}, 2));
}
// o 110590
Value w14393(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q5_86961 = c.fn->held_()[0]; const Value z_86963 = c.fn->held_()[1]; const Value e_86968 = c.fn->held_()[2];  Value f3_86970 = c[0]; 
return add(({ const Value t193635 = self; ({ const Value t193636[] = {get(Q5_86961, NM(109), SITE(126871)), f3_86970, z_86963}; invoke(t193635, NM(410), SITE(126872), t193636, uint32_t(3)); }); }), e_86968);
}
// mesh 111030
Value w14464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_87338 = c[0]; Value out10_87339 = c[1]; Value i_87340 = c[2]; 
Value V4_87341 = Value(array()); Value q2_87342 = get(self, NM(581), SITE(127435)); double a2_87343 = ({ Value t194207 = get(i_87340, NM(158), SITE(127436)); (num(t194207) * G.CHUNK_3668); }); double b_87344 = (a2_87343 + G.CHUNK_3668); Value D10_87345 = get(self, NM(887), SITE(127437)); Value put7_87348 = Value(function(w14467, "put7", 5, {D10_87345, V4_87341, self}, 2)); double H6_87349 = 6.2;
for (Walk t194208(({ const Value t194210 = ({ Arr* t194209 = array(1); spread(t194209, get(self, NM(3215), SITE(127438))); Value{t194209}; }); invoke(t194210, NM(216), SITE(127439), nullptr, uint32_t(0)); })); t194208.next();) { Value e_87374 = t194208.now();
if (f14469(get(e_87374, NM(108), SITE(127440)), a2_87343, b_87344)) {
{
Value f3_87375 = f14465(Value(({ Value t194211 = get(e_87374, NM(108), SITE(127441)); (num(t194211) - (num(get(e_87374, NM(799), SITE(127442))) / 2.0)); })), sc_87338, out10_87339); Value g_87376 = f14465(({ Value t194212 = get(e_87374, NM(108), SITE(127443)); add(t194212, Value((num(get(e_87374, NM(799), SITE(127444))) / 2.0))); }), sc_87338, out10_87339);
for (Walk t194213(listed({listed({Value(function(w14470, "", 0, {}, 2)), f3_87375, g_87376, Value((-1.0)), Value(1.0)}), listed({Value(function(w14471, "", 1, {}, 2)), g_87376, f3_87375, Value((-1.0)), Value(1.0)})})); t194213.next();) { const Value t194214 = listOf(t194213.now()); Value o_87378 = element(t194214, 0.0); Value x_87379 = element(t194214, 1.0); Value y_87380 = element(t194214, 2.0); Value m0_87381 = element(t194214, 3.0); Value m1_87382 = element(t194214, 4.0);
(void)({ const Value t194215[] = {get(e_87374, NM(208), SITE(127445)), f14466(x_87379, ({ const Value t194216[] = {x_87379}; call(o_87378, undefined, t194216, uint32_t(1)); }), Value(0.0), out10_87339), f14466(y_87380, ({ const Value t194217[] = {y_87380}; call(o_87378, undefined, t194217, uint32_t(1)); }), Value(0.0), out10_87339), f14466(y_87380, ({ const Value t194218[] = {y_87380}; call(o_87378, undefined, t194218, uint32_t(1)); }), Value(H6_87349), out10_87339), f14466(x_87379, ({ const Value t194219[] = {x_87379}; call(o_87378, undefined, t194219, uint32_t(1)); }), Value(H6_87349), out10_87339), Value(0.92), m0_87381, m1_87382}; call(put7_87348, undefined, t194215, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_87342, NM(56), SITE(127446)), TX(1464))) {
{ double x_87383 = (std::floor((num(get(q2_87342, NM(121), SITE(127447))) / 12.0)) - 1.0);
for (; ({ double t194221 = (x_87383 * 12.0); less(Value(t194221), get(q2_87342, NM(120), SITE(127448)), 3); }); (x_87383 = (x_87383 - 1.0))) {
{
double s2_87384 = (x_87383 * 12.0);
if (!f14469(Value(s2_87384), a2_87343, b_87344)) {
continue;
}
Value f3_87385 = f14465(Value(s2_87384), sc_87338, out10_87339); Value g_87386 = f14465(Value((s2_87384 + 12.0)), sc_87338, out10_87339); Value key7_87387 = add(TX(8893), Value(Jmod((Jmod(x_87383, 6.0) + 6.0), 6.0))); Value d_87388 = ({ const Value t194222 = D10_87345; ({ const Value t194223[] = {key7_87387}; invoke(t194222, NM(191), SITE(127449), t194223, uint32_t(1)); }); });
if (({ Value t194227 = ({ Value t194225; t194225 = ({ const Value t194226 = d_87388; if (t194226.none()) goto L194224; get(t194226, NM(7), SITE(127450)); }); L194224: t194225; }); equal(t194227, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t194228(listed({Value((-8.62)), add(get(f3_87385, NM(1704), SITE(127451)), Value(1.62))})); t194228.next();) { Value o_87389 = t194228.now();
(void)({ const Value t194229[] = {key7_87387, f14466(f3_87385, o_87389, add(Value(H6_87349), element(get(d_87388, NM(107), SITE(127452)), 1.0)), out10_87339), f14466(g_87386, o_87389, add(Value(H6_87349), element(get(d_87388, NM(107), SITE(127453)), 1.0)), out10_87339), f14466(g_87386, o_87389, add(Value(H6_87349), element(get(d_87388, NM(107), SITE(127454)), 3.0)), out10_87339), f14466(f3_87385, o_87389, add(Value(H6_87349), element(get(d_87388, NM(107), SITE(127455)), 3.0)), out10_87339)}; call(put7_87348, undefined, t194229, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t194230 = get(q2_87342, NM(1609), SITE(127456)); ({ const Value t194231[] = {Value(function(w14472, "", 2, {put7_87348, q2_87342, sc_87338, out10_87339, Value(a2_87343), Value(b_87344)}, 2))}; invoke(t194230, NM(21), SITE(127457), t194231, uint32_t(1)); }); });
if (equal(get(q2_87342, NM(56), SITE(127458)), TX(1811))) {
{
Value s2_87400 = (less(get(q2_87342, NM(109), SITE(127461)), Value(0.0), 1) ? Value((num(get(q2_87342, NM(120), SITE(127459))) - 9.3)) : add(get(q2_87342, NM(121), SITE(127460)), Value(9.3)));
if ((f14469(s2_87400, a2_87343, b_87344) && less(get(q2_87342, NM(109), SITE(127462)), Value(0.0), 1))) {
{
Value f3_87401 = f14465(s2_87400, sc_87338, out10_87339); double y_87402 = 7.35;
(void)({ const Value t194232[] = {TX(8894), f14466(f3_87401, Value((-6.5)), Value(y_87402), out10_87339), f14466(f3_87401, Value(1.6), Value(y_87402), out10_87339), f14466(f3_87401, Value(1.6), Value((y_87402 + 1.33)), out10_87339), f14466(f3_87401, Value((-6.5)), Value((y_87402 + 1.33)), out10_87339)}; call(put7_87348, undefined, t194232, uint32_t(5)); });
}
}
}
}
for (Walk t194233(get(self, NM(2251), SITE(127463))); t194233.next();) { Value w_87403 = t194233.now();
if (f14469(get(w_87403, NM(108), SITE(127464)), a2_87343, b_87344)) {
{
Value f3_87404 = f14465(get(w_87403, NM(108), SITE(127465)), sc_87338, out10_87339); Value d_87405 = ({ const Value t194234 = D10_87345; ({ const Value t194235[] = {get(w_87403, NM(208), SITE(127466))}; invoke(t194234, NM(191), SITE(127467), t194235, uint32_t(1)); }); });
if (({ Value t194239 = ({ Value t194237; t194237 = ({ const Value t194238 = d_87405; if (t194238.none()) goto L194236; get(t194238, NM(7), SITE(127468)); }); L194236: t194237; }); equal(t194239, ({ 0.0; undefined; })); })) {
continue;
}
const Value t194240 = listOf(f14466(f3_87404, Value((30.0 - num(get(w_87403, NM(133), SITE(127469))))), Value(0.0), out10_87339)); Value x_87406 = element(t194240, 0.0); Value z_87407 = element(t194240, 2.0); double y_87408 = ({ Value t194241 = get(f3_87404, NM(215), SITE(127470)); (num(t194241) - num(get(out10_87339, NM(8), SITE(127471)))); }); Value u_87409 = Value(function(w14474, "u", 1, {d_87405, self}, 2)); Value v_87410 = Value(function(w14475, "v", 1, {d_87405, self}, 2)); const Value t194242 = listOf(get(d_87405, NM(107), SITE(127472))); Value m0_87411 = element(t194242, 0.0); Value h0_87412 = element(t194242, 1.0); Value m1_87413 = element(t194242, 2.0); Value h1_87414 = element(t194242, 3.0);
for (Walk t194243(listed({listed({m0_87411, h0_87412}), listed({m1_87413, h0_87412}), listed({m1_87413, h1_87414}), listed({m0_87411, h0_87412}), listed({m1_87413, h1_87414}), listed({m0_87411, h1_87414})})); t194243.next();) { const Value t194244 = listOf(t194243.now()); Value m3_87417 = element(t194244, 0.0); Value h4_87418 = element(t194244, 1.0);
(void)({ const Value t194245 = V4_87341; ({ const Value t194246[] = {x_87406, add(Value(y_87408), h4_87418), z_87407, ({ const Value t194247[] = {m3_87417}; call(u_87409, undefined, t194247, uint32_t(1)); }), ({ const Value t194248[] = {h4_87418}; call(v_87410, undefined, t194248, uint32_t(1)); }), ({ const Value t194249 = m3_87417; truthy(t194249) ? t194249 : Value(0.001); }), Value(1.0)}; invoke(t194245, NM(2), SITE(127473), t194246, uint32_t(7)); }); });
}
}
}
}
return V4_87341;
}
// function 113222
Value w14580(const Call& c) { (void)c;   const Value which_87747 = c.fn->held_()[0];  Value q2_87751 = c[0]; 
return Value(equal(get(q2_87751, NM(64), SITE(127944)), which_87747));
}
// near11 113480
Value w14590(const Call& c) { (void)c;     Value w_87789 = c[0]; Value X_87790 = c[1]; 
return Value((less(X_87790, Value((num(get(get(w_87789, NM(117), SITE(128086)), NM(77), SITE(128087))) - 420.0)), 1) && less(X_87790, add(({ Value t195163 = get(get(w_87789, NM(117), SITE(128088)), NM(77), SITE(128089)); add(t195163, get(get(w_87789, NM(117), SITE(128090)), NM(75), SITE(128091))); }), Value(500.0)), 0)));
}
// japan 114271
Value w14602(const Call& c) { (void)c;     Value R4_87835 = c[0]; 
return (truthy(get(R4_87835, NM(1662), SITE(128145))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// X_ 115806
double f14845(double i_89024, Value slot_89025) { 
return ((i_89024 + 0.3) * num(slot_89025));
}
// beside 116352
Value w14910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89459 = c[0]; Value out10_89460 = c[1]; Value ground5_89461 = c[2]; 
Value c2_89462 = get(i_89459, NM(1720), SITE(131488)); Value q2_89463 = get(i_89459, NM(581), SITE(131489)); Value n3_89464 = ({ const Value t198690[] = {Value(std::ceil((({ Value t198691 = get(c2_89462, NM(238), SITE(131490)); (num(t198691) - num(get(c2_89462, NM(237), SITE(131491)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_224, undefined, t198690, uint32_t(3)); }); Value V4_89465 = Value(array()); Value at15_89466 = Value(function(w14911, "at15", 1, {n3_89464, c2_89462, i_89459, out10_89460, q2_89463, ground5_89461, self}, 2));
Value a2_89467 = ({ const Value t198692[] = {Value(0.0)}; call(at15_89466, undefined, t198692, uint32_t(1)); });
{ double e_89476 = 1.0;
for (; less(Value(e_89476), n3_89464, 2); (e_89476 = (e_89476 + 1.0))) {
{
Value b_89477 = ({ const Value t198694[] = {Value(e_89476)}; call(at15_89466, undefined, t198694, uint32_t(1)); });
(void)({ const Value t198695 = V4_89465; ({ const Value t198696[] = {element(a2_89467, 0.0), ({ Value t198697 = element(a2_89467, 1.0); add(t198697, get(c2_89462, NM(239), SITE(131492))); }), element(a2_89467, 2.0), element(a2_89467, 3.0), Value(1.0), element(b_89477, 0.0), ({ Value t198698 = element(b_89477, 1.0); add(t198698, get(c2_89462, NM(239), SITE(131493))); }), element(b_89477, 2.0), element(b_89477, 3.0), Value(1.0), element(b_89477, 0.0), ({ Value t198699 = element(b_89477, 1.0); add(t198699, get(c2_89462, NM(240), SITE(131494))); }), element(b_89477, 2.0), element(b_89477, 3.0), Value(0.0), element(a2_89467, 0.0), ({ Value t198700 = element(a2_89467, 1.0); add(t198700, get(c2_89462, NM(239), SITE(131495))); }), element(a2_89467, 2.0), element(a2_89467, 3.0), Value(1.0), element(b_89477, 0.0), ({ Value t198701 = element(b_89477, 1.0); add(t198701, get(c2_89462, NM(240), SITE(131496))); }), element(b_89477, 2.0), element(b_89477, 3.0), Value(0.0), element(a2_89467, 0.0), ({ Value t198702 = element(a2_89467, 1.0); add(t198702, get(c2_89462, NM(240), SITE(131497))); }), element(a2_89467, 2.0), element(a2_89467, 3.0), Value(0.0)}; invoke(t198695, NM(2), SITE(131498), t198696, uint32_t(30)); }); });
(void)(a2_89467 = b_89477);
}
} }
(void)({ const Value t198706 = ({ const Value t198703 = get(self, NM(327), SITE(131499)); ({ const Value t198704[] = {TX(2466), ({ const Value t198705[] = {V4_89465}; construct(global(NM(528), SITE(131500)), t198705, uint32_t(1)); })}; invoke(t198703, NM(1784), SITE(131501), t198704, uint32_t(2)); }); }); set(i_89459, NM(250), t198706, SITE(131502)); t198706; });
return undefined;
}
// round9 117268
Value w15025(const Call& c) { Globals& G = *now_; (void)c;     Value g_90173 = c[0]; Value y_90174 = c[1]; 
double d_90175 = ({ double t200232 = (num(element(get(g_90173, NM(8), SITE(132966)), 0.0)) - num(y_90174)); Jmax(t200232, (num(y_90174) - num(element(get(g_90173, NM(8), SITE(132967)), 1.0)))); });
return ((d_90175 <= 0.0) ? Value(1.0) : ({ const Value t200233[] = {Value((d_90175 / 11.0))}; call(G.soft8_3910, undefined, t200233, uint32_t(1)); }));
}
// c2 118460
Value f15047(Value a2_90259, Value b_90260, double t_90261) { Globals& G = *now_; 
return ({ const Value t200325[] = {({ const Value t200326[] = {a2_90259, b_90260, Value(t_90261)}; call(G.I_3921, undefined, t200326, uint32_t(3)); })}; call(G.N4_3920, undefined, t200325, uint32_t(1)); });
}
// lid 121291
Value w15258(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90769 = c[0]; 
(void)({ const Value t203116 = P15_90769; ({ const Value t203117[] = {({ const Value t203118[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx_3923, undefined, t203118, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t203116, NM(196), SITE(133808), t203117, uint32_t(3)); }); });
return undefined;
}
// nose 121621
Value w15283(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90838 = c[0]; 
(void)({ const Value t203437 = P15_90838; ({ const Value t203438[] = {({ const Value t203439[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3924, undefined, t203439, uint32_t(4)); }), Value(0.8), TX(2550), Value(0.5)}; invoke(t203437, NM(198), SITE(133913), t203438, uint32_t(4)); }); });
(void)({ const Value t203440 = P15_90838; ({ const Value t203441[] = {({ const Value t203442[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx_3923, undefined, t203442, uint32_t(4)); }), TX(2555)}; invoke(t203440, NM(121), SITE(133914), t203441, uint32_t(2)); }); });
return undefined;
}
// nose 121634
Value w15287(const Call& c) { (void)c;     Value P15_90842 = c[0]; 
(void)f4896(P15_90842, TX(1499), made(SHAPE(2124), {Value(304.0)}));
return undefined;
}
// first 121855
Value w15308(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90890 = c[0]; Value back5_90891 = c[1]; 
if (!truthy(back5_90891)) {
(void)f4899(P15_90890, 92.0, 88.0, 46.0, undefined);
} else {
(void)f4899(P15_90890, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t203697 = P15_90890; ({ const Value t203698[] = {({ const Value t203699[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx_3923, undefined, t203699, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t203697, NM(196), SITE(133988), t203698, uint32_t(2)); }); });
(void)({ const Value t203700 = P15_90890; ({ const Value t203701[] = {({ const Value t203702[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx_3923, undefined, t203702, uint32_t(4)); }), TX(2555)}; invoke(t203700, NM(121), SITE(133989), t203701, uint32_t(2)); }); });
(void)({ const Value t203703 = P15_90890; ({ const Value t203704[] = {({ const Value t203705[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx_3923, undefined, t203705, uint32_t(5)); }), TX(2555)}; invoke(t203703, NM(196), SITE(133990), t203704, uint32_t(2)); }); });
(void)({ const Value t203706 = P15_90890; ({ const Value t203707[] = {({ const Value t203708[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3923, undefined, t203708, uint32_t(5)); }), TX(1479)}; invoke(t203706, NM(196), SITE(133991), t203707, uint32_t(2)); }); });
(void)({ const Value t203709 = P15_90890; ({ const Value t203710[] = {({ const Value t203711[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3923, undefined, t203711, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t203709, NM(251), SITE(133992), t203710, uint32_t(4)); }); });
return undefined;
}
// back 123198
Value w15404(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91150 = c[0]; 
Value d_91151 = ({ const Value t205378[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx_3923, undefined, t205378, uint32_t(5)); });
(void)({ const Value t205379 = P15_91150; ({ const Value t205380[] = {d_91151, Value(0.7), TX(2550), Value(0.8)}; invoke(t205379, NM(198), SITE(134543), t205380, uint32_t(4)); }); });
(void)({ const Value t205381 = P15_91150; ({ const Value t205382[] = {({ const Value t205383[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx_3923, undefined, t205383, uint32_t(5)); }), TX(2555)}; invoke(t205381, NM(196), SITE(134544), t205382, uint32_t(2)); }); });
(void)({ const Value t205384[] = {P15_91150, TX(46), ({ const Value t205385[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3923, undefined, t205385, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205384, uint32_t(3)); });
(void)({ const Value t205386[] = {P15_91150, TX(1905), ({ const Value t205387[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3923, undefined, t205387, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205386, uint32_t(3)); });
return undefined;
}
// front 124758
Value w15481(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91516 = c[0]; 
Value B13_91517 = ({ const Value t208335[] = {G.S1_4064, TX(9840)}; call(G.hull4_4054, undefined, t208335, uint32_t(2)); }); Value Q5_91518 = ({ const Value t208336[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_4056, undefined, t208336, uint32_t(5)); });
(void)({ const Value t208337 = P15_91516; ({ const Value t208338[] = {Q5_91518, TX(2596)}; invoke(t208337, NM(121), SITE(135545), t208338, uint32_t(2)); }); });
(void)({ const Value t208339 = P15_91516; ({ const Value t208340[] = {Q5_91518, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.5), TX(1477), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t208339, NM(1856), SITE(135546), t208340, uint32_t(4)); }); });
(void)({ const Value t208341 = P15_91516; ({ const Value t208342[] = {({ const Value t208343[] = {TX(9859)}; call(G.m_4053, undefined, t208343, uint32_t(1)); }), TX(1477)}; invoke(t208341, NM(196), SITE(135547), t208342, uint32_t(2)); }); });
(void)({ const Value t208344 = P15_91516; ({ const Value t208345[] = {B13_91517}; invoke(t208344, NM(196), SITE(135548), t208345, uint32_t(1)); }); });
(void)({ const Value t208346[] = {P15_91516, B13_91517, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round11_4057, undefined, t208346, uint32_t(6)); });
Value G17_91519 = ({ const Value t208347[] = {TX(9860)}; call(G.m_4053, undefined, t208347, uint32_t(1)); });
(void)({ const Value t208348 = P15_91516; ({ const Value t208349[] = {G17_91519, TX(1477)}; invoke(t208348, NM(196), SITE(135549), t208349, uint32_t(2)); }); });
(void)({ const Value t208350 = P15_91516; ({ const Value t208351[] = {({ const Value t208352[] = {TX(9861)}; call(G.m_4053, undefined, t208352, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t208350, NM(251), SITE(135550), t208351, uint32_t(4)); }); });
(void)({ const Value t208353 = P15_91516; ({ const Value t208354[] = {G17_91519, Value(0.4), TX(2550), Value(0.6)}; invoke(t208353, NM(198), SITE(135551), t208354, uint32_t(4)); }); });
(void)({ const Value t208355 = P15_91516; ({ const Value t208356[] = {({ const Value t208357[] = {TX(9862)}; call(G.s_4052, undefined, t208357, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t208355, NM(1856), SITE(135552), t208356, uint32_t(4)); }); });
Value F6_91520 = ({ const Value t208358[] = {TX(9863)}; call(G.m_4053, undefined, t208358, uint32_t(1)); });
(void)({ const Value t208359 = P15_91516; ({ const Value t208360[] = {F6_91520, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t208359, NM(196), SITE(135553), t208360, uint32_t(2)); }); });
(void)({ const Value t208361 = P15_91516; ({ const Value t208362[] = {F6_91520, Value(0.5), TX(2550), Value(0.8)}; invoke(t208361, NM(198), SITE(135554), t208362, uint32_t(4)); }); });
(void)({ const Value t208363 = P15_91516; ({ const Value t208364[] = {({ const Value t208365[] = {TX(9864)}; call(G.s_4052, undefined, t208365, uint32_t(1)); }), Value(0.9), TX(1409), Value(0.35)}; invoke(t208363, NM(1855), SITE(135555), t208364, uint32_t(4)); }); });
(void)({ const Value t208366 = P15_91516; ({ const Value t208367[] = {({ const Value t208368[] = {TX(9865)}; call(G.m_4053, undefined, t208368, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t208366, NM(196), SITE(135556), t208367, uint32_t(2)); }); });
(void)({ const Value t208369 = P15_91516; ({ const Value t208370[] = {({ const Value t208371[] = {TX(9865)}; call(G.m_4053, undefined, t208371, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(1.0), TX(1477), Value(0.2)})})}; invoke(t208369, NM(251), SITE(135557), t208370, uint32_t(4)); }); });
(void)({ const Value t208372 = P15_91516; ({ const Value t208373[] = {({ const Value t208374[] = {TX(9866)}; call(G.s_4052, undefined, t208374, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t208372, NM(121), SITE(135558), t208373, uint32_t(2)); }); });
(void)({ const Value t208375 = P15_91516; ({ const Value t208376[] = {({ const Value t208377[] = {TX(9867)}; call(G.s_4052, undefined, t208377, uint32_t(1)); }), TX(1476)}; invoke(t208375, NM(121), SITE(135559), t208376, uint32_t(2)); }); });
(void)({ const Value t208378 = P15_91516; ({ const Value t208379[] = {({ const Value t208380[] = {TX(9867)}; call(G.s_4052, undefined, t208380, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.5), TX(1477), Value(0.1)}), listed({Value(0.8), TX(1628), Value(0.35)}), listed({Value(1.0), TX(1477), Value(0.15)})})}; invoke(t208378, NM(1856), SITE(135560), t208379, uint32_t(4)); }); });
(void)({ const Value t208381 = P15_91516; ({ const Value t208382[] = {({ const Value t208383[] = {TX(9867)}; call(G.s_4052, undefined, t208383, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t208381, NM(1855), SITE(135561), t208382, uint32_t(4)); }); });
(void)({ const Value t208384 = P15_91516; ({ const Value t208385[] = {TX(9868), Value(0.8), TX(45), Value(0.9)}; invoke(t208384, NM(1855), SITE(135562), t208385, uint32_t(4)); }); });
(void)({ const Value t208386 = P15_91516; ({ const Value t208387[] = {TX(9869), Value(0.8), TX(45), Value(0.9)}; invoke(t208386, NM(1855), SITE(135563), t208387, uint32_t(4)); }); });
Value H6_91521 = ({ const Value t208388[] = {TX(9870)}; call(G.s_4052, undefined, t208388, uint32_t(1)); });
(void)({ const Value t208389 = P15_91516; ({ const Value t208390[] = {H6_91521, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t208389, NM(1855), SITE(135564), t208390, uint32_t(4)); }); });
(void)({ const Value t208391 = P15_91516; ({ const Value t208392[] = {H6_91521, Value(6.0), TX(2576), Value(1.0)}; invoke(t208391, NM(1855), SITE(135565), t208392, uint32_t(4)); }); });
(void)({ const Value t208393 = P15_91516; ({ const Value t208394[] = {({ const Value t208395[] = {TX(9871)}; call(G.s_4052, undefined, t208395, uint32_t(1)); }), Value(1.6), TX(1628), Value(0.6)}; invoke(t208393, NM(1855), SITE(135566), t208394, uint32_t(4)); }); });
(void)({ const Value t208396 = P15_91516; ({ const Value t208397[] = {({ const Value t208398[] = {TX(9872)}; call(G.s_4052, undefined, t208398, uint32_t(1)); }), Value(1.4), TX(1477), Value(0.4)}; invoke(t208396, NM(1855), SITE(135567), t208397, uint32_t(4)); }); });
(void)({ const Value t208399 = P15_91516; ({ const Value t208400[] = {({ const Value t208401[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring4_4055, undefined, t208401, uint32_t(4)); }), TX(1477)}; invoke(t208399, NM(121), SITE(135568), t208400, uint32_t(2)); }); });
(void)({ const Value t208402 = P15_91516; ({ const Value t208403[] = {({ const Value t208404[] = {TX(9873)}; call(G.m_4053, undefined, t208404, uint32_t(1)); }), TX(2576)}; invoke(t208402, NM(196), SITE(135569), t208403, uint32_t(2)); }); });
(void)({ const Value t208405 = P15_91516; ({ const Value t208406[] = {({ const Value t208407[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_4056, undefined, t208407, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t208405, NM(196), SITE(135570), t208406, uint32_t(2)); }); });
(void)({ const Value t208408 = P15_91516; ({ const Value t208409[] = {({ const Value t208410[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_4056, undefined, t208410, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t208408, NM(251), SITE(135571), t208409, uint32_t(4)); }); });
for (Walk t208411(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t208411.next();) { Value y_91527 = t208411.now();
(void)({ const Value t208412 = P15_91516; ({ const Value t208413[] = {glue({TX(9088), y_91527, TX(9874)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t208412, NM(1855), SITE(135572), t208413, uint32_t(4)); }); });
}
Value Z6_91522 = ({ const Value t208414[] = {TX(9875)}; call(G.m_4053, undefined, t208414, uint32_t(1)); });
(void)({ const Value t208415 = P15_91516; ({ const Value t208416[] = {Z6_91522}; invoke(t208415, NM(196), SITE(135573), t208416, uint32_t(1)); }); });
(void)({ const Value t208417 = P15_91516; ({ const Value t208418[] = {Z6_91522, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.6), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t208417, NM(251), SITE(135574), t208418, uint32_t(4)); }); });
(void)({ const Value t208419 = P15_91516; ({ const Value t208420[] = {Z6_91522, Value(0.4), TX(2550), Value(0.7)}; invoke(t208419, NM(198), SITE(135575), t208420, uint32_t(4)); }); });
Value Y_91523 = ({ const Value t208421[] = {TX(9876)}; call(G.m_4053, undefined, t208421, uint32_t(1)); });
(void)({ const Value t208422 = P15_91516; ({ const Value t208423[] = {Y_91523, TX(1477)}; invoke(t208422, NM(196), SITE(135576), t208423, uint32_t(2)); }); });
(void)({ const Value t208424 = P15_91516; ({ const Value t208425[] = {Y_91523, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(1477), Value(0.2)})})}; invoke(t208424, NM(251), SITE(135577), t208425, uint32_t(4)); }); });
(void)({ const Value t208426 = P15_91516; ({ const Value t208427[] = {Y_91523, Value(0.5), TX(2594), Value(0.55)}; invoke(t208426, NM(198), SITE(135578), t208427, uint32_t(4)); }); });
for (Walk t208428(listed({Value((-6.4)), Value(6.4)})); t208428.next();) { Value x_91528 = t208428.now();
(void)({ const Value t208429 = P15_91516; ({ const Value t208430[] = {glue({TX(1694), x_91528, TX(9877)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t208429, NM(198), SITE(135579), t208430, uint32_t(4)); }); });
}
(void)({ const Value t208431 = P15_91516; ({ const Value t208432[] = {({ const Value t208433[] = {TX(9878)}; call(G.s_4052, undefined, t208433, uint32_t(1)); }), Value(2.2), TX(2576), Value(1.0)}; invoke(t208431, NM(1855), SITE(135580), t208432, uint32_t(4)); }); });
(void)({ const Value t208434 = P15_91516; ({ const Value t208435[] = {({ const Value t208436[] = {TX(9879)}; call(G.s_4052, undefined, t208436, uint32_t(1)); }), Value(0.5), TX(1628), Value(0.4)}; invoke(t208434, NM(1855), SITE(135581), t208435, uint32_t(4)); }); });
(void)({ const Value t208437 = P15_91516; ({ const Value t208438[] = {TX(9880), Value(1.4), TX(2576), Value(1.0)}; invoke(t208437, NM(1855), SITE(135582), t208438, uint32_t(4)); }); });
Value N8_91524 = ({ const Value t208439[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box5_4056, undefined, t208439, uint32_t(5)); });
(void)({ const Value t208440 = P15_91516; ({ const Value t208441[] = {N8_91524, TX(2594)}; invoke(t208440, NM(196), SITE(135583), t208441, uint32_t(2)); }); });
(void)({ const Value t208442 = P15_91516; ({ const Value t208443[] = {N8_91524, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.45), TX(1477), Value(0.05)}), listed({Value(0.75), TX(1628), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.2)})})}; invoke(t208442, NM(251), SITE(135584), t208443, uint32_t(4)); }); });
(void)({ const Value t208444 = P15_91516; ({ const Value t208445[] = {N8_91524, Value(0.4), TX(1477), Value(0.6)}; invoke(t208444, NM(198), SITE(135585), t208445, uint32_t(4)); }); });
for (Walk t208446(listed({Value(10.0)})); t208446.next();) { Value x_91529 = t208446.now();
(void)({ const Value t208447 = P15_91516; ({ const Value t208448[] = {({ const Value t208449[] = {x_91529, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box5_4056, undefined, t208449, uint32_t(5)); }), TX(1477)}; invoke(t208447, NM(121), SITE(135586), t208448, uint32_t(2)); }); });
}
(void)({ const Value t208450 = P15_91516; ({ const Value t208451[] = {TX(9881), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t208450, NM(198), SITE(135587), t208451, uint32_t(4)); }); });
(void)({ const Value t208452 = P15_91516; ({ const Value t208453[] = {TX(9881), Value(3.6), TX(2576), Value(1.0)}; invoke(t208452, NM(198), SITE(135588), t208453, uint32_t(4)); }); });
(void)({ const Value t208454 = P15_91516; ({ const Value t208455[] = {TX(9882), Value(0.8), TX(1628), Value(0.45)}; invoke(t208454, NM(198), SITE(135589), t208455, uint32_t(4)); }); });
(void)({ const Value t208456 = P15_91516; ({ const Value t208457[] = {TX(9883), Value(0.8), TX(1477), Value(0.35)}; invoke(t208456, NM(198), SITE(135590), t208457, uint32_t(4)); }); });
(void)({ const Value t208458 = P15_91516; ({ const Value t208459[] = {TX(9884), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t208458, NM(198), SITE(135591), t208459, uint32_t(4)); }); });
(void)({ const Value t208460 = P15_91516; ({ const Value t208461[] = {({ const Value t208462[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box5_4056, undefined, t208462, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t208460, NM(121), SITE(135592), t208461, uint32_t(2)); }); });
Value J4_91525 = ({ const Value t208463[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box5_4056, undefined, t208463, uint32_t(5)); });
(void)({ const Value t208464 = P15_91516; ({ const Value t208465[] = {({ const Value t208466[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box5_4056, undefined, t208466, uint32_t(5)); }), TX(2594)}; invoke(t208464, NM(121), SITE(135593), t208465, uint32_t(2)); }); });
(void)({ const Value t208467 = P15_91516; ({ const Value t208468[] = {J4_91525, TX(2596)}; invoke(t208467, NM(121), SITE(135594), t208468, uint32_t(2)); }); });
(void)({ const Value t208469 = P15_91516; ({ const Value t208470[] = {J4_91525, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t208469, NM(1856), SITE(135595), t208470, uint32_t(4)); }); });
for (Walk t208471(listed({Value(63.8), Value(66.0), Value(68.2)})); t208471.next();) { Value x_91530 = t208471.now();
(void)({ const Value t208472 = P15_91516; ({ const Value t208473[] = {glue({TX(1694), x_91530, TX(9885)}), Value(0.4), TX(1477), Value(0.8)}; invoke(t208472, NM(1855), SITE(135596), t208473, uint32_t(4)); }); });
}
(void)({ const Value t208474 = P15_91516; ({ const Value t208475[] = {J4_91525, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t208474, NM(1855), SITE(135597), t208475, uint32_t(4)); }); });
Value K_91526 = ({ const Value t208476[] = {TX(9886)}; call(G.m_4053, undefined, t208476, uint32_t(1)); });
(void)({ const Value t208477 = P15_91516; ({ const Value t208478[] = {K_91526}; invoke(t208477, NM(196), SITE(135598), t208478, uint32_t(1)); }); });
(void)({ const Value t208479 = P15_91516; ({ const Value t208480[] = {K_91526, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1816), Value(0.55)}), listed({Value(0.4), TX(1470), Value(0.12)}), listed({Value(0.7), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t208479, NM(251), SITE(135599), t208480, uint32_t(4)); }); });
(void)({ const Value t208481 = P15_91516; ({ const Value t208482[] = {K_91526, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.2), TX(1816), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.2)}), listed({Value(0.8), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t208481, NM(1854), SITE(135600), t208482, uint32_t(4)); }); });
(void)({ const Value t208483 = P15_91516; ({ const Value t208484[] = {K_91526, Value(0.5), TX(2550), Value(0.8)}; invoke(t208483, NM(198), SITE(135601), t208484, uint32_t(4)); }); });
return undefined;
}
// draw 124885
Value w15484(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91542 = c[0]; 
(void)({ const Value t208612 = P15_91542; ({ const Value t208613[] = {({ const Value t208614[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring4_4055, undefined, t208614, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t208612, NM(198), SITE(135646), t208613, uint32_t(4)); }); });
(void)({ const Value t208615 = P15_91542; ({ const Value t208616[] = {({ const Value t208617[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring4_4055, undefined, t208617, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t208615, NM(198), SITE(135647), t208616, uint32_t(4)); }); });
(void)({ const Value t208618 = P15_91542; ({ const Value t208619[] = {({ const Value t208620[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring4_4055, undefined, t208620, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t208618, NM(198), SITE(135648), t208619, uint32_t(4)); }); });
for (Walk t208621(listed({Value(30.0), Value(150.0), Value(270.0)})); t208621.next();) { Value a2_91543 = t208621.now();
{
double v_91544 = ((num(a2_91543) * M_PI) / 180.0); double c2_91545 = std::cos(v_91544); double t_91546 = std::sin(v_91544);
Value d_91548 = ({ const Value t208622[] = {glue({f15485(4.0, 2.9, c2_91545, t_91546), TX(220), f15485(18.6, 2.0, c2_91545, t_91546), TX(220), f15485(18.6, (-2.0), c2_91545, t_91546), TX(220), f15485(4.0, (-2.9), c2_91545, t_91546), TX(9623)})}; call(G.s_4052, undefined, t208622, uint32_t(1)); });
(void)({ const Value t208623 = P15_91542; ({ const Value t208624[] = {d_91548, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t208623, NM(196), SITE(135649), t208624, uint32_t(2)); }); });
(void)({ const Value t208625 = P15_91542; ({ const Value t208626[] = {d_91548, Value(0.3), TX(1477), Value(0.6)}; invoke(t208625, NM(198), SITE(135650), t208626, uint32_t(4)); }); });
for (Walk t208627(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t208627.next();) { const Value t208628 = listOf(t208627.now()); Value r_91551 = element(t208628, 0.0); Value o_91552 = element(t208628, 1.0);
(void)({ const Value t208629 = P15_91542; ({ const Value t208630[] = {({ const Value t208631[] = {Value((c2_91545 * num(r_91551))), Value((t_91546 * num(r_91551))), o_91552}; call(G.ring4_4055, undefined, t208631, uint32_t(3)); }), TX(1477)}; invoke(t208629, NM(196), SITE(135651), t208630, uint32_t(2)); }); });
}
}
}
(void)({ const Value t208632 = P15_91542; ({ const Value t208633[] = {({ const Value t208634[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4055, undefined, t208634, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t208632, NM(196), SITE(135652), t208633, uint32_t(2)); }); });
(void)({ const Value t208635 = P15_91542; ({ const Value t208636[] = {({ const Value t208637[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4055, undefined, t208637, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t208635, NM(198), SITE(135653), t208636, uint32_t(4)); }); });
{ double i_91553 = 0.0;
for (; (i_91553 < 6.0); (i_91553 = (i_91553 + 1.0))) {
(void)({ const Value t208639 = P15_91542; ({ const Value t208640[] = {({ const Value t208641[] = {Value((std::cos((i_91553 * 1.047)) * 4.4)), Value((std::sin((i_91553 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring4_4055, undefined, t208641, uint32_t(3)); }), TX(1477)}; invoke(t208639, NM(196), SITE(135654), t208640, uint32_t(2)); }); });
} }
(void)({ const Value t208642 = P15_91542; ({ const Value t208643[] = {({ const Value t208644[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring4_4055, undefined, t208644, uint32_t(3)); }), TX(1477)}; invoke(t208642, NM(196), SITE(135655), t208643, uint32_t(2)); }); });
(void)({ const Value t208645 = P15_91542; ({ const Value t208646[] = {({ const Value t208647[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring4_4055, undefined, t208647, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t208645, NM(198), SITE(135656), t208646, uint32_t(4)); }); });
return undefined;
}
// rear 125865
Value w15548(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91947 = c[0]; 
(void)({ const Value t210416 = P15_91947; ({ const Value t210417[] = {({ const Value t210418[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box6_4082, undefined, t210418, uint32_t(4)); }), TX(1477)}; invoke(t210416, NM(196), SITE(136278), t210417, uint32_t(2)); }); });
(void)({ const Value t210419 = P15_91947; ({ const Value t210420[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t210419, NM(568), SITE(136279), t210420, uint32_t(3)); }); });
(void)({ const Value t210421[] = {P15_91947, ({ const Value t210422[] = {G.E41r_4106}; call(G.half2_4077, undefined, t210422, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_4084, undefined, t210421, uint32_t(6)); });
(void)({ const Value t210423 = P15_91947; ({ const Value t210424[] = {({ const Value t210425[] = {TX(10189)}; call(G.run4_4080, undefined, t210425, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t210423, NM(1855), SITE(136280), t210424, uint32_t(4)); }); });
(void)({ const Value t210426 = P15_91947; ({ const Value t210427[] = {({ const Value t210428[] = {TX(10190)}; call(G.half2_4077, undefined, t210428, uint32_t(1)); }), TX(1477)}; invoke(t210426, NM(196), SITE(136281), t210427, uint32_t(2)); }); });
(void)({ const Value t210429 = P15_91947; ({ const Value t210430[] = {({ const Value t210431[] = {TX(10191)}; call(G.half2_4077, undefined, t210431, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1464)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t210429, NM(251), SITE(136282), t210430, uint32_t(4)); }); });
(void)({ const Value t210432 = P15_91947; ({ const Value t210433[] = {({ const Value t210434[] = {TX(10192)}; call(G.shut_4079, undefined, t210434, uint32_t(1)); }), Value(107.0), Value(129.0), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(30.0), Value(34.0), Value(37.0)}), Value(0.8)})})}; invoke(t210432, NM(1856), SITE(136283), t210433, uint32_t(4)); }); });
(void)({ const Value t210435 = P15_91947; ({ const Value t210436[] = {({ const Value t210437[] = {TX(10193)}; call(G.run4_4080, undefined, t210437, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(34.0), Value(30.0)}), Value(0.6)}; invoke(t210435, NM(1855), SITE(136284), t210436, uint32_t(4)); }); });
Value S37_91948 = ({ const Value t210438[] = {TX(10194)}; call(G.half2_4077, undefined, t210438, uint32_t(1)); });
(void)({ const Value t210439 = P15_91947; ({ const Value t210440[] = {({ const Value t210441[] = {TX(10195)}; call(G.half2_4077, undefined, t210441, uint32_t(1)); }), TX(1477), Value(0.8)}; invoke(t210439, NM(196), SITE(136285), t210440, uint32_t(3)); }); });
(void)({ const Value t210442 = P15_91947; ({ const Value t210443[] = {S37_91948}; invoke(t210442, NM(196), SITE(136286), t210443, uint32_t(1)); }); });
(void)({ const Value t210444 = P15_91947; ({ const Value t210445[] = {S37_91948, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1816), Value(0.62)}), listed({Value(0.3), TX(1470), Value(0.3)}), listed({Value(0.55), TX(1409), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t210444, NM(251), SITE(136287), t210445, uint32_t(4)); }); });
(void)({ const Value t210446 = P15_91947; ({ const Value t210447[] = {({ const Value t210448[] = {TX(10196)}; call(G.arch2_4078, undefined, t210448, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t210446, NM(198), SITE(136288), t210447, uint32_t(4)); }); });
(void)({ const Value t210449 = P15_91947; ({ const Value t210450[] = {({ const Value t210451[] = {TX(10197)}; call(G.run4_4080, undefined, t210451, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.35)}; invoke(t210449, NM(1855), SITE(136289), t210450, uint32_t(4)); }); });
(void)({ const Value t210452 = P15_91947; ({ const Value t210453[] = {({ const Value t210454[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box6_4082, undefined, t210454, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t210452, NM(196), SITE(136290), t210453, uint32_t(3)); }); });
(void)({ const Value t210455 = P15_91947; ({ const Value t210456[] = {TX(1475), ({ const Value t210457[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box6_4082, undefined, t210457, uint32_t(5)); }), TX(8930)}; invoke(t210455, NM(272), SITE(136291), t210456, uint32_t(3)); }); });
(void)({ const Value t210458 = P15_91947; ({ const Value t210459[] = {({ const Value t210460[] = {TX(10198)}; call(G.half2_4077, undefined, t210460, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1409), Value(0.02)})})}; invoke(t210458, NM(251), SITE(136292), t210459, uint32_t(4)); }); });
(void)({ const Value t210461 = P15_91947; ({ const Value t210462[] = {({ const Value t210463[] = {TX(10199)}; call(G.arch2_4078, undefined, t210463, uint32_t(1)); }), Value(0.35), TX(1409), Value(0.4)}; invoke(t210461, NM(198), SITE(136293), t210462, uint32_t(4)); }); });
(void)({ const Value t210464 = P15_91947; ({ const Value t210465[] = {({ const Value t210466[] = {TX(10200)}; call(G.run4_4080, undefined, t210466, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t210464, NM(1855), SITE(136294), t210465, uint32_t(4)); }); });
(void)({ const Value t210467 = P15_91947; ({ const Value t210468[] = {({ const Value t210469[] = {TX(10201)}; call(G.run4_4080, undefined, t210469, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.85)}; invoke(t210467, NM(1855), SITE(136295), t210468, uint32_t(4)); }); });
Value H6_91949 = ({ const Value t210470[] = {TX(10202)}; call(G.half2_4077, undefined, t210470, uint32_t(1)); });
(void)({ const Value t210471 = P15_91947; ({ const Value t210472[] = {H6_91949, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.6), TX(1470), Value(0.4)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t210471, NM(251), SITE(136296), t210472, uint32_t(4)); }); });
(void)({ const Value t210473 = P15_91947; ({ const Value t210474[] = {H6_91949, Value(0.35), TX(2550), Value(0.35)}; invoke(t210473, NM(198), SITE(136297), t210474, uint32_t(4)); }); });
(void)({ const Value t210475 = P15_91947; ({ const Value t210476[] = {({ const Value t210477[] = {TX(10203)}; call(G.arch2_4078, undefined, t210477, uint32_t(1)); }), Value(0.5), TX(1409), Value(0.4)}; invoke(t210475, NM(198), SITE(136298), t210476, uint32_t(4)); }); });
(void)({ const Value t210478 = P15_91947; ({ const Value t210479[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t210478, NM(600), SITE(136299), t210479, uint32_t(4)); }); });
Value G17_91950 = ({ const Value t210480[] = {TX(10204)}; call(G.half2_4077, undefined, t210480, uint32_t(1)); });
(void)({ const Value t210481 = P15_91947; ({ const Value t210482[] = {G17_91950}; invoke(t210481, NM(196), SITE(136300), t210482, uint32_t(1)); }); });
(void)({ const Value t210483 = P15_91947; ({ const Value t210484[] = {G17_91950, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(0.5), TX(1409), Value(0.25)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t210483, NM(251), SITE(136301), t210484, uint32_t(4)); }); });
(void)({ const Value t210485 = P15_91947; ({ const Value t210486[] = {({ const Value t210487[] = {TX(10205)}; call(G.arch2_4078, undefined, t210487, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.7)}; invoke(t210485, NM(198), SITE(136302), t210486, uint32_t(4)); }); });
Value L3_91951 = TX(10206);
(void)({ const Value t210488 = P15_91947; ({ const Value t210489[] = {({ const Value t210490[] = {TX(10207)}; call(G.shut_4079, undefined, t210490, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t210488, NM(121), SITE(136303), t210489, uint32_t(2)); }); });
(void)({ const Value t210491 = P15_91947; ({ const Value t210492[] = {({ const Value t210493[] = {L3_91951}; call(G.shut_4079, undefined, t210493, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t210491, NM(121), SITE(136304), t210492, uint32_t(2)); }); });
(void)({ const Value t210494 = P15_91947; ({ const Value t210495[] = {({ const Value t210496[] = {L3_91951}; call(G.shut_4079, undefined, t210496, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(1628), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t210494, NM(1856), SITE(136305), t210495, uint32_t(4)); }); });
for (Walk t210497(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t210497.next();) { Value y_91954 = t210497.now();
(void)({ const Value t210498 = P15_91947; ({ const Value t210499[] = {glue({TX(10208), y_91954, TX(10209)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t210498, NM(1855), SITE(136306), t210499, uint32_t(4)); }); });
}
(void)({ const Value t210500 = P15_91947; ({ const Value t210501[] = {TX(46), ({ const Value t210502[] = {TX(10210)}; call(G.shut_4079, undefined, t210502, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t210500, NM(272), SITE(136307), t210501, uint32_t(3)); }); });
(void)({ const Value t210503 = P15_91947; ({ const Value t210504[] = {TX(1905), ({ const Value t210505[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_4081, undefined, t210505, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t210503, NM(272), SITE(136308), t210504, uint32_t(3)); }); });
(void)({ const Value t210506 = P15_91947; ({ const Value t210507[] = {({ const Value t210508[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_4081, undefined, t210508, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t210506, NM(1855), SITE(136309), t210507, uint32_t(4)); }); });
(void)({ const Value t210509 = P15_91947; ({ const Value t210510[] = {({ const Value t210511[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov2_4081, undefined, t210511, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t210509, NM(1855), SITE(136310), t210510, uint32_t(4)); }); });
(void)({ const Value t210512 = P15_91947; ({ const Value t210513[] = {({ const Value t210514[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov2_4081, undefined, t210514, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t210512, NM(1855), SITE(136311), t210513, uint32_t(4)); }); });
(void)({ const Value t210515 = P15_91947; ({ const Value t210516[] = {({ const Value t210517[] = {TX(10211)}; call(G.shut_4079, undefined, t210517, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t210515, NM(121), SITE(136312), t210516, uint32_t(2)); }); });
(void)({ const Value t210518 = P15_91947; ({ const Value t210519[] = {({ const Value t210520[] = {L3_91951}; call(G.shut_4079, undefined, t210520, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t210518, NM(1856), SITE(136313), t210519, uint32_t(4)); }); });
(void)({ const Value t210521 = P15_91947; ({ const Value t210522[] = {({ const Value t210523[] = {TX(10212)}; call(G.run4_4080, undefined, t210523, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.75)}; invoke(t210521, NM(1855), SITE(136314), t210522, uint32_t(4)); }); });
(void)({ const Value t210524 = P15_91947; ({ const Value t210525[] = {({ const Value t210526[] = {TX(10213)}; call(G.half2_4077, undefined, t210526, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.7), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t210524, NM(251), SITE(136315), t210525, uint32_t(4)); }); });
(void)({ const Value t210527 = P15_91947; ({ const Value t210528[] = {({ const Value t210529[] = {TX(10214)}; call(G.half2_4077, undefined, t210529, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(1470), Value(0.36)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t210527, NM(251), SITE(136316), t210528, uint32_t(4)); }); });
(void)({ const Value t210530 = P15_91947; ({ const Value t210531[] = {({ const Value t210532[] = {TX(10215)}; call(G.shut_4079, undefined, t210532, uint32_t(1)); }), TX(1477)}; invoke(t210530, NM(121), SITE(136317), t210531, uint32_t(2)); }); });
(void)({ const Value t210533 = P15_91947; ({ const Value t210534[] = {({ const Value t210535[] = {TX(10215)}; call(G.shut_4079, undefined, t210535, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t210533, NM(1856), SITE(136318), t210534, uint32_t(4)); }); });
(void)({ const Value t210536 = P15_91947; ({ const Value t210537[] = {({ const Value t210538[] = {TX(10216)}; call(G.run4_4080, undefined, t210538, uint32_t(1)); }), Value(0.5), TX(1409), Value(0.4)}; invoke(t210536, NM(1855), SITE(136319), t210537, uint32_t(4)); }); });
Value D10_91952 = ({ const Value t210539[] = {TX(10217)}; call(G.half2_4077, undefined, t210539, uint32_t(1)); });
(void)({ const Value t210540 = P15_91947; ({ const Value t210541[] = {D10_91952, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t210540, NM(196), SITE(136320), t210541, uint32_t(2)); }); });
(void)({ const Value t210542 = P15_91947; ({ const Value t210543[] = {D10_91952, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(1477), Value(0.72)}), listed({Value(0.55), TX(1477), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t210542, NM(251), SITE(136321), t210543, uint32_t(4)); }); });
(void)({ const Value t210544 = P15_91947; ({ const Value t210545[] = {({ const Value t210546[] = {TX(10218)}; call(G.arch2_4078, undefined, t210546, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.8)}; invoke(t210544, NM(198), SITE(136322), t210545, uint32_t(4)); }); });
(void)({ const Value t210547 = P15_91947; ({ const Value t210548[] = {({ const Value t210549[] = {TX(10219)}; call(G.half2_4077, undefined, t210549, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t210547, NM(196), SITE(136323), t210548, uint32_t(2)); }); });
(void)({ const Value t210550 = P15_91947; ({ const Value t210551[] = {({ const Value t210552[] = {TX(10220)}; call(G.arch2_4078, undefined, t210552, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t210550, NM(198), SITE(136324), t210551, uint32_t(4)); }); });
(void)({ const Value t210553 = P15_91947; ({ const Value t210554[] = {({ const Value t210555[] = {TX(10221)}; call(G.half2_4077, undefined, t210555, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(1477), Value(0.9)}), listed({Value(1.0), TX(1477), Value(0.15)})})}; invoke(t210553, NM(251), SITE(136325), t210554, uint32_t(4)); }); });
Value T5_91953 = ({ const Value t210556[] = {TX(10222)}; call(G.half2_4077, undefined, t210556, uint32_t(1)); });
(void)({ const Value t210557 = P15_91947; ({ const Value t210558[] = {T5_91953, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t210557, NM(196), SITE(136326), t210558, uint32_t(2)); }); });
(void)({ const Value t210559 = P15_91947; ({ const Value t210560[] = {T5_91953, Value(0.4), TX(1477), Value(0.8)}; invoke(t210559, NM(198), SITE(136327), t210560, uint32_t(4)); }); });
(void)({ const Value t210561 = P15_91947; ({ const Value t210562[] = {({ const Value t210563[] = {TX(10223)}; call(G.half2_4077, undefined, t210563, uint32_t(1)); }), TX(1477)}; invoke(t210561, NM(196), SITE(136328), t210562, uint32_t(2)); }); });
{ double y_91955 = 20.0;
for (; (y_91955 < 31.0); (void)(y_91955 = (y_91955 + 1.5))) {
(void)({ const Value t210565 = P15_91947; ({ const Value t210566[] = {glue({TX(1694), ({ const Value t210567[] = {Value(((-16.4) - ((y_91955 - 20.0) * 0.3)))}; call(G.R_4073, undefined, t210567, uint32_t(1)); }), TX(1), Value(y_91955), TX(9358), ({ const Value t210568[] = {Value((16.4 + ((y_91955 - 20.0) * 0.3)))}; call(G.R_4073, undefined, t210568, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t210565, NM(198), SITE(136329), t210566, uint32_t(4)); }); });
} }
{ double x_91956 = (-15.0);
for (; (x_91956 <= 15.0); (void)(x_91956 = (x_91956 + 1.9))) {
(void)({ const Value t210570 = P15_91947; ({ const Value t210571[] = {glue({TX(1694), Value(x_91956), TX(10224)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t210570, NM(198), SITE(136330), t210571, uint32_t(4)); }); });
} }
(void)({ const Value t210572 = P15_91947; ({ const Value t210573[] = {({ const Value t210574[] = {TX(10225)}; call(G.shut_4079, undefined, t210574, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t210572, NM(121), SITE(136331), t210573, uint32_t(2)); }); });
for (Walk t210575(listed({Value((-1.0)), Value(1.0)})); t210575.next();) { Value s2_91957 = t210575.now();
{
(void)({ const Value t210576 = P15_91947; ({ const Value t210577[] = {({ const Value t210578[] = {Value((num(s2_91957) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov2_4081, undefined, t210578, uint32_t(3)); }), TX(1477), Value(0.8)}; invoke(t210576, NM(196), SITE(136332), t210577, uint32_t(3)); }); });
(void)({ const Value t210579 = P15_91947; ({ const Value t210580[] = {Value((num(s2_91957) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t210579, NM(772), SITE(136333), t210580, uint32_t(5)); }); });
(void)({ const Value t210581 = P15_91947; ({ const Value t210582[] = {({ const Value t210583[] = {Value((num(s2_91957) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov2_4081, undefined, t210583, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t210581, NM(198), SITE(136334), t210582, uint32_t(4)); }); });
}
}
(void)({ const Value t210584 = P15_91947; ({ const Value t210585[] = {({ const Value t210586[] = {TX(10226)}; call(G.run4_4080, undefined, t210586, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t210584, NM(1855), SITE(136335), t210585, uint32_t(4)); }); });
return undefined;
}
// draw 126301
Value w15557(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92034 = c[0]; 
Value c2_92035 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t211427[] = {P15_92034, Value(6.0), Value(23.0)}; call(G.stalks_4091, undefined, t211427, uint32_t(3)); });
for (Walk t211428(listed({Value((-1.0)), Value(1.0)})); t211428.next();) { Value k_92036 = t211428.now();
(void)({ const Value t211429[] = {P15_92034, listed({listed({Value((num(k_92036) * 5.0)), Value(0.6)}), listed({Value((num(k_92036) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_92035}; call(G.spoke2_4089, undefined, t211429, uint32_t(5)); });
}
(void)({ const Value t211430[] = {P15_92034, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_92035}; call(G.spoke2_4089, undefined, t211430, uint32_t(5)); });
(void)({ const Value t211431[] = {P15_92034, Value(18.2), Value(3.5), c2_92035}; call(G.rim2_4088, undefined, t211431, uint32_t(4)); });
(void)({ const Value t211432 = P15_92034; ({ const Value t211433[] = {({ const Value t211434[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov2_4081, undefined, t211434, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t211432, NM(198), SITE(136612), t211433, uint32_t(4)); }); });
(void)({ const Value t211435 = P15_92034; ({ const Value t211436[] = {({ const Value t211437[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_4081, undefined, t211437, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t211435, NM(196), SITE(136613), t211436, uint32_t(2)); }); });
(void)({ const Value t211438 = P15_92034; ({ const Value t211439[] = {({ const Value t211440[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_4081, undefined, t211440, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t211438, NM(198), SITE(136614), t211439, uint32_t(4)); }); });
(void)({ const Value t211441 = P15_92034; ({ const Value t211442[] = {({ const Value t211443[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov2_4081, undefined, t211443, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t211441, NM(251), SITE(136615), t211442, uint32_t(4)); }); });
(void)({ const Value t211444 = P15_92034; ({ const Value t211445[] = {({ const Value t211446[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_4081, undefined, t211446, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t211444, NM(196), SITE(136616), t211445, uint32_t(2)); }); });
(void)({ const Value t211447 = P15_92034; ({ const Value t211448[] = {({ const Value t211449[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_4081, undefined, t211449, uint32_t(3)); }), Value(0.3), TX(2594), Value(0.8)}; invoke(t211447, NM(198), SITE(136617), t211448, uint32_t(4)); }); });
{ double i_92037 = 0.0;
for (; (i_92037 < 6.0); (i_92037 = (i_92037 + 1.0))) {
{
double a2_92038 = (((i_92037 * M_PI) / 3.0) + 0.5);
(void)({ const Value t211451 = P15_92034; ({ const Value t211452[] = {({ const Value t211453[] = {({ const Value t211454[] = {Value((std::cos(a2_92038) * 7.3))}; call(G.R_4073, undefined, t211454, uint32_t(1)); }), ({ const Value t211455[] = {Value((0.4 + (std::sin(a2_92038) * 5.4)))}; call(G.R_4073, undefined, t211455, uint32_t(1)); }), Value(0.45)}; call(G.ov2_4081, undefined, t211453, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t211451, NM(196), SITE(136618), t211452, uint32_t(2)); }); });
}
} }
return undefined;
}
// dash 126573
Value w15566(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92070 = c[0]; 
(void)({ const Value t212026 = P15_92070; ({ const Value t212027[] = {({ const Value t212028[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_4082, undefined, t212028, uint32_t(5)); }), TX(1477)}; invoke(t212026, NM(196), SITE(136812), t212027, uint32_t(2)); }); });
(void)({ const Value t212029 = P15_92070; ({ const Value t212030[] = {({ const Value t212031[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_4082, undefined, t212031, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t212029, NM(251), SITE(136813), t212030, uint32_t(4)); }); });
(void)({ const Value t212032 = P15_92070; ({ const Value t212033[] = {({ const Value t212034[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4082, undefined, t212034, uint32_t(4)); }), TX(1477)}; invoke(t212032, NM(196), SITE(136814), t212033, uint32_t(2)); }); });
Value d_92071 = ({ const Value t212035[] = {TX(10513)}; call(G.shut_4079, undefined, t212035, uint32_t(1)); });
(void)({ const Value t212036 = P15_92070; ({ const Value t212037[] = {d_92071, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t212036, NM(196), SITE(136815), t212037, uint32_t(2)); }); });
(void)({ const Value t212038 = P15_92070; ({ const Value t212039[] = {d_92071, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t212038, NM(251), SITE(136816), t212039, uint32_t(4)); }); });
(void)({ const Value t212040 = P15_92070; ({ const Value t212041[] = {({ const Value t212042[] = {TX(10514)}; call(G.shut_4079, undefined, t212042, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t212040, NM(251), SITE(136817), t212041, uint32_t(4)); }); });
(void)({ const Value t212043 = P15_92070; ({ const Value t212044[] = {({ const Value t212045[] = {TX(10515)}; call(G.shut_4079, undefined, t212045, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t212043, NM(251), SITE(136818), t212044, uint32_t(4)); }); });
(void)({ const Value t212046 = P15_92070; ({ const Value t212047[] = {({ const Value t212048[] = {TX(10516)}; call(G.run4_4080, undefined, t212048, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t212046, NM(198), SITE(136819), t212047, uint32_t(4)); }); });
(void)({ const Value t212049 = P15_92070; ({ const Value t212050[] = {({ const Value t212051[] = {TX(10517)}; call(G.run4_4080, undefined, t212051, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t212049, NM(198), SITE(136820), t212050, uint32_t(4)); }); });
(void)({ const Value t212052 = P15_92070; ({ const Value t212053[] = {({ const Value t212054[] = {TX(10518)}; call(G.shut_4079, undefined, t212054, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t212052, NM(196), SITE(136821), t212053, uint32_t(2)); }); });
(void)({ const Value t212055 = P15_92070; ({ const Value t212056[] = {({ const Value t212057[] = {TX(10519)}; call(G.run4_4080, undefined, t212057, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t212055, NM(198), SITE(136822), t212056, uint32_t(4)); }); });
(void)({ const Value t212058[] = {P15_92070, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent3_4090, undefined, t212058, uint32_t(7)); });
(void)({ const Value t212059 = P15_92070; ({ const Value t212060[] = {({ const Value t212061[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box6_4082, undefined, t212061, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t212059, NM(196), SITE(136823), t212060, uint32_t(2)); }); });
(void)({ const Value t212062 = P15_92070; ({ const Value t212063[] = {({ const Value t212064[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov2_4081, undefined, t212064, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t212062, NM(196), SITE(136824), t212063, uint32_t(2)); }); });
(void)({ const Value t212065 = P15_92070; ({ const Value t212066[] = {TX(10520), Value(0.7), TX(2594), Value(0.8)}; invoke(t212065, NM(198), SITE(136825), t212066, uint32_t(4)); }); });
(void)({ const Value t212067 = P15_92070; ({ const Value t212068[] = {({ const Value t212069[] = {TX(10521)}; call(G.shut_4079, undefined, t212069, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t212067, NM(251), SITE(136826), t212068, uint32_t(4)); }); });
(void)({ const Value t212070[] = {P15_92070, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent3_4090, undefined, t212070, uint32_t(7)); });
(void)({ const Value t212071[] = {P15_92070, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent3_4090, undefined, t212071, uint32_t(7)); });
(void)({ const Value t212072 = P15_92070; ({ const Value t212073[] = {({ const Value t212074[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box6_4082, undefined, t212074, uint32_t(5)); }), TX(1477)}; invoke(t212072, NM(196), SITE(136827), t212073, uint32_t(2)); }); });
(void)({ const Value t212075 = P15_92070; ({ const Value t212076[] = {({ const Value t212077[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box6_4082, undefined, t212077, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t212075, NM(196), SITE(136828), t212076, uint32_t(3)); }); });
(void)({ const Value t212078 = P15_92070; ({ const Value t212079[] = {({ const Value t212080[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov2_4081, undefined, t212080, uint32_t(3)); }), TX(2577), Value(0.8)}; invoke(t212078, NM(196), SITE(136829), t212079, uint32_t(3)); }); });
(void)({ const Value t212081 = P15_92070; ({ const Value t212082[] = {({ const Value t212083[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov2_4081, undefined, t212083, uint32_t(3)); }), TX(2577), Value(0.8)}; invoke(t212081, NM(196), SITE(136830), t212082, uint32_t(3)); }); });
(void)({ const Value t212084 = P15_92070; ({ const Value t212085[] = {({ const Value t212086[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box6_4082, undefined, t212086, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t212084, NM(196), SITE(136831), t212085, uint32_t(2)); }); });
for (Walk t212087(listed({Value(33.4), Value(41.8), Value(50.2)})); t212087.next();) { Value x_92072 = t212087.now();
{
(void)({ const Value t212088 = P15_92070; ({ const Value t212089[] = {({ const Value t212090[] = {x_92072, Value((-46.2)), Value(3.0)}; call(G.ov2_4081, undefined, t212090, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t212088, NM(196), SITE(136832), t212089, uint32_t(2)); }); });
(void)({ const Value t212091 = P15_92070; ({ const Value t212092[] = {glue({TX(1694), x_92072, TX(10522)}), Value(0.7), TX(2594), Value(0.8)}; invoke(t212091, NM(198), SITE(136833), t212092, uint32_t(4)); }); });
}
}
(void)({ const Value t212093 = P15_92070; ({ const Value t212094[] = {({ const Value t212095[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box6_4082, undefined, t212095, uint32_t(5)); }), TX(45), Value(0.85)}; invoke(t212093, NM(196), SITE(136834), t212094, uint32_t(3)); }); });
return undefined;
}
// dash 127013
Value w15584(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92131 = c[0]; 
(void)({ const Value t212964 = P15_92131; ({ const Value t212965[] = {({ const Value t212966[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_4082, undefined, t212966, uint32_t(5)); }), TX(1477)}; invoke(t212964, NM(196), SITE(137117), t212965, uint32_t(2)); }); });
(void)({ const Value t212967 = P15_92131; ({ const Value t212968[] = {({ const Value t212969[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_4082, undefined, t212969, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t212967, NM(251), SITE(137118), t212968, uint32_t(4)); }); });
(void)({ const Value t212970 = P15_92131; ({ const Value t212971[] = {({ const Value t212972[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box6_4082, undefined, t212972, uint32_t(4)); }), TX(1477)}; invoke(t212970, NM(196), SITE(137119), t212971, uint32_t(2)); }); });
Value d_92132 = ({ const Value t212973[] = {TX(10720)}; call(G.shut_4079, undefined, t212973, uint32_t(1)); });
(void)({ const Value t212974 = P15_92131; ({ const Value t212975[] = {d_92132, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t212974, NM(196), SITE(137120), t212975, uint32_t(2)); }); });
(void)({ const Value t212976 = P15_92131; ({ const Value t212977[] = {d_92132, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t212976, NM(251), SITE(137121), t212977, uint32_t(4)); }); });
(void)({ const Value t212978 = P15_92131; ({ const Value t212979[] = {({ const Value t212980[] = {TX(10721)}; call(G.shut_4079, undefined, t212980, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t212978, NM(251), SITE(137122), t212979, uint32_t(4)); }); });
(void)({ const Value t212981[] = {P15_92131, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent3_4090, undefined, t212981, uint32_t(7)); });
(void)({ const Value t212982 = P15_92131; ({ const Value t212983[] = {({ const Value t212984[] = {TX(10722)}; call(G.shut_4079, undefined, t212984, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t212982, NM(196), SITE(137123), t212983, uint32_t(2)); }); });
(void)({ const Value t212985 = P15_92131; ({ const Value t212986[] = {({ const Value t212987[] = {TX(10723)}; call(G.run4_4080, undefined, t212987, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t212985, NM(198), SITE(137124), t212986, uint32_t(4)); }); });
(void)({ const Value t212988 = P15_92131; ({ const Value t212989[] = {({ const Value t212990[] = {TX(10724)}; call(G.shut_4079, undefined, t212990, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t212988, NM(251), SITE(137125), t212989, uint32_t(4)); }); });
(void)({ const Value t212991[] = {P15_92131, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent3_4090, undefined, t212991, uint32_t(7)); });
(void)({ const Value t212992 = P15_92131; ({ const Value t212993[] = {({ const Value t212994[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box6_4082, undefined, t212994, uint32_t(5)); }), TX(1477)}; invoke(t212992, NM(196), SITE(137126), t212993, uint32_t(2)); }); });
for (Walk t212995(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t212995.next();) { Value x_92133 = t212995.now();
(void)({ const Value t212996 = P15_92131; ({ const Value t212997[] = {({ const Value t212998[] = {x_92133, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_4082, undefined, t212998, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t212996, NM(196), SITE(137127), t212997, uint32_t(2)); }); });
}
(void)({ const Value t212999 = P15_92131; ({ const Value t213000[] = {TX(10725), Value(0.4), TX(2577), Value(0.8)}; invoke(t212999, NM(198), SITE(137128), t213000, uint32_t(4)); }); });
(void)({ const Value t213001 = P15_92131; ({ const Value t213002[] = {({ const Value t213003[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box6_4082, undefined, t213003, uint32_t(4)); }), TX(2594), Value(0.8)}; invoke(t213001, NM(196), SITE(137129), t213002, uint32_t(3)); }); });
(void)({ const Value t213004 = P15_92131; ({ const Value t213005[] = {({ const Value t213006[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box6_4082, undefined, t213006, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t213004, NM(196), SITE(137130), t213005, uint32_t(2)); }); });
(void)({ const Value t213007 = P15_92131; ({ const Value t213008[] = {({ const Value t213009[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box6_4082, undefined, t213009, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t213007, NM(196), SITE(137131), t213008, uint32_t(3)); }); });
(void)({ const Value t213010 = P15_92131; ({ const Value t213011[] = {({ const Value t213012[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box6_4082, undefined, t213012, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t213010, NM(196), SITE(137132), t213011, uint32_t(2)); }); });
(void)({ const Value t213013 = P15_92131; ({ const Value t213014[] = {({ const Value t213015[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box6_4082, undefined, t213015, uint32_t(5)); }), TX(45), Value(0.9)}; invoke(t213013, NM(196), SITE(137133), t213014, uint32_t(3)); }); });
(void)({ const Value t213016 = P15_92131; ({ const Value t213017[] = {({ const Value t213018[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4082, undefined, t213018, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t213016, NM(196), SITE(137134), t213017, uint32_t(2)); }); });
(void)({ const Value t213019 = P15_92131; ({ const Value t213020[] = {({ const Value t213021[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4082, undefined, t213021, uint32_t(5)); }), Value(0.35), TX(2577), Value(0.5)}; invoke(t213019, NM(198), SITE(137135), t213020, uint32_t(4)); }); });
(void)({ const Value t213022 = P15_92131; ({ const Value t213023[] = {({ const Value t213024[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4082, undefined, t213024, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t213022, NM(196), SITE(137136), t213023, uint32_t(2)); }); });
(void)({ const Value t213025 = P15_92131; ({ const Value t213026[] = {({ const Value t213027[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4082, undefined, t213027, uint32_t(5)); }), Value(0.35), TX(2577), Value(0.5)}; invoke(t213025, NM(198), SITE(137137), t213026, uint32_t(4)); }); });
(void)({ const Value t213028[] = {P15_92131, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent3_4090, undefined, t213028, uint32_t(7)); });
return undefined;
}
// rear 127591
Value w15604(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92230 = c[0]; 
Value c2_92231 = ({ const Value t214125[] = {P15_92230}; call(G.under8_4105, undefined, t214125, uint32_t(1)); });
(void)({ const Value t214126 = P15_92230; ({ const Value t214127[] = {TX(10905), Value(1.8), TX(1477), Value(1.0)}; invoke(t214126, NM(1855), SITE(137498), t214127, uint32_t(4)); }); });
(void)({ const Value t214128 = P15_92230; ({ const Value t214129[] = {({ const Value t214130[] = {TX(10906)}; call(G.shut_4079, undefined, t214130, uint32_t(1)); }), TX(1477)}; invoke(t214128, NM(121), SITE(137499), t214129, uint32_t(2)); }); });
(void)({ const Value t214131 = P15_92230; ({ const Value t214132[] = {({ const Value t214133[] = {TX(10907)}; call(G.shut_4079, undefined, t214133, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t214131, NM(1856), SITE(137500), t214132, uint32_t(4)); }); });
(void)({ const Value t214134[] = {P15_92230, TX(10908), Value(3.2), TX(1477), Value(0.1)}; call(G.tube6_4103, undefined, t214134, uint32_t(5)); });
Value l_92232 = ({ const Value t214135[] = {TX(10909)}; call(G.half2_4077, undefined, t214135, uint32_t(1)); });
(void)({ const Value t214136 = P15_92230; ({ const Value t214137[] = {l_92232, c2_92231}; invoke(t214136, NM(196), SITE(137501), t214137, uint32_t(2)); }); });
(void)({ const Value t214138 = P15_92230; ({ const Value t214139[] = {l_92232, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.5), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t214138, NM(251), SITE(137502), t214139, uint32_t(4)); }); });
Value u_92233 = ({ const Value t214140[] = {TX(10910)}; call(G.half2_4077, undefined, t214140, uint32_t(1)); });
(void)({ const Value t214141 = P15_92230; ({ const Value t214142[] = {u_92233}; invoke(t214141, NM(196), SITE(137503), t214142, uint32_t(1)); }); });
(void)({ const Value t214143 = P15_92230; ({ const Value t214144[] = {u_92233, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(1.0), TX(1816), Value(0.0)})})}; invoke(t214143, NM(251), SITE(137504), t214144, uint32_t(4)); }); });
(void)({ const Value t214145 = P15_92230; ({ const Value t214146[] = {({ const Value t214147[] = {TX(10911)}; call(G.half2_4077, undefined, t214147, uint32_t(1)); }), TX(1477), Value(0.9)}; invoke(t214145, NM(196), SITE(137505), t214146, uint32_t(3)); }); });
(void)({ const Value t214148[] = {P15_92230, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_4097}; call(G.limb4_4095, undefined, t214148, uint32_t(3)); });
(void)({ const Value t214149[] = {P15_92230, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_4095, undefined, t214149, uint32_t(2)); });
(void)({ const Value t214150[] = {P15_92230, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_4095, undefined, t214150, uint32_t(2)); });
(void)({ const Value t214151[] = {P15_92230, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_4097}; call(G.limb4_4095, undefined, t214151, uint32_t(3)); });
(void)({ const Value t214152[] = {P15_92230, Value(122.4)}; call(G.hat2_4098, undefined, t214152, uint32_t(2)); });
(void)({ const Value t214153[] = {P15_92230, ({ const Value t214154[] = {TX(10912)}; call(G.half2_4077, undefined, t214154, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_4096, undefined, t214153, uint32_t(4)); });
(void)({ const Value t214155 = P15_92230; ({ const Value t214156[] = {({ const Value t214157[] = {TX(10913)}; call(G.half2_4077, undefined, t214157, uint32_t(1)); }), TX(1477)}; invoke(t214155, NM(196), SITE(137506), t214156, uint32_t(2)); }); });
(void)({ const Value t214158 = P15_92230; ({ const Value t214159[] = {({ const Value t214160[] = {TX(10914)}; call(G.shut_4079, undefined, t214160, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t214158, NM(121), SITE(137507), t214159, uint32_t(2)); }); });
(void)({ const Value t214161 = P15_92230; ({ const Value t214162[] = {({ const Value t214163[] = {TX(10914)}; call(G.shut_4079, undefined, t214163, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t214161, NM(1855), SITE(137508), t214162, uint32_t(4)); }); });
(void)({ const Value t214164 = P15_92230; ({ const Value t214165[] = {({ const Value t214166[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov2_4081, undefined, t214166, uint32_t(3)); }), TX(2576)}; invoke(t214164, NM(121), SITE(137509), t214165, uint32_t(2)); }); });
(void)({ const Value t214167 = P15_92230; ({ const Value t214168[] = {({ const Value t214169[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box6_4082, undefined, t214169, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t214167, NM(196), SITE(137510), t214168, uint32_t(2)); }); });
Value e_92234 = ({ const Value t214170[] = {TX(10915)}; call(G.shut_4079, undefined, t214170, uint32_t(1)); });
(void)({ const Value t214171 = P15_92230; ({ const Value t214172[] = {e_92234, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t214171, NM(196), SITE(137511), t214172, uint32_t(2)); }); });
(void)({ const Value t214173 = P15_92230; ({ const Value t214174[] = {e_92234, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.6), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t214173, NM(251), SITE(137512), t214174, uint32_t(4)); }); });
(void)({ const Value t214175 = P15_92230; ({ const Value t214176[] = {e_92234, Value(0.4), TX(1477), Value(0.7)}; invoke(t214175, NM(198), SITE(137513), t214176, uint32_t(4)); }); });
(void)({ const Value t214177 = P15_92230; ({ const Value t214178[] = {({ const Value t214179[] = {TX(10916)}; call(G.shut_4079, undefined, t214179, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t214177, NM(196), SITE(137514), t214178, uint32_t(2)); }); });
(void)({ const Value t214180 = P15_92230; ({ const Value t214181[] = {({ const Value t214182[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov2_4081, undefined, t214182, uint32_t(3)); }), TX(2576)}; invoke(t214180, NM(196), SITE(137515), t214181, uint32_t(2)); }); });
(void)({ const Value t214183 = P15_92230; ({ const Value t214184[] = {({ const Value t214185[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov2_4081, undefined, t214185, uint32_t(3)); }), TX(1477)}; invoke(t214183, NM(196), SITE(137516), t214184, uint32_t(2)); }); });
(void)({ const Value t214186[] = {P15_92230, Value(32.0), Value(19.0)}; call(G.tread_4102, undefined, t214186, uint32_t(3)); });
(void)({ const Value t214187 = P15_92230; ({ const Value t214188[] = {({ const Value t214189[] = {TX(10917)}; call(G.half2_4077, undefined, t214189, uint32_t(1)); }), TX(1477)}; invoke(t214187, NM(196), SITE(137517), t214188, uint32_t(2)); }); });
(void)({ const Value t214190 = P15_92230; ({ const Value t214191[] = {TX(10918), Value(1.3), TX(1477), Value(1.0)}; invoke(t214190, NM(1855), SITE(137518), t214191, uint32_t(4)); }); });
(void)({ const Value t214192 = P15_92230; ({ const Value t214193[] = {({ const Value t214194[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov2_4081, undefined, t214194, uint32_t(4)); }), TX(1477)}; invoke(t214192, NM(121), SITE(137519), t214193, uint32_t(2)); }); });
(void)({ const Value t214195 = P15_92230; ({ const Value t214196[] = {TX(1905), ({ const Value t214197[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov2_4081, undefined, t214197, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t214195, NM(272), SITE(137520), t214196, uint32_t(3)); }); });
(void)({ const Value t214198 = P15_92230; ({ const Value t214199[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t214198, NM(600), SITE(137521), t214199, uint32_t(4)); }); });
(void)({ const Value t214200 = P15_92230; ({ const Value t214201[] = {({ const Value t214202[] = {TX(10919)}; call(G.half2_4077, undefined, t214202, uint32_t(1)); }), TX(10860)}; invoke(t214200, NM(196), SITE(137522), t214201, uint32_t(2)); }); });
Value t_92235 = ({ const Value t214203[] = {TX(10920)}; call(G.half2_4077, undefined, t214203, uint32_t(1)); });
(void)({ const Value t214204 = P15_92230; ({ const Value t214205[] = {t_92235}; invoke(t214204, NM(196), SITE(137523), t214205, uint32_t(1)); }); });
(void)({ const Value t214206 = P15_92230; ({ const Value t214207[] = {t_92235, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.5), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.8)})})}; invoke(t214206, NM(251), SITE(137524), t214207, uint32_t(4)); }); });
(void)({ const Value t214208 = P15_92230; ({ const Value t214209[] = {t_92235, Value(0.4), TX(2550), Value(0.7)}; invoke(t214208, NM(198), SITE(137525), t214209, uint32_t(4)); }); });
(void)({ const Value t214210 = P15_92230; ({ const Value t214211[] = {({ const Value t214212[] = {TX(10921)}; call(G.half2_4077, undefined, t214212, uint32_t(1)); }), TX(1477)}; invoke(t214210, NM(196), SITE(137526), t214211, uint32_t(2)); }); });
(void)({ const Value t214213 = P15_92230; ({ const Value t214214[] = {TX(46), ({ const Value t214215[] = {TX(10922)}; call(G.shut_4079, undefined, t214215, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t214213, NM(272), SITE(137527), t214214, uint32_t(3)); }); });
(void)({ const Value t214216 = P15_92230; ({ const Value t214217[] = {({ const Value t214218[] = {TX(10923)}; call(G.arch2_4078, undefined, t214218, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.5)}; invoke(t214216, NM(198), SITE(137528), t214217, uint32_t(4)); }); });
return undefined;
}
// one7 129653
Value w15703(const Call& c) { (void)c;     Value P15_92777 = c[0]; Value kind3_92778 = c[1]; Value d_92779 = c[2]; Value col_92780 = c[3]; Value t217634 = c[4]; if (t217634.undef()) t217634 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow4_92781 = t217634; 
Value v_92782 = (equal(get(get(P15_92777, NM(137), SITE(138858)), NM(219), SITE(138859)), TX(8933)) ? Value(1.0) : ({ const Value t217638 = ({ Value t217636; t217636 = ({ const Value t217637 = get(get(P15_92777, NM(137), SITE(138856)), NM(219), SITE(138857)); if (t217637.none()) goto L217635; element(t217637, kind3_92778); }); L217635: t217636; }); truthy(t217638) ? t217638 : Value(0.0); }));
(void)({ const Value t217639 = P15_92777; ({ const Value t217640[] = {d_92779, col_92780}; invoke(t217639, NM(196), SITE(138860), t217640, uint32_t(2)); }); });
(void)({ const Value t217641 = P15_92777; ({ const Value t217642[] = {d_92779, Value(0.35), TX(1477), Value(0.55)}; invoke(t217641, NM(198), SITE(138861), t217642, uint32_t(4)); }); });
if (less(v_92782, Value(0.01), 1)) {
{
(void)({ const Value t217643 = P15_92777; ({ const Value t217644[] = {d_92779, glow4_92781, v_92782}; invoke(t217643, NM(196), SITE(138862), t217644, uint32_t(3)); }); });
(void)({ const Value t217645 = P15_92777; ({ const Value t217646[] = {d_92779, TX(1628), Value((0.3 * num(v_92782)))}; invoke(t217645, NM(196), SITE(138863), t217646, uint32_t(3)); }); });
}
}
return undefined;
}
// function 131040
Value w15758(const Call& c) { (void)c;   Box* x_93097 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_93098 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t220145 = listOf(c[0]); Value a3_93100 = element(t220145, 0.0); Value b_93101 = element(t220145, 1.0); 
return glue({({ const Value t220146 = add(x_93097->v, a3_93100); ({ const Value t220147[] = {Value(1.0)}; invoke(t220146, NM(189), SITE(139822), t220147, uint32_t(1)); }); }), TX(1), ({ const Value t220148 = add(y_93098->v, b_93101); ({ const Value t220149[] = {Value(1.0)}; invoke(t220148, NM(189), SITE(139823), t220149, uint32_t(1)); }); })});
}
// bulb 134339
Value w15877(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93930 = c[0]; Value x_93931 = c[1]; Value y_93932 = c[2]; Value r_93933 = c[3]; Value c2_93934 = c[4]; 
(void)({ const Value t226076 = P15_93930; ({ const Value t226077[] = {({ const Value t226078[] = {x_93931, y_93932, add(r_93933, Value(0.7))}; call(G.ov2_4081, undefined, t226078, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t226076, NM(196), SITE(142006), t226077, uint32_t(2)); }); });
(void)({ const Value t226079 = P15_93930; ({ const Value t226080[] = {({ const Value t226081[] = {x_93931, y_93932, add(r_93933, Value(0.5))}; call(G.ov2_4081, undefined, t226081, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t226079, NM(198), SITE(142007), t226080, uint32_t(4)); }); });
(void)({ const Value t226082 = P15_93930; ({ const Value t226083[] = {({ const Value t226084[] = {x_93931, y_93932, r_93933}; call(G.ov2_4081, undefined, t226084, uint32_t(3)); }), Value((num(y_93932) - num(r_93933))), add(y_93932, r_93933), listed({listed({Value(0.0), ({ const Value t226085 = c2_93934; ({ const Value t226086[] = {Value(function(w15878, "", 1, {}, 2))}; invoke(t226085, NM(16), SITE(142008), t226086, uint32_t(1)); }); })}), listed({Value(0.7), c2_93934}), listed({Value(1.0), ({ const Value t226087 = c2_93934; ({ const Value t226088[] = {Value(function(w15879, "", 1, {}, 2))}; invoke(t226087, NM(16), SITE(142009), t226088, uint32_t(1)); }); })})})}; invoke(t226082, NM(251), SITE(142010), t226083, uint32_t(4)); }); });
(void)({ const Value t226089 = P15_93930; ({ const Value t226090[] = {({ const Value t226091[] = {Value((num(x_93931) - (num(r_93933) * 0.3))), add(y_93932, Value((num(r_93933) * 0.4))), Value((num(r_93933) * 0.28))}; call(G.ov2_4081, undefined, t226091, uint32_t(3)); }), TX(1628), Value(0.5)}; invoke(t226089, NM(196), SITE(142011), t226090, uint32_t(3)); }); });
return undefined;
}
// jets 135052
Value w15919(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94207 = c[0]; Value x_94208 = c[1]; Value y_94209 = c[2]; 
return ({ const Value t227394 = P15_94207; ({ const Value t227395[] = {({ const Value t227396[] = {Value((num(x_94208) - 1.4)), Value((num(y_94209) - 0.8)), add(x_94208, Value(1.4)), add(y_94209, Value(0.8)), Value(0.5)}; call(G.box8_4257, undefined, t227396, uint32_t(5)); }), TX(1477), Value(0.95)}; invoke(t227394, NM(121), SITE(142496), t227395, uint32_t(3)); }); });
}
// draw 135232
Value w15944(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94337 = c[0]; Value L3_94338 = c[1]; Value X_94339 = c[2]; 
Value q2_94340 = ({ const Value t227703[] = {Value((num(L3_94338) * 0.5))}; call(X_94339, undefined, t227703, uint32_t(1)); }); double y_94341 = (num(L3_94338) * 0.34);
for (Walk t227704(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t227704.next();) { Value e_94342 = t227704.now();
(void)({ const Value t227705[] = {P15_94337, Value((num(e_94342) * 24.0)), Value(y_94341), Value((y_94341 + (num(L3_94338) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_4256, undefined, t227705, uint32_t(7)); });
}
(void)({ const Value t227706[] = {P15_94337, Value((num(q2_94340) * 0.86)), Value((num(q2_94340) * 0.84)), Value(0.0), add(L3_94338, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2135), {Value(3.0)})}; call(G.wing2_4249, undefined, t227706, uint32_t(8)); });
(void)({ const Value t227707[] = {P15_94337, glue({TX(1694), ({ const Value t227708[] = {Value((num(q2_94340) * 0.74))}; call(G.N5_4247, undefined, t227708, uint32_t(1)); }), TX(8935), ({ const Value t227709[] = {Value((num(q2_94340) * 0.62))}; call(G.N5_4247, undefined, t227709, uint32_t(1)); }), TX(1), ({ const Value t227710[] = {Value((num(L3_94338) - 12.0))}; call(G.N5_4247, undefined, t227710, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_4253, undefined, t227707, uint32_t(4)); });
(void)({ const Value t227711[] = {P15_94337, Value((num(q2_94340) * 0.44)), Value((num(q2_94340) * 0.8)), Value((num(L3_94338) * 0.7)), Value((num(L3_94338) * 0.9))}; call(G.lid4_4258, undefined, t227711, uint32_t(5)); });
return undefined;
}
// constructor 135586
Value w15993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94562 = c[0]; 
(void)({ const Value t228181 = t_94562; set(self, NM(147), t228181, SITE(142605)); t228181; });
(void)({ const Value t228182 = Value(object()); set(self, NM(3319), t228182, SITE(142606)); t228182; });
(void)({ const Value t228183 = Value(array()); set(self, NM(74), t228183, SITE(142607)); t228183; });
Value c2_94563 = get(t_94562, NM(154), SITE(142608)); double w_94564 = std::floor((num(get(t_94562, NM(631), SITE(142609))) / 34.0)); double h4_94565 = std::floor((num(get(t_94562, NM(631), SITE(142610))) * 0.017)); double y_94566 = ((num(get(t_94562, NM(631), SITE(142611))) - h4_94565) - 1.0);
(void)({ const Value t228184 = c2_94563; invoke(t228184, NM(31), SITE(142612), nullptr, uint32_t(0)); });
(void)({ const Value t228185 = c2_94563; ({ const Value t228186[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t228185, NM(1069), SITE(142613), t228186, uint32_t(6)); }); });
(void)({ const Value t228189 = ({ const Value t228187 = global(NM(50), SITE(142614)); ({ const Value t228188[] = {G.TONES_4275}; invoke(t228187, NM(458), SITE(142615), t228188, uint32_t(1)); }); }); ({ const Value t228190[] = {Value(function(w15994, "", 2, {t_94562, Value(w_94564), c2_94563, Value(y_94566), Value(h4_94565), self}, 2))}; invoke(t228189, NM(21), SITE(142616), t228190, uint32_t(1)); }); });
(void)({ const Value t228191 = c2_94563; invoke(t228191, NM(38), SITE(142617), nullptr, uint32_t(0)); });
return self;
}
// done 136329
Value w16095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_94939 = c[0]; Value t229092 = c[1]; if (t229092.undef()) t229092 = Value(260.0); Value far7_94940 = t229092; 
{ double k_94941 = std::floor(((num(s2_94939) - 30.0) / 100.0));
for (; ({ double t229094 = k_94941; (t229094 < std::floor((num(add(s2_94939, far7_94940)) / 100.0))); }); (k_94941 = (k_94941 + 1.0))) {
{
Value q2_94942 = ({ const Value t229095 = get(self, NM(212), SITE(143444)); ({ const Value t229096[] = {Value(k_94941)}; invoke(t229095, NM(191), SITE(143445), t229096, uint32_t(1)); }); });
if (!truthy(q2_94942)) {
return Value(false);
}
double n3_94943 = 0.0;
for (Walk t229097(get(q2_94942, NM(456), SITE(143446))); t229097.next();) { Value i_94944 = t229097.now();
if (!equal(i_94944, ({ 0.0; undefined; }))) {
(n3_94943 = (n3_94943 + 1.0));
}
}
if (({ double t229099 = n3_94943; less(Value(t229099), ({ const Value t229098 = get(q2_94942, NM(140), SITE(143447)); truthy(t229098) ? t229098 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// veils 136991
Value w16179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_95419 = c[0]; Value wide4_95420 = c[1]; Value O2_95421 = c[2]; 
Value gl_95422 = get(self, NM(327), SITE(144170)); Value g_95423 = get(gl_95422, NM(251), SITE(144171));
bool any2_95424 = false;
for (Walk t230041(listed({({ const Value t230043 = ({ Arr* t230042 = array(1); spread(t230042, wide4_95420); Value{t230042}; }); ({ const Value t230044[] = {Value(function(w16180, "", 2, {}, 2))}; invoke(t230043, NM(67), SITE(144172), t230044, uint32_t(1)); }); }), near13_95419})); t230041.next();) { Value l_95427 = t230041.now();
for (Walk t230045(l_95427); t230045.next();) { Value q2_95428 = t230045.now();
for (Walk t230046(get(q2_95428, NM(456), SITE(144173))); t230046.next();) { Value i_95429 = t230046.now();
if (truthy(({ const Value t230050 = ({ Value t230048; t230048 = ({ const Value t230049 = i_95429; if (t230049.none()) goto L230047; get(t230049, NM(250), SITE(144174)); }); L230047: t230048; }); !truthy(t230050) ? t230050 : Value(equal(get(get(i_95429, NM(250), SITE(144175)), NM(56), SITE(144176)), TX(2423))); }))) {
{
if (!any2_95424) {
{
(void)(any2_95424 = true);
(void)({ const Value t230051 = gl_95422; ({ const Value t230052[] = {TX(2423)}; invoke(t230051, NM(625), SITE(144177), t230052, uint32_t(1)); }); });
(void)({ const Value t230053 = g_95423; ({ const Value t230054[] = {Value(false)}; invoke(t230053, NM(1728), SITE(144178), t230054, uint32_t(1)); }); });
}
}
Value k_95430 = ({ const Value t230055 = get(q2_95428, NM(1836), SITE(144179)); !t230055.none() ? t230055 : Value(1.0); });
if ((!equal(l_95427, near13_95419) && less(k_95430, Value(0.0), 0))) {
continue;
}
(void)({ k_95430; undefined; });
(void)({ const Value t230056 = gl_95422; ({ const Value t230057[] = {TX(351), ({ const Value t230058[] = {q2_95428}; call(O2_95421, undefined, t230058, uint32_t(1)); })}; invoke(t230056, NM(194), SITE(144180), t230057, uint32_t(2)); }); });
(void)({ const Value t230059 = gl_95422; ({ const Value t230060[] = {get(i_95429, NM(250), SITE(144181))}; invoke(t230059, NM(322), SITE(144182), t230060, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(74), SITE(144183)), SITE(144184)))) {
{
Value n3_95431 = ({ const Value t230061 = self; invoke(t230061, NM(1610), SITE(144185), nullptr, uint32_t(0)); });
if (truthy(n3_95431)) {
{
if (!any2_95424) {
{
(void)(any2_95424 = true);
(void)({ const Value t230062 = gl_95422; ({ const Value t230063[] = {TX(2423)}; invoke(t230062, NM(625), SITE(144186), t230063, uint32_t(1)); }); });
(void)({ const Value t230064 = g_95423; ({ const Value t230065[] = {Value(false)}; invoke(t230064, NM(1728), SITE(144187), t230065, uint32_t(1)); }); });
}
}
(void)({ const Value t230066 = gl_95422; ({ const Value t230067[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t230066, NM(194), SITE(144188), t230067, uint32_t(2)); }); });
(void)({ const Value t230068 = gl_95422; ({ const Value t230069[] = {TX(2423), get(self, NM(1011), SITE(144189)), n3_95431}; invoke(t230068, NM(818), SITE(144190), t230069, uint32_t(3)); }); });
}
}
}
}
if (any2_95424) {
(void)({ const Value t230070 = g_95423; ({ const Value t230071[] = {Value(true)}; invoke(t230070, NM(1728), SITE(144191), t230071, uint32_t(1)); }); });
}
return undefined;
}
// tall 138459
Value w16275(const Call& c) { Globals& G = *now_; (void)c;     Value o_96084 = c[0]; 
return (truthy(get(o_96084, NM(1419), SITE(145803))) ? ({ const Value t231860 = ({ Value t231857; t231857 = ({ const Value t231859 = ({ Value t231858 = G.ART_1499; element(t231858, get(o_96084, NM(158), SITE(145793))); }); if (t231859.none()) goto L231856; get(t231859, NM(40), SITE(145794)); }); L231856: t231857; }); truthy(t231860) ? t231860 : Value(1.3); }) : Value((truthy(({ const Value t231866 = regex(TX(13554), ""); ({ const Value t231867[] = {get(o_96084, NM(158), SITE(145801))}; invoke(t231866, NM(225), SITE(145802), t231867, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t231865 = get(o_96084, NM(620), SITE(145799)); !truthy(t231865) ? t231865 : Value(less(get(o_96084, NM(58), SITE(145800)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t231863 = regex(TX(13553), ""); ({ const Value t231864[] = {get(o_96084, NM(158), SITE(145797))}; invoke(t231863, NM(225), SITE(145798), t231864, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t231861 = regex(TX(13552), ""); ({ const Value t231862[] = {get(o_96084, NM(158), SITE(145795))}; invoke(t231861, NM(225), SITE(145796), t231862, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// function 141642
Value w16546(const Call& c) { (void)c;     Value q2_97388 = c[0]; 
return Value((({ Value t236359 = element(q2_97388, 1.0); (num(t236359) - num(element(q2_97388, 0.0))); }) < 16.0));
}
// state 141695
Value w16558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// ease9 142524
Value w16627(const Call& c) { (void)c;     Value x_97787 = c[0]; 
return Value((less(x_97787, Value(0.0), 2) ? 0.0 : (less(x_97787, Value(1.0), 3) ? 1.0 : ({ double t237305 = (num(x_97787) * num(x_97787)); (t237305 * (3.0 - (2.0 * num(x_97787)))); }))));
}
// next 142903
Value w16678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t237643 = get(self, NM(137), SITE(149792)); ({ const Value t237644[] = {get(self, NM(77), SITE(149793))}; invoke(t237643, NM(194), SITE(149794), t237644, uint32_t(1)); }); });
(void)({ const Value t237645 = get(self, NM(7), SITE(149795)); set(self, NM(237), t237645, SITE(149796)); t237645; });
(void)({ const Value t237646 = get(self, NM(674), SITE(149797)); set(self, NM(3486), t237646, SITE(149798)); t237646; });
({ const Value t237647 = self; const Value t237649 = get(t237647, NM(158), SITE(149799)); const double t237650 = (num(t237649) + 1.0); set(t237647, NM(158), Value(t237650), SITE(149800)); t237650; });
(void)({ const double t237651 = 0.0; set(self, NM(147), Value(t237651), SITE(149801)); t237651; });
Value p_97929 = ({ const Value t237653 = ({ Value t237652 = get(self, NM(581), SITE(149802)); element(t237652, get(self, NM(158), SITE(149803))); }); set(self, NM(236), t237653, SITE(149804)); t237653; });
if (truthy(({ const Value t237654 = p_97929; !truthy(t237654) ? t237654 : Value(equal(get(p_97929, NM(945), SITE(149805)), TX(66))); }))) {
(void)({ const Value t237655 = self; ({ const Value t237656[] = {p_97929}; invoke(t237655, NM(463), SITE(149806), t237656, uint32_t(1)); }); });
}
return undefined;
}
// suit 143683
Value w16722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t238328 = object(2); copyInto(t238328, get(G.LOOKS4_4571, NM(1131), SITE(150464))); copyInto(t238328, ({ const Value t238329[] = {get(self, NM(135), SITE(150465)), ({ const Value t238334 = get(self, NM(1654), SITE(150466)); truthy(t238334) ? t238334 : ({ Value t238331; t238331 = ({ const Value t238333 = ({ const Value t238332[] = {get(self, NM(936), SITE(150467))}; call(G.worn_1452, undefined, t238332, uint32_t(1)); }); if (t238333.none()) goto L238330; get(t238333, NM(154), SITE(150468)); }); L238330: t238331; }); })}; call(G.dress_1518, undefined, t238329, uint32_t(2)); })); Value{t238328}; });
}
// shape10 146235
Value w16906(const Call& c) { (void)c;     Value i_99533 = c[0]; 
return i_99533;
}
// function 146717
Value w16941(const Call& c) { (void)c;   const Value air_99743 = c.fn->held_()[0]; const Value x_99736 = c.fn->held_()[1]; const Value FIN_99740 = c.fn->held_()[2]; const Value end_99739 = c.fn->held_()[3]; const double P15_99745 = num(c.fn->held_()[4]); const double W9_99746 = num(c.fn->held_()[5]);  Value y_99757 = c[0]; Value l_99758 = c[1]; 
(void)({ const Value t243254 = (truthy(air_99743) ? TX(13930) : TX(376)); set(x_99736, NM(25), t243254, SITE(154930)); t243254; });
(void)({ const Value t243255 = x_99736; ({ const Value t243256[] = {Value(f16939(Value(0.0), P15_99745, FIN_99740, end_99739, W9_99746)), y_99757, Value(({ double t243257 = f16939(FIN_99740, P15_99745, FIN_99740, end_99739, W9_99746); (t243257 - f16939(Value(0.0), P15_99745, FIN_99740, end_99739, W9_99746)); })), Value(1.0)}; invoke(t243255, NM(44), SITE(154931), t243256, uint32_t(4)); }); });
{ double p_99759 = f16939(FIN_99740, P15_99745, FIN_99740, end_99739, W9_99746);
for (; ({ double t243259 = p_99759; (t243259 < f16939(end_99739, P15_99745, FIN_99740, end_99739, W9_99746)); }); (void)(p_99759 = (p_99759 + 7.0))) {
(void)({ const Value t243260 = x_99736; ({ const Value t243261[] = {Value(p_99759), y_99757, Value(3.0), Value(1.0)}; invoke(t243260, NM(44), SITE(154932), t243261, uint32_t(4)); }); });
} }
return undefined;
}
// function 147171
Value w17001(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_99882 = c.fn->held_()[0]; const Value cars6_99881 = c.fn->held_()[1];  Value e_99885 = c[0]; 
Value d_99886 = get(e_99885, NM(659), SITE(155234));
if ((({ Value t243589 = get(d_99886, NM(135), SITE(155235)); !equal(t243589, get(self, NM(135), SITE(155236))); }) || ({ Value t243590 = get(d_99886, NM(208), SITE(155237)); !equal(t243590, get(self, NM(208), SITE(155238))); }))) {
return undefined;
}
if (truthy(get(d_99886, NM(885), SITE(155239)))) {
{
(void)({ const Value t243591 = store5_99882; ({ const Value t243592[] = {add(TX(13960), get(d_99886, NM(135), SITE(155240))), made(SHAPE(2314), {get(d_99886, NM(208), SITE(155241)), get(d_99886, NM(1987), SITE(155242))})}; invoke(t243591, NM(194), SITE(155243), t243592, uint32_t(2)); }); });
(void)({ const Value t243593 = null; set(self, NM(818), t243593, SITE(155244)); t243593; });
(void)({ const Value t243594 = get(self, NM(3602), SITE(155245)); invoke(t243594, NM(3628), SITE(155246), nullptr, uint32_t(0)); });
(void)({ const Value t243595 = self; invoke(t243595, NM(3627), SITE(155247), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_99886, NM(1987), SITE(155248)), NM(0), SITE(155249)), SITE(155250)), Value(1.0), 1)) {
{
(void)({ const Value t243596 = get(d_99886, NM(1987), SITE(155251)); set(self, NM(818), t243596, SITE(155252)); t243596; });
(void)({ const Value t243597 = get(self, NM(501), SITE(155253)); ({ const Value t243598[] = {({ const Value t243599 = self; invoke(t243599, NM(957), SITE(155254), nullptr, uint32_t(0)); }), get(element(cars6_99881, get(d_99886, NM(135), SITE(155255))), NM(1987), SITE(155256)), get(d_99886, NM(1987), SITE(155257))}; invoke(t243597, NM(194), SITE(155258), t243598, uint32_t(3)); }); });
}
}
}
return undefined;
}
// open 147283
Value w17016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99928 = c[0]; 
(void)({ const Value t243676 = i_99928; set(self, NM(135), t243676, SITE(155322)); t243676; });
const Value t243677 = get(self, NM(3602), SITE(155323)); needObject(t243677); Value cars6_99929 = get(t243677, NM(1417), SITE(155324)); Value best2_99930 = get(t243677, NM(2070), SITE(155325));
Value by3_99931 = ({ const Value t243678 = get(get(self, NM(3602), SITE(155326)), NM(1543), SITE(155327)); ({ const Value t243679[] = {TX(13959), TX(2754)}; invoke(t243678, NM(191), SITE(155328), t243679, uint32_t(2)); }); });
(void)({ Value t243695 = get(self, NM(74), SITE(155335)); ({ const Value t243694 = ({ Value t243693 = glue({TX(13967), ({ const Value t243682 = ({ const Value t243680 = G.SORTS_4649; ({ const Value t243681[] = {Value(function(w17017, "", 1, {by3_99931}, 2))}; invoke(t243680, NM(16), SITE(155329), t243681, uint32_t(1)); }); }); ({ const Value t243683[] = {TX(2)}; invoke(t243682, NM(17), SITE(155330), t243683, uint32_t(1)); }); }), TX(2740)}); add(t243693, ({ const Value t243691 = ({ const Value t243689 = f5042(({ const Value t243688 = ({ Value t243685; t243685 = ({ const Value t243686 = get(self, NM(3602), SITE(155331)); const Value t243687 = get(t243686, NM(74), SITE(155332)); if (t243687.none()) goto L243684; call(t243687, t243686, nullptr, uint32_t(0)); }); L243684: t243685; }); truthy(t243688) ? t243688 : cars6_99929; }), by3_99931); ({ const Value t243690[] = {Value(function(w17018, "", 1, {best2_99930, i_99928, self}, 2))}; invoke(t243689, NM(16), SITE(155333), t243690, uint32_t(1)); }); }); ({ const Value t243692[] = {TX(2)}; invoke(t243691, NM(17), SITE(155334), t243692, uint32_t(1)); }); })); }); set(t243695, NM(2407), t243694, SITE(155336)); t243694; }); });
(void)({ const Value t243698 = ({ const Value t243696 = get(self, NM(74), SITE(155337)); ({ const Value t243697[] = {TX(13968)}; invoke(t243696, NM(2428), SITE(155338), t243697, uint32_t(1)); }); }); ({ const Value t243699[] = {Value(function(w17020, "", 1, {i_99928}, 2))}; invoke(t243698, NM(21), SITE(155339), t243699, uint32_t(1)); }); });
(void)({ const Value t243700 = G.U_21; ({ const Value t243701[] = {null, element(cars6_99929, i_99928)}; invoke(t243700, NM(194), SITE(155340), t243701, uint32_t(2)); }); });
(void)({ Value t243703; t243703 = ({ const Value t243706 = ({ const Value t243704 = get(self, NM(74), SITE(155341)); ({ const Value t243705[] = {TX(13969)}; invoke(t243704, NM(2425), SITE(155342), t243705, uint32_t(1)); }); }); if (t243706.none()) goto L243702; ({ const Value t243707[] = {made(SHAPE(2316), {TX(13970), TX(11)})}; invoke(t243706, NM(3633), SITE(155343), t243707, uint32_t(1)); }); }); L243702: t243703; });
Value c2_99932 = element(cars6_99929, i_99928); Value s2_99933 = get(c2_99932, NM(1196), SITE(155344)); Value t_99934 = ({ const Value t243710 = ({ const Value t243708 = get(self, NM(3602), SITE(155345)); ({ const Value t243709[] = {i_99928}; invoke(t243708, NM(3634), SITE(155346), t243709, uint32_t(1)); }); }); set(self, NM(147), t243710, SITE(155347)); t243710; }); Value b_99935 = ({ const Value t243711[] = {i_99928}; call(best2_99930, undefined, t243711, uint32_t(1)); }); bool na_99936 = equal(get(s2_99933, NM(2084), SITE(155348)), TX(927));
Value open11_99937 = get(get(get(get(self, NM(3602), SITE(155349)), NM(3626), SITE(155350)), NM(2383), SITE(155351)), NM(2180), SITE(155352)); Value fuel2_99938 = get(get(get(get(self, NM(3602), SITE(155353)), NM(3626), SITE(155354)), NM(2383), SITE(155355)), NM(457), SITE(155356));
(void)({ Value t243778 = get(self, NM(107), SITE(155429)); ({ const Value t243777 = glue({TX(13971), ({ const Value t243714 = ({ const Value t243712 = element(G.PAINTS_1441, i_99928); ({ const Value t243713[] = {Value(function(w17022, "", 2, {i_99928}, 2))}; invoke(t243712, NM(16), SITE(155357), t243713, uint32_t(1)); }); }); ({ const Value t243715[] = {TX(2)}; invoke(t243714, NM(17), SITE(155358), t243715, uint32_t(1)); }); }), TX(13972), ({ const Value t243716[] = {get(({ const Value t243717[] = {i_99928}; call(G.worn_1452, undefined, t243717, uint32_t(1)); }), NM(140), SITE(155359))}; call(G.h_4670, undefined, t243716, uint32_t(1)); }), TX(13973), ({ const Value t243718[] = {({ const Value t243719[] = {c2_99932}; call(G.called_4669, undefined, t243719, uint32_t(1)); })}; call(G.h_4670, undefined, t243718, uint32_t(1)); }), TX(13974), ({ const Value t243720[] = {({ const Value t243721[] = {c2_99932}; call(G.called_4669, undefined, t243721, uint32_t(1)); })}; call(G.h_4670, undefined, t243720, uint32_t(1)); }), TX(13975), (truthy(({ const Value t243723[] = {i_99928}; call(G.own7_4668, undefined, t243723, uint32_t(1)); })) ? glue({TX(13976), ({ const Value t243722[] = {get(s2_99933, NM(64), SITE(155360))}; call(G.h_4670, undefined, t243722, uint32_t(1)); }), TX(13977)}) : TX(2)), ({ const Value t243724[] = {get(s2_99933, NM(1893), SITE(155361))}; call(G.h_4670, undefined, t243724, uint32_t(1)); }), TX(2695), (truthy(({ const Value t243725[] = {i_99928}; call(G.has6_4640, undefined, t243725, uint32_t(1)); })) ? TX(13978) : TX(2)), TX(13979), ({ const Value t243726 = G.U_21; ({ const Value t243727[] = {TX(2715), get(c2_99932, NM(1903), SITE(155362))}; invoke(t243726, NM(77), SITE(155363), t243727, uint32_t(2)); }); }), TX(13980), ({ const Value t243728 = G.U_21; ({ const Value t243729[] = {TX(2727), get(s2_99933, NM(2497), SITE(155364))}; invoke(t243728, NM(77), SITE(155365), t243729, uint32_t(2)); }); }), TX(13981), get(({ Value t243730 = G.DIST2_24; element(t243730, get(get(get(self, NM(3602), SITE(155366)), NM(3626), SITE(155367)), NM(1360), SITE(155368))); }), NM(64), SITE(155369)), TX(2747), ({ const Value t243732 = get(({ Value t243731 = get(c2_99932, NM(1360), SITE(155370)); element(t243731, get(get(get(self, NM(3602), SITE(155371)), NM(3626), SITE(155372)), NM(1360), SITE(155373))); }), NM(1922), SITE(155374)); ({ const Value t243733[] = {Value(2.0)}; invoke(t243732, NM(189), SITE(155375), t243733, uint32_t(1)); }); }), TX(13982), (truthy(b_99935) ? add(({ const Value t243734 = get(b_99935, NM(2115), SITE(155376)); ({ const Value t243735[] = {Value(2.0)}; invoke(t243734, NM(189), SITE(155377), t243735, uint32_t(1)); }); }), TX(2729)) : TX(13983)), TX(13984), (truthy(open11_99937) ? TX(2) : glue({TX(13985)})), TX(13986), (na_99936 ? TX(2) : f17021(TX(4943), (equal(get(s2_99933, NM(2084), SITE(155378)), TX(2772)) ? TX(13987) : TX(13988)), 0.6, Value(1.8), 0.01, TX(13989), open11_99937)), TX(13990), f17021(TX(4557), TX(13991), 0.0, Value(0.8), 0.05, TX(13992), open11_99937), TX(13990), f17021(TX(13993), TX(13994), 0.9, Value(1.2), 0.01, TX(13995), open11_99937), TX(13990), (!truthy(fuel2_99938) ? TX(2) : ({ Value t243741 = get(({ const Value t243736[] = {s2_99933}; call(G.tankOf_27, undefined, t243736, uint32_t(1)); }), NM(303), SITE(155379)); f17021(TX(40), TX(13996), 0.1, t243741, 0.1, glue({(!equal(({ const Value t243739 = G.U_21; ({ const Value t243740[] = {TX(5031)}; invoke(t243739, NM(64), SITE(155381), t243740, uint32_t(1)); }); }), TX(1941)) ? glue({TX(13997), (equal(({ const Value t243737 = G.U_21; ({ const Value t243738[] = {TX(2727)}; invoke(t243737, NM(64), SITE(155380), t243738, uint32_t(1)); }); }), TX(8938)) ? TX(13998) : TX(13999))}) : TX(14000)), TX(14001)}), open11_99937); })), TX(13990), f17021(TX(2204), TX(14002), 0.1, Value(0.8), 0.01, TX(14003), open11_99937), TX(13990), (truthy(get(s2_99933, NM(954), SITE(155387))) ? TX(2) : glue({TX(14004), get(f4927(({ const Value t243742 = G.TYRES_4671; ({ const Value t243743[] = {Value(function(w17023, "", 2, {}, 2))}; invoke(t243742, NM(16), SITE(155382), t243743, uint32_t(1)); }); }), undefined), NM(22), SITE(155383)), TX(4839), ({ const Value t243746 = ({ const Value t243744 = G.TYRES_4671; ({ const Value t243745[] = {Value(function(w17024, "", 2, {t_99934, open11_99937}, 2))}; invoke(t243744, NM(16), SITE(155384), t243745, uint32_t(1)); }); }); ({ const Value t243747[] = {TX(2)}; invoke(t243746, NM(17), SITE(155385), t243747, uint32_t(1)); }); }), TX(14005), element(({ Value t243749 = G.TYRES_4671; element(t243749, ({ const Value t243748 = get(t_99934, NM(779), SITE(155386)); truthy(t243748) ? t243748 : Value(0.0); })); }), 1.0), TX(14006), f17021(TX(4572), TX(14007), 0.7, Value(1.5), 0.05, TX(14008), open11_99937)})), TX(14009), (truthy(open11_99937) ? TX(14010) : TX(2)), (truthy(({ const Value t243750 = get(self, NM(3602), SITE(155388)); invoke(t243750, NM(3635), SITE(155389), nullptr, uint32_t(0)); })) ? TX(14011) : TX(2)), TX(14012), f17021(TX(4573), TX(14013), 0.6, Value(1.8), 0.01, TX(14014), open11_99937), ({ const Value t243753 = ({ const Value t243751 = get(s2_99933, NM(1926), SITE(155390)); ({ const Value t243752[] = {Value(function(w17025, "", 2, {open11_99937}, 2))}; invoke(t243751, NM(16), SITE(155391), t243752, uint32_t(1)); }); }); ({ const Value t243754[] = {TX(2)}; invoke(t243753, NM(17), SITE(155392), t243754, uint32_t(1)); }); }), TX(14015), ({ const Value t243755 = G.U_21; ({ const Value t243756[] = {TX(2727), get(s2_99933, NM(2497), SITE(155393))}; invoke(t243755, NM(77), SITE(155394), t243756, uint32_t(2)); }); }), TX(13981), get(({ Value t243757 = G.DIST2_24; element(t243757, get(get(get(self, NM(3602), SITE(155395)), NM(3626), SITE(155396)), NM(1360), SITE(155397))); }), NM(64), SITE(155398)), TX(2747), ({ const Value t243759 = get(({ Value t243758 = get(c2_99932, NM(1360), SITE(155399)); element(t243758, get(get(get(self, NM(3602), SITE(155400)), NM(3626), SITE(155401)), NM(1360), SITE(155402))); }), NM(1922), SITE(155403)); ({ const Value t243760[] = {Value(3.0)}; invoke(t243759, NM(189), SITE(155404), t243760, uint32_t(1)); }); }), TX(14016), ({ const Value t243761 = G.U_21; ({ const Value t243762[] = {get(({ Value t243763 = get(c2_99932, NM(1360), SITE(155405)); element(t243763, get(get(get(self, NM(3602), SITE(155406)), NM(3626), SITE(155407)), NM(1360), SITE(155408))); }), NM(1923), SITE(155409))}; invoke(t243761, NM(182), SITE(155410), t243762, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(155411)), TX(14017), ({ const Value t243764 = get(self, NM(3602), SITE(155412)); invoke(t243764, NM(3636), SITE(155413), nullptr, uint32_t(0)); }), TX(2747), (truthy(b_99935) ? ({ Value t243770 = add(({ Value t243769 = add(({ const Value t243765 = get(b_99935, NM(2115), SITE(155414)); ({ const Value t243766[] = {Value(3.0)}; invoke(t243765, NM(189), SITE(155415), t243766, uint32_t(1)); }); }), TX(14016)); add(t243769, ({ const Value t243767 = G.U_21; ({ const Value t243768[] = {get(b_99935, NM(1923), SITE(155416))}; invoke(t243767, NM(182), SITE(155417), t243768, uint32_t(1)); }); })); }), TX(220)); add(t243770, get(G.U_21, NM(140), SITE(155418))); }) : TX(13983)), TX(14018), ({ const Value t243771 = G.U_21; ({ const Value t243772[] = {TX(2486), get(({ Value t243773 = get(c2_99932, NM(1360), SITE(155419)); element(t243773, get(get(get(self, NM(3602), SITE(155420)), NM(3626), SITE(155421)), NM(1360), SITE(155422))); }), NM(1924), SITE(155423))}; invoke(t243771, NM(77), SITE(155424), t243772, uint32_t(2)); }); }), TX(14019), (truthy(get(c2_99932, NM(2446), SITE(155428))) ? ({ Value t243776 = add(add(TX(14020), ({ const Value t243774 = G.U_21; ({ const Value t243775[] = {get(c2_99932, NM(2446), SITE(155425))}; invoke(t243774, NM(182), SITE(155426), t243775, uint32_t(1)); }); })), TX(220)); add(t243776, get(G.U_21, NM(140), SITE(155427))); }) : TX(226)), TX(14021), f5037(i_99928)}); set(t243778, NM(2407), t243777, SITE(155430)); t243777; }); });
(void)({ const Value t243779 = self; invoke(t243779, NM(109), SITE(155431), nullptr, uint32_t(0)); });
{
Value t2_99960 = ({ const Value t243780 = get(self, NM(107), SITE(155432)); ({ const Value t243781[] = {TX(13962)}; invoke(t243780, NM(2425), SITE(155433), t243781, uint32_t(1)); }); });
Box* was_99961 = box(({ Value t243782 = add(get(t2_99960, NM(3591), SITE(155434)), TX(2535)); add(t243782, get(t2_99960, NM(3637), SITE(155435))); }));
(void)({ Value t243784; t243784 = ({ const Value t243785 = get(self, NM(832), SITE(155436)); if (t243785.none()) goto L243783; invoke(t243785, NM(3638), SITE(155437), nullptr, uint32_t(0)); }); L243783: t243784; });
(void)({ const Value t243787 = ({ const Value t243786[] = {Value(function(w17026, "", 0, {t2_99960, Value(reinterpret_cast<uint64_t>(was_99961), 0), self}, 2))}; construct(global(NM(2516), SITE(155438)), t243786, uint32_t(1)); }); set(self, NM(832), t243787, SITE(155439)); t243787; });
(void)({ const Value t243788 = get(self, NM(832), SITE(155440)); ({ const Value t243789[] = {t2_99960}; invoke(t243788, NM(2517), SITE(155441), t243789, uint32_t(1)); }); });
}
(void)({ const Value t243793 = ({ const Value t243790[] = {({ const Value t243791 = get(self, NM(107), SITE(155442)); ({ const Value t243792[] = {TX(14022)}; invoke(t243791, NM(2425), SITE(155443), t243792, uint32_t(1)); }); })}; construct(G.Curve_87, t243790, uint32_t(1)); }); set(self, NM(501), t243793, SITE(155444)); t243793; });
(void)({ const Value t243797 = ({ const Value t243794[] = {({ const Value t243795 = get(self, NM(107), SITE(155445)); ({ const Value t243796[] = {TX(14023)}; invoke(t243795, NM(2425), SITE(155446), t243796, uint32_t(1)); }); })}; construct(G.Gears_88, t243794, uint32_t(1)); }); set(self, NM(2369), t243797, SITE(155447)); t243797; });
(void)({ Value t243799 = get(get(self, NM(2369), SITE(155448)), NM(77), SITE(155449)); ({ const Value t243798 = Value(function(w17027, "", 0, {self}, 2)); set(t243799, NM(2515), t243798, SITE(155450)); t243798; }); });
(void)({ const Value t243802 = ({ const Value t243800 = get(self, NM(107), SITE(155451)); ({ const Value t243801[] = {TX(14024)}; invoke(t243800, NM(2428), SITE(155452), t243801, uint32_t(1)); }); }); ({ const Value t243803[] = {Value(function(w17028, "", 1, {t_99934, self}, 2))}; invoke(t243802, NM(21), SITE(155453), t243803, uint32_t(1)); }); });
(void)({ Value t243805 = get(self, NM(107), SITE(155454)); ({ const Value t243804 = Value(function(w17030, "", 1, {i_99928, t_99934, self}, 2)); set(t243805, NM(3622), t243804, SITE(155455)); t243804; }); });
(void)({ const Value t243806 = self; invoke(t243806, NM(3627), SITE(155456), nullptr, uint32_t(0)); });
(void)({ const Value t243807 = self; ({ const Value t243808[] = {i_99928, t_99934}; invoke(t243807, NM(1987), SITE(155457), t243808, uint32_t(2)); }); });
return undefined;
}
// function 148503
Value w17144(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t245298 = false; set(self, NM(3707), Value(t245298), SITE(156906)); t245298; });
return undefined;
}
// function 148775
Value w17193(const Call& c) { Globals& G = *now_; (void)c;     Value e_100423 = c[0]; 
return Value((({ double t245824 = ({ Value t245821 = ({ const Value t245819[] = {e_100423, TX(14125), TX(14122)}; call(G.at13_4714, undefined, t245819, uint32_t(3)); }); (num(t245821) * num(({ Value t245820 = get(e_100423, NM(3740), SITE(157347)); add(t245820, get(e_100423, NM(341), SITE(157348))); }))); }); (t245824 * num(({ const Value t245822 = e_100423; ({ const Value t245823[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t245822, NM(411), SITE(157349), t245823, uint32_t(3)); }); }))); }) * 1.2));
}
// function 148842
Value w17256(const Call& c) { Globals& G = *now_; (void)c;     Value e_100486 = c[0]; 
return Value((({ Value t246274 = ({ const Value t246273[] = {e_100486, TX(8066), TX(197), TX(14139)}; call(G.at13_4714, undefined, t246273, uint32_t(4)); }); (num(t246274) * num(get(e_100486, NM(341), SITE(157561)))); }) * 0.4));
}
// function 148844
Value w17258(const Call& c) { Globals& G = *now_; (void)c;     Value e_100488 = c[0]; 
return Value((({ Value t246283 = ({ const Value t246279[] = {e_100488, TX(14142)}; call(G.at13_4714, undefined, t246279, uint32_t(2)); }); (num(t246283) * num(({ Value t246282 = ({ Value t246281 = ({ Value t246280 = get(e_100488, NM(3740), SITE(157565)); add(t246280, Value((0.8 * num(get(e_100488, NM(341), SITE(157566)))))); }); add(t246281, Value((0.5 * num(get(e_100488, NM(3739), SITE(157567)))))); }); add(t246282, Value((0.25 * num(get(e_100488, NM(278), SITE(157568)))))); }))); }) * 0.8));
}
// function 148999
Value w17392(const Call& c) { Globals& G = *now_; (void)c;     Value e_100625 = c[0]; 
return ({ const Value t247093 = ({ const Value t247092[] = {Value(18.0), Value(21.5)}; call(G.run6_4731, undefined, t247092, uint32_t(2)); }); ({ const Value t247094[] = {e_100625}; call(t247093, undefined, t247094, uint32_t(1)); }); });
}
// function 149059
Value w17407(const Call& c) { (void)c;     Value e_100645 = c[0]; 
return Value(({ double t247207 = ({ double t247206 = ({ double t247203 = (num(({ const Value t247199 = e_100645; ({ const Value t247200[] = {TX(228), TX(1849), TX(14125), TX(56), TX(1902)}; invoke(t247199, NM(53), SITE(157989), t247200, uint32_t(5)); }); })) * 0.35); (t247203 + (0.9 * num(({ const Value t247201 = e_100645; ({ const Value t247202[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t247201, NM(411), SITE(157990), t247202, uint32_t(3)); }); })))); }); (t247206 * num(({ const Value t247204 = e_100645; ({ const Value t247205[] = {Value((-4.0)), Value(1.0)}; invoke(t247204, NM(394), SITE(157991), t247205, uint32_t(2)); }); }))); }); (t247207 * double(less(get(e_100645, NM(197), SITE(157992)), Value(1700.0), 0))); }));
}
// function 149107
Value w17452(const Call& c) { (void)c;     Value e_100690 = c[0]; 
return Value(({ Value t247540 = ({ Value t247537 = ({ const Value t247533 = e_100690; ({ const Value t247534[] = {TX(204), TX(56), TX(8070), TX(1849)}; invoke(t247533, NM(53), SITE(158170), t247534, uint32_t(4)); }); }); add(t247537, Value((0.5 * num(({ const Value t247535 = e_100690; ({ const Value t247536[] = {TX(92), TX(1797), TX(222)}; invoke(t247535, NM(53), SITE(158171), t247536, uint32_t(3)); }); }))))); }); (num(t247540) * num(({ const Value t247538 = e_100690; ({ const Value t247539[] = {Value((-1.0)), Value(4.0)}; invoke(t247538, NM(394), SITE(158172), t247539, uint32_t(2)); }); }))); }));
}
// function 149154
Value w17496(const Call& c) { Globals& G = *now_; (void)c;     Value e_100734 = c[0]; 
return Value((({ Value t247819 = ({ const Value t247810 = e_100734; ({ const Value t247811[] = {TX(204), TX(1902)}; invoke(t247810, NM(53), SITE(158331), t247811, uint32_t(2)); }); }); (num(t247819) * ({ double t247818 = ({ Value t247814 = ({ const Value t247812[] = {get(e_100734, NM(127), SITE(158332)), Value(5.7), Value(5.95)}; call(G.up4_4734, undefined, t247812, uint32_t(3)); }); (num(t247814) * (1.0 - num(({ const Value t247813[] = {get(e_100734, NM(127), SITE(158333)), Value(6.4), Value(6.7)}; call(G.up4_4734, undefined, t247813, uint32_t(3)); })))); }); (t247818 + ({ Value t247817 = ({ const Value t247815[] = {get(e_100734, NM(127), SITE(158334)), Value(17.2), Value(17.5)}; call(G.up4_4734, undefined, t247815, uint32_t(3)); }); (num(t247817) * (1.0 - num(({ const Value t247816[] = {get(e_100734, NM(127), SITE(158335)), Value(18.6), Value(18.9)}; call(G.up4_4734, undefined, t247816, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 149177
Value w17524(const Call& c) { (void)c;     Value e_100762 = c[0]; 
return Value(({ double t248033 = ({ Value t248030 = ({ Value t248027 = get(e_100762, NM(341), SITE(158446)); add(t248027, Value((0.6 * num(get(e_100762, NM(3740), SITE(158447)))))); }); (num(t248030) * num(({ const Value t248028 = e_100762; ({ const Value t248029[] = {TX(1950)}; invoke(t248028, NM(53), SITE(158448), t248029, uint32_t(1)); }); }))); }); (t248033 * num(add(Value(0.4), ({ const Value t248031 = e_100762; ({ const Value t248032[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t248031, NM(411), SITE(158449), t248032, uint32_t(3)); }); })))); }));
}
// do 149638
Value w17603(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_101004 = c.fn->held_()[0]; const Value x_101015 = c.fn->held_()[1]; const Value z2_101016 = c.fn->held_()[2]; const double L3_101006 = num(c.fn->held_()[3]);   
return ({ const Value t249006 = get(self, NM(137), SITE(159324)); ({ const Value t249007[] = {made(SHAPE(2354), {element(({ const Value t249008 = self; ({ const Value t249009[] = {k_101004}; invoke(t249008, NM(3767), SITE(159325), t249009, uint32_t(1)); }); }), 0.0), TX(1282), x_101015, z2_101016, Value(12.0), Value(Jmin(43.0, num(({ const Value t249010 = self; ({ const Value t249011[] = {Value(L3_101006), x_101015, z2_101016, Value(12.0)}; invoke(t249010, NM(3766), SITE(159326), t249011, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t249006, NM(919), SITE(159327), t249007, uint32_t(1)); }); });
}
// function 149765
Value w17609(const Call& c) { (void)c;     Value d_101060 = c[0]; 
return ({ const Value t249238 = get(d_101060, NM(49), SITE(159540)); ({ const Value t249239[] = {TX(14200)}; invoke(t249238, NM(369), SITE(159541), t249239, uint32_t(1)); }); });
}
// where 150092
Value w17649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_101205 = c[0]; Value L3_101206 = c[1]; Value look7_101207 = c[2]; 
double dx_101208 = (({ Value t249774 = get(q2_101205, NM(7), SITE(160035)); (num(t249774) - num(({ const Value t249773 = ({ Value t249771; t249771 = ({ const Value t249772 = get(L3_101206, NM(872), SITE(160036)); if (t249772.none()) goto L249770; get(t249772, NM(7), SITE(160037)); }); L249770: t249771; }); !t249773.none() ? t249773 : Value(0.0); }))); }) - num(look7_101207)); double d_101209 = Jhypot(dx_101208, 13.0);
return listed({({ const Value t249775[] = {Value((dx_101208 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4746, undefined, t249775, uint32_t(3)); }), Value(((-20.0) * std::log10((d_101209 / 13.0))))});
}
// clock6 151015
Value w17738(const Call& c) { (void)c;      
return Value((num(({ const Value t251109 = global(NM(529), SITE(161344)); invoke(t251109, NM(966), SITE(161345), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 151046
Value w17743(const Call& c) { (void)c;   const Value m3_101605 = c.fn->held_()[0];  const Value t251156 = listOf(c[0]); Value style_101609 = element(t251156, 0.0); Value l_101610 = element(t251156, 1.0); 
return ({ const Value t251161 = ({ const Value t251159 = ({ const Value t251157 = global(NM(50), SITE(161392)); ({ const Value t251158[] = {l_101610}; invoke(t251157, NM(458), SITE(161393), t251158, uint32_t(1)); }); }); ({ const Value t251160[] = {Value(function(w17744, "", 1, {m3_101605}, 2))}; invoke(t251159, NM(52), SITE(161394), t251160, uint32_t(1)); }); }); ({ const Value t251162[] = {Value(function(w17745, "", 1, {style_101609, m3_101605}, 2))}; invoke(t251161, NM(16), SITE(161395), t251162, uint32_t(1)); }); });
}
// function 151103
Value w17753(const Call& c) { (void)c;   const Value c2_101626 = c.fn->held_()[0]; const Value b_101629 = c.fn->held_()[1];  Value ok2_101637 = c[0]; Value no_101638 = c[1]; 
Value p_101639 = ({ const Value t251245 = c2_101626; ({ const Value t251246[] = {b_101629, ok2_101637, no_101638}; invoke(t251245, NM(3722), SITE(161495), t251246, uint32_t(3)); }); });
(void)({ Value t251248; t251248 = ({ const Value t251249 = p_101639; if (t251249.none()) goto L251247; const Value t251250 = get(t251249, NM(1245), SITE(161496)); if (t251250.none()) goto L251247; ({ const Value t251251[] = {ok2_101637, no_101638}; call(t251250, t251249, t251251, uint32_t(2)); }); }); L251247: t251248; });
return undefined;
}
// function 151243
Value w17769(const Call& c) { (void)c;     Value a2_101692 = c[0]; Value q2_101693 = c[1]; 
return add(a2_101692, element(q2_101693, 1.0));
}
// screen 152227
Value w17910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102192 = c[0]; Value t_102193 = c[1]; Value X02_102194 = c[2]; Value Y02_102195 = c[3]; Value w_102196 = c[4]; Value h4_102197 = c[5]; 
(void)({ const Value t252920 = TX(14266); set(x_102192, NM(25), t252920, SITE(162857)); t252920; });
(void)({ const Value t252921 = G.INK8_4792; set(x_102192, NM(173), t252921, SITE(162858)); t252921; });
(void)({ const double t252922 = 2.0; set(x_102192, NM(177), Value(t252922), SITE(162859)); t252922; });
(void)({ const Value t252923 = x_102192; invoke(t252923, NM(174), SITE(162860), nullptr, uint32_t(0)); });
(void)({ const Value t252924 = x_102192; ({ const Value t252925[] = {X02_102194, Y02_102195, w_102196, h4_102197}; invoke(t252924, NM(229), SITE(162861), t252925, uint32_t(4)); }); });
(void)({ const Value t252926 = x_102192; invoke(t252926, NM(176), SITE(162862), nullptr, uint32_t(0)); });
(void)({ const Value t252927 = x_102192; invoke(t252927, NM(178), SITE(162863), nullptr, uint32_t(0)); });
(void)({ const Value t252928 = TX(14271); set(x_102192, NM(173), t252928, SITE(162864)); t252928; });
(void)({ const double t252929 = 0.8; set(x_102192, NM(177), Value(t252929), SITE(162865)); t252929; });
(void)({ const Value t252930 = x_102192; ({ const Value t252931[] = {add(X02_102194, Value(1.5)), add(Y02_102195, Value(1.5)), Value((num(w_102196) - 3.0)), Value((num(h4_102197) - 3.0))}; invoke(t252930, NM(378), SITE(162866), t252931, uint32_t(4)); }); });
if (!truthy(get(self, NM(2161), SITE(162867)))) {
return undefined;
}
Value a2_102198 = ({ const Value t252932 = G.U_21; ({ const Value t252933[] = {TX(2715), element(get(self, NM(13), SITE(162868)), 0.0)}; invoke(t252932, NM(317), SITE(162869), t252933, uint32_t(2)); }); }); Value b_102199 = ({ const Value t252934 = G.U_21; ({ const Value t252935[] = {TX(2718), element(get(self, NM(13), SITE(162870)), 1.0)}; invoke(t252934, NM(317), SITE(162871), t252935, uint32_t(2)); }); }); double one9_102200 = Jmax(num(a2_102198), num(b_102199)); Value tops2_102201 = (((one9_102200 / Jmin(num(a2_102198), num(b_102199))) < 2.2) ? listed({Value(one9_102200), Value(one9_102200)}) : listed({a2_102198, b_102199})); double max12_102202 = ({ Value t252939 = ({ const Value t252936 = get(get(self, NM(2161), SITE(162872)), NM(0), SITE(162873)); ({ const Value t252937[] = {Value((-1.0))}; invoke(t252936, NM(53), SITE(162874), t252937, uint32_t(1)); }); }); Jmax(num(t252939), num(({ const Value t252938 = get(get(self, NM(957), SITE(162875)), NM(1906), SITE(162876)); truthy(t252938) ? t252938 : Value(0.0); }))); }); double axis_102203 = (less(h4_102197, Value(56.0), 1) ? 13.0 : 3.0); Value x02_102204 = add(X02_102194, Value(6.0)); double y12_102205 = (num(add(Y02_102195, h4_102197)) - axis_102203); double H6_102206 = ((num(h4_102197) - (less(h4_102197, Value(56.0), 1) ? 29.0 : 23.0)) - axis_102203); Value P15_102207 = Value(function(w17911, "P15", 3, {x02_102204, w_102196, Value(max12_102202), Value(y12_102205), Value(H6_102206), tops2_102201}, 2));
double step4_102209 = ((max12_102202 > 9000.0) ? 3000.0 : ((max12_102202 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t252940 = TX(11); set(x_102192, NM(28), t252940, SITE(162877)); t252940; });
(void)({ const Value t252942 = ({ const Value t252941[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t252941, uint32_t(2)); }); set(x_102192, NM(24), t252942, SITE(162878)); t252942; });
{ double r_102222 = step4_102209;
for (; (r_102222 < (max12_102202 * 0.97)); (void)(r_102222 = (r_102222 + step4_102209))) {
{
Value q2_102223 = element(({ const Value t252944[] = {Value(r_102222), Value(0.0), Value(0.0)}; call(P15_102207, undefined, t252944, uint32_t(3)); }), 0.0);
(void)({ const Value t252945 = TX(14272); set(x_102192, NM(25), t252945, SITE(162879)); t252945; });
(void)({ const Value t252946 = x_102192; ({ const Value t252947[] = {q2_102223, Value((y12_102205 - H6_102206)), Value(1.0), Value(H6_102206)}; invoke(t252946, NM(44), SITE(162880), t252947, uint32_t(4)); }); });
if ((axis_102203 > 5.0)) {
{
(void)({ const Value t252948 = get(G.C_30, NM(265), SITE(162881)); set(x_102192, NM(25), t252948, SITE(162882)); t252948; });
(void)({ const Value t252949 = x_102192; ({ const Value t252950[] = {add(Value((r_102222 / 1000.0)), TX(2427)), q2_102223, Value((y12_102205 + 9.0))}; invoke(t252949, NM(29), SITE(162883), t252950, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t252951 = TX(14273); set(x_102192, NM(25), t252951, SITE(162884)); t252951; });
(void)({ const Value t252952 = x_102192; ({ const Value t252953[] = {x02_102204, Value(y12_102205), Value((num(w_102196) - 12.0)), Value(1.0)}; invoke(t252952, NM(44), SITE(162885), t252953, uint32_t(4)); }); });
Value now4_102212 = f17914(get(self, NM(2255), SITE(162886))); Value was_102213 = (truthy(lengthOf(get(self, NM(1297), SITE(162888)), SITE(162889))) ? f17914(get(self, NM(1297), SITE(162887))) : Value(array()));
for (Walk t252954(listed({Value(1.0), Value(0.0)})); t252954.next();) { Value n3_102236 = t252954.now();
{
(void)f17913(({ const Value t252957 = ({ const Value t252955 = get(get(self, NM(2161), SITE(162890)), NM(0), SITE(162891)); ({ const Value t252956[] = {Value(function(w17917, "", 2, {self}, 2))}; invoke(t252955, NM(16), SITE(162892), t252956, uint32_t(1)); }); }); ({ const Value t252958[] = {Value(function(w17918, "", 1, {}, 2))}; invoke(t252957, NM(52), SITE(162893), t252958, uint32_t(1)); }); }), n3_102236, TX(14274), 1.0, x_102192, P15_102207);
if (truthy(lengthOf(was_102213, SITE(162894)))) {
(void)f17913(was_102213, n3_102236, (truthy(n3_102236) ? TX(14275) : TX(14276)), 1.0, x_102192, P15_102207);
}
(void)f17913(now4_102212, n3_102236, (truthy(n3_102236) ? get(G.C_30, NM(927), SITE(162895)) : get(G.C_30, NM(1533), SITE(162896))), 1.8, x_102192, P15_102207);
}
}
Value live3_102214 = ({ const Value t252959 = get(self, NM(542), SITE(162897)); truthy(t252959) ? t252959 : Value(less(lengthOf(now4_102212, SITE(162898)), Value(4.0), 0)); }); Value best2_102215 = ({ const Value t252963 = ({ const bool t252960 = !truthy(live3_102214); !t252960 ? Value(t252960) : get(self, NM(2070), SITE(162899)); }); truthy(t252963) ? t252963 : ({ const Value t252961 = listed({Value(0.0), Value(1.0)}); ({ const Value t252962[] = {Value(function(w17919, "", 1, {now4_102212}, 2))}; invoke(t252961, NM(16), SITE(162900), t252962, uint32_t(1)); }); }); }); Value say6_102216 = Value(function(w17921, "say6", 2, {live3_102214, t_102193, tops2_102201, best2_102215, x_102192, Y02_102195, self}, 2));
(void)({ const Value t252964[] = {Value(1.0), add(({ const Value t252965[] = {Value(0.0), add(X02_102194, Value(7.0))}; call(say6_102216, undefined, t252965, uint32_t(2)); }), Value(7.0))}; call(say6_102216, undefined, t252964, uint32_t(2)); });
(void)({ const Value t252966 = TX(9); set(x_102192, NM(28), t252966, SITE(162901)); t252966; });
(void)({ const Value t252967 = get(G.C_30, NM(265), SITE(162902)); set(x_102192, NM(25), t252967, SITE(162903)); t252967; });
(void)({ const Value t252969 = ({ const Value t252968[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t252968, uint32_t(2)); }); set(x_102192, NM(24), t252969, SITE(162904)); t252969; });
(void)({ const Value t252970 = x_102192; ({ const Value t252971[] = {(!truthy(live3_102214) ? TX(14277) : (equal(get(get(self, NM(2052), SITE(162907)), NM(56), SITE(162908)), TX(134)) ? TX(2) : (less(get(t_102193, NM(35), SITE(162906)), Value(0.0), 1) ? glue({TX(14278), get(t_102193, NM(35), SITE(162905))}) : TX(14111)))), Value((num(add(X02_102194, w_102196)) - 7.0)), add(Y02_102195, Value(15.0))}; invoke(t252970, NM(29), SITE(162909), t252971, uint32_t(3)); }); });
if (!truthy(live3_102214)) {
for (Walk t252972(listed({Value(1.0), Value(0.0)})); t252972.next();) { Value n3_102250 = t252972.now();
{
Value p_102251 = ({ Arr* t252973 = array(2); spread(t252973, element(best2_102215, n3_102250)); t252973->push(n3_102250); const Value t252973r = call(P15_102207, undefined, t252973->a, uint32_t(t252973->n)); keep(t252973); t252973r; });
(void)({ const Value t252974 = get(G.C_30, NM(37), SITE(162910)); set(x_102192, NM(25), t252974, SITE(162911)); t252974; });
(void)({ const Value t252975 = x_102192; invoke(t252975, NM(174), SITE(162912), nullptr, uint32_t(0)); });
(void)({ const Value t252976 = x_102192; ({ Arr* t252977 = array(4); spread(t252977, p_102251); t252977->push(Value(2.1)); t252977->push(Value(0.0)); t252977->push(Value(G.TAU66_4790)); const Value t252977r = invoke(t252976, NM(190), SITE(162913), t252977->a, uint32_t(t252977->n)); keep(t252977); t252977r; }); });
(void)({ const Value t252978 = x_102192; invoke(t252978, NM(176), SITE(162914), nullptr, uint32_t(0)); });
if ((H6_102206 > 26.0)) {
{
(void)({ const Value t252980 = ({ const Value t252979[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t252979, uint32_t(2)); }); set(x_102192, NM(24), t252980, SITE(162915)); t252980; });
(void)({ const Value t252981 = TX(11); set(x_102192, NM(28), t252981, SITE(162916)); t252981; });
(void)({ const Value t252982 = x_102192; ({ const Value t252983[] = {Value(toStr(element(element(best2_102215, n3_102250), 0.0))), Value(({ Value t252984 = element(p_102251, 0.0); Jmin(num(t252984), (num(add(X02_102194, w_102196)) - 16.0)); })), ({ Value t252989 = element(p_102251, 1.0); add(t252989, Value(((({ Value t252986 = element(p_102251, 1.0); less(t252986, element(({ Arr* t252985 = array(2); spread(t252985, element(best2_102215, (1.0 - num(n3_102250)))); t252985->push(Value((1.0 - num(n3_102250)))); const Value t252985r = call(P15_102207, undefined, t252985->a, uint32_t(t252985->n)); keep(t252985); t252985r; }), 1.0), 1); }) || (!truthy(n3_102250) && ({ Value t252988 = element(p_102251, 1.0); equal(t252988, element(({ Arr* t252987 = array(2); spread(t252987, element(best2_102215, 1.0)); t252987->push(Value(1.0)); const Value t252987r = call(P15_102207, undefined, t252987->a, uint32_t(t252987->n)); keep(t252987); t252987r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t252982, NM(29), SITE(162917), t252983, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_102193, NM(0), SITE(162918)), Value(200.0), 1) && less(get(t_102193, NM(1903), SITE(162919)), Value(0.0), 1))) {
{
(void)({ const Value t252990 = get(G.C_30, NM(37), SITE(162920)); set(x_102192, NM(25), t252990, SITE(162921)); t252990; });
for (Walk t252991(listed({Value(1.0), Value(0.0)})); t252991.next();) { Value n3_102252 = t252991.now();
{
(void)({ const Value t252992 = x_102192; invoke(t252992, NM(174), SITE(162922), nullptr, uint32_t(0)); });
(void)({ const Value t252993 = x_102192; ({ Arr* t252994 = array(4); spread(t252994, ({ const Value t252995[] = {get(t_102193, NM(0), SITE(162923)), (truthy(n3_102252) ? get(t_102193, NM(1), SITE(162924)) : get(t_102193, NM(1903), SITE(162925))), n3_102252}; call(P15_102207, undefined, t252995, uint32_t(3)); })); t252994->push(Value(2.0)); t252994->push(Value(0.0)); t252994->push(Value(G.TAU66_4790)); const Value t252994r = invoke(t252993, NM(190), SITE(162926), t252994->a, uint32_t(t252994->n)); keep(t252994); t252994r; }); });
(void)({ const Value t252996 = x_102192; invoke(t252996, NM(176), SITE(162927), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t252997 = TX(12); set(x_102192, NM(28), t252997, SITE(162928)); t252997; });
return undefined;
}
// four2 152812
Value w17947(const Call& c) { (void)c;     Value c2_102451 = c[0]; Value a2_102452 = c[1]; Value p_102453 = c[2]; Value b_102454 = c[3]; Value q2_102455 = c[4]; Value g_102456 = c[5]; Value r_102457 = c[6]; Value h4_102458 = c[7]; Value s2_102459 = c[8]; 
double u_102460 = ({ double t253705 = ({ double t253703 = (num(b_102454) - num(a2_102452)); (t253703 * (num(r_102457) - num(p_102453))); }); (t253705 - ({ double t253704 = (num(g_102456) - num(a2_102452)); (t253704 * (num(q2_102455) - num(p_102453))); })); }); double v_102461 = ({ double t253708 = ({ double t253706 = (num(g_102456) - num(a2_102452)); (t253706 * (num(s2_102459) - num(p_102453))); }); (t253708 - ({ double t253707 = (num(h4_102458) - num(a2_102452)); (t253707 * (num(r_102457) - num(p_102453))); })); });
if (((u_102460 + v_102461) > 0.0)) {
{
if ((equal(get(c2_102451, NM(327), SITE(163496)), Value(true)) && ((u_102460 * v_102461) >= 0.0))) {
return ({ const Value t253709 = c2_102451; ({ const Value t253710[] = {a2_102452, p_102453, b_102454, q2_102455, g_102456, r_102457, h4_102458, s2_102459}; invoke(t253709, NM(3848), SITE(163497), t253710, uint32_t(8)); }); });
}
(void)({ const Value t253711 = c2_102451; ({ const Value t253712[] = {a2_102452, p_102453}; invoke(t253711, NM(181), SITE(163498), t253712, uint32_t(2)); }); });
(void)({ const Value t253713 = c2_102451; ({ const Value t253714[] = {b_102454, q2_102455}; invoke(t253713, NM(180), SITE(163499), t253714, uint32_t(2)); }); });
(void)({ const Value t253715 = c2_102451; ({ const Value t253716[] = {g_102456, r_102457}; invoke(t253715, NM(180), SITE(163500), t253716, uint32_t(2)); }); });
(void)({ const Value t253717 = c2_102451; ({ const Value t253718[] = {h4_102458, s2_102459}; invoke(t253717, NM(180), SITE(163501), t253718, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_102451, NM(327), SITE(163502)), Value(true)) && ((u_102460 * v_102461) >= 0.0))) {
return ({ const Value t253719 = c2_102451; ({ const Value t253720[] = {a2_102452, p_102453, h4_102458, s2_102459, g_102456, r_102457, b_102454, q2_102455}; invoke(t253719, NM(3848), SITE(163503), t253720, uint32_t(8)); }); });
}
(void)({ const Value t253721 = c2_102451; ({ const Value t253722[] = {a2_102452, p_102453}; invoke(t253721, NM(181), SITE(163504), t253722, uint32_t(2)); }); });
(void)({ const Value t253723 = c2_102451; ({ const Value t253724[] = {h4_102458, s2_102459}; invoke(t253723, NM(180), SITE(163505), t253724, uint32_t(2)); }); });
(void)({ const Value t253725 = c2_102451; ({ const Value t253726[] = {g_102456, r_102457}; invoke(t253725, NM(180), SITE(163506), t253726, uint32_t(2)); }); });
(void)({ const Value t253727 = c2_102451; ({ const Value t253728[] = {b_102454, q2_102455}; invoke(t253727, NM(180), SITE(163507), t253728, uint32_t(2)); }); });
}
}
(void)({ const Value t253729 = c2_102451; invoke(t253729, NM(179), SITE(163508), nullptr, uint32_t(0)); });
return undefined;
}
// floor 153123
Value w17992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_102634 = c[0]; Value y12_102635 = c[1]; 
const Value t254277 = get(self, NM(1016), SITE(164019)); needObject(t254277); Value c2_102636 = get(t254277, NM(154), SITE(164020)); Value box10_102637 = get(t254277, NM(107), SITE(164021)); Value L3_102638 = get(t254277, NM(186), SITE(164022)); Value here3_102639 = get(t254277, NM(145), SITE(164023));
(void)({ Value t254279 = get(self, NM(1016), SITE(164024)); ({ const Value t254278 = listed({add(y02_102634, Value(3.0)), y12_102635}); set(t254279, NM(439), t254278, SITE(164025)); t254278; }); });
(void)({ const Value t254281 = ({ const Value t254280[] = {get(self, NM(1328), SITE(164026))}; call(G.css2_1815, undefined, t254280, uint32_t(1)); }); set(c2_102636, NM(25), t254281, SITE(164027)); t254281; });
(void)({ const Value t254282 = c2_102636; ({ const Value t254283[] = {get(box10_102637, NM(7), SITE(164028)), y02_102634, get(box10_102637, NM(4), SITE(164029)), Value((num(y12_102635) - num(y02_102634)))}; invoke(t254282, NM(44), SITE(164030), t254283, uint32_t(4)); }); });
(void)({ const Value t254284 = self; ({ const Value t254285[] = {y02_102634, y12_102635}; invoke(t254284, NM(84), SITE(164031), t254285, uint32_t(2)); }); });
if (less(get(here3_102639, NM(508), SITE(164032)), Value(0.04), 1)) {
{
Value g_102640 = ({ const Value t254286 = c2_102636; ({ const Value t254287[] = {Value(0.0), y02_102634, Value(0.0), y12_102635}; invoke(t254286, NM(280), SITE(164033), t254287, uint32_t(4)); }); }); Value s2_102641 = ({ const Value t254288[] = {get(L3_102638, NM(289), SITE(164034)), G.WHITE32_4804, Value((0.15 * num(get(L3_102638, NM(278), SITE(164035)))))}; call(G.mixc2_1816, undefined, t254288, uint32_t(3)); }); double a2_102642 = ({ Value t254289 = get(here3_102639, NM(508), SITE(164036)); (num(t254289) * (1.0 - num(get(here3_102639, NM(2970), SITE(164037))))); });
(void)({ const Value t254290 = g_102640; ({ const Value t254291[] = {Value(0.0), ({ const Value t254292[] = {s2_102641, Value((0.34 * a2_102642))}; call(G.css2_1815, undefined, t254292, uint32_t(2)); })}; invoke(t254290, NM(43), SITE(164038), t254291, uint32_t(2)); }); });
(void)({ const Value t254293 = g_102640; ({ const Value t254294[] = {Value(1.0), ({ const Value t254295[] = {({ const Value t254296[] = {get(L3_102638, NM(13), SITE(164039)), get(L3_102638, NM(78), SITE(164040)), Value(0.4)}; call(G.mixc2_1816, undefined, t254296, uint32_t(3)); }), Value((0.22 * a2_102642))}; call(G.css2_1815, undefined, t254295, uint32_t(2)); })}; invoke(t254293, NM(43), SITE(164041), t254294, uint32_t(2)); }); });
(void)({ const Value t254297 = g_102640; set(c2_102636, NM(25), t254297, SITE(164042)); t254297; });
(void)({ const Value t254298 = c2_102636; ({ const Value t254299[] = {get(box10_102637, NM(7), SITE(164043)), y02_102634, get(box10_102637, NM(4), SITE(164044)), Value((num(y12_102635) - num(y02_102634)))}; invoke(t254298, NM(44), SITE(164045), t254299, uint32_t(4)); }); });
}
}
if (less(get(here3_102639, NM(695), SITE(164046)), Value(0.03), 1)) {
{
(void)({ const Value t254303 = ({ const Value t254300[] = {({ const Value t254301 = L3_102638; ({ const Value t254302[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t254301, NM(282), SITE(164047), t254302, uint32_t(1)); }); }), Value((0.4 * num(get(here3_102639, NM(695), SITE(164048)))))}; call(G.css2_1815, undefined, t254300, uint32_t(2)); }); set(c2_102636, NM(25), t254303, SITE(164049)); t254303; });
(void)({ const Value t254304 = c2_102636; ({ const Value t254305[] = {get(box10_102637, NM(7), SITE(164050)), y02_102634, get(box10_102637, NM(4), SITE(164051)), Value((num(y12_102635) - num(y02_102634)))}; invoke(t254304, NM(44), SITE(164052), t254305, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 155021
Value w18185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103606 = c[0]; 
(void)({ const Value t257054 = get(self, NM(77), SITE(166948)); ({ const Value t257055[] = {Value(!truthy(({ const Value t257059 = get(self, NM(1750), SITE(166949)); !truthy(t257059) ? t257059 : ({ Value t257057; t257057 = ({ const Value t257058 = get(self, NM(1500), SITE(166950)); if (t257058.none()) goto L257056; get(t257058, NM(542), SITE(166951)); }); L257056: t257057; }); })))}; invoke(t257054, NM(2469), SITE(166952), t257055, uint32_t(1)); }); });
{ Finally fin_257060([&] {
(void)({ const Value t257061 = get(self, NM(77), SITE(166953)); invoke(t257061, NM(75), SITE(166954), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t257062 = self; ({ const Value t257063[] = {t_103606}; invoke(t257062, NM(282), SITE(166955), t257063, uint32_t(1)); }); });
}
}
return undefined;
}
// function 155079
Value w18197(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_103701 = c[0]; Value v_103702 = c[1]; 
return ({ const Value t257489 = get(self, NM(3602), SITE(167518)); ({ const Value t257490[] = {TX(2777), made(SHAPE(1094), {k_103701, v_103702})}; invoke(t257489, NM(2374), SITE(167519), t257490, uint32_t(2)); }); });
}
// filling 155189
Value f18211(Value X_103752, double Y_103753, Value x_103608, Box* fuel2_103648, Box* level2_103650) { 
(void)({ const Value t257564 = TX(14412); set(x_103608, NM(25), t257564, SITE(167565)); t257564; });
(void)({ const Value t257565 = x_103608; ({ const Value t257566[] = {fuel2_103648->v, X_103752, Value(Y_103753)}; invoke(t257565, NM(29), SITE(167566), t257566, uint32_t(3)); }); });
(void)({ const Value t257567[] = {X_103752, Value(Y_103753)}; call(level2_103650->v, undefined, t257567, uint32_t(2)); });
return undefined;
}
// no 156276
Value w18319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t258684 = self; invoke(t258684, NM(2009), SITE(168524), nullptr, uint32_t(0)); }))));
}
// beat3 156510
Value w18353(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_104313 = c[0]; 
return Value((Jmod((num(get(self, NM(550), SITE(168814))) * num(f3_104313)), 1.0) < 0.5));
}
// seasonOf 156708
Value w18360(const Call& c) { Globals& G = *now_; (void)c;     Value week2_104344 = c[0]; 
Value d_104345 = ({ const Value t259089[] = {week2_104344}; call(G.yearDay_4904, undefined, t259089, uint32_t(1)); });
return (less(d_104345, Value(316.0), 3) ? TX(4105) : (less(d_104345, Value(152.0), 0) ? TX(4106) : (less(d_104345, Value(244.0), 0) ? TX(4107) : TX(4103))));
}
// function 156719
Value w18365(const Call& c) { (void)c;     Value n3_104351 = c[0]; Value x_104352 = c[1]; 
return add(n3_104351, get(x_104352, NM(2021), SITE(168880)));
}
// log 157406
Value w18429(const Call& c) { (void)c;     Value x_104411 = c[0]; Value k_104412 = c[1]; 
return glue({TX(14778), (equal(k_104412, TX(8063)) ? TX(14779) : TX(14780))});
}
// none 157534
Value w18466(const Call& c) { (void)c;      
return TX(14974);
}
// tease 157713
Value w18529(const Call& c) { (void)c;      
return TX(15162);
}
// none 157733
Value w18535(const Call& c) { (void)c;     Value x_104505 = c[0]; 
(void)({ const Value t259187 = TX(2828); set(get(x_104505, NM(196), SITE(169028)), NM(463), t259187, SITE(169029)); t259187; });
return TX(15202);
}
// function 158594
Value w18702(const Call& c) { (void)c;     Value x_104724 = c[0]; 
return element(x_104724, 1.0);
}
// over20 158692
Value w18725(const Call& c) { Globals& G = *now_; (void)c;     Value i_104771 = c[0]; Value dist_104772 = c[1]; Value ground5_104773 = c[2]; 
return (truthy(({ const Value t259514 = ({ const Value t259510 = ground5_104773; !truthy(t259510) ? t259510 : Value(!equal(ground5_104773, TX(3723))); }); !truthy(t259514) ? t259514 : ({ Value t259512; t259512 = ({ const Value t259513 = element(G.T4_4957, i_104771); if (t259513.none()) goto L259511; get(t259513, NM(1010), SITE(169398)); }); L259511: t259512; }); })) ? ({ const Value t259508[] = {get(element(G.T4_4957, i_104771), NM(1010), SITE(169397)), (equal(ground5_104773, TX(14307)) ? TX(38) : ground5_104773), element(G.METRES_5040, dist_104772), made(SHAPE(2524), {(less(i_104771, Value(0.0), 0) ? ({ const Value t259509[] = {i_104771}; call(G.bodyOf_91, undefined, t259509, uint32_t(1)); }) : i_104771), Value(equal(ground5_104773, TX(14307)))})}; call(G.longer_7153, undefined, t259508, uint32_t(4)); }) : Value(1.0));
}
// function 158846
Value w18780(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_104875 = c.fn->held_()[0];  Value x_104876 = c[0]; 
return ({ const bool t259712 = (!truthy(get(x_104876, NM(1940), SITE(169521))) && !truthy(get(x_104876, NM(1960), SITE(169522)))); !t259712 ? Value(t259712) : ({ const Value t259711[] = {car3_104875, x_104876}; call(G.plain10_5083, undefined, t259711, uint32_t(2)); }); });
}
// function 159202
Value w18824(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_104943 = c.fn->held_()[0];  Value id2_104946 = c[0]; 
return ({ const Value t259850 = get(element(G.RIVALS_5005, id2_104946), NM(2121), SITE(169633)); ({ const Value t259851[] = {cls_104943}; invoke(t259850, NM(292), SITE(169634), t259851, uint32_t(1)); }); });
}
// function 159279
Value w18872(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104982 = c.fn->held_()[0];  Value c2_104983 = c[0]; 
return ({ const Value t259912[] = {s2_104982, c2_104983}; call(G.fit_5120, undefined, t259912, uint32_t(2)); });
}
// function 159484
Value w18936(const Call& c) { (void)c;   const Value f3_105065 = c.fn->held_()[0];  Value y_105067 = c[0]; 
return Value(equal(get(y_105067, NM(196), SITE(169872)), f3_105065));
}
// next 160169
Value w19004(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105289 = c[0]; 
Value e_105290 = get(s2_105289, NM(2098), SITE(170620));
(void)({ const Value t261144[] = {Value(equal(({ Value t261146; t261146 = ({ const Value t261147 = e_105290; if (t261147.none()) goto L261145; get(t261147, NM(1807), SITE(170621)); }); L261145: t261146; }), TX(3377))), TX(15673)}; call(G.need2_5128, undefined, t261144, uint32_t(2)); });
(void)f5403(s2_105289);
return undefined;
}
// bank 161539
Value w19221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105717 = c[0]; 
Value bad_105718 = ({ const Value t262764[] = {s2_105717}; call(G.hopeless_5139, undefined, t262764, uint32_t(1)); });
return made(SHAPE(2611), {TX(3068), TX(3696), glue({(truthy(get(s2_105717, NM(2023), SITE(172279))) ? glue({TX(16313), ({ const Value t262765[] = {get(get(s2_105717, NM(2023), SITE(172275)), NM(12), SITE(172276))}; call(G.money_4941, undefined, t262765, uint32_t(1)); }), TX(16314), ({ const Value t262766[] = {({ const Value t262767[] = {get(s2_105717, NM(2023), SITE(172277))}; call(G.weekly_5143, undefined, t262767, uint32_t(1)); })}; call(G.money_4941, undefined, t262766, uint32_t(1)); }), TX(16315)}) : (less(get(s2_105717, NM(1950), SITE(172278)), Value(0.0), 0) ? TX(16316) : TX(16317)))}), G.SCREENS_5201, ({ Arr* t262768 = array(3); spread(t262768, ({ const Value t262769[] = {s2_105717}; call(G.base9_5202, undefined, t262769, uint32_t(1)); })); t262768->push(listed({TX(16318), ({ const Value t262770[] = {({ const Value t262771[] = {({ const Value t262772 = get(s2_105717, NM(1417), SITE(172280)); ({ const Value t262773[] = {Value(function(w19222, "", 1, {s2_105717}, 2))}; invoke(t262772, NM(16), SITE(172281), t262773, uint32_t(1)); }); })}; call(G.sum3_4940, undefined, t262771, uint32_t(1)); })}; call(G.money_4941, undefined, t262770, uint32_t(1)); })})); spread(t262768, ({ const Value t262778 = ({ const Value t262776 = ({ const Value t262774 = global(NM(50), SITE(172282)); ({ const Value t262775[] = {get(s2_105717, NM(2012), SITE(172283))}; invoke(t262774, NM(51), SITE(172284), t262775, uint32_t(1)); }); }); ({ const Value t262777[] = {Value(function(w19223, "", 1, {}, 2))}; invoke(t262776, NM(52), SITE(172285), t262777, uint32_t(1)); }); }); ({ const Value t262779[] = {Value(function(w19224, "", 1, {}, 2))}; invoke(t262778, NM(16), SITE(172286), t262779, uint32_t(1)); }); })); Value{t262768}; }), listed({made(SHAPE(749), {TX(16319), (less(get(s2_105717, NM(1950), SITE(172287)), Value(0.0), 0) ? TX(16320) : TX(2)), ({ Arr* t262780 = array(4); spread(t262780, (less(get(s2_105717, NM(1950), SITE(172292)), Value(0.0), 0) ? listed({({ const Value t262781[] = {TX(16321), listed({TX(16322)}), made(SHAPE(2612), {Value(((-num(get(s2_105717, NM(1950), SITE(172288)))) + 500.0)), glue({TX(16323), ({ const Value t262782[] = {({ Value t262787 = ({ const Value t262786 = ({ Value t262784; t262784 = ({ const Value t262785 = get(s2_105717, NM(2023), SITE(172289)); if (t262785.none()) goto L262783; get(t262785, NM(12), SITE(172290)); }); L262783: t262784; }); truthy(t262786) ? t262786 : Value(0.0); }); add(t262787, Value((((-num(get(s2_105717, NM(1950), SITE(172291)))) + 500.0) * 1.12))); })}; call(G.money_4941, undefined, t262782, uint32_t(1)); }), TX(2846)}), Value(true)})}; call(G.ch_5198, undefined, t262781, uint32_t(3)); })}) : Value(array()))); spread(t262780, (truthy(({ const Value t262794 = get(s2_105717, NM(2023), SITE(172298)); !truthy(t262794) ? t262794 : Value(less(get(s2_105717, NM(1950), SITE(172299)), Value(0.0), 1)); })) ? ({ const Value t262792 = ({ const Value t262790 = ({ Arr* t262788 = array(1); spread(t262788, ({ const Value t262789[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_105717, NM(2023), SITE(172293)), NM(12), SITE(172294)))))})}; construct(global(NM(472), SITE(172295)), t262789, uint32_t(1)); })); Value{t262788}; }); ({ const Value t262791[] = {Value(function(w19225, "", 1, {s2_105717}, 2))}; invoke(t262790, NM(52), SITE(172296), t262791, uint32_t(1)); }); }); ({ const Value t262793[] = {Value(function(w19226, "", 1, {s2_105717}, 2))}; invoke(t262792, NM(16), SITE(172297), t262793, uint32_t(1)); }); }) : Value(array()))); spread(t262780, (truthy(({ const Value t262798 = get(s2_105717, NM(2023), SITE(172301)); truthy(t262798) ? t262798 : Value(less(get(s2_105717, NM(1950), SITE(172302)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t262796 = ({ const Value t262795[] = {s2_105717}; call(G.loanSizes_5144, undefined, t262795, uint32_t(1)); }); ({ const Value t262797[] = {Value(function(w19227, "", 1, {s2_105717}, 2))}; invoke(t262796, NM(16), SITE(172300), t262797, uint32_t(1)); }); }))); spread(t262780, (truthy(bad_105718) ? listed({({ const Value t262799[] = {TX(16324), listed({TX(3004)}), made(SHAPE(751), {TX(16325)})}; call(G.ch_5198, undefined, t262799, uint32_t(3)); })}) : Value(array()))); Value{t262780}; })}), made(SHAPE(749), {TX(16326), glue({(({ Value t262801 = get(s2_105717, NM(2093), SITE(172307)); less(t262801, ({ const Value t262800[] = {s2_105717}; call(G.stamp2_5055, undefined, t262800, uint32_t(1)); }), 1); }) ? TX(16327) : (truthy(get(s2_105717, NM(2091), SITE(172306))) ? glue({get(s2_105717, NM(2092), SITE(172303)), TX(16328), (less(get(s2_105717, NM(2092), SITE(172304)), Value(1.0), 1) ? TX(535) : TX(2)), TX(16329), Value(Jround(((Jpow(1.45, num(get(s2_105717, NM(2091), SITE(172305)))) - 1.0) * 100.0))), TX(16330)}) : TX(16331)))}), Value(array())}), made(SHAPE(774), {Value(1.0), TX(16332), ({ Value t262802 = G.LEVELNAME_4996; element(t262802, get(s2_105717, NM(438), SITE(172308))); }), TX(16333), ({ const Value t262803 = G.LEVELNAME_4996; ({ const Value t262804[] = {Value(function(w19228, "", 2, {s2_105717}, 2))}; invoke(t262803, NM(16), SITE(172309), t262804, uint32_t(1)); }); })})})});
}
// function 162473
Value w19327(const Call& c) { (void)c;   const Value c2_105947 = c.fn->held_()[0];  Value p_105948 = c[0]; 
return ({ Value t263441 = get(c2_105947, NM(77), SITE(173111)); f5530(p_105948, Value(1.3), Value(0.95), t263441, get(c2_105947, NM(147), SITE(173112)), TX(2893)); });
}
// pumping 162579
Value w19359(const Call& c) { (void)c;     Value t_106021 = c[0]; Value s2_106022 = c[1]; 
return (({ Value t263603 = get(s2_106022, NM(909), SITE(173309)); !equal(t263603, ({ 0.0; undefined; })); }) ? get(s2_106022, NM(909), SITE(173308)) : Value((Jmod(num(t_106021), 53.0) > 43.0)));
}
// coated 162653
Value w19372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106041 = c[0]; Value V4_106042 = c[1]; Value s2_106043 = c[2]; 
Value q2_106044 = get(s2_106043, NM(1715), SITE(173419)); Value to_106045 = get(self, NM(1049), SITE(173420)); Value rest5_106046 = ({ Obj* t263702 = object(2); copyInto(t263702, s2_106043); t263702->put(NM(1715), null); Value{t263702}; }); Value M7_106047 = ({ const Value t263707 = get(q2_106044, NM(864), SITE(173421)); !truthy(t263707) ? t263707 : ({ Value t263704; t263704 = ({ const Value t263705 = x_106041; const Value t263706 = get(t263705, NM(230), SITE(173422)); if (t263706.none()) goto L263703; call(t263706, t263705, nullptr, uint32_t(0)); }); L263703: t263704; }); }); Value k_106048 = get(V4_106042, NM(158), SITE(173423)); Value X_106049 = ({ const Value t263708 = V4_106042; ({ const Value t263709[] = {get(get(self, NM(1174), SITE(173424)), NM(237), SITE(173425))}; invoke(t263708, NM(108), SITE(173426), t263709, uint32_t(1)); }); });
if (truthy(get(q2_106044, NM(864), SITE(173427)))) {
{
(void)({ const Value t263710 = get(q2_106044, NM(125), SITE(173428)); set(self, NM(1049), t263710, SITE(173429)); t263710; });
(void)({ const Value t263711 = self; ({ const Value t263712[] = {x_106041, V4_106042, rest5_106046}; invoke(t263711, NM(322), SITE(173430), t263712, uint32_t(3)); }); });
(void)({ const Value t263713 = to_106045; set(self, NM(1049), t263713, SITE(173431)); t263713; });
}
} else {
(void)({ const Value t263714 = self; ({ const Value t263715[] = {x_106041, V4_106042, rest5_106046}; invoke(t263714, NM(322), SITE(173432), t263715, uint32_t(3)); }); });
}
if (truthy(({ const Value t263716 = M7_106047; !truthy(t263716) ? t263716 : lengthOf(get(q2_106044, NM(864), SITE(173433)), SITE(173434)); }))) {
{
Value W9_106050 = get(get(x_106041, NM(1523), SITE(173435)), NM(27), SITE(173436)); Value H6_106051 = get(get(x_106041, NM(1523), SITE(173437)), NM(40), SITE(173438)); Value page4_106052 = Value(function(w19373, "page4", 1, {W9_106050, H6_106051, M7_106047, self}, 2)); Value a2_106053 = ({ const Value t263717[] = {Value(0.0)}; call(page4_106052, undefined, t263717, uint32_t(1)); }); Value b_106054 = ({ const Value t263718[] = {Value(1.0)}; call(page4_106052, undefined, t263718, uint32_t(1)); });
(void)({ const Value t263719 = self; ({ const Value t263720[] = {a2_106053, V4_106042, rest5_106046}; invoke(t263719, NM(322), SITE(173439), t263720, uint32_t(3)); }); });
(void)({ const Value t263721 = TX(14); set(b_106054, NM(25), t263721, SITE(173440)); t263721; });
(void)({ const double t263722 = 0.34; set(b_106054, NM(45), Value(t263722), SITE(173441)); t263722; });
for (Walk t263723(get(q2_106044, NM(864), SITE(173442))); t263723.next();) { const Value t263724 = listOf(t263723.now()); Value x02_106057 = element(t263724, 0.0); Value x12_106058 = element(t263724, 1.0); Value y02_106059 = element(t263724, 2.0); Value y12_106060 = element(t263724, 3.0);
{ double n3_106061 = 0.0;
for (; (n3_106061 < 8.0); (n3_106061 = (n3_106061 + 1.0))) {
{
double e_106062 = (((n3_106061 - 5.0) * 0.022) * num(k_106048));
(void)({ const Value t263726 = b_106054; ({ const Value t263727[] = {Value((num(add(X_106049, Value((num(x02_106057) * num(k_106048))))) - e_106062)), Value((({ Value t263728 = get(V4_106042, NM(8), SITE(173443)); (num(t263728) - (num(y12_106060) * num(k_106048))); }) - e_106062)), Value((((num(x12_106058) - num(x02_106057)) * num(k_106048)) + (2.0 * e_106062))), Value((((num(y12_106060) - num(y02_106059)) * num(k_106048)) + (2.0 * e_106062)))}; invoke(t263726, NM(44), SITE(173444), t263727, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t263729 = a2_106053; ({ const Value t263730[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t263729, NM(1069), SITE(173445), t263730, uint32_t(6)); }); });
(void)({ const Value t263731 = TX(1917); set(a2_106053, NM(235), t263731, SITE(173446)); t263731; });
(void)({ const Value t263732 = a2_106053; ({ const Value t263733[] = {get(b_106054, NM(1523), SITE(173447)), Value(0.0), Value(0.0)}; invoke(t263732, NM(46), SITE(173448), t263733, uint32_t(3)); }); });
(void)({ const Value t263734 = x_106041; invoke(t263734, NM(31), SITE(173449), nullptr, uint32_t(0)); });
(void)({ const Value t263735 = x_106041; ({ const Value t263736[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t263735, NM(1069), SITE(173450), t263736, uint32_t(6)); }); });
(void)({ const Value t263737 = x_106041; ({ const Value t263738[] = {get(a2_106053, NM(1523), SITE(173451)), Value(0.0), Value(0.0)}; invoke(t263737, NM(46), SITE(173452), t263738, uint32_t(3)); }); });
(void)({ const Value t263739 = x_106041; invoke(t263739, NM(38), SITE(173453), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_106044, NM(873), SITE(173454)))) {
(void)({ const Value t263740 = self; ({ const Value t263741[] = {x_106041, V4_106042, get(q2_106044, NM(873), SITE(173455))}; invoke(t263740, NM(873), SITE(173456), t263741, uint32_t(3)); }); });
}
return undefined;
}
// function 162988
Value w19397(const Call& c) { (void)c;     Value c2_106168 = c[0]; 
return ({ const Value t264014 = c2_106168; ({ const Value t264015[] = {TX(3825), Value(function(w19398, "", 1, {c2_106168}, 2))}; invoke(t264014, NM(2272), SITE(173675), t264015, uint32_t(2)); }); });
}
// kettle 163180
Value w19456(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_5309;
}
// function 163207
Value w19475(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106268 = c[0]; 
(void)({ const Value t264199 = p2_106268; ({ const Value t264200[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t264199, NM(330), SITE(173877), t264200, uint32_t(3)); }); });
(void)({ const Value t264201[] = {p2_106268}; call(G.creeper_1699, undefined, t264201, uint32_t(1)); });
return undefined;
}
// stove 163431
Value w19491(const Call& c) { Globals& G = *now_; (void)c;     Value p_106309 = c[0]; Value t_106310 = c[1]; Value t264312 = c[2]; if (t264312.undef()) t264312 = Value(object()); Value s2_106311 = t264312; 
double f3_106312 = (0.7 + ({ double t264313 = (0.3 * std::sin((num(t_106310) * 7.0))); (t264313 * std::sin((num(t_106310) * 4.3))); }));
(void)({ const Value t264314 = p_106309; ({ const Value t264315[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t264314, NM(330), SITE(173943), t264315, uint32_t(3)); }); });
for (Walk t264316(listed({Value(0.07), Value(0.35)})); t264316.next();) { Value a2_106313 = t264316.now();
(void)({ const Value t264317 = p_106309; ({ const Value t264318[] = {listed({listed({a2_106313, Value(0.0)}), listed({add(a2_106313, Value((less(a2_106313, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_5302, Value(0.035)}; invoke(t264317, NM(198), SITE(173944), t264318, uint32_t(3)); }); });
}
(void)({ const Value t264319 = p_106309; ({ const Value t264320[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_5302}; invoke(t264319, NM(152), SITE(173945), t264320, uint32_t(5)); }); });
(void)({ const Value t264321 = p_106309; ({ const Value t264322[] = {TX(16468), ({ const Value t264323 = p_106309; ({ const Value t264324[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16469)}), listed({Value(0.35), TX(16470)}), listed({Value(1.0), TX(5282)})}; invoke(t264323, NM(251), SITE(173946), t264324, uint32_t(7)); }); })}; invoke(t264321, NM(232), SITE(173947), t264322, uint32_t(2)); }); });
(void)({ const Value t264325 = p_106309; ({ const Value t264326[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16471)}; invoke(t264325, NM(152), SITE(173948), t264326, uint32_t(5)); }); });
(void)({ const Value t264327 = p_106309; ({ const Value t264328[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5474)}; invoke(t264327, NM(152), SITE(173949), t264328, uint32_t(5)); }); });
(void)({ const Value t264329 = p_106309; ({ const Value t264330[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16472)}; invoke(t264329, NM(152), SITE(173950), t264330, uint32_t(5)); }); });
(void)({ const Value t264331 = p_106309; ({ const Value t264332[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16473), Value(1.0), Value(0.02)}; invoke(t264331, NM(152), SITE(173951), t264332, uint32_t(7)); }); });
{ double n3_106314 = 0.0;
for (; (n3_106314 < 4.0); (n3_106314 = (n3_106314 + 1.0))) {
(void)({ const Value t264334 = p_106309; ({ const Value t264335[] = {Value((0.145 + (n3_106314 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1533), Value(double(i32((130.0 + (60.0 * f3_106312))) | i32(0.0))), TX(16474), Value((0.6 + (0.4 * f3_106312))), TX(21)}), Value(0.0)}; invoke(t264334, NM(152), SITE(173952), t264335, uint32_t(6)); }); });
} }
(void)({ const Value t264336 = p_106309; ({ const Value t264337[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_5299}; invoke(t264336, NM(137), SITE(173953), t264337, uint32_t(4)); }); });
(void)({ const Value t264338 = p_106309; ({ const Value t264339[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4100), Value(0.008)}; invoke(t264338, NM(198), SITE(173954), t264339, uint32_t(3)); }); });
(void)({ const Value t264340 = p_106309; ({ const Value t264341[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_106312))}; invoke(t264340, NM(329), SITE(173955), t264341, uint32_t(5)); }); });
return undefined;
}
// function 163937
Value w19532(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106448 = c[0]; 
(void)({ const Value t264721 = p2_106448; ({ const Value t264722[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_5299, Value(0.008)}; invoke(t264721, NM(198), SITE(174173), t264722, uint32_t(3)); }); });
(void)({ const Value t264723 = p2_106448; ({ const Value t264724[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_5299}; invoke(t264723, NM(137), SITE(174174), t264724, uint32_t(4)); }); });
return undefined;
}
// function 164073
Value w19568(const Call& c) { Globals& G = *now_; (void)c;   const Value l_106555 = c.fn->held_()[0]; const Value V4_106552 = c.fn->held_()[1];  Value m3_106556 = c[0]; Value n3_106557 = c[1]; 
return ({ const Value t264946 = l_106555; ({ const Value t264947[] = {made(SHAPE(2639), {add(TX(1388), n3_106557), ({ const Value t264948 = V4_106552; ({ const Value t264949[] = {Value((num(m3_106556) - 0.25))}; invoke(t264948, NM(108), SITE(174395), t264949, uint32_t(1)); }); }), Value(({ Value t264951 = get(V4_106552, NM(113), SITE(174396)); (num(t264951) - ({ double t264950 = (G.HIGH6_5291 - 0.7); (t264950 * num(get(V4_106552, NM(158), SITE(174397)))); })); })), Value((0.5 * num(get(V4_106552, NM(158), SITE(174398))))), Value((0.3 * num(get(V4_106552, NM(158), SITE(174399)))))})}; invoke(t264946, NM(2), SITE(174400), t264947, uint32_t(1)); }); });
}
// function 164267
Value w19596(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106621 = c[0]; 
const Value t265088 = c2_106621; needObject(t265088); Value P15_106622 = get(t265088, NM(663), SITE(174484)); Value w_106623 = ({ const Value t265089[] = {TX(2930), get(P15_106622, NM(465), SITE(174485))}; construct(G.Way2_5266, t265089, uint32_t(2)); });
(void)({ const Value t265092 = ({ const Value t265090 = w_106623; ({ const Value t265091[] = {Value((-1.0))}; invoke(t265090, NM(674), SITE(174486), t265091, uint32_t(1)); }); }); ({ const Value t265093[] = {TX(202), Value(4.6), made(SHAPE(925), {made(SHAPE(2646), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t265092, NM(949), SITE(174487), t265093, uint32_t(3)); }); });
Value t0_106624 = get(w_106623, NM(147), SITE(174488));
(void)({ const Value t265100 = ({ const Value t265098 = ({ const Value t265096 = ({ const Value t265094 = w_106623; ({ const Value t265095[] = {TX(982), Value(2.6), made(SHAPE(925), {made(SHAPE(949), {Value(0.3)})})}; invoke(t265094, NM(949), SITE(174489), t265095, uint32_t(3)); }); }); ({ const Value t265097[] = {TX(202), Value(1.8), made(SHAPE(925), {made(SHAPE(2646), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t265096, NM(949), SITE(174490), t265097, uint32_t(3)); }); }); ({ const Value t265099[] = {TX(861), Value(1.4)}; invoke(t265098, NM(949), SITE(174491), t265099, uint32_t(2)); }); }); invoke(t265100, NM(75), SITE(174492), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_106623, NM(147), SITE(174493)), listed({listed({add(t0_106624, Value(0.7)), TX(2930), TX(16573)})}), listed({listed({Value(0.4), TX(3983), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_106624, Value(2.8)), TX(3983), Value(0.0), Value(0.1), add(t0_106624, Value(4.2))})}), Value(function(w19597, "at", 1, {w_106623, t0_106624, P15_106622}, 2))});
}
// function 165020
Value w19731(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106838 = c[0]; 
return ({ const Value t265695[] = {p3_106838, Value(0.14), TX(4120)}; call(G.spanner_1718, undefined, t265695, uint32_t(3)); });
}
// function 165782
Value w19810(const Call& c) { (void)c;   const Value a2_107042 = c.fn->held_()[0]; const Value t_107039 = c.fn->held_()[1]; const Value run9_107041 = c.fn->held_()[2]; const Value t1_107038 = c.fn->held_()[3];  Value p_107043 = c[0]; 
return ({ const Value t266328 = p_107043; ({ const Value t266329[] = {a2_107042, Value(0.0), Value(function(w19811, "", 1, {t_107039, run9_107041}, 2)), Value(0.0), Value((less(t_107039, t1_107038, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t266328, NM(447), SITE(175426), t266329, uint32_t(6)); }); });
}
// at 165814
Value w19817(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107062 = c.fn->held_()[0]; const Value t0_107064 = c.fn->held_()[1];  Value t_107065 = c[0]; 
return made(SHAPE(2661), {({ const Value t266393 = w_107062; ({ const Value t266394[] = {t_107065}; invoke(t266393, NM(53), SITE(175465), t266394, uint32_t(1)); }); }), made(SHAPE(2662), {Value(less(t_107065, add(t0_107064, Value(0.4)), 3))}), made(SHAPE(2663), {Value((less(t_107065, add(t0_107064, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_107065, add(t0_107064, Value(0.4)), 0) ? ({ double t266396 = ((-0.24) * num(({ const Value t266395[] = {Value((num(t_107065) / num(t0_107064)))}; call(G.clamp39_5372, undefined, t266395, uint32_t(1)); }))); (t266396 + (0.012 * std::sin((num(t_107065) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t266397[] = {t_107065, add(t0_107064, Value(0.4)), add(t0_107064, Value(2.0))}; call(G.S18_5377, undefined, t266397, uint32_t(3)); }))))))})});
}
// still 166047
Value w19870(const Call& c) { Globals& G = *now_; (void)c;     Value x_107162 = c[0]; Value V4_107163 = c[1]; Value P15_107164 = c[2]; Value s2_107165 = c[3]; Value shop2_107166 = c[4]; 
const Value t266682 = V4_107163; needObject(t266682); Value k_107167 = get(t266682, NM(158), SITE(175651)); Value X_107168 = get(t266682, NM(108), SITE(175652)); Value g_107169 = get(t266682, NM(8), SITE(175653)); Value w_107170 = get(t266682, NM(4), SITE(175654)); Value h4_107171 = get(t266682, NM(197), SITE(175655)); Value B13_107172 = get(V4_107163, NM(113), SITE(175656)); Value R4_107173 = ({ const Value t266683[] = {Value(23.0)}; call(G.rng6_5427, undefined, t266683, uint32_t(1)); }); Value p_107174 = ({ const Value t266684[] = {x_107162, k_107167}; construct(G.Pen2_1684, t266684, uint32_t(2)); }); double L3_107175 = ({ Value t266685 = get(P15_107164, NM(154), SITE(175657)); (num(t266685) - G.HALL3_5433); }); Value E2_107176 = ({ Value t266686 = get(P15_107164, NM(154), SITE(175658)); add(t266686, Value(G.HALL3_5433)); }); Value day17_107177 = ({ const Value t266687[] = {get(s2_107165, NM(127), SITE(175659))}; call(G.dayOf4_5225, undefined, t266687, uint32_t(1)); }); bool truck3_107178 = equal(get(get(shop2_107166, NM(581), SITE(175660)), NM(1993), SITE(175661)), TX(1339)); Value out10_107179 = glue({TX(2448), Value(double(i32(num(({ const Value t266688[] = {Value(16.0), Value(150.0), day17_107177}; call(G.mix25_5420, undefined, t266688, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t266689[] = {Value(22.0), Value(178.0), day17_107177}; call(G.mix25_5420, undefined, t266689, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t266690[] = {Value(34.0), Value(190.0), day17_107177}; call(G.mix25_5420, undefined, t266690, uint32_t(3)); }))) | i32(0.0))), TX(21)});
(void)({ const Value t266691 = TX(16750); set(x_107162, NM(25), t266691, SITE(175662)); t266691; });
(void)({ const Value t266692 = x_107162; ({ const Value t266693[] = {Value(0.0), Value(0.0), w_107170, h4_107171}; invoke(t266692, NM(44), SITE(175663), t266693, uint32_t(4)); }); });
(void)({ const Value t266694 = out10_107179; set(x_107162, NM(25), t266694, SITE(175664)); t266694; });
(void)({ const Value t266695 = x_107162; ({ const Value t266696[] = {Value(({ Value t266698 = ({ const Value t266697[] = {Value(L3_107175)}; call(X_107168, undefined, t266697, uint32_t(1)); }); (num(t266698) - (0.6 * num(k_107167))); })), Value(0.0), Value((((num(E2_107176) - L3_107175) + 1.2) * num(k_107167))), B13_107172}; invoke(t266695, NM(44), SITE(175665), t266696, uint32_t(4)); }); });
(void)({ const Value t266699 = p_107174; ({ const Value t266700[] = {({ const Value t266701[] = {Value(L3_107175)}; call(X_107168, undefined, t266701, uint32_t(1)); }), B13_107172, Value(function(w19871, "", 1, {E2_107176, Value(L3_107175), R4_107173, Value(truck3_107178), day17_107177, shop2_107166}, 2))}; invoke(t266699, NM(53), SITE(175666), t266700, uint32_t(3)); }); });
(void)({ const Value t266702 = p_107174; ({ const Value t266703[] = {({ const Value t266704[] = {get(P15_107164, NM(154), SITE(175667))}; call(X_107168, undefined, t266704, uint32_t(1)); }), B13_107172, Value(function(w19877, "", 1, {Value(truck3_107178), shop2_107166}, 2))}; invoke(t266702, NM(53), SITE(175668), t266703, uint32_t(3)); }); });
Value G17_107180 = ({ const Value t266705 = x_107162; ({ const Value t266706[] = {Value(0.0), B13_107172, Value(0.0), g_107169}; invoke(t266705, NM(280), SITE(175669), t266706, uint32_t(4)); }); });
(void)({ const Value t266707 = G17_107180; ({ const Value t266708[] = {Value(0.0), TX(16751)}; invoke(t266707, NM(43), SITE(175670), t266708, uint32_t(2)); }); });
(void)({ const Value t266709 = G17_107180; ({ const Value t266710[] = {Value(1.0), TX(16752)}; invoke(t266709, NM(43), SITE(175671), t266710, uint32_t(2)); }); });
(void)({ const Value t266711 = G17_107180; set(x_107162, NM(25), t266711, SITE(175672)); t266711; });
(void)({ const Value t266712 = x_107162; ({ const Value t266713[] = {({ const Value t266714[] = {Value(L3_107175)}; call(X_107168, undefined, t266714, uint32_t(1)); }), B13_107172, Value(((num(E2_107176) - L3_107175) * num(k_107167))), Value((num(g_107169) - num(B13_107172)))}; invoke(t266712, NM(44), SITE(175673), t266713, uint32_t(4)); }); });
{ double n3_107217 = 0.0;
for (; (n3_107217 < 160.0); (n3_107217 = (n3_107217 + 1.0))) {
{
(void)({ const Value t266716 = (less(call(R4_107173, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16753) : TX(16754)); set(x_107162, NM(25), t266716, SITE(175674)); t266716; });
(void)({ const Value t266717 = x_107162; ({ const Value t266718[] = {({ Value t266721 = ({ const Value t266719[] = {Value(L3_107175)}; call(X_107168, undefined, t266719, uint32_t(1)); }); add(t266721, Value((({ Value t266720 = call(R4_107173, undefined, nullptr, uint32_t(0)); (num(t266720) * (num(E2_107176) - L3_107175)); }) * num(k_107167)))); }), add(B13_107172, Value(({ Value t266722 = call(R4_107173, undefined, nullptr, uint32_t(0)); (num(t266722) * (num(g_107169) - num(B13_107172))); }))), Value(5.0), Value(1.2)}; invoke(t266717, NM(44), SITE(175675), t266718, uint32_t(4)); }); });
}
} }
(void)({ const Value t266723 = TX(16755); set(x_107162, NM(25), t266723, SITE(175676)); t266723; });
(void)({ const Value t266724 = x_107162; ({ const Value t266725[] = {Value(0.0), g_107169, w_107170, Value((num(h4_107171) - num(g_107169)))}; invoke(t266724, NM(44), SITE(175677), t266725, uint32_t(4)); }); });
(void)({ const Value t266726 = TX(16756); set(x_107162, NM(25), t266726, SITE(175678)); t266726; });
(void)({ const Value t266727 = x_107162; ({ const Value t266728[] = {({ const Value t266729[] = {Value(L3_107175)}; call(X_107168, undefined, t266729, uint32_t(1)); }), g_107169, Value(((num(E2_107176) - L3_107175) * num(k_107167))), Value(1.0)}; invoke(t266727, NM(44), SITE(175679), t266728, uint32_t(4)); }); });
(void)({ const Value t266730 = p_107174; ({ const Value t266731[] = {({ const Value t266732[] = {get(P15_107164, NM(154), SITE(175680))}; call(X_107168, undefined, t266732, uint32_t(1)); }), g_107169, Value(function(w19885, "", 1, {shop2_107166, Value(truck3_107178)}, 2))}; invoke(t266730, NM(53), SITE(175681), t266731, uint32_t(3)); }); });
return undefined;
}
// hose 167082
Value w19993(const Call& c) { (void)c;     Value m3_107529 = c[0]; Value to_107530 = c[1]; Value y_107531 = c[2]; Value col_107532 = c[3]; 
return Value(function(w19994, "", 1, {m3_107529, col_107532, to_107530, y_107531}, 2));
}
// on9 167929
Value w20025(const Call& c) { (void)c;     Value t_107613 = c[0]; Value a2_107614 = c[1]; Value b_107615 = c[2]; 
return Value((less(t_107613, a2_107614, 3) && less(t_107613, b_107615, 0)));
}
// function 168073
Value w20067(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107718 = c[0]; 
const Value t267922 = c2_107718; needObject(t267922); Value P15_107719 = get(t267922, NM(663), SITE(176438)); double x_107720 = (num(get(get(get(P15_107719, NM(53), SITE(176439)), NM(396), SITE(176440)), NM(7), SITE(176441))) - 0.3); Value w_107721 = ({ const Value t267923[] = {TX(2929), get(P15_107719, NM(465), SITE(176442)), made(SHAPE(933), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t267923, uint32_t(3)); }); Value h4_107722 = ({ const Value t267924[] = {TX(2929), get(P15_107719, NM(465), SITE(176443))}; construct(G.Way2_5266, t267924, uint32_t(2)); });
(void)({ const Value t267937 = ({ const Value t267935 = ({ const Value t267933 = ({ const Value t267931 = ({ const Value t267929 = ({ const Value t267927 = ({ const Value t267925 = w_107721; ({ const Value t267926[] = {Value(x_107720)}; invoke(t267925, NM(945), SITE(176444), t267926, uint32_t(1)); }); }); ({ const Value t267928[] = {Value(1.0)}; invoke(t267927, NM(674), SITE(176445), t267928, uint32_t(1)); }); }); ({ const Value t267930[] = {TX(807), Value(1.4)}; invoke(t267929, NM(949), SITE(176446), t267930, uint32_t(2)); }); }); ({ const Value t267932[] = {TX(835), Value(1.6), made(SHAPE(925), {made(SHAPE(1416), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t267931, NM(949), SITE(176447), t267932, uint32_t(3)); }); }); ({ const Value t267934[] = {TX(807), Value(2.0)}; invoke(t267933, NM(949), SITE(176448), t267934, uint32_t(2)); }); }); ({ const Value t267936[] = {get(P15_107719, NM(465), SITE(176449))}; invoke(t267935, NM(945), SITE(176450), t267936, uint32_t(1)); }); }); invoke(t267937, NM(75), SITE(176451), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107721, NM(147), SITE(176452)), listed({listed({Value((((x_107720 - num(get(P15_107719, NM(465), SITE(176453)))) / 1.15) + 3.4)), TX(2929), TX(16885)})}), Value(array()), Value(function(w20068, "at", 1, {w_107721, Value(x_107720), P15_107719}, 2))});
}
// function 168226
Value w20113(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107858 = c[0]; 
const Value t268322 = c2_107858; needObject(t268322); Value P15_107859 = get(t268322, NM(663), SITE(176756)); Value G17_107860 = get(t268322, NM(441), SITE(176757)); double a2_107861 = (num(get(G17_107860, NM(563), SITE(176758))) - 0.12); Value b_107862 = add(get(G17_107860, NM(561), SITE(176759)), Value(0.1)); Value k_107863 = ({ const Value t268323[] = {TX(1000), Value((num(get(P15_107859, NM(12), SITE(176760))) - 0.5))}; construct(G.Way2_5266, t268323, uint32_t(2)); });
(void)({ const Value t268328 = ({ const Value t268326 = ({ const Value t268324 = k_107863; ({ const Value t268325[] = {Value(a2_107861), Value(1.4)}; invoke(t268324, NM(945), SITE(176761), t268325, uint32_t(2)); }); }); ({ const Value t268327[] = {Value(1.0)}; invoke(t268326, NM(674), SITE(176762), t268327, uint32_t(1)); }); }); ({ const Value t268329[] = {TX(834), Value(1.0)}; invoke(t268328, NM(949), SITE(176763), t268329, uint32_t(2)); }); });
Value t0_107864 = get(k_107863, NM(147), SITE(176764));
(void)({ const Value t268332 = ({ const Value t268330 = k_107863; ({ const Value t268331[] = {b_107862, Value(0.95)}; invoke(t268330, NM(945), SITE(176765), t268331, uint32_t(2)); }); }); ({ const Value t268333[] = {Value((-1.0))}; invoke(t268332, NM(674), SITE(176766), t268333, uint32_t(1)); }); });
Value t1_107865 = get(k_107863, NM(147), SITE(176767));
(void)({ const Value t268338 = ({ const Value t268336 = ({ const Value t268334 = k_107863; ({ const Value t268335[] = {TX(834), Value(2.8)}; invoke(t268334, NM(949), SITE(176768), t268335, uint32_t(2)); }); }); ({ const Value t268337[] = {Value((num(get(P15_107859, NM(12), SITE(176769))) - 0.5)), Value(1.6)}; invoke(t268336, NM(945), SITE(176770), t268337, uint32_t(2)); }); }); ({ const Value t268339[] = {Value(1.0)}; invoke(t268338, NM(75), SITE(176771), t268339, uint32_t(1)); }); });
return made(SHAPE(2640), {get(k_107863, NM(147), SITE(176772)), listed({listed({add(t1_107865, Value(0.5)), TX(1000), TX(16909)})}), Value(array()), Value(function(w20114, "at", 1, {k_107863, t0_107864, t1_107865, Value(a2_107861)}, 2))});
}
// function 168255
Value w20120(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107883 = c[0]; 
const Value t268375 = c2_107883; needObject(t268375); Value P15_107884 = get(t268375, NM(663), SITE(176799)); Value x_107885 = add(get(get(get(P15_107884, NM(53), SITE(176800)), NM(3191), SITE(176801)), NM(7), SITE(176802)), Value(0.62)); Value w_107886 = ({ const Value t268376[] = {TX(2931), get(P15_107884, NM(465), SITE(176803)), made(SHAPE(933), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t268376, uint32_t(3)); });
(void)({ const Value t268379 = ({ const Value t268377 = w_107886; ({ const Value t268378[] = {x_107885, Value(1.1)}; invoke(t268377, NM(945), SITE(176804), t268378, uint32_t(2)); }); }); ({ const Value t268380[] = {Value((-1.0))}; invoke(t268379, NM(674), SITE(176805), t268380, uint32_t(1)); }); });
Value t0_107887 = get(w_107886, NM(147), SITE(176806));
(void)({ const Value t268385 = ({ const Value t268383 = ({ const Value t268381 = w_107886; ({ const Value t268382[] = {TX(696), Value(3.2), made(SHAPE(925), {made(SHAPE(2646), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t268381, NM(949), SITE(176807), t268382, uint32_t(3)); }); }); ({ const Value t268384[] = {get(P15_107884, NM(465), SITE(176808)), Value(1.1)}; invoke(t268383, NM(945), SITE(176809), t268384, uint32_t(2)); }); }); invoke(t268385, NM(75), SITE(176810), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107886, NM(147), SITE(176811)), listed({listed({add(t0_107887, Value(1.4)), TX(2931), TX(16910)})}), listed({listed({t0_107887, TX(1259), Value(0.0), Value(0.75), add(t0_107887, Value(3.2))})}), Value(function(w20121, "at", 1, {w_107886, t0_107887, x_107885}, 2))});
}
// function 168274
Value w20124(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107894 = c[0]; 
Value w_107895 = ({ const Value t268399[] = {TX(2931), get(get(c2_107894, NM(663), SITE(176817)), NM(465), SITE(176818))}; construct(G.Way2_5266, t268399, uint32_t(2)); });
(void)({ const Value t268406 = ({ const Value t268404 = ({ const Value t268402 = ({ const Value t268400 = w_107895; ({ const Value t268401[] = {Value((-1.0))}; invoke(t268400, NM(674), SITE(176819), t268401, uint32_t(1)); }); }); ({ const Value t268403[] = {TX(780), Value(5.4), made(SHAPE(118), {TX(63)})}; invoke(t268402, NM(949), SITE(176820), t268403, uint32_t(3)); }); }); ({ const Value t268405[] = {TX(977), Value(2.0), made(SHAPE(121), {TX(4356), TX(462)})}; invoke(t268404, NM(949), SITE(176821), t268405, uint32_t(3)); }); }); invoke(t268406, NM(75), SITE(176822), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107895, NM(147), SITE(176823)), listed({listed({Value(1.4), TX(2931), TX(16911)})}), Value(array()), Value(function(w20125, "at", 1, {w_107895}, 2))});
}
// function 168305
Value w20138(const Call& c) { (void)c;     Value c2_107927 = c[0]; 
return Value((less(get(c2_107927, NM(127), SITE(176871)), Value(1.0), 3) && less(get(c2_107927, NM(127), SITE(176872)), Value(4.0), 0)));
}
// echoOf 168408
Value w20160(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_107947 = c[0]; 
return (truthy(element(G.ROOMS4_5527, kind3_107947)) ? kind3_107947 : ({ const Value t268474 = element(G.SAME2_5525, kind3_107947); truthy(t268474) ? t268474 : TX(2893); }));
}
// part 168473
Value w20168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107964 = c[0]; 
return ({ const Value t268562 = get(self, NM(950), SITE(176970)); const Value t268563 = k_107964; Value t268561 = element(t268562, t268563); if (!truthy(t268561)) { t268561 = ({ const Value t268564 = self; ({ const Value t268565[] = {get(self, NM(16), SITE(176971)), element(get(get(self, NM(16), SITE(176972)), NM(560), SITE(176973)), k_107964), k_107964}; invoke(t268564, NM(1072), SITE(176974), t268565, uint32_t(3)); }); }); put(t268562, t268563, t268561); } t268561; });
}
// engine 169818
Value w20378(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_108560 = c.fn->held_()[0]; const Value c2_108566 = c.fn->held_()[1];  Value on13_108582 = c[0]; 
return ({ Value t270777; t270777 = ({ const Value t270778 = get(self, NM(3602), SITE(179123)); const Value t270779 = get(t270778, NM(2032), SITE(179124)); if (t270779.none()) goto L270776; ({ const Value t270780[] = {(truthy(on13_108582) ? f5414(next3_108560, c2_108566) : null)}; call(t270779, t270778, t270780, uint32_t(1)); }); }); L270776: t270777; });
}
// low9 169887
double f20387(double n3_108600, Value car3_108595) { Globals& G = *now_; 
return (Jround((num(({ const Value t270839[] = {Value(((n3_108600 - num(get(car3_108595, NM(6), SITE(179200)))) / n3_108600))}; call(G.clamp45_5565, undefined, t270839, uint32_t(1)); })) * 10.0)) / 10.0);
}
// who3 170629
Value w20505(const Call& c) { Globals& G = *now_; (void)c;     Value p_108881 = c[0]; Value m3_108882 = c[1]; Value look7_108883 = c[2]; Value T5_108884 = c[3]; 
return ({ const Value t271496[] = {p_108881, get(m3_108882, NM(7), SITE(179729)), ({ const Value t271497 = get(m3_108882, NM(8), SITE(179730)); truthy(t271497) ? t271497 : Value(0.0); }), Value(function(w20506, "", 2, {look7_108883, m3_108882, T5_108884}, 2))}; call(G.px2_5632, undefined, t271496, uint32_t(4)); });
}
// function 171094
Value w20571(const Call& c) { (void)c;   const Value a2_109218 = c.fn->held_()[0];  Value p2_109222 = c[0]; 
for (Walk t272234(listed({Value((-0.6)), Value(0.6)})); t272234.next();) { Value s2_109223 = t272234.now();
(void)({ const Value t272235 = p2_109222; ({ const Value t272236[] = {add(a2_109218, s2_109223), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t272235, NM(329), SITE(180086), t272236, uint32_t(6)); }); });
}
return undefined;
}
// function 171099
Value w20573(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_109210 = c.fn->held_()[0];  Value v_109225 = c[0]; Value i_109226 = c[1]; 
return Value(double(i32(num(({ const Value t272239[] = {Value((num(v_109225) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_109226)))), v_109225, G17_109210}; call(G.mix34_5623, undefined, t272239, uint32_t(3)); }))) | i32(0.0)));
}
// lamps 171291
Value w20591(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109308 = c[0]; 
Value G17_109309 = ({ const Value t272517 = G.bank6_5671; ({ const Value t272518[] = {c2_109308}; invoke(t272517, NM(285), SITE(180274), t272518, uint32_t(1)); }); }); Value w_109310 = (({ Value t272521 = get(c2_109308, NM(147), SITE(180276)); less(t272521, Value(G.COME_5664), 1); }) ? ({ const Value t272519 = G.bank6_5671; ({ const Value t272520[] = {c2_109308}; invoke(t272519, NM(105), SITE(180275), t272520, uint32_t(1)); }); }) : null); Value l_109311 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM26_5630, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM26_5630, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM26_5630, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM26_5630, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G17_109309)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G17_109309)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G17_109309)))})});
if (truthy(({ Value t272523; t272523 = ({ const Value t272524 = w_109310; if (t272524.none()) goto L272522; get(t272524, NM(1154), SITE(180277)); }); L272522: t272523; }))) {
(void)({ const Value t272525 = l_109311; ({ const Value t272526[] = {listed({add(get(w_109310, NM(108), SITE(180278)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_5631, Value(0.7)}), listed({add(get(w_109310, NM(108), SITE(180279)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_5631, Value(0.35)}), listed({Value((num(get(w_109310, NM(108), SITE(180280))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t272525, NM(2), SITE(180281), t272526, uint32_t(3)); }); });
}
return l_109311;
}
// rng8 171326
Value w20598(const Call& c) { (void)c;     Box* s2_109328 = box(c[0]); 
return Value(function(w20599, "", 0, {Value(reinterpret_cast<uint64_t>(s2_109328), 0)}, 2));
}
// function 171476
Value w20620(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_109375 = c[0]; 
return Value(({ Value t272745 = element(q2_109375, 0.0); less(t272745, get(self, NM(147), SITE(180449)), 3); }));
}
// cell2 172784
Value w20785(const Call& c) { Globals& G = *now_; (void)c;     Value n3_110084 = c[0]; 
const Value t274622 = listOf(G.CAL_5736); Value x_110085 = element(t274622, 0.0); Value w_110086 = element(t274622, 2.0); double W9_110087 = ((0.92 / 4.0) * num(w_110086)); double H6_110088 = ((1.06 / 5.0) * num(w_110086));
return listed({({ Value t274623 = add(x_110085, Value((0.04 * num(w_110086)))); add(t274623, Value(((Jmod(num(n3_110084), 4.0) + 0.5) * W9_110087))); }), Value(({ double t274626 = ({ Value t274625 = ({ Value t274624 = element(G.CAL_5736, 1.0); add(t274624, Value((1.42 * num(w_110086)))); }); (num(t274625) - (0.32 * num(w_110086))); }); (t274626 - ((double(i32((num(n3_110084) / 4.0)) | i32(0.0)) + 0.5) * H6_110088)); })), Value(W9_110087), Value(H6_110088)});
}
// function 173272
Value w20849(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110424 = c[0]; 
(void)({ const Value t275346 = p2_110424; ({ const Value t275347[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16400), G.INK21_5750, Value(0.02)}; invoke(t275346, NM(152), SITE(182432), t275347, uint32_t(7)); }); });
(void)({ const Value t275348 = p2_110424; ({ const Value t275349[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17501)}; invoke(t275348, NM(236), SITE(182433), t275349, uint32_t(2)); }); });
{ double i_110425 = 0.0;
for (; (i_110425 < 12.0); (i_110425 = (i_110425 + 1.0))) {
(void)({ const Value t275351 = p2_110424; ({ const Value t275352[] = {Value(((-0.15) + (Jmod(i_110425, 4.0) * 0.075))), Value((0.14 + (double(i32((i_110425 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_110425 > 7.0) ? TX(17057) : TX(1687)), Value(0.0)}; invoke(t275351, NM(152), SITE(182434), t275352, uint32_t(6)); }); });
} }
(void)({ const Value t275353 = p2_110424; ({ const Value t275354[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(7162), G.INK21_5750, Value(0.01)}; invoke(t275353, NM(152), SITE(182435), t275354, uint32_t(7)); }); });
(void)({ const Value t275355 = p2_110424; ({ const Value t275356[] = {TX(17502), Value(0.07), Value(0.325), Value(0.07), TX(17503), TX(9), Value(600.0)}; invoke(t275355, NM(147), SITE(182436), t275356, uint32_t(7)); }); });
return undefined;
}
// function 173972
Value w20956(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110735 = c[0]; 
(void)({ const Value t276172 = p2_110735; ({ const Value t276173[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t276172, NM(330), SITE(182775), t276173, uint32_t(4)); }); });
(void)({ const Value t276174 = p2_110735; ({ const Value t276175[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(16744), G.INK21_5750, Value(0.003), Value(0.003)}; invoke(t276174, NM(152), SITE(182776), t276175, uint32_t(8)); }); });
(void)({ const Value t276176 = p2_110735; ({ const Value t276177[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4159), G.INK21_5750, Value(0.003), Value(0.003)}; invoke(t276176, NM(152), SITE(182777), t276177, uint32_t(8)); }); });
(void)({ const Value t276178 = p2_110735; ({ const Value t276179[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17606), Value(0.0)}; invoke(t276178, NM(152), SITE(182778), t276179, uint32_t(6)); }); });
{ double i_110736 = 0.0;
for (; (i_110736 < 5.0); (i_110736 = (i_110736 + 1.0))) {
(void)({ const Value t276181 = p2_110735; ({ const Value t276182[] = {Value((0.12 + (0.05 * num(({ const Value t276183[] = {Value(1.0), Value(i_110736)}; call(G.hash_228, undefined, t276183, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t276184[] = {Value(2.0), Value(i_110736)}; call(G.hash_228, undefined, t276184, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4155), Value(0.0)}; invoke(t276181, NM(152), SITE(182779), t276182, uint32_t(6)); }); });
} }
return undefined;
}
// function 174421
Value w21035(const Call& c) { Globals& G = *now_; (void)c;   const double W9_110910 = num(c.fn->held_()[0]); const double H6_110911 = num(c.fn->held_()[1]);  Value p3_110928 = c[0]; 
(void)({ const Value t276817 = p3_110928; ({ const Value t276818[] = {TX(17714), Value((W9_110910 / 2.0)), Value((H6_110911 - 0.064)), Value(0.044), TX(17696)}; invoke(t276817, NM(147), SITE(183000), t276818, uint32_t(5)); }); });
(void)({ const Value t276819 = p3_110928; ({ const Value t276820[] = {Value(0.02), Value((H6_110911 - 0.078)), Value((W9_110910 - 0.04)), Value(0.002), TX(17508), Value(0.0)}; invoke(t276819, NM(152), SITE(183001), t276820, uint32_t(6)); }); });
(void)({ const Value t276821 = p3_110928; ({ const Value t276822[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(17715), TX(17508), Value(0.0), Value(0.002)}; invoke(t276821, NM(152), SITE(183002), t276822, uint32_t(8)); }); });
(void)({ const Value t276823 = p3_110928; ({ const Value t276824[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(17716), Value(0.0)}; invoke(t276823, NM(236), SITE(183003), t276824, uint32_t(3)); }); });
(void)({ const Value t276825 = p3_110928; ({ const Value t276826[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(17717), G.INK21_5750, Value(0.0), Value(0.002)}; invoke(t276825, NM(152), SITE(183004), t276826, uint32_t(8)); }); });
(void)({ const Value t276827 = p3_110928; ({ const Value t276828[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17479), G.INK21_5750, Value(0.002)}; invoke(t276827, NM(236), SITE(183005), t276828, uint32_t(4)); }); });
(void)({ const Value t276829 = p3_110928; ({ const Value t276830[] = {TX(17718), Value(0.165), Value(0.1), Value(0.026), TX(17696)}; invoke(t276829, NM(147), SITE(183006), t276830, uint32_t(5)); }); });
(void)({ const Value t276831[] = {p3_110928, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines4_5784, undefined, t276831, uint32_t(5)); });
(void)({ const Value t276832[] = {p3_110928, Value(0.335), Value((H6_110911 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines4_5784, undefined, t276832, uint32_t(5)); });
return undefined;
}
// function 174800
Value w21063(const Call& c) { (void)c;   const double f3_111027 = num(c.fn->held_()[0]);  Value p2_111028 = c[0]; 
(void)({ const Value t276996 = p2_111028; ({ const Value t276997[] = {Value(((-0.012) * f3_111027)), Value(0.004), Value((0.014 * f3_111027)), Value(0.011), TX(17744), Value(0.0)}; invoke(t276996, NM(231), SITE(183176), t276997, uint32_t(6)); }); });
(void)({ const Value t276998 = p2_111028; ({ const Value t276999[] = {Value((0.012 * f3_111027)), Value(0.004), Value((0.014 * f3_111027)), Value(0.011), TX(17745), Value(0.0)}; invoke(t276998, NM(231), SITE(183177), t276999, uint32_t(6)); }); });
(void)({ const Value t277000 = p2_111028; ({ const Value t277001[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16510), Value(0.005)}; invoke(t277000, NM(198), SITE(183178), t277001, uint32_t(3)); }); });
return undefined;
}
// live 175341
Value w21160(const Call& c) { (void)c;     Value p_111360 = c[0]; Value t_111361 = c[1]; Value q2_111362 = c[2]; 
(void)({ const Value t277821 = p_111360; ({ const Value t277822[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(17872), Value(0.022)}; invoke(t277821, NM(198), SITE(183564), t277822, uint32_t(3)); }); });
(void)({ const Value t277823 = p_111360; ({ const Value t277824[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(17879), Value(0.008)}; invoke(t277823, NM(198), SITE(183565), t277824, uint32_t(3)); }); });
for (Walk t277825(listed({Value(1.2), Value(3.0)})); t277825.next();) { Value a2_111363 = t277825.now();
(void)({ const Value t277826 = p_111360; ({ const Value t277827[] = {listed({listed({a2_111363, Value((-0.3))}), listed({add(a2_111363, Value(0.02)), Value((-0.06))})}), TX(4066), Value(0.02)}; invoke(t277826, NM(198), SITE(183566), t277827, uint32_t(3)); }); });
}
(void)({ const Value t277828 = q2_111362; ({ const Value t277829[] = {p_111360, t_111361, TX(2499), Value(1.05), made(SHAPE(2842), {TX(834), TX(834), Value(1.0), Value(1.0)})}; invoke(t277828, NM(2040), SITE(183567), t277829, uint32_t(5)); }); });
(void)({ const Value t277830 = q2_111362; ({ const Value t277831[] = {p_111360, t_111361, TX(14846), Value(3.6), made(SHAPE(1335), {Value((-1.0)), TX(976)})}; invoke(t277830, NM(2040), SITE(183568), t277831, uint32_t(5)); }); });
return undefined;
}
// function 176021
Value w21275(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_111631 = c.fn->held_()[0]; const Value dir_111632 = c.fn->held_()[1]; const Value c2_111633 = c.fn->held_()[2];  Value p2_111635 = c[0]; 
return ({ const Value t278747[] = {p2_111635, a2_111631, dir_111632, c2_111633}; call(G.chair2_5830, undefined, t278747, uint32_t(4)); });
}
// function 176620
Value w21397(const Call& c) { Globals& G = *now_; (void)c;     Value p_112025 = c[0]; Value w_112026 = c[1]; Value h4_112027 = c[2]; 
(void)({ const Value t279650 = p_112025; ({ const Value t279651[] = {Value((-0.1)), Value((-0.1)), add(w_112026, Value(0.2)), add(h4_112027, Value(0.2)), TX(4659), Value(0.0)}; invoke(t279650, NM(152), SITE(184384), t279651, uint32_t(6)); }); });
{ double i_112028 = 0.0;
for (; (i_112028 < 7.0); (i_112028 = (i_112028 + 1.0))) {
(void)({ const Value t279653 = p_112025; ({ const Value t279654[] = {listed({listed({Value((0.12 * i_112028)), add(h4_112027, Value(0.1))}), listed({Value(({ double t279656 = ((0.12 * i_112028) - 0.1); (t279656 + (0.06 * num(({ const Value t279655[] = {Value(i_112028), Value(1.0)}; call(G.hash_228, undefined, t279655, uint32_t(2)); })))); })), Value((-0.1))})}), TX(18186), Value(0.006)}; invoke(t279653, NM(198), SITE(184385), t279654, uint32_t(3)); }); });
} }
return undefined;
}
// frame 177103
Value w21490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112315 = c[0]; 
if (truthy(({ const Value t280372 = ({ const Value t280371 = ({ const bool t280366 = !truthy(get(get(self, NM(107), SITE(184828)), NM(1917), SITE(184829))); t280366 ? Value(t280366) : get(global(NM(5), SITE(184830)), NM(979), SITE(184831)); }); truthy(t280371) ? t280371 : ({ Value t280368; t280368 = ({ const Value t280369 = get(self, NM(3602), SITE(184832)); const Value t280370 = get(t280369, NM(2920), SITE(184833)); if (t280370.none()) goto L280367; call(t280370, t280369, nullptr, uint32_t(0)); }); L280367: t280368; }); }); truthy(t280372) ? t280372 : Value(!truthy(get(self, NM(232), SITE(184834)))); }))) {
return undefined;
}
Value w_112316 = get(get(self, NM(154), SITE(184835)), NM(3591), SITE(184836));
if (!truthy(w_112316)) {
return undefined;
}
if ((!equal(w_112316, get(self, NM(4), SITE(184837))) || ({ Value t280373 = get(self, NM(2646), SITE(184838)); !equal(t280373, global(NM(1141), SITE(184839))); }))) {
{
(void)({ const Value t280374 = w_112316; set(self, NM(4), t280374, SITE(184840)); t280374; });
(void)({ const Value t280375 = global(NM(1141), SITE(184841)); set(self, NM(2646), t280375, SITE(184842)); t280375; });
(void)({ const Value t280376 = null; set(self, NM(113), t280376, SITE(184843)); t280376; });
(void)({ const bool t280377 = true; set(self, NM(1299), Value(t280377), SITE(184844)); t280377; });
}
}
if (!truthy(get(self, NM(950), SITE(184845)))) {
{
if (truthy(get(self, NM(1299), SITE(184846)))) {
{
(void)({ const bool t280378 = false; set(self, NM(1299), Value(t280378), SITE(184847)); t280378; });
(void)({ const Value t280379 = self; invoke(t280379, NM(322), SITE(184848), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_112317 = ({ const Value t280381 = add(({ const Value t280380 = get(self, NM(881), SITE(184849)); truthy(t280380) ? t280380 : Value(0.0); }), dt_112315); set(self, NM(881), t280381, SITE(184850)); t280381; });
if (less(s2_112317, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t280382 = 0.0; set(self, NM(881), Value(t280382), SITE(184851)); t280382; });
(void)({ const Value t280383 = self; const Value t280385 = get(t280383, NM(147), SITE(184852)); const Value t280386 = add(t280385, Value(Jmin(num(s2_112317), 0.1))); set(t280383, NM(147), t280386, SITE(184853)); t280386; });
(void)({ const Value t280387 = self; const Value t280389 = get(t280387, NM(1925), SITE(184854)); const Value t280390 = add(t280389, Value(Jmin(num(s2_112317), 0.1))); set(t280387, NM(1925), t280390, SITE(184855)); t280390; });
Value snd_112318 = get(get(self, NM(3602), SITE(184856)), NM(930), SITE(184857));
(void)({ Value t280392; t280392 = ({ const Value t280393 = snd_112318; if (t280393.none()) goto L280391; ({ const Value t280394[] = {TX(4129), get(self, NM(1960), SITE(184858))}; invoke(t280393, NM(388), SITE(184859), t280394, uint32_t(2)); }); }); L280391: t280392; });
while ((({ Value t280395 = get(self, NM(3698), SITE(184860)); less(t280395, lengthOf(get(get(self, NM(663), SITE(184861)), NM(2179), SITE(184862)), SITE(184863)), 0); }) && ({ Value t280397 = element(({ Value t280396 = get(get(self, NM(663), SITE(184864)), NM(2179), SITE(184865)); element(t280396, get(self, NM(3698), SITE(184866))); }), 0.0); less(t280397, get(self, NM(147), SITE(184867)), 2); }))) {
{
const Value t280403 = listOf(({ Value t280402 = get(get(self, NM(663), SITE(184868)), NM(2179), SITE(184869)); element(t280402, ({ const Value t280398 = self; const double t280400 = num(get(t280398, NM(3698), SITE(184870))); const double t280401 = (t280400 + 1.0); set(t280398, NM(3698), Value(t280401), SITE(184871)); t280400; })); })); Value k_112319 = element(t280403, 1.0); Value dB_112320 = element(t280403, 2.0); Value t280404 = element(t280403, 3.0); if (t280404.undef()) t280404 = Value(0.5); Value side7_112321 = t280404; Value t280405 = element(t280403, 4.0); if (t280405.undef()) t280405 = Value(0.0); Value behind6_112322 = t280405;
if (truthy(snd_112318)) {
{
(void)({ const Value t280406 = (truthy(behind6_112322) ? TX(2893) : TX(4129)); set(snd_112318, NM(435), t280406, SITE(184872)); t280406; });
(void)({ const Value t280407 = snd_112318; ({ const Value t280408[] = {k_112319, Value((num(dB_112320) - 3.0)), side7_112321, Value(function(w21491, "", 0, {}, 2)), null, made(SHAPE(2770), {behind6_112322})}; invoke(t280407, NM(919), SITE(184873), t280408, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t280410; t280410 = ({ const Value t280411 = snd_112318; if (t280411.none()) goto L280409; ({ const Value t280412[] = {Value(array())}; invoke(t280411, NM(2465), SITE(184874), t280412, uint32_t(1)); }); }); L280409: t280410; });
(void)({ const Value t280413 = self; invoke(t280413, NM(322), SITE(184875), nullptr, uint32_t(0)); });
return undefined;
}
// frame 177336
Value w21518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112373 = c[0]; 
if (truthy(get(self, NM(126), SITE(185207)))) {
(void)({ const Value t280703 = get(self, NM(1419), SITE(185208)); ({ const Value t280704[] = {dt_112373}; invoke(t280703, NM(283), SITE(185209), t280704, uint32_t(1)); }); });
} else {
(void)({ const Value t280705 = get(self, NM(3904), SITE(185210)); ({ const Value t280706[] = {dt_112373}; invoke(t280705, NM(283), SITE(185211), t280706, uint32_t(1)); }); });
}
return undefined;
}
// function 177933
Value w21656(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112630 = c.fn->held_()[0];  Value c2_112635 = c[0]; 
return glue({TX(18442), get(c2_112635, NM(2117), SITE(186431)), TX(4881), ((std::fabs((num(get(c2_112635, NM(2117), SITE(186432))) - num(q2_112630))) < 0.005) ? TX(2461) : TX(2)), TX(4839), ({ const Value t281855[] = {element(({ const Value t281856 = get(c2_112635, NM(2017), SITE(186433)); ({ const Value t281857[] = {TX(1)}; invoke(t281856, NM(20), SITE(186434), t281857, uint32_t(1)); }); }), 0.0)}; call(G.h3_5881, undefined, t281855, uint32_t(1)); }), TX(13976), ({ const Value t281858 = get(c2_112635, NM(2117), SITE(186435)); ({ const Value t281859[] = {Value(2.0)}; invoke(t281858, NM(189), SITE(186436), t281859, uint32_t(1)); }); }), TX(18443)});
}
// thumbs 177978
Value w21670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112671 = c[0]; Value c2_112672 = c[1]; Value shift_112673 = c[2]; 
double L3_112674 = (truthy(get(c2_112672, NM(12), SITE(186508))) ? 47.0 : 3.0); double R4_112675 = (truthy(get(c2_112672, NM(12), SITE(186509))) ? 3.0 : 47.0); Value on13_112676 = element(made(SHAPE(2946), {({ Arr* t281934 = array(2); t281934->push(TX(1803)); spread(t281934, (equal(get(c2_112672, NM(107), SITE(186510)), Value(2.0)) ? listed({TX(2430)}) : Value(array()))); Value{t281934}; }), listed({TX(1486)}), ({ Arr* t281935 = array(3); t281935->push(TX(1410)); t281935->push(TX(613)); spread(t281935, (equal(get(c2_112672, NM(107), SITE(186511)), Value(2.0)) ? listed({TX(2430)}) : Value(array()))); Value{t281935}; }), ({ Arr* t281936 = array(3); t281936->push(TX(613)); t281936->push(TX(1410)); spread(t281936, (equal(get(c2_112672, NM(107), SITE(186512)), Value(2.0)) ? listed({TX(2430)}) : Value(array()))); Value{t281936}; }), (equal(get(c2_112672, NM(107), SITE(186513)), Value(2.0)) ? listed({TX(1410), TX(2535), TX(5812)}) : listed({TX(1410), TX(2535)})), (truthy(shift_112673) ? listed({TX(613), TX(2430)}) : listed({TX(613)}))}), n3_112671); Value up6_112677 = (truthy(({ const Value t281937 = shift_112673; !truthy(t281937) ? t281937 : Value(!truthy(get(c2_112672, NM(212), SITE(186514)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_112678 = (truthy(shift_112673) ? (truthy(get(c2_112672, NM(212), SITE(186515))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_112679 = Value(function(w21671, "box10", 4, {on13_112676}, 2));
return glue({TX(18499), ({ const Value t281938[] = {Value(L3_112674), listed({Value(3.0), Value(10.0)}), TX(1486), (equal(n3_112671, TX(14110)) ? TX(4975) : TX(2))}; call(box10_112679, undefined, t281938, uint32_t(4)); }), (truthy(shift_112673) ? ({ const Value t281939[] = {Value(L3_112674), up6_112677, TX(2430), TX(4836)}; call(box10_112679, undefined, t281939, uint32_t(4)); }) : TX(2)), ({ const Value t281940[] = {Value(L3_112674), br_112678, TX(613), TX(5153)}; call(box10_112679, undefined, t281940, uint32_t(4)); }), ({ const Value t281941[] = {Value(R4_112675), listed({Value(3.0), Value(10.0)}), TX(1803), (equal(n3_112671, TX(4615)) ? TX(13910) : TX(2))}; call(box10_112679, undefined, t281941, uint32_t(4)); }), ({ const Value t281942[] = {Value(R4_112675), listed({Value(16.0), Value(34.0)}), TX(1410), TX(4993)}; call(box10_112679, undefined, t281942, uint32_t(4)); }), TX(4907)});
}
// function 178642
Value w21791(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282824 = G.pa_5903; ({ const Value t282825[] = {Value(0.0), TX(66)}; invoke(t282824, NM(994), SITE(187351), t282825, uint32_t(2)); }); });
}
// function 179068
Value w21818(const Call& c) { Globals& G = *now_; (void)c;     Value e_112940 = c[0]; 
if (G.passing_5982) {
return undefined;
}
(void)(G.given2_5989 = null);
(void)({ const Value t283007 = G.eaten_5985; ({ const Value t283008[] = {get(e_112940, NM(2414), SITE(187538))}; invoke(t283007, NM(516), SITE(187539), t283008, uint32_t(1)); }); });
if (truthy(({ const Value t283012 = call(G.ended_5963, undefined, nullptr, uint32_t(0)); truthy(t283012) ? t283012 : Value((({ Value t283009 = get(e_112940, NM(3624), SITE(187540)); !equal(t283009, G.body2_5895); }) && !truthy(({ const Value t283010 = get(e_112940, NM(3624), SITE(187541)); ({ const Value t283011[] = {TX(4923)}; invoke(t283010, NM(3625), SITE(187542), t283011, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_112941 = ({ const Value t283013 = get(e_112940, NM(3624), SITE(187543)); ({ const Value t283014[] = {TX(18669)}; invoke(t283013, NM(3625), SITE(187544), t283014, uint32_t(1)); }); });
if (truthy((truthy(b_112941) ? ({ const Value t283020 = get(b_112941, NM(2445), SITE(187545)); truthy(t283020) ? t283020 : ({ const Value t283019 = ({ const bool t283017 = equal(get(b_112941, NM(49), SITE(187546)), TX(696)); !t283017 ? Value(t283017) : ({ const Value t283015 = get(b_112941, NM(18), SITE(187547)); ({ const Value t283016[] = {TX(4871)}; invoke(t283015, NM(2401), SITE(187548), t283016, uint32_t(1)); }); }); }); !truthy(t283019) ? t283019 : Value((std::fabs(num(({ const Value t283018 = get(get(G.host3_5902, NM(966), SITE(187549)), NM(1891), SITE(187550)); truthy(t283018) ? t283018 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t283021 = get(e_112940, NM(3624), SITE(187551)); ({ const Value t283022[] = {TX(18670)}; invoke(t283021, NM(3625), SITE(187552), t283022, uint32_t(1)); }); })))) {
return undefined;
}
Value to_112942 = f6345(e_112940);
if (!truthy(to_112942)) {
return undefined;
}
(void)({ const Value t283023 = e_112940; invoke(t283023, NM(2413), SITE(187553), nullptr, uint32_t(0)); });
(void)({ const Value t283024 = e_112940; invoke(t283024, NM(3648), SITE(187554), nullptr, uint32_t(0)); });
if (!truthy(b_112941)) {
{
(void)({ const Value t283025 = G.eaten_5985; ({ const Value t283026[] = {get(e_112940, NM(2414), SITE(187555))}; invoke(t283025, NM(247), SITE(187556), t283026, uint32_t(1)); }); });
return ({ const Value t283027[] = {to_112942, e_112940}; call(G.handTo_5983, undefined, t283027, uint32_t(2)); });
}
}
(void)call(G.stays_5993, undefined, nullptr, uint32_t(0));
(void)(G.maybe_5986 = made(SHAPE(2957), {b_112941, to_112942, e_112940, ({ const Value t283028[] = {e_112940}; call(G.fingerTime_46, undefined, t283028, uint32_t(1)); }), ({ const Value t283029[] = {Value(function(w21819, "", 0, {}, 2)), Value(G.HELD2_5984)}; call(global(NM(1060), SITE(187557)), undefined, t283029, uint32_t(2)); })}));
(void)({ const Value t283030 = get(b_112941, NM(18), SITE(187558)); ({ const Value t283031[] = {TX(3003)}; invoke(t283030, NM(247), SITE(187559), t283031, uint32_t(1)); }); });
return undefined;
}
// isHand 179440
Value w21868(const Call& c) { Globals& G = *now_; (void)c;     Value t_112985 = c[0]; 
return ({ const bool t283301 = less(get(t_112985, NM(1891), SITE(187838)), Value(4.0), 1); t283301 ? Value(t283301) : G.handOn_6010; });
}
// togAbs 179728
Value w21928(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283539[] = {TX(4894)}; call(G.flip3_6102, undefined, t283539, uint32_t(1)); });
}
// function 179873
Value w21942(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t283594 = ({ const Value t283593 = ({ const Value t283592 = ({ const bool t283591 = !truthy(G.hello_6115); !t283591 ? Value(t283591) : get(get(G.S36_5921, NM(2416), SITE(188144)), NM(1054), SITE(188145)); }); !truthy(t283592) ? t283592 : Value(!truthy(get(G.tilt_6116, NM(126), SITE(188146)))); }); !truthy(t283593) ? t283593 : Value(!equal(get(G.tilt_6116, NM(538), SITE(188147)), TX(2828))); }); !truthy(t283594) ? t283594 : Value(!equal(get(G.tilt_6116, NM(538), SITE(188148)), TX(226))); }))) {
(void)call(G.tiltNow_6117, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 179909
Value w21967(const Call& c) { (void)c;     Value n3_113079 = c[0]; Value v_113080 = c[1]; 
return listed({v_113080, n3_113079});
}
// rules 180039
Value w22025(const Call& c) { Globals& G = *now_; (void)c;      
Value l_113160 = get(({ Value t284080 = G.LEVELS3_4304; element(t284080, get(G.S36_5921, NM(438), SITE(188587))); }), NM(194), SITE(188588));
return ({ const Value t284083 = ({ const Value t284081 = global(NM(50), SITE(188589)); ({ const Value t284082[] = {l_113160}; invoke(t284081, NM(458), SITE(188590), t284082, uint32_t(1)); }); }); ({ const Value t284084[] = {Value(function(w22026, "", 1, {l_113160}, 2))}; invoke(t284083, NM(319), SITE(188591), t284084, uint32_t(1)); }); });
}
// function 180099
Value w22047(const Call& c) { (void)c;   const Value code_113181 = c.fn->held_()[0];  Value c2_113185 = c[0]; 
return Value(!equal(c2_113185, code_113181));
}
// function 180670
Value w22154(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_6193, undefined, nullptr, uint32_t(0));
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f169, "form.js:49 lit2"},
{(const void*)w197, "germanyview.js:106 function"},
{(const void*)f387, "road.js:32 next3"},
{(const void*)f430, "road.js:188 lanes2"}, {(const void*)w430, "road.js:188 lanes2"},
{(const void*)w434, "road.js:194 function"},
{(const void*)w563, "figure.js:159 function"},
{(const void*)w671, "figure.js:215 surf"},
{(const void*)w707, "fauna.js:196 function"},
{(const void*)w709, "fauna.js:199 function"},
{(const void*)w824, "stationkinds.js:138 function"},
{(const void*)f843, "roadstop.js:19 run9"},
{(const void*)w899, "restplace.js:41 function"},
{(const void*)w1065, "stationlocal.js:126 function"},
{(const void*)w1092, "stationlocal.js:139 function"},
{(const void*)w1120, "stationlocal.js:161 function"},
{(const void*)g1307, "stationrest.js:52 function"}, {(const void*)w1307, "stationrest.js:52 function"},
{(const void*)g1342, "stationrest.js:64 function"}, {(const void*)w1342, "stationrest.js:64 function"},
{(const void*)g1498, "stationmoon.js:34 function"}, {(const void*)w1498, "stationmoon.js:34 function"},
{(const void*)w1503, "stationmoon.js:35 function"},
{(const void*)f1549, "africabeasts.js:99 tail3"},
{(const void*)w1551, "africabeasts.js:102 function"},
{(const void*)w1580, "carforms.js:384 function"},
{(const void*)w1668, "carart.js:1297 function"},
{(const void*)w1682, "carart.js:1301 function"},
{(const void*)f1711, "carart.js:1393 pane9"},
{(const void*)w1908, "roadpaint.js:36 function"},
{(const void*)f2149, "roadview.js:506 see3"},
{(const void*)f2280, "roadview.js:760 veh"}, {(const void*)w2280, "roadview.js:760 veh"},
{(const void*)w2289, "roadview.js:765 function"},
{(const void*)f2406, "roadview.js:631 low9"},
{(const void*)w2445, "roadview.js:869 function"},
{(const void*)f2515, "nevadaview.js:103 footAt2"},
{(const void*)f2619, "nevadaland.js:145 fronts5"}, {(const void*)w2619, "nevadaland.js:145 fronts5"},
{(const void*)f2717, "africalittles.js:20 bicycle"},
{(const void*)f2822, "asiaview.js:116 karst"},
{(const void*)w2845, "asiaview.js:145 function"},
{(const void*)w2875, "asiaview.js:390 function"},
{(const void*)w3040, "floridaview.js:334 function"},
{(const void*)w3079, "floridaplaces.js:116 function"},
{(const void*)w3207, "mooncity.js:108 function"},
{(const void*)f3431, "dreamview.js:30 at15"},
{(const void*)w3555, "japantokyo.js:101 function"},
{(const void*)f3645, "japantokyo.js:235 overCity"}, {(const void*)w3645, "japantokyo.js:235 overCity"},
{(const void*)f3690, "japansights.js:55 nakamise"}, {(const void*)w3690, "japansights.js:55 nakamise"},
{(const void*)f3777, "coarse.js:52 W9"},
{(const void*)f3791, "coarse.js:86 land2"},
{(const void*)w3944, "earth.js:84 function"},
{(const void*)w3952, "earth.js:92 function"},
{(const void*)f3958, "earth.js:109 bedOf2"},
{(const void*)f3963, "earth.js:120 facet"},
{(const void*)f3973, "roofs.js:86 p"},
{(const void*)f4119, "sites.js:335 oo"},
{(const void*)f4245, "form3.js:105 faces2"},
{(const void*)f4304, "form3.js:126 wall5"}, {(const void*)w4304, "form3.js:126 wall5"},
{(const void*)f4329, "form3.js:167 b1"},
{(const void*)f4376, "houses.js:32 at15"}, {(const void*)w4376, "houses.js:32 at15"},
{(const void*)f4412, "lineup.js:42 bone2"},
{(const void*)f4430, "storypeople.js:34 aside3"},
{(const void*)f4436, "storypeople.js:36 P15"},
{(const void*)f4518, "meet.js:127 Q5"},
{(const void*)f4559, "tokyo.js:42 r"},
{(const void*)w4643, "skin.js:34 function"},
{(const void*)f4715, "solid.js:61 W9"}, {(const void*)w4715, "solid.js:61 W9"},
{(const void*)w5204, "builder.js:57 idle"},
{(const void*)w5265, "story.js:588 short"},
{(const void*)f5409, "career.js:738 usual2"},
{(const void*)f5435, "career.js:809 recordRun"},
{(const void*)f5459, "career.js:880 giveFan"},
{(const void*)f5460, "career.js:885 winter2"},
{(const void*)w5518, "career.js:1058 function"},
{(const void*)w5529, "shopcal.js:15 function"},
{(const void*)w5695, "shopollie.js:73 function"},
{(const void*)f5697, "shopollie.js:89 dim15"},
{(const void*)w5757, "shopdrive.js:40 function"},
{(const void*)w5868, "shopshed.js:121 view"},
{(const void*)w5877, "shopshed.js:128 at"},
{(const void*)f5933, "shopshed.js:206 silence"},
{(const void*)w5943, "shopshed.js:219 function"},
{(const void*)w6099, "shopacts.js:62 function"},
{(const void*)w6102, "shopacts.js:65 at"},
{(const void*)f6169, "shoplife.js:77 idle4"},
{(const void*)f6172, "shopvoice.js:21 at15"},
{(const void*)f6248, "shopbig.js:39 clock4"}, {(const void*)w6248, "shopbig.js:39 clock4"},
{(const void*)w6303, "storyart.js:152 function"},
{(const void*)f6377, "main.js:514 bare5"},
{(const void*)w6445, "draw.js:15 constructor"},
{(const void*)w6456, "draw.js:55 chip"},
{(const void*)w6510, "draw.js:186 function"},
{(const void*)w6589, "dials2.js:48 live"},
{(const void*)w6644, "dials2.js:198 back"},
{(const void*)w6721, "dials2.js:388 live"},
{(const void*)w6808, "dials.js:111 zone"},
{(const void*)w6826, "dials.js:137 ticks"},
{(const void*)w6901, "dials.js:297 live"},
{(const void*)w6985, "dials.js:425 function"},
{(const void*)w7052, "dials.js:568 wear"},
{(const void*)w7088, "clocks.js:40 TEMPS"},
{(const void*)w7162, "clocks.js:260 shine"},
{(const void*)w7187, "clocks.js:308 step"},
{(const void*)w7256, "ready.js:21 function"},
{(const void*)w7258, "ready.js:26 mixc"},
{(const void*)w7259, "ready.js:26 function"},
{(const void*)f7460, "water.js:47 r"},
{(const void*)w7467, "water.js:60 list"},
{(const void*)w7484, "germanyview.js:5 sun"},
{(const void*)w7532, "germanyview.js:101 function"},
{(const void*)w7622, "germanydom.js:105 species"},
{(const void*)w7642, "pumproofs.js:25 japan"},
{(const void*)w7648, "pumproofs.js:33 bandsOf"},
{(const void*)w7770, "alpsview.js:63 function"},
{(const void*)w7985, "germanyland.js:65 has"},
{(const void*)w8047, "germanyregions.js:75 function"},
{(const void*)w8083, "germanylittles.js:63 canoes"},
{(const void*)w8157, "meadow.js:10 function"},
{(const void*)w8253, "roadfast.js:12 in"},
{(const void*)w8410, "roadhand.js:41 band"},
{(const void*)w8432, "roadhand.js:96 hits"},
{(const void*)w8604, "figure.js:83 shoulder"},
{(const void*)w8615, "figure.js:94 read"},
{(const void*)w8656, "figure.js:136 torque"},
{(const void*)w8659, "figure.js:139 sunbathe"},
{(const void*)w8665, "fauna.js:11 function"},
{(const void*)w8693, "wildkin.js:30 ready"},
{(const void*)w8711, "roadbeasts.js:31 function"},
{(const void*)w8809, "stationroom.js:23 function"},
{(const void*)w8866, "stationkinds.js:110 function"},
{(const void*)w8933, "roadstop.js:164 function"},
{(const void*)f9067, "stationplays.js:105 heard"},
{(const void*)w9107, "stationplays.js:127 function"},
{(const void*)g9137, "stationlife.js:52 out"}, {(const void*)w9137, "stationlife.js:52 out"},
{(const void*)w9166, "stationlife.js:101 also"},
{(const void*)w9327, "stationlife.js:263 guitarcase"},
{(const void*)w9434, "bodylight.js:5 soft2"},
{(const void*)w9469, "paint.js:106 darkRed"},
{(const void*)f9517, "carart.js:1322 f3"},
{(const void*)w9545, "carart.js:1340 dress"},
{(const void*)w9574, "shopthings.js:1 Pen"},
{(const void*)w9603, "shopthings.js:1 hub"},
{(const void*)w9650, "roadage.js:55 end"},
{(const void*)w9664, "roadage.js:76 function"},
{(const void*)w9713, "roadage.js:137 bite"},
{(const void*)w9778, "cloudpaint.js:157 function"},
{(const void*)w9783, "cloudpaint.js:167 as"},
{(const void*)w9856, "weather.js:107 field"},
{(const void*)w9968, "weatherview.js:5 frac2"},
{(const void*)w10026, "weatherview.js:171 stones"},
{(const void*)w10029, "weatherview.js:188 litter"},
{(const void*)w10096, "shopthings.js:108 television"},
{(const void*)w10148, "shopwrecks.js:62 hung"},
{(const void*)w10170, "shopwrecks.js:84 still"},
{(const void*)w10263, "light.js:160 step"},
{(const void*)w10269, "light.js:194 function"},
{(const void*)w10279, "stills.js:23 old"},
{(const void*)f10292, "roadview.js:65 front6"},
{(const void*)f10426, "alpsvillage.js:5 mat5"}, {(const void*)w10426, "alpsvillage.js:5 mat5"},
{(const void*)w10451, "alpsvillage.js:30 X"},
{(const void*)w10458, "alpsvillage.js:53 function"},
{(const void*)w10483, "alpsland.js:9 crag"},
{(const void*)w10485, "alpsland.js:10 function"},
{(const void*)w10567, "alpslittles.js:15 netboats"},
{(const void*)w10574, "alpslittles.js:27 chestnuts"},
{(const void*)w10652, "nevadaview.js:13 area"},
{(const void*)w10703, "nevadaview.js:170 oldstation"},
{(const void*)w10796, "nevadaview.js:342 function"},
{(const void*)w10898, "nevadaregions.js:40 species"},
{(const void*)w10908, "nevadacanyon.js:10 dip"},
{(const void*)w11007, "nevadasights.js:90 shorecamp"},
{(const void*)w11026, "nevadasights.js:112 function"},
{(const void*)w11060, "nevadasights.js:153 pivot"},
{(const void*)w11138, "nevadalittles.js:83 conjurer"},
{(const void*)w11144, "nevadalittles.js:92 dogwalk"},
{(const void*)w11288, "nevadacity.js:121 rafts"},
{(const void*)f11346, "africaplants.js:29 grow3"},
{(const void*)w11357, "africaplants.js:32 function"},
{(const void*)w11384, "africahouses.js:40 panes3"},
{(const void*)w11409, "africalittles.js:34 each"},
{(const void*)w11529, "africaview.js:36 function"},
{(const void*)f11590, "africaview.js:168 mat5"},
{(const void*)w11761, "asiaview.js:85 sheen"},
{(const void*)w11986, "asiaplaces.js:245 function"},
{(const void*)w12002, "africaplaces.js:11 date"},
{(const void*)w12019, "africaplaces.js:94 function"},
{(const void*)w12033, "africaplaces.js:134 function"},
{(const void*)w12040, "africaplaces.js:142 steamworks"},
{(const void*)w12062, "africaplaces.js:166 granaries"},
{(const void*)w12095, "africaplaces.js:207 herders"},
{(const void*)w12145, "africa.js:32 function"},
{(const void*)w12151, "africa.js:57 dry"},
{(const void*)w12182, "africa.js:169 snowline"},
{(const void*)w12216, "asiabazaar.js:30 function"},
{(const void*)f12358, "floridaview.js:138 q2"},
{(const void*)f12374, "floridaview.js:158 rocket2"},
{(const void*)w12462, "floridaview.js:262 evac"},
{(const void*)w12477, "floridaview.js:279 function"},
{(const void*)w12583, "floridaplaces.js:192 function"},
{(const void*)w12862, "moonstamp.js:62 twin"},
{(const void*)w12864, "moonstamp.js:64 stack"},
{(const void*)f12896, "moontown.js:25 r"},
{(const void*)w13010, "mooncity.js:86 KIOSK"},
{(const void*)w13099, "moonlockview.js:118 mixc"},
{(const void*)w13167, "moonrest.js:9 function"},
{(const void*)w13220, "dreamview.js:130 pts"},
{(const void*)w13302, "japankit.js:56 shade7"},
{(const void*)w13429, "japansights.js:26 face2"},
{(const void*)w13588, "japanlittles.js:88 kiosk"},
{(const void*)w13745, "stamps.js:5 sheet"},
{(const void*)w13770, "stamps.js:34 pick"},
{(const void*)w13820, "bridges.js:36 function"},
{(const void*)w13823, "earth.js:11 light3"},
{(const void*)w13836, "earth.js:102 steep2"},
{(const void*)w13856, "roofs.js:43 function"},
{(const void*)w13976, "sites.js:36 crowd"},
{(const void*)w14026, "sites.js:108 tea"},
{(const void*)w14133, "alive.js:10 list"},
{(const void*)w14177, "close.js:17 function"},
{(const void*)w14208, "moon.js:25 closed"},
{(const void*)f14248, "moon.js:69 glowed"},
{(const void*)w14272, "moon.js:89 function"},
{(const void*)f14338, "moon.js:139 off3"},
{(const void*)w14393, "moon.js:161 o"},
{(const void*)w14464, "moon.js:237 mesh"},
{(const void*)w14580, "cast.js:17 function"},
{(const void*)w14590, "meet.js:14 near11"},
{(const void*)w14602, "skyline.js:5 japan"},
{(const void*)f14845, "scene.js:273 X_"},
{(const void*)w14910, "scene.js:361 beside"},
{(const void*)w15025, "skin.js:8 round9"},
{(const void*)f15047, "traffic.js:12 c2"},
{(const void*)w15258, "traffic.js:424 lid"},
{(const void*)w15283, "traffic.js:467 nose"},
{(const void*)w15287, "traffic.js:469 nose"},
{(const void*)w15308, "traffic.js:503 first"},
{(const void*)w15404, "traffic.js:658 back"},
{(const void*)w15481, "eight.js:466 front"},
{(const void*)w15484, "eight.js:507 draw"},
{(const void*)w15548, "young.js:67 rear"},
{(const void*)w15557, "young.js:206 draw"},
{(const void*)w15566, "young.js:312 dash"},
{(const void*)w15584, "young.js:476 dash"},
{(const void*)w15604, "young.js:650 rear"},
{(const void*)w15703, "icons.js:17 one7"},
{(const void*)w15758, "icons.js:597 function"},
{(const void*)w15877, "groupc.js:5 bulb"},
{(const void*)w15919, "hoods.js:27 jets"},
{(const void*)w15944, "hoods.js:68 draw"},
{(const void*)w15993, "out.js:10 constructor"},
{(const void*)w16095, "mirror.js:41 done"},
{(const void*)w16179, "moonview.js:99 veils"},
{(const void*)w16275, "rear.js:6 tall"},
{(const void*)w16546, "cab.js:14 function"},
{(const void*)w16558, "cab.js:26 state"},
{(const void*)w16627, "scene.js:15 ease9"},
{(const void*)w16678, "scene.js:162 next"},
{(const void*)w16722, "scene.js:357 suit"},
{(const void*)w16906, "strip.js:6 shape10"},
{(const void*)w16941, "strip.js:87 function"},
{(const void*)w17001, "garage.js:26 function"},
{(const void*)w17016, "garage.js:44 open"},
{(const void*)w17144, "crowd.js:264 function"},
{(const void*)w17193, "surroundlife.js:31 function"},
{(const void*)w17256, "surroundlife.js:97 function"},
{(const void*)w17258, "surroundlife.js:99 function"},
{(const void*)w17392, "surroundlife.js:212 function"},
{(const void*)w17407, "surround.js:46 function"},
{(const void*)w17452, "surround.js:93 function"},
{(const void*)w17496, "surround.js:139 function"},
{(const void*)w17524, "surround.js:163 function"},
{(const void*)w17603, "surround.js:263 do"},
{(const void*)w17609, "surround.js:286 function"},
{(const void*)w17649, "station.js:86 where"},
{(const void*)w17738, "radio.js:28 clock6"},
{(const void*)w17743, "radio.js:34 function"},
{(const void*)w17753, "radio.js:49 function"},
{(const void*)w17769, "announcer.js:29 function"},
{(const void*)w17910, "stage.js:114 screen"},
{(const void*)w17947, "venue.js:12 four2"},
{(const void*)w17992, "venue.js:99 floor"},
{(const void*)w18185, "tour.js:176 draw"},
{(const void*)w18197, "tour.js:188 function"},
{(const void*)f18211, "tour.js:206 filling"},
{(const void*)w18319, "pad.js:30 no"},
{(const void*)w18353, "rumble.js:17 beat3"},
{(const void*)w18360, "yearday.js:3 seasonOf"},
{(const void*)w18365, "builder.js:10 function"},
{(const void*)w18429, "story.js:135 log"},
{(const void*)w18466, "story.js:212 none"},
{(const void*)w18529, "story.js:312 tease"},
{(const void*)w18535, "story.js:322 none"},
{(const void*)w18702, "career.js:189 function"},
{(const void*)w18725, "career.js:234 over20"},
{(const void*)w18780, "career.js:319 function"},
{(const void*)w18824, "career.js:461 function"},
{(const void*)w18872, "career.js:496 function"},
{(const void*)w18936, "career.js:556 function"},
{(const void*)w19004, "career.js:632 next"},
{(const void*)w19221, "career.js:1048 bank"},
{(const void*)w19327, "shoprudy.js:62 function"},
{(const void*)w19359, "shoprudy.js:76 pumping"},
{(const void*)w19372, "shopcar.js:16 coated"},
{(const void*)w19397, "shopmarta.js:36 function"},
{(const void*)w19456, "shopollie.js:1 kettle"},
{(const void*)w19475, "shopunder.js:8 function"},
{(const void*)w19491, "shopollie.js:30 stove"},
{(const void*)w19532, "shopollie.js:102 function"},
{(const void*)w19568, "shopollie.js:125 function"},
{(const void*)w19596, "shopollie.js:180 function"},
{(const void*)w19731, "shophome.js:25 function"},
{(const void*)w19810, "shophome.js:130 function"},
{(const void*)w19817, "shophome.js:132 at"},
{(const void*)w19870, "shopshed.js:41 still"},
{(const void*)w19993, "shoppaint.js:23 hose"},
{(const void*)w20025, "shoplife.js:4 on9"},
{(const void*)w20067, "shoplife.js:29 function"},
{(const void*)w20113, "shoplife.js:44 function"},
{(const void*)w20120, "shoplife.js:46 function"},
{(const void*)w20124, "shoplife.js:47 function"},
{(const void*)w20138, "shoplife.js:55 function"},
{(const void*)w20160, "shopvoice.js:28 echoOf"},
{(const void*)w20168, "shopvoice.js:44 part"},
{(const void*)w20378, "shopview.js:48 engine"},
{(const void*)f20387, "shopdeal.js:16 low9"},
{(const void*)w20505, "firstplaces.js:12 who3"},
{(const void*)w20571, "firstplaces.js:121 function"},
{(const void*)w20573, "firstplaces.js:122 function"},
{(const void*)w20591, "firstplaces.js:160 lamps"},
{(const void*)w20598, "firstevening.js:7 rng8"},
{(const void*)w20620, "firstevening.js:48 function"},
{(const void*)w20785, "lastweek.js:10 cell2"},
{(const void*)w20849, "weekcard.js:52 function"},
{(const void*)w20956, "weekcard.js:143 function"},
{(const void*)w21035, "weekcard.js:192 function"},
{(const void*)w21063, "storynear.js:102 function"},
{(const void*)w21160, "storyart.js:95 live"},
{(const void*)w21275, "storyart.js:149 function"},
{(const void*)w21397, "storyart.js:208 function"},
{(const void*)w21490, "storyart.js:270 frame"},
{(const void*)w21518, "storyview.js:68 frame"},
{(const void*)w21656, "careerview.js:201 function"},
{(const void*)w21670, "careerview.js:227 thumbs"},
{(const void*)w21791, "main.js:133 function"},
{(const void*)w21818, "main.js:228 function"},
{(const void*)w21868, "main.js:286 isHand"},
{(const void*)w21928, "main.js:323 togAbs"},
{(const void*)w21942, "main.js:348 function"},
{(const void*)w21967, "main.js:367 function"},
{(const void*)w22025, "main.js:413 rules"},
{(const void*)w22047, "main.js:426 function"},
{(const void*)w22154, "main.js:502 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
