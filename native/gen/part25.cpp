#include "game.hpp"
// dressed 10033
Value f50(Value land2_7941, Value n3_7942, Value q2_7943) { Globals& G = *now_; if (missing(q2_7943)) q2_7943 = Value(object()); 
Value P15_7944 = ({ const Value t539 = get(land2_7941, NM(161), SITE(416)); truthy(t539) ? t539 : Value(object()); }); Value h4_7945 = Value(function(w51, "h4", 1, {n3_7942, land2_7941}, 2)); bool hot3_7947 = less(({ const Value t540 = get(q2_7943, NM(135), SITE(417)); !t540.none() ? t540 : Value(15.0); }), Value(21.0), 1); bool cold3_7948 = less(({ const Value t541 = get(q2_7943, NM(135), SITE(418)); !t541.none() ? t541 : Value(15.0); }), Value(8.0), 0); bool she_7949 = (Jmod(num(n3_7942), 2.0) == 1.0); bool kid3_7950 = (Jmod(num(n3_7942), 8.0) == 7.0); bool old3_7951 = (Jmod(num(n3_7942), 8.0) == 4.0);
Value o_7952 = made(SHAPE(10), {f52((kid3_7950 ? G.BRIGHT_397 : ({ const Value t542 = get(P15_7944, NM(91), SITE(419)); truthy(t542) ? t542 : G.TOP_393; })), 1.0, h4_7945, n3_7942, land2_7941), f52(({ const Value t543 = get(P15_7944, NM(98), SITE(420)); truthy(t543) ? t543 : G.LEGS_394; }), 2.0, h4_7945, n3_7942, land2_7941), (old3_7951 ? TX(72) : f52(({ const Value t544 = get(P15_7944, NM(162), SITE(421)); truthy(t544) ? t544 : G.HAIR_395; }), 3.0, h4_7945, n3_7942, land2_7941)), f52(({ const Value t545 = get(P15_7944, NM(90), SITE(422)); truthy(t545) ? t545 : G.SKIN_396; }), 4.0, h4_7945, n3_7942, land2_7941), f52(listed({TX(73), TX(74), TX(75)}), 5.0, h4_7945, n3_7942, land2_7941), Value((kid3_7950 ? 0.66 : ((she_7949 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f51(Value(6.0), n3_7942, land2_7941))))))), Value(she_7949)});
if (she_7949) {
{
(void)({ const double t546 = 1.0; put(o_7952, (less(f51(Value(7.0), n3_7942, land2_7941), Value(0.4), 0) ? TX(76) : (less(f51(Value(7.0), n3_7942, land2_7941), Value(0.7), 0) ? TX(77) : TX(78))), Value(t546)); t546; });
if ((({ Value t547 = f51(Value(8.0), n3_7942, land2_7941); less(t547, Value((equal(get(land2_7941, NM(50), SITE(423)), TX(62)) ? 0.75 : 0.4)), 0); }) && !kid3_7950)) {
{
(void)({ const double t548 = (0.6 + (0.35 * num(f51(Value(9.0), n3_7942, land2_7941)))); set(o_7952, NM(95), Value(t548), SITE(424)); t548; });
(void)({ const Value t549 = ((equal(get(land2_7941, NM(50), SITE(426)), TX(62)) || hot3_7947) ? f52(G.BRIGHT_397, 10.0, h4_7945, n3_7942, land2_7941) : get(o_7952, NM(98), SITE(425))); set(o_7952, NM(98), t549, SITE(427)); t549; });
}
}
}
} else {
if ((less(f51(Value(7.0), n3_7942, land2_7941), Value(0.2), 0) && !kid3_7950)) {
(void)({ const double t550 = 1.0; set(o_7952, NM(165), Value(t550), SITE(428)); t550; });
}
}
if ((hot3_7947 && !old3_7951)) {
{
(void)({ const double t551 = 1.0; set(o_7952, NM(101), Value(t551), SITE(429)); t551; });
if ((!truthy(get(o_7952, NM(95), SITE(430))) && less(f51(Value(11.0), n3_7942, land2_7941), Value(0.45), 0))) {
(void)({ const double t552 = 1.0; set(o_7952, NM(94), Value(t552), SITE(431)); t552; });
}
}
}
if (cold3_7948) {
{
(void)({ const double t553 = 0.25; set(o_7952, NM(166), Value(t553), SITE(432)); t553; });
if (less(f51(Value(12.0), n3_7942, land2_7941), Value(0.6), 0)) {
{
(void)({ const double t554 = 3.0; set(o_7952, NM(104), Value(t554), SITE(433)); t554; });
(void)({ const Value t555 = f52(G.BRIGHT_397, 13.0, h4_7945, n3_7942, land2_7941); set(o_7952, NM(105), t555, SITE(434)); t555; });
}
}
}
} else {
if (less(f51(Value(12.0), n3_7942, land2_7941), Value(0.22), 0)) {
{
(void)({ const double t556 = ((equal(get(land2_7941, NM(50), SITE(435)), TX(79)) && less(f51(Value(14.0), n3_7942, land2_7941), Value(0.5), 0)) ? 6.0 : (less(f51(Value(14.0), n3_7942, land2_7941), Value(0.6), 0) ? 1.0 : 2.0)); set(o_7952, NM(104), Value(t556), SITE(436)); t556; });
(void)({ const Value t557 = (equal(get(o_7952, NM(104), SITE(437)), Value(6.0)) ? TX(80) : f52(G.BRIGHT_397, 13.0, h4_7945, n3_7942, land2_7941)); set(o_7952, NM(105), t557, SITE(438)); t557; });
}
}
}
if (truthy(get(q2_7943, NM(156), SITE(439)))) {
(void)({ Value t558 = get(q2_7943, NM(156), SITE(440)); Value t559 = made(SHAPE(11), {Value(she_7949), Value(kid3_7950), Value(old3_7951), Value(hot3_7947), Value(cold3_7948)}); f27(o_7952, t558, h4_7945, t559, G.BRIGHT_397); });
}
if ((less(f51(Value(15.0), n3_7942, land2_7941), Value(0.3), 0) && !kid3_7950)) {
{
(void)({ const double t560 = 1.0; set(o_7952, NM(167), Value(t560), SITE(441)); t560; });
(void)({ const Value t561 = f52(G.TOP_393, 16.0, h4_7945, n3_7942, land2_7941); set(o_7952, NM(168), t561, SITE(442)); t561; });
}
}
if (less(f51(Value(17.0), n3_7942, land2_7941), Value(0.22), 0)) {
{
(void)({ const Value t562 = f52(G.TOP_393, 18.0, h4_7945, n3_7942, land2_7941); set(o_7952, NM(169), t562, SITE(443)); t562; });
(void)({ const Value t563 = TX(81); set(o_7952, NM(58), t563, SITE(444)); t563; });
}
}
if ((less(({ const Value t564 = get(q2_7943, NM(134), SITE(445)); truthy(t564) ? t564 : Value(0.0); }), Value(0.25), 1) && less(f51(Value(19.0), n3_7942, land2_7941), Value(0.62), 0))) {
{
(void)({ const double t565 = 1.0; set(o_7952, NM(170), Value(t565), SITE(446)); t565; });
(void)({ const Value t566 = TX(82); set(o_7952, NM(58), t566, SITE(447)); t566; });
(void)({ const Value t567 = f52(listed({TX(83), TX(84), TX(85), TX(86), TX(87)}), 20.0, h4_7945, n3_7942, land2_7941); set(o_7952, NM(171), t567, SITE(448)); t567; });
}
}
return o_7952;
}
// disc 10074
Value f55(Value x_7984, Value y_7985, double rx_7986, double ry_7987, Value col_7988, Value L3_7967) { 
return ({ const Value t620 = L3_7967; ({ const Value t621[] = {listed({Value(1.0), listed({x_7984, y_7985, Value(rx_7986), Value(ry_7987)}), Value(0.0), col_7988})}; invoke(t620, NM(2), SITE(507), t621, uint32_t(1)); }); });
}
// function 10474
Value w76(const Call& c) { (void)c;   const Value sh3_8114 = c.fn->held_()[0];  Value u_8116 = c[0]; 
double w_8117 = 0.016;
double y_8118 = Jmax(0.012, num(u_8116));
{ double i_8119 = 0.0;
for (; ({ double t756 = i_8119; less(Value(t756), lengthOf(sh3_8114, SITE(603)), 0); }); (i_8119 = (i_8119 + 1.0))) {
{
const Value t757 = listOf(element(sh3_8114, i_8119)); Value a2_8120 = element(t757, 0.0); Value b_8121 = element(t757, 1.0); const Value t759 = listOf(element(sh3_8114, ({ double t758 = (i_8119 + 1.0); Jmod(t758, num(lengthOf(sh3_8114, SITE(604)))); }))); Value p_8122 = element(t759, 0.0); Value q2_8123 = element(t759, 1.0);
if (({ bool t760 = less(b_8121, Value(y_8118), 2); (t760 == less(q2_8123, Value(y_8118), 2)); })) {
continue;
}
(void)(w_8117 = ({ double t763 = w_8117; Jmax(t763, std::fabs(num(add(a2_8120, Value(({ double t762 = ({ double t761 = (num(p_8122) - num(a2_8120)); (t761 * (y_8118 - num(b_8121))); }); (t762 / (num(q2_8123) - num(b_8121))); })))))); }));
}
} }
return Value(w_8117);
}
// carLies 10558
Value f87(Value D10_8191, Value ground5_8192, Value X_8193, Value z_8194, double len2_8195, Value dir_8196, double near13_8197, double soft9_8198, double foot8_8199) { Globals& G = *now_; if (missing(soft9_8198)) soft9_8198 = 0.0; if (missing(foot8_8199)) foot8_8199 = 0.0; 
double high4_8200 = ((len2_8195 > 7.0) ? 3.4 : ((len2_8195 < 3.0) ? 0.95 : 1.0)); Value o_8201 = Value(array());
for (Walk t855(listed({Value((-0.82)), Value(0.82)})); t855.next();) { Value side7_8202 = t855.now();
{
for (Walk t856(((len2_8195 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t856.next();) { Value e_8203 = t856.now();
{
double dz_8204 = ((num(side7_8202) * (((len2_8195 > 7.0) || (std::fabs(num(e_8203)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_8202)) * foot8_8199)); Value a2_8205 = add(add(X_8193, Value((num(e_8203) * len2_8195))), Value((Jsign(num(e_8203)) * foot8_8199)));
(void)({ const Value t857 = o_8201; ({ const Value t858[] = {listed({a2_8205, ({ const Value t859[] = {a2_8205, add(z_8194, Value(dz_8204))}; call(ground5_8192, undefined, t859, uint32_t(2)); }), Value(Jmax(near13_8197, num(add(z_8194, Value(dz_8204)))))})}; invoke(t857, NM(2), SITE(684), t858, uint32_t(1)); }); });
}
}
for (Walk t860(((len2_8195 > 7.0) ? G.BOX2_427 : G.CAR_426)); t860.next();) { const Value t861 = listOf(t860.now()); Value u_8206 = element(t861, 0.0); Value h4_8207 = element(t861, 1.0);
{
double dz_8208 = (num(side7_8202) * (((len2_8195 > 7.0) || (std::fabs(num(u_8206)) < 0.45)) ? 1.0 : 0.55));
double T5_8209 = (num(h4_8207) * high4_8200); double r_8210 = (foot8_8199 + ((soft9_8198 * T5_8209) * Jhypot(1.0, num(get(D10_8191, NM(204), SITE(685)))))); Value a2_8211 = ({ Value t863 = ({ Value t862 = add(X_8193, Value(((num(u_8206) * len2_8195) * num(dir_8196)))); add(t862, Value((num(get(D10_8191, NM(7), SITE(686))) * T5_8209))); }); add(t863, Value((Jsign((num(u_8206) * num(dir_8196))) * r_8210))); }); double b_8212 = Jmax(near13_8197, num(add(({ Value t864 = add(z_8194, Value(dz_8208)); add(t864, Value((num(get(D10_8191, NM(139), SITE(687))) * T5_8209))); }), Value((Jsign(num(side7_8202)) * r_8210)))));
(void)({ const Value t865 = o_8201; ({ const Value t866[] = {listed({a2_8211, ({ const Value t867[] = {a2_8211, Value(b_8212)}; call(ground5_8192, undefined, t867, uint32_t(2)); }), Value(b_8212)})}; invoke(t865, NM(2), SITE(688), t866, uint32_t(1)); }); });
}
}
}
}
return o_8201;
}
// lineTo 11005
Value w123(const Call& c) { (void)c; Value self = c.self;  const Value own9_8432 = c.fn->held_()[0]; Box* cur_8435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_8434 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8489 = c[0]; Value y_8490 = c[1]; 
(void)f116(self, x_8489, y_8490, undefined, cur_8435, subs_8434, M7_8433);
(void)({ const Value t1224 = get(own9_8432, NM(186), SITE(847)); ({ const Value t1225[] = {self, x_8489, y_8490}; invoke(t1224, NM(237), SITE(848), t1225, uint32_t(3)); }); });
return undefined;
}
// function 11804
Value w181(const Call& c) { (void)c;     Value v_8914 = c[0]; 
return Value(double(i32(num(v_8914)) | i32(0.0)));
}
// skyAt2 12238
Value f199(double u_9128, double w_9087, Value f3_9065, Value L3_9060, double el2_9091, Value mixc17_9059, Value here3_9069) { Globals& G = *now_; 
double x_9129 = (((u_9128 - 0.5) * w_9087) / num(f3_9065)); Value q2_9130 = (truthy(get(L3_9060, NM(347), SITE(1623))) ? ({ const Value t2401 = L3_9060; ({ const Value t2402[] = {Value(x_9129), Value(el2_9091)}; invoke(t2401, NM(347), SITE(1621), t2402, uint32_t(2)); }); }) : ({ const Value t2403 = L3_9060; ({ const Value t2404[] = {Value(u_9128)}; invoke(t2403, NM(374), SITE(1622), t2404, uint32_t(1)); }); }));
return ({ const Value t2405[] = {q2_9130, ({ const Value t2406[] = {get(L3_9060, NM(303), SITE(1624)), get(L3_9060, NM(13), SITE(1625)), Value(0.4)}; call(mixc17_9059, undefined, t2406, uint32_t(3)); }), Value((0.75 * num(({ const Value t2407[] = {get(here3_9069, NM(207), SITE(1626)), Value(0.35), Value(0.95)}; call(G.ease_259, undefined, t2407, uint32_t(3)); }))))}; call(mixc17_9059, undefined, t2405, uint32_t(3)); });
}
// plate 14064
Value f244(Value K_9484, Value B13_9485, Value q2_9486) { Globals& G = *now_; 
Value n3_9487 = get(get(K_9484, NM(192), SITE(1979)), NM(224), SITE(1980)); Value size2_9489 = ({ const Value t3048[] = {get(q2_9486, NM(153), SITE(1981)), Value((num(get(q2_9486, NM(4), SITE(1982))) - 0.5)), Value((num(get(q2_9486, NM(203), SITE(1983))) * 0.78))}; call(G.fitOf_352, undefined, t3048, uint32_t(3)); });
if (truthy(get(q2_9486, NM(386), SITE(1984)))) {
(void)({ const Value t3049 = B13_9485; ({ const Value t3050[] = {Value(((-num(get(q2_9486, NM(4), SITE(1985)))) / 2.0)), Value(0.0), get(q2_9486, NM(4), SITE(1986)), get(q2_9486, NM(203), SITE(1987)), (less(n3_9487, Value(0.01), 1) ? ({ const Value t3051 = K_9484; ({ const Value t3052[] = {f245(get(q2_9486, NM(386), SITE(1988)), K_9484), ({ const Value t3053 = get(q2_9486, NM(113), SITE(1989)); truthy(t3053) ? t3053 : get(q2_9486, NM(386), SITE(1990)); }), Value(((truthy(get(q2_9486, NM(113), SITE(1991))) ? 0.9 : 0.5) * num(n3_9487)))}; invoke(t3051, NM(264), SITE(1992), t3052, uint32_t(3)); }); }) : f245(get(q2_9486, NM(386), SITE(1993)), K_9484)), Value(false)}; invoke(t3049, NM(245), SITE(1994), t3050, uint32_t(6)); }); });
}
if (truthy(({ const Value t3054 = get(q2_9486, NM(208), SITE(1995)); !truthy(t3054) ? t3054 : Value(less(n3_9487, Value(0.3), 0)); }))) {
(void)({ const Value t3055[] = {B13_9485, get(q2_9486, NM(153), SITE(1996)), Value(0.0), Value((({ Value t3056 = get(q2_9486, NM(203), SITE(1997)); (num(t3056) - (num(size2_9489) * 0.72)); }) / 2.0)), size2_9489, ({ const Value t3057 = K_9484; ({ const Value t3058[] = {f245(get(q2_9486, NM(208), SITE(1998)), K_9484)}; invoke(t3057, NM(263), SITE(1999), t3058, uint32_t(1)); }); })}; call(G.edged_659, undefined, t3055, uint32_t(6)); });
}
(void)({ const Value t3059 = B13_9485; ({ const Value t3060[] = {get(q2_9486, NM(153), SITE(2000)), Value(0.0), Value((({ Value t3061 = get(q2_9486, NM(203), SITE(2001)); (num(t3061) - (num(size2_9489) * 0.72)); }) / 2.0)), size2_9489, ({ const Value t3062 = K_9484; ({ const Value t3063[] = {(less(n3_9487, Value(0.01), 1) ? ({ const Value t3064 = K_9484; ({ const Value t3065[] = {f245(get(q2_9486, NM(269), SITE(2002)), K_9484), ({ const Value t3066 = get(q2_9486, NM(225), SITE(2003)); truthy(t3066) ? t3066 : get(q2_9486, NM(269), SITE(2004)); }), Value((0.85 * num(n3_9487)))}; invoke(t3064, NM(264), SITE(2005), t3065, uint32_t(3)); }); }) : f245(get(q2_9486, NM(269), SITE(2006)), K_9484)), Value(1.0)}; invoke(t3062, NM(263), SITE(2007), t3063, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t3059, NM(39), SITE(2008), t3060, uint32_t(7)); }); });
return undefined;
}
// form2 15400
Value f268(Value l_9677, Value q2_9678, Value c2_9619, Value at15_9671) { 
(void)({ const Value t3648 = c2_9619; invoke(t3648, NM(180), SITE(2361), nullptr, uint32_t(0)); });
for (Walk t3649(l_9677); t3649.next();) { Value p_9679 = t3649.now();
(void)({ const Value t3650 = c2_9619; ({ Arr* t3651 = array(1); spread(t3651, ({ Arr* t3652 = array(1); spread(t3652, p_9679); const Value t3652r = call(at15_9671, undefined, t3652->a, uint32_t(t3652->n)); keep(t3652); t3652r; })); const Value t3651r = invoke(t3650, NM(186), SITE(2362), t3651->a, uint32_t(t3651->n)); keep(t3651); t3651r; }); });
}
(void)({ const Value t3653 = c2_9619; invoke(t3653, NM(185), SITE(2363), nullptr, uint32_t(0)); });
(void)({ const Value t3654 = q2_9678; set(c2_9619, NM(27), t3654, SITE(2364)); t3654; });
(void)({ const Value t3655 = c2_9619; invoke(t3655, NM(182), SITE(2365), nullptr, uint32_t(0)); });
return undefined;
}
// up6 20423
Value f324(Value x2_10246, Value Ha_10179, Box* peak3_10186, Box* top3_10187, Value run9_10243) { Globals& G = *now_; 
return add(Ha_10179, Value(({ double t5023 = (num(peak3_10186->v) - num(Ha_10179)); (t5023 * num(({ const Value t5020[] = {Value(({ Value t5022 = ({ double t5021 = (num(x2_10246) - num(top3_10187->v)); add(Value(t5021), element(run9_10243, 0.0)); }); (num(t5022) / num(element(run9_10243, 0.0))); }))}; call(G.clamp4_256, undefined, t5020, uint32_t(1)); }))); })));
}
// function 20649
Value w359(const Call& c) { (void)c;   const Value c2_10174 = c.fn->held_()[0]; Box* owners_10132 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_10405 = c[0]; 
return f433(c2_10174, element(q2_10405, 0.0), owners_10132, seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109);
}
// function 20664
Value w366(const Call& c) { (void)c;   Box* x2_10409 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10421 = c[0]; 
return ({ const Value t5218 = ({ const Value t5215 = get(q2_10421, NM(399), SITE(3300)); !truthy(t5215) ? t5215 : Value(({ Value t5214 = x2_10409->v; less(t5214, Value((num(get(q2_10421, NM(7), SITE(3301))) - 90.0)), 1); })); }); !truthy(t5218) ? t5218 : Value(({ Value t5217 = x2_10409->v; less(t5217, add(({ Value t5216 = get(q2_10421, NM(7), SITE(3302)); add(t5216, get(q2_10421, NM(59), SITE(3303))); }), Value(90.0)), 0); })); });
}
// sea 20382
Value f411(Value q2_10579, Box* REG_10108) { 
return f393(q2_10579, TX(233), REG_10108);
}
// when 21232
Value f489(Value C6_10902, Value d_10903, double m3_10904) { Globals& G = *now_; 
double u_10905 = ({ const double t5825 = Jsign(m3_10904); truthy(t5825) ? t5825 : 1.0; });
if (less(Value((num(element(({ const Value t5826[] = {C6_10902, Value(1.0)}; call(G.at2_849, undefined, t5826, uint32_t(2)); }), 0.0)) * u_10905)), d_10903, 2)) {
return get(C6_10902, NM(562), SITE(3825));
}
double a2_10906 = 0.0; double b_10907 = 1.0;
{ double i_10908 = 15.0;
for (; (i_10908 > 0.0); (i_10908 = (i_10908 - 1.0))) {
if (less(Value((num(element(({ const Value t5828[] = {C6_10902, Value((i_10908 / 16.0))}; call(G.at2_849, undefined, t5828, uint32_t(2)); }), 0.0)) * u_10905)), d_10903, 0)) {
{
(void)(a2_10906 = (i_10908 / 16.0));
(void)(b_10907 = (a2_10906 + (1.0 / 16.0)));
break;
}
}
} }
if ((!truthy(a2_10906) && less(d_10903, Value(0.0), 2))) {
return Value(0.0);
}
{ double i_10909 = 0.0;
for (; (i_10909 < 6.0); (i_10909 = (i_10909 + 1.0))) {
{
double c2_10910 = (({ double t5830 = a2_10906; (t5830 + b_10907); }) / 2.0);
if (less(Value((num(element(({ const Value t5831[] = {C6_10902, Value(c2_10910)}; call(G.at2_849, undefined, t5831, uint32_t(2)); }), 0.0)) * u_10905)), d_10903, 0)) {
(void)(a2_10906 = c2_10910);
} else {
(void)(b_10907 = c2_10910);
}
}
} }
return Value(({ double t5832 = b_10907; (t5832 * num(get(C6_10902, NM(562), SITE(3826)))); }));
}
// uv 21407
Value w494(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_10938 = c.fn->held_()[0]; const Value x02_10940 = c.fn->held_()[1]; const double k_10945 = num(c.fn->held_()[2]); const Value S37_10943 = c.fn->held_()[3]; const Value y02_10941 = c.fn->held_()[4]; const Value TT_10944 = c.fn->held_()[5];  Value n3_10949 = c[0]; Value u_10950 = c[1]; Value v_10951 = c[2]; 
const Value t5918 = listOf(element(element(G.AT_864, kind3_10938), n3_10949)); Value x_10952 = element(t5918, 0.0); Value y_10953 = element(t5918, 1.0); Value w_10954 = element(t5918, 2.0); Value h4_10955 = element(t5918, 3.0); Value s2_10956 = element(t5918, 4.0);
return listed({Value((num(add(add(x02_10940, Value((num(add(x_10952, Value(((num(u_10950) * num(w_10954)) * num(s2_10956))))) * k_10945))), Value(4.0))) / num(S37_10943))), Value((num(add(add(y02_10941, Value((num(add(y_10953, Value((((1.0 - num(v_10951)) * num(h4_10955)) * num(s2_10956))))) * k_10945))), Value(4.0))) / num(TT_10944)))});
}
// function 26240
Value w614(const Call& c) { (void)c;     Value e_11977 = c[0]; 
return element(e_11977, 1.0);
}
// function 26412
Value w630(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_12009 = c.fn->held_()[0]; const Value topL_12040 = c.fn->held_()[1]; const Value footL_12041 = c.fn->held_()[2]; const Value fill_12029 = c.fn->held_()[3]; const Value pale2_12032 = c.fn->held_()[4]; const Value lum2_12030 = c.fn->held_()[5];   
Value g_12085 = ({ const Value t8009 = ctx_12009; ({ const Value t8010[] = {Value(0.0), topL_12040, Value(0.0), footL_12041}; invoke(t8009, NM(295), SITE(5168), t8010, uint32_t(4)); }); }); Value own9_12086 = ({ const Value t8011[] = {fill_12029, pale2_12032, Value(0.1)}; call(G.mix4_975, undefined, t8011, uint32_t(3)); });
(void)({ const Value t8012 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t8013[] = {Value(function(w631, "", 2, {g_12085, lum2_12030, fill_12029, pale2_12032, own9_12086}, 2))}; invoke(t8012, NM(21), SITE(5169), t8013, uint32_t(1)); }); });
return g_12085;
}
// rim4 26434
Value f638(Value q2_12104, Value P15_12026, Value lv_12022, double W9_12034, Value edge5_12042, Value ctx_12009, Value lit7_12044, double fin2_12024, double u_12035, Value base10_12037, Value topL_12040, Value footL_12041, Value lum2_12030, Value fill_12029, Value d_12016) { 
(void)f634(q2_12104, lit7_12044, ctx_12009, W9_12034, lv_12022, fin2_12024, u_12035, base10_12037, P15_12026, topL_12040, footL_12041, lum2_12030, fill_12029, d_12016);
(void)f628(Value((truthy(({ const Value t8055 = P15_12026; !truthy(t8055) ? t8055 : Value(less(lv_12022, Value(2.0), 0)); })) ? (W9_12034 * 0.9) : W9_12034)), Value(0.95), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8056 = edge5_12042; set(ctx_12009, NM(179), t8056, SITE(5186)); t8056; });
(void)({ const Value t8057 = ctx_12009; ({ const Value t8058[] = {q2_12104}; invoke(t8057, NM(184), SITE(5187), t8058, uint32_t(1)); }); });
return undefined;
}
// club 33995
Value w844(const Call& c) { (void)c;   const Value K_13319 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
double a2_13379 = (less(element(get(get(K_13319, NM(794), SITE(8074)), NM(121), SITE(8075)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t11939 = listed({listed({x_13335, y_13336}), listed({add(x_13335, Value(((a2_13379 > 0.0) ? (-0.4) : 0.3))), ((a2_13379 > 0.0) ? add(y_13336, Value(0.7)) : Value(0.03))})}); f796(t11939, 0.022, ({ const Value t11938[] = {TX(716)}; call(tint4_13327, undefined, t11938, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// stinger 34109
Value w871(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t12082 = listed({listed({Value((num(x_13335) - 0.05)), Value((num(y_13336) - 0.04))}), listed({add(x_13335, Value(0.06)), add(y_13336, Value(0.02))})}); f796(t12082, 0.045, ({ const Value t12081[] = {TX(84)}; call(tint4_13327, undefined, t12081, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t12084 = listed({listed({add(x_13335, Value(0.06)), add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.16)), Value((num(y_13336) - 0.02))})}); f796(t12084, 0.022, ({ const Value t12083[] = {TX(750)}; call(tint4_13327, undefined, t12083, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// neck 36286
Value f957(Box* c2_13986, double walks2_13992, double bob_14011, Value eat_14002, Box* N8_14015, Value B13_14006) { Globals& G = *now_; 
(void)({ const Value t14800 = c2_13986->v; invoke(t14800, NM(180), SITE(9667), nullptr, uint32_t(0)); });
if (truthy(walks2_13992)) {
(void)({ Value t14803 = c2_13986->v; Value t14804 = listed({listed({Value(0.12), Value((0.37 + bob_14011))}), listed({Value(0.215), add(({ const Value t14801[] = {Value(0.42), Value(0.34), eat_14002}; call(G.mix3_257, undefined, t14801, uint32_t(3)); }), Value(bob_14011))}), listed({add(element(N8_14015->v, 0.0), Value(0.012)), Value(({ Value t14802 = add(element(N8_14015->v, 1.0), Value(0.06)); (num(t14802) - (0.05 * num(eat_14002))); }))})}); f892(t14803, t14804, listed({Value(0.05), Value((0.072 * num(B13_14006))), Value(0.058)})); });
} else {
(void)({ Value t14805 = c2_13986->v; Value t14806 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_14015->v, 0.0), Value(0.004)), add(element(N8_14015->v, 1.0), Value(0.07))})}); f892(t14805, t14806, listed({Value(0.07), Value((0.08 * num(B13_14006))), Value(0.064)})); });
}
return undefined;
}
// slabSide 38744
Value f1036(Value K_14679, Value i_14680, Value S37_14681, Value T5_14682, Value box10_14683) { Globals& G = *now_; 
const Value t16629 = K_14679; needObject(t16629); Value c2_14684 = get(t16629, NM(160), SITE(10813)); Value L3_14685 = get(t16629, NM(192), SITE(10814)); Value P15_14686 = get(T5_14682, NM(794), SITE(10815)); Value N8_14687 = ({ const Value t16630[] = {add(get(S37_14681, NM(1017), SITE(10816)), Value(6.4))}; call(box10_14683, undefined, t16630, uint32_t(1)); }); Value F7_14688 = ({ const Value t16631[] = {add(get(S37_14681, NM(1018), SITE(10817)), Value(6.4))}; call(box10_14683, undefined, t16631, uint32_t(1)); }); Value y02_14689 = ({ const Value t16632 = S37_14681; ({ const Value t16633[] = {get(S37_14681, NM(1017), SITE(10818))}; invoke(t16632, NM(203), SITE(10819), t16633, uint32_t(1)); }); }); Value y12_14690 = ({ const Value t16634 = S37_14681; ({ const Value t16635[] = {get(S37_14681, NM(1018), SITE(10820))}; invoke(t16634, NM(203), SITE(10821), t16635, uint32_t(1)); }); }); Value n3_14691 = ({ const Value t16636 = get(S37_14681, NM(716), SITE(10822)); truthy(t16636) ? t16636 : Value(0.0); }); Value M7_14692 = ({ const Value t16638 = n3_14691; !truthy(t16638) ? t16638 : ({ const Value t16637[] = {add(add(get(S37_14681, NM(1017), SITE(10823)), n3_14691), Value(6.4))}; call(box10_14683, undefined, t16637, uint32_t(1)); }); }); Value ym_14693 = ({ const Value t16641 = n3_14691; !truthy(t16641) ? t16641 : ({ const Value t16639 = S37_14681; ({ const Value t16640[] = {add(get(S37_14681, NM(1017), SITE(10824)), n3_14691)}; invoke(t16639, NM(203), SITE(10825), t16640, uint32_t(1)); }); }); });

(void)({ Value t16643 = f1037(Value(0.0), n3_14691, F7_14688, S37_14681, y12_14690, M7_14692, ym_14693, N8_14687, y02_14689); f1040(t16643, ({ const Value t16642[] = {K_14679, P15_14686, get(S37_14681, NM(1019), SITE(10826))}; call(G.below_670, undefined, t16642, uint32_t(3)); }), c2_14684); });
Value t_14696 = f1037(get(S37_14681, NM(153), SITE(10827)), n3_14691, F7_14688, S37_14681, y12_14690, M7_14692, ym_14693, N8_14687, y02_14689);
if (({ Value t16644 = element(element(t_14696, 0.0), 1.0); less(t16644, element(element(t_14696, (truthy(n3_14691) ? 2.0 : 1.0)), 1.0), 0); })) {
{
(void)f1040(t_14696, ({ const Value t16645 = K_14679; ({ const Value t16646[] = {({ const Value t16647[] = {K_14679, T5_14682, get(S37_14681, NM(13), SITE(10828))}; call(G.top_1410, undefined, t16647, uint32_t(3)); })}; invoke(t16645, NM(263), SITE(10829), t16646, uint32_t(1)); }); }), c2_14684);
if (truthy(({ const Value t16648 = get(S37_14681, NM(622), SITE(10830)); !truthy(t16648) ? t16648 : Value(!truthy(get(S37_14681, NM(408), SITE(10831)))); }))) {
{
Value q3_14713 = ({ const Value t16649 = K_14679; ({ const Value t16650[] = {({ const Value t16651[] = {get(S37_14681, NM(622), SITE(10832))}; call(P15_14686, undefined, t16651, uint32_t(1)); }), Value(0.7)}; invoke(t16649, NM(263), SITE(10833), t16650, uint32_t(2)); }); });
(void)({ const Value t16652 = q3_14713; set(c2_14684, NM(179), t16652, SITE(10834)); t16652; });
(void)({ const double t16653 = 0.8; set(c2_14684, NM(183), Value(t16653), SITE(10835)); t16653; });
(void)({ const Value t16654 = c2_14684; invoke(t16654, NM(180), SITE(10836), nullptr, uint32_t(0)); });
{ Value x_14714 = add(get(S37_14681, NM(126), SITE(10837)), Value(1.0));
for (; ({ Value t16656 = x_14714; less(t16656, get(S37_14681, NM(127), SITE(10838)), 0); }); (void)(x_14714 = add(x_14714, Value(1.0)))) {
{
(void)({ const Value t16657 = c2_14684; ({ const Value t16658[] = {({ const Value t16659 = N8_14687; ({ const Value t16660[] = {x_14714}; invoke(t16659, NM(114), SITE(10839), t16660, uint32_t(1)); }); }), ({ const Value t16661 = N8_14687; ({ const Value t16662[] = {add(y02_14689, get(S37_14681, NM(153), SITE(10840)))}; invoke(t16661, NM(271), SITE(10841), t16662, uint32_t(1)); }); })}; invoke(t16657, NM(187), SITE(10842), t16658, uint32_t(2)); }); });
(void)({ const Value t16663 = c2_14684; ({ const Value t16664[] = {({ const Value t16665 = F7_14688; ({ const Value t16666[] = {x_14714}; invoke(t16665, NM(114), SITE(10843), t16666, uint32_t(1)); }); }), ({ const Value t16667 = F7_14688; ({ const Value t16668[] = {add(y12_14690, get(S37_14681, NM(153), SITE(10844)))}; invoke(t16667, NM(271), SITE(10845), t16668, uint32_t(1)); }); })}; invoke(t16663, NM(186), SITE(10846), t16664, uint32_t(2)); }); });
}
} }
(void)({ const Value t16669 = c2_14684; invoke(t16669, NM(184), SITE(10847), nullptr, uint32_t(0)); });
}
}
}
}

if (truthy(get(S37_14681, NM(408), SITE(10848)))) {
{
Value y_14720 = add(y02_14689, get(S37_14681, NM(153), SITE(10849))); Value mid5_14721 = ({ const Value t16670[] = {Value(((num(({ Value t16671 = get(S37_14681, NM(1017), SITE(10850)); add(t16671, get(S37_14681, NM(1018), SITE(10851))); })) / 2.0) + 6.4))}; call(box10_14683, undefined, t16670, uint32_t(1)); }); Value r_14724 = listed({({ double t16672 = (num(get(S37_14681, NM(126), SITE(10852))) - 0.3); f1044(Value(t16672), (num(y_14720) - 0.1), N8_14687); }), ({ Value t16673 = get(S37_14681, NM(126), SITE(10853)); f1043(t16673, add(y_14720, get(S37_14681, NM(408), SITE(10854))), mid5_14721); }), ({ Value t16674 = get(S37_14681, NM(127), SITE(10855)); f1043(t16674, add(y_14720, get(S37_14681, NM(408), SITE(10856))), mid5_14721); }), ({ Value t16675 = add(get(S37_14681, NM(127), SITE(10857)), Value(0.3)); f1044(t16675, (num(y_14720) - 0.1), N8_14687); })});
(void)f1040(r_14724, ({ const Value t16676 = K_14679; ({ const Value t16677[] = {({ const Value t16678[] = {K_14679, T5_14682, get(S37_14681, NM(13), SITE(10858))}; call(G.top_1410, undefined, t16678, uint32_t(3)); })}; invoke(t16676, NM(263), SITE(10859), t16677, uint32_t(1)); }); }), c2_14684);
(void)({ const Value t16682 = ({ const Value t16679 = K_14679; ({ const Value t16680[] = {({ const Value t16681[] = {get(S37_14681, NM(622), SITE(10860))}; call(P15_14686, undefined, t16681, uint32_t(1)); }), Value(0.8)}; invoke(t16679, NM(263), SITE(10861), t16680, uint32_t(2)); }); }); set(c2_14684, NM(179), t16682, SITE(10862)); t16682; });
(void)({ const double t16683 = 0.9; set(c2_14684, NM(183), Value(t16683), SITE(10863)); t16683; });
(void)({ const Value t16684 = c2_14684; invoke(t16684, NM(180), SITE(10864), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16685[] = {S37_14681}; call(G.reedy_1416, undefined, t16685, uint32_t(1)); }))) {
for (Walk t16686(listed({Value(0.25), Value(0.5), Value(0.75)})); t16686.next();) { Value u_14729 = t16686.now();
{
Value p_14731 = ({ Value t16687 = element(r_14724, 0.0); f1045(t16687, element(r_14724, 1.0), u_14729); }); Value q3_14732 = ({ Value t16688 = element(r_14724, 3.0); f1045(t16688, element(r_14724, 2.0), u_14729); });
(void)({ const Value t16689 = c2_14684; ({ const Value t16690[] = {element(p_14731, 0.0), element(p_14731, 1.0)}; invoke(t16689, NM(187), SITE(10865), t16690, uint32_t(2)); }); });
(void)({ const Value t16691 = c2_14684; ({ const Value t16692[] = {element(q3_14732, 0.0), element(q3_14732, 1.0)}; invoke(t16691, NM(186), SITE(10866), t16692, uint32_t(2)); }); });
}
}
} else {
{ Value x_14735 = add(get(S37_14681, NM(126), SITE(10867)), Value(0.8));
for (; ({ Value t16694 = x_14735; less(t16694, get(S37_14681, NM(127), SITE(10868)), 0); }); (void)(x_14735 = add(x_14735, Value(0.8)))) {
{
(void)({ const Value t16695 = c2_14684; ({ const Value t16696[] = {({ const Value t16697 = N8_14687; ({ const Value t16698[] = {x_14735}; invoke(t16697, NM(114), SITE(10869), t16698, uint32_t(1)); }); }), ({ const Value t16699 = N8_14687; ({ const Value t16700[] = {y_14720}; invoke(t16699, NM(271), SITE(10870), t16700, uint32_t(1)); }); })}; invoke(t16695, NM(187), SITE(10871), t16696, uint32_t(2)); }); });
(void)({ const Value t16701 = c2_14684; ({ const Value t16702[] = {({ const Value t16703 = mid5_14721; ({ const Value t16704[] = {x_14735}; invoke(t16703, NM(114), SITE(10872), t16704, uint32_t(1)); }); }), ({ const Value t16705 = mid5_14721; ({ const Value t16706[] = {add(y_14720, get(S37_14681, NM(408), SITE(10873)))}; invoke(t16705, NM(271), SITE(10874), t16706, uint32_t(1)); }); })}; invoke(t16701, NM(186), SITE(10875), t16702, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t16707 = c2_14684; invoke(t16707, NM(184), SITE(10876), nullptr, uint32_t(0)); });
(void)({ const Value t16708 = c2_14684; invoke(t16708, NM(180), SITE(10877), nullptr, uint32_t(0)); });
(void)({ const Value t16709 = r_14724; ({ const Value t16710[] = {Value(function(w1046, "", 2, {c2_14684}, 2))}; invoke(t16709, NM(21), SITE(10878), t16710, uint32_t(1)); }); });
(void)({ const Value t16711 = c2_14684; invoke(t16711, NM(185), SITE(10879), nullptr, uint32_t(0)); });
(void)({ const Value t16712 = get(T5_14682, NM(269), SITE(10880)); set(c2_14684, NM(179), t16712, SITE(10881)); t16712; });
(void)({ const double t16713 = 1.0; set(c2_14684, NM(183), Value(t16713), SITE(10882)); t16713; });
(void)({ const Value t16714 = c2_14684; invoke(t16714, NM(184), SITE(10883), nullptr, uint32_t(0)); });
}
}
(void)({ Value t16718 = get(S37_14681, NM(153), SITE(10884)); f1042(Value(0.0), t16718, ({ const Value t16715 = K_14679; ({ const Value t16716[] = {({ const Value t16717[] = {get(S37_14681, NM(208), SITE(10885))}; call(P15_14686, undefined, t16717, uint32_t(1)); })}; invoke(t16715, NM(263), SITE(10886), t16716, uint32_t(1)); }); }), n3_14691, N8_14687, S37_14681, y02_14689, c2_14684, F7_14688, y12_14690, M7_14692, ym_14693); });
for (Walk t16719(listed({get(S37_14681, NM(49), SITE(10887)), get(S37_14681, NM(1020), SITE(10888))})); t16719.next();) { Value q3_14739 = t16719.now();
if (truthy(q3_14739)) {
(void)({ Value t16725 = element(q3_14739, 1.0); Value t16726 = element(q3_14739, 2.0); f1042(t16725, t16726, ({ const Value t16720 = K_14679; ({ const Value t16721[] = {({ const Value t16722 = K_14679; ({ const Value t16723[] = {({ const Value t16724[] = {element(q3_14739, 0.0)}; call(P15_14686, undefined, t16724, uint32_t(1)); }), element(q3_14739, 0.0), Value((0.6 * num(get(L3_14685, NM(224), SITE(10889)))))}; invoke(t16722, NM(264), SITE(10890), t16723, uint32_t(3)); }); })}; invoke(t16720, NM(263), SITE(10891), t16721, uint32_t(1)); }); }), n3_14691, N8_14687, S37_14681, y02_14689, c2_14684, F7_14688, y12_14690, M7_14692, ym_14693); });
}
}
(void)({ const Value t16727 = get(T5_14682, NM(269), SITE(10892)); set(c2_14684, NM(179), t16727, SITE(10893)); t16727; });
(void)({ const double t16728 = 1.0; set(c2_14684, NM(183), Value(t16728), SITE(10894)); t16728; });
(void)({ const Value t16729 = c2_14684; invoke(t16729, NM(180), SITE(10895), nullptr, uint32_t(0)); });
{
Value p_14740 = f1037(Value(0.0), n3_14691, F7_14688, S37_14681, y12_14690, M7_14692, ym_14693, N8_14687, y02_14689); Value q3_14741 = f1037(get(S37_14681, NM(153), SITE(10896)), n3_14691, F7_14688, S37_14681, y12_14690, M7_14692, ym_14693, N8_14687, y02_14689); Value o_14742 = (truthy(n3_14691) ? listed({element(p_14740, 1.0), element(p_14740, 2.0), element(p_14740, 3.0), element(p_14740, 4.0), element(q3_14741, 4.0), element(q3_14741, 3.0), element(q3_14741, 2.0), element(q3_14741, 1.0)}) : listed({element(p_14740, 1.0), element(p_14740, 2.0), element(q3_14741, 2.0), element(q3_14741, 1.0)}));
(void)({ const Value t16730 = o_14742; ({ const Value t16731[] = {Value(function(w1047, "", 2, {c2_14684}, 2))}; invoke(t16730, NM(21), SITE(10897), t16731, uint32_t(1)); }); });
(void)({ const Value t16732 = c2_14684; invoke(t16732, NM(185), SITE(10898), nullptr, uint32_t(0)); });
(void)({ const Value t16733 = c2_14684; invoke(t16733, NM(184), SITE(10899), nullptr, uint32_t(0)); });
}
if (less(get(L3_14685, NM(224), SITE(10900)), Value(0.01), 1)) {
{
(void)({ const Value t16736 = ({ const Value t16734 = K_14679; ({ const Value t16735[] = {listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.9 * num(get(L3_14685, NM(224), SITE(10901)))))}; invoke(t16734, NM(263), SITE(10902), t16735, uint32_t(2)); }); }); set(c2_14684, NM(27), t16736, SITE(10903)); t16736; });
{ Value x_14746 = add(get(S37_14681, NM(126), SITE(10904)), Value(1.0));
for (; ({ Value t16738 = x_14746; less(t16738, Value((num(get(S37_14681, NM(127), SITE(10905))) - 1.2)), 0); }); (void)(x_14746 = add(x_14746, Value(2.8)))) {
(void)({ const Value t16739 = c2_14684; ({ const Value t16740[] = {({ const Value t16741 = N8_14687; ({ const Value t16742[] = {x_14746}; invoke(t16741, NM(114), SITE(10906), t16742, uint32_t(1)); }); }), Value((num(({ const Value t16743 = N8_14687; ({ const Value t16744[] = {y02_14689}; invoke(t16743, NM(271), SITE(10907), t16744, uint32_t(1)); }); })) - 1.0)), Value((1.3 * num(get(N8_14687, NM(265), SITE(10908))))), Value(1.6)}; invoke(t16739, NM(46), SITE(10909), t16740, uint32_t(4)); }); });
} }
}
}
Value q2_14698 = ({ Value t16745 = get(K_14679, NM(150), SITE(10910)); f243(t16745, i_14680, get(T5_14682, NM(1011), SITE(10911))); }); double x02_14699 = (num(({ Value t16746 = get(S37_14681, NM(126), SITE(10912)); add(t16746, get(S37_14681, NM(127), SITE(10913))); })) / 2.0); Value z_14700 = ({ const Value t16747[] = {S37_14681}; call(G.wordSize_1417, undefined, t16747, uint32_t(1)); });
if (truthy(q2_14698)) {
{
Value y_14747 = add(y02_14689, (truthy(get(S37_14681, NM(408), SITE(10916))) ? add(get(S37_14681, NM(153), SITE(10914)), Value(0.12)) : Value((num(get(S37_14681, NM(153), SITE(10915))) - 0.02)))); Value y2_14748 = y_14747;
if (!truthy(get(q2_14698, NM(386), SITE(10917)))) {
for (Walk t16748(listed({Value((-1.0)), Value(1.0)})); t16748.next();) { Value e_14749 = t16748.now();
(void)({ const Value t16749 = N8_14687; ({ const Value t16750[] = {Value((x02_14699 + (((num(e_14749) * num(get(q2_14698, NM(4), SITE(10918)))) * num(z_14700)) * 0.36))), Value((num(y_14747) - 0.1)), Value(0.06), Value(0.4), ({ const Value t16751[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(P15_14686, undefined, t16751, uint32_t(1)); }), Value(false)}; invoke(t16749, NM(245), SITE(10919), t16750, uint32_t(6)); }); });
}
}
(void)f244(K_14679, made(SHAPE(131), {get(N8_14687, NM(265), SITE(10920)), Value(function(w1048, "rect", 6, {N8_14687, Value(x02_14699), z_14700, y2_14748}, 2)), Value(function(w1049, "text", 7, {N8_14687, Value(x02_14699), z_14700, y2_14748}, 2))}), q2_14698);
}
}
return undefined;
}
// R5 38778
Value f1043(Value x_14725, Value h4_14726, Value mid5_14721) { 
return listed({({ const Value t16792 = mid5_14721; ({ const Value t16793[] = {x_14725}; invoke(t16792, NM(114), SITE(10954), t16793, uint32_t(1)); }); }), ({ const Value t16794 = mid5_14721; ({ const Value t16795[] = {h4_14726}; invoke(t16794, NM(271), SITE(10955), t16795, uint32_t(1)); }); })});
}
// function 38856
Value w1053(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_14785 = c.fn->held_()[0]; const Value filling_14784 = c.fn->held_()[1]; const Value K_14779 = c.fn->held_()[2]; const double n3_14783 = num(c.fn->held_()[3]); const Value B13_14780 = c.fn->held_()[4]; const double x_14782 = num(c.fn->held_()[5]);  Value u_14786 = c[0]; Value e_14787 = c[1]; 
Value c2_14788 = ({ const Value t16853[] = {element(G.DRUMS_608, e_14787)}; call(P15_14785, undefined, t16853, uint32_t(1)); }); double lv_14789 = (truthy(filling_14784) ? (0.5 + (0.45 * std::sin(({ double t16854 = (num(get(K_14779, NM(154), SITE(10983))) * 0.8); (t16854 + (num(e_14787) * 2.0)); })))) : (0.35 + (0.5 * num(({ const Value t16855[] = {Value(n3_14783), e_14787, Value(7.0)}; call(G.hash_260, undefined, t16855, uint32_t(3)); })))));
(void)({ const Value t16856 = B13_14780; ({ const Value t16857[] = {Value((num(add(Value(x_14782), u_14786)) - 0.32)), Value(0.14), Value(0.64), Value(0.92), c2_14788}; invoke(t16856, NM(245), SITE(10984), t16857, uint32_t(5)); }); });
(void)({ const Value t16858 = B13_14780; ({ const Value t16859[] = {({ const Value t16860[] = {Value((num(add(Value(x_14782), u_14786)) - 0.32)), add(add(Value(x_14782), u_14786), Value(0.32)), listed({Value(0.44), Value(0.74)})}; call(G.rows_1408, undefined, t16860, uint32_t(3)); }), Value(0.9), Value(0.7)}; invoke(t16858, NM(276), SITE(10985), t16859, uint32_t(3)); }); });
(void)({ const Value t16861 = B13_14780; ({ const Value t16862[] = {Value((num(add(Value(x_14782), u_14786)) - 0.15)), Value(1.06), Value(0.3), Value(1.15), ({ const Value t16863 = K_14779; ({ const Value t16864[] = {({ const Value t16865[] = {listed({Value(206.0), Value(216.0), Value(210.0)})}; call(P15_14785, undefined, t16865, uint32_t(1)); }), Value(0.8)}; invoke(t16863, NM(263), SITE(10986), t16864, uint32_t(2)); }); })}; invoke(t16861, NM(245), SITE(10987), t16862, uint32_t(5)); }); });
(void)({ const Value t16866 = B13_14780; ({ const Value t16867[] = {Value((num(add(Value(x_14782), u_14786)) - 0.13)), Value(1.1), Value(0.26), Value((1.05 * Jmax(0.0, lv_14789))), ({ const Value t16868 = K_14779; ({ const Value t16869[] = {({ const Value t16870 = K_14779; ({ const Value t16871[] = {({ const Value t16872[] = {(truthy(e_14787) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)}))}; call(P15_14785, undefined, t16872, uint32_t(1)); }), listed({Value(255.0), Value(210.0), Value(130.0)}), Value((0.4 * num(get(get(K_14779, NM(192), SITE(10988)), NM(224), SITE(10989)))))}; invoke(t16870, NM(264), SITE(10990), t16871, uint32_t(3)); }); })}; invoke(t16868, NM(263), SITE(10991), t16869, uint32_t(1)); }); }), Value(false)}; invoke(t16866, NM(245), SITE(10992), t16867, uint32_t(6)); }); });
(void)({ const Value t16873 = B13_14780; ({ const Value t16874[] = {Value((num(add(Value(x_14782), u_14786)) - 0.19)), Value(2.2), Value(0.38), Value(0.08), ({ const Value t16875[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; call(P15_14785, undefined, t16875, uint32_t(1)); })}; invoke(t16873, NM(245), SITE(10993), t16874, uint32_t(5)); }); });
return undefined;
}
// function 40383
Value w1175(const Call& c) { (void)c;   const Value S37_15373 = c.fn->held_()[0];  Value a2_15375 = c[0]; Value i_15376 = c[1]; 
return ({ const Value t18551 = a2_15375; ({ const Value t18552[] = {add(Value((num(get(S37_15373, NM(7), SITE(12000))) - 1.5)), i_15376), get(S37_15373, NM(139), SITE(12001))}; invoke(t18551, NM(1062), SITE(12002), t18552, uint32_t(2)); }); });
}
// h4 40779
Value f1248(Value S37_15516) { 
return ({ const Value t19379 = S37_15516; ({ const Value t19380[] = {listed({TX(1197)}), listed({TX(1341), TX(949)}), listed({TX(1342)}), listed({TX(1343)}), listed({TX(1197), TX(1344)})}; invoke(t19379, NM(1063), SITE(12566), t19380, uint32_t(5)); }); });
}
// function 41510
Value w1375(const Call& c) { (void)c;     Value q2_15782 = c[0]; 
return Value(equal(get(q2_15782, NM(1078), SITE(13661)), TX(1451)));
}
// function 42334
static Sleeper g1460(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_15984 = c.fn->held_()[0]; const Value S37_15982 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22777 = k_15984; ({ const Value t22778[] = {add(element(get(S37_15982, NM(348), SITE(14890)), 1.0), Value(8.0)), get(k_15984, NM(139), SITE(14891)), made(SHAPE(229), {Value(1.35)})}; invoke(t22777, NM(1062), SITE(14892), t22778, uint32_t(3)); }); })});
(void)({ const bool t22779 = true; set(k_15984, NM(1070), Value(t22779), SITE(14893)); t22779; });
co_return undefined;
}
Value w1460(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1460(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42387
static Sleeper g1467(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15995 = c[0]; 
Value a2_15996 = ({ const Value t22875 = S37_15995; ({ const Value t22876[] = {({ Obj* t22877 = object(5); copyInto(t22877, ({ const Value t22878 = S37_15995; ({ const Value t22879[] = {TX(996)}; invoke(t22878, NM(696), SITE(14961), t22879, uint32_t(1)); }); })); t22877->put(NM(94), Value(1.0)); t22877->put(NM(305), Value(1.0)); t22877->put(NM(165), Value(1.0)); t22877->put(NM(823), Value(1.0)); Value{t22877}; }), TX(13)}; invoke(t22875, NM(1064), SITE(14962), t22876, uint32_t(2)); }); }); Value g_15997 = ({ const Value t22880 = S37_15995; ({ const Value t22881[] = {TX(1328), a2_15996, made(SHAPE(188), {Value(0.55)})}; invoke(t22880, NM(1065), SITE(14963), t22881, uint32_t(3)); }); });
(void)({ const Value t22882 = TX(1017); set(a2_15996, NM(58), t22882, SITE(14964)); t22882; });
(void)(co_await Each{({ const Value t22883 = a2_15996; ({ const Value t22884[] = {get(S37_15995, NM(7), SITE(14965)), get(S37_15995, NM(139), SITE(14966)), made(SHAPE(229), {Value(0.9)})}; invoke(t22883, NM(1062), SITE(14967), t22884, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22885 = a2_15996; ({ const Value t22886[] = {TX(998), Value(4.0), made(SHAPE(140), {TX(1017)})}; invoke(t22885, NM(1066), SITE(14968), t22886, uint32_t(3)); }); })});
(void)({ const Value t22887 = S37_15995; ({ const Value t22888[] = {TX(1268), Value((-10.0)), a2_15996}; invoke(t22887, NM(1048), SITE(14969), t22888, uint32_t(3)); }); });
Value b_15998 = ({ const Value t22889 = S37_15995; ({ const Value t22890[] = {TX(1008), TX(9)}; invoke(t22889, NM(1064), SITE(14970), t22890, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22891 = b_15998; ({ const Value t22892[] = {add(get(S37_15995, NM(7), SITE(14971)), Value(2.4)), get(S37_15995, NM(139), SITE(14972))}; invoke(t22891, NM(1062), SITE(14973), t22892, uint32_t(2)); }); })});
(void)({ const Value t22893 = S37_15995; ({ const Value t22894[] = {TX(1318), Value((-12.0)), b_15998}; invoke(t22893, NM(1048), SITE(14974), t22894, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22895 = S37_15995; ({ const Value t22896[] = {({ const Value t22897 = b_15998; ({ const Value t22898[] = {TX(1259), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t22897, NM(1066), SITE(14975), t22898, uint32_t(3)); }); }), ({ const Value t22899 = a2_15996; ({ const Value t22900[] = {TX(1291), Value(2.0)}; invoke(t22899, NM(1066), SITE(14976), t22900, uint32_t(2)); }); })}; invoke(t22895, NM(300), SITE(14977), t22896, uint32_t(2)); }); })});
(void)({ const bool t22901 = true; set(g_15997, NM(1067), Value(t22901), SITE(14978)); t22901; });
(void)(co_await Each{({ const Value t22902 = g_15997; ({ const Value t22903[] = {add(get(S37_15995, NM(7), SITE(14979)), Value(1.5)), Value((num(get(S37_15995, NM(139), SITE(14980))) - 0.1)), made(SHAPE(229), {Value(1.6)})}; invoke(t22902, NM(1062), SITE(14981), t22903, uint32_t(3)); }); })});
(void)({ const Value t22904 = S37_15995; ({ const Value t22905[] = {({ const Value t22906 = b_15998; ({ const Value t22907[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22906, NM(581), SITE(14982), t22907, uint32_t(2)); }); })}; invoke(t22904, NM(343), SITE(14983), t22905, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22908 = a2_15996; ({ const Value t22909[] = {TX(1056), Value(2.4)}; invoke(t22908, NM(1066), SITE(14984), t22909, uint32_t(2)); }); })});
(void)({ const Value t22910 = S37_15995; ({ const Value t22911[] = {TX(1057), Value((-12.0)), a2_15996}; invoke(t22910, NM(1048), SITE(14985), t22911, uint32_t(3)); }); });
(void)({ const bool t22912 = false; set(g_15997, NM(1067), Value(t22912), SITE(14986)); t22912; });
if (({ Value t22913 = get(get(S37_15995, NM(1071), SITE(14987)), NM(1005), SITE(14988)); !equal(t22913, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t22914 = S37_15995; ({ const Value t22915[] = {({ const Value t22916 = Value(function(w1468, "", 0, {S37_15995}, 0)); call(t22916, undefined, nullptr, uint32_t(0)); })}; invoke(t22914, NM(343), SITE(14989), t22915, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22917 = a2_15996; ({ const Value t22918[] = {Value(14.0), made(SHAPE(287), {Value(false)})}; invoke(t22917, NM(388), SITE(14990), t22918, uint32_t(2)); }); })});
(void)({ const Value t22919 = TX(1017); set(a2_15996, NM(58), t22919, SITE(14991)); t22919; });
}
}
(void)(co_await Each{({ const Value t22920 = a2_15996; ({ const Value t22921[] = {Value(1.0), made(SHAPE(229), {Value(1.0)})}; invoke(t22920, NM(581), SITE(14992), t22921, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22922 = S37_15995; ({ const Value t22923[] = {Value(12.0)}; invoke(t22922, NM(1001), SITE(14993), t22923, uint32_t(1)); }); })});
co_return undefined;
}
Value w1467(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1467(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43188
static Sleeper g1563(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16247 = c[0]; 
Value a2_16248 = ({ const Value t24483 = S37_16247; ({ const Value t24484[] = {TX(1219), TX(13)}; invoke(t24483, NM(1064), SITE(15997), t24484, uint32_t(2)); }); }); Value b_16249 = ({ const Value t24485 = S37_16247; ({ const Value t24486[] = {TX(996), TX(13)}; invoke(t24485, NM(1064), SITE(15998), t24486, uint32_t(2)); }); });
(void)({ const double t24487 = 0.0; set(b_16249, NM(804), Value(t24487), SITE(15999)); t24487; });
(void)({ const double t24488 = 0.0; set(b_16249, NM(822), Value(t24488), SITE(16000)); t24488; });
(void)(co_await Each{({ const Value t24489 = S37_16247; ({ const Value t24490[] = {({ const Value t24491 = a2_16248; ({ const Value t24492[] = {Value((num(get(S37_16247, NM(7), SITE(16001))) - 0.7)), get(S37_16247, NM(139), SITE(16002))}; invoke(t24491, NM(1062), SITE(16003), t24492, uint32_t(2)); }); }), ({ const Value t24493 = b_16249; ({ const Value t24494[] = {get(S37_16247, NM(7), SITE(16004)), get(S37_16247, NM(139), SITE(16005))}; invoke(t24493, NM(1062), SITE(16006), t24494, uint32_t(2)); }); })}; invoke(t24489, NM(300), SITE(16007), t24490, uint32_t(2)); }); })});
Value c2_16250 = ({ const Value t24495 = S37_16247; ({ const Value t24496[] = {TX(1375), get(S37_16247, NM(7), SITE(16008)), add(get(S37_16247, NM(139), SITE(16009)), Value(0.03))}; invoke(t24495, NM(684), SITE(16010), t24496, uint32_t(3)); }); });
(void)({ const double t24497 = 1.0; set(b_16249, NM(145), Value(t24497), SITE(16011)); t24497; });
(void)({ const Value t24499 = ({ const Value t24498 = TX(1197); set(b_16249, NM(144), t24498, SITE(16012)); t24498; }); set(b_16249, NM(487), t24499, SITE(16013)); t24499; });
(void)({ const Value t24500 = TX(1561); set(b_16249, NM(811), t24500, SITE(16014)); t24500; });
{ double i_16251 = 0.0;
for (; (i_16251 < 5.0); (i_16251 = (i_16251 + 1.0))) {
{
(void)({ const Value t24502 = S37_16247; ({ const Value t24503[] = {TX(1562), Value((-26.0)), a2_16248}; invoke(t24502, NM(1048), SITE(16015), t24503, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24504 = a2_16248; ({ const Value t24505[] = {TX(1015), ({ const Value t24506 = S37_16247; ({ const Value t24507[] = {Value(4.0), Value(7.0)}; invoke(t24506, NM(146), SITE(16016), t24507, uint32_t(2)); }); }), made(SHAPE(231), {Value(1.0)})}; invoke(t24504, NM(1066), SITE(16017), t24505, uint32_t(3)); }); })});
if ((i_16251 == 3.0)) {
{
(void)(co_await Each{({ const Value t24508 = a2_16248; ({ const Value t24509[] = {TX(1259), Value(1.6)}; invoke(t24508, NM(1066), SITE(16018), t24509, uint32_t(2)); }); })});
(void)({ const double t24510 = 1.0; set(b_16249, NM(822), Value(t24510), SITE(16019)); t24510; });
}
}
}
} }
(void)({ const double t24511 = 0.0; set(b_16249, NM(487), Value(t24511), SITE(16020)); t24511; });
(void)({ const Value t24512 = TX(70); set(b_16249, NM(144), t24512, SITE(16021)); t24512; });
(void)({ const bool t24513 = true; set(c2_16250, NM(1070), Value(t24513), SITE(16022)); t24513; });
(void)(co_await Each{({ const Value t24514 = b_16249; ({ const Value t24515[] = {TX(1320), Value(3.0)}; invoke(t24514, NM(1066), SITE(16023), t24515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24516 = S37_16247; ({ const Value t24517[] = {({ const Value t24518 = a2_16248; ({ const Value t24519[] = {TX(1114), Value(2.0)}; invoke(t24518, NM(1066), SITE(16024), t24519, uint32_t(2)); }); }), ({ const Value t24520 = b_16249; ({ const Value t24521[] = {TX(1259), Value(2.0)}; invoke(t24520, NM(1066), SITE(16025), t24521, uint32_t(2)); }); })}; invoke(t24516, NM(300), SITE(16026), t24517, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24522 = S37_16247; ({ const Value t24523[] = {({ const Value t24524 = a2_16248; ({ const Value t24525[] = {Value((-1.0))}; invoke(t24524, NM(581), SITE(16027), t24525, uint32_t(1)); }); }), ({ const Value t24526 = b_16249; ({ const Value t24527[] = {Value((-1.0))}; invoke(t24526, NM(581), SITE(16028), t24527, uint32_t(1)); }); })}; invoke(t24522, NM(300), SITE(16029), t24523, uint32_t(2)); }); })});
co_return undefined;
}
Value w1563(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1563(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43324
static Sleeper g1579(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_16289 = c.fn->held_()[0]; const Value S37_16281 = c.fn->held_()[1]; const Value i_16290 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24786 = a2_16289; ({ const Value t24787[] = {Value(({ Value t24788 = add(get(S37_16281, NM(7), SITE(16202)), Value(3.0)); (num(t24788) - (num(i_16290) * 0.8)); })), get(a2_16289, NM(139), SITE(16203)), made(SHAPE(229), {Value(0.8)})}; invoke(t24786, NM(1062), SITE(16204), t24787, uint32_t(3)); }); })});
(void)({ const double t24789 = 1.0; set(a2_16289, NM(916), Value(t24789), SITE(16205)); t24789; });
(void)(co_await Each{({ const Value t24790 = S37_16281; ({ const Value t24791[] = {({ const Value t24792 = S37_16281; ({ const Value t24793[] = {Value(12.0), Value(20.0)}; invoke(t24792, NM(146), SITE(16206), t24793, uint32_t(2)); }); })}; invoke(t24790, NM(1001), SITE(16207), t24791, uint32_t(1)); }); })});
(void)({ const double t24794 = 0.0; set(a2_16289, NM(916), Value(t24794), SITE(16208)); t24794; });
(void)(co_await Each{({ const Value t24795 = a2_16289; ({ const Value t24796[] = {Value(1.0), made(SHAPE(229), {Value(0.8)})}; invoke(t24795, NM(581), SITE(16209), t24796, uint32_t(2)); }); })});
co_return undefined;
}
Value w1579(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1579(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 43864
static Sleeper g1635(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16476 = c[0]; Value o_16477 = c[1]; Value p_16478 = c[2]; Value t25905 = c[3]; if (t25905.undef()) t25905 = ({ const Value t25906 = S37_16476; ({ const Value t25907[] = {Value(0.8)}; invoke(t25906, NM(254), SITE(16914), t25907, uint32_t(1)); }); }); Value polite_16479 = t25905; 
if (!truthy(polite_16479)) {
{
(void)(co_await Each{({ const Value t25908 = o_16477; ({ const Value t25909[] = {TX(69), Value(1.2), made(SHAPE(231), {Value((-num(get(o_16477, NM(145), SITE(16915)))))})}; invoke(t25908, NM(1066), SITE(16916), t25909, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t25910 = o_16477; ({ const Value t25911[] = {Value(({ Value t25912 = get(p_16478, NM(7), SITE(16917)); (num(t25912) - (0.3 * num(get(o_16477, NM(145), SITE(16918))))); })), add(get(p_16478, NM(139), SITE(16919)), Value(0.05))}; invoke(t25910, NM(1062), SITE(16920), t25911, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25913 = o_16477; ({ const Value t25914[] = {TX(1112), Value(1.8), made(SHAPE(319), {TX(654), TX(703)})}; invoke(t25913, NM(1066), SITE(16921), t25914, uint32_t(3)); }); })});
(void)({ const double t25915 = 0.0; set(p_16478, NM(1077), Value(t25915), SITE(16922)); t25915; });
(void)({ const double t25916 = 1.0; set(o_16477, NM(167), Value(t25916), SITE(16923)); t25916; });
(void)({ const Value t25917 = TX(703); set(o_16477, NM(168), t25917, SITE(16924)); t25917; });
co_return Value(true);
}
Value w1635(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1635(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46895
Value w1748(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_16903 = c.fn->held_()[0];  Value x2_16910 = c[0]; 
return ({ const Value t27808[] = {Value((1.5 - (num(({ const Value t27809[] = {Value((num(get(a2_16903, NM(7), SITE(18231))) - num(x2_16910)))}; call(G.abs7_1532, undefined, t27809, uint32_t(1)); })) / 6.0)))}; call(G.clamp7_1536, undefined, t27808, uint32_t(1)); });
}
// function 55029
Value w1866(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_18333 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_18332 = c.fn->held_()[1]; const Value s2_18330 = c.fn->held_()[2]; const Value R5_18331 = c.fn->held_()[3];  Value p2_18334 = c[0]; 
bool low9_18335 = (std::cos((({ Value t30573 = q2_18333->v; (num(t30573) * num(G.TAU30_1828)); }) / 9.0)) < 0.1);
(void)({ const Value t30574 = p2_18334; ({ const Value t30575[] = {TX(1755), TX(1756), G.INK5_1829, Value(0.004)}; invoke(t30574, NM(248), SITE(20008), t30575, uint32_t(4)); }); });
(void)({ const Value t30576 = p2_18334; ({ const Value t30577[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_18332}; invoke(t30576, NM(158), SITE(20009), t30577, uint32_t(5)); }); });
{ double e_18336 = 0.0;
for (; (e_18336 < 9.0); (e_18336 = (e_18336 + 1.0))) {
(void)({ const Value t30579 = p2_18334; ({ const Value t30580[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_18336 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_18336 * 0.025)))})}), TX(1757), Value(0.007)}; invoke(t30579, NM(204), SITE(20010), t30580, uint32_t(3)); }); });
} }
(void)({ const Value t30581 = p2_18334; ({ const Value t30582[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1748)}; invoke(t30581, NM(254), SITE(20011), t30582, uint32_t(2)); }); });
{ double e_18337 = 0.0;
for (; (e_18337 < 6.0); (e_18337 = (e_18337 + 1.0))) {
(void)({ const Value t30584 = p2_18334; ({ const Value t30585[] = {listed({listed({Value(((-0.106) - (e_18337 * 0.005))), Value((0.458 + (e_18337 * 0.025)))}), listed({Value((0.106 + (e_18337 * 0.005))), Value((0.458 + (e_18337 * 0.025)))})}), TX(1758), Value(0.006)}; invoke(t30584, NM(204), SITE(20012), t30585, uint32_t(3)); }); });
} }
for (Walk t30586(listed({Value((-1.0)), Value(1.0)})); t30586.next();) { Value d_18338 = t30586.now();
{
(void)({ const Value t30587 = p2_18334; ({ const Value t30588[] = {listed({listed({Value((num(d_18338) * 0.035)), Value(0.17)}), listed({Value((num(d_18338) * 0.083)), Value(0.6)})}), G.INK5_1829, Value(0.022)}; invoke(t30587, NM(204), SITE(20013), t30588, uint32_t(3)); }); });
(void)({ const Value t30589 = p2_18334; ({ const Value t30590[] = {listed({listed({Value((num(d_18338) * 0.035)), Value(0.17)}), listed({Value((num(d_18338) * 0.083)), Value(0.6)})}), TX(1759), Value(0.013)}; invoke(t30589, NM(204), SITE(20014), t30590, uint32_t(3)); }); });
(void)({ const Value t30591 = p2_18334; ({ const Value t30592[] = {Value(((num(d_18338) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1742), G.INK5_1829, Value(0.02)}; invoke(t30591, NM(158), SITE(20015), t30592, uint32_t(7)); }); });
(void)({ const Value t30593 = p2_18334; ({ const Value t30594[] = {Value((num(d_18338) * 0.083)), Value(0.638), Value(0.02), TX(1743), G.INK5_1829, Value(0.003)}; invoke(t30593, NM(143), SITE(20016), t30594, uint32_t(6)); }); });
}
}
(void)({ const Value t30595 = p2_18334; ({ const Value t30596[] = {Value(0.0), Value(0.52), Value(0.014), TX(1760), G.INK5_1829, Value(0.003)}; invoke(t30595, NM(143), SITE(20017), t30596, uint32_t(6)); }); });
(void)({ const Value t30597 = p2_18334; ({ const Value t30598[] = {TX(1761), Value(0.0), TX(1746), Value(0.008)}; invoke(t30597, NM(248), SITE(20018), t30598, uint32_t(4)); }); });
(void)({ const Value t30599 = p2_18334; ({ const Value t30600[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1762), Value(0.0)}; invoke(t30599, NM(158), SITE(20019), t30600, uint32_t(6)); }); });
if ((low9_18335 && !equal(get(s2_18330, NM(1314), SITE(20020)), Value(0.0)))) {
{
{ double n3_18339 = 0.0;
for (; (n3_18339 < 5.0); (n3_18339 = (n3_18339 + 1.0))) {
{
double x_18340 = ((-0.09) + (num(call(R5_18331, undefined, nullptr, uint32_t(0))) * 0.15)); double y_18341 = (0.24 + (num(call(R5_18331, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t30602 = p2_18334; ({ const Value t30603[] = {Value(x_18340), Value(y_18341), Value((0.04 + (num(call(R5_18331, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R5_18331, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R5_18331, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_1832 : G.CLOD_1833), Value(0.0), Value(0.008)}; invoke(t30602, NM(158), SITE(20021), t30603, uint32_t(7)); }); });
}
} }
(void)({ const Value t30604 = p2_18334; ({ const Value t30605[] = {glue({TX(1763)}), G.EARTH_1832, Value(0.0)}; invoke(t30604, NM(248), SITE(20022), t30605, uint32_t(3)); }); });
}
}
return undefined;
}
// Y 55739
Value f1921(Value u_18733, Value y_18726, Value y2_18729) { Globals& G = *now_; 
return ({ const Value t31375[] = {y_18726, y2_18729, u_18733}; call(G.mix3_257, undefined, t31375, uint32_t(3)); });
}
// function 56236
Value w1958(const Call& c) { (void)c;   const Value R5_18938 = c.fn->held_()[0]; const Value a2_18939 = c.fn->held_()[1]; const Value b_18940 = c.fn->held_()[2];  Value i_18953 = c[0]; 
Value X_18954 = ({ Value t31749 = get(R5_18938, NM(148), SITE(20718)); add(t31749, Value((num(i_18953) * num(get(R5_18938, NM(1336), SITE(20719)))))); });
return Value((less(X_18954, a2_18939, 3) && less(X_18954, b_18940, 2)));
}
// to2 56333
Value f1976(Value X_19096, Value i_19097, Value M7_19040, Value bare6_19053, Value on13_19084, Value Q6_19039, Box* pen7_19092, Value z_19080, Value PX_19028, Value PY_19029, Value H6_19045, Value c2_19027, Box* any2_19089) { 
if (truthy(({ const Value t32006 = ({ const bool t32003 = (less(i_19097, Value(0.0), 0) || less(i_19097, M7_19040, 1)); t32003 ? Value(t32003) : element(bare6_19053, i_19097); }); truthy(t32006) ? t32006 : ({ const Value t32005 = on13_19084; !truthy(t32005) ? t32005 : Value(!truthy(({ const Value t32004[] = {element(Q6_19039, i_19097), i_19097}; call(on13_19084, undefined, t32004, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_19092->v = Value(false));
return undefined;
}
}
Value Z6_19098 = (equal(Value(kindOf(z_19080)), TX(1839)) ? z_19080 : ({ const Value t32007[] = {i_19097}; call(z_19080, undefined, t32007, uint32_t(1)); })); Value x_19099 = ({ const Value t32008[] = {X_19096, Z6_19098}; call(PX_19028, undefined, t32008, uint32_t(2)); }); Value y_19100 = ({ const Value t32009[] = {({ const Value t32010[] = {X_19096}; call(H6_19045, undefined, t32010, uint32_t(1)); }), Z6_19098}; call(PY_19029, undefined, t32009, uint32_t(2)); });
if (truthy(pen7_19092->v)) { (void)({ const Value t32011 = c2_19027; ({ const Value t32012[] = {x_19099, y_19100}; invoke(t32011, NM(186), SITE(20871), t32012, uint32_t(2)); }); });
 } else { (void)({ const Value t32013 = c2_19027; ({ const Value t32014[] = {x_19099, y_19100}; invoke(t32013, NM(187), SITE(20872), t32014, uint32_t(2)); }); });
 }
(void)(pen7_19092->v = (any2_19089->v = Value(true)));
return undefined;
}
// drifts 59445
Value f2131(double n3_20588, Value z_20589, Box* f3_19921, Box* dz_19913, Box* s2_19923, Box* carX_19931, Value box10_19901, Box* right_19935, Box* c2_19900, Value world_19902, Box* PY_19937, Box* land2_19918, Box* PX_19936, Box* L3_19957, Box* white2_19951, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
double m3_20590 = (num(f3_19921->v) / num(add(z_20589, dz_19913->v))); Value z2_20591 = element(G.Z3_1965, (n3_20588 + 1.0)); double G17_20592 = 34.0; double a2_20593 = (std::floor(((num(s2_19923->v) - ((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(22968)))) / m3_20590)) / G17_20592)) - 1.0); double b_20594 = (std::ceil((num(add(s2_19923->v, Value(((num(right_19935->v) - num(carX_19931->v)) / m3_20590)))) / G17_20592)) + 1.0);
(void)({ const Value t35598 = c2_19900->v; invoke(t35598, NM(180), SITE(22969), nullptr, uint32_t(0)); });
{ double i_20595 = a2_20593;
for (; (i_20595 <= b_20594); (i_20595 = (i_20595 + 1.0))) {
{
if (less(({ const Value t35600[] = {get(world_19902, NM(137), SITE(22970)), Value((840.0 + n3_20588)), Value(i_20595)}; call(G.hash_260, undefined, t35600, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_20596 = (num(({ double t35602 = i_20595; add(Value(t35602), ({ const Value t35601[] = {get(world_19902, NM(137), SITE(22971)), Value((841.0 + n3_20588)), Value(i_20595)}; call(G.hash_260, undefined, t35601, uint32_t(3)); })); })) * G17_20592); double u_20597 = (0.15 + (0.7 * num(({ const Value t35603[] = {get(world_19902, NM(137), SITE(22972)), Value((842.0 + n3_20588)), Value(i_20595)}; call(G.hash_260, undefined, t35603, uint32_t(3)); })))); double w2_20598 = (7.0 + (20.0 * num(({ const Value t35604[] = {get(world_19902, NM(137), SITE(22973)), Value((843.0 + n3_20588)), Value(i_20595)}; call(G.hash_260, undefined, t35604, uint32_t(3)); })))); Value x_20600 = f2364(Value(X_20596), ({ const Value t35605[] = {z_20589, z2_20591, Value(u_20597)}; call(G.mix3_257, undefined, t35605, uint32_t(3)); }), carX_19931, s2_19923, f3_19921, dz_19913); Value y_20601 = f2132(X_20596, PY_19937, land2_19918, z_20589, z2_20591, u_20597, yh_19933, H0_19930, f3_19921, dz_19913); Value y12_20602 = f2132((X_20596 + w2_20598), PY_19937, land2_19918, z_20589, z2_20591, u_20597, yh_19933, H0_19930, f3_19921, dz_19913); double mm_20603 = (num(f3_19921->v) / num(add(({ const Value t35606[] = {z_20589, z2_20591, Value(u_20597)}; call(G.mix3_257, undefined, t35606, uint32_t(3)); }), dz_19913->v)));
if ((less(y12_20602, Value((num(y_20601) - 30.0)), 0) || less(y12_20602, add(y_20601, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t35607 = c2_19900->v; ({ const Value t35608[] = {x_20600, y_20601}; invoke(t35607, NM(187), SITE(22974), t35608, uint32_t(2)); }); });
(void)({ const Value t35609 = c2_19900->v; ({ const Value t35610[] = {add(x_20600, Value(((w2_20598 * 0.4) * mm_20603))), Value(((num(add(y_20601, y12_20602)) / 2.0) - (0.5 * mm_20603))), add(x_20600, Value((w2_20598 * mm_20603))), y12_20602}; invoke(t35609, NM(243), SITE(22975), t35610, uint32_t(4)); }); });
(void)({ const Value t35611 = c2_19900->v; ({ const Value t35612[] = {add(x_20600, Value(((w2_20598 * 0.5) * mm_20603))), Value(((num(add(y_20601, y12_20602)) / 2.0) + (0.45 * mm_20603))), x_20600, y_20601}; invoke(t35611, NM(243), SITE(22976), t35612, uint32_t(4)); }); });
}
} }
(void)({ Value t35616 = c2_19900->v; ({ const Value t35615 = ({ const Value t35613[] = {({ const Value t35614[] = {get(L3_19957->v, NM(79), SITE(22977)), get(L3_19957->v, NM(13), SITE(22978)), Value(0.5)}; call(G.mixc2_1897, undefined, t35614, uint32_t(3)); }), Value(((0.15 * num(get(L3_19957->v, NM(293), SITE(22979)))) * num(white2_19951->v)))}; call(G.css2_1896, undefined, t35613, uint32_t(2)); }); set(t35616, NM(27), t35615, SITE(22980)); t35615; }); });
(void)({ const Value t35617 = c2_19900->v; invoke(t35617, NM(182), SITE(22981), nullptr, uint32_t(0)); });
(void)({ const Value t35618 = c2_19900->v; invoke(t35618, NM(180), SITE(22982), nullptr, uint32_t(0)); });
{ double i_20605 = double(i32(a2_20593) >> (u32(2.0) & 31));
for (; (i_20605 <= double(i32(b_20594) >> (u32(2.0) & 31))); (i_20605 = (i_20605 + 1.0))) {
if (less(({ const Value t35620[] = {get(world_19902, NM(137), SITE(22983)), Value((845.0 + n3_20588)), Value(i_20605)}; call(G.hash_260, undefined, t35620, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_20606 = ((i_20605 * G17_20592) * 4.0); double up6_20607 = ((1.5 * num(({ const Value t35621[] = {get(world_19902, NM(137), SITE(22984)), Value((846.0 + n3_20588)), Value(i_20605)}; call(G.hash_260, undefined, t35621, uint32_t(3)); }))) - 0.75);
{ double q2_20608 = 0.0;
for (; (q2_20608 < 22.0); (q2_20608 = (q2_20608 + 1.0))) {
{
double X13_20609 = (X_20606 + (q2_20608 * 1.5)); Value k2_20610 = ({ const Value t35623[] = {Value(({ double t35624 = (0.5 + (up6_20607 * ((q2_20608 / 22.0) - 0.5))); (t35624 + (0.06 * std::sin((q2_20608 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_256, undefined, t35623, uint32_t(3)); }); Value x_20611 = f2364(Value(X13_20609), ({ const Value t35625[] = {z_20589, z2_20591, k2_20610}; call(G.mix3_257, undefined, t35625, uint32_t(3)); }), carX_19931, s2_19923, f3_19921, dz_19913);
if ((less(x_20611, get(box10_19901, NM(7), SITE(22985)), 0) || less(x_20611, right_19935->v, 1))) {
continue;
}
Value y_20612 = ({ const Value t35626[] = {Value(f2365(({ const Value t35627 = land2_19918->v; ({ const Value t35628[] = {Value(X13_20609), z_20589}; invoke(t35627, NM(54), SITE(22986), t35628, uint32_t(2)); }); }), z_20589, yh_19933, H0_19930, f3_19921, dz_19913)), Value(f2365(({ const Value t35629 = land2_19918->v; ({ const Value t35630[] = {Value(X13_20609), z2_20591}; invoke(t35629, NM(54), SITE(22987), t35630, uint32_t(2)); }); }), z2_20591, yh_19933, H0_19930, f3_19921, dz_19913)), k2_20610}; call(G.mix3_257, undefined, t35626, uint32_t(3)); });
(void)({ const Value t35631 = c2_19900->v; ({ const Value t35632[] = {x_20611, add(y_20612, Value(double(i32(q2_20608) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t35631, NM(245), SITE(22988), t35632, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t35636 = c2_19900->v; ({ const Value t35635 = ({ const Value t35633[] = {({ const Value t35634[] = {get(L3_19957->v, NM(79), SITE(22989)), get(L3_19957->v, NM(13), SITE(22990)), Value(0.4)}; call(G.mixc2_1897, undefined, t35634, uint32_t(3)); }), Value(((0.35 * num(get(L3_19957->v, NM(293), SITE(22991)))) * num(white2_19951->v)))}; call(G.css2_1896, undefined, t35633, uint32_t(2)); }); set(t35636, NM(27), t35635, SITE(22992)); t35635; }); });
(void)({ const Value t35637 = c2_19900->v; invoke(t35637, NM(182), SITE(22993), nullptr, uint32_t(0)); });
return undefined;
}
// function 59742
Value w2162(const Call& c) { (void)c;   const Value l_20778 = c.fn->held_()[0];  Value v2_20817 = c[0]; Value i_20818 = c[1]; 
return Value(({ double t36107 = (2.0 * num(v2_20817)); (t36107 - num(element(element(l_20778, 2.0), i_20818))); }));
}
// h5 61011
Value f2244(Value n3_21478, Value world_19902, Value i_21469) { Globals& G = *now_; 
return ({ const Value t38058[] = {get(world_19902, NM(137), SITE(24347)), add(Value(975.0), n3_21478), i_21469}; call(G.hash_260, undefined, t38058, uint32_t(3)); });
}
Value w2244(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; const Value i_21469 = c.fn->held_()[1]; return Value(f2244(c[0], world_19902, i_21469)); }
// function 61124
Value w2261(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38452 = c2_19900->v; invoke(t38452, NM(182), SITE(24586), nullptr, uint32_t(0)); });
}
// function 58908
Value w2436(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_22551 = c.fn->held_()[1]; Box* Y_20060 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_22552 = num(c.fn->held_()[3]); Box* SP_20002 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t40630 = c2_19900->v; ({ const Value t40631[] = {x02_22551, element(Y_20060->v, 0.0)}; invoke(t40630, NM(187), SITE(25886), t40631, uint32_t(2)); }); });
{ double i_22554 = 1.0;
for (; (i_22554 < N8_22552); (i_22554 = (i_22554 + 1.0))) {
(void)({ const Value t40633 = c2_19900->v; ({ const Value t40634[] = {add(x02_22551, Value(({ double t40635 = i_22554; (t40635 * num(SP_20002->v)); }))), element(Y_20060->v, i_22554)}; invoke(t40633, NM(186), SITE(25887), t40634, uint32_t(2)); }); });
} }
(void)({ const Value t40636 = c2_19900->v; ({ const Value t40637[] = {add(x02_22551, Value((N8_22552 * num(SP_20002->v)))), add(bot_19934->v, Value(2.0))}; invoke(t40636, NM(186), SITE(25888), t40637, uint32_t(2)); }); });
(void)({ const Value t40638 = c2_19900->v; ({ const Value t40639[] = {x02_22551, add(bot_19934->v, Value(2.0))}; invoke(t40638, NM(186), SITE(25889), t40639, uint32_t(2)); }); });
(void)({ const Value t40640 = c2_19900->v; invoke(t40640, NM(185), SITE(25890), nullptr, uint32_t(0)); });
return undefined;
}
// function 61350
Value w2456(const Call& c) { (void)c;   const double X_22718 = num(c.fn->held_()[0]);  Value q2_22719 = c[0]; 
return Value(((equal(get(q2_22719, NM(67), SITE(25910)), TX(29)) && less(Value(X_22718), get(q2_22719, NM(126), SITE(25911)), 1)) && less(Value(X_22718), get(q2_22719, NM(127), SITE(25912)), 0)));
}
// function 78905
Value w2926(const Call& c) { (void)c;   const double X_25907 = num(c.fn->held_()[0]); const Value wide4_25905 = c.fn->held_()[1];  Value q2_25911 = c[0]; 
return Value(((equal(get(q2_25911, NM(57), SITE(30150)), TX(204)) && less(get(q2_25911, NM(139), SITE(30151)), Value(90.0), 0)) && ({ double t47420 = std::fabs(((X_25907 + 2.6) - num(get(q2_25911, NM(78), SITE(30152))))); less(Value(t47420), ({ const Value t47419 = element(wide4_25905, get(q2_25911, NM(116), SITE(30153))); truthy(t47419) ? t47419 : Value(9.0); }), 0); })));
}
// ok2 78992
Value f2930(double X_25967, Value K_25951) { Globals& G = *now_; 
return ({ const Value t47650 = ({ const Value t47647[] = {K_25951, Value(X_25967)}; call(G.homeAt_374, undefined, t47647, uint32_t(2)); }); !truthy(t47650) ? t47650 : ({ const Value t47648 = K_25951; ({ const Value t47649[] = {Value(X_25967), Value(14.0)}; invoke(t47648, NM(332), SITE(30254), t47649, uint32_t(2)); }); }); });
}
// shophouse 83948
Value f3034(Value K_26902, Value i_26903, Value X_26904, Value m3_26905) { Globals& G = *now_; 
Value sd_26906 = get(get(K_26902, NM(150), SITE(31277)), NM(137), SITE(31278)); double G17_26907 = 4.4; double b_26908 = std::floor((num(i_26903) / 5.0)); Value P15_26911 = ({ const Value t49586[] = {K_26902, ({ const Value t49587 = K_26902; ({ const Value t49588[] = {X_26904, Value(60.0)}; invoke(t49587, NM(323), SITE(31279), t49588, uint32_t(2)); }); }), add(({ const Value t49589 = K_26902; ({ const Value t49590[] = {({ const Value t49591 = get(K_26902, NM(150), SITE(31280)); ({ const Value t49592[] = {add(X_26904, Value(2.0))}; invoke(t49591, NM(42), SITE(31281), t49592, uint32_t(1)); }); }), Value(60.0)}; invoke(t49589, NM(324), SITE(31282), t49590, uint32_t(2)); }); }), Value(2.0)), m3_26905, ({ const Value t49593 = K_26902; ({ const Value t49594[] = {get(K_26902, NM(49), SITE(31283)), Value(0.7)}; invoke(t49593, NM(263), SITE(31284), t49594, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t49586, uint32_t(5)); }); Value mat5_26912 = ({ const Value t49595[] = {K_26902}; call(G.near6_2510, undefined, t49595, uint32_t(1)); }); const Value t49596 = K_26902; needObject(t49596); Value L3_26913 = get(t49596, NM(192), SITE(31285)); double fl_26914 = (2.0 + double(i32((num(f3035(1.0, sd_26906, b_26908)) * 2.6)) | i32(0.0))); bool old3_26915 = less(f3035(2.0, sd_26906, b_26908), Value(0.5), 0); double h4_26916 = 3.4; double top3_26917 = (3.9 + ((fl_26914 - 1.0) * h4_26916)); Value wall5_26918 = ({ const Value t49597[] = {(less(f3036(1.0, sd_26906, i_26903), Value(0.8), 0) ? ({ Value t49598 = (old3_26915 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t49598, double(i32((num(f3035(3.0, sd_26906, b_26908)) * 3.0)) | i32(0.0))); }) : ({ Value t49599 = G.WASH_2557; element(t49599, double(i32((num(f3036(2.0, sd_26906, i_26903)) * 8.0)) | i32(0.0))); }))}; call(mat5_26912, undefined, t49597, uint32_t(1)); }); Value trim_26919 = ({ const Value t49600[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_26912, undefined, t49600, uint32_t(1)); }); Value t_26920 = get(K_26902, NM(133), SITE(31286)); bool open11_26921 = (less(t_26920, add(Value(5.6), f3036(3.0, sd_26906, i_26903)), 1) && less(t_26920, Value((20.4 + (2.4 * num(f3036(4.0, sd_26906, i_26903))))), 0)); Value dark5_26922 = ({ const Value t49601[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_26912, undefined, t49601, uint32_t(1)); }); bool big3_26923 = less(m3_26905, Value(5.0), 1);
(void)({ const Value t49602 = P15_26911; ({ const Value t49603[] = {Value(0.0), Value(0.0), Value(G17_26907), Value(top3_26917), wall5_26918}; invoke(t49602, NM(113), SITE(31287), t49603, uint32_t(5)); }); });
if (old3_26915) {
{
(void)({ const Value t49604 = P15_26911; ({ const Value t49605[] = {listed({listed({Value((-0.2)), Value(top3_26917)}), listed({Value(0.1), Value((top3_26917 + 1.7))}), listed({Value((G17_26907 - 0.1)), Value((top3_26917 + 1.7))}), listed({Value((G17_26907 + 0.2)), Value(top3_26917)})}), ({ const Value t49606[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_26912, undefined, t49606, uint32_t(1)); })}; invoke(t49604, NM(275), SITE(31288), t49605, uint32_t(2)); }); });
(void)({ const Value t49607 = P15_26911; ({ const Value t49608[] = {Value((-0.1)), Value((top3_26917 - 0.2)), Value((G17_26907 + 0.2)), Value(0.26), trim_26919}; invoke(t49607, NM(113), SITE(31289), t49608, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t49609 = P15_26911; ({ const Value t49610[] = {Value((-0.05)), Value((top3_26917 - 0.1)), Value((G17_26907 + 0.1)), Value(0.9), trim_26919}; invoke(t49609, NM(113), SITE(31290), t49610, uint32_t(5)); }); });
if (less(f3036(5.0, sd_26906, i_26903), Value(0.4), 0)) {
{
(void)({ const Value t49611 = P15_26911; ({ const Value t49612[] = {Value(0.7), Value((top3_26917 + 0.8)), Value(2.4), Value(2.0), wall5_26918}; invoke(t49611, NM(113), SITE(31291), t49612, uint32_t(5)); }); });
(void)({ const Value t49613 = P15_26911; ({ const Value t49614[] = {listed({listed({Value(0.3), Value((top3_26917 + 2.7))}), listed({Value(0.3), Value((top3_26917 + 2.95))}), listed({Value(3.6), Value((top3_26917 + 3.3))}), listed({Value(3.6), Value((top3_26917 + 3.05))})}), ({ const Value t49615[] = {({ Value t49616 = G.TIN3_2555; element(t49616, double(i32((num(f3036(6.0, sd_26906, i_26903)) * 5.0)) | i32(0.0))); })}; call(mat5_26912, undefined, t49615, uint32_t(1)); })}; invoke(t49613, NM(275), SITE(31292), t49614, uint32_t(2)); }); });
}
} else {
if (less(f3036(5.0, sd_26906, i_26903), Value(0.7), 0)) {
{
(void)({ const Value t49617 = P15_26911; ({ const Value t49618[] = {Value(2.9), Value((top3_26917 + 1.8)), Value(0.55), ({ const Value t49619[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_26912, undefined, t49619, uint32_t(1)); })}; invoke(t49617, NM(262), SITE(31293), t49618, uint32_t(4)); }); });
(void)({ const Value t49620 = P15_26911; ({ const Value t49621[] = {Value(2.35), Value((top3_26917 + 0.8)), Value(1.1), Value(1.0), ({ const Value t49622[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_26912, undefined, t49622, uint32_t(1)); })}; invoke(t49620, NM(113), SITE(31294), t49621, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_26926 = 1.0;
for (; (f3_26926 < fl_26914); (f3_26926 = (f3_26926 + 1.0))) {
{
double y_26927 = (3.9 + ((f3_26926 - 1.0) * h4_26916));
if (old3_26915) {
{
for (Walk t49624(listed({Value(0.5), Value(2.5)})); t49624.next();) { Value a2_26928 = t49624.now();
{
(void)({ const Value t49625 = P15_26911; ({ const Value t49626[] = {listed({listed({a2_26928, Value((y_26927 + 0.5))}), listed({a2_26928, Value((y_26927 + 1.9))}), listed({a2_26928, Value((y_26927 + 2.5)), add(a2_26928, Value(0.7)), Value((y_26927 + 2.5))}), listed({add(a2_26928, Value(1.4)), Value((y_26927 + 2.5)), add(a2_26928, Value(1.4)), Value((y_26927 + 1.9))}), listed({add(a2_26928, Value(1.4)), Value((y_26927 + 0.5))})}), ({ const Value t49627[] = {K_26902, ({ const Value t49628[] = {i_26903, Value(f3_26926), Value(double(i32(num(a2_26928)) | i32(0.0)))}; call(G.hash_260, undefined, t49628, uint32_t(3)); })}; call(G.pane3_2512, undefined, t49627, uint32_t(2)); })}; invoke(t49625, NM(513), SITE(31295), t49626, uint32_t(2)); }); });
(void)({ const Value t49629 = P15_26911; ({ const Value t49630[] = {Value((num(a2_26928) - 0.34)), Value((y_26927 + 0.5)), Value(0.34), Value(1.5), ({ const Value t49631[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_26912, undefined, t49631, uint32_t(1)); })}; invoke(t49629, NM(113), SITE(31296), t49630, uint32_t(5)); }); });
(void)({ const Value t49632 = P15_26911; ({ const Value t49633[] = {add(a2_26928, Value(1.4)), Value((y_26927 + 0.5)), Value(0.34), Value(1.5), ({ const Value t49634[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_26912, undefined, t49634, uint32_t(1)); })}; invoke(t49632, NM(113), SITE(31297), t49633, uint32_t(5)); }); });
}
}
(void)({ const Value t49635 = P15_26911; ({ const Value t49636[] = {Value(0.0), Value((y_26927 - 0.12)), Value(G17_26907), Value(0.22), trim_26919}; invoke(t49635, NM(113), SITE(31298), t49636, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t49637 = P15_26911; ({ const Value t49638[] = {Value(0.35), Value((y_26927 + 0.1)), Value((G17_26907 - 0.7)), Value(2.5), ({ const Value t49639[] = {K_26902, ({ const Value t49640[] = {i_26903, Value(f3_26926), Value(3.0)}; call(G.hash_260, undefined, t49640, uint32_t(3)); })}; call(G.pane3_2512, undefined, t49639, uint32_t(2)); })}; invoke(t49637, NM(113), SITE(31299), t49638, uint32_t(5)); }); });
(void)({ const Value t49641 = P15_26911; ({ const Value t49642[] = {listed({listed({listed({Value(1.6), Value((y_26927 + 0.1))}), listed({Value(1.6), Value((y_26927 + 2.6))})}), listed({listed({Value(2.9), Value((y_26927 + 0.1))}), listed({Value(2.9), Value((y_26927 + 2.6))})})}), dark5_26922, Value(1.0)}; invoke(t49641, NM(276), SITE(31300), t49642, uint32_t(3)); }); });
(void)({ const Value t49643 = P15_26911; ({ const Value t49644[] = {Value((-0.02)), Value((y_26927 - 0.15)), Value((G17_26907 + 0.04)), Value(0.25), trim_26919}; invoke(t49643, NM(113), SITE(31301), t49644, uint32_t(5)); }); });
Value l_26929 = listed({listed({listed({Value(0.0), Value((y_26927 + 1.0))}), listed({Value(G17_26907), Value((y_26927 + 1.0))})})});
if (big3_26923) {
{ double e_26930 = 0.0;
for (; (e_26930 < 8.0); (e_26930 = (e_26930 + 1.0))) {
(void)({ const Value t49646 = l_26929; ({ const Value t49647[] = {listed({listed({Value((0.2 + (e_26930 * 0.57))), Value((y_26927 + 0.1))}), listed({Value((0.2 + (e_26930 * 0.57))), Value((y_26927 + 1.0))})})}; invoke(t49646, NM(2), SITE(31302), t49647, uint32_t(1)); }); });
} }
}
(void)({ const Value t49648 = P15_26911; ({ const Value t49649[] = {l_26929, (less(f3036(7.0, sd_26906, i_26903), Value(0.5), 0) ? trim_26919 : dark5_26922), Value(0.9)}; invoke(t49648, NM(276), SITE(31303), t49649, uint32_t(3)); }); });
if (less(f3036((8.0 + f3_26926), sd_26906, i_26903), Value(0.4), 0)) {
(void)({ Value t49650 = made(SHAPE(478), {K_26902, P15_26911, mat5_26912, i_26903}); f2826(t49650, 2.0, (y_26927 + 2.2), 2.4, 4.0, G.CLOTHS_2477, 0.7); });
}
}
}
if (less(f3036((14.0 + f3_26926), sd_26906, i_26903), Value(0.35), 0)) {
(void)({ const Value t49651 = P15_26911; ({ const Value t49652[] = {Value((G17_26907 - 0.95)), Value((y_26927 + 0.2)), Value(0.75), Value(0.5), ({ const Value t49653[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_26912, undefined, t49653, uint32_t(1)); })}; invoke(t49651, NM(113), SITE(31304), t49652, uint32_t(5)); }); });
}
}
} }
if (open11_26921) {
{
(void)({ const Value t49654 = P15_26911; ({ const Value t49655[] = {Value(0.2), Value(0.05), Value((G17_26907 - 0.4)), Value(2.9), ({ const Value t49656 = K_26902; ({ const Value t49657[] = {({ const Value t49658 = K_26902; ({ const Value t49659[] = {({ const Value t49660 = L3_26913; ({ const Value t49661[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t49660, NM(297), SITE(31305), t49661, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L3_26913, NM(224), SITE(31306)))))}; invoke(t49658, NM(264), SITE(31307), t49659, uint32_t(3)); }); })}; invoke(t49656, NM(263), SITE(31308), t49657, uint32_t(1)); }); })}; invoke(t49654, NM(113), SITE(31309), t49655, uint32_t(5)); }); });
double g_26931 = double(i32((num(f3036(20.0, sd_26906, i_26903)) * 3.0)) | i32(0.0));
{ double e_26932 = 0.0;
for (; (e_26932 < 5.0); (e_26932 = (e_26932 + 1.0))) {
if ((g_26931 == 0.0)) {
(void)({ const Value t49663 = P15_26911; ({ const Value t49664[] = {Value((0.4 + (e_26932 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t49665[] = {i_26903, Value(e_26932), Value(5.0)}; call(G.hash_260, undefined, t49665, uint32_t(3)); }))))), ({ const Value t49666[] = {({ Value t49667 = G.FRUITS_2692; element(t49667, Jmod(double(i32(num(add(Value((e_26932 * 3.0)), i_26903))) & i32(63.0)), 7.0)); })}; call(mat5_26912, undefined, t49666, uint32_t(1)); }), Value(false)}; invoke(t49663, NM(113), SITE(31310), t49664, uint32_t(6)); }); });
} else {
if ((g_26931 == 1.0)) {
(void)({ const Value t49668 = P15_26911; ({ const Value t49669[] = {listed({listed({listed({Value((0.5 + (e_26932 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_26932 * 0.8))), Value(2.2)})})}), ({ const Value t49670[] = {({ Value t49671 = G.CLOTHS_2477; element(t49671, Jmod(double(i32(num(add(Value((e_26932 * 2.0)), i_26903))) & i32(63.0)), 10.0)); })}; call(mat5_26912, undefined, t49670, uint32_t(1)); }), Value((0.34 * num(m3_26905)))}; invoke(t49668, NM(276), SITE(31311), t49669, uint32_t(3)); }); });
} else {
if ((e_26932 < 3.0)) {
{
(void)({ const Value t49672 = P15_26911; ({ const Value t49673[] = {Value((0.6 + (e_26932 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t49674[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_26912, undefined, t49674, uint32_t(1)); }), Value(false)}; invoke(t49672, NM(113), SITE(31312), t49673, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f3036(21.0, sd_26906, i_26903), Value(0.6), 0)) {
(void)({ const Value t49675 = K_26902; ({ const Value t49676[] = {({ Value t49677 = add(X_26904, Value(1.2)); add(t49677, Value((2.0 * num(f3036(22.0, sd_26906, i_26903))))); }), Value(60.0), ({ Obj* t49678 = object(3); copyInto(t49678, ({ const Value t49679 = K_26902; ({ const Value t49680[] = {Value(double(i32(num(i_26903)) & i32(4095.0)))}; invoke(t49679, NM(379), SITE(31313), t49680, uint32_t(1)); }); })); t49678->put(NM(144), (less(f3036(23.0, sd_26906, i_26903), Value(0.5), 0) ? TX(1197) : TX(70))); t49678->put(NM(145), Value((less(f3036(24.0, sd_26906, i_26903), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t49678}; })}; invoke(t49675, NM(157), SITE(31314), t49676, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t49681 = P15_26911; ({ const Value t49682[] = {Value(0.2), Value(0.05), Value((G17_26907 - 0.4)), Value(2.9), ({ const Value t49683[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_26912, undefined, t49683, uint32_t(1)); })}; invoke(t49681, NM(113), SITE(31315), t49682, uint32_t(5)); }); });
if (big3_26923) {
(void)({ const Value t49684 = P15_26911; ({ const Value t49685[] = {({ const Value t49686 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t49687[] = {Value(function(w3037, "", 1, {Value(G17_26907)}, 2))}; invoke(t49686, NM(16), SITE(31316), t49687, uint32_t(1)); }); }), ({ const Value t49688 = K_26902; ({ const Value t49689[] = {G.BLACK10_2475, Value(0.2)}; invoke(t49688, NM(263), SITE(31317), t49689, uint32_t(2)); }); }), Value(0.6)}; invoke(t49684, NM(276), SITE(31318), t49685, uint32_t(3)); }); });
}
}
}
if (less(f3036(25.0, sd_26906, i_26903), Value(0.82), 0)) {
{
Value w_26934 = ({ Value t49693 = G.KHMER_2701; element(t49693, ({ Value t49692 = ({ double t49691 = ({ double t49690 = (num(i_26903) * 4.0); Jmod(t49690, num(lengthOf(G.KHMER_2701, SITE(31319)))); }); add(Value(t49691), lengthOf(G.KHMER_2701, SITE(31320))); }); Jmod(num(t49692), num(lengthOf(G.KHMER_2701, SITE(31321)))); })); }); Value q22_26935 = ({ Value t49694 = G.TILE3_2693; element(t49694, double(i32((num(f3036(26.0, sd_26906, i_26903)) * 5.0)) | i32(0.0))); });
(void)({ const Value t49695 = P15_26911; ({ const Value t49696[] = {Value(0.1), Value(3.02), Value((G17_26907 - 0.2)), Value(1.24), ({ const Value t49697[] = {q22_26935}; call(mat5_26912, undefined, t49697, uint32_t(1)); })}; invoke(t49695, NM(113), SITE(31322), t49696, uint32_t(5)); }); });
(void)({ const Value t49698 = P15_26911; ({ const Value t49699[] = {element(w_26934, 0.0), Value((G17_26907 / 2.0)), Value(3.62), Value(0.56), ({ const Value t49700 = K_26902; ({ const Value t49701[] = {({ const Value t49702 = K_26902; ({ const Value t49703[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L3_26913, NM(224), SITE(31323))}; invoke(t49702, NM(264), SITE(31324), t49703, uint32_t(3)); }); }), Value(0.97)}; invoke(t49700, NM(263), SITE(31325), t49701, uint32_t(2)); }); })}; invoke(t49698, NM(39), SITE(31326), t49699, uint32_t(5)); }); });
if (less(m3_26905, Value(5.0), 1)) {
(void)({ const Value t49704 = P15_26911; ({ const Value t49705[] = {element(w_26934, 1.0), Value((G17_26907 / 2.0)), Value(3.14), Value(0.3), ({ const Value t49706 = K_26902; ({ const Value t49707[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t49706, NM(263), SITE(31327), t49707, uint32_t(2)); }); })}; invoke(t49704, NM(39), SITE(31328), t49705, uint32_t(5)); }); });
}
if ((less(f3036(27.0, sd_26906, i_26903), Value(0.4), 0) && less(get(L3_26913, NM(224), SITE(31329)), Value(0.02), 1))) {
(void)({ const Value t49708[] = {K_26902, P15_26911, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G17_26907 - 0.1)), Value(3.02)}), listed({Value((G17_26907 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t49710 = G.NEON3_2508; element(t49710, ({ Value t49709 = G.COLS3_2509; element(t49709, double(i32((num(f3036(28.0, sd_26906, i_26903)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_26921 ? 1.0 : 0.2))}; call(G.tube4_2515, undefined, t49708, uint32_t(6)); });
}
}
}
if (less(f3036(29.0, sd_26906, i_26903), Value(0.5), 0)) {
(void)({ const Value t49711 = P15_26911; ({ const Value t49712[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G17_26907 + 0.2)), Value(2.3)}), listed({Value((G17_26907 + 0.1)), Value(2.95)})}), ({ const Value t49713[] = {({ Value t49714 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t49714, double(i32((num(f3036(30.0, sd_26906, i_26903)) * 4.0)) | i32(0.0))); })}; call(mat5_26912, undefined, t49713, uint32_t(1)); })}; invoke(t49711, NM(275), SITE(31330), t49712, uint32_t(2)); }); });
}
if ((old3_26915 && less(f3036(31.0, sd_26906, i_26903), Value(0.3), 0))) {
(void)({ const Value t49715 = P15_26911; ({ const Value t49716[] = {({ const Value t49717[] = {Value(double(i32(num(i_26903)) & i32(255.0))), Value((G17_26907 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t49717, uint32_t(7)); }), ({ const Value t49718[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_26912, undefined, t49718, uint32_t(1)); })}; invoke(t49715, NM(275), SITE(31331), t49716, uint32_t(2)); }); });
}
return undefined;
}
// much2 90868
Value w3145(const Call& c) { (void)c;      
return Value(1.0);
}
// function 91095
Value w3166(const Call& c) { (void)c;   const Value eager_28073 = c.fn->held_()[0]; Box* S37_28070 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_28160 = c[0]; Value k_28161 = c[1]; 
return ({ const Value t52536 = ({ const Value t52535 = m3_28160; !truthy(t52535) ? t52535 : Value(f3162(k_28161, S37_28070)); }); !truthy(t52536) ? t52536 : Value(less(element(eager_28073, k_28161), Value(5.0), 0)); });
}
// function 91096
Value w3167(const Call& c) { (void)c;   const Value q2_28069 = c.fn->held_()[0]; Box* k_28162 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_28163 = c[0]; 
double x_28164 = ({ double t52540 = ({ double t52539 = ({ Value t52538 = ({ Value t52537 = get(q2_28069, NM(1622), SITE(32992)); element(t52537, k_28162->v); }); (num(t52538) - num(get(o_28163, NM(78), SITE(32993)))); }); (t52539 * num(get(o_28163, NM(145), SITE(32994)))); }); (t52540 - (num(get(o_28163, NM(59), SITE(32995))) / 2.0)); });
return Value(((x_28164 < (10.0 + (({ Value t52541 = get(o_28163, NM(188), SITE(32996)); (num(t52541) * num(get(o_28163, NM(188), SITE(32997)))); }) / 5.0))) && (x_28164 > ((-num(get(o_28163, NM(59), SITE(32998)))) - 2.0))));
}
// lay 91494
Value w3175(const Call& c) { Globals& G = *now_; (void)c;     Value K_28235 = c[0]; Value key7_28236 = c[1]; Value w_28237 = c[2]; Value lo_28238 = c[3]; Value hi_28239 = c[4]; Value x_28240 = c[5]; Value y_28241 = c[6]; Value m3_28242 = c[7]; Value paint4_28243 = c[8]; Value t52604 = c[9]; if (t52604.undef()) t52604 = get(get(K_28235, NM(192), SITE(33036)), NM(224), SITE(33037)); Value n3_28244 = t52604; Value t52605 = c[10]; if (t52605.undef()) t52605 = Value(object()); const Value t52606 = t52605; needObject(t52606); Value t52607 = get(t52606, NM(919), SITE(33038)); if (t52607.undef()) t52607 = Value(false); Value down5_28245 = t52607; Value t52608 = get(t52606, NM(126), SITE(33039)); if (t52608.undef()) t52608 = Value(1.0); Value a2_28246 = t52608; Value t52609 = get(t52606, NM(1127), SITE(33040)); if (t52609.undef()) t52609 = Value(false); Value flip4_28247 = t52609; 
if (truthy(get(K_28235, NM(1632), SITE(33041)))) {
{
(void)({ const Value t52610 = K_28235; ({ const Value t52611[] = {TX(2183), made(SHAPE(489), {key7_28236, w_28237, lo_28238, hi_28239, x_28240, Value((1.0 / num(m3_28242))), Value((-num(y_28241))), paint4_28243, down5_28245, a2_28246, flip4_28247})}; invoke(t52610, NM(1632), SITE(33042), t52611, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t52613 = ({ Value t52612 = x_28240; add(t52612, Value(((num(w_28237) * num(m3_28242)) / 2.0))); }); less(t52613, Value((num(get(get(K_28235, NM(113), SITE(33043)), NM(7), SITE(33044))) - 2.0)), 0); }) || ({ double t52615 = ({ Value t52614 = x_28240; (num(t52614) - ((num(w_28237) * num(m3_28242)) / 2.0)); }); less(Value(t52615), add(get(K_28235, NM(327), SITE(33045)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t52616 = K_28235; needObject(t52616); Value c2_28248 = get(t52616, NM(160), SITE(33046)); Value S37_28249 = f3173(key7_28236, w_28237, lo_28238, hi_28239, m3_28242, paint4_28243); Value o_28250 = get(c2_28248, NM(30), SITE(33047));
if (!truthy(S37_28249)) {
{
(void)({ const Value t52617 = c2_28248; invoke(t52617, NM(35), SITE(33048), nullptr, uint32_t(0)); });
(void)({ const Value t52618 = c2_28248; ({ const Value t52619[] = {x_28240, y_28241}; invoke(t52618, NM(201), SITE(33049), t52619, uint32_t(2)); }); });
(void)({ const Value t52620 = c2_28248; ({ const Value t52621[] = {(truthy(flip4_28247) ? Value((-num(m3_28242))) : m3_28242), (truthy(down5_28245) ? m3_28242 : Value((-num(m3_28242))))}; invoke(t52620, NM(176), SITE(33050), t52621, uint32_t(2)); }); });
(void)({ const double t52622 = (num(o_28250) * num(a2_28246)); set(c2_28248, NM(30), Value(t52622), SITE(33051)); t52622; });
(void)({ const Value t52623[] = {({ const Value t52624[] = {c2_28248, Value((less(n3_28244, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_28242)))}; construct(G.Brush_2972, t52624, uint32_t(3)); })}; call(paint4_28243, undefined, t52623, uint32_t(1)); });
(void)({ const Value t52625 = c2_28248; invoke(t52625, NM(40), SITE(33052), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t52626 = down5_28245; truthy(t52626) ? t52626 : flip4_28247; }))) {
{
(void)({ const Value t52627 = c2_28248; invoke(t52627, NM(35), SITE(33053), nullptr, uint32_t(0)); });
(void)({ const Value t52628 = c2_28248; ({ const Value t52629[] = {x_28240, y_28241}; invoke(t52628, NM(201), SITE(33054), t52629, uint32_t(2)); }); });
(void)({ const Value t52630 = c2_28248; ({ const Value t52631[] = {Value((truthy(flip4_28247) ? (-1.0) : 1.0)), Value((truthy(down5_28245) ? (-1.0) : 1.0))}; invoke(t52630, NM(176), SITE(33055), t52631, uint32_t(2)); }); });
(void)(x_28240 = (y_28241 = Value(0.0)));
}
}
double X_28251 = ({ Value t52632 = x_28240; (num(t52632) - ((num(get(S37_28249, NM(4), SITE(33056))) / 2.0) * num(m3_28242))); }); double Y_28252 = ({ Value t52633 = y_28241; (num(t52633) - (num(get(S37_28249, NM(664), SITE(33057))) * num(m3_28242))); }); double W9_28253 = (num(get(S37_28249, NM(4), SITE(33058))) * num(m3_28242)); double H6_28254 = (num(get(S37_28249, NM(203), SITE(33059))) * num(m3_28242));
(void)({ const double t52634 = (num(o_28250) * num(a2_28246)); set(c2_28248, NM(30), Value(t52634), SITE(33060)); t52634; });
if ((less(n3_28244, Value(0.995), 0) || less(a2_28246, Value(1.0), 0))) {
(void)({ const Value t52635 = c2_28248; ({ const Value t52636[] = {get(S37_28249, NM(293), SITE(33061)), Value(X_28251), Value(Y_28252), Value(W9_28253), Value(H6_28254)}; invoke(t52635, NM(47), SITE(33062), t52636, uint32_t(5)); }); });
}
if (less(n3_28244, Value(0.005), 1)) {
{
(void)({ const double t52637 = ((num(o_28250) * num(a2_28246)) * num(n3_28244)); set(c2_28248, NM(30), Value(t52637), SITE(33063)); t52637; });
(void)({ const Value t52638 = c2_28248; ({ const Value t52639[] = {get(S37_28249, NM(352), SITE(33064)), Value(X_28251), Value(Y_28252), Value(W9_28253), Value(H6_28254)}; invoke(t52638, NM(47), SITE(33065), t52639, uint32_t(5)); }); });
}
}
(void)({ const Value t52640 = o_28250; set(c2_28248, NM(30), t52640, SITE(33066)); t52640; });
if (truthy(({ const Value t52641 = down5_28245; truthy(t52641) ? t52641 : flip4_28247; }))) {
(void)({ const Value t52642 = c2_28248; invoke(t52642, NM(40), SITE(33067), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 93261
Value w3254(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28690 = c.fn->held_()[0]; const double X_28766 = num(c.fn->held_()[1]); const double z_28768 = num(c.fn->held_()[2]); const Value K_28678 = c.fn->held_()[3]; const Value c2_28681 = c.fn->held_()[4]; const Value time_28683 = c.fn->held_()[5]; const Value Q6_28679 = c.fn->held_()[6]; const Value seen2_28688 = c.fn->held_()[7];   
(void)f3237(TX(2204), Value(X_28766), Value(z_28768), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_3046, seen2_28688, K_28678, Q6_28679);
double m3_28780 = ({ Value t53806 = get(K_28678, NM(202), SITE(33840)); (num(t53806) / num(add(Value(z_28768), get(K_28678, NM(314), SITE(33841))))); });
(void)({ const Value t53809 = ({ const Value t53807 = K_28678; ({ const Value t53808[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t53807, NM(263), SITE(33842), t53808, uint32_t(2)); }); }); set(c2_28681, NM(179), t53809, SITE(33843)); t53809; });
(void)({ const double t53810 = 1.0; set(c2_28681, NM(183), Value(t53810), SITE(33844)); t53810; });
(void)({ const Value t53811 = c2_28681; invoke(t53811, NM(180), SITE(33845), nullptr, uint32_t(0)); });
{ double e_28781 = 0.0;
for (; (e_28781 < 7.0); (e_28781 = (e_28781 + 1.0))) {
{
double a2_28782 = ({ double t53814 = ((e_28781 - 3.0) * 0.4); (t53814 * (0.9 + (0.1 * std::sin(({ double t53813 = (num(time_28683) * 3.0); (t53813 + e_28781); }))))); }); Value x_28783 = ({ const Value t53815 = K_28678; ({ const Value t53816[] = {Value(X_28766), Value(z_28768)}; invoke(t53815, NM(323), SITE(33846), t53816, uint32_t(2)); }); }); Value y_28784 = ({ const Value t53817 = K_28678; ({ const Value t53818[] = {add(({ const Value t53819 = Q6_28679; ({ const Value t53820[] = {Value(X_28766)}; invoke(t53819, NM(392), SITE(33847), t53820, uint32_t(1)); }); }), Value(2.3)), Value(z_28768)}; invoke(t53817, NM(324), SITE(33848), t53818, uint32_t(2)); }); });
(void)({ const Value t53821 = c2_28681; ({ const Value t53822[] = {x_28783, y_28784}; invoke(t53821, NM(187), SITE(33849), t53822, uint32_t(2)); }); });
(void)({ const Value t53823 = c2_28681; ({ const Value t53824[] = {add(x_28783, Value(((a2_28782 * 0.7) * m3_28780))), Value((num(y_28784) - (1.3 * m3_28780))), add(x_28783, Value(((a2_28782 * 1.9) * m3_28780))), add(y_28784, Value((1.6 * m3_28780)))}; invoke(t53823, NM(243), SITE(33850), t53824, uint32_t(4)); }); });
}
} }
(void)({ const Value t53825 = c2_28681; invoke(t53825, NM(184), SITE(33851), nullptr, uint32_t(0)); });
return undefined;
}
// crane 93895
Value f3326(Value K_29200, Value Q6_29201, double z_29202, double H6_29203) { Globals& G = *now_; 
if (truthy(get(K_29200, NM(1632), SITE(34459)))) {
{
(void)({ const Value t54944 = K_29200; ({ const Value t54945[] = {TX(2230), made(SHAPE(506), {Value(z_29202), Value(H6_29203)})}; invoke(t54944, NM(1632), SITE(34460), t54945, uint32_t(2)); }); });
return undefined;
}
}
const Value t54946 = K_29200; needObject(t54946); Value c2_29204 = get(t54946, NM(160), SITE(34461)); Value f3_29205 = get(t54946, NM(202), SITE(34462)); Value dz_29206 = get(t54946, NM(314), SITE(34463)); Value time_29207 = get(t54946, NM(154), SITE(34464)); double m3_29208 = (num(f3_29205) / num(add(Value(z_29202), dz_29206))); const Value t54948 = listOf(({ const Value t54947[] = {K_29200, Value(z_29202), Value(40.0)}; call(G.span3_3019, undefined, t54947, uint32_t(3)); })); Value x02_29209 = element(t54948, 0.0); Value x12_29210 = element(t54948, 1.0); double a2_29211 = Jmax(num(x02_29209), num(add(({ const Value t54949 = Q6_29201; ({ const Value t54950[] = {Value(z_29202)}; invoke(t54949, NM(126), SITE(34465), t54950, uint32_t(1)); }); }), Value(4.0)))); double b_29212 = Jmin(num(x12_29210), (num(({ const Value t54951 = Q6_29201; ({ const Value t54952[] = {Value(z_29202)}; invoke(t54951, NM(127), SITE(34466), t54952, uint32_t(1)); }); })) - 4.0));
if ((b_29212 <= a2_29211)) {
return undefined;
}

(void)({ const Value t54953 = f3328(listed({Value(146.0), Value(148.0), Value(148.0)}), K_29200); set(c2_29204, NM(179), t54953, SITE(34467)); t54953; });
(void)({ const double t54954 = Jmax(1.4, (1.5 * m3_29208)); set(c2_29204, NM(183), Value(t54954), SITE(34468)); t54954; });
(void)({ const Value t54955 = c2_29204; invoke(t54955, NM(180), SITE(34469), nullptr, uint32_t(0)); });
(void)({ const Value t54956 = c2_29204; ({ const Value t54957[] = {({ const Value t54958 = K_29200; ({ const Value t54959[] = {Value(a2_29211), Value(z_29202)}; invoke(t54958, NM(323), SITE(34470), t54959, uint32_t(2)); }); }), f3327(a2_29211, H6_29203, K_29200, Q6_29201, z_29202)}; invoke(t54956, NM(187), SITE(34471), t54957, uint32_t(2)); }); });
(void)({ const Value t54960 = c2_29204; ({ const Value t54961[] = {({ const Value t54962 = K_29200; ({ const Value t54963[] = {Value(b_29212), Value(z_29202)}; invoke(t54962, NM(323), SITE(34472), t54963, uint32_t(2)); }); }), f3327(b_29212, H6_29203, K_29200, Q6_29201, z_29202)}; invoke(t54960, NM(186), SITE(34473), t54961, uint32_t(2)); }); });
{ double X_29219 = (std::ceil((a2_29211 / 64.0)) * 64.0);
for (; (X_29219 < b_29212); (void)(X_29219 = (X_29219 + 64.0))) {
{
(void)({ const Value t54965 = c2_29204; ({ const Value t54966[] = {({ const Value t54967 = K_29200; ({ const Value t54968[] = {Value(X_29219), Value(z_29202)}; invoke(t54967, NM(323), SITE(34474), t54968, uint32_t(2)); }); }), f3327(X_29219, H6_29203, K_29200, Q6_29201, z_29202)}; invoke(t54965, NM(187), SITE(34475), t54966, uint32_t(2)); }); });
(void)({ const Value t54969 = c2_29204; ({ const Value t54970[] = {({ const Value t54971 = K_29200; ({ const Value t54972[] = {Value(X_29219), Value(z_29202)}; invoke(t54971, NM(323), SITE(34476), t54972, uint32_t(2)); }); }), f3327(X_29219, 0.0, K_29200, Q6_29201, z_29202)}; invoke(t54969, NM(186), SITE(34477), t54970, uint32_t(2)); }); });
}
} }
(void)({ const Value t54973 = c2_29204; invoke(t54973, NM(184), SITE(34478), nullptr, uint32_t(0)); });
double G17_29215 = 230.0;
{ double i_29220 = std::floor((num(x02_29209) / G17_29215));
for (; ({ double t54975 = i_29220; (t54975 <= std::ceil((num(x12_29210) / G17_29215))); }); (i_29220 = (i_29220 + 1.0))) {
{
Value r_29221 = ({ const Value t54976[] = {get(Q6_29201, NM(137), SITE(34479)), Value(7670.0), Value(double(i32(z_29202) | i32(0.0))), Value(i_29220)}; call(G.hash_260, undefined, t54976, uint32_t(4)); }); double u_29222 = std::sin(({ double t54977 = (num(time_29207) * 0.07); (t54977 + (num(r_29221) * 20.0)); })); double X_29223 = (((i_29220 + 0.5) * G17_29215) + (74.0 * u_29222)); double drop4_29224 = (H6_29203 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t54978 = (num(time_29207) * 0.11); (t54978 + (num(r_29221) * 9.0)); })))))));
if ((less(Value(X_29223), add(({ const Value t54979 = Q6_29201; ({ const Value t54980[] = {Value(z_29202)}; invoke(t54979, NM(126), SITE(34480), t54980, uint32_t(1)); }); }), Value(12.0)), 0) || (X_29223 > (num(({ const Value t54981 = Q6_29201; ({ const Value t54982[] = {Value(z_29202)}; invoke(t54981, NM(127), SITE(34481), t54982, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P15_29225 = ({ const Value t54983[] = {K_29200, ({ const Value t54984 = K_29200; ({ const Value t54985[] = {Value(X_29223), Value(z_29202)}; invoke(t54984, NM(323), SITE(34482), t54985, uint32_t(2)); }); }), f3327(X_29223, H6_29203, K_29200, Q6_29201, z_29202), Value(m3_29208), ({ const Value t54986 = K_29200; ({ const Value t54987[] = {get(K_29200, NM(49), SITE(34483)), Value(0.7)}; invoke(t54986, NM(263), SITE(34484), t54987, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t54983, uint32_t(5)); });
(void)({ const double t54988 = 0.8; set(c2_29204, NM(183), Value(t54988), SITE(34485)); t54988; });
(void)({ const Value t54989 = P15_29225; ({ const Value t54990[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3328(listed({Value(222.0), Value(160.0), Value(62.0)}), K_29200)}; invoke(t54989, NM(113), SITE(34486), t54990, uint32_t(5)); }); });
(void)({ const Value t54991 = P15_29225; ({ const Value t54992[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop4_29224))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop4_29224))})})}), null, Value(1.0)}; invoke(t54991, NM(276), SITE(34487), t54992, uint32_t(3)); }); });
(void)({ const Value t54993 = P15_29225; ({ const Value t54994[] = {Value((-3.4)), Value(((-drop4_29224) - 2.8)), Value(6.8), Value(2.8), f3328(({ Value t54995 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t54995, Jmod(std::fabs(i_29220), 3.0)); }), K_29200)}; invoke(t54993, NM(113), SITE(34488), t54994, uint32_t(5)); }); });
bool on__29226 = (Jmod(num(add(Value((num(time_29207) * 0.8)), r_29221)), 1.0) < 0.3);
(void)({ const Value t54998 = ({ const Value t54996 = K_29200; ({ const Value t54997[] = {G.AMBER_2966, Value((on__29226 ? 1.0 : 0.3))}; invoke(t54996, NM(263), SITE(34489), t54997, uint32_t(2)); }); }); set(c2_29204, NM(27), t54998, SITE(34490)); t54998; });
(void)({ const Value t54999 = c2_29204; ({ const Value t55000[] = {Value((num(({ const Value t55001 = P15_29225; ({ const Value t55002[] = {Value(0.0)}; invoke(t55001, NM(114), SITE(34491), t55002, uint32_t(1)); }); })) - 1.2)), ({ const Value t55003 = P15_29225; ({ const Value t55004[] = {Value(1.8)}; invoke(t55003, NM(271), SITE(34492), t55004, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t54999, NM(46), SITE(34493), t55000, uint32_t(4)); }); });
if (on__29226) {
(void)({ const Value t55005[] = {K_29200, ({ const Value t55006 = P15_29225; ({ const Value t55007[] = {Value(0.0)}; invoke(t55006, NM(114), SITE(34494), t55007, uint32_t(1)); }); }), ({ const Value t55008 = P15_29225; ({ const Value t55009[] = {Value(1.8)}; invoke(t55008, NM(271), SITE(34495), t55009, uint32_t(1)); }); }), Value(9.0), G.AMBER_2966, Value(0.6)}; call(G.glow3_2514, undefined, t55005, uint32_t(6)); });
}
}
} }
return undefined;
}
// roof 95146
Value f3420(Value K_29921, Value q2_29922, double a2_29923, double b_29924) { Globals& G = *now_; 
const Value t56414 = K_29921; needObject(t56414); Value c2_29925 = get(t56414, NM(160), SITE(35429)); Value f3_29926 = get(t56414, NM(202), SITE(35430)); Value dz_29927 = get(t56414, NM(314), SITE(35431)); Value PX_29928 = get(t56414, NM(323), SITE(35432)); Value PY_29929 = get(t56414, NM(324), SITE(35433)); double m3_29930 = (num(f3_29926) / num(add(G.Z0_3085, dz_29927)));
{ Box* i_29935 = box(Value(std::floor((a2_29923 / G.P12_3093))));
for (bool t56415 = false;; t56415 = true) { if (t56415) { i_29935 = box(i_29935->v); (i_29935->v = Value((num(i_29935->v) + 1.0)));
 } if (!({ Value t56416 = i_29935->v; less(t56416, Value(std::ceil((b_29924 / G.P12_3093))), 2); })) break;
{
double X2_29936 = ({ Value t56417 = add(i_29935->v, Value(0.5)); (num(t56417) * G.P12_3093); });
if ((((X2_29936 - 6.0) < (num(get(q2_29922, NM(126), SITE(35434))) - 1.0)) || less(Value((X2_29936 + 6.0)), add(get(q2_29922, NM(127), SITE(35435)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t56418[] = {K_29921, glue({TX(2264), Value(Jmod((Jmod(num(i_29935->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t56419[] = {Value(X2_29936), G.Z0_3085}; call(PX_29928, undefined, t56419, uint32_t(2)); }), ({ const Value t56420[] = {Value((num(({ Value t56421 = f3421(Value(X2_29936), K_29921); add(t56421, Value(G.H3_3087)); })) - 0.04)), G.Z0_3085}; call(PY_29929, undefined, t56420, uint32_t(2)); }), Value(m3_29930), Value(function(w3422, "", 1, {Value(reinterpret_cast<uint64_t>(i_29935), 0)}, 2))}; call(G.lay_6900, undefined, t56418, uint32_t(9)); });
}
} }
Value X_29932 = ({ Value t56424 = add(get(q2_29922, NM(126), SITE(35436)), Value(52.0)); add(t56424, Value((30.0 * num(({ const Value t56422[] = {({ const Value t56423[] = {q2_29922}; call(G.sum2_3109, undefined, t56423, uint32_t(1)); }), Value(4.0)}; call(G.hash_260, undefined, t56422, uint32_t(2)); }))))); }); Value x_29933 = ({ const Value t56425[] = {X_29932, G.Z0_3085}; call(PX_29928, undefined, t56425, uint32_t(2)); });
if (((less(({ const Value t56426[] = {({ const Value t56427[] = {q2_29922}; call(G.sum2_3109, undefined, t56427, uint32_t(1)); }), Value(5.0)}; call(G.hash_260, undefined, t56426, uint32_t(2)); }), Value(0.7), 0) && less(x_29933, Value((num(get(get(K_29921, NM(113), SITE(35437)), NM(7), SITE(35438))) - 30.0)), 1)) && less(x_29933, add(get(K_29921, NM(327), SITE(35439)), Value(30.0)), 0))) {
{
(void)({ Value t56433 = ({ const Value t56428[] = {add(({ Value t56429 = f3421(X_29932, K_29921); add(t56429, Value(G.H3_3087)); }), Value(1.48)), G.Z0_3085}; call(PY_29929, undefined, t56428, uint32_t(2)); }); f3469(K_29921, x_29933, t56433, m3_29930, made(SHAPE(532), {({ const Value t56430 = K_29921; ({ const Value t56431[] = {G.BLACK17_3090, Value(0.6)}; invoke(t56430, NM(263), SITE(35440), t56431, uint32_t(2)); }); }), add(({ const Value t56432[] = {q2_29922}; call(G.sum2_3109, undefined, t56432, uint32_t(1)); }), Value(3.0)), TX(1112), Value(1.0)})); });
double t_29938 = Jmod((num(get(K_29921, NM(154), SITE(35441))) * 1.7), 5.0);
if ((t_29938 < 1.6)) {
{
double s2_29939 = (0.4 + (0.6 * num(({ const Value t56434[] = {Value(std::floor((num(get(K_29921, NM(154), SITE(35442))) * 24.0))), Value(3.0)}; call(G.hash_260, undefined, t56434, uint32_t(2)); }))));
(void)({ const Value t56435[] = {K_29921, add(x_29933, Value((0.5 * m3_29930))), ({ const Value t56436[] = {add(({ Value t56437 = f3421(X_29932, K_29921); add(t56437, Value(G.H3_3087)); }), Value(1.8)), G.Z0_3085}; call(PY_29929, undefined, t56436, uint32_t(2)); }), Value((1.6 * m3_29930)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_29939))}; call(G.glow3_2514, undefined, t56435, uint32_t(6)); });
}
}
}
}
return undefined;
}
// function 97275
Value w3512(const Call& c) { (void)c;   const double X_30601 = num(c.fn->held_()[0]); const double G17_30595 = num(c.fn->held_()[1]);  Value q2_30606 = c[0]; 
return Value(((equal(get(q2_30606, NM(57), SITE(36334)), TX(204)) && less(get(q2_30606, NM(139), SITE(36335)), Value(90.0), 0)) && (std::fabs(((X_30601 + (G17_30595 / 2.0)) - num(get(q2_30606, NM(78), SITE(36336))))) < 26.0)));
}
// function 98234
Value w3534(const Call& c) { (void)c;     Value q2_30772 = c[0]; 
return Value((truthy(get(q2_30772, NM(1588), SITE(36578))) ? 1.0 : 0.0));
}
// seen2 98697
Value f3571(double a2_31062, double b_31063, Value K_31045, double L0_31052, double nb_31053, Value hide_31054) { Globals& G = *now_; 
if (truthy(get(K_31045, NM(415), SITE(36923)))) {
return Value(100000.0);
}
Value t_31064 = Value((-100000.0));
{ Value q2_31065 = ({ const Value t58868[] = {Value(std::floor(((a2_31062 - L0_31052) / G.BIN2_3315))), Value(0.0), Value((nb_31053 - 1.0))}; call(G.clamp4_256, undefined, t58868, uint32_t(3)); });
for (; ({ Value t58870 = q2_31065; less(t58870, ({ const Value t58869[] = {Value(std::floor(((b_31063 - L0_31052) / G.BIN2_3315))), Value(0.0), Value((nb_31053 - 1.0))}; call(G.clamp4_256, undefined, t58869, uint32_t(3)); }), 2); }); (q2_31065 = Value((num(q2_31065) + 1.0)))) {
if (({ Value t58871 = element(hide_31054, q2_31065); less(t58871, t_31064, 1); })) {
(void)(t_31064 = element(hide_31054, q2_31065));
}
} }
return t_31064;
}
// rails2 99424
Value f3654(Value K_31638, Value ahead3_31639) { Globals& G = *now_; if (missing(ahead3_31639)) ahead3_31639 = Value(false); 
const Value t60306 = K_31638; needObject(t60306); Value c2_31640 = get(t60306, NM(160), SITE(37562)); Value L3_31641 = get(t60306, NM(192), SITE(37563)); Value css12_31642 = get(t60306, NM(263), SITE(37564)); Value world_31643 = get(t60306, NM(150), SITE(37565)); Value PX_31644 = get(t60306, NM(323), SITE(37566)); Value PY_31645 = get(t60306, NM(324), SITE(37567)); Value f3_31646 = get(t60306, NM(202), SITE(37568)); Value dz_31647 = get(t60306, NM(314), SITE(37569)); Value time_31648 = get(t60306, NM(154), SITE(37570)); double z_31649 = G.FZ_3295; double m3_31650 = (num(f3_31646) / num(add(Value(z_31649), dz_31647))); double G17_31651 = 9.0; Value H6_31652 = get(G.METRO_403, NM(455), SITE(37571)); double a2_31653 = (std::floor(((num(get(K_31638, NM(148), SITE(37572))) - 14.0) / G17_31651)) - 1.0); double b_31654 = std::ceil((num(add(get(K_31638, NM(149), SITE(37573)), Value(14.0))) / G17_31651)); Value brick2_31656 = ({ const Value t60307[] = {K_31638}; call(G.near6_2510, undefined, t60307, uint32_t(1)); }); Value ink2_31657 = ({ const Value t60308[] = {get(K_31638, NM(49), SITE(37574)), Value(0.5)}; call(css12_31642, undefined, t60308, uint32_t(2)); });
(void)({ const double t60309 = 0.8; set(c2_31640, NM(183), Value(t60309), SITE(37575)); t60309; });
{ double i_31662 = a2_31653;
for (; (i_31662 <= b_31654); (i_31662 = (i_31662 + 1.0))) {
{
double X_31663 = (i_31662 * G17_31651);
if (!f3655(Value((X_31663 + (G17_31651 / 2.0))), K_31638)) {
continue;
}
double s2_31664 = std::fabs(i_31662); Value P15_31665 = ({ const Value t60311[] = {K_31638, ({ const Value t60312[] = {Value(X_31663), Value(z_31649)}; call(PX_31644, undefined, t60312, uint32_t(2)); }), add(({ const Value t60313[] = {({ const Value t60314 = world_31643; ({ const Value t60315[] = {Value((X_31663 + (G17_31651 / 2.0)))}; invoke(t60314, NM(42), SITE(37576), t60315, uint32_t(1)); }); }), Value(z_31649)}; call(PY_31645, undefined, t60313, uint32_t(2)); }), Value(1.0)), Value(m3_31650), ink2_31657}; call(G.pen6_3233, undefined, t60311, uint32_t(5)); }); Value wall5_31666 = ({ const Value t60316[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_31656, undefined, t60316, uint32_t(1)); });
if (!truthy(({ const Value t60317 = K_31638; ({ const Value t60318[] = {Value((X_31663 + (G17_31651 / 2.0))), Value(13.0)}; invoke(t60317, NM(332), SITE(37577), t60318, uint32_t(2)); }); }))) {
{
(void)({ const Value t60319 = P15_31665; ({ const Value t60320[] = {Value(0.0), Value((num(H6_31652) - 1.4)), Value(G17_31651), Value(2.4), ({ const Value t60321[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_31656, undefined, t60321, uint32_t(1)); })}; invoke(t60319, NM(113), SITE(37578), t60320, uint32_t(5)); }); });
if (truthy(({ const Value t60325 = ({ const Value t60322[] = {get(K_31638, NM(218), SITE(37579)), Value(i_31662)}; call(G.pierAt_3330, undefined, t60322, uint32_t(2)); }); !truthy(t60325) ? t60325 : Value(!truthy(({ const Value t60323 = K_31638; ({ const Value t60324[] = {Value((X_31663 - (G17_31651 / 2.0))), Value(13.0)}; invoke(t60323, NM(332), SITE(37580), t60324, uint32_t(2)); }); }))); }))) {
(void)({ const Value t60326 = P15_31665; ({ const Value t60327[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H6_31652) - 1.4)), ({ const Value t60328[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_31656, undefined, t60328, uint32_t(1)); })}; invoke(t60326, NM(113), SITE(37581), t60327, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t60329 = P15_31665; ({ const Value t60330[] = {Value(0.0), Value(0.0), Value(G17_31651), H6_31652, wall5_31666}; invoke(t60329, NM(113), SITE(37582), t60330, uint32_t(5)); }); });
(void)({ const Value t60331 = P15_31665; ({ const Value t60332[] = {({ const Value t60333 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t60334[] = {Value(function(w3657, "", 1, {Value(G17_31651)}, 2))}; invoke(t60333, NM(16), SITE(37583), t60334, uint32_t(1)); }); }), ({ const Value t60335[] = {K_31638, Value(0.1)}; call(G.shade7_3250, undefined, t60335, uint32_t(2)); }), Value(0.6)}; invoke(t60331, NM(276), SITE(37584), t60332, uint32_t(3)); }); });
Value u_31668 = f3656(1.0, s2_31664); Value arch4_31669 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G17_31651 / 2.0)), Value(4.7)}), listed({Value((G17_31651 - 1.2)), Value(4.6), Value((G17_31651 - 1.1)), Value(2.9)}), listed({Value((G17_31651 - 1.1)), Value(0.0)})});
(void)({ const Value t60336 = P15_31665; ({ const Value t60337[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G17_31651 / 2.0)), Value(5.1)}), listed({Value((G17_31651 - 0.9)), Value(5.0), Value((G17_31651 - 0.75)), Value(2.9)}), listed({Value((G17_31651 - 0.75)), Value(0.0)})}), ({ const Value t60338[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_31656, undefined, t60338, uint32_t(1)); })}; invoke(t60336, NM(513), SITE(37585), t60337, uint32_t(2)); }); });
(void)({ const Value t60339 = P15_31665; ({ const Value t60340[] = {arch4_31669, ({ const Value t60341[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_31656, undefined, t60341, uint32_t(1)); })}; invoke(t60339, NM(513), SITE(37586), t60340, uint32_t(2)); }); });
if (less(u_31668, Value(0.8), 0)) {
{
(void)({ const Value t60342 = P15_31665; ({ const Value t60343[] = {Value(1.2), Value(0.0), Value((G17_31651 - 2.4)), Value(2.7), ({ const Value t60344[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_31656, undefined, t60344, uint32_t(1)); })}; invoke(t60342, NM(113), SITE(37587), t60343, uint32_t(5)); }); });
(void)({ const Value t60345 = P15_31665; ({ const Value t60346[] = {Value(1.5), Value(0.8), Value(((G17_31651 - 3.0) * 0.55)), Value(1.5), ({ const Value t60347[] = {({ const Value t60348 = K_31638; ({ const Value t60349[] = {({ const Value t60350 = L3_31641; ({ const Value t60351[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t60350, NM(297), SITE(37588), t60351, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t60352[] = {K_31638}; call(G.eve3_3242, undefined, t60352, uint32_t(1)); }))) + 0.1))}; invoke(t60348, NM(264), SITE(37589), t60349, uint32_t(3)); }); })}; call(css12_31642, undefined, t60347, uint32_t(1)); })}; invoke(t60345, NM(113), SITE(37590), t60346, uint32_t(5)); }); });
(void)({ const Value t60353 = P15_31665; ({ const Value t60354[] = {Value((1.6 + ((G17_31651 - 3.0) * 0.6))), Value(0.0), Value(((G17_31651 - 3.0) * 0.34)), Value(2.1), ({ const Value t60355[] = {({ const Value t60356 = K_31638; ({ const Value t60357[] = {({ const Value t60358 = L3_31641; ({ const Value t60359[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t60358, NM(297), SITE(37591), t60359, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t60360[] = {K_31638}; call(G.eve3_3242, undefined, t60360, uint32_t(1)); }))) + 0.1))}; invoke(t60356, NM(264), SITE(37592), t60357, uint32_t(3)); }); })}; call(css12_31642, undefined, t60355, uint32_t(1)); })}; invoke(t60353, NM(113), SITE(37593), t60354, uint32_t(5)); }); });
(void)({ const Value t60361[] = {K_31638, P15_31665, Value((1.5 + ((G17_31651 - 3.0) * 0.58))), Value(2.3), Value(((G17_31651 - 3.0) * 0.4)), Value(0.8), ({ const Value t60362[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3656(2.0, s2_31664)}; call(G.pickOf3_3297, undefined, t60362, uint32_t(2)); }), ({ const Value t60363[] = {listed({TX(2291), TX(2292), TX(2292), TX(2330), TX(2292), TX(2292)}), Value(s2_31664)}; call(G.turnOf_3294, undefined, t60363, uint32_t(2)); })}; call(G.noren_3256, undefined, t60361, uint32_t(8)); });
(void)({ const Value t60364[] = {K_31638, P15_31665, Value(1.4), Value(2.75), Value((G17_31651 - 2.8)), Value(0.85), ({ const Value t60365[] = {listed({TX(2310), TX(2311), TX(2312), TX(2330), TX(2331), TX(2287)}), Value(s2_31664)}; call(G.turnOf_3294, undefined, t60365, uint32_t(2)); }), ({ const Value t60366[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3656(5.0, s2_31664)}; call(G.pickOf3_3297, undefined, t60366, uint32_t(2)); }), made(SHAPE(555), {Value(1.0)})}; call(G.plate4_3248, undefined, t60364, uint32_t(9)); });
{ double e_31672 = 0.0;
for (; (e_31672 < 4.0); (e_31672 = (e_31672 + 1.0))) {
(void)({ const Value t60368[] = {K_31638, P15_31665, Value((1.7 + (e_31672 * 1.85))), Value((2.4 - (0.1 * double(i32(e_31672) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_31672) & i32(1.0))) ? TX(2) : TX(2313)), ((e_31672 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_31672 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_3255, undefined, t60368, uint32_t(9)); });
} }
if ((less(({ const Value t60369[] = {K_31638}; call(G.hourOf_3231, undefined, t60369, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t60370[] = {K_31638}; call(G.hourOf_3231, undefined, t60370, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_31673 = 0.0;
for (; (e_31673 < 3.0); (e_31673 = (e_31673 + 1.0))) {
if (less(f3656((10.0 + e_31673), s2_31664), Value(0.7), 0)) {
{
(void)({ const Value t60372 = P15_31665; ({ const Value t60373[] = {Value(((2.0 + (e_31673 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t60374[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_31656, undefined, t60374, uint32_t(1)); })}; invoke(t60372, NM(113), SITE(37594), t60373, uint32_t(5)); }); });
(void)({ const Value t60375 = K_31638; ({ const Value t60376[] = {Value(((X_31663 + 2.0) + (e_31673 * 2.0))), Value((z_31649 - 1.0)), ({ Obj* t60377 = object(3); copyInto(t60377, ({ const Value t60378 = K_31638; ({ const Value t60379[] = {Value(((s2_31664 * 7.0) + e_31673))}; invoke(t60378, NM(379), SITE(37595), t60379, uint32_t(1)); }); })); t60377->put(NM(144), (less(f3656((14.0 + e_31673), s2_31664), Value(0.5), 0) ? TX(1197) : TX(70))); t60377->put(NM(145), Value((truthy(double(i32(e_31673) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t60377}; })}; invoke(t60375, NM(157), SITE(37596), t60376, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t60380[] = {K_31638}; call(G.eve3_3242, undefined, t60380, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60381[] = {K_31638, P15_31665, Value(1.2), Value(0.0), Value((G17_31651 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_3247, undefined, t60381, uint32_t(8)); });
}
}
} else {
if (less(u_31668, Value(0.9), 0)) {
{
{ double e_31674 = 0.0;
for (; (e_31674 < 3.0); (e_31674 = (e_31674 + 1.0))) {
if (truthy(get(K_31638, NM(1513), SITE(37597)))) { (void)({ const Value t60383 = P15_31665; ({ const Value t60384[] = {listed({listed({listed({Value((2.0 + (e_31674 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_31674 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_31674 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_31674 * 1.8))), Value(0.0)})})}), ({ const Value t60385[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_31656, undefined, t60385, uint32_t(1)); }), Value(1.2)}; invoke(t60383, NM(276), SITE(37598), t60384, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t60386 = P15_31665; ({ const Value t60387[] = {Value(1.3), Value(0.0), Value((G17_31651 - 2.6)), Value(2.6), ({ const Value t60388[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_31656, undefined, t60388, uint32_t(1)); })}; invoke(t60386, NM(113), SITE(37599), t60387, uint32_t(5)); }); });
(void)f3600(K_31638, P15_31665, Value(2.0), Value(s2_31664), MISSING);
(void)f3600(K_31638, P15_31665, Value(3.1), Value((s2_31664 + 1.0)), MISSING);
}
}
}
(void)({ const Value t60389 = P15_31665; ({ const Value t60390[] = {Value((-0.05)), Value((num(H6_31652) - 0.5)), Value((G17_31651 + 0.1)), Value(0.5), ({ const Value t60391[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_31656, undefined, t60391, uint32_t(1)); })}; invoke(t60389, NM(113), SITE(37600), t60390, uint32_t(5)); }); });
}
} }
Value run9_31658 = (truthy(ahead3_31639) ? Value(array()) : ({ Arr* t60392 = array(1); spread(t60392, ({ const Value t60393[] = {({ const Value t60396 = ({ const Value t60394 = listed({Value((num(get(K_31638, NM(148), SITE(37601))) - 60.0)), get(K_31638, NM(78), SITE(37602)), add(get(K_31638, NM(149), SITE(37603)), Value(60.0))}); ({ const Value t60395[] = {Value(function(w3658, "", 1, {K_31638}, 2))}; invoke(t60394, NM(16), SITE(37604), t60395, uint32_t(1)); }); }); ({ const Value t60397[] = {Value(function(w3659, "", 1, {}, 2))}; invoke(t60396, NM(53), SITE(37605), t60397, uint32_t(1)); }); })}; construct(global(NM(483), SITE(37606)), t60393, uint32_t(1)); })); Value{t60392}; }));
for (Walk t60398(run9_31658); t60398.next();) { Value t_31677 = t60398.now();
for (Walk t60399(listed({Value(0.0), Value(1.0)})); t60399.next();) { Value k_31678 = t60399.now();
{
Value A3_31679 = get(t_31677, NM(126), SITE(37607)); Value T5_31680 = f68(A3_31679, get(t_31677, NM(127), SITE(37608)), k_31678, time_31648);
if (!truthy(T5_31680)) {
continue;
}
const Value t60400 = T5_31680; needObject(t60400); Value dir_31681 = get(t60400, NM(145), SITE(37609)); Value X_31682 = get(t60400, NM(7), SITE(37610)); Value q2_31683 = get(t60400, NM(194), SITE(37611));
{ double e_31684 = 0.0;
for (; ({ double t60402 = e_31684; less(Value(t60402), get(G.METRO_403, NM(193), SITE(37612)), 0); }); (e_31684 = (e_31684 + 1.0))) {
{
Value Xc_31685 = add(X_31682, Value(({ double t60403 = (e_31684 + 0.5); (t60403 * num(get(G.METRO_403, NM(192), SITE(37613)))); }))); Value x_31686 = ({ const Value t60404[] = {Xc_31685, Value(((z_31649 + 1.0) + (num(k_31678) * 4.0)))}; call(PX_31644, undefined, t60404, uint32_t(2)); }); double mm_31687 = (num(f3_31646) / num(add(Value(((z_31649 + 1.0) + (num(k_31678) * 4.0))), dz_31647)));
if ((((less(x_31686, Value((num(get(get(K_31638, NM(113), SITE(37614)), NM(7), SITE(37615))) - (12.0 * mm_31687))), 0) || less(x_31686, add(get(K_31638, NM(327), SITE(37616)), Value((12.0 * mm_31687))), 1)) || less(Xc_31685, A3_31679, 0)) || less(Xc_31685, get(t_31677, NM(127), SITE(37617)), 1))) {
continue;
}
(void)({ Value t60410 = ({ const Value t60405[] = {add(add(({ const Value t60406 = world_31643; ({ const Value t60407[] = {Xc_31685}; invoke(t60406, NM(42), SITE(37618), t60407, uint32_t(1)); }); }), H6_31652), Value(0.5)), Value(((z_31649 + 1.0) + (num(k_31678) * 4.0)))}; call(PY_31645, undefined, t60405, uint32_t(2)); }); double t60411 = ((less(dir_31681, Value(0.0), 1) ? ({ double t60409 = e_31684; (t60409 == (num(get(G.METRO_403, NM(193), SITE(37620))) - 1.0)); }) : (e_31684 == 0.0)) ? 1.0 : ((less(dir_31681, Value(0.0), 1) ? (e_31684 == 0.0) : ({ double t60408 = e_31684; (t60408 == (num(get(G.METRO_403, NM(193), SITE(37619))) - 1.0)); })) ? (-1.0) : 0.0)); f3660(K_31638, x_31686, t60410, mm_31687, q2_31683, dir_31681, t60411, e_31684, undefined); });
}
} }
}
}
}
(void)({ const Value t60412 = c2_31640; invoke(t60412, NM(180), SITE(37621), nullptr, uint32_t(0)); });
bool p_31659 = false;
Value l_31660 = Value(array());
{ double X_31688 = (num(get(K_31638, NM(148), SITE(37622))) - 20.0);
for (; ({ double t60414 = X_31688; less(Value(t60414), add(get(K_31638, NM(149), SITE(37623)), Value(20.0)), 2); }); (void)(X_31688 = (X_31688 + 6.0))) {
(void)({ const Value t60415 = l_31660; ({ const Value t60416[] = {Value(X_31688)}; invoke(t60415, NM(2), SITE(37624), t60416, uint32_t(1)); }); });
} }
for (Walk t60417(listed({Value(1.2), Value(0.0)})); t60417.next();) { Value h4_31689 = t60417.now();
{
(void)(p_31659 = false);
(void)({ const Value t60418 = c2_31640; invoke(t60418, NM(180), SITE(37625), nullptr, uint32_t(0)); });
for (Walk t60419(l_31660); t60419.next();) { Value X_31690 = t60419.now();
{
if (!f3655(X_31690, K_31638)) {
{
(void)(p_31659 = false);
continue;
}
}
(void)({ const Value t60420 = c2_31640; const Value t60421 = element(t60420, (p_31659 ? TX(116) : TX(117))); ({ const Value t60422[] = {({ const Value t60423[] = {X_31690, Value(z_31649)}; call(PX_31644, undefined, t60423, uint32_t(2)); }), ({ const Value t60424[] = {add(add(({ const Value t60425 = world_31643; ({ const Value t60426[] = {X_31690}; invoke(t60425, NM(42), SITE(37626), t60426, uint32_t(1)); }); }), H6_31652), h4_31689), Value(z_31649)}; call(PY_31645, undefined, t60424, uint32_t(2)); })}; call(t60421, t60420, t60422, uint32_t(2)); }); });
(void)(p_31659 = true);
}
}
(void)({ const Value t60430 = ({ const Value t60428 = ({ const Value t60427[] = {K_31638}; call(G.near6_2510, undefined, t60427, uint32_t(1)); }); ({ const Value t60429[] = {(truthy(h4_31689) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t60428, undefined, t60429, uint32_t(1)); }); }); set(c2_31640, NM(179), t60430, SITE(37627)); t60430; });
(void)({ const double t60431 = (truthy(h4_31689) ? 1.4 : Jmax(2.0, (0.9 * m3_31650))); set(c2_31640, NM(183), Value(t60431), SITE(37628)); t60431; });
(void)({ const Value t60432 = c2_31640; invoke(t60432, NM(184), SITE(37629), nullptr, uint32_t(0)); });
}
}
{ double X_31691 = (std::ceil(((num(get(K_31638, NM(148), SITE(37630))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t60434 = X_31691; less(Value(t60434), add(get(K_31638, NM(149), SITE(37631)), Value(20.0)), 0); }); (void)(X_31691 = (X_31691 + 2.2))) {
if (f3655(Value(X_31691), K_31638)) {
{
(void)({ const Value t60435 = c2_31640; ({ const Value t60436[] = {({ const Value t60437[] = {Value(X_31691), Value(z_31649)}; call(PX_31644, undefined, t60437, uint32_t(2)); }), ({ const Value t60438[] = {add(({ const Value t60439 = world_31643; ({ const Value t60440[] = {Value(X_31691)}; invoke(t60439, NM(42), SITE(37632), t60440, uint32_t(1)); }); }), H6_31652), Value(z_31649)}; call(PY_31645, undefined, t60438, uint32_t(2)); })}; invoke(t60435, NM(187), SITE(37633), t60436, uint32_t(2)); }); });
(void)({ const Value t60441 = c2_31640; ({ const Value t60442[] = {({ const Value t60443[] = {Value(X_31691), Value(z_31649)}; call(PX_31644, undefined, t60443, uint32_t(2)); }), ({ const Value t60444[] = {add(add(({ const Value t60445 = world_31643; ({ const Value t60446[] = {Value(X_31691)}; invoke(t60445, NM(42), SITE(37634), t60446, uint32_t(1)); }); }), H6_31652), Value(1.2)), Value(z_31649)}; call(PY_31645, undefined, t60444, uint32_t(2)); })}; invoke(t60441, NM(186), SITE(37635), t60442, uint32_t(2)); }); });
}
}
} }
(void)({ const double t60447 = 0.8; set(c2_31640, NM(183), Value(t60447), SITE(37636)); t60447; });
(void)({ const Value t60451 = ({ const Value t60449 = ({ const Value t60448[] = {K_31638}; call(G.near6_2510, undefined, t60448, uint32_t(1)); }); ({ const Value t60450[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t60449, undefined, t60450, uint32_t(1)); }); }); set(c2_31640, NM(179), t60451, SITE(37637)); t60451; });
(void)({ const Value t60452 = c2_31640; invoke(t60452, NM(184), SITE(37638), nullptr, uint32_t(0)); });
if (truthy(ahead3_31639)) {
return undefined;
}
{ double X_31692 = (std::ceil(((num(get(K_31638, NM(148), SITE(37639))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t60454 = X_31692; less(Value(t60454), add(get(K_31638, NM(149), SITE(37640)), Value(30.0)), 0); }); (void)(X_31692 = (X_31692 + 36.0))) {
if (f3655(Value(X_31692), K_31638)) {
{
Value P15_31693 = ({ const Value t60455[] = {K_31638, ({ const Value t60456[] = {Value(X_31692), Value(z_31649)}; call(PX_31644, undefined, t60456, uint32_t(2)); }), ({ const Value t60457[] = {add(({ const Value t60458 = world_31643; ({ const Value t60459[] = {Value(X_31692)}; invoke(t60458, NM(42), SITE(37641), t60459, uint32_t(1)); }); }), H6_31652), Value(z_31649)}; call(PY_31645, undefined, t60457, uint32_t(2)); }), Value(m3_31650), ink2_31657}; call(G.pen6_3233, undefined, t60455, uint32_t(5)); });
(void)({ const Value t60460 = P15_31693; ({ const Value t60461[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t60463 = ({ const Value t60462[] = {K_31638}; call(G.near6_2510, undefined, t60462, uint32_t(1)); }); ({ const Value t60464[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t60463, undefined, t60464, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_31650)))}; invoke(t60460, NM(276), SITE(37642), t60461, uint32_t(3)); }); });
if (f3655(Value((X_31692 + 36.0)), K_31638)) {
(void)({ const Value t60465 = P15_31693; ({ const Value t60466[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t60467[] = {get(K_31638, NM(49), SITE(37643)), Value(0.5)}; call(css12_31642, undefined, t60467, uint32_t(2)); }), Value(0.7)}; invoke(t60465, NM(276), SITE(37644), t60466, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 100011
Value w3713(const Call& c) { (void)c;     Value K2_32044 = c[0]; Value P15_32045 = c[1]; Value r_32046 = c[2]; Value i_32047 = c[3]; Value G17_32048 = c[4]; Value X_32049 = c[5]; 
double n3_32050 = std::fabs(num(i_32047));
if (less(({ const Value t61327[] = {Value(1.0)}; call(r_32046, undefined, t61327, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3714(K2_32044, P15_32045, (num(G17_32048) / 2.0), 10.0, Value(n3_32050));
}
} else {
if (less(({ const Value t61328[] = {Value(1.0)}; call(r_32046, undefined, t61328, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3705(K2_32044, P15_32045, 0.2, (num(G17_32048) * 0.48), (n3_32050 * 2.0), X_32049);
(void)({ double t61329 = (num(G17_32048) * 0.52); f3705(K2_32044, P15_32045, t61329, (num(G17_32048) * 0.46), ((n3_32050 * 2.0) + 1.0), X_32049); });
}
} else {
(void)f3707(K2_32044, P15_32045, 0.3, (num(G17_32048) - 0.8), n3_32050, X_32049);
}
}
return undefined;
}
// function 104814
Value w3812(const Call& c) { (void)c;     Value q2_32900 = c[0]; 
return ({ const Value t63658 = ({ const Value t63657 = ({ const Value t63656 = get(q2_32900, NM(1590), SITE(39211)); truthy(t63656) ? t63656 : get(q2_32900, NM(1589), SITE(39212)); }); truthy(t63657) ? t63657 : get(q2_32900, NM(1330), SITE(39213)); }); truthy(t63658) ? t63658 : Value(0.0); });
}
// q2 105342
Value f3895(Value a2_33653, Value b__33654, Value c2_33655, Value d_33656, Value col_33657, Value L3_33627) { Globals& G = *now_; 
return ({ const Value t64727 = L3_33627; ({ const Value t64728[] = {a2_33653, b__33654, c2_33655, d_33656, col_33657, Value(3.0), G.DECK2_3528, G.DECK2_3528, G.DECK2_3528, G.DECK2_3528}; invoke(t64727, NM(1663), SITE(39841), t64728, uint32_t(10)); }); });
}
// function 105748
Value w3978(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34051 = c[0]; 
return ({ const Value t65521[] = {sc_33970, get(e_34051, NM(1130), SITE(40537))}; call(G.A__3553, undefined, t65521, uint32_t(2)); });
}
// fan2 107536
Value f4111(Value c2_35125, double n3_35126, double frame5_35127_p, Value tone3_35128, Value set8_35129) { Globals& G = *now_; Box* frame5_35127 = box(Value(frame5_35127_p)); if (missing(tone3_35128)) tone3_35128 = Value(function(w4112, "tone3", 1, {}, 2)); if (missing(set8_35129)) set8_35129 = null; 
Value q2_35131 = (truthy(({ const Value t67184 = set8_35129; !truthy(t67184) ? t67184 : element(G.MIX2_3661, set8_35129); })) ? ({ const Value t67183[] = {set8_35129, Value(n3_35126)}; call(G.of2_3663, undefined, t67183, uint32_t(2)); }) : null); Value HAS__35132 = (truthy(q2_35131) ? get(q2_35131, NM(58), SITE(41493)) : element(G.HAS2_3657, n3_35126));
if ((equal(frame5_35127->v, Value(3.0)) && (equal(HAS__35132, TX(329)) || equal(HAS__35132, TX(248))))) {
(void)(frame5_35127->v = Value(1.0));
}
Value worn0_35133 = (truthy(q2_35131) ? get(q2_35131, NM(493), SITE(41494)) : TX(2453)); Value does_35134 = (truthy(q2_35131) ? get(q2_35131, NM(1744), SITE(41495)) : ({ const Value t67185 = element(G.HOME4_3666, n3_35126); truthy(t67185) ? t67185 : TX(1291); }));
Value skins_35138 = (truthy(q2_35131) ? get(q2_35131, NM(131), SITE(41496)) : G.SKIN6_3653); Value skin3_35139 = (truthy(q2_35131) ? element(skins_35138, ({ double t67186 = double(i32((num(f4116(1.0, n3_35126)) * 97.0)) | i32(0.0)); Jmod(t67186, num(lengthOf(skins_35138, SITE(41497)))); })) : ({ Value t67187 = G.SKIN6_3653; element(t67187, double(i32((num(f4116(1.0, n3_35126)) * 5.0)) | i32(0.0))); })); bool dark5_35140 = less(element(skin3_35139, 0.0), Value(190.0), 0); Value hair_35141 = (truthy(({ Value t67193; t67193 = ({ const Value t67194 = q2_35131; if (t67194.none()) goto L67192; get(t67194, NM(87), SITE(41500)); }); L67192: t67193; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t67191 = G.HAIR4_3654; element(t67191, (truthy(q2_35131) ? ((dark5_35140 || ({ Value t67189 = get(q2_35131, NM(131), SITE(41498)); equal(t67189, get(G.FROM_3660, NM(1330), SITE(41499))); })) ? Value((less(f4116(2.0, n3_35126), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t67188 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t67188, double(i32((num(f4116(2.0, n3_35126)) * 5.0)) | i32(0.0))); })) : (less(element(skin3_35139, 0.0), Value(160.0), 0) ? ({ Value t67190 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t67190, double(i32((num(f4116(2.0, n3_35126)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f4116(2.0, n3_35126)) * 6.0)) | i32(0.0)))))); })); Value top3_35142 = (truthy(q2_35131) ? get(q2_35131, NM(126), SITE(41501)) : element(G.TOP6_3656, n3_35126)); Value legs_35143 = (equal(worn0_35133, TX(2454)) ? skin3_35139 : (truthy(q2_35131) ? get(q2_35131, NM(127), SITE(41502)) : ({ Value t67195 = G.LEGS6_3655; element(t67195, double(i32((num(f4116(3.0, n3_35126)) * 4.0)) | i32(0.0))); }))); bool up6_35144 = (less(frame5_35127->v, Value(0.0), 1) && !equal(does_35134, TX(2455))); Value has10_35145 = HAS__35132; double big3_35146 = (truthy(({ Value t67198; t67198 = ({ const Value t67199 = q2_35131; if (t67199.none()) goto L67197; get(t67199, NM(86), SITE(41503)); }); L67197: t67198; })) ? 0.74 : ({ double t67196 = (0.94 + (0.1 * num(f4116(4.0, n3_35126)))); (t67196 * (equal(has10_35145, TX(2456)) ? 0.9 : 1.0)); })); Value L3_35147 = Value(array()); bool fem_35148 = (truthy(q2_35131) ? (!!truthy(({ Value t67200 = G.FEM_3665; element(t67200, get(q2_35131, NM(493), SITE(41504))); })) || ((!truthy(get(q2_35131, NM(87), SITE(41505))) && !truthy(get(q2_35131, NM(667), SITE(41506)))) && less(f4116(5.0, n3_35126), Value(0.3), 0))) : less(f4116(5.0, n3_35126), Value(0.42), 0)); double d_35149 = (equal(frame5_35127->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_35150 = (truthy(q2_35131) ? get(q2_35131, NM(493), SITE(41507)) : TX(2453));
double hip_35154 = (up6_35144 ? 0.86 : 0.46); double sh3_35155 = (hip_35154 + 0.54); double head6_35156 = (sh3_35155 + 0.23); double lean5_35157 = (up6_35144 ? ((0.05 * d_35149) * (less(frame5_35127->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_35159 = (equal(worn4_35150, TX(2457)) ? skin3_35139 : top3_35142);
Value hand7_35160 = Value(array());
if ((equal(has10_35145, TX(329)) && up6_35144)) {
{
double x02_35191 = ((0.27 * d_35149) + lean5_35157); double y02_35192 = (head6_35156 + 0.1); double y12_35193 = (head6_35156 + 0.5); Value q0_35194 = (truthy(q2_35131) ? get(q2_35131, NM(132), SITE(41508)) : element(G.CLOTH5_3658, n3_35126));
(void)({ Value t67201 = listed({listed({Value((x02_35191 * 0.8)), Value((y02_35192 - 0.1))}), listed({Value(x02_35191), Value(y12_35193)})}); f4117(t67201, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L3_35147); });

if (equal(q0_35194, TX(2458))) {
{ double i_35198 = 0.0;
for (; (i_35198 < 4.0); (i_35198 = (i_35198 + 1.0))) {
{ double j_35199 = 0.0;
for (; (j_35199 < 3.0); (j_35199 = (j_35199 + 1.0))) {
(void)({ Value t67209 = listed({({ double t67204 = (i_35198 / 4.0); f4122(t67204, (j_35199 / 3.0), x02_35191, d_35149, y12_35193, frame5_35127); }), ({ double t67205 = ((i_35198 + 1.0) / 4.0); f4122(t67205, (j_35199 / 3.0), x02_35191, d_35149, y12_35193, frame5_35127); }), ({ double t67206 = ((i_35198 + 1.0) / 4.0); f4122(t67206, ((j_35199 + 1.0) / 3.0), x02_35191, d_35149, y12_35193, frame5_35127); }), ({ double t67207 = (i_35198 / 4.0); f4122(t67207, ((j_35199 + 1.0) / 3.0), x02_35191, d_35149, y12_35193, frame5_35127); })}); f4119(t67209, (truthy(Jmod(({ double t67208 = i_35198; (t67208 + j_35199); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L3_35147); });
} }
} }
} else {
(void)f4119(listed({f4122(0.0, 0.0, x02_35191, d_35149, y12_35193, frame5_35127), f4122(0.33, 0.0, x02_35191, d_35149, y12_35193, frame5_35127), f4122(0.66, 0.0, x02_35191, d_35149, y12_35193, frame5_35127), f4122(1.0, 0.0, x02_35191, d_35149, y12_35193, frame5_35127), f4122(1.0, 1.0, x02_35191, d_35149, y12_35193, frame5_35127), f4122(0.66, 1.0, x02_35191, d_35149, y12_35193, frame5_35127), f4122(0.33, 1.0, x02_35191, d_35149, y12_35193, frame5_35127), f4122(0.0, 1.0, x02_35191, d_35149, y12_35193, frame5_35127)}), q0_35194, L3_35147);
}
}
}
if (equal(has10_35145, TX(2459))) {
{
double x02_35200 = 0.12; double y02_35201 = (head6_35156 + 0.2); double r_35202 = 0.42; Value col_35203 = get(q2_35131, NM(127), SITE(41509));
(void)({ Value t67210 = listed({listed({Value(0.24), Value((hip_35154 + 0.32))}), listed({Value((x02_35200 + 0.03)), Value((y02_35201 + 0.24))})}); f4117(t67210, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L3_35147); });
{ double i_35204 = 0.0;
for (; (i_35204 < 6.0); (i_35204 = (i_35204 + 1.0))) {
{
double a2_35205 = (i_35204 / 6.0); double b_35206 = ((i_35204 + 1.0) / 6.0);
(void)({ Value t67212 = listed({f4123(a2_35205, (0.12 - (0.1 * double(i32(i_35204) & i32(1.0)))), x02_35200, r_35202, y02_35201), f4123(b_35206, (0.12 - (0.1 * double(i32(i_35204) & i32(1.0)))), x02_35200, r_35202, y02_35201), f4123(b_35206, 1.0, x02_35200, r_35202, y02_35201), f4123(a2_35205, 1.0, x02_35200, r_35202, y02_35201)}); f4119(t67212, (truthy(double(i32(i_35204) & i32(1.0))) ? col_35203 : f4114(col_35203, 0.84)), L3_35147); });
}
} }
}
}
if (up6_35144) {
{
for (Walk t67213(listed({Value((-1.0)), Value(1.0)})); t67213.next();) { Value s2_35210 = t67213.now();
{
(void)f4117(listed({listed({Value((num(s2_35210) * 0.09)), Value(hip_35154)}), listed({Value((num(s2_35210) * 0.1)), Value(((equal(worn4_35150, TX(2460)) || equal(worn4_35150, TX(2461))) ? 0.42 : 0.04))})}), 0.15, legs_35143, L3_35147);
if ((equal(worn4_35150, TX(2460)) || equal(worn4_35150, TX(2461)))) {
(void)f4117(listed({listed({Value((num(s2_35210) * 0.1)), Value(0.4)}), listed({Value((num(s2_35210) * 0.1)), Value(0.06)})}), 0.09, skin3_35139, L3_35147);
}
(void)({ Value t67215 = listed({listed({Value((num(s2_35210) * 0.11)), Value(0.03)}), listed({Value((num(s2_35210) * 0.14)), Value(0.03)})}); f4117(t67215, 0.09, (truthy(({ const Value t67214 = q2_35131; !truthy(t67214) ? t67214 : Value(dark5_35140); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L3_35147); });
}
}
}
} else {
for (Walk t67216(listed({Value((-1.0)), Value(1.0)})); t67216.next();) { Value s2_35211 = t67216.now();
(void)f4117(listed({listed({Value((num(s2_35211) * 0.1)), Value((hip_35154 - 0.02))}), listed({Value((num(s2_35211) * 0.12)), Value(0.04)})}), 0.16, legs_35143, L3_35147);
}
}
if (equal(worn4_35150, TX(2460))) {
(void)f4119(listed({listed({Value((-0.2)), Value((hip_35154 + 0.02))}), listed({Value(0.2), Value((hip_35154 + 0.02))}), listed({Value(0.22), Value((up6_35144 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_35144 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_35144 ? 0.46 : 0.14))})}), legs_35143, L3_35147);
}
if (truthy(element(G.LONG6_3664, worn4_35150))) {
{
Value k_35212 = (equal(worn4_35150, TX(2462)) ? top3_35142 : (equal(worn4_35150, TX(2454)) ? top3_35142 : legs_35143)); double w0_35213 = (equal(worn4_35150, TX(2454)) ? 0.3 : 0.24); double y02_35214 = ((equal(worn4_35150, TX(2454)) && up6_35144) ? 0.4 : 0.05);
(void)f4119(listed({listed({Value((-0.18)), Value((hip_35154 + 0.06))}), listed({Value(0.18), Value((hip_35154 + 0.06))}), listed({Value(w0_35213), Value(y02_35214)}), listed({Value((-w0_35213)), Value(y02_35214)})}), k_35212, L3_35147);
if (!equal(worn4_35150, TX(2454))) {
{
(void)({ Value t67217 = listed({listed({Value(((-w0_35213) + 0.005)), Value((y02_35214 + 0.09))}), listed({Value((w0_35213 - 0.005)), Value((y02_35214 + 0.09))}), listed({Value(w0_35213), Value(y02_35214)}), listed({Value((-w0_35213)), Value(y02_35214)})}); f4119(t67217, f4114((equal(worn4_35150, TX(2463)) ? get(q2_35131, NM(126), SITE(41510)) : get(q2_35131, NM(127), SITE(41511))), 0.95), L3_35147); });
if ((equal(worn4_35150, TX(2463)) || equal(worn4_35150, TX(2464)))) {
{
for (Walk t67218(listed({Value(0.36), Value(0.62)})); t67218.next();) { Value y_35215 = t67218.now();
if (less(y_35215, Value(hip_35154), 0)) {
(void)({ Value t67219 = listed({listed({Value(((-0.19) - (0.04 * (hip_35154 - num(y_35215))))), Value(((num(y_35215) * hip_35154) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_35154 - num(y_35215))))), Value(((num(y_35215) * hip_35154) / 0.86))})}); f4117(t67219, 0.025, (equal(worn4_35150, TX(2463)) ? get(G.HUE3_3659, NM(1745), SITE(41512)) : get(q2_35131, NM(126), SITE(41513))), L3_35147); });
}
}
}
}
}
} else {
(void)({ Value t67220 = listed({listed({Value((-0.17)), Value((hip_35154 + 0.1))}), listed({Value(0.17), Value((hip_35154 + 0.1))})}); f4117(t67220, 0.05, get(q2_35131, NM(127), SITE(41514)), L3_35147); });
}
if ((y02_35214 > 0.2)) {
for (Walk t67221(listed({Value((-1.0)), Value(1.0)})); t67221.next();) { Value s2_35216 = t67221.now();
(void)f4117(listed({listed({Value((num(s2_35216) * 0.1)), Value(y02_35214)}), listed({Value((num(s2_35216) * 0.11)), Value(0.06)})}), 0.08, skin3_35139, L3_35147);
}
}
}
}
Value blouse_35162 = (equal(worn4_35150, TX(2462)) ? get(q2_35131, NM(127), SITE(41515)) : (equal(worn4_35150, TX(2463)) ? get(q2_35131, NM(126), SITE(41516)) : top3_35142));
(void)f4119(listed({listed({Value((-0.17)), Value((hip_35154 - 0.05))}), listed({Value(0.17), Value((hip_35154 - 0.05))}), listed({Value((0.22 + f4120(sh3_35155, lean5_35157, hip_35154))), Value(sh3_35155)}), listed({Value((0.1 + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 + 0.06))}), listed({Value(((-0.1) + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 + 0.06))}), listed({Value(((-0.22) + f4120(sh3_35155, lean5_35157, hip_35154))), Value(sh3_35155)})}), blouse_35162, L3_35147);
if ((equal(worn4_35150, TX(2465)) || equal(worn4_35150, TX(2466)))) {
{
double y_35217 = (up6_35144 ? (hip_35154 - 0.36) : 0.16);
(void)f4119(listed({listed({Value((-0.17)), Value((hip_35154 + 0.04))}), listed({Value(0.17), Value((hip_35154 + 0.04))}), listed({Value(0.22), Value(y_35217)}), listed({Value((-0.22)), Value(y_35217)})}), top3_35142, L3_35147);
(void)({ Value t67222 = listed({listed({Value(0.0), Value((sh3_35155 + 0.02))}), listed({Value(0.0), Value((sh3_35155 - 0.2))})}); f4117(t67222, 0.022, f4114(top3_35142, 0.7), L3_35147); });
}
}
if (equal(worn4_35150, TX(2467))) {
{
(void)({ Value t67223 = listed({listed({Value(0.0), Value((sh3_35155 + 0.02))}), listed({Value(0.0), Value((hip_35154 - 0.02))})}); f4117(t67223, 0.024, f4114(top3_35142, 0.55), L3_35147); });
(void)({ Value t67224 = listed({listed({Value((-0.17)), Value((hip_35154 + 0.02))}), listed({Value(0.17), Value((hip_35154 + 0.02))})}); f4117(t67224, 0.05, f4114(top3_35142, 0.8), L3_35147); });
}
}
if (equal(worn4_35150, TX(2468))) {
{
(void)({ Value t67225 = listed({listed({Value((-0.15)), Value((sh3_35155 - 0.02))}), listed({Value(0.15), Value((sh3_35155 - 0.02))}), listed({Value(0.17), Value((sh3_35155 + 0.1))}), listed({Value((-0.17)), Value((sh3_35155 + 0.1))})}); f4119(t67225, f4114(top3_35142, 0.8), L3_35147); });
(void)({ Value t67226 = listed({listed({Value((-0.1)), Value((hip_35154 + 0.14))}), listed({Value(0.1), Value((hip_35154 + 0.14))})}); f4117(t67226, 0.1, f4114(top3_35142, 0.86), L3_35147); });
}
}
if (equal(worn4_35150, TX(2461))) {
{
(void)({ Value t67227 = listed({listed({Value(0.0), Value(sh3_35155)}), listed({Value(0.0), Value((hip_35154 + 0.22))})}); f4117(t67227, 0.05, get(q2_35131, NM(127), SITE(41517)), L3_35147); });
}
}
if (truthy(({ const Value t67229 = ({ const bool t67228 = equal(worn4_35150, TX(2453)); !t67228 ? Value(t67228) : q2_35131; }); !truthy(t67229) ? t67229 : Value(less(f4116(8.0, n3_35126), Value(0.5), 0)); }))) {
(void)({ Value t67230 = listed({listed({Value(0.0), Value((sh3_35155 + 0.02))}), listed({Value(0.0), Value(hip_35154)})}); f4117(t67230, 0.018, f4114(top3_35142, 0.72), L3_35147); });
}
if (equal(worn4_35150, TX(2462))) {
{
(void)f4119(listed({listed({Value(0.18), Value(hip_35154)}), listed({Value(0.05), Value((hip_35154 - 0.02))}), listed({Value(((-0.21) + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 - 0.04))}), listed({Value(((-0.17) + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 + 0.05))}), listed({Value(((-0.05) + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 + 0.05))})}), top3_35142, L3_35147);
(void)({ Value t67231 = listed({listed({Value(0.12), Value(hip_35154)}), listed({Value(((-0.12) + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 + 0.02))})}); f4117(t67231, 0.025, get(q2_35131, NM(127), SITE(41518)), L3_35147); });
}
}
if (equal(worn4_35150, TX(2466))) {
{
(void)({ Value t67232 = listed({listed({Value((-0.13)), Value((sh3_35155 - 0.3))}), listed({Value((-0.12)), Value(sh3_35155)}), listed({Value(0.0), Value((sh3_35155 - 0.08))}), listed({Value(0.12), Value(sh3_35155)}), listed({Value(0.13), Value((sh3_35155 - 0.3))})}); f4117(t67232, 0.055, get(q2_35131, NM(127), SITE(41519)), L3_35147); });
}
}
if (equal(has10_35145, TX(2459))) {
{
(void)f4121(1.0, 0.29, (sh3_35155 - 0.22), 0.22, (hip_35154 + 0.36), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121((-1.0), (-0.27), (sh3_35155 - 0.3), (-0.1), (hip_35154 + 0.04), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
} else {
if (equal(has10_35145, TX(2456))) {
{
(void)f4121((-1.0), (-0.27), (sh3_35155 - 0.1), (-0.12), (sh3_35155 + 0.02), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121(1.0, 0.27, (sh3_35155 - 0.1), 0.12, (sh3_35155 + 0.02), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
} else {
if (!up6_35144) {
{
if (equal(has10_35145, TX(2469))) {
{
(void)f4121((-1.0), (-0.24), (sh3_35155 - 0.28), (-0.06), (sh3_35155 - 0.02), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121(1.0, 0.24, (sh3_35155 - 0.28), 0.06, (sh3_35155 - 0.02), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
} else {
if ((equal(has10_35145, TX(290)) || equal(has10_35145, TX(1837)))) {
{
(void)f4121((-1.0), (-0.27), (sh3_35155 - 0.3), (-0.1), (hip_35154 + 0.04), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121(1.0, 0.27, (sh3_35155 - 0.26), 0.11, (sh3_35155 - 0.1), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
const Value t67233 = listOf(element(hand7_35160, 1.0)); Value x_35218 = element(t67233, 0.0); Value y_35219 = element(t67233, 1.0);
if (equal(has10_35145, TX(290))) {
(void)({ Value t67234 = listed({listed({Value((num(x_35218) - 0.045)), add(y_35219, Value(0.03))}), listed({add(x_35218, Value(0.045)), add(y_35219, Value(0.03))}), listed({add(x_35218, Value(0.05)), add(y_35219, Value(0.13))}), listed({Value((num(x_35218) - 0.05)), add(y_35219, Value(0.13))})}); f4119(t67234, listed({Value(176.0), Value(112.0), Value(62.0)}), L3_35147); });
} else {
(void)({ Value t67235 = listed({listed({Value((num(x_35218) - 0.02)), y_35219}), listed({add(x_35218, Value(0.02)), y_35219}), listed({add(x_35218, Value(0.16)), add(y_35219, Value(0.16))}), listed({x_35218, add(y_35219, Value(0.22))}), listed({Value((num(x_35218) - 0.16)), add(y_35219, Value(0.16))})}); f4119(t67235, get(q2_35131, NM(127), SITE(41520)), L3_35147); });
}
}
} else {
if (truthy(({ const bool t67236 = less(f4116(9.0, n3_35126), Value(0.3), 0); !t67236 ? Value(t67236) : q2_35131; }))) {
{
(void)f4117(listed({listed({Value((-0.19)), Value((sh3_35155 - 0.06))}), listed({Value((-0.25)), Value((sh3_35155 - 0.28))}), listed({Value(0.1), Value((sh3_35155 - 0.24))})}), 0.1, sleeve2_35159, L3_35147);
(void)({ Value t67237 = listed({listed({Value(0.19), Value((sh3_35155 - 0.06))}), listed({Value(0.25), Value((sh3_35155 - 0.3))}), listed({Value((-0.08)), Value((sh3_35155 - 0.2))})}); f4117(t67237, 0.1, f4114(sleeve2_35159, 0.92), L3_35147); });
}
} else {
{
(void)f4121((-1.0), (-0.27), (sh3_35155 - 0.3), (-0.1), (hip_35154 + 0.04), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121(1.0, 0.27, (sh3_35155 - 0.3), 0.1, (hip_35154 + 0.04), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
}
}
}
}
} else {
if ((equal(does_35134, TX(2470)) && !((equal(has10_35145, TX(329)) || equal(has10_35145, TX(372))) || equal(has10_35145, TX(248))))) {
{
double o_35220 = (less(f4116(10.0, n3_35126), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f4121(o_35220, ((o_35220 * 0.3) + (0.04 * d_35149)), (sh3_35155 + 0.13), ((o_35220 * 0.25) + (0.1 * d_35149)), (head6_35156 + 0.24), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121((-o_35220), ((-o_35220) * 0.28), (sh3_35155 - 0.26), ((-o_35220) * 0.13), (equal(frame5_35127->v, Value(3.0)) ? (sh3_35155 - 0.06) : (hip_35154 + 0.08)), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
} else {
if ((equal(does_35134, TX(800)) && less(frame5_35127->v, Value(3.0), 0))) {
{
(void)f4121(1.0, 0.3, (sh3_35155 + 0.0), 0.47, ((sh3_35155 + 0.06) + (0.03 * d_35149)), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121((-1.0), (-0.28), (sh3_35155 - 0.26), (-0.14), (hip_35154 + 0.06), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
} else {
if ((equal(frame5_35127->v, Value(3.0)) || equal(does_35134, TX(1306)))) {
{
if (equal(has10_35145, TX(372))) {
{
(void)f4121((-1.0), (-0.32), (sh3_35155 + 0.12), (-0.3), (head6_35156 + 0.24), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121(1.0, 0.32, (sh3_35155 + 0.12), 0.3, (head6_35156 + 0.24), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
} else {
{
double w_35221 = (equal(frame5_35127->v, Value(1.0)) ? 0.13 : 0.05); double y_35222 = ((equal(does_35134, TX(1306)) && less(frame5_35127->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f4121((-1.0), (-0.3), (sh3_35155 - 0.14), (-w_35221), (sh3_35155 + y_35222), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121(1.0, 0.3, (sh3_35155 - 0.14), w_35221, (sh3_35155 + y_35222), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
}
}
} else {
if (equal(has10_35145, TX(372))) {
{
(void)f4121((-1.0), ((-0.3) + (0.05 * d_35149)), (sh3_35155 + 0.14), ((-0.3) + (0.09 * d_35149)), (head6_35156 + 0.2), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121(1.0, (0.3 + (0.05 * d_35149)), (sh3_35155 + 0.14), (0.3 + (0.09 * d_35149)), (head6_35156 + 0.2), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
} else {
if ((equal(has10_35145, TX(329)) || equal(has10_35145, TX(248)))) {
{
(void)f4121(d_35149, (0.3 * d_35149), (sh3_35155 + 0.12), ((0.23 * d_35149) + lean5_35157), (head6_35156 + 0.14), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121((-d_35149), ((-0.29) * d_35149), (sh3_35155 - 0.24), ((-0.22) * d_35149), (hip_35154 + 0.1), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
} else {
{
double k_35223 = (truthy(({ Value t67239; t67239 = ({ const Value t67240 = q2_35131; if (t67240.none()) goto L67238; get(t67240, NM(86), SITE(41521)); }); L67238: t67239; })) ? 0.8 : 1.0);
(void)f4121((-1.0), ((-0.31) + (0.05 * d_35149)), (sh3_35155 + (0.16 * k_35223)), ((-0.27) + (0.12 * d_35149)), (head6_35156 + (0.26 * k_35223)), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
(void)f4121(1.0, (0.31 + (0.05 * d_35149)), (sh3_35155 + (0.16 * k_35223)), (0.27 + (0.12 * d_35149)), (head6_35156 + (0.26 * k_35223)), sh3_35155, sleeve2_35159, worn4_35150, top3_35142, skin3_35139, hand7_35160, lean5_35157, hip_35154, L3_35147, n3_35126);
}
}
}
}
}
}
}
}
}
if ((equal(has10_35145, TX(372)) && up6_35144)) {
{
const Value t67241 = listOf(hand7_35160); Value a2_35224 = element(t67241, 0.0); Value b_35225 = element(t67241, 1.0); Value q1_35226 = element(G.CLOTH5_3658, n3_35126);
{ double i_35227 = 0.0;
for (; (i_35227 < 6.0); (i_35227 = (i_35227 + 1.0))) {
{
double u_35228 = (i_35227 / 6.0); double v_35229 = ((i_35227 + 1.0) / 6.0);
(void)({ Value t67243 = listed({listed({f4125(u_35228, a2_35224, b_35225), Value((f4124(u_35228, a2_35224, b_35225) + 0.06))}), listed({f4125(v_35229, a2_35224, b_35225), Value((f4124(v_35229, a2_35224, b_35225) + 0.06))}), listed({f4125(v_35229, a2_35224, b_35225), Value((f4124(v_35229, a2_35224, b_35225) - 0.06))}), listed({f4125(u_35228, a2_35224, b_35225), Value((f4124(u_35228, a2_35224, b_35225) - 0.06))})}); f4119(t67243, (truthy(Jmod(i_35227, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_35226), L3_35147); });
}
} }
}
} else {
if (equal(has10_35145, TX(372))) {
(void)({ Value t67244 = listed({listed({Value((-0.09)), Value((sh3_35155 + 0.05))}), listed({Value(0.0), Value((sh3_35155 - 0.02))}), listed({Value(0.09), Value((sh3_35155 + 0.05))})}); f4117(t67244, 0.08, element(G.CLOTH5_3658, n3_35126), L3_35147); });
}
}
if (equal(has10_35145, TX(2456))) {
{
double y_35234 = (sh3_35155 + 0.1); Value t_35235 = element(listed({get(q2_35131, NM(127), SITE(41522)), get(G.HUE3_3659, NM(1746), SITE(41523)), get(G.HUE3_3659, NM(957), SITE(41524))}), Jmod(n3_35126, 3.0)); double w_35236 = (less(frame5_35127->v, Value(0.0), 1) ? 1.0 : 0.0); double H6_35237 = (head6_35156 + 0.29);
(void)f4119(listed({listed({Value((-0.12)), Value(y_35234)}), listed({Value(0.12), Value(y_35234)}), listed({Value(0.13), Value((H6_35237 - 0.1))}), listed({Value((-0.13)), Value((H6_35237 - 0.1))})}), t_35235, L3_35147);
for (Walk t67245(listed({Value((-1.0)), Value(1.0)})); t67245.next();) { Value e_35238 = t67245.now();
{
double hy2_35239 = (truthy(w_35236) ? ((H6_35237 + 0.15) + ((0.05 * num(e_35238)) * d_35149)) : (less(e_35238, Value(0.0), 1) ? (head6_35156 + 0.08) : (H6_35237 - 0.02)));
(void)f4117(listed({listed({Value((num(e_35238) * 0.11)), Value((H6_35237 - 0.13))}), listed({Value((num(e_35238) * 0.22)), Value((H6_35237 - (truthy(w_35236) ? 0.04 : 0.16)))}), listed({Value((num(e_35238) * (truthy(w_35236) ? 0.21 : (less(e_35238, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_35239)})}), 0.06, skin3_35139, L3_35147);
}
}
(void)f4118(0.0, H6_35237, 0.09, 0.105, skin3_35139, L3_35147);
(void)({ Value t67246 = listed({listed({Value((-0.1)), Value(H6_35237)}), listed({Value((-0.085)), Value((H6_35237 + 0.09))}), listed({Value(0.0), Value((H6_35237 + 0.13))}), listed({Value(0.085), Value((H6_35237 + 0.09))}), listed({Value(0.1), Value(H6_35237)}), listed({Value(0.06), Value((H6_35237 + 0.05))}), listed({Value((-0.06)), Value((H6_35237 + 0.05))})}); f4119(t67246, element(G.HAIR4_3654, (truthy(Jmod(n3_35126, 2.0)) ? 3.0 : 0.0)), L3_35147); });
}
}
double hx7_35163 = (f4120(head6_35156, lean5_35157, hip_35154) * 1.1); Value hat4_35164 = ({ Value t67248; t67248 = ({ const Value t67249 = q2_35131; if (t67249.none()) goto L67247; get(t67249, NM(667), SITE(41525)); }); L67247: t67248; }); Value on13_35165 = ({ Value t67251; t67251 = ({ const Value t67252 = q2_35131; if (t67252.none()) goto L67250; get(t67252, NM(132), SITE(41526)); }); L67250: t67251; });
if ((equal(hat4_35164, TX(2471)) || equal(hat4_35164, TX(2472)))) {
{
(void)f4118(hx7_35163, (head6_35156 + 0.02), 0.155, 0.185, on13_35165, L3_35147);
(void)f4119(listed({listed({Value((hx7_35163 - 0.15)), Value(head6_35156)}), listed({Value((hx7_35163 + 0.15)), Value(head6_35156)}), listed({Value((0.2 + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 - 0.03))}), listed({Value(((-0.2) + f4120(sh3_35155, lean5_35157, hip_35154))), Value((sh3_35155 - 0.03))})}), on13_35165, L3_35147);
}
} else {
if (fem_35148) {
(void)f4118(hx7_35163, (head6_35156 - 0.03), 0.135, 0.165, hair_35141, L3_35147);
}
}
(void)f4117(listed({listed({Value(f4120(sh3_35155, lean5_35157, hip_35154)), Value((sh3_35155 + 0.02))}), listed({Value(hx7_35163), Value((head6_35156 - 0.06))})}), 0.09, skin3_35139, L3_35147);
(void)f4118(hx7_35163, head6_35156, 0.105, 0.13, skin3_35139, L3_35147);
(void)({ Value t67253 = listed({listed({Value((hx7_35163 - 0.115)), Value(head6_35156)}), listed({Value((hx7_35163 - 0.11)), Value((head6_35156 + 0.09))}), listed({Value((hx7_35163 - 0.05)), Value((head6_35156 + 0.15))}), listed({Value((hx7_35163 + 0.05)), Value((head6_35156 + 0.15))}), listed({Value((hx7_35163 + 0.11)), Value((head6_35156 + 0.09))}), listed({Value((hx7_35163 + 0.115)), Value(head6_35156)}), listed({Value((hx7_35163 + 0.08)), Value((head6_35156 + 0.055))}), listed({Value((hx7_35163 - 0.08)), Value((head6_35156 + 0.055))})}); f4119(t67253, (equal(hat4_35164, TX(2472)) ? on13_35165 : hair_35141), L3_35147); });
if (truthy(({ const Value t67257 = ({ const Value t67256 = ({ const Value t67255 = ({ const Value t67254 = q2_35131; !truthy(t67254) ? t67254 : Value(!fem_35148); }); !truthy(t67255) ? t67255 : Value(!truthy(get(q2_35131, NM(86), SITE(41527)))); }); !truthy(t67256) ? t67256 : Value(dark5_35140); }); !truthy(t67257) ? t67257 : Value(less(f4116(11.0, n3_35126), Value(0.55), 0)); }))) {
(void)f4117(listed({listed({Value((hx7_35163 - 0.045)), Value((head6_35156 - 0.035))}), listed({Value((hx7_35163 + 0.045)), Value((head6_35156 - 0.035))})}), 0.024, hair_35141, L3_35147);
}
if (truthy(({ const Value t67261 = ({ Value t67259; t67259 = ({ const Value t67260 = q2_35131; if (t67260.none()) goto L67258; get(t67260, NM(87), SITE(41528)); }); L67258: t67259; }); !truthy(t67261) ? t67261 : Value(!fem_35148); }))) {
(void)f4119(listed({listed({Value((hx7_35163 - 0.07)), Value((head6_35156 - 0.07))}), listed({Value((hx7_35163 + 0.07)), Value((head6_35156 - 0.07))}), listed({Value((hx7_35163 + 0.04)), Value((head6_35156 - 0.14))}), listed({Value((hx7_35163 - 0.04)), Value((head6_35156 - 0.14))})}), hair_35141, L3_35147);
}
if (equal(hat4_35164, TX(2473))) {
{
(void)f4118(hx7_35163, (head6_35156 + 0.115), 0.15, 0.1, on13_35165, L3_35147);
(void)({ Value t67262 = listed({listed({Value((hx7_35163 - 0.12)), Value((head6_35156 + 0.07))}), listed({Value((hx7_35163 + 0.02)), Value((head6_35156 + 0.15))}), listed({Value((hx7_35163 + 0.12)), Value((head6_35156 + 0.16))})}); f4117(t67262, 0.03, f4114(on13_35165, 0.84), L3_35147); });
(void)({ Value t67263 = listed({listed({Value((hx7_35163 + 0.12)), Value((head6_35156 + 0.07))}), listed({Value((hx7_35163 - 0.03)), Value((head6_35156 + 0.13))}), listed({Value((hx7_35163 - 0.11)), Value((head6_35156 + 0.16))})}); f4117(t67263, 0.03, f4114(on13_35165, 0.92), L3_35147); });
}
} else {
if (equal(hat4_35164, TX(2471))) {
(void)f4119(listed({listed({Value((hx7_35163 - 0.125)), Value((head6_35156 - 0.02))}), listed({Value((hx7_35163 - 0.12)), Value((head6_35156 + 0.1))}), listed({Value((hx7_35163 - 0.05)), Value((head6_35156 + 0.17))}), listed({Value((hx7_35163 + 0.05)), Value((head6_35156 + 0.17))}), listed({Value((hx7_35163 + 0.12)), Value((head6_35156 + 0.1))}), listed({Value((hx7_35163 + 0.125)), Value((head6_35156 - 0.02))}), listed({Value((hx7_35163 + 0.09)), Value((head6_35156 + 0.085))}), listed({Value((hx7_35163 - 0.09)), Value((head6_35156 + 0.085))})}), on13_35165, L3_35147);
} else {
if (equal(hat4_35164, TX(2464))) {
{
(void)f4119(listed({listed({Value((hx7_35163 - 0.125)), Value((head6_35156 + 0.05))}), listed({Value((hx7_35163 - 0.13)), Value((head6_35156 + 0.14))}), listed({Value((hx7_35163 - 0.04)), Value((head6_35156 + 0.22))}), listed({Value((hx7_35163 + 0.06)), Value((head6_35156 + 0.21))}), listed({Value((hx7_35163 + 0.13)), Value((head6_35156 + 0.13))}), listed({Value((hx7_35163 + 0.125)), Value((head6_35156 + 0.05))})}), on13_35165, L3_35147);
(void)({ Value t67264 = listed({listed({Value((hx7_35163 - 0.12)), Value((head6_35156 + 0.07))}), listed({Value((hx7_35163 + 0.12)), Value((head6_35156 + 0.09))})}); f4117(t67264, 0.03, f4114(on13_35165, 0.8), L3_35147); });
}
} else {
if (equal(hat4_35164, TX(2474))) {
{
(void)f4119(listed({listed({Value((hx7_35163 - 0.12)), Value((head6_35156 + 0.04))}), listed({Value((hx7_35163 - 0.11)), Value((head6_35156 + 0.14))}), listed({Value(hx7_35163), Value((head6_35156 + 0.2))}), listed({Value((hx7_35163 + 0.11)), Value((head6_35156 + 0.14))}), listed({Value((hx7_35163 + 0.12)), Value((head6_35156 + 0.04))})}), on13_35165, L3_35147);
(void)({ Value t67265 = listed({listed({Value((hx7_35163 - 0.11)), Value((head6_35156 + 0.055))}), listed({Value((hx7_35163 + 0.11)), Value((head6_35156 + 0.055))})}); f4117(t67265, 0.045, f4114(on13_35165, 0.84), L3_35147); });
}
} else {
if (equal(hat4_35164, TX(2284))) {
(void)f4117(listed({listed({Value((hx7_35163 - 0.11)), Value((head6_35156 + 0.07))}), listed({Value((hx7_35163 + 0.11)), Value((head6_35156 + 0.07))})}), 0.04, on13_35165, L3_35147);
} else {
if ((equal(hat4_35164, TX(259)) || equal(hat4_35164, TX(2475)))) {
{
double w_35240 = (equal(hat4_35164, TX(2475)) ? 0.25 : 0.2);
if ((equal(hat4_35164, TX(2475)) && equal(element(element(G.MIX2_3661, set8_35129), 0.0), TX(2476)))) {
(void)f4119(listed({listed({Value((hx7_35163 - w_35240)), Value((head6_35156 + 0.04))}), listed({Value(hx7_35163), Value((head6_35156 + 0.22))}), listed({Value((hx7_35163 + w_35240)), Value((head6_35156 + 0.04))})}), on13_35165, L3_35147);
} else {
{
(void)f4119(listed({listed({Value((hx7_35163 - 0.11)), Value((head6_35156 + 0.07))}), listed({Value((hx7_35163 - 0.09)), Value((head6_35156 + 0.18))}), listed({Value((hx7_35163 + 0.09)), Value((head6_35156 + 0.18))}), listed({Value((hx7_35163 + 0.11)), Value((head6_35156 + 0.07))})}), on13_35165, L3_35147);
(void)({ Value t67266 = listed({listed({Value((hx7_35163 - w_35240)), Value((head6_35156 + 0.065))}), listed({Value((hx7_35163 + w_35240)), Value((head6_35156 + 0.065))})}); f4117(t67266, 0.04, f4114(on13_35165, 0.94), L3_35147); });
(void)({ Value t67267 = listed({listed({Value((hx7_35163 - 0.1)), Value((head6_35156 + 0.095))}), listed({Value((hx7_35163 + 0.1)), Value((head6_35156 + 0.095))})}); f4117(t67267, 0.025, f4114(on13_35165, 0.6), L3_35147); });
}
}
}
}
}
}
}
}
}
bool cap4_35166 = (truthy(q2_35131) ? equal(hat4_35164, TX(343)) : (equal(has10_35145, TX(248)) ? (!up6_35144 || equal(frame5_35127->v, Value(3.0))) : less(f4116(7.0, n3_35126), Value(0.34), 0)));
if (cap4_35166) {
{
Value k_35241 = (truthy(q2_35131) ? on13_35165 : element(G.TOP6_3656, Jmod(((n3_35126 * 5.0) + 3.0), 16.0)));
(void)f4119(listed({listed({Value((hx7_35163 - 0.12)), Value((head6_35156 + 0.05))}), listed({Value((hx7_35163 - 0.1)), Value((head6_35156 + 0.14))}), listed({Value(hx7_35163), Value((head6_35156 + 0.18))}), listed({Value((hx7_35163 + 0.1)), Value((head6_35156 + 0.14))}), listed({Value((hx7_35163 + 0.12)), Value((head6_35156 + 0.05))})}), k_35241, L3_35147);
(void)f4117(listed({listed({Value((hx7_35163 - 0.1)), Value((head6_35156 + 0.055))}), listed({Value((hx7_35163 + 0.1)), Value((head6_35156 + 0.055))})}), 0.035, k_35241, L3_35147);
}
}
if (((equal(has10_35145, TX(248)) && up6_35144) && less(frame5_35127->v, Value(3.0), 0))) {
{
const Value t67268 = listOf(element(hand7_35160, 0.0)); Value x_35242 = element(t67268, 0.0); Value y_35243 = element(t67268, 1.0);
(void)({ Value t67269 = listed({listed({Value((num(x_35242) - 0.1)), add(y_35243, Value(0.02))}), listed({Value((num(x_35242) - 0.08)), add(y_35243, Value(0.12))}), listed({add(x_35242, Value(0.06)), add(y_35243, Value(0.13))}), listed({add(x_35242, Value(0.1)), add(y_35243, Value(0.02))})}); f4119(t67269, element(G.TOP6_3656, Jmod(((n3_35126 * 5.0) + 3.0), 16.0)), L3_35147); });
}
}
if (truthy(({ const bool t67271 = equal(has10_35145, TX(2469)); !t67271 ? Value(t67271) : ({ const bool t67270 = !up6_35144; t67270 ? Value(t67270) : q2_35131; }); }))) {
{
const Value t67272 = listOf(hand7_35160); Value a2_35244 = element(t67272, 0.0); Value b_35245 = element(t67272, 1.0);
if (!up6_35144) {
(void)({ Value t67273 = listed({listed({Value((-0.08)), element(a2_35244, 1.0)}), listed({Value(0.08), element(b_35245, 1.0)}), listed({Value(0.08), add(element(a2_35244, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_35244, 1.0), Value(0.09))})}); f4119(t67273, listed({Value(28.0), Value(30.0), Value(34.0)}), L3_35147); });
}
}
} else {
if ((!equal(hat4_35164, TX(2471)) || up6_35144)) {
(void)f4118(hx7_35163, (head6_35156 - 0.055), 0.03, (up6_35144 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L3_35147);
}
}
if (equal(has10_35145, TX(2456))) {
for (Walk t67274(listed({Value((-1.0)), Value(1.0)})); t67274.next();) { Value e_35246 = t67274.now();
{
(void)({ Value t67275 = listed({listed({Value((num(e_35246) * 0.1)), Value((sh3_35155 + 0.1))}), listed({Value((num(e_35246) * 0.13)), Value((sh3_35155 - 0.16))})}); f4117(t67275, 0.08, get(G.HUE3_3659, NM(1747), SITE(41529)), L3_35147); });
(void)f4117(listed({listed({Value((num(e_35246) * 0.13)), Value((sh3_35155 - 0.16))}), listed({Value((num(e_35246) * 0.12)), Value((sh3_35155 - 0.22))})}), 0.07, skin3_35139, L3_35147);
}
}
}
(void)({ const Value t67276 = c2_35125; invoke(t67276, NM(35), SITE(41530), nullptr, uint32_t(0)); });
(void)({ const Value t67277 = c2_35125; ({ const Value t67278[] = {Value(big3_35146), Value(big3_35146)}; invoke(t67277, NM(176), SITE(41531), t67278, uint32_t(2)); }); });
(void)({ const Value t67280 = ({ const Value t67279 = TX(91); set(c2_35125, NM(177), t67279, SITE(41532)); t67279; }); set(c2_35125, NM(178), t67280, SITE(41533)); t67280; });
for (Walk t67281(listed({Value(0.0), Value(1.0)})); t67281.next();) { Value pass2_35247 = t67281.now();
for (Walk t67282(L3_35147); t67282.next();) { const Value t67283 = listOf(t67282.now()); Value k_35248 = element(t67283, 0.0); Value p_35249 = element(t67283, 1.0); Value w_35250 = element(t67283, 2.0); Value col_35251 = element(t67283, 3.0);
{
(void)({ const Value t67285 = ({ const Value t67284 = (truthy(pass2_35247) ? f4113(col_35251, tone3_35128) : f4113(G.INK7_3651, tone3_35128)); set(c2_35125, NM(179), t67284, SITE(41534)); t67284; }); set(c2_35125, NM(27), t67285, SITE(41535)); t67285; });
double g_35252 = (truthy(pass2_35247) ? 0.0 : 0.034);
(void)({ const Value t67286 = c2_35125; invoke(t67286, NM(180), SITE(41536), nullptr, uint32_t(0)); });
if (equal(k_35248, Value(1.0))) {
{
(void)({ const Value t67287 = c2_35125; ({ const Value t67288[] = {element(p_35249, 0.0), element(p_35249, 1.0), add(element(p_35249, 2.0), Value((g_35252 / 2.0))), add(element(p_35249, 3.0), Value((g_35252 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU54_3652)}; invoke(t67287, NM(181), SITE(41537), t67288, uint32_t(7)); }); });
(void)({ const Value t67289 = c2_35125; invoke(t67289, NM(182), SITE(41538), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t67290 = p_35249; ({ const Value t67291[] = {Value(function(w4126, "", 2, {c2_35125}, 2))}; invoke(t67290, NM(21), SITE(41539), t67291, uint32_t(1)); }); });
if (equal(k_35248, Value(0.0))) {
{
(void)({ const Value t67292 = add(w_35250, Value(g_35252)); set(c2_35125, NM(183), t67292, SITE(41540)); t67292; });
(void)({ const Value t67293 = c2_35125; invoke(t67293, NM(184), SITE(41541), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t67294 = c2_35125; invoke(t67294, NM(185), SITE(41542), nullptr, uint32_t(0)); });
(void)({ const Value t67295 = c2_35125; invoke(t67295, NM(182), SITE(41543), nullptr, uint32_t(0)); });
if (truthy(g_35252)) {
{
(void)({ const double t67296 = g_35252; set(c2_35125, NM(183), Value(t67296), SITE(41544)); t67296; });
(void)({ const Value t67297 = c2_35125; invoke(t67297, NM(184), SITE(41545), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t67298 = c2_35125; invoke(t67298, NM(40), SITE(41546), nullptr, uint32_t(0)); });
return undefined;
}
// tone3 107536
Value w4112(const Call& c) { (void)c;     Value q2_35130 = c[0]; 
return q2_35130;
}
// X 107544
double f4120(double y_35185, double lean5_35157, double hip_35154) { 
return ((lean5_35157 * (y_35185 - hip_35154)) / 0.8);
}
// function 109879
Value w4168(const Call& c) { (void)c;     Value p_35521 = c[0]; Value q3_35522 = c[1]; 
return Value(({ Value t67780 = get(p_35521, NM(139), SITE(41706)); (num(t67780) - num(get(q3_35522, NM(139), SITE(41707)))); }));
}
// function 112752
Value w4293(const Call& c) { (void)c;     Value q2_36486 = c[0]; 
return get(q2_36486, NM(4), SITE(43094));
}
// function 113003
Value w4366(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36815 = c.fn->held_()[0]; const Value y_36824 = c.fn->held_()[1]; const Value e2_36826 = c.fn->held_()[2];  Value q2_36838 = c[0]; 
return Value(((((less(({ const Value t70086[] = {Value((num(get(q2_36838, NM(7), SITE(43459))) - num(x_36815)))}; call(G.abs10_3787, undefined, t70086, uint32_t(1)); }), Value(1.5), 0) && ({ Value t70087 = get(q2_36838, NM(8), SITE(43460)); less(t70087, add(y_36824, Value(2.6)), 0); })) && ({ Value t70089 = ({ Value t70088 = get(q2_36838, NM(8), SITE(43461)); add(t70088, get(q2_36838, NM(203), SITE(43462))); }); less(t70089, add(y_36824, Value(1.5)), 1); })) && ({ Value t70090 = get(q2_36838, NM(127), SITE(43463)); less(t70090, add(e2_36826, Value(1.7)), 0); })) && ({ Value t70092 = ({ Value t70091 = get(q2_36838, NM(127), SITE(43464)); add(t70091, get(q2_36838, NM(4), SITE(43465))); }); less(t70092, Value((num(e2_36826) - 0.5)), 1); })));
}
// street7 113447
Value f4429(Value sc_37216, Value i_37217, Value out10_37218, Value W9_37219, Value off3_37220, Value ground5_37221, Value drawn2_37222) { 
Value f3_37223 = get(i_37217, NM(409), SITE(43935)); Value sg_37224 = get(i_37217, NM(115), SITE(43936)); Value M7_37225 = ({ Value t70646 = get(i_37217, NM(114), SITE(43937)); add(t70646, Value((num(W9_37219) / 2.0))); }); Value cols3_37226 = construct(global(NM(423), SITE(43938)), nullptr, uint32_t(0)); Value at15_37228 = Value(function(w4431, "at15", 2, {off3_37220, sg_37224, cols3_37226, sc_37216, M7_37225, out10_37218}, 2));
(void)f4410(f3_37223);
Value lots_37230 = construct(global(NM(423), SITE(43939)), nullptr, uint32_t(0)); Value mid5_37232 = construct(global(NM(423), SITE(43940)), nullptr, uint32_t(0));
for (Walk t70647(get(f3_37223, NM(204), SITE(43941))); t70647.next();) { Value s2_37250 = t70647.now();
if (!truthy(get(s2_37250, NM(1019), SITE(43942)))) {
{
Value e_37251 = ({ const Value t70648 = mid5_37232; ({ const Value t70649[] = {get(s2_37250, NM(1793), SITE(43943))}; invoke(t70648, NM(197), SITE(43944), t70649, uint32_t(1)); }); });
if (!truthy(e_37251)) {
(void)({ const Value t70650 = mid5_37232; ({ const Value t70651[] = {get(s2_37250, NM(1793), SITE(43945)), listed({get(s2_37250, NM(255), SITE(43946)), get(s2_37250, NM(256), SITE(43947))})}; invoke(t70650, NM(200), SITE(43948), t70651, uint32_t(2)); }); });
} else {
{
(void)({ const double t70653 = ({ Value t70652 = element(e_37251, 0.0); Jmin(num(t70652), num(get(s2_37250, NM(255), SITE(43949)))); }); put(e_37251, Value(0.0), Value(t70653)); t70653; });
(void)({ const double t70655 = ({ Value t70654 = element(e_37251, 1.0); Jmax(num(t70654), num(get(s2_37250, NM(256), SITE(43950)))); }); put(e_37251, Value(1.0), Value(t70655)); t70655; });
}
}
}
}
}

Value p0_37235 = f4430(Value(0.0), cols3_37226, sc_37216, M7_37225, sg_37224, out10_37218); Value side7_37236 = listed({get(p0_37235, NM(160), SITE(43951)), get(p0_37235, NM(146), SITE(43952))});
return made(SHAPE(642), {Value(std::fabs(num(({ const Value t70656[] = {p0_37235}; call(off3_37220, undefined, t70656, uint32_t(1)); })))), listed({Value(((-num(W9_37219)) / 2.0)), Value((num(W9_37219) / 2.0))}), side7_37236, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t70657 = (-num(sg_37224)); (t70657 * num(get(p0_37235, NM(146), SITE(43953)))); })), Value((num(sg_37224) * num(get(p0_37235, NM(160), SITE(43954)))))}), listed({Value((num(sg_37224) * num(get(p0_37235, NM(160), SITE(43955))))), Value((num(sg_37224) * num(get(p0_37235, NM(146), SITE(43956)))))}), Value(function(w4436, "body", 1, {at15_37228, out10_37218, sg_37224, lots_37230, drawn2_37222, ground5_37221, off3_37220, M7_37225, cols3_37226, sc_37216}, 2)), at15_37228, Value(function(w4438, "sheet", 2, {at15_37228, out10_37218, off3_37220, sg_37224, cols3_37226, sc_37216, M7_37225, lots_37230, drawn2_37222, ground5_37221}, 2))});
}
// kiosk 114280
Value w4484(const Call& c) { Globals& G = *now_; (void)c;     Value K_37579 = c[0]; const Value t71280 = c[1]; needObject(t71280); Value X_37580 = get(t71280, NM(114), SITE(44452)); Value d_37581 = get(t71280, NM(248), SITE(44453)); 
(void)({ const Value t71281 = K_37579; ({ const Value t71282[] = {add(X_37580, Value(1.7)), d_37581}; invoke(t71281, NM(54), SITE(44454), t71282, uint32_t(2)); }); });
double W9_37582 = 3.4; Value D10_37583 = add(d_37581, Value(2.0)); double y_37584 = 2.35;
(void)({ const Value t71283 = K_37579; ({ const Value t71284[] = {X_37580, add(X_37580, Value(W9_37582)), Value(0.0), Value(y_37584), D10_37583, ({ const Value t71285[] = {get(G.C3_3875, NM(785), SITE(44455)), Value(0.55)}; call(G.dim11_3874, undefined, t71285, uint32_t(2)); })}; invoke(t71283, NM(367), SITE(44456), t71284, uint32_t(6)); }); });
(void)({ const Value t71286 = K_37579; ({ const Value t71287[] = {X_37580, add(d_37581, Value(0.1)), D10_37583, Value(0.0), Value(y_37584), ({ const Value t71288[] = {get(G.C3_3875, NM(72), SITE(44457)), Value(0.8)}; call(G.dim11_3874, undefined, t71288, uint32_t(2)); })}; invoke(t71286, NM(115), SITE(44458), t71287, uint32_t(6)); }); });
(void)({ const Value t71289 = K_37579; ({ const Value t71290[] = {add(X_37580, Value(W9_37582)), add(d_37581, Value(0.1)), D10_37583, Value(0.0), Value(y_37584), ({ const Value t71291[] = {get(G.C3_3875, NM(72), SITE(44459)), Value(0.72)}; call(G.dim11_3874, undefined, t71291, uint32_t(2)); })}; invoke(t71289, NM(115), SITE(44460), t71290, uint32_t(6)); }); });
(void)({ const Value t71292 = K_37579; ({ const Value t71293[] = {X_37580, add(X_37580, Value(W9_37582)), d_37581, add(d_37581, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_3875, NM(72), SITE(44461))}; invoke(t71292, NM(113), SITE(44462), t71293, uint32_t(7)); }); });
{ double i_37585 = 1.0;
for (; (i_37585 < 9.0); (i_37585 = (i_37585 + 1.0))) {
(void)({ const Value t71295 = K_37579; ({ const Value t71296[] = {Value((num(add(X_37580, Value(((i_37585 * W9_37582) / 9.0)))) - 0.012)), add(add(X_37580, Value(((i_37585 * W9_37582) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_37581) - 0.012)), ({ const Value t71297[] = {get(G.C3_3875, NM(72), SITE(44463)), Value(0.72)}; call(G.dim11_3874, undefined, t71297, uint32_t(2)); })}; invoke(t71295, NM(367), SITE(44464), t71296, uint32_t(6)); }); });
} }
(void)({ const Value t71298 = K_37579; ({ const Value t71299[] = {Value((num(X_37580) - 0.08)), add(add(X_37580, Value(W9_37582)), Value(0.08)), Value((num(d_37581) - 0.1)), add(d_37581, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_3875, NM(785), SITE(44465))}; invoke(t71298, NM(113), SITE(44466), t71299, uint32_t(7)); }); });
for (Walk t71300(listed({Value(1.38), Value(1.78)})); t71300.next();) { Value h4_37586 = t71300.now();
{
(void)({ const Value t71301 = K_37579; ({ const Value t71302[] = {add(X_37580, Value(0.1)), Value((num(add(X_37580, Value(W9_37582))) - 0.1)), Value((num(h4_37586) - 0.04)), h4_37586, Value((num(D10_37583) - 0.3)), ({ const Value t71303[] = {get(G.C3_3875, NM(785), SITE(44467)), Value(0.8)}; call(G.dim11_3874, undefined, t71303, uint32_t(2)); })}; invoke(t71301, NM(367), SITE(44468), t71302, uint32_t(6)); }); });
{ double i_37587 = 0.0;
for (; (i_37587 < 15.0); (i_37587 = (i_37587 + 1.0))) {
if ((std::fabs((i_37587 - 9.0)) > 1.5)) {
{
(void)({ const Value t71305 = K_37579; ({ const Value t71306[] = {({ Value t71307 = add(X_37580, Value(0.2)); add(t71307, Value((i_37587 * 0.21))); }), ({ Value t71308 = add(X_37580, Value(0.33)); add(t71308, Value((i_37587 * 0.21))); }), h4_37586, add(h4_37586, Value(0.17)), Value((num(D10_37583) - 0.31)), get(G.C3_3875, NM(1806), SITE(44469))}; invoke(t71305, NM(367), SITE(44470), t71306, uint32_t(6)); }); });
(void)({ const Value t71309 = K_37579; ({ const Value t71310[] = {({ Value t71311 = add(X_37580, Value(0.2)); add(t71311, Value((i_37587 * 0.21))); }), ({ Value t71312 = add(X_37580, Value(0.33)); add(t71312, Value((i_37587 * 0.21))); }), add(h4_37586, Value(0.15)), add(h4_37586, Value(0.18)), Value((num(D10_37583) - 0.32)), get(G.C3_3875, NM(826), SITE(44471))}; invoke(t71309, NM(367), SITE(44472), t71310, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t71313(listed({Value(0.0), Value(1.0), Value(2.0)})); t71313.next();) { Value i_37588 = t71313.now();
(void)({ const Value t71314 = K_37579; ({ const Value t71315[] = {({ Value t71316 = add(X_37580, Value(0.3)); add(t71316, Value((num(i_37588) * 0.2))); }), ({ Value t71317 = add(X_37580, Value(0.43)); add(t71317, Value((num(i_37588) * 0.2))); }), Value(1.06), Value(1.23), add(d_37581, Value(0.1)), get(G.C3_3875, NM(1806), SITE(44473))}; invoke(t71314, NM(367), SITE(44474), t71315, uint32_t(6)); }); });
}
{
Value x_37589 = add(X_37580, Value(2.24)); Value e_37590 = add(d_37581, Value(1.05));
(void)f4485((-0.2), 0.2, 0.95, 1.5, get(G.C3_3875, NM(1807), SITE(44475)), MISSING, K_37579, x_37589, e_37590);
(void)f4485((-0.05), 0.05, 1.48, 1.6, ({ const Value t71318[] = {get(G.C3_3875, NM(90), SITE(44476)), Value(1.2)}; call(G.dim11_3874, undefined, t71318, uint32_t(2)); }), MISSING, K_37579, x_37589, e_37590);
(void)({ const Value t71319 = K_37579; ({ const Value t71320[] = {x_37589, Value(1.68), Value(0.12), Value((num(e_37590) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t71319, NM(262), SITE(44477), t71320, uint32_t(5)); }); });
(void)f4485((-0.13), 0.13, 1.72, 1.82, get(G.C3_3875, NM(109), SITE(44478)), 0.02, K_37579, x_37589, e_37590);
(void)f4485((-0.24), (-0.02), 1.71, 1.745, ({ const Value t71321[] = {get(G.C3_3875, NM(109), SITE(44479)), Value(0.8)}; call(G.dim11_3874, undefined, t71321, uint32_t(2)); }), 0.03, K_37579, x_37589, e_37590);
(void)f4485((-0.2), (-0.13), 1.1, 1.42, ({ const Value t71322[] = {get(G.C3_3875, NM(1807), SITE(44480)), Value(0.8)}; call(G.dim11_3874, undefined, t71322, uint32_t(2)); }), 0.02, K_37579, x_37589, e_37590);
}
{ double i_37598 = 0.0;
for (; (i_37598 < 10.0); (i_37598 = (i_37598 + 1.0))) {
{
double a2_37599 = ({ double t71324 = (num(X_37580) - 0.15); (t71324 + ((i_37598 * (W9_37582 + 0.3)) / 10.0)); }); double b_37600 = (a2_37599 + ((W9_37582 + 0.3) / 10.0)); Value c2_37601 = (truthy(double(i32(i_37598) & i32(1.0))) ? get(G.C3_3875, NM(1745), SITE(44481)) : get(G.C3_3875, NM(24), SITE(44482)));
(void)({ const Value t71325 = K_37579; ({ const Value t71326[] = {Value(a2_37599), Value(b_37600), Value((num(d_37581) - 0.75)), add(d_37581, Value(0.5)), Value(2.2), Value(2.62), c2_37601}; invoke(t71325, NM(445), SITE(44483), t71326, uint32_t(7)); }); });
(void)({ const Value t71327 = K_37579; ({ const Value t71328[] = {Value(a2_37599), Value(b_37600), Value(2.04), Value(2.2), Value((num(d_37581) - 0.75)), ({ const Value t71329[] = {c2_37601, Value(0.92)}; call(G.dim11_3874, undefined, t71329, uint32_t(2)); })}; invoke(t71327, NM(367), SITE(44484), t71328, uint32_t(6)); }); });
}
} }
(void)({ const Value t71330 = K_37579; ({ const Value t71331[] = {add(X_37580, Value(0.55)), Value((num(add(X_37580, Value(W9_37582))) - 0.55)), Value(2.62), Value(3.1), add(d_37581, Value(0.1)), get(G.C3_3875, NM(1745), SITE(44485))}; invoke(t71330, NM(367), SITE(44486), t71331, uint32_t(6)); }); });
(void)({ const Value t71332 = K_37579; ({ const Value t71333[] = {TX(2530), add(X_37580, Value((W9_37582 / 2.0))), Value(2.72), add(d_37581, Value(0.08)), Value(0.28), get(G.C3_3875, NM(24), SITE(44487))}; invoke(t71332, NM(1808), SITE(44488), t71333, uint32_t(6)); }); });
(void)({ const Value t71334 = K_37579; ({ const Value t71335[] = {add(X_37580, Value(0.55)), add(d_37581, Value(0.1)), add(d_37581, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t71336[] = {get(G.C3_3875, NM(1745), SITE(44489)), Value(0.8)}; call(G.dim11_3874, undefined, t71336, uint32_t(2)); })}; invoke(t71334, NM(115), SITE(44490), t71335, uint32_t(6)); }); });
(void)({ const Value t71337 = K_37579; ({ const Value t71338[] = {Value((num(add(X_37580, Value(W9_37582))) - 0.55)), add(d_37581, Value(0.1)), add(d_37581, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t71339[] = {get(G.C3_3875, NM(1745), SITE(44491)), Value(0.8)}; call(G.dim11_3874, undefined, t71339, uint32_t(2)); })}; invoke(t71337, NM(115), SITE(44492), t71338, uint32_t(6)); }); });
(void)({ const Value t71340 = K_37579; ({ const Value t71341[] = {add(X_37580, Value(0.22)), add(X_37580, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_37581) - 0.02)), get(G.C3_3875, NM(855), SITE(44493))}; invoke(t71340, NM(367), SITE(44494), t71341, uint32_t(6)); }); });
(void)({ const Value t71342 = K_37579; ({ const Value t71343[] = {TX(2531), add(X_37580, Value(0.91)), Value(0.57), Value((num(d_37581) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t71342, NM(1808), SITE(44495), t71343, uint32_t(6)); }); });
(void)({ const Value t71344 = K_37579; ({ const Value t71345[] = {add(X_37580, Value(2.0)), add(X_37580, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_37581) - 0.02)), get(G.C3_3875, NM(855), SITE(44496))}; invoke(t71344, NM(367), SITE(44497), t71345, uint32_t(6)); }); });
(void)({ const Value t71346 = K_37579; ({ const Value t71347[] = {TX(2532), add(X_37580, Value(2.5)), Value(0.57), Value((num(d_37581) - 0.03)), Value(0.15), get(G.C3_3875, NM(24), SITE(44498))}; invoke(t71346, NM(1808), SITE(44499), t71347, uint32_t(6)); }); });
(void)({ const Value t71348 = get(K_37579, NM(288), SITE(44500)); ({ const Value t71349[] = {made(SHAPE(649), {add(X_37580, Value((W9_37582 / 2.0))), add(d_37581, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t71348, NM(2), SITE(44501), t71349, uint32_t(1)); }); });
return undefined;
}
// indoors 114791
Value f4518(Value S37_37738, Value E2_37736, double a2_37725, Value b_37726, Value L3_37721, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { Globals& G = *now_; 
Value R5_37748 = get(S37_37738, NM(279), SITE(44797)); Value y12_37749 = add(E2_37736, Value(12.0)); double y02_37750 = ((-G.BACK2_3896) - 8.0);
{ double X_37751 = a2_37725;
for (; less(Value(X_37751), b_37726, 0); (void)(X_37751 = (X_37751 + 10.0))) {
if ((less(Value(X_37751), y12_37749, 0) && (X_37751 > (y02_37750 - 10.0)))) {
(void)({ double t71912 = X_37751; double t71913 = (X_37751 + 10.0); double t71914 = (G.EL2_3891 - 0.15); double t71915 = (G.ER2_3892 + 0.15); f4540(Value(t71912), Value(t71913), t71914, Value(t71915), R5_37748, f4536(get(S37_37738, NM(811), SITE(44798)), 0.62), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
} }
{ double X_37752 = (std::ceil(((a2_37725 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t71917 = X_37752; (t71917 < (num(b_37726) - 0.000001)); }); (void)(X_37752 = (X_37752 + 8.0))) {
{
if ((less(Value(X_37752), y12_37749, 1) || (X_37752 < y02_37750))) {
continue;
}
(void)({ double t71918 = (X_37752 - 0.2); double t71919 = (X_37752 + 0.2); double t71920 = (G.EL2_3891 - 0.15); double t71921 = (G.ER2_3892 + 0.15); double t71922 = (num(R5_37748) - 0.3); f4540(Value(t71918), Value(t71919), t71920, Value(t71921), Value(t71922), f4536(get(S37_37738, NM(811), SITE(44799)), 0.55), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71923 = (X_37752 - 0.2); double t71924 = (X_37752 - 0.2); double t71925 = (G.EL2_3891 - 0.15); double t71926 = (G.ER2_3892 + 0.15); double t71927 = (num(R5_37748) - 0.3); f4539(Value(t71923), Value(t71924), t71925, Value(t71926), t71927, R5_37748, f4536(get(S37_37738, NM(811), SITE(44800)), 0.82), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
for (Walk t71928(listed({Value((-3.7)), Value(0.0)})); t71928.next();) { Value o_37753 = t71928.now();
for (Walk t71929(listed({Value(2.0), Value(6.0)})); t71929.next();) { Value e_37754 = t71929.now();
{
if ((equal(e_37754, Value(6.0)) && less(({ const Value t71930[] = {Value(91.0), Value(X_37752), o_37753}; call(G.hash_260, undefined, t71930, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t71931 = (num(add(Value(X_37752), e_37754)) - 0.12); Value t71932 = add(add(Value(X_37752), e_37754), Value(0.12)); double t71933 = (num(o_37753) - 1.15); Value t71934 = add(o_37753, Value(1.15)); double t71935 = (num(R5_37748) - 0.2); double t71936 = (num(R5_37748) - 0.1); f4541(t71931, t71932, t71933, t71934, t71935, t71936, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71937 = (num(add(Value(X_37752), e_37754)) - 0.11); Value t71938 = add(add(Value(X_37752), e_37754), Value(0.11)); double t71939 = (num(o_37753) - 1.13); Value t71940 = add(o_37753, Value(1.13)); double t71941 = (num(R5_37748) - 0.21); f4540(Value(t71937), t71938, t71939, t71940, Value(t71941), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
(void)({ double t71942 = (num(add(Value(X_37752), e_37754)) - 0.125); double t71943 = (num(add(Value(X_37752), e_37754)) - 0.125); double t71944 = (num(o_37753) - 1.13); Value t71945 = add(o_37753, Value(1.13)); double t71946 = (num(R5_37748) - 0.19); double t71947 = (num(R5_37748) - 0.11); f4539(Value(t71942), Value(t71943), t71944, t71945, t71946, Value(t71947), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
}
}
}
}
} }
for (Walk t71948(listed({listed({Value(y02_37750), Value(1.0)}), listed({y12_37749, Value(1.0)})})); t71948.next();) { const Value t71949 = listOf(t71948.now()); Value X_37755 = element(t71949, 0.0); Value k_37756 = element(t71949, 1.0);
if (f4537(X_37755, a2_37725, b_37726)) {
{
double L__37757 = (G.EL2_3891 - 17.2); double R_2_37758 = (G.ER2_3892 + 17.2);
(void)f4539(X_37755, X_37755, L__37757, Value(R_2_37758), 0.0, R5_37748, f4536(get(S37_37738, NM(811), SITE(44801)), 1.02), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724);
(void)({ double t71950 = (num(X_37755) - (0.02 * num(k_37756))); double t71951 = (num(X_37755) - (0.02 * num(k_37756))); f4539(Value(t71950), Value(t71951), L__37757, Value(R_2_37758), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L3_37721, out10_37722, cache2_37727, sc_37720, S03_37724); });
{ double i_37759 = 0.0;
for (; (i_37759 < 14.0); (i_37759 = (i_37759 + 1.0))) {
(void)({ const Value t71953 = L3_37721; ({ const Value t71954[] = {({ double t71955 = (num(X_37755) - 0.03); f4535(Value(t71955), Value((L__37757 + (i_37759 * 2.2))), Value(1.0), out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t71956 = (num(X_37755) - 0.03); f4535(Value(t71956), Value(((L__37757 + (i_37759 * 2.2)) + 0.8)), Value(1.0), out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t71957 = (num(X_37755) - 0.03); f4535(Value(t71957), Value(((L__37757 + (i_37759 * 2.2)) + 1.3)), Value(1.5), out10_37722, cache2_37727, sc_37720, S03_37724); }), ({ double t71958 = (num(X_37755) - 0.03); f4535(Value(t71958), Value(((L__37757 + (i_37759 * 2.2)) + 0.5)), Value(1.5), out10_37722, cache2_37727, sc_37720, S03_37724); }), G.DARK9_3911, Value(3.0)}; invoke(t71953, NM(1663), SITE(44802), t71954, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// function 115507
Value w4624(const Call& c) { (void)c;   const Value name_38457 = c.fn->held_()[0];  Value R5_38461 = c[0]; 
return Value((truthy(element(R5_38461, name_38457)) ? 1.0 : 0.0));
}
// function 118959
Value w4742(const Call& c) { (void)c;     Value v_39136 = c[0]; 
return Value((num(v_39136) * 0.3));
}
// function 119114
Value w4762(const Call& c) { (void)c;   const double n3_39220 = num(c.fn->held_()[0]); Box* a2_39221 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_39240 = c[0]; Value i_39241 = c[1]; 
double r_39242 = Jmin(Jmin(9.0, num(i_39241)), (n3_39220 - num(i_39241)));
double s2_39243 = 0.0; double g_39244 = 0.0;
{ double e_39245 = (-r_39242);
for (; (e_39245 <= r_39242); (e_39245 = (e_39245 + 1.0))) {
{
double q2_39246 = ((r_39242 + 1.0) - std::fabs(e_39245));
(void)(s2_39243 = ({ double t74628 = s2_39243; (t74628 + (q2_39246 * num(({ Value t74627 = a2_39221->v; element(t74627, add(i_39241, Value(e_39245))); })))); }));
(void)(g_39244 = (g_39244 + q2_39246));
}
} }
return Value(({ double t74629 = s2_39243; (t74629 / g_39244); }));
}
// function 119227
Value w4783(const Call& c) { Globals& G = *now_; (void)c;   const Value ring7_39327 = c.fn->held_()[0]; const Value i_39388 = c.fn->held_()[1]; const Value n3_39328 = c.fn->held_()[2]; const Value l_39387 = c.fn->held_()[3]; const Value m3_39329 = c.fn->held_()[4]; const double M7_39323 = num(c.fn->held_()[5]);  Value p_39389 = c[0]; Value j_39390 = c[1]; 
Value a2_39391 = element(element(ring7_39327, Jmax(0.0, (num(i_39388) - 1.0))), j_39390); Value b_39392 = element(element(ring7_39327, ({ double t74712 = (num(n3_39328) - 1.0); Jmin(t74712, num(add(i_39388, Value(1.0)))); })), j_39390); Value q2_39393 = element(l_39387, Jmax(0.0, (num(j_39390) - 1.0))); Value r_39394 = element(l_39387, ({ double t74713 = (num(m3_39329) - 1.0); Jmin(t74713, num(add(j_39390, Value(1.0)))); })); Value e_39395 = listed({Value(({ Value t74714 = element(b_39392, 0.0); (num(t74714) - num(element(a2_39391, 0.0))); })), Value(({ Value t74715 = element(b_39392, 1.0); (num(t74715) - num(element(a2_39391, 1.0))); })), Value(({ Value t74716 = element(b_39392, 2.0); (num(t74716) - num(element(a2_39391, 2.0))); }))}); Value f3_39396 = listed({Value(({ Value t74717 = element(r_39394, 0.0); (num(t74717) - num(element(q2_39393, 0.0))); })), Value(({ Value t74718 = element(r_39394, 1.0); (num(t74718) - num(element(q2_39393, 1.0))); })), Value(({ Value t74719 = element(r_39394, 2.0); (num(t74719) - num(element(q2_39393, 2.0))); }))});
Value v_39397 = listed({Value(({ double t74722 = ({ Value t74720 = element(e_39395, 1.0); (num(t74720) * num(element(f3_39396, 2.0))); }); (t74722 - ({ Value t74721 = element(e_39395, 2.0); (num(t74721) * num(element(f3_39396, 1.0))); })); })), Value(({ double t74725 = ({ Value t74723 = element(e_39395, 2.0); (num(t74723) * num(element(f3_39396, 0.0))); }); (t74725 - ({ Value t74724 = element(e_39395, 0.0); (num(t74724) * num(element(f3_39396, 2.0))); })); })), Value(({ double t74728 = ({ Value t74726 = element(e_39395, 0.0); (num(t74726) * num(element(f3_39396, 1.0))); }); (t74728 - ({ Value t74727 = element(e_39395, 1.0); (num(t74727) * num(element(f3_39396, 0.0))); })); }))});
double g_39398 = num(({ const Value t74731 = ({ const Value t74729 = global(NM(14), SITE(46488)); ({ Arr* t74730 = array(1); spread(t74730, v_39397); const Value t74730r = invoke(t74729, NM(1789), SITE(46489), t74730->a, uint32_t(t74730->n)); keep(t74730); t74730r; }); }); truthy(t74731) ? t74731 : Value(1.0); }));
(void)(v_39397 = ({ const Value t74732 = v_39397; ({ const Value t74733[] = {Value(function(w4784, "", 1, {Value(g_39398)}, 2))}; invoke(t74732, NM(16), SITE(46490), t74733, uint32_t(1)); }); }));
if ((({ double t74735 = ({ Value t74734 = element(v_39397, 0.0); (num(t74734) * num(element(p_39389, 0.0))); }); (t74735 + (less(j_39390, Value(M7_39323), 1) ? (num(element(v_39397, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_39397 = ({ const Value t74736 = v_39397; ({ const Value t74737[] = {Value(function(w4785, "", 1, {}, 2))}; invoke(t74736, NM(16), SITE(46491), t74737, uint32_t(1)); }); }));
}
if (equal(i_39388, Value(0.0))) {
(void)(v_39397 = ({ const Value t74738[] = {listed({element(v_39397, 0.0), element(v_39397, 1.0), Value((-0.9))})}; call(G.norm2_4019, undefined, t74738, uint32_t(1)); }));
}
if (equal(i_39388, Value((num(n3_39328) - 1.0)))) {
(void)(v_39397 = ({ const Value t74739[] = {listed({element(v_39397, 0.0), element(v_39397, 1.0), Value(0.9)})}; call(G.norm2_4019, undefined, t74739, uint32_t(1)); }));
}
if (equal(j_39390, Value((num(m3_39329) - 1.0)))) {
(void)(v_39397 = ({ const Value t74740[] = {listed({Value(0.0), element(v_39397, 1.0), element(v_39397, 2.0)})}; call(G.norm2_4019, undefined, t74740, uint32_t(1)); }));
}
return v_39397;
}
// function 119231
Value w4784(const Call& c) { (void)c;   const double g_39398 = num(c.fn->held_()[0]);  Value t_39399 = c[0]; 
return Value(((-num(t_39399)) / g_39398));
}
// wide 119366
Value w4825(const Call& c) { (void)c;   const Value X__39338 = c.fn->held_()[0]; const Value skin3_39339 = c.fn->held_()[1]; const Value W9_39314 = c.fn->held_()[2]; const Value E2_39069 = c.fn->held_()[3]; const Value len2_39081 = c.fn->held_()[4];  Value y_39534 = c[0]; 
return f4800(y_39534, ({ const Value t74940 = skin3_39339; ({ const Value t74941[] = {y_39534}; invoke(t74940, NM(727), SITE(46589), t74941, uint32_t(1)); }); }), W9_39314, E2_39069, len2_39081);
}
// P15 119623
Value f4872(double t_39904, double f3_39905, Value zz_39906, double X_39895, double N8_39894, Value r_39889, Value y_39888, Value ry_39890) { 
return listed({Value((X_39895 + ((std::cos((((t_39904 / N8_39894) * 2.0) * M_PI)) * num(r_39889)) * f3_39905))), add(y_39888, Value(((std::sin((((t_39904 / N8_39894) * 2.0) * M_PI)) * num(ry_39890)) * f3_39905))), zz_39906});
}
// glass2 119816
Value f4901(Value P15_40047, Value d_40048, Value y02_40049, Value y12_40050, Value f3_40051) { Globals& G = *now_; if (missing(f3_40051)) f3_40051 = Value(1.6); 
(void)({ const Value t75163 = P15_40047; ({ const Value t75164[] = {d_40048, Value((2.0 * num(f3_40051))), TX(242), Value(1.0)}; invoke(t75163, NM(204), SITE(46687), t75164, uint32_t(4)); }); });
(void)({ const Value t75165 = P15_40047; ({ const Value t75166[] = {d_40048, y02_40049, y12_40050, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_4035})})}; invoke(t75165, NM(266), SITE(46688), t75166, uint32_t(4)); }); });
return undefined;
}
// function 119825
Value w4906(const Call& c) { (void)c;     Value q2_40068 = c[0]; Value e_40069 = c[1]; 
return add(q2_40068, Value(num(element(e_40069, 1.0))));
}
// function 122215
Value w4944(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_40227 = c.fn->held_()[0];   
(void)({ const Value t75789 = P15_40227; ({ const Value t75790[] = {({ const Value t75791[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx2_4025, undefined, t75791, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t75789, NM(202), SITE(46964), t75790, uint32_t(2)); }); });
return undefined;
}
// function 123315
Value w4952(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_40298 = c.fn->held_()[0];   
{ double i_40300 = (-3.0);
for (; (i_40300 < 6.0); (i_40300 = (i_40300 + 1.0))) {
(void)({ const Value t76030 = P15_40298; ({ const Value t76031[] = {({ const Value t76032[] = {listed({Value((-22.0)), Value((88.0 + (i_40300 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_40300 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_40300 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_40300 * 15.0)))})}; call(G.pp_4024, undefined, t76032, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t76030, NM(202), SITE(47065), t76031, uint32_t(2)); }); });
} }
return undefined;
}
// roofglass 124704
Value f4961(Value P15_40351) { Globals& G = *now_; 
Value d_40352 = TX(2638);
(void)({ const Value t76210 = P15_40351; ({ const Value t76211[] = {d_40352, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t76210, NM(202), SITE(47134), t76211, uint32_t(2)); }); });
(void)({ const Value t76212 = P15_40351; ({ const Value t76213[] = {d_40352, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t76212, NM(266), SITE(47135), t76213, uint32_t(4)); }); });
for (Walk t76214(listed({Value(0.0), Value(40.0), Value(80.0)})); t76214.next();) { Value x_40353 = t76214.now();
(void)({ const Value t76215 = P15_40351; ({ const Value t76216[] = {glue({TX(260), Value((num(x_40353) * 1.2)), TX(2639), ({ const Value t76217[] = {Value((num(x_40353) * 0.95))}; call(G.N4_4022, undefined, t76217, uint32_t(1)); }), TX(2640)}), Value(2.4), TX(289), Value(1.0)}; invoke(t76215, NM(570), SITE(47136), t76216, uint32_t(4)); }); });
}
return undefined;
}
// burn 132622
Value f4968(Value x_40386, Value list5_40387, Value t_40388, bool all6_40389, Value lamps3_40390) { Globals& G = *now_; 
if (!(({ Value t76271 = get(t_40388, NM(1434), SITE(47174)); equal(t76271, ({ 0.0; undefined; })); }) || less(get(t_40388, NM(1434), SITE(47175)), Value(0.0), 1))) {
return undefined;
}
for (Walk t76272(list5_40387); t76272.next();) { const Value t76273 = listOf(t76272.now()); Value what_40391 = element(t76273, 0.0); Value X_40392 = element(t76273, 1.0); Value y_40393 = element(t76273, 2.0); Value w_40394 = element(t76273, 3.0); Value h4_40395 = element(t76273, 4.0); Value c2_40396 = element(t76273, 5.0);
{
if ((!all6_40389 && !truthy(({ const Value t76274 = G.BURNS_4295; const Value t76275 = element(t76274, what_40391); ({ const Value t76276[] = {t_40388, lamps3_40390}; call(t76275, t76274, t76276, uint32_t(2)); }); })))) {
continue;
}
double Y_40397 = (-num(y_40393)); double r_40398 = (Jmax(num(w_40394), num(h4_40395)) * 1.5); Value v_40399 = element(G.LIT5_4293, c2_40396); Value g_40400 = ({ const Value t76277 = x_40386; ({ const Value t76278[] = {X_40392, Value(Y_40397), Value(0.0), X_40392, Value(Y_40397), Value(r_40398)}; invoke(t76277, NM(44), SITE(47176), t76278, uint32_t(6)); }); });
(void)({ const Value t76279 = g_40400; ({ const Value t76280[] = {Value(0.0), glue({TX(94), v_40399, TX(2650)})}; invoke(t76279, NM(45), SITE(47177), t76280, uint32_t(2)); }); });
(void)({ const Value t76281 = g_40400; ({ const Value t76282[] = {Value(0.45), glue({TX(94), v_40399, TX(1706)})}; invoke(t76281, NM(45), SITE(47178), t76282, uint32_t(2)); }); });
(void)({ const Value t76283 = g_40400; ({ const Value t76284[] = {Value(1.0), glue({TX(94), v_40399, TX(1707)})}; invoke(t76283, NM(45), SITE(47179), t76284, uint32_t(2)); }); });
(void)({ const Value t76285 = g_40400; set(x_40386, NM(27), t76285, SITE(47180)); t76285; });
(void)({ const Value t76286 = x_40386; ({ const Value t76287[] = {Value((num(X_40392) - r_40398)), Value((Y_40397 - r_40398)), Value((2.0 * r_40398)), Value((2.0 * r_40398))}; invoke(t76286, NM(46), SITE(47181), t76287, uint32_t(4)); }); });
(void)({ const Value t76288 = glue({TX(2477), v_40399, TX(22)}); set(x_40386, NM(27), t76288, SITE(47182)); t76288; });
double e_40401 = (Jmin(num(w_40394), num(h4_40395)) * 0.22); double a2_40402 = ((num(X_40392) - (num(w_40394) / 2.0)) + 0.12); double b_40403 = ((Y_40397 - (num(h4_40395) / 2.0)) + 0.12); double W9_40404 = (num(w_40394) - 0.24); double H6_40405 = (num(h4_40395) - 0.24);
(void)({ const Value t76289 = x_40386; invoke(t76289, NM(180), SITE(47183), nullptr, uint32_t(0)); });
(void)({ const Value t76290 = x_40386; ({ const Value t76291[] = {Value((a2_40402 + e_40401)), Value(b_40403)}; invoke(t76290, NM(187), SITE(47184), t76291, uint32_t(2)); }); });
(void)({ const Value t76292 = x_40386; ({ const Value t76293[] = {Value(((a2_40402 + W9_40404) - e_40401)), Value(b_40403)}; invoke(t76292, NM(186), SITE(47185), t76293, uint32_t(2)); }); });
(void)({ const Value t76294 = x_40386; ({ const Value t76295[] = {Value((a2_40402 + W9_40404)), Value((b_40403 + e_40401))}; invoke(t76294, NM(186), SITE(47186), t76295, uint32_t(2)); }); });
(void)({ const Value t76296 = x_40386; ({ const Value t76297[] = {Value((a2_40402 + W9_40404)), Value(((b_40403 + H6_40405) - e_40401))}; invoke(t76296, NM(186), SITE(47187), t76297, uint32_t(2)); }); });
(void)({ const Value t76298 = x_40386; ({ const Value t76299[] = {Value(((a2_40402 + W9_40404) - e_40401)), Value((b_40403 + H6_40405))}; invoke(t76298, NM(186), SITE(47188), t76299, uint32_t(2)); }); });
(void)({ const Value t76300 = x_40386; ({ const Value t76301[] = {Value((a2_40402 + e_40401)), Value((b_40403 + H6_40405))}; invoke(t76300, NM(186), SITE(47189), t76301, uint32_t(2)); }); });
(void)({ const Value t76302 = x_40386; ({ const Value t76303[] = {Value(a2_40402), Value(((b_40403 + H6_40405) - e_40401))}; invoke(t76302, NM(186), SITE(47190), t76303, uint32_t(2)); }); });
(void)({ const Value t76304 = x_40386; ({ const Value t76305[] = {Value(a2_40402), Value((b_40403 + e_40401))}; invoke(t76304, NM(186), SITE(47191), t76305, uint32_t(2)); }); });
(void)({ const Value t76306 = x_40386; invoke(t76306, NM(185), SITE(47192), nullptr, uint32_t(0)); });
(void)({ const Value t76307 = x_40386; invoke(t76307, NM(182), SITE(47193), nullptr, uint32_t(0)); });
(void)({ const Value t76308 = TX(2651); set(x_40386, NM(27), t76308, SITE(47194)); t76308; });
(void)({ const Value t76309 = x_40386; ({ const Value t76310[] = {Value((num(X_40392) - (num(w_40394) * 0.22))), Value((Y_40397 - (num(h4_40395) * 0.24))), Value((num(w_40394) * 0.44)), Value((num(h4_40395) * 0.36))}; invoke(t76309, NM(46), SITE(47195), t76310, uint32_t(4)); }); });
}
}
return undefined;
}
// function 137895
Value w5001(const Call& c) { (void)c;     Value d_40559 = c[0]; 
return listed({add(get(d_40559, NM(78), SITE(47350)), Value(40.0)), Value((num(get(d_40559, NM(76), SITE(47351))) - 40.0))});
}
// traces 139133
Value f5008(Value A3_40638, Value st4_40639, Value s2_40640, Value side7_40641, Value out10_40642) { Globals& G = *now_; 
(void)({ const double t76657 = 0.0; set(out10_40642, NM(55), Value(t76657), SITE(47406)); t76657; });
Value R5_40643 = get(st4_40639, NM(1887), SITE(47407)); Value m3_40644 = ({ Value t76659; t76659 = ({ const Value t76660 = R5_40643; if (t76660.none()) goto L76658; get(t76660, NM(265), SITE(47408)); }); L76658: t76659; });
if ((!truthy(m3_40644) || !truthy(get(m3_40644, NM(1888), SITE(47409))))) {
return out10_40642;
}
Value P15_40645 = get(m3_40644, NM(794), SITE(47410)); Value F7_40646 = ({ const Value t76661[] = {A3_40638, R5_40643}; call(G.feet2_4480, undefined, t76661, uint32_t(2)); }); double pair3_40647 = (truthy(get(R5_40643, NM(764), SITE(47411))) ? 1.0 : 2.0);
{ double i_40648 = 0.0;
for (; ({ double t76663 = i_40648; (t76663 < G.NR_4465); }); (i_40648 = (i_40648 + 1.0))) {
{
if (!truthy(({ Value t76664 = get(m3_40644, NM(561), SITE(47412)); element(t76664, i_40648); }))) {
continue;
}
double j_40649 = ({ double t76665 = i_40648; (t76665 * G.RP_4466); }); double a2_40650 = ({ double t76666 = (num(s2_40640) - num(element(P15_40645, j_40649))); (t76666 - num(get(R5_40643, NM(78), SITE(47413)))); }); double b_40651 = ({ double t76667 = (num(s2_40640) - num(element(P15_40645, (j_40649 + 3.0)))); (t76667 - num(get(R5_40643, NM(78), SITE(47414)))); });
if (((Jmax(a2_40650, b_40651) < 2.2) || (Jmin(a2_40650, b_40651) > 60.0))) {
continue;
}
double k_40652 = ({ double t76671 = ({ Value t76668 = element(P15_40645, (j_40649 + 2.0)); Jmax(num(t76668), num(element(P15_40645, (j_40649 + 5.0)))); }); (t76671 * num(({ const Value t76669 = m3_40644; ({ const Value t76670[] = {Value(i_40648)}; invoke(t76669, NM(12), SITE(47415), t76670, uint32_t(1)); }); }))); });
if ((k_40652 < 0.06)) {
continue;
}
Value half6_40653 = element(F7_40646, (num(element(P15_40645, (j_40649 + 6.0))) * 2.0)); Value h4_40654 = element(F7_40646, ((num(element(P15_40645, (j_40649 + 6.0))) * 2.0) + 1.0));
{ double t_40655 = 0.0;
for (; (t_40655 < pair3_40647); (t_40655 = (t_40655 + 1.0))) {
{
Value g_40656 = ({ double t76673 = (num(get(R5_40643, NM(143), SITE(47416))) - num(side7_40641)); add(Value(t76673), ((pair3_40647 == 1.0) ? Value(0.0) : (truthy(t_40655) ? half6_40653 : Value((-num(half6_40653)))))); });
(void)({ const Value t76674 = out10_40642; ({ const Value t76675[] = {listed({Value(a2_40650), add(element(P15_40645, (j_40649 + 1.0)), g_40656), Value(b_40651), add(element(P15_40645, (j_40649 + 4.0)), g_40656), h4_40654, Value(k_40652)})}; invoke(t76674, NM(2), SITE(47417), t76675, uint32_t(1)); }); });
}
} }
}
} }
return out10_40642;
}
// function 148994
Value w5130(const Call& c) { (void)c;   const Value g_41574 = c.fn->held_()[0];  Value v_41588 = c[0]; Value i_41589 = c[1]; 
return Value((num(element(g_41574, i_41589)) - num(v_41588)));
}
// turned2 156981
double f5156(Value beta_41724, Value gamma_41725, Value angle_41726) { Globals& G = *now_; 
double b_41727 = (num(beta_41724) * G.RAD11_4978); double g_41728 = (num(gamma_41725) * G.RAD11_4978); double x_41729 = (std::cos(b_41727) * std::sin(g_41728)); double y_41730 = (-std::sin(b_41727)); double a2_41731 = (num(angle_41726) * G.RAD11_4978);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_41729 * std::cos(a2_41731)) - (y_41730 * std::sin(a2_41731)))))) / G.RAD11_4978);
}
// mine5 158466
Value f5241(Value x_42089, Box* FAULTS2_41780) { 
return ({ const Value t79676 = listed({TX(2823), TX(2824)}); ({ const Value t79677[] = {get(element(FAULTS2_41780->v, get(x_42089, NM(202), SITE(49730))), NM(1849), SITE(49731))}; invoke(t79676, NM(306), SITE(49732), t79677, uint32_t(1)); }); });
}
Value w5241(const Call& c) { (void)c; Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5241(c[0], FAULTS2_41780)); }
// fall2 159677
Value f5286(Value x_42186, Value k_42187, Value D10_42188) { 
if (equal(k_42187, TX(3029))) {
return undefined;
}
(void)({ Value t79975 = get(x_42186, NM(202), SITE(49998)); ({ const Value t79974 = (truthy(get(get(x_42186, NM(202), SITE(49996)), NM(75), SITE(49997))) ? TX(3030) : TX(3031)); set(t79975, NM(2060), t79974, SITE(49999)); t79974; }); });
(void)({ const Value t79976 = D10_42188; ({ const Value t79977[] = {get(x_42186, NM(78), SITE(50000)), TX(3032), Value((truthy(get(get(x_42186, NM(202), SITE(50001)), NM(75), SITE(50002))) ? 2.0 : 0.0))}; invoke(t79976, NM(581), SITE(50003), t79977, uint32_t(3)); }); });
return undefined;
}
// cheese2 159869
Value f5294(Value s2_42249, Value x_42250, Value D10_42196) { 
Value r_42251 = get(get(x_42250, NM(202), SITE(50091)), NM(64), SITE(50092));
(void)({ const double t80068 = 0.0; set(get(x_42250, NM(202), SITE(50093)), NM(2075), Value(t80068), SITE(50094)); t80068; });
if (equal(r_42251, ({ 0.0; undefined; }))) {
(void)({ const Value t80069 = D10_42196; ({ const Value t80070[] = {s2_42249, TX(3051)}; invoke(t80069, NM(507), SITE(50095), t80070, uint32_t(2)); }); });
} else {
if (less(r_42251, Value(0.0), 1)) {
{
(void)({ const Value t80071 = D10_42196; ({ const Value t80072[] = {s2_42249, TX(3052), TX(3053)}; invoke(t80071, NM(1078), SITE(50096), t80072, uint32_t(3)); }); });
(void)({ const Value t80073 = D10_42196; ({ const Value t80074[] = {s2_42249, TX(3054), TX(2858)}; invoke(t80073, NM(507), SITE(50097), t80074, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t80075 = D10_42196; ({ const Value t80076[] = {s2_42249, Value((-18.0)), TX(2847)}; invoke(t80075, NM(1007), SITE(50098), t80076, uint32_t(3)); }); });
(void)({ const Value t80077 = D10_42196; ({ const Value t80078[] = {s2_42249, TX(3055), TX(2826)}; invoke(t80077, NM(507), SITE(50099), t80078, uint32_t(3)); }); });
}
}
}
return undefined;
}
// scene3 159827
Value f5316(Value s2_42312, Value id_42313, Box* ctx_42198, Value text2_42207, Box* n3_42197, Value D10_42196, Value run9_42199) { Globals& G = *now_; 
Value x_42314 = f5308(s2_42312, n3_42197, D10_42196); Value c2_42315 = element(G.SCENES_5039, id_42313); Value a2_42316 = ({ Value t80209; t80209 = ({ const Value t80210 = c2_42315; const Value t80211 = get(t80210, NM(547), SITE(50253)); if (t80211.none()) goto L80208; ({ const Value t80212[] = {x_42314}; call(t80211, t80210, t80212, uint32_t(1)); }); }); L80208: t80209; });
return ({ Obj* t80213 = object(4); copyInto(t80213, f5315(s2_42312, id_42313, ctx_42198, run9_42199, n3_42197, D10_42196)); t80213->put(NM(2088), ({ const Value t80219 = ({ Value t80215; t80215 = ({ const Value t80216 = c2_42315; const Value t80217 = get(t80216, NM(2088), SITE(50254)); if (t80217.none()) goto L80214; ({ const Value t80218[] = {x_42314}; call(t80217, t80216, t80218, uint32_t(1)); }); }); L80214: t80215; }); truthy(t80219) ? t80219 : Value(object()); })); t80213->put(NM(276), ({ const Value t80220 = c2_42315; ({ const Value t80221[] = {x_42314}; invoke(t80220, NM(276), SITE(50255), t80221, uint32_t(1)); }); })); t80213->put(NM(547), (truthy(a2_42316) ? made(SHAPE(785), {element(a2_42316, 0.0), ({ const Value t80222 = element(a2_42316, 1.0); ({ const Value t80223[] = {Value(function(w5317, "", 1, {}, 2))}; invoke(t80222, NM(16), SITE(50256), t80223, uint32_t(1)); }); })}) : null)); Value{t80213}; });
}
Value w5316(const Call& c) { (void)c; Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_42207 = c.fn->held_()[1]; Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D10_42196 = c.fn->held_()[3]; const Value run9_42199 = c.fn->held_()[4]; return Value(f5316(c[0], c[1], ctx_42198, text2_42207, n3_42197, D10_42196, run9_42199)); }
// dnf 160394
Value f5348(Value x_42437) { 
return ({ const bool t80568 = looseEqual(get(x_42437, NM(2130), SITE(50556)), null); t80568 ? Value(t80568) : get(x_42437, NM(581), SITE(50557)); });
}
// R5 160394
Value f5349(bool win3_42438, Value why_42439, double margin_42440) { Globals& G = *now_; if (missing(margin_42440)) margin_42440 = 0.0; 
return made(SHAPE(801), {Value(win3_42438), why_42439, Value((truthy(margin_42440) ? Jmax(0.001, num(({ const Value t80569[] = {Value(std::fabs(margin_42440))}; call(G.r3_5057, undefined, t80569, uint32_t(1)); }))) : 0.0))});
}
// k 162143
double f5467(Value i_42834, Value e_42830, Value s2_42829) { Globals& G = *now_; 
return ({ Value t81968 = ({ Value t81966 = get(element(G.T4_5075, i_42834), NM(1938), SITE(51792)); element(t81966, get(e_42830, NM(1374), SITE(51793))); }); (num(t81968) * num(({ const Value t81967[] = {s2_42829, e_42830, i_42834, get(e_42830, NM(1374), SITE(51794))}; call(G.flatK_5165, undefined, t81967, uint32_t(4)); }))); });
}
// function 162717
Value w5511(const Call& c) { (void)c;   const Value c2_43044 = c.fn->held_()[0];  Value x_43046 = c[0]; 
return Value(!equal(x_43046, c2_43044));
}
// function 164011
Value w5631(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43415 = c[0]; 
return ({ const Value t84092[] = {p3_43415, Value(2.0)}; call(G.lying_1773, undefined, t84092, uint32_t(2)); });
}
// function 165528
Value w5763(const Call& c) { (void)c;     Value p3_43881 = c[0]; 
Value c2_43882 = TX(4138);
(void)({ const Value t85156 = p3_43881; ({ const Value t85157[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_43882, Value(0.014)}; invoke(t85156, NM(204), SITE(54386), t85157, uint32_t(3)); }); });
(void)({ const Value t85158 = p3_43881; ({ const Value t85159[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_43882, Value(0.012)}; invoke(t85158, NM(204), SITE(54387), t85159, uint32_t(3)); }); });
(void)({ const Value t85160 = p3_43881; ({ const Value t85161[] = {TX(4139), c2_43882, Value(0.0)}; invoke(t85160, NM(248), SITE(54388), t85161, uint32_t(3)); }); });
(void)({ const Value t85162 = p3_43881; ({ const Value t85163[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_43882, Value(0.014)}; invoke(t85162, NM(204), SITE(54389), t85163, uint32_t(3)); }); });
(void)({ const Value t85164 = p3_43881; ({ const Value t85165[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4140), Value(0.0)}; invoke(t85164, NM(247), SITE(54390), t85165, uint32_t(6)); }); });
return undefined;
}
// at 165826
Value w5787(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43954 = num(c.fn->held_()[0]); const Value clear2_43955 = c.fn->held_()[1]; const Value G17_43952 = c.fn->held_()[2]; const Value d_43953 = c.fn->held_()[3]; const Value mx_43957 = c.fn->held_()[4];  Value t_43958 = c[0]; 
Value y_43959 = ({ const Value t85280[] = {Value(y02_43954), clear2_43955, ({ const Value t85281[] = {t_43958, Value(0.25), Value(2.7)}; call(G.S17_5406, undefined, t85281, uint32_t(3)); })}; call(G.mix22_5402, undefined, t85280, uint32_t(3)); }); Value x_43960 = ({ Value t85284 = get(G17_43952, NM(1996), SITE(54475)); add(t85284, Value(({ double t85283 = (num(d_43953) * 1.0); (t85283 * num(({ const Value t85282[] = {t_43958, Value(3.0), Value(4.4)}; call(G.S17_5406, undefined, t85282, uint32_t(3)); }))); }))); }); double pull2_43961 = (truthy(({ const Value t85285[] = {t_43958, Value(0.25), Value(2.7)}; call(G.on4_5407, undefined, t85285, uint32_t(3)); })) ? 1.0 : 0.0); double sw_43962 = (less(t_43958, Value(3.0), 1) ? ({ double t85286 = (0.04 * std::sin(((num(t_43958) - 3.0) * 5.0))); (t85286 * std::exp(((-(num(t_43958) - 3.0)) * 0.7))); }) : 0.0); Value m3_43963 = ({ Value t85287 = listed({listed({Value(0.0), mx_43957, TX(4152)}), listed({Value(2.9), mx_43957, TX(4152)}), listed({Value(4.4), add(mx_43957, Value((num(d_43953) * 0.35))), TX(1086)})}); f5679(t_43958, TX(2957), t85287, made(SHAPE(231), {Value((-num(d_43953)))})); });
if (less(t_43958, Value(2.8), 0)) {
(void)({ const Value t85288[] = {m3_43963, Value((({ double t85289 = (num(get(G17_43952, NM(1996), SITE(54476))) * num(d_43953)); Jmax(t85289, ((num(mx_43957) * num(d_43953)) - 0.55)); }) * num(d_43953))), t_43958}; call(G.haul3_5459, undefined, t85288, uint32_t(3)); });
}
if (truthy(({ const Value t85290[] = {t_43958, Value(2.9), Value(4.4)}; call(G.on4_5407, undefined, t85290, uint32_t(3)); }))) {
{
(void)({ const double t85291 = (-num(d_43953)); set(m3_43963, NM(145), Value(t85291), SITE(54477)); t85291; });
(void)({ const double t85292 = (((-(num(get(m3_43963, NM(7), SITE(54478))) - num(mx_43957))) * num(d_43953)) / 0.42); set(m3_43963, NM(142), Value(t85292), SITE(54479)); t85292; });
(void)({ const double t85293 = 1.0; set(m3_43963, NM(673), Value(t85293), SITE(54480)); t85293; });
(void)({ const Value t85294 = made(SHAPE(119), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_43963, NM(794), t85294, SITE(54481)); t85294; });
}
}
return made(SHAPE(910), {made(SHAPE(911), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_43963}), listed({({ const Value t85295[] = {G17_43952, get(G17_43952, NM(141), SITE(54482)), y_43959, x_43960, get(G17_43952, NM(221), SITE(54483)), t_43958, Value(pull2_43961), made(SHAPE(912), {Value(sw_43962)}), d_43953}; call(G.slung_5458, undefined, t85295, uint32_t(9)); })}), (truthy(pull2_43961) ? listed({({ const Value t85296[] = {add(x_43960, Value((num(d_43953) * 0.1))), Value((({ double t85297 = (num(get(G17_43952, NM(1996), SITE(54484))) * num(d_43953)); Jmax(t85297, ((num(mx_43957) * num(d_43953)) - 0.55)); }) * num(d_43953))), t_43958}; call(G.handchain_5461, undefined, t85296, uint32_t(3)); })}) : Value(array()))});
}
// at 165866
Value w5792(const Call& c) { (void)c;   const Value a2_43997 = c.fn->held_()[0]; const double h4_43996 = num(c.fn->held_()[1]);  Value t_43998 = c[0]; 
Value q2_43999 = ({ const Value t85365 = a2_43997; ({ const Value t85366[] = {t_43998}; invoke(t85365, NM(54), SITE(54507), t85366, uint32_t(1)); }); });
return ({ Obj* t85367 = object(2); copyInto(t85367, q2_43999); t85367->put(NM(1072), ({ Obj* t85368 = object(2); copyInto(t85368, get(q2_43999, NM(1072), SITE(54508))); t85368->put(NM(664), Value(h4_43996)); Value{t85368}; })); Value{t85367}; });
}
// function 168120
Value w5927(const Call& c) { (void)c;   const Value X_44413 = c.fn->held_()[0];  Value p_44421 = c[0]; 
return ({ const Value t86816 = p_44421; ({ const Value t86817[] = {X_44413, Value(0.122), Value(function(w5928, "", 1, {}, 2))}; invoke(t86816, NM(458), SITE(55265), t86817, uint32_t(3)); }); });
}
// function 168257
Value w5968(const Call& c) { Globals& G = *now_; (void)c;   const Value l_44506 = c.fn->held_()[0];  Value p2_44513 = c[0]; 
(void)({ const Value t87107 = p2_44513; ({ const Value t87108[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4462), G.INK14_5542, Value(0.004)}; invoke(t87107, NM(158), SITE(55431), t87108, uint32_t(7)); }); });
(void)({ const Value t87109 = l_44506; ({ const Value t87110[] = {Value(function(w5969, "", 2, {p2_44513}, 2))}; invoke(t87109, NM(21), SITE(55432), t87110, uint32_t(1)); }); });
(void)({ const Value t87111 = p2_44513; ({ const Value t87112[] = {Value(0.095), Value(0.05), Value(0.02), TX(4211), G.INK14_5542, Value(0.004)}; invoke(t87111, NM(143), SITE(55433), t87112, uint32_t(6)); }); });
return undefined;
}
// at 168478
Value w6030(const Call& c) { Globals& G = *now_; (void)c;   const double hit3_44712 = num(c.fn->held_()[0]); const Value d_44716 = c.fn->held_()[1]; const Value P15_44710 = c.fn->held_()[2]; const Value G17_44711 = c.fn->held_()[3];  Value t_44720 = c[0]; 
Value dx_44721 = f6028(t_44720, hit3_44712); double push_44722 = ({ Value t87388 = ({ const Value t87386[] = {t_44720, Value(hit3_44712), Value((hit3_44712 + 0.3))}; call(G.S19_5543, undefined, t87386, uint32_t(3)); }); (num(t87388) * (1.0 - (0.25 * num(({ const Value t87387[] = {t_44720, Value((hit3_44712 + 0.3)), Value((hit3_44712 + 0.8))}; call(G.S19_5543, undefined, t87387, uint32_t(3)); }))))); }); Value M7_44723 = ({ const Value t87391 = listed({({ const Value t87389 = d_44716; ({ const Value t87390[] = {t_44720}; invoke(t87389, NM(54), SITE(55635), t87390, uint32_t(1)); }); })}); ({ const Value t87392[] = {global(NM(531), SITE(55636))}; invoke(t87391, NM(53), SITE(55637), t87392, uint32_t(1)); }); });
if (truthy(element(M7_44723, 0.0))) {
{
if ((({ Value t87393 = get(element(M7_44723, 0.0), NM(142), SITE(55638)); equal(t87393, ({ 0.0; undefined; })); }) && less(t_44720, Value(8.0), 0))) {
(void)({ const Value t87394 = TX(1277); set(element(M7_44723, 0.0), NM(58), t87394, SITE(55639)); t87394; });
(void)({ const Value t87395 = TX(4485); set(element(M7_44723, 0.0), NM(171), t87395, SITE(55640)); t87395; });
}
}
}
Value a2_44724 = ({ Value t87396 = listed({listed({Value(0.0), add(get(P15_44710, NM(327), SITE(55641)), Value(0.5)), TX(70)}), listed({Value(4.4), add(get(P15_44710, NM(327), SITE(55642)), Value(0.5)), TX(70)}), listed({Value(6.6), add(get(P15_44710, NM(160), SITE(55643)), Value(0.9)), TX(1111)}), listed({Value(9.0), add(get(P15_44710, NM(160), SITE(55644)), Value(0.9)), TX(1112)}), listed({Value(10.4), add(get(P15_44710, NM(160), SITE(55645)), Value(0.4)), TX(1111)})}); f5679(t_44720, TX(2694), t87396, made(SHAPE(231), {Value((-1.0))})); }); Value b_44725 = ({ Value t87397 = listed({listed({Value(0.0), add(get(P15_44710, NM(327), SITE(55646)), Value(1.2)), TX(70)}), listed({Value(5.0), add(get(P15_44710, NM(327), SITE(55647)), Value(1.2)), TX(70)}), listed({Value(7.4), add(get(P15_44710, NM(160), SITE(55648)), Value(2.0)), TX(1446)}), listed({Value(10.0), add(get(P15_44710, NM(160), SITE(55649)), Value(2.0)), TX(1112)})}); f5679(t_44720, TX(4486), t87397, made(SHAPE(231), {Value((-1.0))})); }); Value r_44726 = ({ Value t87398 = listed({listed({Value(0.0), Value((num(get(P15_44710, NM(12), SITE(55650))) - 0.6)), TX(70)}), listed({Value(6.2), Value((num(get(P15_44710, NM(12), SITE(55651))) - 0.6)), TX(70)}), listed({Value(7.4), add(get(P15_44710, NM(204), SITE(55652)), Value(0.35)), TX(1086)}), listed({Value(8.9), add(get(P15_44710, NM(204), SITE(55653)), Value(0.35)), TX(1111)}), listed({Value(9.8), add(get(P15_44710, NM(204), SITE(55654)), Value(0.35)), TX(1320)}), listed({Value(10.6), add(get(P15_44710, NM(204), SITE(55655)), Value(0.35)), TX(1086)})}); f5679(t_44720, TX(2848), t87398, made(SHAPE(231), {Value(1.0)})); });
if (less(t_44720, Value(10.2), 1)) {
(void)({ const double t87399 = 1.0; set(r_44726, NM(823), Value(t87399), SITE(55656)); t87399; });
}
if ((({ Value t87400 = get(r_44726, NM(142), SITE(55657)); equal(t87400, ({ 0.0; undefined; })); }) || less(t_44720, Value(6.3), 1))) {
(void)({ const Value t87401 = TX(2848); set(r_44726, NM(122), t87401, SITE(55658)); t87401; });
}
return made(SHAPE(967), {made(SHAPE(968), {dx_44721, Value((num(dx_44721) / 0.33)), Value((num(dx_44721) / 0.33)), Value(0.0), Value(false)}), ({ const Value t87403 = ({ Arr* t87402 = array(4); spread(t87402, M7_44723); t87402->push(a2_44724); t87402->push(b_44725); t87402->push(r_44726); Value{t87402}; }); ({ const Value t87404[] = {Value(function(w6031, "", 1, {P15_44710}, 2))}; invoke(t87403, NM(53), SITE(55659), t87404, uint32_t(1)); }); }), listed({Value(function(w6032, "", 1, {P15_44710, Value(push_44722)}, 2))}), listed({Value(function(w6033, "", 1, {P15_44710, Value(push_44722), t_44720}, 2))}), Value(function(w6036, "fx", 2, {Value(hit3_44712), t_44720, G17_44711, P15_44710}, 2))});
}
// byPlace 179787
Value f6365(Value list5_46077, Value more8_46078) { Globals& G = *now_; 
Value all6_46079 = Value(array()); Value l_46080 = ({ const Value t89951[] = {list5_46077}; call(G.inPlay_4760, undefined, t89951, uint32_t(1)); });
for (Walk t89952(({ Arr* t89953 = array(2); spread(t89953, list5_46077); spread(t89953, more8_46078); Value{t89953}; })); t89952.next();) { Value c2_46081 = t89952.now();
(void)({ const Value t89954 = c2_46081; put(all6_46079, get(c2_46081, NM(141), SITE(57413)), t89954); t89954; });
}
(void)({ Value t89956 = get(global(NM(2374), SITE(57414)), NM(2375), SITE(57415)); ({ const Value t89955 = Value(function(w6366, "", 0, {l_46080}, 2)); put(all6_46079, t89956, t89955); t89955; }); });
(void)({ const Value t89957 = Value(function(w6367, "", 1, {list5_46077}, 2)); set(all6_46079, NM(381), t89957, SITE(57416)); t89957; });
return all6_46079;
}
// send 183202
Value w6448(const Call& c) { Globals& G = *now_; (void)c;     Value k_46382 = c[0]; Value v_46383 = c[1]; 
return ({ const Value t91650 = G.host3_6020; ({ const Value t91651[] = {TX(2804), made(SHAPE(1096), {k_46382, v_46383})}; invoke(t91650, NM(2387), SITE(59340), t91651, uint32_t(2)); }); });
}
// dec 74
Value w6491(const Call& c) { (void)c; Value self = c.self;    Value kind3_46428 = c[0]; Value t91970 = c[1]; if (t91970.undef()) t91970 = Value(0.0); Value d_46429 = t91970; 
return Value(Jmax(0.0, num(add(d_46429, ({ const Value t91971 = element(element(get(self, NM(726), SITE(59697)), kind3_46428), 3.0); truthy(t91971) ? t91971 : Value(0.0); })))));
}
// litres 714
Value w6567(const Call& c) { Globals& G = *now_; (void)c;     Value l_46662 = c[0]; 
Value v_46663 = ({ const Value t92636 = G.U_21; ({ const Value t92637[] = {TX(5062), ({ const Value t92638 = l_46662; truthy(t92638) ? t92638 : Value(0.0); })}; invoke(t92636, NM(329), SITE(60368), t92637, uint32_t(2)); }); });
return ({ const Value t92639 = v_46663; ({ const Value t92640[] = {Value((less(v_46663, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t92639, NM(195), SITE(60369), t92640, uint32_t(1)); }); });
}
// value 873
Value w6591(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46774 = c[0]; Value t_46775 = c[1]; Value calm2_46776 = c[2]; 
const Value t92871 = listOf(c2_46774); Value k_46777 = element(t92871, 0.0); Value name_46778 = element(t92871, 1.0); Value unit3_46779 = element(t92871, 2.0); Value dec_46780 = element(t92871, 3.0); Value top3_46781 = element(t92871, 4.0); Value t92872 = element(t92871, 5.0); if (t92872.undef()) t92872 = Value(0.0); Value warn_46782 = t92872; Value t92873 = element(t92871, 6.0); if (t92873.undef()) t92873 = Value(0.0); Value alarm_46783 = t92873; Value t92874 = element(t92871, 7.0); if (t92874.undef()) t92874 = Value(0.0); Value low__46784 = t92874; Value t92875 = element(t92871, 8.0); if (t92875.undef()) t92875 = Value(1.0); Value mul_46785 = t92875; Value t92876 = element(t92871, 9.0); if (t92876.undef()) t92876 = Value(0.0); Value plus2_46786 = t92876; Value v_46787 = add(Value((num(({ const Value t92877 = element(t_46775, k_46777); !t92877.none() ? t92877 : Value(0.0); })) * num(mul_46785))), plus2_46786); Value q2_46788 = ({ const Value t92878[] = {k_46777, v_46787, warn_46782, alarm_46783}; call(G.worry_111, undefined, t92878, uint32_t(4)); }); Value a2_46789 = ({ const Value t92879[] = {top3_46781, dec_46780}; call(G.fix_32, undefined, t92879, uint32_t(2)); }); Value b_46790 = ({ const Value t92880[] = {low__46784, dec_46780}; call(G.fix_32, undefined, t92880, uint32_t(2)); });
return listed({name_46778, ({ const Value t92881[] = {({ const Value t92882 = calm2_46776; ({ const Value t92883[] = {k_46777, v_46787, Value((num(top3_46781) - num(low__46784))), dec_46780}; invoke(t92882, NM(54), SITE(60524), t92883, uint32_t(4)); }); }), dec_46780}; call(G.fix_32, undefined, t92881, uint32_t(2)); }), unit3_46779, ((equal(k_46777, TX(5148)) && less(element(t_46775, k_46777), Value(0.7), 0)) ? get(G.C_30, NM(24), SITE(60525)) : (equal(q2_46788, get(G.C_30, NM(572), SITE(60527))) ? get(G.C_30, NM(39), SITE(60526)) : q2_46788)), (({ Value t92884 = lengthOf(b_46790, SITE(60528)); less(t92884, lengthOf(a2_46789, SITE(60529)), 1); }) ? b_46790 : a2_46789)});
}
// function 919
Value w6603(const Call& c) { (void)c;     Value c2_46812 = c[0]; 
return listed({element(c2_46812, 0.0), c2_46812});
}
// back 2117
Value w6736(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_47207 = c.fn->held_()[0]; const Value TAU87_47202 = c.fn->held_()[1]; const Value U2_47203 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4]; const Value figured_47222 = c.fn->held_()[5]; const Value LEAN0_47212 = c.fn->held_()[6];  Value p_47574 = c[0]; Value S37_47575 = c[1]; Value D10_47576 = c[2]; 
Value x_47577 = get(p_47574, NM(7), SITE(61915)); Value W9_47578 = TX(5508);
(void)({ const Value t94724 = p_47574; ({ const Value t94725[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5509), TX(541), Value(1.4)}; invoke(t94724, NM(113), SITE(61916), t94725, uint32_t(8)); }); });
(void)({ const Value t94726 = p_47574; ({ const Value t94727[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t94728 = p_47574; ({ const Value t94729[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5510), TX(5511), TX(5512)}; invoke(t94728, NM(618), SITE(61917), t94729, uint32_t(7)); }); }), TX(5513), Value(1.6)}; invoke(t94726, NM(113), SITE(61918), t94727, uint32_t(8)); }); });
(void)({ const Value t94730 = x_47577; invoke(t94730, NM(35), SITE(61919), nullptr, uint32_t(0)); });
(void)({ const Value t94731 = x_47577; invoke(t94731, NM(317), SITE(61920), nullptr, uint32_t(0)); });
if (!truthy(get(p_47574, NM(225), SITE(61921)))) {
{ double i_47579 = 0.0;
for (; (i_47579 < 88.0); (i_47579 = (i_47579 + 1.0))) {
{
double y_47580 = ((-86.0) + (i_47579 * 2.0));
(void)({ const Value t94733 = x_47577; invoke(t94733, NM(180), SITE(61922), nullptr, uint32_t(0)); });
(void)({ const Value t94734 = x_47577; ({ const Value t94735[] = {Value((-180.0)), Value(y_47580)}; invoke(t94734, NM(187), SITE(61923), t94735, uint32_t(2)); }); });
(void)({ const Value t94736 = x_47577; ({ const Value t94737[] = {Value((-70.0)), Value((y_47580 + (std::sin((i_47579 * 1.7)) * 3.0))), Value(50.0), Value((y_47580 - (std::cos((i_47579 * 2.3)) * 3.0))), Value(180.0), Value((y_47580 + (std::sin(i_47579) * 1.5)))}; invoke(t94736, NM(244), SITE(61924), t94737, uint32_t(6)); }); });
(void)({ const double t94738 = 0.8; set(x_47577, NM(183), Value(t94738), SITE(61925)); t94738; });
(void)({ const Value t94739 = (truthy(Jmod(i_47579, 3.0)) ? TX(5514) : TX(5515)); set(x_47577, NM(179), t94739, SITE(61926)); t94739; });
(void)({ const Value t94740 = x_47577; invoke(t94740, NM(184), SITE(61927), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t94741 = x_47577; invoke(t94741, NM(40), SITE(61928), nullptr, uint32_t(0)); });
for (Walk t94742(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t94742.next();) { const Value t94743 = listOf(t94742.now()); Value m3_47581 = element(t94743, 0.0); Value r_47582 = element(t94743, 1.0);
{
double y_47583 = (less(m3_47581, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t94744 = p_47574; ({ const Value t94745[] = {m3_47581, Value(y_47583), r_47582, TX(5263)}; invoke(t94744, NM(262), SITE(61929), t94745, uint32_t(4)); }); });
(void)({ const Value t94746 = p_47574; ({ const Value t94747[] = {m3_47581, Value(y_47583), Value((num(r_47582) - 1.4)), Value(2.6), ({ const Value t94748 = p_47574; ({ const Value t94749[] = {m3_47581, Value(y_47583), r_47582}; invoke(t94748, NM(601), SITE(61930), t94749, uint32_t(3)); }); })}; invoke(t94746, NM(48), SITE(61931), t94747, uint32_t(5)); }); });
(void)({ const Value t94750 = p_47574; ({ const Value t94751[] = {m3_47581, Value(y_47583), Value((num(r_47582) - 4.0)), TX(5516), TX(5263)}; invoke(t94750, NM(838), SITE(61932), t94751, uint32_t(5)); }); });
}
}
(void)({ const Value t94752 = p_47574; ({ const Value t94753[] = {S37_47575, Value(64.0), made(SHAPE(1162), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W9_47578, W9_47578, TX(5265)}), TX(5266)})}; invoke(t94752, NM(2583), SITE(61933), t94753, uint32_t(3)); }); });
(void)({ const Value t94754 = p_47574; ({ const Value t94755[] = {S37_47575, get(S37_47575, NM(24), SITE(61934)), get(S37_47575, NM(251), SITE(61935)), Value(64.6), Value(2.4), TX(5266)}; invoke(t94754, NM(1047), SITE(61936), t94755, uint32_t(6)); }); });
(void)({ const Value t94756 = p_47574; ({ const Value t94757[] = {S37_47575, Value(46.6), Value(10.6), W9_47578, made(SHAPE(1163), {TALL9_47207, TX(5267)})}; invoke(t94756, NM(2584), SITE(61937), t94757, uint32_t(5)); }); });
(void)({ const Value t94758 = p_47574; ({ const Value t94759[] = {add(TX(5517), get(S37_47575, NM(2585), SITE(61938))), Value((-110.0)), Value(57.0), Value(7.0), TX(5269), made(SHAPE(1166), {Value(52.0)})}; invoke(t94758, NM(109), SITE(61939), t94759, uint32_t(6)); }); });
(void)({ const Value t94760 = p_47574; ({ const Value t94761[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5509)}; invoke(t94760, NM(262), SITE(61940), t94761, uint32_t(4)); }); });
(void)({ const Value t94762 = p_47574; ({ const Value t94763[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W9_47578}; invoke(t94762, NM(48), SITE(61941), t94763, uint32_t(5)); }); });
{ double i_47584 = 0.0;
for (; (i_47584 < 60.0); (i_47584 = (i_47584 + 1.0))) {
{
double a2_47585 = ((i_47584 * num(TAU87_47202)) / 60.0); double c2_47586 = std::cos(a2_47585); double s2_47587 = std::sin(a2_47585); bool h4_47588 = (Jmod(i_47584, 5.0) == 0.0);
(void)({ const Value t94765 = p_47574; ({ const Value t94766[] = {W9_47578, Value((h4_47588 ? 1.6 : 0.8)), Value(((-110.0) + (c2_47586 * 32.0))), Value((2.0 + (s2_47587 * 32.0))), Value(((-110.0) + (c2_47586 * (h4_47588 ? 26.5 : 29.0)))), Value((2.0 + (s2_47587 * (h4_47588 ? 26.5 : 29.0))))}; invoke(t94765, NM(49), SITE(61942), t94766, uint32_t(6)); }); });
}
} }
(void)f6692(p_47574, 26.0, 2.0, 60.0, f6681(D10_47576, TOP13_47214, bodyOf3_47204), undefined, figured_47222, LEAN0_47212, U2_47203);
(void)({ const Value t94767 = p_47574; ({ const Value t94768[] = {get(U2_47203, NM(146), SITE(61943)), Value(26.0), Value((-16.0)), Value(7.4), TX(5269)}; invoke(t94767, NM(109), SITE(61944), t94768, uint32_t(5)); }); });
for (Walk t94769(get(self, NM(1191), SITE(61945))); t94769.next();) { const Value t94770 = listOf(t94769.now()); Value X_47589 = element(t94770, 0.0); Value y_47590 = element(t94770, 1.0); Value n3_47591 = element(t94770, 2.0);
{
(void)({ const Value t94771 = p_47574; ({ const Value t94772[] = {X_47589, y_47590, Value(21.5), TX(5263)}; invoke(t94771, NM(262), SITE(61946), t94772, uint32_t(4)); }); });
(void)({ const Value t94773 = p_47574; ({ const Value t94774[] = {X_47589, y_47590, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1164), {Value(4.0), n3_47591, TX(5518), Value(1.6), W9_47578, Value(7.2), Value(0.5), (equal(n3_47591, TX(5227)) ? TX(5266) : null)})}; invoke(t94773, NM(93), SITE(61947), t94774, uint32_t(6)); }); });
}
}
return undefined;
}
// max 2515
Value w6769(const Call& c) { (void)c;      
return Value(10000.0);
}
// max 2831
Value w6794(const Call& c) { (void)c;     Value r_48016 = c[0]; 
return Value((std::ceil(((num(r_48016) * 1.1) / 1000.0)) * 1000.0));
}
// back 2834
Value w6795(const Call& c) { (void)c; Value self = c.self;  const Value U2_47203 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value SANS3_47206 = c.fn->held_()[2];  Value p_48017 = c[0]; Value S37_48018 = c[1]; Value D10_48019 = c[2]; 
Value Y_48020 = TX(5696); Value A3_48021 = TX(5697); Value W9_48022 = TX(2561);
(void)({ const Value t95784 = p_48017; ({ const Value t95785[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t95786 = p_48017; ({ const Value t95787[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5430), TX(5698), TX(5699)}; invoke(t95786, NM(618), SITE(62543), t95787, uint32_t(7)); }); }), TX(5331), Value(1.2)}; invoke(t95784, NM(113), SITE(62544), t95785, uint32_t(8)); }); });
for (Walk t95788(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t95788.next();) { const Value t95789 = listOf(t95788.now()); Value a2_48029 = element(t95789, 0.0); Value b_48030 = element(t95789, 1.0);
(void)({ const Value t95790 = p_48017; ({ const Value t95791[] = {a2_48029, b_48030, Value(3.8), add(a2_48029, b_48030)}; invoke(t95790, NM(2594), SITE(62545), t95791, uint32_t(4)); }); });
}
(void)({ const Value t95792 = p_48017; ({ const Value t95793[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t95794 = p_48017; ({ const Value t95795[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5700), TX(5381)}; invoke(t95794, NM(618), SITE(62546), t95795, uint32_t(6)); }); })}; invoke(t95792, NM(262), SITE(62547), t95793, uint32_t(4)); }); });
(void)({ const Value t95796 = p_48017; ({ const Value t95797[] = {Value(76.0), Value(2.0), Value(91.0), TX(5340)}; invoke(t95796, NM(262), SITE(62548), t95797, uint32_t(4)); }); });
(void)({ const Value t95798 = p_48017; ({ const Value t95799[] = {Value(76.0), Value(2.0), Value(88.0), TX(5255), TX(5627)}; invoke(t95798, NM(838), SITE(62549), t95799, uint32_t(5)); }); });
(void)({ const Value t95800 = p_48017; ({ const Value t95801[] = {S37_48018, get(S37_48018, NM(24), SITE(62550)), get(S37_48018, NM(251), SITE(62551)), Value(84.0), Value(5.0), TX(5701)}; invoke(t95800, NM(1047), SITE(62552), t95801, uint32_t(6)); }); });
(void)({ const Value t95802 = p_48017; ({ const Value t95803[] = {S37_48018, Value(84.0), made(SHAPE(1191), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_48020, Y_48020, TX(5702)}), Value(5.0), TX(5531)})}; invoke(t95802, NM(2583), SITE(62553), t95803, uint32_t(3)); }); });
(void)({ const Value t95804 = p_48017; ({ const Value t95805[] = {S37_48018, Value(60.0), Value(17.0), Y_48020, made(SHAPE(1163), {made(SHAPE(1136), {Value(0.56), Value(0.14), Value(1.0)}), TX(5629)})}; invoke(t95804, NM(2584), SITE(62554), t95805, uint32_t(5)); }); });
(void)({ const Value t95806 = p_48017; ({ const Value t95807[] = {add(TX(5320), get(S37_48018, NM(2585), SITE(62555))), Value(76.0), Value((-26.0)), Value(7.0), TX(5703), made(SHAPE(1166), {Value(54.0)})}; invoke(t95806, NM(109), SITE(62556), t95807, uint32_t(6)); }); });
(void)({ const Value t95808 = p_48017; ({ const Value t95809[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5704), TX(5705), Value(1.0)}; invoke(t95808, NM(299), SITE(62557), t95809, uint32_t(8)); }); });
if (!truthy(get(p_48017, NM(2181), SITE(62558)))) {
(void)({ const Value t95810 = p_48017; ({ const Value t95811[] = {get(U2_47203, NM(146), SITE(62559)), Value(100.0), Value(62.0), Value(6.4), TX(5706), made(SHAPE(144), {Value(5.0)})}; invoke(t95810, NM(109), SITE(62560), t95811, uint32_t(6)); }); });
}
(void)({ const Value t95812 = p_48017; ({ const Value t95813[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t95814 = p_48017; ({ const Value t95815[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5700), TX(5381)}; invoke(t95814, NM(618), SITE(62561), t95815, uint32_t(6)); }); })}; invoke(t95812, NM(262), SITE(62562), t95813, uint32_t(4)); }); });
(void)({ const Value t95816 = p_48017; ({ const Value t95817[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5340)}; invoke(t95816, NM(262), SITE(62563), t95817, uint32_t(4)); }); });
(void)({ const Value t95818 = p_48017; ({ const Value t95819[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5255), TX(5627)}; invoke(t95818, NM(838), SITE(62564), t95819, uint32_t(5)); }); });
{ double k_48031 = 0.0;
for (; (k_48031 <= 20.0); (k_48031 = (k_48031 + 1.0))) {
{
Value w_48032 = ({ const Value t95821[] = {Value(((-60.0) + (12.0 * k_48031)))}; call(clk2_47192, undefined, t95821, uint32_t(1)); }); double c2_48033 = std::cos(num(w_48032)); double s2_48034 = std::sin(num(w_48032)); bool b_48035 = (Jmod(k_48031, 5.0) == 0.0);
(void)({ const Value t95822 = p_48017; ({ const Value t95823[] = {((k_48031 > 13.0) ? TX(5701) : A3_48021), Value((b_48035 ? 2.8 : 1.2)), Value(((-120.0) + (c2_48033 * 49.0))), Value(((-30.0) + (s2_48034 * 49.0))), Value(((-120.0) + (c2_48033 * (b_48035 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_48034 * (b_48035 ? 40.0 : 44.0))))}; invoke(t95822, NM(49), SITE(62565), t95823, uint32_t(6)); }); });
if (b_48035) {
(void)({ const Value t95824 = p_48017; ({ const Value t95825[] = {({ Value t95826 = listed({TX(10), TX(5707), TX(4667), TX(5708), TX(5709)}); element(t95826, (k_48031 / 5.0)); }), Value(((-120.0) + (c2_48033 * 29.0))), Value(((-30.0) + (s2_48034 * 29.0))), Value(11.0), A3_48021, ({ Obj* t95827 = object(2); copyInto(t95827, SANS3_47206); t95827->put(NM(2433), Value(20.0)); Value{t95827}; })}; invoke(t95824, NM(2582), SITE(62566), t95825, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95828 = p_48017; ({ const Value t95829[] = {TX(3106), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5710)}; invoke(t95828, NM(109), SITE(62567), t95829, uint32_t(5)); }); });
for (Walk t95830(listed({listed({Value((-150.0)), Value(5.0), TX(5230)}), listed({Value((-92.0)), Value(5.0), TX(5711)})})); t95830.next();) { const Value t95831 = listOf(t95830.now()); Value x_48036 = element(t95831, 0.0); Value n3_48037 = element(t95831, 1.0); Value l_48038 = element(t95831, 2.0);
{
(void)({ const Value t95832 = p_48017; ({ const Value t95833[] = {x_48036, Value(62.0), Value(27.0), ({ const Value t95834 = p_48017; ({ const Value t95835[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5700), TX(5381)}; invoke(t95834, NM(618), SITE(62568), t95835, uint32_t(6)); }); })}; invoke(t95832, NM(262), SITE(62569), t95833, uint32_t(4)); }); });
(void)({ const Value t95836 = p_48017; ({ const Value t95837[] = {x_48036, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1195), {n3_48037, l_48038, W9_48022, TX(5280), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t95836, NM(93), SITE(62570), t95837, uint32_t(6)); }); });
}
}
(void)({ const Value t95838 = p_48017; ({ const Value t95839[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5704), TX(5705), Value(1.0)}; invoke(t95838, NM(113), SITE(62571), t95839, uint32_t(8)); }); });
(void)f6796(TX(5712), Value((-44.0)), Value((-42.0)), 38.0, p_48017);
for (Walk t95840(get(self, NM(192), SITE(62572))); t95840.next();) { const Value t95841 = listOf(t95840.now()); Value x_48039 = element(t95841, 0.0); Value y_48040 = element(t95841, 1.0); Value s2_48041 = element(t95841, 3.0);
(void)f6796(s2_48041, x_48039, add(y_48040, Value(15.4)), 38.0, p_48017);
}
(void)({ const Value t95842 = p_48017; ({ const Value t95843[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5704), TX(5705), Value(1.0)}; invoke(t95842, NM(113), SITE(62573), t95843, uint32_t(8)); }); });
return undefined;
}
// back 3083
Value w6817(const Call& c) { (void)c; Value self = c.self;  const Value clk2_47192 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1];  Value p_48169 = c[0]; Value S37_48170 = c[1]; Value D10_48171 = c[2]; 
Value Y_48172 = TX(5765); Value st4_48173 = made(SHAPE(1136), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t96185 = p_48169; ({ const Value t96186[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5275), TX(5766), Value(1.4)}; invoke(t96185, NM(113), SITE(62781), t96186, uint32_t(8)); }); });
(void)({ const Value t96187 = p_48169; ({ const Value t96188[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t96189 = p_48169; ({ const Value t96190[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5767), TX(5768), TX(5769)}; invoke(t96189, NM(618), SITE(62782), t96190, uint32_t(7)); }); }), TX(5280), Value(1.6)}; invoke(t96187, NM(113), SITE(62783), t96188, uint32_t(8)); }); });
(void)({ const Value t96191 = p_48169; ({ const Value t96192[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t96193 = p_48169; ({ const Value t96194[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5767), TX(5768), TX(5769)}; invoke(t96193, NM(618), SITE(62784), t96194, uint32_t(7)); }); }), TX(5280), Value(1.6)}; invoke(t96191, NM(113), SITE(62785), t96192, uint32_t(8)); }); });
for (Walk t96195(listed({Value((-1.0)), Value(1.0)})); t96195.next();) { Value k_48177 = t96195.now();
{
(void)({ const Value t96196 = p_48169; ({ const Value t96197[] = {Value((num(k_48177) * 74.0)), Value(8.0), Value(53.0), TX(5732)}; invoke(t96196, NM(262), SITE(62786), t96197, uint32_t(4)); }); });
(void)({ const Value t96198 = p_48169; ({ const Value t96199[] = {Value((num(k_48177) * 74.0)), Value(8.0), Value(51.4), TX(5770), TX(5771)}; invoke(t96198, NM(838), SITE(62787), t96199, uint32_t(5)); }); });
(void)({ const Value t96200 = p_48169; ({ const Value t96201[] = {Value((num(k_48177) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5772)}; invoke(t96200, NM(48), SITE(62788), t96201, uint32_t(5)); }); });
(void)({ const Value t96202 = p_48169; ({ const Value t96203[] = {Value((num(k_48177) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_48172}; invoke(t96202, NM(48), SITE(62789), t96203, uint32_t(5)); }); });
(void)({ const Value t96204 = p_48169; ({ const Value t96205[] = {Value((num(k_48177) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_48172}; invoke(t96204, NM(48), SITE(62790), t96205, uint32_t(5)); }); });
}
}
for (Walk t96206(listed({Value((-1.0)), Value(1.0)})); t96206.next();) { Value k_48178 = t96206.now();
{
(void)({ const Value t96207 = p_48169; ({ const Value t96208[] = {Y_48172, Value(0.8), Value(((num(k_48178) * 74.0) - 27.0)), Value(8.0), Value(((num(k_48178) * 74.0) + 27.0)), Value(8.0)}; invoke(t96207, NM(49), SITE(62791), t96208, uint32_t(6)); }); });
(void)({ const Value t96209 = p_48169; ({ const Value t96210[] = {Y_48172, Value(0.8), Value((num(k_48178) * 74.0)), Value((-19.0)), Value((num(k_48178) * 74.0)), Value(35.0)}; invoke(t96209, NM(49), SITE(62792), t96210, uint32_t(6)); }); });
}
}

{ double i_48187 = 0.0;
for (; (i_48187 <= 36.0); (i_48187 = (i_48187 + 1.0))) {
(void)({ double t96213 = (90.0 + ((270.0 * i_48187) / 36.0)); bool t96214 = ({ double t96212 = (i_48187 * 250.0); less(Value(t96212), get(S37_48170, NM(24), SITE(62793)), 3); }); f6818(74.0, t96213, Value(t96214), (Jmod(i_48187, 12.0) == 0.0), clk2_47192, p_48169, Y_48172); });
} }
{ double i_48188 = 0.0;
for (; (i_48188 <= 9.0); (i_48188 = (i_48188 + 1.0))) {
{
Value g_48189 = ({ const Value t96216[] = {Value((90.0 + (i_48188 * 30.0)))}; call(clk2_47192, undefined, t96216, uint32_t(1)); });
(void)({ const Value t96217 = p_48169; ({ const Value t96218[] = {Value((i_48188 * 10.0)), Value((74.0 + (std::cos(num(g_48189)) * 35.4))), Value((8.0 + (std::sin(num(g_48189)) * 35.4))), Value((truthy(Jmod(i_48188, 3.0)) ? 7.0 : 8.6)), (({ double t96219 = (i_48188 * 1000.0); less(Value(t96219), get(S37_48170, NM(24), SITE(62794)), 3); }) ? TX(5531) : Y_48172), ({ Obj* t96220 = object(2); copyInto(t96220, st4_48173); t96220->put(NM(2433), Value(15.0)); Value{t96220}; })}; invoke(t96217, NM(2582), SITE(62795), t96218, uint32_t(6)); }); });
}
} }
(void)({ const Value t96221 = p_48169; ({ const Value t96222[] = {TX(5773), Value(74.0), Value((-5.0)), Value(5.0), Y_48172, made(SHAPE(1166), {Value(34.0)})}; invoke(t96221, NM(109), SITE(62796), t96222, uint32_t(6)); }); });
Value top3_48175 = f6684(Value(240.0), U2_47203); double n3_48176 = (num(top3_48175) / 5.0);
{ double i_48190 = 0.0;
for (; (i_48190 <= n3_48176); (i_48190 = (i_48190 + 1.0))) {
(void)({ double t96224 = ((-90.0) + ((270.0 * i_48190) / n3_48176)); f6818((-74.0), t96224, Value(0.0), ((Jmod(i_48190, (n3_48176 / 3.0)) < 0.01) || (Jmod((i_48190 * 5.0), 40.0) == 0.0)), clk2_47192, p_48169, Y_48172); });
} }
{ double i_48191 = 0.0;
for (; ({ double t96226 = i_48191; (t96226 <= (num(top3_48175) / 40.0)); }); (i_48191 = (i_48191 + 1.0))) {
{
Value g_48192 = ({ const Value t96227[] = {Value(((-90.0) + (((270.0 * i_48191) * 40.0) / num(top3_48175))))}; call(clk2_47192, undefined, t96227, uint32_t(1)); });
(void)({ const Value t96228 = p_48169; ({ const Value t96229[] = {Value((i_48191 * 40.0)), Value(((-74.0) + (std::cos(num(g_48192)) * 34.6))), Value((8.0 + (std::sin(num(g_48192)) * 34.6))), Value(8.0), Y_48172, ({ Obj* t96230 = object(2); copyInto(t96230, st4_48173); t96230->put(NM(2433), Value(18.0)); Value{t96230}; })}; invoke(t96228, NM(2582), SITE(62797), t96229, uint32_t(6)); }); });
}
} }
(void)({ const Value t96231 = p_48169; ({ const Value t96232[] = {get(U2_47203, NM(146), SITE(62798)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_48172, made(SHAPE(1166), {Value(26.0)})}; invoke(t96231, NM(109), SITE(62799), t96232, uint32_t(6)); }); });
(void)({ const Value t96233 = get(self, NM(1191), SITE(62800)); ({ const Value t96234[] = {Value(function(w6819, "", 2, {p_48169, clk2_47192, Y_48172}, 2))}; invoke(t96233, NM(21), SITE(62801), t96234, uint32_t(1)); }); });
return undefined;
}
// oilt 4236
Value w6878(const Call& c) { (void)c;     Value p_48549 = c[0]; Value x_48550 = c[1]; Value y_48551 = c[2]; Value h4_48552 = c[3]; Value c2_48553 = c[4]; Value w_48554 = c[5]; 
double q2_48555 = (num(h4_48552) / 2.0); double X_48556 = (num(x_48550) - (q2_48555 * 0.5));
(void)({ const Value t97014 = p_48549; ({ const Value t97015[] = {c2_48553, w_48554, Value(X_48556), Value((num(y_48551) - q2_48555)), Value(X_48556), add(y_48551, Value((q2_48555 * 0.4)))}; invoke(t97014, NM(49), SITE(63251), t97015, uint32_t(6)); }); });
(void)({ const Value t97016 = p_48549; ({ const Value t97017[] = {c2_48553, w_48554, Value(X_48556), Value((num(y_48551) - (q2_48555 * 0.8))), Value((X_48556 + (q2_48555 * 0.45))), Value((num(y_48551) - (q2_48555 * 0.8)))}; invoke(t97016, NM(49), SITE(63252), t97017, uint32_t(6)); }); });
(void)({ const Value t97018 = p_48549; ({ const Value t97019[] = {c2_48553, w_48554, Value(X_48556), Value((num(y_48551) - (q2_48555 * 0.3))), Value((X_48556 + (q2_48555 * 0.45))), Value((num(y_48551) - (q2_48555 * 0.3)))}; invoke(t97018, NM(49), SITE(63253), t97019, uint32_t(6)); }); });
(void)({ const Value t97020 = p_48549; ({ const Value t97021[] = {Value(X_48556), add(y_48551, Value((q2_48555 * 0.62))), Value((q2_48555 * 0.34)), c2_48553}; invoke(t97020, NM(262), SITE(63254), t97021, uint32_t(4)); }); });
(void)({ const Value t97022 = p_48549; ({ const Value t97023[] = {c2_48553, w_48554, add(x_48550, Value((q2_48555 * 0.62))), Value((num(y_48551) - (q2_48555 * 0.15))), add(x_48550, Value((q2_48555 * 0.24))), add(y_48551, Value((q2_48555 * 0.5))), add(x_48550, Value((q2_48555 * 0.4))), add(y_48551, Value((q2_48555 * 0.9))), add(x_48550, Value((q2_48555 * 0.84))), add(y_48551, Value((q2_48555 * 0.9))), add(x_48550, Value(q2_48555)), add(y_48551, Value((q2_48555 * 0.5))), add(x_48550, Value((q2_48555 * 0.62))), Value((num(y_48551) - (q2_48555 * 0.15)))}; invoke(t97022, NM(49), SITE(63255), t97023, uint32_t(14)); }); });
return undefined;
}
// has10 4419
double f6895(Value k_48710, Value ch2_48701) { Globals& G = *now_; 
return (truthy(({ Value t97263; t97263 = ({ const Value t97264 = element(G.STAR_135, ch2_48701); if (t97264.none()) goto L97262; ({ const Value t97265[] = {k_48710}; invoke(t97264, NM(306), SITE(63420), t97265, uint32_t(1)); }); }); L97262: t97263; })) ? 1.0 : 0.0);
}
// pos 5126
Value w6987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49154 = c[0]; Value r_49155 = c[1]; 
return listed({({ const Value t98260 = self; ({ const Value t98261[] = {({ const Value t98262[] = {Value((num(r_49155) / num(get(S37_49154, NM(251), SITE(64081)))))}; call(G.clamp2_128, undefined, t98262, uint32_t(1)); })}; invoke(t98260, NM(114), SITE(64082), t98261, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// major 5660
Value w7021(const Call& c) { (void)c;     Value r_49361 = c[0]; 
return Value((less(r_49361, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// function 6930
Value w7152(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value L3_49990 = c.fn->held_()[0]; const Value quiet4_49986 = c.fn->held_()[1]; const Value none2_49988 = c.fn->held_()[2]; const Value D10_49978 = c.fn->held_()[3]; const Value S37_49979 = c.fn->held_()[4];  Value b_50016 = c[0]; 
(void)({ const Value t101061 = self; ({ const Value t101062[] = {b_50016, L3_49990, Value(function(w7153, "", 1, {b_50016, quiet4_49986, none2_49988, D10_49978, S37_49979, self}, 2))}; invoke(t101061, NM(1105), SITE(66091), t101062, uint32_t(3)); }); });
for (Walk t101063(get(L3_49990, NM(2616), SITE(66092))); t101063.next();) { Value q2_50019 = t101063.now();
if (truthy(get(q2_50019, NM(158), SITE(66093)))) {
{
(void)({ const double t101064 = 1.6; set(b_50016, NM(183), Value(t101064), SITE(66094)); t101064; });
(void)({ const Value t101065 = TX(6410); set(b_50016, NM(179), t101065, SITE(66095)); t101065; });
(void)({ const Value t101066 = b_50016; invoke(t101066, NM(180), SITE(66096), nullptr, uint32_t(0)); });
(void)({ const Value t101067 = b_50016; ({ const Value t101068[] = {get(q2_50019, NM(265), SITE(66097)), get(q2_50019, NM(160), SITE(66098)), Value((num(get(q2_50019, NM(158), SITE(66099))) - 0.8)), Value(0.0), Value(G.TAU2_127)}; invoke(t101067, NM(196), SITE(66100), t101068, uint32_t(5)); }); });
(void)({ const Value t101069 = b_50016; invoke(t101069, NM(184), SITE(66101), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 7224
Value w7175(const Call& c) { (void)c;     Value c2_50145 = c[0]; 
return element(c2_50145, 0.0);
}
// function 7409
Value w7208(const Call& c) { Globals& G = *now_; (void)c;   const Value p_50271 = c.fn->held_()[0]; const Value x_50273 = c.fn->held_()[1]; const Value y_50274 = c.fn->held_()[2]; const Value gap3_50278 = c.fn->held_()[3]; const Value dim15_50277 = c.fn->held_()[4]; const Value w_50275 = c.fn->held_()[5]; const Value col_50276 = c.fn->held_()[6];  const Value t101518 = listOf(c[0]); Value k_50279 = element(t101518, 0.0); Value f3_50280 = element(t101518, 1.0); Value hot3_50281 = element(t101518, 2.0); Value i_50282 = c[1]; 
(void)({ const Value t101519 = p_50271; ({ const Value t101520[] = {k_50279, add(x_50273, Value(0.9)), add(y_50274, Value((num(i_50282) * num(gap3_50278)))), Value(1.6), (truthy(hot3_50281) ? TX(6438) : dim15_50277)}; invoke(t101519, NM(1540), SITE(66567), t101520, uint32_t(5)); }); });
(void)({ const Value t101521[] = {p_50271, add(x_50273, Value(2.4)), Value((num(add(y_50274, Value((num(i_50282) * num(gap3_50278))))) - 0.3)), Value((num(w_50275) - 2.4)), Value(0.6), f3_50280, (truthy(hot3_50281) ? TX(6438) : col_50276)}; call(G.bar_206, undefined, t101521, uint32_t(7)); });
return undefined;
}
// on 7706
Value w7232(const Call& c) { Globals& G = *now_; (void)c;     Value p_50383 = c[0]; Value v_50384 = c[1]; Value t_50385 = c[2]; Value c2_50386 = c[3]; Value D10_50387 = c[4]; 

(void)f7233(v_50384, p_50383);
if (truthy(get(D10_50387, NM(125), SITE(66721)))) {
return undefined;
}
double q2_50390 = ({ Value t101708 = get(v_50384, NM(0), SITE(66722)); (num(t101708) / num(get(v_50384, NM(251), SITE(66723)))); }); double R5_50391 = 9.2;
(void)({ const Value t101709 = p_50383; ({ const Value t101710[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6474)}; invoke(t101709, NM(48), SITE(66724), t101710, uint32_t(5)); }); });
(void)({ const Value t101711[] = {p_50383, Value(0.0), Value(0.0), Value((R5_50391 - 0.9)), Value(R5_50391), f7235(({ Value t101712 = get(v_50384, NM(24), SITE(66725)); (num(t101712) / num(get(v_50384, NM(251), SITE(66726)))); })), f7235(1.0), TX(5617)}; call(G.wedge_209, undefined, t101711, uint32_t(8)); });
{ double i_50401 = 0.0;
for (; ({ double t101714 = i_50401; (t101714 <= (num(get(v_50384, NM(251), SITE(66727))) / 500.0)); }); (i_50401 = (i_50401 + 1.0))) {
{
Value g2_50402 = f7235(({ double t101715 = (i_50401 * 500.0); (t101715 / num(get(v_50384, NM(251), SITE(66728)))); })); double C7_50403 = std::cos(num(g2_50402)); double s3_50404 = std::sin(num(g2_50402)); bool b_50405 = (Jmod(i_50401, 2.0) == 0.0);
(void)({ const Value t101716 = p_50383; ({ const Value t101717[] = {(({ double t101718 = (i_50401 * 500.0); less(Value(t101718), get(v_50384, NM(24), SITE(66729)), 3); }) ? TX(6455) : TX(5946)), Value((b_50405 ? 0.32 : 0.18)), Value((C7_50403 * R5_50391)), Value((s3_50404 * R5_50391)), Value((C7_50403 * (R5_50391 - (b_50405 ? 1.3 : 0.9)))), Value((s3_50404 * (R5_50391 - (b_50405 ? 1.3 : 0.9))))}; invoke(t101716, NM(49), SITE(66730), t101717, uint32_t(6)); }); });
if (b_50405) {
(void)({ const Value t101719 = p_50383; ({ const Value t101720[] = {Value((i_50401 / 2.0)), Value((C7_50403 * 6.8)), Value((s3_50404 * 6.8)), Value(1.35), (({ double t101721 = (i_50401 * 500.0); less(Value(t101721), get(v_50384, NM(24), SITE(66731)), 3); }) ? TX(6455) : TX(5946)), G.LEAN_195}; invoke(t101719, NM(2508), SITE(66732), t101720, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101722 = p_50383; ({ const Value t101723[] = {get(v_50384, NM(38), SITE(66733)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t101724 = get(v_50384, NM(0), SITE(66734)); less(t101724, get(v_50384, NM(24), SITE(66735)), 1); }) ? TX(5943) : TX(383)), G.LEAN_195}; invoke(t101722, NM(2508), SITE(66736), t101723, uint32_t(6)); }); });
(void)({ const Value t101725 = p_50383; ({ const Value t101726[] = {get(v_50384, NM(1045), SITE(66737)), Value(0.0), Value(3.2), Value(2.2), TX(383), G.LEAN_195}; invoke(t101725, NM(2508), SITE(66738), t101726, uint32_t(6)); }); });
(void)({ const Value t101727 = p_50383; ({ const Value t101728[] = {get(G.U_21, NM(146), SITE(66739)), Value(0.0), Value(5.7), Value(1.0), TX(1751)}; invoke(t101727, NM(2626), SITE(66740), t101728, uint32_t(5)); }); });
Value g_50392 = f7235(q2_50390); double C6_50393 = std::cos(num(g_50392)); double s2_50394 = std::sin(num(g_50392));
(void)({ const Value t101729 = p_50383; ({ const Value t101730[] = {TX(5391), Value(0.5), Value((C6_50393 * 4.6)), Value((s2_50394 * 4.6)), Value((C6_50393 * 8.9)), Value((s2_50394 * 8.9))}; invoke(t101729, NM(49), SITE(66741), t101730, uint32_t(6)); }); });
return undefined;
}
// half6 7852
Value f7245(Value c2_50431) { 
return (truthy(get(c2_50431, NM(4), SITE(66812))) ? Value((num(get(c2_50431, NM(4), SITE(66810))) / 2.0)) : ({ const Value t101818 = get(c2_50431, NM(158), SITE(66811)); truthy(t101818) ? t101818 : Value(0.0); }));
}
// lanesOf 8938
Value w7403(const Call& c) { (void)c;     Value q2_51063 = c[0]; Value dir_51064 = c[1]; 
return Value(std::floor(num(add((less(dir_51064, Value(0.0), 1) ? get(q2_51063, NM(146), SITE(68344)) : get(q2_51063, NM(265), SITE(68345))), Value(0.02)))));
}
// known 8959
Value w7404(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51065 = c[0]; 
if (truthy(get(land2_51065, NM(2708), SITE(68346)))) {
return undefined;
}
(void)({ const bool t103457 = true; set(land2_51065, NM(2708), Value(t103457), SITE(68347)); t103457; });
for (Walk t103458(({ const Value t103460 = global(NM(51), SITE(68348)); ({ const Value t103461[] = {({ const Value t103463 = ({ Value t103462 = G.TOWNS_280; element(t103462, get(land2_51065, NM(50), SITE(68349))); }); truthy(t103463) ? t103463 : Value(object()); })}; invoke(t103460, NM(52), SITE(68350), t103461, uint32_t(1)); }); })); t103458.next();) { const Value t103459 = listOf(t103458.now()); Value id_51066 = element(t103459, 0.0); Value q2_51067 = element(t103459, 1.0);
{
Value R5_51068 = ({ Value t103465; t103465 = ({ const Value t103466 = get(land2_51065, NM(419), SITE(68351)); if (t103466.none()) goto L103464; element(t103466, id_51066); }); L103464: t103465; });
if (!truthy(R5_51068)) {
continue;
}
(void)({ const Value t103468 = R5_51068; Value t103467 = get(t103468, NM(73), SITE(68352)); if (t103467.none()) { t103467 = get(q2_51067, NM(73), SITE(68354)); set(t103468, NM(73), t103467, SITE(68353)); } t103467; });
if (truthy(({ const Value t103469 = get(q2_51067, NM(2709), SITE(68355)); !truthy(t103469) ? t103469 : Value(!truthy(get(R5_51068, NM(434), SITE(68356)))); }))) {
(void)({ const Value t103471 = R5_51068; Value t103470 = get(t103471, NM(2709), SITE(68357)); if (t103470.none()) { t103470 = get(q2_51067, NM(2709), SITE(68359)); set(t103471, NM(2709), t103470, SITE(68358)); } t103470; });
}
}
}
return undefined;
}
// sightOf 10366
Value w7516(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51671 = c[0]; Value what_51672 = c[1]; 
return ({ const Value t104528 = ({ Value t104526; t104526 = ({ const Value t104527 = element(G.OWN_414, land2_51671); if (t104527.none()) goto L104525; element(t104527, what_51672); }); L104525: t104526; }); truthy(t104528) ? t104528 : element(G.SIGHTS_416, what_51672); });
}
// winter 12093
Value w7604(const Call& c) { Globals& G = *now_; (void)c;     Value doy_52015 = c[0]; 
return ({ const Value t105045[] = {Value(std::cos(({ double t105046 = ((num(doy_52015) - 28.0) / 365.0); (t105046 * G.TAU9_516); }))), Value(0.72), Value(0.93)}; call(G.ease_259, undefined, t105045, uint32_t(3)); });
}
// kindOf 14002
Value w7768(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52944 = c[0]; Value i_52945 = c[1]; 
return (equal(land2_52944, TX(36)) ? ({ const Value t107425[] = {i_52945}; call(G.german_620, undefined, t107425, uint32_t(1)); }) : (equal(land2_52944, TX(146)) ? ({ const Value t107430 = ({ const Value t107426 = G.NEWER_640; ({ const Value t107427[] = {i_52945}; invoke(t107426, NM(1348), SITE(71137), t107427, uint32_t(1)); }); }); truthy(t107430) ? t107430 : (truthy(({ const Value t107428 = G.LARKS_613; ({ const Value t107429[] = {get(i_52945, NM(404), SITE(71138))}; invoke(t107428, NM(58), SITE(71139), t107429, uint32_t(1)); }); })) ? TX(147) : TX(2)); }) : (equal(land2_52944, TX(62)) ? (truthy(({ const bool t107432 = equal(get(i_52945, NM(404), SITE(71142)), TX(6632)); !t107432 ? Value(t107432) : get(i_52945, NM(486), SITE(71143)); })) ? TX(144) : ({ const Value t107431[] = {get(i_52945, NM(404), SITE(71140)), get(i_52945, NM(506), SITE(71141))}; call(G.pumpsOf_336, undefined, t107431, uint32_t(2)); })) : (truthy(({ const bool t107444 = (equal(land2_52944, TX(35)) && equal(get(i_52945, NM(391), SITE(71144)), Value(0.0))); !t107444 ? Value(t107444) : ({ const Value t107443 = ({ const Value t107439 = G.TOWNS2_611; ({ const Value t107440[] = {get(i_52945, NM(404), SITE(71145))}; invoke(t107439, NM(58), SITE(71146), t107440, uint32_t(1)); }); }); truthy(t107443) ? t107443 : ({ const Value t107441 = G.OPEN2_612; ({ const Value t107442[] = {get(i_52945, NM(404), SITE(71147))}; invoke(t107441, NM(58), SITE(71148), t107442, uint32_t(1)); }); }); }); })) ? TX(145) : ({ const Value t107438 = ({ Value t107434; t107434 = ({ const Value t107435 = G.NEWER_640; const Value t107436 = element(t107435, land2_52944); if (t107436.none()) goto L107433; ({ const Value t107437[] = {i_52945}; call(t107436, t107435, t107437, uint32_t(1)); }); }); L107433: t107434; }); truthy(t107438) ? t107438 : TX(2); })))));
}
// shop 14394
Value w7848(const Call& c) { (void)c;     Value K_53251 = c[0]; Value i_53252 = c[1]; Value B13_53253 = c[2]; Value T5_53254 = c[3]; 
Value P15_53255 = get(T5_53254, NM(794), SITE(71658)); const Value t108311 = K_53251; needObject(t108311); Value L3_53256 = get(t108311, NM(192), SITE(71659));
(void)({ const Value t108312 = B13_53253; ({ const Value t108313[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.6), ({ const Value t108314[] = {listed({Value(228.0), Value(228.0), Value(222.0)})}; call(P15_53255, undefined, t108314, uint32_t(1)); })}; invoke(t108312, NM(245), SITE(71660), t108313, uint32_t(5)); }); });
(void)({ const Value t108315 = B13_53253; ({ const Value t108316[] = {Value((-9.2)), Value(3.45), Value(23.4), Value(1.2), ({ const Value t108317 = K_53251; ({ const Value t108318[] = {({ const Value t108319 = K_53251; ({ const Value t108320[] = {({ const Value t108321[] = {get(T5_53254, NM(1011), SITE(71661))}; call(P15_53255, undefined, t108321, uint32_t(1)); }), get(T5_53254, NM(1011), SITE(71662)), Value((0.6 * num(get(L3_53256, NM(224), SITE(71663)))))}; invoke(t108319, NM(264), SITE(71664), t108320, uint32_t(3)); }); })}; invoke(t108317, NM(263), SITE(71665), t108318, uint32_t(1)); }); })}; invoke(t108315, NM(245), SITE(71666), t108316, uint32_t(5)); }); });
(void)({ const Value t108322 = T5_53254; ({ const Value t108323[] = {B13_53253}; invoke(t108322, NM(446), SITE(71667), t108323, uint32_t(1)); }); });
(void)({ const Value t108324 = B13_53253; ({ const Value t108325[] = {TX(134), Value((-5.4)), Value(3.72), Value(0.8), ({ const Value t108326 = K_53251; ({ const Value t108327[] = {(less(get(L3_53256, NM(224), SITE(71668)), Value(0.3), 1) ? listed({Value(255.0), Value(250.0), Value(236.0)}) : ({ const Value t108328[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(P15_53255, undefined, t108328, uint32_t(1)); }))}; invoke(t108326, NM(263), SITE(71669), t108327, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108324, NM(39), SITE(71670), t108325, uint32_t(7)); }); });
return undefined;
}
// villagers 15926
Value w7958(const Call& c) { Globals& G = *now_; (void)c;     Value K_53956 = c[0]; Value q2_53957 = c[1]; Value T5_53958 = c[2]; 
(void)({ const Value t110320 = K_53956; ({ const Value t110321[] = {q2_53957, Value(45.0), Value(1.25), ({ Obj* t110322 = object(3); copyInto(t110322, ({ const Value t110323 = K_53956; ({ const Value t110324[] = {get(q2_53957, NM(141), SITE(73113))}; invoke(t110323, NM(379), SITE(73114), t110324, uint32_t(1)); }); })); t110322->put(NM(104), Value((less(get(K_53956, NM(358), SITE(73116)), Value(0.4), 1) ? 3.0 : (less(({ const Value t110325 = T5_53958; ({ const Value t110326[] = {Value(3.0)}; invoke(t110325, NM(158), SITE(73115), t110326, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t110322->put(NM(105), ({ Value t110327 = G.HATS_693; element(t110327, Jmod(std::fabs(num(get(q2_53957, NM(141), SITE(73117)))), 5.0)); })); Value{t110322}; }), (less(({ const Value t110328 = T5_53958; ({ const Value t110329[] = {Value(4.0)}; invoke(t110328, NM(158), SITE(73118), t110329, uint32_t(1)); }); }), Value(0.3), 0) ? TX(841) : null), (less(({ const Value t110332 = T5_53958; ({ const Value t110333[] = {Value(5.0)}; invoke(t110332, NM(158), SITE(73121), t110333, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t110330 = K_53956; ({ const Value t110331[] = {add(get(q2_53957, NM(141), SITE(73119)), Value(9.0))}; invoke(t110330, NM(379), SITE(73120), t110331, uint32_t(1)); }); }) : null)}; invoke(t110320, NM(1515), SITE(73122), t110321, uint32_t(6)); }); });
if (less(({ const Value t110334 = T5_53958; ({ const Value t110335[] = {Value(6.0)}; invoke(t110334, NM(158), SITE(73123), t110335, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t110336 = K_53956; ({ const Value t110337[] = {add(get(q2_53957, NM(78), SITE(73124)), Value(7.0)), get(q2_53957, NM(139), SITE(73125)), ({ Obj* t110338 = object(3); copyInto(t110338, ({ const Value t110339 = K_53956; ({ const Value t110340[] = {add(get(q2_53957, NM(141), SITE(73126)), Value(4.0))}; invoke(t110339, NM(379), SITE(73127), t110340, uint32_t(1)); }); })); t110338->put(NM(144), TX(70)); t110338->put(NM(145), Value((-1.0))); Value{t110338}; })}; invoke(t110336, NM(157), SITE(73128), t110337, uint32_t(3)); }); });
(void)({ const Value t110341 = K_53956; ({ const Value t110342[] = {add(get(q2_53957, NM(78), SITE(73129)), Value(8.1)), get(q2_53957, NM(139), SITE(73130)), ({ Obj* t110343 = object(3); copyInto(t110343, ({ const Value t110344 = K_53956; ({ const Value t110345[] = {add(get(q2_53957, NM(141), SITE(73131)), Value(5.0))}; invoke(t110344, NM(379), SITE(73132), t110345, uint32_t(1)); }); })); t110343->put(NM(144), TX(68)); t110343->put(NM(145), Value((-1.0))); Value{t110343}; })}; invoke(t110341, NM(157), SITE(73133), t110342, uint32_t(3)); }); });
}
return undefined;
}
// chimney 16516
Value w7984(const Call& c) { (void)c;     Value P15_54138 = c[0]; Value a2_54139 = c[1]; Value h4_54140 = c[2]; Value w_54141 = c[3]; Value t110970 = c[4]; if (t110970.undef()) t110970 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_54142 = t110970; 
(void)({ const Value t110971 = P15_54138; ({ const Value t110972[] = {Value((num(a2_54139) - (num(w_54141) / 2.0))), Value(0.0), w_54141, h4_54140, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_54141) * 0.62))}; invoke(t110971, NM(285), SITE(73619), t110972, uint32_t(6)); }); });
{ double e_54143 = 0.0;
for (; (e_54143 < 3.0); (e_54143 = (e_54143 + 1.0))) {
{
double u_54144 = (0.8 + (e_54143 * 0.072)); double q2_54145 = ((num(w_54141) * (1.0 - (0.38 * u_54144))) / 2.0);
(void)({ const Value t110974 = P15_54138; ({ const Value t110975[] = {Value((num(a2_54139) - q2_54145)), Value((num(h4_54140) * u_54144)), Value((q2_54145 * 2.0)), Value((num(h4_54140) * 0.036)), bands_54142, Value(false)}; invoke(t110974, NM(113), SITE(73620), t110975, uint32_t(6)); }); });
}
} }
(void)({ const Value t110976 = P15_54138; ({ const Value t110977[] = {a2_54139, add(h4_54140, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t110976, NM(287), SITE(73621), t110977, uint32_t(6)); }); });
return undefined;
}
// mesa 17772
Value w8071(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54883 = c[0]; Value X_54884 = c[1]; Value z_54885 = c[2]; 
return ({ const Value t113298[] = {({ Value t113301 = ({ const Value t113299[] = {sd_54883, Value((1660.0 + double(i32((num(z_54885) / 700.0)) | i32(0.0)))), Value((num(X_54884) / ((num(z_54885) * 0.5) + 260.0)))}; call(G.noise_261, undefined, t113299, uint32_t(3)); }); add(t113301, Value((0.12 * num(({ const Value t113300[] = {sd_54883, Value(1661.0), Value((num(X_54884) / ((num(z_54885) * 0.06) + 40.0)))}; call(G.noise_261, undefined, t113300, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_259, undefined, t113298, uint32_t(3)); });
}
// terrace 18007
Value w8091(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55064 = c[0]; Value r_55065 = c[1]; Value s2_55066 = c[2]; 
double n3_55067 = (5.0 + double(i32((num(({ const Value t113674[] = {Value(2.0)}; call(r_55065, undefined, t113674, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_55068 = double(i32((num(({ const Value t113675[] = {Value(3.0)}; call(r_55065, undefined, t113675, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_55069 = 0.0;
for (; (e_55069 < n3_55067); (e_55069 = (e_55069 + 1.0))) {
{
double a2_55070 = ((e_55069 - (n3_55067 / 2.0)) * 8.4); double h4_55071 = (6.0 + (less(({ const Value t113677[] = {Value(4.0)}; call(r_55065, undefined, t113677, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t113678 = P15_55064; ({ const Value t113679[] = {Value(a2_55070), Value((-1.0)), Value(8.0), Value((h4_55071 + 1.0)), Value(3.6), ({ Value t113681 = G.BRICKS_733; element(t113681, Jmod((q2_55068 + (less(({ const Value t113680[] = {s2_55066, Value(e_55069)}; call(G.hash_260, undefined, t113680, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_464, Value(0.3), Value(0.2)}; invoke(t113678, NM(96), SITE(75229), t113679, uint32_t(9)); }); });
(void)({ const Value t113682 = P15_55064; ({ const Value t113683[] = {Value((a2_55070 + 1.0)), Value(1.4), Value(2.0), Value(((h4_55071 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_55066, Value(e_55069))}; invoke(t113682, NM(284), SITE(75230), t113683, uint32_t(9)); }); });
if (truthy(double(i32(e_55069) & i32(1.0)))) {
(void)({ const Value t113684 = P15_55064; ({ const Value t113685[] = {Value((a2_55070 + 5.6)), Value((h4_55071 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t113684, NM(113), SITE(75231), t113685, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// court 18089
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55128 = c[0]; Value r_55129 = c[1]; Value s2_55130 = c[2]; 
{ double e_55131 = 0.0;
for (; (e_55131 < 3.0); (e_55131 = (e_55131 + 1.0))) {
{
double a2_55132 = ((-36.0) + (e_55131 * 24.0)); double f3_55133 = (5.0 + double(i32((num(({ const Value t113802[] = {s2_55130, Value(e_55131)}; call(G.hash_260, undefined, t113802, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t113803 = P15_55128; ({ const Value t113804[] = {Value(a2_55132), Value((-1.0)), Value(23.4), Value(((f3_55133 * 3.5) + 2.0)), ({ Value t113806 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t113806, double(i32((num(({ const Value t113805[] = {s2_55130, Value(e_55131), Value(1.0)}; call(G.hash_260, undefined, t113805, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t113803, NM(113), SITE(75272), t113804, uint32_t(5)); }); });
(void)({ const Value t113807 = P15_55128; ({ const Value t113808[] = {Value((a2_55132 + 1.6)), Value(2.0), Value(7.0), Value(f3_55133), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_55130, Value(e_55131))}; invoke(t113807, NM(284), SITE(75273), t113808, uint32_t(9)); }); });
(void)({ const Value t113809 = P15_55128; ({ const Value t113810[] = {listed({listed({Value((a2_55132 - 0.3)), Value(((f3_55133 * 3.5) + 1.0))}), listed({Value((a2_55132 + 2.0)), Value(((f3_55133 * 3.5) + 4.0))}), listed({Value((a2_55132 + 21.4)), Value(((f3_55133 * 3.5) + 4.0))}), listed({Value((a2_55132 + 23.7)), Value(((f3_55133 * 3.5) + 1.0))})}), ({ const Value t113811 = P15_55128; ({ const Value t113812[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t113811, NM(279), SITE(75274), t113812, uint32_t(1)); }); })}; invoke(t113809, NM(275), SITE(75275), t113810, uint32_t(2)); }); });
}
} }
return undefined;
}
// sure 18137
Value w8114(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55167 = c.fn->held_()[0]; const Value zz_55184 = c.fn->held_()[1]; const Value G17_55185 = c.fn->held_()[2];  Value g_55187 = c[0]; 
return ({ const Value t113945[] = {K_55167, zz_55184, g_55187, G17_55185}; call(G.kindAt_571, undefined, t113945, uint32_t(4)); });
}
// has 18137
Value w8115(const Call& c) { (void)c;   const Value k_55182 = c.fn->held_()[0];  Value R5_55188 = c[0]; 
return element(R5_55188, k_55182);
}
// function 19479
Value w8213(const Call& c) { (void)c;     Value e_55606 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_55606) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_55606)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_55606) * 0.45))), Value(9.5)})});
}
// reedstacks 19490
Value w8214(const Call& c) { Globals& G = *now_; (void)c;     Value K_55609 = c[0]; Value q2_55610 = c[1]; Value T5_55611 = c[2]; 
Value P15_55612 = f139(K_55609, T5_55611, undefined);
{ double e_55613 = 0.0;
for (; (e_55613 < 6.0); (e_55613 = (e_55613 + 1.0))) {
{
double a2_55614 = ((e_55613 - 2.5) * 2.2);
(void)({ const Value t114814 = P15_55612; ({ const Value t114815[] = {listed({listed({Value((a2_55614 - 0.9)), Value(0.0)}), listed({Value((a2_55614 - 0.16)), Value(2.2)}), listed({Value((a2_55614 - 0.3)), Value(2.8)}), listed({Value((a2_55614 + 0.3)), Value(2.8)}), listed({Value((a2_55614 + 0.16)), Value(2.2)}), listed({Value((a2_55614 + 0.9)), Value(0.0)})}), ({ Value t114816 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t114816, double(i32(e_55613) & i32(1.0))); })}; invoke(t114814, NM(275), SITE(75951), t114815, uint32_t(2)); }); });
(void)({ const Value t114817 = P15_55612; ({ const Value t114818[] = {listed({listed({listed({Value((a2_55614 - 0.2)), Value(2.1)}), listed({Value((a2_55614 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_55614 - 0.5)), Value(0.1)}), listed({Value((a2_55614 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_55614 + 0.5)), Value(0.1)}), listed({Value((a2_55614 + 0.1)), Value(2.0)})})}), get(P15_55612, NM(269), SITE(75952)), Value(0.7)}; invoke(t114817, NM(276), SITE(75953), t114818, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t114820 = less(get(K_55609, NM(305), SITE(75954)), Value(0.5), 1); !t114820 ? Value(t114820) : ({ const Value t114819[] = {K_55609}; call(G.out_781, undefined, t114819, uint32_t(1)); }); }))) {
(void)({ const Value t114821[] = {K_55609, q2_55610, Value(8.0), made(SHAPE(1357), {TX(951), Value(3.0), TX(6732), Value((-1.0))})}; call(G.one2_783, undefined, t114821, uint32_t(4)); });
}
return undefined;
}
// borderstone 19886
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value K_55834 = c[0]; Value q2_55835 = c[1]; Value T5_55836 = c[2]; 
Value P15_55837 = f139(K_55834, T5_55836, undefined);
(void)({ const Value t115534 = T5_55836; ({ const Value t115535[] = {get(T5_55836, NM(7), SITE(76429)), get(T5_55836, NM(8), SITE(76430)), Value(0.8)}; invoke(t115534, NM(341), SITE(76431), t115535, uint32_t(3)); }); });
(void)({ const Value t115536 = P15_55837; ({ const Value t115537[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t115536, NM(113), SITE(76432), t115537, uint32_t(5)); }); });
(void)({ const Value t115538 = P15_55837; ({ const Value t115539[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t115538, NM(275), SITE(76433), t115539, uint32_t(2)); }); });
(void)({ const Value t115540 = P15_55837; ({ const Value t115541[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1336), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t115540, NM(284), SITE(76434), t115541, uint32_t(10)); }); });
if (truthy(({ const bool t115545 = less(({ const Value t115542 = T5_55836; ({ const Value t115543[] = {Value(1.0)}; invoke(t115542, NM(158), SITE(76435), t115543, uint32_t(1)); }); }), Value(0.5), 0); !t115545 ? Value(t115545) : ({ const Value t115544[] = {K_55834}; call(G.out_781, undefined, t115544, uint32_t(1)); }); }))) {
(void)({ const Value t115546[] = {K_55834, q2_55835, Value(1.8), made(SHAPE(1362), {Value((-1.0)), TX(1266), Value(2.0), TX(6761)})}; call(G.one2_783, undefined, t115546, uint32_t(4)); });
}
return undefined;
}
// function 19955
Value w8256(const Call& c) { (void)c;   const Value h4_55876 = c.fn->held_()[0];  Value s2_55877 = c[0]; 
Value l_55878 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_55879 = 17.0; Value L3_55880 = Value(array()); Value R5_55881 = Value(array());
{ double i_55882 = 0.0;
for (; (i_55882 <= n3_55879); (i_55882 = (i_55882 + 1.0))) {
{
double y_55883 = (0.2 + ((0.8 * i_55882) / n3_55879)); double w_55884 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_55882) / n3_55879)))), 0.8));
(void)({ const Value t115620 = L3_55880; ({ const Value t115621[] = {listed({Value(((-w_55884) * (0.8 + (0.3 * num(({ const Value t115622[] = {s2_55877, Value(i_55882)}; call(h4_55876, undefined, t115622, uint32_t(2)); })))))), Value((y_55883 - (0.02 * num(({ const Value t115623[] = {s2_55877, Value(i_55882), Value(5.0)}; call(h4_55876, undefined, t115623, uint32_t(3)); })))))})}; invoke(t115620, NM(2), SITE(76451), t115621, uint32_t(1)); }); });
(void)({ const Value t115624 = R5_55881; ({ const Value t115625[] = {listed({Value((w_55884 * (0.8 + (0.3 * num(({ const Value t115626[] = {s2_55877, Value(i_55882), Value(2.0)}; call(h4_55876, undefined, t115626, uint32_t(3)); })))))), Value((y_55883 - (0.03 * num(({ const Value t115627[] = {s2_55877, Value(i_55882), Value(6.0)}; call(h4_55876, undefined, t115627, uint32_t(3)); })))))})}; invoke(t115624, NM(1116), SITE(76452), t115625, uint32_t(1)); }); });
}
} }
return ({ Arr* t115628 = array(5); spread(t115628, l_55878); spread(t115628, L3_55880); spread(t115628, R5_55881); t115628->push(listed({Value(0.01), Value(0.2)})); t115628->push(listed({Value(0.012), Value(0.0)})); Value{t115628}; });
}
// function 26368
Value w8458(const Call& c) { (void)c;     Value t2_56602 = c[0]; 
return ({ const Value t116901 = ({ const Value t116899 = t2_56602; ({ const Value t116900[] = {TX(1)}; invoke(t116899, NM(20), SITE(77050), t116900, uint32_t(1)); }); }); ({ const Value t116902[] = {global(NM(597), SITE(77051))}; invoke(t116901, NM(16), SITE(77052), t116902, uint32_t(1)); }); });
}
// at15 26375
Value f8463(double f3_56614, double o_56615, double r_56616, Value t_56599, Value e_56594, double ux_56597, double uy_56598) { 
return f8461(listed({Value((num(add(element(e_56594, 0.0), Value((ux_56597 * f3_56614)))) - (uy_56598 * o_56615))), add(add(element(e_56594, 1.0), Value((uy_56598 * f3_56614))), Value((ux_56597 * o_56615))), Value(r_56616)}));
}
// constructor 28763
Value w8510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_56738 = c[0]; 
(void)({ const Value t117145 = traffic_56738; set(self, NM(562), t117145, SITE(77166)); t117145; });
(void)({ const Value t117146 = get(get(traffic_56738, NM(562), SITE(77167)), NM(2753), SITE(77168)); set(self, NM(1191), t117146, SITE(77169)); t117146; });
(void)({ const Value t117147 = TX(2); set(self, NM(1311), t117147, SITE(77170)); t117147; });
(void)({ const double t117148 = 0.0; set(self, NM(2181), Value(t117148), SITE(77171)); t117148; });
(void)({ const double t117149 = 0.0; set(self, NM(2090), Value(t117149), SITE(77172)); t117149; });
(void)({ const double t117150 = 0.0; set(self, NM(2266), Value(t117150), SITE(77173)); t117150; });
(void)({ const double t117151 = 0.0; set(self, NM(530), Value(t117151), SITE(77174)); t117151; });
(void)({ const Value t117152 = Value(array()); set(self, NM(2025), t117152, SITE(77175)); t117152; });
(void)({ const Value t117153 = Value(object()); set(self, NM(1888), t117153, SITE(77176)); t117153; });
(void)({ const Value t117156 = ({ const Value t117155 = ({ const Value t117154 = null; set(self, NM(2754), t117154, SITE(77177)); t117154; }); set(self, NM(2755), t117155, SITE(77178)); t117155; }); set(self, NM(2756), t117156, SITE(77179)); t117156; });
return self;
}
// side 28781
Value w8513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56740 = c[0]; 
Value T5_56741 = get(self, NM(562), SITE(77186));
if (({ Value t117162 = get(o_56740, NM(139), SITE(77187)); !equal(t117162, ({ 0.0; undefined; })); })) {
return ({ double t117163 = (num(get(o_56740, NM(139), SITE(77188))) - 30.0); add(Value(t117163), get(T5_56741, NM(272), SITE(77189))); });
}
return Value(({ Value t117169 = ({ double t117166 = (num(({ const Value t117164 = get(T5_56741, NM(4), SITE(77190)); ({ const Value t117165[] = {get(o_56740, NM(78), SITE(77191)), get(o_56740, NM(54), SITE(77192)), get(o_56740, NM(145), SITE(77193))}; invoke(t117164, NM(139), SITE(77194), t117165, uint32_t(3)); }); })) - 30.0); add(Value(t117166), get(T5_56741, NM(272), SITE(77195))); }); (num(t117169) - (less(get(T5_56741, NM(581), SITE(77199)), Value(0.0), 1) ? (3.7 * num(({ const Value t117167 = T5_56741; ({ const Value t117168[] = {get(T5_56741, NM(581), SITE(77196))}; invoke(t117167, NM(511), SITE(77197), t117168, uint32_t(1)); }); }))) : (2.4 * num(get(T5_56741, NM(581), SITE(77198)))))); }));
}
// cop 29310
Value w8544(const Call& c) { (void)c;     Value T5_56856 = c[0]; Value t117490 = c[1]; if (t117490.undef()) t117490 = get(get(T5_56856, NM(2773), SITE(77552)), NM(122), SITE(77553)); Value look7_56857 = t117490; 
return made(SHAPE(1392), {element(element(get(get(T5_56856, NM(2773), SITE(77554)), NM(1431), SITE(77555)), 0.0), 0.0), look7_56857, get(get(T5_56856, NM(2773), SITE(77556)), NM(73), SITE(77557)), Value(true), ({ const Value t117491 = element(made(SHAPE(1393), {TX(6882), TX(6883), TX(598), TX(6884), TX(6884), TX(6885), TX(6884), TX(6885), TX(6886), TX(598), TX(6887), TX(6885)}), look7_56857); truthy(t117491) ? t117491 : TX(6888); })});
}
// jump 31102
Value w8729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57828 = c[0]; Value v_57829 = c[1]; Value N8_57830 = c[2]; Value t_57831 = c[3]; Value me_57832 = c[4]; Value rel_57833 = c[5]; 
Value T5_57834 = get(self, NM(562), SITE(80070));
if (({ Value t119939 = get(o_57828, NM(2847), SITE(80071)); less(t119939, get(T5_57834, NM(154), SITE(80072)), 1); })) {
return undefined;
}
Value soon2_57835 = ({ const Value t119940 = self; invoke(t119940, NM(2675), SITE(80073), nullptr, uint32_t(0)); }); Value nerve_57836 = ({ Value t119944 = ({ Value t119943 = ({ const Value t119941 = self; ({ const Value t119942[] = {o_57828}; invoke(t119941, NM(2845), SITE(80074), t119942, uint32_t(1)); }); }); add(t119943, Value((less(get(o_57828, NM(59), SITE(80075)), Value(7.0), 1) ? G.SOONER_1147 : 0.0))); }); add(t119944, Value((1.9 * num(soon2_57835)))); }); double g_57837 = Jmax(0.0, ({ double t119947 = ({ Value t119945 = get(o_57828, NM(78), SITE(80076)); (num(t119945) - num(get(T5_57834, NM(78), SITE(80077)))); }); (t119947 - (num(({ Value t119946 = get(o_57828, NM(59), SITE(80078)); add(t119946, get(T5_57834, NM(59), SITE(80079))); })) / 2.0)); })); double W9_57838 = Jmin(9.0, num(add(add(t_57831, Value((num(add(({ Value t119948 = get(o_57828, NM(59), SITE(80080)); add(t119948, get(T5_57834, NM(59), SITE(80081))); }), Value(6.0))) / Jmax(2.0, num(rel_57833))))), Value(1.0)))); double lazy_57839 = ((equal(N8_57830, Value(1.0)) && !truthy(({ const Value t119949 = self; ({ const Value t119950[] = {({ Value t119951 = get(T5_57834, NM(78), SITE(80082)); add(t119951, Value((num(v_57829) * 1.5))); })}; invoke(t119949, NM(572), SITE(80083), t119950, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_57833, Value(5.0), 0) && less(t_57831, add(Value(0.8), nerve_57836), 0)) && ({ Value t119952 = get(o_57828, NM(915), SITE(80084)); equal(t119952, ({ 0.0; undefined; })); }))) {
(void)({ const bool t119954 = less(({ const Value t119953 = T5_57834; invoke(t119953, NM(1305), SITE(80085), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_57828, NM(915), Value(t119954), SITE(80086)); t119954; });
}
if (truthy(({ const Value t119961 = ({ const Value t119956 = ({ const bool t119955 = less(rel_57833, Value(5.0), 0); !t119955 ? Value(t119955) : get(o_57828, NM(915), SITE(80087)); }); !truthy(t119956) ? t119956 : Value(less(t_57831, add(Value(0.8), nerve_57836), 0)); }); !truthy(t119961) ? t119961 : Value(less(get(({ const Value t119957 = T5_57834; ({ const Value t119958[] = {o_57828, get(o_57828, NM(54), SITE(80088)), ({ const Value t119960 = self; Value t119959 = get(t119960, NM(158), SITE(80089)); if (!truthy(t119959)) { t119959 = Value(object()); set(t119960, NM(158), t119959, SITE(80090)); } t119959; })}; invoke(t119957, NM(122), SITE(80091), t119958, uint32_t(3)); }); }), NM(387), SITE(80092)), Value(26.0), 1)); }))) {
{
(void)({ const Value t119962 = add(get(T5_57834, NM(154), SITE(80093)), Value(2.4)); set(o_57828, NM(2847), t119962, SITE(80094)); t119962; });
(void)({ const double t119963 = 2.4; set(o_57828, NM(2837), Value(t119963), SITE(80095)); t119963; });
({ const Value t119964 = get(self, NM(1888), SITE(80096)); const Value t119966 = get(t119964, NM(2837), SITE(80097)); const double t119967 = (num(t119966) + 1.0); set(t119964, NM(2837), Value(t119967), SITE(80098)); t119967; });
(void)({ const Value t119968 = self; ({ const Value t119969[] = {o_57828, Value(G.DOUBLE_1062), TX(6900)}; invoke(t119968, NM(2190), SITE(80099), t119969, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_57835, Value(0.0), 1) && less(rel_57833, Value(7.0), 0)) && less(t_57831, add(Value(2.6), nerve_57836), 0)) && less(({ const Value t119970 = get(o_57828, NM(2851), SITE(80100)); truthy(t119970) ? t119970 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_57828, NM(164), SITE(80101)), TX(2048))) && !truthy(get(o_57828, NM(755), SITE(80102)))) && ({ Value t119975 = get(({ const Value t119971 = T5_57834; ({ const Value t119972[] = {o_57828, get(o_57828, NM(54), SITE(80103)), ({ const Value t119974 = self; Value t119973 = get(t119974, NM(158), SITE(80104)); if (!truthy(t119973)) { t119973 = Value(object()); set(t119974, NM(158), t119973, SITE(80105)); } t119973; })}; invoke(t119971, NM(122), SITE(80106), t119972, uint32_t(3)); }); }), NM(387), SITE(80107)); less(t119975, add(Value(22.0), get(o_57828, NM(188), SITE(80108))), 1); }))) {
{
(void)({ const Value t119976 = add(get(T5_57834, NM(154), SITE(80109)), Value(3.0)); set(o_57828, NM(2847), t119976, SITE(80110)); t119976; });
(void)({ const double t119977 = 2.6; set(o_57828, NM(2837), Value(t119977), SITE(80111)); t119977; });
(void)({ const bool t119978 = true; set(o_57828, NM(2852), Value(t119978), SITE(80112)); t119978; });
(void)({ const Value t119980 = add(({ const Value t119979 = get(o_57828, NM(2851), SITE(80113)); truthy(t119979) ? t119979 : Value(0.0); }), Value(1.0)); set(o_57828, NM(2851), t119980, SITE(80114)); t119980; });
return undefined;
}
}
(void)({ const Value t119981 = soon2_57835; set(get(self, NM(766), SITE(80115)), NM(915), t119981, SITE(80116)); t119981; });
Value r_57840 = ({ const Value t119982 = self; ({ const Value t119983[] = {o_57828, t_57831, me_57832, Value(W9_57838)}; invoke(t119982, NM(111), SITE(80117), t119983, uint32_t(4)); }); });
(void)({ const double t119984 = 0.0; set(get(self, NM(766), SITE(80118)), NM(915), Value(t119984), SITE(80119)); t119984; });
if (truthy(r_57840)) {
{
if (((({ Value t119985 = get(r_57840, NM(2833), SITE(80120)); less(t119985, add(nerve_57836, Value(lazy_57839)), 1); }) && (g_57837 > 1.6)) || less(get(r_57840, NM(1001), SITE(80121)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t119986 = add(get(T5_57834, NM(154), SITE(80122)), Value(1.6)); set(o_57828, NM(2847), t119986, SITE(80123)); t119986; });
Value why_57841 = (truthy(get(r_57840, NM(706), SITE(80129))) ? TX(6903) : (truthy(get(r_57840, NM(2834), SITE(80128))) ? TX(2847) : (truthy(({ const Value t119987[] = {get(r_57840, NM(139), SITE(80124)), ({ const Value t119988 = get(T5_57834, NM(4), SITE(80125)); ({ const Value t119989[] = {get(o_57828, NM(78), SITE(80126))}; invoke(t119988, NM(147), SITE(80127), t119989, uint32_t(1)); }); })}; call(G.S__1151, undefined, t119987, uint32_t(2)); })) ? TX(2216) : TX(1282))));
(void)({ const Value t119990 = self; ({ const Value t119991[] = {o_57828, r_57840, t_57831, why_57841, ((less(get(r_57840, NM(2833), SITE(80131)), Value(0.7), 1) && less(soon2_57835, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_57841, TX(1282)) ? (less(({ const Value t119992 = T5_57834; invoke(t119992, NM(1305), SITE(80130), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1060 : G.DOUBLE_1062) : G.LONG2_1061)))}; invoke(t119990, NM(2848), SITE(80132), t119991, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_57831, add(Value(1.35), ({ const Value t119993 = self; ({ const Value t119994[] = {o_57828}; invoke(t119993, NM(2845), SITE(80133), t119994, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t119995 = add(get(T5_57834, NM(154), SITE(80134)), Value(2.4)); set(o_57828, NM(2847), t119995, SITE(80135)); t119995; });
if (((((!truthy(get(T5_57834, NM(1075), SITE(80136))) && less(rel_57833, Value(5.0), 1)) && (std::fabs(({ Value t119998 = get(o_57828, NM(54), SITE(80137)); (num(t119998) - num(({ const Value t119996 = self; ({ const Value t119997[] = {get(self, NM(549), SITE(80138))}; invoke(t119996, NM(8), SITE(80139), t119997, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_57828, NM(54), SITE(80140)), Value(0.5), 0)) && less(get(T5_57834, NM(581), SITE(80141)), Value(0.6), 0))) {
return ({ const Value t119999 = self; ({ const Value t120000[] = {o_57828, rel_57833, Value(g_57837)}; invoke(t119999, NM(1414), SITE(80142), t120000, uint32_t(3)); }); });
}
(void)({ const double t120001 = 2.6; set(o_57828, NM(2837), Value(t120001), SITE(80143)); t120001; });
({ const Value t120002 = get(self, NM(1888), SITE(80144)); const Value t120004 = get(t120002, NM(2837), SITE(80145)); const double t120005 = (num(t120004) + 1.0); set(t120002, NM(2837), Value(t120005), SITE(80146)); t120005; });
(void)({ const Value t120006 = self; ({ const Value t120007[] = {o_57828, Value(G.LONG2_1061), TX(6900)}; invoke(t120006, NM(2190), SITE(80147), t120007, uint32_t(3)); }); });
return undefined;
}
// function 32434
Value w8813(const Call& c) { (void)c;   const Value o_58345 = c.fn->held_()[0]; const Value q2_58348 = c.fn->held_()[1];  Value x_58417 = c[0]; 
if (truthy(({ const Value t122165 = ({ const Value t122163 = ({ const bool t122161 = (equal(x_58417, o_58345) || ({ Value t122160 = get(x_58417, NM(145), SITE(82633)); !equal(t122160, get(o_58345, NM(145), SITE(82634))); })); t122161 ? Value(t122161) : get(x_58417, NM(553), SITE(82635)); }); truthy(t122163) ? t122163 : Value(({ Value t122162 = get(x_58417, NM(188), SITE(82636)); less(t122162, add(get(o_58345, NM(188), SITE(82637)), Value(2.0)), 0); })); }); truthy(t122165) ? t122165 : Value(less((less(get(x_58417, NM(145), SITE(82641)), Value(0.0), 1) ? get(x_58417, NM(54), SITE(82638)) : ({ Value t122164 = get(x_58417, NM(54), SITE(82639)); add(t122164, get(q2_58348, NM(265), SITE(82640))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_58418 = ({ double t122169 = ({ double t122167 = ({ Value t122166 = get(o_58345, NM(78), SITE(82642)); (num(t122166) - num(get(x_58417, NM(78), SITE(82643)))); }); (t122167 * num(get(o_58345, NM(145), SITE(82644)))); }); (t122169 - (num(({ Value t122168 = get(o_58345, NM(59), SITE(82645)); add(t122168, get(x_58417, NM(59), SITE(82646))); })) / 2.0)); });
return Value(((g_58418 > (-1.0)) && ((g_58418 / ({ Value t122170 = get(x_58417, NM(188), SITE(82647)); (num(t122170) - num(get(o_58345, NM(188), SITE(82648)))); })) < 3.2)));
}
// mix5 33047
Value w8830(const Call& c) { (void)c;     Value a2_58552 = c[0]; Value b_58553 = c[1]; Value u_58554 = c[2]; 
return add(a2_58552, Value(((num(b_58553) - num(a2_58552)) * num(u_58554))));
}
// downdog 33229
Value w8929(const Call& c) { (void)c;      
return made(SHAPE(1451), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// much 37314
Value w9028(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59015 = c[0]; 
return Value(({ Value t123305 = element(q2_59015, 1.0); (num(t123305) * (truthy(({ const Value t123303 = G.LAW_1336; ({ const Value t123304[] = {element(q2_59015, 0.0)}; invoke(t123303, NM(58), SITE(83345), t123304, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// spot 37488
Value w9057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_59166 = c[0]; Value side7_59167 = c[1]; Value town2_59168 = c[2]; 
return ({ const Value t123616[] = {({ Value t123618 = get(self, NM(644), SITE(83580)); element(t123618, ({ double t123617 = (less(side7_59167, Value(0.0), 1) ? 1.0 : 0.0); (t123617 + (truthy(town2_59168) ? 2.0 : 0.0)); })); }), n3_59166, Value(function(w9058, "", 0, {town2_59168, side7_59167, n3_59166, self}, 2))}; call(G.keep_1338, undefined, t123616, uint32_t(3)); });
}
// function 39305
Value w9205(const Call& c) { Globals& G = *now_; (void)c;     Value a2_59785 = c[0]; 
return made(SHAPE(1501), {({ const Value t125557[] = {get(a2_59785, NM(78), SITE(84799)), Value((30.0 - num(get(a2_59785, NM(139), SITE(84800))))), Value(0.4), Value(0.4)}; call(G.box3_1360, undefined, t125557, uint32_t(4)); }), Value(true), get(a2_59785, NM(126), SITE(84801))});
}
// function 45950
Value w9433(const Call& c) { (void)c;   const Value R5_60529 = c.fn->held_()[0];   
return Value(less(get(R5_60529, NM(399), SITE(87746)), Value(0.05), 0));
}
// fly 46044
static Sleeper g9442(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_60565 = c[0]; Value up6_60566 = c[1]; Value t129372 = c[2]; if (t129372.undef()) t129372 = Value(object()); Value o_60567 = t129372; 
Value q2_60568 = ({ Value t129373 = G.FOWL_1263; element(t129373, get(self, NM(1087), SITE(87845))); });
if (!truthy(q2_60568)) {
co_return undefined;
}
Value x02_60569 = get(self, NM(7), SITE(87846)); Value u0_60570 = ({ const Value t129374 = get(self, NM(664), SITE(87847)); truthy(t129374) ? t129374 : Value(0.0); }); Value z0_60571 = get(self, NM(139), SITE(87848)); Value z1_60572 = ({ const Value t129375 = get(o_60567, NM(139), SITE(87849)); !t129375.none() ? t129375 : z0_60571; }); bool sits_60573 = (!less(get(self, NM(662), SITE(87850)), Value(0.5), 1) && !truthy(get(o_60567, NM(522), SITE(87851)))); Value d_60574 = ({ const Value t129376[] = {Value((num(x_60565) - num(x02_60569))), Value(((num(up6_60566) - num(u0_60570)) * 0.8))}; call(G.hypot5_1533, undefined, t129376, uint32_t(2)); }); Value v_60575 = ({ const Value t129377 = get(o_60567, NM(1045), SITE(87852)); truthy(t129377) ? t129377 : Value((3.4 + (2.2 * Jpow(num(get(q2_60568, NM(189), SITE(87853))), 0.5)))); }); bool land2_60576 = !equal(get(o_60567, NM(79), SITE(87854)), Value(false)); Value sail2_60577 = ({ const bool t129378 = less(get(q2_60568, NM(189), SITE(87855)), Value(1.1), 1); t129378 ? Value(t129378) : get(q2_60568, NM(977), SITE(87856)); });
(void)({ const bool t129379 = true; set(self, NM(2917), Value(t129379), SITE(87857)); t129379; });
(void)({ const Value t129380 = self; invoke(t129380, NM(553), SITE(87858), nullptr, uint32_t(0)); });
(void)({ const double t129381 = 0.0; set(self, NM(916), Value(t129381), SITE(87859)); t129381; });
if (less(({ const Value t129382[] = {Value((num(x_60565) - num(x02_60569)))}; call(G.abs7_1532, undefined, t129382, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t129383 = (less(x_60565, x02_60569, 0) ? (-1.0) : 1.0); set(self, NM(145), Value(t129383), SITE(87860)); t129383; });
}
(void)({ const Value t129385 = self; Value t129384 = get(t129385, NM(969), SITE(87861)); if (t129384.none()) { t129384 = get(self, NM(50), SITE(87863)); set(t129385, NM(969), t129384, SITE(87862)); } t129384; });
Value flap_60578 = Value(function(w9443, "flap", 1, {q2_60568, self}, 2));
if (sits_60573) {
{ Value t2_60582 = Value(0.0);
for (; less(t2_60582, Value(0.24), 0); ) {
{
(void)(t2_60582 = ({ Value t129387 = t2_60582; add(t129387, (co_await Rest{undefined})); }));
(void)({ const Value t129389 = ({ const Value t129388[] = {Value((num(t2_60582) / 0.2))}; call(G.clamp7_1536, undefined, t129388, uint32_t(1)); }); set(self, NM(795), t129389, SITE(87864)); t129389; });
(void)({ const double t129391 = (0.55 * num(({ const Value t129390[] = {Value((num(t2_60582) / 0.24))}; call(G.clamp7_1536, undefined, t129390, uint32_t(1)); }))); set(self, NM(662), Value(t129391), SITE(87865)); t129391; });
(void)({ const double t129392 = 0.5; set(self, NM(504), Value(t129392), SITE(87866)); t129392; });
(void)({ const double t129393 = 1.2; set(self, NM(969), Value(t129393), SITE(87867)); t129393; });
}
} }
} else {
(void)({ const double t129394 = 1.0; set(self, NM(662), Value(t129394), SITE(87868)); t129394; });
}
double T5_60579 = (((num(d_60574) / num(v_60575)) + (sits_60573 ? 0.45 : 0.0)) + (land2_60576 ? 0.55 : 0.0));
Value t_60580 = Value(0.0);
while (less(t_60580, Value(T5_60579), 0)) {
{
Value dt_60583 = (co_await Rest{undefined});
(void)(t_60580 = ({ const Value t129395[] = {Value(T5_60579), add(t_60580, dt_60583)}; call(G.min8_1530, undefined, t129395, uint32_t(2)); }));
double u_60584 = (num(t_60580) / T5_60579); double s2_60585 = ((sits_60573 && land2_60576) ? ((u_60584 * u_60584) * (3.0 - (2.0 * u_60584))) : (sits_60573 ? Jpow(u_60584, 1.6) : (land2_60576 ? (1.0 - Jpow((1.0 - u_60584), 1.7)) : u_60584))); double rest5_60586 = (T5_60579 - num(t_60580)); Value brake_60587 = (land2_60576 ? ({ const Value t129396[] = {Value(((0.75 - rest5_60586) / 0.55))}; call(G.clamp7_1536, undefined, t129396, uint32_t(1)); }) : Value(0.0)); Value start3_60588 = (sits_60573 ? ({ const Value t129397[] = {Value((1.1 - num(t_60580)))}; call(G.clamp7_1536, undefined, t129397, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t129398 = add(x02_60569, Value(((num(x_60565) - num(x02_60569)) * s2_60585))); set(self, NM(7), t129398, SITE(87869)); t129398; });
(void)({ const Value t129399 = add(z0_60571, Value(((num(z1_60572) - num(z0_60571)) * s2_60585))); set(self, NM(139), t129399, SITE(87870)); t129399; });
double rise_60589 = ((land2_60576 && less(up6_60566, u0_60570, 2)) ? (1.0 - Jpow((1.0 - s2_60585), 1.5)) : (land2_60576 ? Jpow(s2_60585, 0.8) : Jpow(s2_60585, (less(up6_60566, u0_60570, 1) ? 1.15 : 1.0))));
(void)({ const Value t129403 = ({ const Value t129400[] = {Value((land2_60576 ? 0.0 : 0.1)), ({ Value t129402 = add(u0_60570, Value(((num(up6_60566) - num(u0_60570)) * rise_60589))); add(t129402, Value((land2_60576 ? ({ double t129401 = (0.44 * num(brake_60587)); (t129401 * (1.0 - num(brake_60587))); }) : 0.0))); })}; call(G.max8_1531, undefined, t129400, uint32_t(2)); }); set(self, NM(664), t129403, SITE(87871)); t129403; });
(void)({ const Value t129407 = ({ const Value t129404[] = {Value(1.0), ({ Value t129406 = ({ const Value t129405 = get(self, NM(662), SITE(87872)); truthy(t129405) ? t129405 : Value(0.0); }); add(t129406, Value((num(dt_60583) / 0.2))); })}; call(G.min8_1530, undefined, t129404, uint32_t(2)); }); set(self, NM(662), t129407, SITE(87873)); t129407; });
(void)({ const Value t129411 = ({ const Value t129408[] = {Value(0.0), Value(({ Value t129410 = ({ const Value t129409 = get(self, NM(795), SITE(87874)); truthy(t129409) ? t129409 : Value(0.0); }); (num(t129410) - (num(dt_60583) / 0.15)); }))}; call(G.max8_1531, undefined, t129408, uint32_t(2)); }); set(self, NM(795), t129411, SITE(87875)); t129411; });
(void)({ const double t129412 = (less(up6_60566, u0_60570, 1) ? (0.3 + (0.7 * num(start3_60588))) : (num(start3_60588) * 0.6)); set(self, NM(964), Value(t129412), SITE(87876)); t129412; });
(void)({ const double t129414 = ({ double t129413 = (num(brake_60587) * num(brake_60587)); (t129413 * (3.0 - (2.0 * num(brake_60587)))); }); set(self, NM(963), Value(t129414), SITE(87877)); t129414; });
double want_60590 = (less(start3_60588, Value(0.1), 1) ? 1.0 : (less(brake_60587, Value(0.05), 1) ? 0.6 : (less(up6_60566, add(u0_60570, Value(1.0)), 1) ? 0.85 : (truthy(sail2_60577) ? (({ double t129416 = std::sin(num(({ double t129415 = (num(t_60580) * 1.5); add(Value(t129415), get(self, NM(50), SITE(87878))); }))); (t129416 > (less(up6_60566, Value((num(u0_60570) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t129422 = ({ Value t129421 = ({ const Value t129417 = get(self, NM(504), SITE(87879)); !t129417.none() ? t129417 : Value(want_60590); }); add(t129421, Value(({ double t129420 = (want_60590 - num(({ const Value t129418 = get(self, NM(504), SITE(87880)); !t129418.none() ? t129418 : Value(want_60590); }))); (t129420 * num(({ const Value t129419[] = {Value(1.0), Value((num(dt_60583) * 7.0))}; call(G.min8_1530, undefined, t129419, uint32_t(2)); }))); }))); }); set(self, NM(504), t129422, SITE(87881)); t129422; });
(void)({ const Value t129425 = (less(brake_60587, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t129423[] = {Value((num(brake_60587) * 1.6))}; call(G.clamp7_1536, undefined, t129423, uint32_t(1)); }))))) : (sits_60573 ? ({ const Value t129424[] = {Value((num(t_60580) / 0.5))}; call(G.clamp7_1536, undefined, t129424, uint32_t(1)); }) : Value(1.0))); set(self, NM(98), t129425, SITE(87882)); t129425; });
(void)({ const Value t129426[] = {dt_60583}; call(flap_60578, undefined, t129426, uint32_t(1)); });
}
}
if (!land2_60576) {
{
(void)({ const Value t129427 = x_60565; set(self, NM(7), t129427, SITE(87883)); t129427; });
(void)({ const Value t129428 = up6_60566; set(self, NM(664), t129428, SITE(87884)); t129428; });
co_return undefined;
}
}
(void)({ const Value t129429 = up6_60566; set(self, NM(664), t129429, SITE(87885)); t129429; });
(void)({ const double t129430 = 0.0; set(self, NM(98), Value(t129430), SITE(87886)); t129430; });
(void)({ const double t129431 = 0.0; set(self, NM(964), Value(t129431), SITE(87887)); t129431; });
{ Value t2_60591 = Value(0.0);
for (; less(t2_60591, Value(0.62), 0); ) {
{
Value dt_60592 = (co_await Rest{undefined});
(void)(t2_60591 = add(t2_60591, dt_60592));
(void)({ const Value t129435 = ({ const Value t129433[] = {Value(0.0), Value(({ Value t129434 = get(self, NM(963), SITE(87888)); (num(t129434) - (num(dt_60592) / 0.16)); }))}; call(G.max8_1531, undefined, t129433, uint32_t(2)); }); set(self, NM(963), t129435, SITE(87889)); t129435; });
(void)({ const double t129438 = (0.7 * std::sin(({ Value t129437 = G.PI8_1534; (num(t129437) * num(({ const Value t129436[] = {Value((num(t2_60591) / 0.4))}; call(G.clamp7_1536, undefined, t129436, uint32_t(1)); }))); }))); set(self, NM(795), Value(t129438), SITE(87890)); t129438; });
(void)({ const double t129440 = (1.0 - num(({ const Value t129439[] = {Value(((num(t2_60591) - 0.16) / 0.44))}; call(G.clamp7_1536, undefined, t129439, uint32_t(1)); }))); set(self, NM(662), Value(t129440), SITE(87891)); t129440; });
(void)({ const double t129441 = 0.25; set(self, NM(504), Value(t129441), SITE(87892)); t129441; });
(void)({ const double t129442 = 1.4; set(self, NM(969), Value(t129442), SITE(87893)); t129442; });
}
} }
(void)({ const double t129445 = ({ const double t129444 = ({ const double t129443 = 0.0; set(self, NM(963), Value(t129443), SITE(87894)); t129443; }); set(self, NM(795), Value(t129444), SITE(87895)); t129444; }); set(self, NM(662), Value(t129445), SITE(87896)); t129445; });
(void)({ const Value t129446 = ({ 0.0; undefined; }); set(self, NM(98), t129446, SITE(87897)); t129446; });
(void)({ const bool t129447 = false; set(self, NM(2917), Value(t129447), SITE(87898)); t129447; });
co_return undefined;
}
Value w9442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// who 46143
Value w9453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t129482 = c[0]; if (t129482.undef()) t129482 = TX(1008); Value kind3_60600 = t129482; Value t129483 = c[1]; if (t129483.undef()) t129483 = Value(object()); Value o_60601 = t129483; 
Value N8_60602 = get(self, NM(577), SITE(87933)); Value P15_60603 = ({ Obj* t129484 = object(2); copyInto(t129484, G.CLOTH2_1539); copyInto(t129484, get(get(get(get(self, NM(1015), SITE(87934)), NM(4), SITE(87935)), NM(79), SITE(87936)), NM(161), SITE(87937))); Value{t129484}; }); Value L3_60604 = get(N8_60602, NM(79), SITE(87938)); Value q2_60605 = Value(function(w9454, "q2", 1, {self}, 2)); bool warm16_60606 = less(get(N8_60602, NM(135), SITE(87939)), Value(21.0), 1); bool cold3_60607 = less(get(N8_60602, NM(135), SITE(87940)), Value(8.0), 0);
if (equal(kind3_60600, TX(1008))) {
(void)(kind3_60600 = ({ const Value t129485 = self; ({ const Value t129486[] = {TX(996), TX(996), TX(1219), TX(1219), TX(40), TX(995), TX(1042)}; invoke(t129485, NM(1063), SITE(87941), t129486, uint32_t(7)); }); }));
}
Value she_60608 = ({ const Value t129490 = ({ const Value t129489 = ({ const Value t129487 = regex(TX(6992), ""); ({ const Value t129488[] = {kind3_60600}; invoke(t129487, NM(231), SITE(87942), t129488, uint32_t(1)); }); }); !truthy(t129489) ? t129489 : Value(!equal(kind3_60600, TX(1003))); }); !truthy(t129490) ? t129490 : Value(!equal(kind3_60600, TX(1083))); }); Value old3_60609 = ({ const Value t129491 = kind3_60600; ({ const Value t129492[] = {TX(40)}; invoke(t129491, NM(380), SITE(87943), t129492, uint32_t(1)); }); }); bool kid3_60610 = ((equal(kind3_60600, TX(1276)) || equal(kind3_60600, TX(1045))) || equal(kind3_60600, TX(1452)));
Value a2_60611 = made(SHAPE(1518), {({ const Value t129493[] = {(truthy(({ const bool t129498 = kid3_60610; t129498 ? Value(t129498) : ({ const bool t129497 = equal(L3_60604, TX(34)); !t129497 ? Value(t129497) : ({ const Value t129495 = self; ({ const Value t129496[] = {Value(0.5)}; invoke(t129495, NM(254), SITE(87946), t129496, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1540 : ({ const Value t129494 = get(P15_60603, NM(91), SITE(87944)); truthy(t129494) ? t129494 : get(G.CLOTH2_1539, NM(91), SITE(87945)); }))}; call(q2_60605, undefined, t129493, uint32_t(1)); }), ({ const Value t129499[] = {({ const Value t129500 = get(P15_60603, NM(98), SITE(87947)); truthy(t129500) ? t129500 : get(G.CLOTH2_1539, NM(98), SITE(87948)); })}; call(q2_60605, undefined, t129499, uint32_t(1)); }), (truthy(old3_60609) ? ({ const Value t129501 = self; ({ const Value t129502[] = {TX(72), TX(6993), TX(6994)}; invoke(t129501, NM(1063), SITE(87949), t129502, uint32_t(3)); }); }) : ({ const Value t129503[] = {({ const Value t129504 = get(P15_60603, NM(162), SITE(87950)); truthy(t129504) ? t129504 : get(G.CLOTH2_1539, NM(162), SITE(87951)); })}; call(q2_60605, undefined, t129503, uint32_t(1)); })), ({ const Value t129505[] = {({ const Value t129506 = get(P15_60603, NM(90), SITE(87952)); truthy(t129506) ? t129506 : get(G.CLOTH2_1539, NM(90), SITE(87953)); })}; call(q2_60605, undefined, t129505, uint32_t(1)); }), ({ const Value t129507 = self; ({ const Value t129508[] = {TX(73), TX(74), TX(75)}; invoke(t129507, NM(1063), SITE(87954), t129508, uint32_t(3)); }); })});
if ((warm16_60606 && !truthy(old3_60609))) {
{
(void)({ const double t129509 = 1.0; set(a2_60611, NM(101), Value(t129509), SITE(87955)); t129509; });
if (truthy(({ const Value t129510 = self; ({ const Value t129511[] = {Value((equal(L3_60604, TX(34)) ? 0.75 : ((equal(L3_60604, TX(36)) || equal(L3_60604, TX(43))) ? 0.45 : 0.3)))}; invoke(t129510, NM(254), SITE(87956), t129511, uint32_t(1)); }); }))) {
(void)({ const double t129512 = 1.0; set(a2_60611, NM(94), Value(t129512), SITE(87957)); t129512; });
}
}
}
if (cold3_60607) {
{
if (truthy(({ const Value t129513 = self; ({ const Value t129514[] = {Value(0.6)}; invoke(t129513, NM(254), SITE(87958), t129514, uint32_t(1)); }); }))) {
{
(void)({ const double t129515 = 3.0; set(a2_60611, NM(104), Value(t129515), SITE(87959)); t129515; });
(void)({ const Value t129517 = ({ const Value t129516[] = {G.BRIGHT2_1540}; call(q2_60605, undefined, t129516, uint32_t(1)); }); set(a2_60611, NM(105), t129517, SITE(87960)); t129517; });
}
}
(void)({ const double t129518 = 0.25; set(a2_60611, NM(166), Value(t129518), SITE(87961)); t129518; });
}
}
if (truthy(she_60608)) {
{
(void)({ const double t129521 = 1.0; put(a2_60611, ({ const Value t129519 = self; ({ const Value t129520[] = {TX(76), TX(192), TX(78), TX(76)}; invoke(t129519, NM(1063), SITE(87962), t129520, uint32_t(4)); }); }), Value(t129521)); t129521; });
if (truthy(({ const Value t129522 = self; ({ const Value t129523[] = {Value((equal(L3_60604, TX(62)) ? 0.7 : 0.35))}; invoke(t129522, NM(254), SITE(87963), t129523, uint32_t(1)); }); }))) {
{
(void)({ const Value t129526 = ({ const Value t129524 = self; ({ const Value t129525[] = {Value(0.55), Value(1.05)}; invoke(t129524, NM(146), SITE(87964), t129525, uint32_t(2)); }); }); set(a2_60611, NM(95), t129526, SITE(87965)); t129526; });
(void)({ const double t129527 = 0.0; set(a2_60611, NM(94), Value(t129527), SITE(87966)); t129527; });
(void)({ const Value t129530 = ({ const Value t129528[] = {((equal(L3_60604, TX(62)) || warm16_60606) ? G.BRIGHT2_1540 : ({ const Value t129529 = get(P15_60603, NM(98), SITE(87967)); truthy(t129529) ? t129529 : get(G.CLOTH2_1539, NM(98), SITE(87968)); }))}; call(q2_60605, undefined, t129528, uint32_t(1)); }); set(a2_60611, NM(98), t129530, SITE(87969)); t129530; });
}
}
}
} else {
{
if (truthy(({ const Value t129534 = ({ const Value t129533 = ({ const Value t129531 = self; ({ const Value t129532[] = {Value(0.22)}; invoke(t129531, NM(254), SITE(87970), t129532, uint32_t(1)); }); }); !truthy(t129533) ? t129533 : Value(!kid3_60610); }); !truthy(t129534) ? t129534 : Value(!equal(kind3_60600, TX(1042))); }))) {
(void)({ const double t129535 = 1.0; set(a2_60611, NM(165), Value(t129535), SITE(87971)); t129535; });
}
if (truthy(({ const Value t129538 = ({ const Value t129536 = self; ({ const Value t129537[] = {Value((truthy(old3_60609) ? 0.5 : 0.12))}; invoke(t129536, NM(254), SITE(87972), t129537, uint32_t(1)); }); }); !truthy(t129538) ? t129538 : Value(!kid3_60610); }))) {
(void)({ const double t129539 = 1.0; set(a2_60611, NM(822), Value(t129539), SITE(87973)); t129539; });
}
if (truthy(({ const Value t129542 = ({ const Value t129540 = self; ({ const Value t129541[] = {Value(0.18)}; invoke(t129540, NM(254), SITE(87974), t129541, uint32_t(1)); }); }); !truthy(t129542) ? t129542 : Value(!kid3_60610); }))) {
(void)({ const Value t129545 = ({ const Value t129543 = self; ({ const Value t129544[] = {Value(0.4), Value(1.0)}; invoke(t129543, NM(146), SITE(87975), t129544, uint32_t(2)); }); }); set(a2_60611, NM(166), t129545, SITE(87976)); t129545; });
}
}
}
if (kid3_60610) {
(void)({ const Value t129548 = (equal(kind3_60600, TX(1452)) ? Value(0.5) : ({ const Value t129546 = self; ({ const Value t129547[] = {Value(0.6), Value(0.76)}; invoke(t129546, NM(146), SITE(87977), t129547, uint32_t(2)); }); })); set(a2_60611, NM(164), t129548, SITE(87978)); t129548; });
} else {
if (equal(kind3_60600, TX(1042))) {
(void)({ const double t129549 = 0.93; set(a2_60611, NM(164), Value(t129549), SITE(87979)); t129549; });
} else {
(void)({ const double t129553 = ({ double t129552 = (truthy(she_60608) ? 0.94 : 1.0); (t129552 * num(({ const Value t129550 = self; ({ const Value t129551[] = {Value(0.96), Value(1.05)}; invoke(t129550, NM(146), SITE(87980), t129551, uint32_t(2)); }); }))); }); set(a2_60611, NM(164), Value(t129553), SITE(87981)); t129553; });
}
}
if (truthy(old3_60609)) {
{
(void)({ const double t129554 = 0.8; set(a2_60611, NM(1089), Value(t129554), SITE(87982)); t129554; });
if (truthy(({ const Value t129555 = self; ({ const Value t129556[] = {Value(0.35)}; invoke(t129555, NM(254), SITE(87983), t129556, uint32_t(1)); }); }))) {
(void)({ const Value t129557 = TX(6938); set(a2_60611, NM(58), t129557, SITE(87984)); t129557; });
}
}
}
if (truthy(({ const bool t129560 = !truthy(get(a2_60611, NM(104), SITE(87985))); !t129560 ? Value(t129560) : ({ const Value t129558 = self; ({ const Value t129559[] = {Value((warm16_60606 ? 0.3 : 0.14))}; invoke(t129558, NM(254), SITE(87986), t129559, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t129570 = (truthy(({ const bool t129569 = equal(L3_60604, TX(35)); !t129569 ? Value(t129569) : ({ const Value t129567 = self; ({ const Value t129568[] = {Value(0.5)}; invoke(t129567, NM(254), SITE(87989), t129568, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t129566 = equal(L3_60604, TX(79)); !t129566 ? Value(t129566) : ({ const Value t129564 = self; ({ const Value t129565[] = {Value(0.5)}; invoke(t129564, NM(254), SITE(87988), t129565, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t129563 = equal(L3_60604, TX(62)); !t129563 ? Value(t129563) : she_60608; })) ? Value(8.0) : ({ const Value t129561 = self; ({ const Value t129562[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t129561, NM(1063), SITE(87987), t129562, uint32_t(3)); }); })))); set(a2_60611, NM(104), t129570, SITE(87990)); t129570; });
(void)({ const Value t129574 = (equal(get(a2_60611, NM(104), SITE(87993)), Value(6.0)) ? TX(80) : (equal(get(a2_60611, NM(104), SITE(87992)), Value(5.0)) ? ({ const Value t129571 = self; ({ const Value t129572[] = {TX(54), TX(55), TX(56)}; invoke(t129571, NM(1063), SITE(87991), t129572, uint32_t(3)); }); }) : ({ const Value t129573[] = {G.BRIGHT2_1540}; call(q2_60605, undefined, t129573, uint32_t(1)); }))); set(a2_60611, NM(105), t129574, SITE(87994)); t129574; });
}
}
if (truthy(({ const bool t129577 = (less(get(N8_60602, NM(135), SITE(87995)), Value(17.0), 1) && !truthy(get(N8_60602, NM(224), SITE(87996)))); !t129577 ? Value(t129577) : ({ const Value t129575 = self; ({ const Value t129576[] = {Value(((equal(L3_60604, TX(34)) || equal(L3_60604, TX(35))) ? 0.4 : 0.12))}; invoke(t129575, NM(254), SITE(87997), t129576, uint32_t(1)); }); }); }))) {
(void)({ const double t129578 = 1.0; set(a2_60611, NM(823), Value(t129578), SITE(87998)); t129578; });
}
Value W9_60612 = get(get(self, NM(1015), SITE(87999)), NM(156), SITE(88000));
if (truthy(W9_60612)) {
{
Value k_60615 = ({ const Value t129579 = self; invoke(t129579, NM(158), SITE(88001), nullptr, uint32_t(0)); });
(void)({ Value t129580 = Value(function(w9455, "", 1, {k_60615}, 2)); Value t129581 = made(SHAPE(11), {she_60608, Value(kid3_60610), old3_60609, Value(warm16_60606), Value(cold3_60607)}); f27(a2_60611, W9_60612, t129580, t129581, G.BRIGHT2_1540); });
}
}
Value J4_60613 = ({ Value t129602 = made(SHAPE(1519), {made(SHAPE(1520), {TX(1658), Value(4.0), TX(2265), Value(1.0), ({ const Value t129582 = self; ({ const Value t129583[] = {Value(0.0), Value(0.5)}; invoke(t129582, NM(1063), SITE(88002), t129583, uint32_t(2)); }); })}), made(SHAPE(1521), {TX(6995), Value(1.0), TX(6996), (truthy(({ const Value t129584 = self; ({ const Value t129585[] = {Value(0.4)}; invoke(t129584, NM(254), SITE(88003), t129585, uint32_t(1)); }); })) ? TX(1557) : Value(0.0)), Value(1.0)}), made(SHAPE(1522), {TX(89), TX(89), Value(8.0), TX(6997)}), made(SHAPE(1523), {TX(83), TX(83), Value(1.0), TX(6998), Value(1.02)}), made(SHAPE(1524), {({ const Value t129586 = self; ({ const Value t129587[] = {Value(0.5), Value(1.0)}; invoke(t129586, NM(146), SITE(88004), t129587, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t129588 = self; ({ const Value t129589[] = {Value(0.4)}; invoke(t129588, NM(254), SITE(88005), t129589, uint32_t(1)); }); })) ? TX(6999) : Value(0.0)), Value((truthy(({ const Value t129590 = self; ({ const Value t129591[] = {Value(0.6)}; invoke(t129590, NM(254), SITE(88006), t129591, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1525), {TX(892), TX(7000), ({ const Value t129592 = self; ({ const Value t129593[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t129592, NM(1063), SITE(88007), t129593, uint32_t(3)); }); }), ({ const Value t129594 = self; ({ const Value t129595[] = {Value(0.0), Value(0.6)}; invoke(t129594, NM(1063), SITE(88008), t129595, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t129596 = self; ({ const Value t129597[] = {Value(0.3)}; invoke(t129596, NM(254), SITE(88009), t129597, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1526), {TX(2488), TX(2488), TX(1035), Value(0.0), Value(0.0), TX(5277)}), made(SHAPE(1527), {Value(5.0), ({ const Value t129598 = self; ({ const Value t129599[] = {TX(54), TX(55)}; invoke(t129598, NM(1063), SITE(88010), t129599, uint32_t(2)); }); }), TX(93), TX(6977), TX(740), Value(0.0), Value(1.03)}), made(SHAPE(1528), {Value(1.0), TX(1474), TX(7001), Value(0.0), Value(0.0), Value(0.0), ({ const Value t129600 = self; ({ const Value t129601[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t129600, NM(1063), SITE(88011), t129601, uint32_t(3)); }); })})}); element(t129602, kind3_60600); });
return ({ Obj* t129603 = object(5); t129603->put(NM(57), kind3_60600); t129603->put(NM(85), she_60608); copyInto(t129603, a2_60611); copyInto(t129603, J4_60613); copyInto(t129603, o_60601); Value{t129603}; });
}
// follow 46366
Value w9491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60694 = c[0]; Value dt_60695 = c[1]; 
Value o_60696 = get(a2_60694, NM(1098), SITE(88224)); Value L3_60697 = get(self, NM(1015), SITE(88225));
if (truthy(get(o_60696, NM(1070), SITE(88226)))) {
{
(void)({ const bool t129846 = true; set(a2_60694, NM(1070), Value(t129846), SITE(88227)); t129846; });
return undefined;
}
}
(void)({ const Value t129847 = get(o_60696, NM(1093), SITE(88228)); set(a2_60694, NM(1093), t129847, SITE(88229)); t129847; });
(void)({ const Value t129848 = get(o_60696, NM(458), SITE(88230)); set(a2_60694, NM(458), t129848, SITE(88231)); t129848; });
if (truthy(get(o_60696, NM(1093), SITE(88232)))) {
{
(void)({ const Value t129849 = get(o_60696, NM(7), SITE(88233)); set(a2_60694, NM(7), t129849, SITE(88234)); t129849; });
(void)({ const Value t129850 = get(o_60696, NM(139), SITE(88235)); set(a2_60694, NM(139), t129850, SITE(88236)); t129850; });
return undefined;
}
}
if (truthy(get(a2_60694, NM(1067), SITE(88237)))) {
return undefined;
}
if (less(get(a2_60694, NM(2770), SITE(88238)), Value(0.0), 1)) {
{
(void)({ const Value t129851 = a2_60694; const Value t129853 = get(t129851, NM(2770), SITE(88239)); const double t129854 = (num(t129853) - num(dt_60695)); set(t129851, NM(2770), Value(t129854), SITE(88240)); t129854; });
return undefined;
}
}
const Value t129856 = listOf(({ const Value t129855 = f1722(a2_60694); truthy(t129855) ? t129855 : listed({Value(0.3), Value(0.1)}); })); Value w_60698 = element(t129856, 0.0); Value h4_60699 = element(t129856, 1.0); double far7_60700 = ({ double t129861 = Jsign(num(({ const Value t129857 = get(a2_60694, NM(1080), SITE(88241)); truthy(t129857) ? t129857 : Value(1.0); }))); (t129861 * num(({ const Value t129858[] = {({ const Value t129859[] = {({ const Value t129860 = get(a2_60694, NM(1080), SITE(88242)); truthy(t129860) ? t129860 : Value(1.0); })}; call(G.abs7_1532, undefined, t129859, uint32_t(1)); }), add(w_60698, Value(0.32))}; call(G.max8_1531, undefined, t129858, uint32_t(2)); }))); });
Value X_60701 = ({ Value t129862 = get(o_60696, NM(7), SITE(88243)); add(t129862, Value((num((truthy(get(a2_60694, NM(1099), SITE(88246))) ? Value((-num(get(o_60696, NM(145), SITE(88244))))) : get(o_60696, NM(145), SITE(88245)))) * far7_60700))); }); Value Z6_60702 = ({ const Value t129863[] = {({ const Value t129864[] = {Value(9.9), get(o_60696, NM(139), SITE(88247))}; call(G.min8_1530, undefined, t129864, uint32_t(2)); }), Value(((num(get(o_60696, NM(139), SITE(88248))) - 0.24) - num(h4_60699)))}; call(G.max8_1531, undefined, t129863, uint32_t(2)); });

if (truthy(({ const bool t129866 = (!truthy(get(L3_60697, NM(430), SITE(88249))) && !truthy(get(o_60696, NM(458), SITE(88250)))); !t129866 ? Value(t129866) : ({ Value t129865 = X_60701; f9492(t129865, Z6_60702, L3_60697, a2_60694, w_60698, h4_60699); }); }))) {
{
for (Walk t129867(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t129869 = X_60701; (num(t129869) - num(get(o_60696, NM(7), SITE(88251)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t129870 = X_60701; (num(t129870) - num(get(o_60696, NM(7), SITE(88252)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t129867.next();) { const Value t129868 = listOf(t129867.now()); Value u_60710 = element(t129868, 0.0); Value v_60711 = element(t129868, 1.0);
if ((less(add(Z6_60702, v_60711), Value(9.7), 1) && !truthy(({ Value t129871 = add(X_60701, u_60710); f9492(t129871, add(Z6_60702, v_60711), L3_60697, a2_60694, w_60698, h4_60699); })))) {
{
(void)(X_60701 = add(X_60701, u_60710));
(void)(Z6_60702 = add(Z6_60702, v_60711));
break;
}
}
}
}
}
double d_60704 = ({ Value t129872 = X_60701; (num(t129872) - num(get(a2_60694, NM(7), SITE(88253)))); }); double dz_60705 = ({ Value t129873 = Z6_60702; (num(t129873) - num(get(a2_60694, NM(139), SITE(88254)))); }); Value D10_60706 = ({ const Value t129874[] = {Value(d_60704), Value(dz_60705)}; call(G.hypot5_1533, undefined, t129874, uint32_t(2)); });
Value D02_60707 = D10_60706;
if (((less(D10_60706, Value(1.3), 1) && !truthy(get(o_60696, NM(458), SITE(88255)))) && !truthy(get(L3_60697, NM(430), SITE(88256))))) {
{
Value W9_60712 = ({ const Value t129875 = L3_60697; ({ const Value t129876[] = {get(a2_60694, NM(7), SITE(88257)), get(a2_60694, NM(139), SITE(88258)), X_60701, Z6_60702, a2_60694}; invoke(t129875, NM(111), SITE(88259), t129876, uint32_t(5)); }); }); Value q2_60713 = ({ const Value t129881 = ({ const bool t129880 = less(({ const Value t129877[] = {Value(({ Value t129878 = element(element(W9_60712, 0.0), 0.0); (num(t129878) - num(get(a2_60694, NM(7), SITE(88260)))); })), Value(({ Value t129879 = element(element(W9_60712, 0.0), 1.0); (num(t129879) - num(get(a2_60694, NM(139), SITE(88261)))); }))}; call(G.hypot5_1533, undefined, t129877, uint32_t(2)); }), Value(0.15), 0); !t129880 ? Value(t129880) : element(W9_60712, 1.0); }); truthy(t129881) ? t129881 : element(W9_60712, 0.0); });
(void)(d_60704 = ({ Value t129882 = element(q2_60713, 0.0); (num(t129882) - num(get(a2_60694, NM(7), SITE(88262)))); }));
(void)(dz_60705 = ({ Value t129883 = element(q2_60713, 1.0); (num(t129883) - num(get(a2_60694, NM(139), SITE(88263)))); }));
(void)(D10_60706 = ({ const Value t129885 = ({ const Value t129884[] = {Value(d_60704), Value(dz_60705)}; call(G.hypot5_1533, undefined, t129884, uint32_t(2)); }); truthy(t129885) ? t129885 : Value(0.01); }));
}
}
if ((less(D10_60706, Value(0.12), 1) || (({ Value t129886 = get(o_60696, NM(142), SITE(88264)); !equal(t129886, ({ 0.0; undefined; })); }) && less(D10_60706, Value(0.02), 1)))) {
{
Value v_60714 = ({ const Value t129887[] = {Value((num(D02_60707) * 2.2)), Value(0.5), Value((truthy(get(o_60696, NM(362), SITE(88265))) ? 4.4 : 2.0))}; call(G.clamp7_1536, undefined, t129887, uint32_t(3)); }); Value q2_60715 = ({ const Value t129888[] = {D10_60706, Value((num(v_60714) * num(dt_60695)))}; call(G.min8_1530, undefined, t129888, uint32_t(2)); }); Value to2_60716 = (truthy(({ const Value t129898 = ({ const Value t129897 = get(L3_60697, NM(430), SITE(88270)); truthy(t129897) ? t129897 : get(o_60696, NM(458), SITE(88271)); }); truthy(t129898) ? t129898 : Value(less(D02_60707, Value(9.0), 1)); })) ? listed({Value(({ double t129889 = d_60704; (t129889 / num(D10_60706)); })), Value(({ double t129890 = dz_60705; (t129890 / num(D10_60706)); }))}) : ({ const Value t129896 = ({ const Value t129891[] = {L3_60697, a2_60694, ({ Value t129892 = get(a2_60694, NM(7), SITE(88266)); add(t129892, Value(d_60704)); }), ({ Value t129893 = get(a2_60694, NM(139), SITE(88267)); add(t129893, Value(dz_60705)); }), made(SHAPE(67), {v_60714}), made(SHAPE(1517), {Value((less(get(a2_60694, NM(410), SITE(88268)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_6648, undefined, t129891, uint32_t(6)); }); truthy(t129896) ? t129896 : ((less(D02_60707, Value(2.6), 1) && less(get(a2_60694, NM(410), SITE(88269)), Value(9.0), 1)) ? listed({Value(({ double t129894 = d_60704; (t129894 / num(D10_60706)); })), Value(({ double t129895 = dz_60705; (t129895 / num(D10_60706)); }))}) : null); }));
(void)({ const Value t129903 = (truthy(to2_60716) ? ({ const Value t129899[] = {Value(0.0), Value(({ Value t129901 = ({ const Value t129900 = get(a2_60694, NM(410), SITE(88272)); truthy(t129900) ? t129900 : Value(0.0); }); (num(t129901) - (num(dt_60695) * 0.5)); }))}; call(G.max8_1531, undefined, t129899, uint32_t(2)); }) : add(({ const Value t129902 = get(a2_60694, NM(410), SITE(88273)); truthy(t129902) ? t129902 : Value(0.0); }), dt_60695)); set(a2_60694, NM(410), t129903, SITE(88274)); t129903; });
Value x12_60717 = (truthy(to2_60716) ? ({ Value t129905 = get(a2_60694, NM(7), SITE(88275)); add(t129905, Value(({ Value t129904 = element(to2_60716, 0.0); (num(t129904) * num(add(q2_60715, Value(0.1)))); }))); }) : Value(0.0)); Value z1_60718 = (truthy(to2_60716) ? ({ Value t129907 = get(a2_60694, NM(139), SITE(88276)); add(t129907, Value(({ Value t129906 = element(to2_60716, 1.0); (num(t129906) * num(add(q2_60715, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t129923 = ({ const bool t129915 = !truthy(to2_60716); t129915 ? Value(t129915) : ({ const Value t129914 = ({ const Value t129911 = ({ const Value t129908 = get(L3_60697, NM(565), SITE(88277)); !truthy(t129908) ? t129908 : Value(!truthy(get(a2_60694, NM(458), SITE(88278)))); }); !truthy(t129911) ? t129911 : ({ const Value t129909 = L3_60697; ({ const Value t129910[] = {x12_60717, z1_60718}; invoke(t129909, NM(2929), SITE(88279), t129910, uint32_t(2)); }); }); }); !truthy(t129914) ? t129914 : Value(!truthy(({ const Value t129912 = L3_60697; ({ const Value t129913[] = {get(a2_60694, NM(7), SITE(88280)), get(a2_60694, NM(139), SITE(88281))}; invoke(t129912, NM(2929), SITE(88282), t129913, uint32_t(2)); }); }))); }); }); truthy(t129923) ? t129923 : ({ const bool t129922 = (!truthy(get(a2_60694, NM(458), SITE(88283))) && less(D02_60707, Value(5.0), 0)); !t129922 ? Value(t129922) : ({ const Value t129916 = L3_60697; ({ const Value t129917[] = {({ Value t129919 = get(a2_60694, NM(7), SITE(88284)); add(t129919, Value(({ Value t129918 = element(to2_60716, 0.0); (num(t129918) * num(add(q2_60715, Value(0.1)))); }))); }), ({ Value t129921 = get(a2_60694, NM(139), SITE(88285)); add(t129921, Value(({ Value t129920 = element(to2_60716, 1.0); (num(t129920) * num(add(q2_60715, Value(0.1)))); }))); }), get(a2_60694, NM(7), SITE(88286)), get(a2_60694, NM(139), SITE(88287))}; invoke(t129916, NM(1082), SITE(88288), t129917, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t129924 = a2_60694; invoke(t129924, NM(553), SITE(88289), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t129925 = a2_60694; const Value t129927 = get(t129925, NM(7), SITE(88290)); const Value t129928 = add(t129927, Value((num(element(to2_60716, 0.0)) * num(q2_60715)))); set(t129925, NM(7), t129928, SITE(88291)); t129928; });
(void)({ const Value t129929 = a2_60694; const Value t129931 = get(t129929, NM(139), SITE(88292)); const Value t129932 = add(t129931, Value((num(element(to2_60716, 1.0)) * num(q2_60715)))); set(t129929, NM(139), t129932, SITE(88293)); t129932; });
if ((less(({ const Value t129933[] = {Value(d_60704)}; call(G.abs7_1532, undefined, t129933, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t129934[] = {element(to2_60716, 0.0)}; call(G.abs7_1532, undefined, t129934, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t129935 = (less(element(to2_60716, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_60694, NM(145), Value(t129935), SITE(88294)); t129935; });
}
(void)({ const Value t129936 = listed({Value((num(element(to2_60716, 0.0)) * num(v_60714))), Value((num(element(to2_60716, 1.0)) * num(v_60714)))}); set(a2_60694, NM(1125), t129936, SITE(88295)); t129936; });
(void)({ const Value t129937 = a2_60694; ({ const Value t129938[] = {q2_60715, v_60714}; invoke(t129937, NM(1785), SITE(88296), t129938, uint32_t(2)); }); });
(void)({ const double t129939 = 0.0; set(a2_60694, NM(916), Value(t129939), SITE(88297)); t129939; });
}
} else {
{
(void)({ const Value t129940 = a2_60694; invoke(t129940, NM(553), SITE(88298), nullptr, uint32_t(0)); });
if (({ Value t129941 = get(o_60696, NM(142), SITE(88299)); !equal(t129941, ({ 0.0; undefined; })); })) {
(void)({ const Value t129942 = get(o_60696, NM(145), SITE(88300)); set(a2_60694, NM(145), t129942, SITE(88301)); t129942; });
}
}
}
return undefined;
}
// Y 46940
double f9592(Value v_61042, Value y_61034, Value m3_61035) { 
return (num(y_61034) - (num(v_61042) * num(m3_61035)));
}
Value w9592(const Call& c) { (void)c; const Value y_61034 = c.fn->held_()[0]; const Value m3_61035 = c.fn->held_()[1]; return Value(f9592(c[0], y_61034, m3_61035)); }
// stone 47004
Value w9601(const Call& c) { Globals& G = *now_; (void)c;     Value K_61076 = c[0]; Value a2_61077 = c[1]; Value x_61078 = c[2]; Value y_61079 = c[3]; Value m3_61080 = c[4]; Value t_61081 = c[5]; Value line9_61082 = c[6]; 
Value P15_61083 = ({ const Value t130885[] = {K_61076, a2_61077, x_61078, y_61079, m3_61080, line9_61082}; call(G.pen2_1554, undefined, t130885, uint32_t(6)); }); Value k_61084 = ({ const Value t130886 = get(a2_61077, NM(198), SITE(89204)); truthy(t130886) ? t130886 : Value(1.0); });
if (truthy(get(a2_61077, NM(225), SITE(89205)))) {
{
Value g_61085 = ({ const Value t130887 = get(K_61076, NM(160), SITE(89206)); ({ const Value t130888[] = {x_61078, Value((num(y_61079) - (0.08 * num(m3_61080)))), Value(0.0), x_61078, Value((num(y_61079) - (0.08 * num(m3_61080)))), Value((0.9 * num(m3_61080)))}; invoke(t130887, NM(44), SITE(89207), t130888, uint32_t(6)); }); });
(void)({ const Value t130889 = g_61085; ({ const Value t130890[] = {Value(0.0), TX(7016)}; invoke(t130889, NM(45), SITE(89208), t130890, uint32_t(2)); }); });
(void)({ const Value t130891 = g_61085; ({ const Value t130892[] = {Value(1.0), TX(7017)}; invoke(t130891, NM(45), SITE(89209), t130892, uint32_t(2)); }); });
(void)({ const Value t130893 = g_61085; set(get(K_61076, NM(160), SITE(89210)), NM(27), t130893, SITE(89211)); t130893; });
(void)({ const Value t130894 = get(K_61076, NM(160), SITE(89212)); ({ const Value t130895[] = {Value((num(x_61078) - (0.9 * num(m3_61080)))), Value((num(y_61079) - num(m3_61080))), Value((1.8 * num(m3_61080))), Value((1.8 * num(m3_61080)))}; invoke(t130894, NM(46), SITE(89213), t130895, uint32_t(4)); }); });
}
}
(void)({ const Value t130896 = P15_61083; ({ const Value t130897[] = {listed({listed({Value(((-0.17) * num(k_61084))), Value(0.0)}), listed({Value(((-0.19) * num(k_61084))), Value(0.1)}), listed({Value(((-0.09) * num(k_61084))), Value(0.19)}), listed({Value((0.1 * num(k_61084))), Value(0.18)}), listed({Value((0.18 * num(k_61084))), Value(0.09)}), listed({Value((0.15 * num(k_61084))), Value(0.0)})}), (truthy(get(a2_61077, NM(225), SITE(89215))) ? TX(7018) : ({ const Value t130898[] = {({ const Value t130899 = get(a2_61077, NM(171), SITE(89214)); truthy(t130899) ? t130899 : TX(7019); })}; call(t_61081, undefined, t130898, uint32_t(1)); }))}; invoke(t130896, NM(307), SITE(89216), t130897, uint32_t(2)); }); });
return undefined;
}
// pram 47214
Value w9641(const Call& c) { Globals& G = *now_; (void)c;     Value K_61409 = c[0]; Value a2_61410 = c[1]; Value x_61411 = c[2]; Value y_61412 = c[3]; Value m3_61413 = c[4]; Value t_61414 = c[5]; Value line9_61415 = c[6]; 
Value P15_61416 = ({ const Value t131270[] = {K_61409, a2_61410, x_61411, y_61412, m3_61413, line9_61415}; call(G.pen2_1554, undefined, t131270, uint32_t(6)); });
(void)({ const Value t131271[] = {P15_61416, t_61414, Value((-0.26)), Value(0.13)}; call(G.wheel3_1555, undefined, t131271, uint32_t(4)); });
(void)({ const Value t131272[] = {P15_61416, t_61414, Value(0.26), Value(0.13)}; call(G.wheel3_1555, undefined, t131272, uint32_t(4)); });
(void)({ const Value t131273 = P15_61416; ({ const Value t131274[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t131275[] = {({ const Value t131276 = get(a2_61410, NM(171), SITE(89361)); truthy(t131276) ? t131276 : TX(6977); })}; call(t_61414, undefined, t131275, uint32_t(1)); })}; invoke(t131273, NM(307), SITE(89362), t131274, uint32_t(2)); }); });
(void)({ const Value t131277 = P15_61416; ({ const Value t131278[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t131279[] = {TX(90)}; call(t_61414, undefined, t131279, uint32_t(1)); }), Value(0.03)}; invoke(t131277, NM(49), SITE(89363), t131278, uint32_t(3)); }); });
(void)({ const Value t131280 = get(P15_61416, NM(160), SITE(89364)); invoke(t131280, NM(180), SITE(89365), nullptr, uint32_t(0)); });
(void)({ const Value t131281 = get(P15_61416, NM(160), SITE(89366)); ({ const Value t131282[] = {({ const Value t131283 = P15_61416; ({ const Value t131284[] = {Value(0.1)}; invoke(t131283, NM(114), SITE(89367), t131284, uint32_t(1)); }); }), ({ const Value t131285 = P15_61416; ({ const Value t131286[] = {Value(0.7)}; invoke(t131285, NM(271), SITE(89368), t131286, uint32_t(1)); }); }), Value((0.28 * num(m3_61413))), (less(get(a2_61410, NM(145), SITE(89369)), Value(0.0), 1) ? Value(((-num(G.PI8_1534)) / 2.0)) : G.PI8_1534), Value((less(get(a2_61410, NM(145), SITE(89370)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1534) * 1.5)))}; invoke(t131281, NM(196), SITE(89371), t131282, uint32_t(5)); }); });
(void)({ const Value t131287 = get(P15_61416, NM(160), SITE(89372)); ({ const Value t131288[] = {({ const Value t131289 = P15_61416; ({ const Value t131290[] = {Value(0.1)}; invoke(t131289, NM(114), SITE(89373), t131290, uint32_t(1)); }); }), ({ const Value t131291 = P15_61416; ({ const Value t131292[] = {Value(0.7)}; invoke(t131291, NM(271), SITE(89374), t131292, uint32_t(1)); }); })}; invoke(t131287, NM(186), SITE(89375), t131288, uint32_t(2)); }); });
(void)({ Value t131296 = get(P15_61416, NM(160), SITE(89377)); ({ const Value t131295 = ({ const Value t131293[] = {({ const Value t131294 = get(a2_61410, NM(171), SITE(89376)); truthy(t131294) ? t131294 : TX(6977); })}; call(t_61414, undefined, t131293, uint32_t(1)); }); set(t131296, NM(27), t131295, SITE(89378)); t131295; }); });
(void)({ const Value t131297 = get(P15_61416, NM(160), SITE(89379)); invoke(t131297, NM(182), SITE(89380), nullptr, uint32_t(0)); });
return undefined;
}
// siren 47319
Value w9651(const Call& c) { Globals& G = *now_; (void)c;     Value K_61495 = c[0]; Value a2_61496 = c[1]; Value x_61497 = c[2]; Value y_61498 = c[3]; Value m3_61499 = c[4]; 
Value P15_61500 = ({ const Value t131455[] = {K_61495, a2_61496, x_61497, y_61498, m3_61499}; call(G.pen2_1554, undefined, t131455, uint32_t(5)); }); bool b_61501 = (Jmod((num(get(K_61495, NM(154), SITE(89478))) * 3.0), 1.0) < 0.5);
for (Walk t131456(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_61501 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t131456.next();) { const Value t131457 = listOf(t131456.now()); Value d_61502 = element(t131457, 0.0); Value q2_61503 = element(t131457, 1.0);
{
(void)({ const Value t131458 = P15_61500; ({ const Value t131459[] = {d_61502, ({ const Value t131460 = get(a2_61496, NM(203), SITE(89479)); truthy(t131460) ? t131460 : Value(1.55); }), Value(0.5), ({ const Value t131461 = K_61495; ({ const Value t131462[] = {q2_61503, Value(((less(d_61502, Value(0.0), 1) == b_61501) ? 0.3 : 0.08))}; invoke(t131461, NM(263), SITE(89480), t131462, uint32_t(2)); }); }), Value(false)}; invoke(t131458, NM(262), SITE(89481), t131459, uint32_t(5)); }); });
(void)({ const Value t131463 = P15_61500; ({ const Value t131464[] = {d_61502, ({ const Value t131465 = get(a2_61496, NM(203), SITE(89482)); truthy(t131465) ? t131465 : Value(1.55); }), Value(0.09), ({ const Value t131466 = K_61495; ({ const Value t131467[] = {q2_61503, Value(((less(d_61502, Value(0.0), 1) == b_61501) ? 1.0 : 0.4))}; invoke(t131466, NM(263), SITE(89483), t131467, uint32_t(2)); }); }), Value(false)}; invoke(t131463, NM(262), SITE(89484), t131464, uint32_t(5)); }); });
}
}
return undefined;
}
// function 48584
Value w9696(const Call& c) { (void)c;   const Value w_61755 = c.fn->held_()[0]; const double s2_61761 = num(c.fn->held_()[1]);  Value d_61764 = c[0]; 
Value q3_61765 = ({ const Value t132301 = w_61755; ({ const Value t132302[] = {add(Value(s2_61761), d_61764)}; invoke(t132301, NM(147), SITE(90110), t132302, uint32_t(1)); }); });
return Value(((equal(get(q3_61765, NM(146), SITE(90111)), Value(1.0)) && equal(get(q3_61765, NM(265), SITE(90112)), Value(1.0))) && less(get(q3_61765, NM(1345), SITE(90113)), Value(0.1), 0)));
}
// see3 48657
Value f9707(double gap3_61834, Value v2_61835, Value L3_61836, Box* t_61832) { 
if (((gap3_61834 < ((-num(L3_61836)) - 0.8)) || less(v2_61835, Value(0.3), 0))) {
return undefined;
}
if ((gap3_61834 < 0.6)) {
{
(void)(t_61832->v = Value(0.0));
return undefined;
}
}
double q2_61837 = (gap3_61834 / num(v2_61835));
if (((((num(v2_61835) * num(v2_61835)) / (2.0 * gap3_61834)) > 6.5) || (q2_61837 < 0.8))) {
(void)(t_61832->v = Value(Jmin(num(t_61832->v), q2_61837)));
}
return undefined;
}
// bench 48975
Value w9741(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_1796;
}
// lights3 49257
Value f9842(Value a2_62065, Value b_62066, double m3_62067, Value N8_62020) { 
return ({ const Value t132949 = get(N8_62020, NM(73), SITE(90658)); ({ const Value t132950[] = {Value(function(w9843, "", 1, {a2_62065, Value(m3_62067), b_62066}, 2))}; invoke(t132949, NM(56), SITE(90659), t132950, uint32_t(1)); }); });
}
// function 50727
Value w9980(const Call& c) { (void)c;     const Value t134354 = listOf(c[0]); Value z_63062 = element(t134354, 0.0); Value gap3_63063 = element(t134354, 1.0); Value w_63064 = element(t134354, 2.0); 
return made(SHAPE(1595), {TX(7082), z_63062, gap3_63063, w_63064, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// mine 51553
Value w10014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_63239 = c[0]; 
for (Keys t134933(G.OWN4_1700); t134933.next();) { Value k_63240 = t134933.now();
if (({ Value t134934 = element(own9_63239, k_63240); !equal(t134934, ({ 0.0; undefined; })); })) {
(void)({ Value t134936 = get(self, NM(125), SITE(91558)); ({ const Value t134935 = element(own9_63239, k_63240); put(t134936, k_63240, t134935); t134935; }); });
}
}
return undefined;
}
// barrel 52468
Value w10089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63609 = c[0]; Value col_63610 = c[1]; Value y_63611 = c[2]; Value t136243 = c[3]; if (t136243.undef()) t136243 = Value(0.0); Value lid6_63612 = t136243; 
(void)({ const Value t136244 = col_63610; set(c2_63609, NM(27), t136244, SITE(92674)); t136244; });
(void)({ const Value t136245 = c2_63609; invoke(t136245, NM(180), SITE(92675), nullptr, uint32_t(0)); });
(void)({ const Value t136246 = c2_63609; ({ const Value t136247[] = {Value((-0.24)), add(y_63611, Value(0.06))}; invoke(t136246, NM(187), SITE(92676), t136247, uint32_t(2)); }); });
(void)({ const Value t136248 = c2_63609; ({ const Value t136249[] = {Value((-0.31)), add(y_63611, Value(1.0))}; invoke(t136248, NM(186), SITE(92677), t136249, uint32_t(2)); }); });
(void)({ const Value t136250 = c2_63609; ({ const Value t136251[] = {Value(0.31), add(y_63611, Value(1.0))}; invoke(t136250, NM(186), SITE(92678), t136251, uint32_t(2)); }); });
(void)({ const Value t136252 = c2_63609; ({ const Value t136253[] = {Value(0.24), add(y_63611, Value(0.06))}; invoke(t136252, NM(186), SITE(92679), t136253, uint32_t(2)); }); });
(void)({ const Value t136254 = c2_63609; invoke(t136254, NM(185), SITE(92680), nullptr, uint32_t(0)); });
(void)({ const Value t136255 = c2_63609; invoke(t136255, NM(182), SITE(92681), nullptr, uint32_t(0)); });
(void)({ const Value t136256 = c2_63609; invoke(t136256, NM(184), SITE(92682), nullptr, uint32_t(0)); });
(void)({ const Value t136257 = c2_63609; invoke(t136257, NM(35), SITE(92683), nullptr, uint32_t(0)); });
(void)({ const Value t136258 = c2_63609; ({ const Value t136259[] = {Value((-0.33)), add(y_63611, Value(1.0))}; invoke(t136258, NM(201), SITE(92684), t136259, uint32_t(2)); }); });
(void)({ const Value t136260 = c2_63609; ({ const Value t136261[] = {Value((num(lid6_63612) * 1.9))}; invoke(t136260, NM(650), SITE(92685), t136261, uint32_t(1)); }); });
(void)({ const Value t136262 = c2_63609; ({ const Value t136263[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t136262, NM(46), SITE(92686), t136263, uint32_t(4)); }); });
(void)({ const Value t136264 = c2_63609; invoke(t136264, NM(40), SITE(92687), nullptr, uint32_t(0)); });
(void)({ const Value t136265 = c2_63609; invoke(t136265, NM(180), SITE(92688), nullptr, uint32_t(0)); });
(void)({ const Value t136266 = c2_63609; ({ const Value t136267[] = {Value((-0.2)), add(y_63611, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_1739)}; invoke(t136266, NM(196), SITE(92689), t136267, uint32_t(5)); }); });
(void)({ const Value t136268 = c2_63609; invoke(t136268, NM(182), SITE(92690), nullptr, uint32_t(0)); });
(void)({ const Value t136269 = c2_63609; invoke(t136269, NM(184), SITE(92691), nullptr, uint32_t(0)); });
return undefined;
}
// puff 53399
Value w10164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64047 = c[0]; Value x_64048 = c[1]; Value y_64049 = c[2]; Value m3_64050 = c[3]; Value d_64051 = c[4]; Value X_64052 = c[5]; Value B13_64053 = c[6]; 
Value p_64054 = ({ const Value t137587 = get(B13_64053, NM(254), SITE(93757)); truthy(t137587) ? t137587 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t137588 = get(self, NM(595), SITE(93758)); ({ const Value t137589[] = {K_64047, add(x_64048, Value(((num(d_64051) * num(({ Value t137590 = element(p_64054, 0.0); add(t137590, Value((less(get(B13_64053, NM(455), SITE(93759)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_64050)))), Value((num(y_64049) - (num(add(element(p_64054, 1.0), Value(0.12))) * num(m3_64050)))), m3_64050, d_64051, Value((num(X_64052) * 3.1)), Value((less(get(B13_64053, NM(455), SITE(93760)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t137588, NM(3006), SITE(93761), t137589, uint32_t(7)); }); });
return undefined;
}
// sign 53755
Value w10193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64383 = c[0]; Value X_64384 = c[1]; 
const Value t138211 = K_64383; needObject(t138211); Value c2_64385 = get(t138211, NM(160), SITE(94299)); Value css12_64386 = get(t138211, NM(263), SITE(94300)); Value PX_64387 = get(t138211, NM(323), SITE(94301)); Value PY_64388 = get(t138211, NM(324), SITE(94302)); Value world_64389 = get(t138211, NM(150), SITE(94303)); Value f3_64390 = get(t138211, NM(202), SITE(94304)); Value dz_64391 = get(t138211, NM(314), SITE(94305)); Value L3_64392 = get(t138211, NM(192), SITE(94306)); Value WHITE34_64393 = get(t138211, NM(1162), SITE(94307)); Value BLACK22_64394 = get(t138211, NM(1163), SITE(94308)); double z_64395 = 26.6; double m3_64396 = (num(f3_64390) / num(add(Value(z_64395), dz_64391))); Value x_64397 = ({ const Value t138212[] = {X_64384, Value(z_64395)}; call(PX_64387, undefined, t138212, uint32_t(2)); }); Value y_64398 = ({ const Value t138213[] = {({ const Value t138214 = world_64389; ({ const Value t138215[] = {X_64384}; invoke(t138214, NM(42), SITE(94309), t138215, uint32_t(1)); }); }), Value(z_64395)}; call(PY_64388, undefined, t138213, uint32_t(2)); });
if ((less(x_64397, Value((num(get(get(K_64383, NM(113), SITE(94310)), NM(7), SITE(94311))) - 30.0)), 0) || less(x_64397, add(get(K_64383, NM(327), SITE(94312)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t138217 = ({ const Value t138216[] = {get(K_64383, NM(49), SITE(94313)), Value(0.9)}; call(css12_64386, undefined, t138216, uint32_t(2)); }); set(c2_64385, NM(179), t138217, SITE(94314)); t138217; });
(void)({ const double t138218 = 1.5; set(c2_64385, NM(183), Value(t138218), SITE(94315)); t138218; });
(void)({ const Value t138219 = c2_64385; invoke(t138219, NM(180), SITE(94316), nullptr, uint32_t(0)); });
(void)({ const Value t138220 = c2_64385; ({ const Value t138221[] = {x_64397, y_64398}; invoke(t138220, NM(187), SITE(94317), t138221, uint32_t(2)); }); });
(void)({ const Value t138222 = c2_64385; ({ const Value t138223[] = {x_64397, Value((num(y_64398) - (1.3 * m3_64396)))}; invoke(t138222, NM(186), SITE(94318), t138223, uint32_t(2)); }); });
(void)({ const Value t138224 = c2_64385; invoke(t138224, NM(184), SITE(94319), nullptr, uint32_t(0)); });
double r_64399 = (0.62 * m3_64396); double Y_64400 = (num(y_64398) - (1.75 * m3_64396)); double lum2_64401 = (0.45 + (0.55 * ({ Value t138225 = get(L3_64392, NM(293), SITE(94320)); Jmax(num(t138225), (truthy(get(K_64383, NM(288), SITE(94321))) ? 0.7 : 0.0)); })));
(void)({ const Value t138226 = TX(91); set(c2_64385, NM(177), t138226, SITE(94322)); t138226; });
(void)({ const Value t138227 = c2_64385; invoke(t138227, NM(180), SITE(94323), nullptr, uint32_t(0)); });
{ double i_64402 = 0.0;
for (; (i_64402 < 3.0); (i_64402 = (i_64402 + 1.0))) {
{
double a2_64403 = (((-M_PI) / 2.0) + (({ double t138229 = i_64402; (t138229 * G.TAU28_1748); }) / 3.0));
(void)({ const Value t138230 = c2_64385; const Value t138231 = element(t138230, (truthy(i_64402) ? TX(116) : TX(117))); ({ const Value t138232[] = {add(x_64397, Value((std::cos(a2_64403) * r_64399))), Value((Y_64400 + (std::sin(a2_64403) * r_64399)))}; call(t138231, t138230, t138232, uint32_t(2)); }); });
}
} }
(void)({ const Value t138233 = c2_64385; invoke(t138233, NM(185), SITE(94324), nullptr, uint32_t(0)); });
(void)({ const Value t138235 = ({ const Value t138234[] = {listed({Value((238.0 * lum2_64401)), Value((238.0 * lum2_64401)), Value((232.0 * lum2_64401))})}; call(css12_64386, undefined, t138234, uint32_t(1)); }); set(c2_64385, NM(27), t138235, SITE(94325)); t138235; });
(void)({ const Value t138236 = c2_64385; invoke(t138236, NM(182), SITE(94326), nullptr, uint32_t(0)); });
(void)({ const Value t138238 = ({ const Value t138237[] = {listed({Value((206.0 * lum2_64401)), Value((44.0 * lum2_64401)), Value((38.0 * lum2_64401))})}; call(css12_64386, undefined, t138237, uint32_t(1)); }); set(c2_64385, NM(179), t138238, SITE(94327)); t138238; });
(void)({ const double t138239 = (0.15 * m3_64396); set(c2_64385, NM(183), Value(t138239), SITE(94328)); t138239; });
(void)({ const Value t138240 = c2_64385; invoke(t138240, NM(184), SITE(94329), nullptr, uint32_t(0)); });
(void)({ const Value t138242 = ({ const Value t138241[] = {BLACK22_64394, Value(0.9)}; call(css12_64386, undefined, t138241, uint32_t(2)); }); set(c2_64385, NM(179), t138242, SITE(94330)); t138242; });
(void)({ const double t138243 = Jmax(1.0, (0.07 * m3_64396)); set(c2_64385, NM(183), Value(t138243), SITE(94331)); t138243; });
(void)({ const Value t138244 = c2_64385; invoke(t138244, NM(180), SITE(94332), nullptr, uint32_t(0)); });
for (Walk t138245(listed({Value(0.02), Value(0.2)})); t138245.next();) { Value e_64404 = t138245.now();
{
(void)({ const Value t138246 = c2_64385; ({ const Value t138247[] = {Value((num(x_64397) - (r_64399 * 0.42))), Value((Y_64400 + (r_64399 * num(e_64404))))}; invoke(t138246, NM(187), SITE(94333), t138247, uint32_t(2)); }); });
(void)({ const Value t138248 = c2_64385; ({ const Value t138249[] = {Value((num(x_64397) - (r_64399 * 0.2))), Value((Y_64400 + (r_64399 * (num(e_64404) - 0.14)))), x_64397, Value((Y_64400 + (r_64399 * num(e_64404))))}; invoke(t138248, NM(243), SITE(94334), t138249, uint32_t(4)); }); });
(void)({ const Value t138250 = c2_64385; ({ const Value t138251[] = {add(x_64397, Value((r_64399 * 0.2))), Value((Y_64400 + (r_64399 * num(add(e_64404, Value(0.14)))))), add(x_64397, Value((r_64399 * 0.42))), Value((Y_64400 + (r_64399 * num(e_64404))))}; invoke(t138250, NM(243), SITE(94335), t138251, uint32_t(4)); }); });
}
}
(void)({ const Value t138252 = c2_64385; invoke(t138252, NM(184), SITE(94336), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 54187
Value w10216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_64828 = c[0]; Value k_64829 = c[1]; 
(void)({ const Value t138895 = x_64828; set(self, NM(7), t138895, SITE(94856)); t138895; });
(void)({ const Value t138896 = k_64829; set(self, NM(164), t138896, SITE(94857)); t138896; });
(void)({ const bool t138897 = less(k_64829, Value(74.0), 1); set(self, NM(980), Value(t138897), SITE(94858)); t138897; });
return self;
}
// function 54412
Value w10247(const Call& c) { (void)c;   const Value s2_64968 = c.fn->held_()[0];  Value p2_64977 = c[0]; 
(void)({ const Value t139160 = p2_64977; ({ const Value t139161[] = {TX(7142), ({ const Value t139162 = get(s2_64968, NM(666), SITE(95044)); truthy(t139162) ? t139162 : TX(6784); })}; invoke(t139160, NM(248), SITE(95045), t139161, uint32_t(2)); }); });
(void)({ const Value t139163 = p2_64977; ({ const Value t139164[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1735), Value(0.01)}; invoke(t139163, NM(204), SITE(95046), t139164, uint32_t(3)); }); });
return undefined;
}
// function 54846
Value w10288(const Call& c) { (void)c;   const Value p_65119 = c.fn->held_()[0]; const Value l_65122 = c.fn->held_()[1];  Value q2_65123 = c[0]; Value n3_65124 = c[1]; 
return ({ const Value t139708 = p_65119; ({ const Value t139709[] = {q2_65123, Value(0.21), Value(({ double t139710 = (less(lengthOf(l_65122, SITE(95327)), Value(1.0), 1) ? 0.135 : 0.09); (t139710 - (num(n3_65124) * 0.085)); })), Value(((less(lengthOf(l_65122, SITE(95328)), Value(1.0), 1) || less(lengthOf(q2_65123, SITE(95329)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4070)}; invoke(t139708, NM(153), SITE(95330), t139709, uint32_t(5)); }); });
}
// dustOf 55839
Value w10385(const Call& c) { Globals& G = *now_; (void)c;     Value w_65383 = c[0]; 
Value d_65384 = ({ const Value t140309 = G.all_1870; ({ const Value t140310[] = {w_65383}; invoke(t140309, NM(197), SITE(95660), t140310, uint32_t(1)); }); });
if (!truthy(d_65384)) {
(void)({ const Value t140311 = G.all_1870; ({ const Value t140312[] = {w_65383, (d_65384 = construct(G.Dust_1874, nullptr, uint32_t(0)))}; invoke(t140311, NM(200), SITE(95661), t140312, uint32_t(2)); }); });
}
return d_65384;
}
// lampAt 57125
Value w10440(const Call& c) { Globals& G = *now_; (void)c;     Value e_65720 = c[0]; Value r_65721 = c[1]; Value from3_65722 = c[2]; Value to2_65723 = c[3]; Value t140880 = c[4]; if (t140880.undef()) t140880 = Value(0.16); Value soft9_65724 = t140880; 
Value u_65725 = ({ const Value t140881[] = {Value(((num(({ const Value t140882[] = {from3_65722, to2_65723, r_65721}; call(G.mix3_257, undefined, t140882, uint32_t(3)); })) - num(e_65720)) / num(soft9_65724)))}; call(G.clamp4_256, undefined, t140881, uint32_t(1)); });
return (less(u_65725, Value(0.0), 2) ? Value(0.0) : (less(u_65725, Value(1.0), 3) ? Value(1.0) : ({ const Value t140883[] = {u_65725}; call(G.S6_1933, undefined, t140883, uint32_t(1)); })));
}
// poplar 58049
Value w10509(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66151 = c[0]; 
Value l_66152 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_66153 = 0.0;
for (; (i_66153 <= 6.0); (i_66153 = (i_66153 + 1.0))) {
(void)({ const Value t141823 = l_66152; ({ const Value t141824[] = {listed({Value(({ double t141826 = (-(0.085 + (0.03 * num(({ const Value t141825[] = {s2_66151, Value(i_66153)}; call(G.hash_260, undefined, t141825, uint32_t(2)); }))))); (t141826 * std::sin((M_PI * (0.12 + ((0.88 * i_66153) / 6.0))))); })), Value((0.1 + ((0.9 * i_66153) / 6.0)))})}; invoke(t141823, NM(2), SITE(96669), t141824, uint32_t(1)); }); });
} }
{ double i_66154 = 5.0;
for (; (i_66154 >= 0.0); (i_66154 = (i_66154 - 1.0))) {
(void)({ const Value t141828 = l_66152; ({ const Value t141829[] = {listed({Value(({ double t141831 = (0.085 + (0.03 * num(({ const Value t141830[] = {s2_66151, Value(i_66154), Value(1.0)}; call(G.hash_260, undefined, t141830, uint32_t(3)); })))); (t141831 * std::sin((M_PI * (0.12 + ((0.88 * i_66154) / 6.0))))); })), Value((0.1 + ((0.9 * i_66154) / 6.0)))})}; invoke(t141828, NM(2), SITE(96670), t141829, uint32_t(1)); }); });
} }
(void)({ const Value t141832 = l_66152; ({ const Value t141833[] = {listed({Value(0.015), Value(0.0)})}; invoke(t141832, NM(2), SITE(96671), t141833, uint32_t(1)); }); });
(void)({ const Value t141834 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_66152, NM(230), t141834, SITE(96672)); t141834; });
return l_66152;
}
// function 62955
Value w10551(const Call& c) { (void)c;   const Value h4_66354 = c.fn->held_()[0]; const Value a2_66352 = c.fn->held_()[1]; const double lean5_66356 = num(c.fn->held_()[2]); const Value b_66353 = c.fn->held_()[3];  Value __66362 = c[0]; Value e_66363 = c[1]; 
double u_66364 = ({ Value t142236 = add(e_66363, Value(0.6)); (num(t142236) / (num(h4_66354) * 2.2)); }); Value x_66365 = add(a2_66352, Value((lean5_66356 * u_66364))); double w_66366 = (0.24 - (0.08 * u_66364));
return listed({listed({Value((num(x_66365) - w_66366)), add(add(b_66353, Value((num(h4_66354) * u_66364))), Value(0.05))}), listed({x_66365, Value((num(add(b_66353, Value((num(h4_66354) * u_66364)))) - 0.05))}), listed({add(x_66365, Value(w_66366)), add(add(b_66353, Value((num(h4_66354) * u_66364))), Value(0.05))})});
}
// function 63203
Value w10569(const Call& c) { (void)c;     Value e_66522 = c[0]; 
return listed({listed({Value((64.0 + (num(e_66522) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_66522) * 5.0))), Value((-1.0))})});
}
// way3 63245
Value f10573(Value u2_66555, Value z0_66545, Value i_66542, double d_66546, Value K_66541) { 
double z_66556 = (num(z0_66545) * (1.0 + (1.9 * num(u2_66555)))); Value X_66557 = ({ Value t142816 = get(i_66542, NM(78), SITE(97207)); add(t142816, Value((d_66546 * ({ double t142815 = ((-70.0) + (260.0 * num(u2_66555))); (t142815 + (26.0 * std::sin((num(u2_66555) * 5.0)))); })))); }); double m3_66558 = ({ Value t142817 = get(K_66541, NM(202), SITE(97208)); (num(t142817) / num(add(Value(z_66556), get(K_66541, NM(314), SITE(97209))))); });
return listed({({ const Value t142818 = K_66541; ({ const Value t142819[] = {X_66557, Value(z_66556)}; invoke(t142818, NM(323), SITE(97210), t142819, uint32_t(2)); }); }), ({ const Value t142820 = K_66541; ({ const Value t142821[] = {({ const Value t142822 = get(K_66541, NM(79), SITE(97211)); ({ const Value t142823[] = {X_66557, Value(z_66556)}; invoke(t142822, NM(54), SITE(97212), t142823, uint32_t(2)); }); }), Value(z_66556)}; invoke(t142820, NM(324), SITE(97213), t142821, uint32_t(2)); }); }), Value(m3_66558)});
}
// newhut 63421
Value w10586(const Call& c) { Globals& G = *now_; (void)c;     Value K_66673 = c[0]; Value i_66674 = c[1]; Value T5_66675 = c[2]; 
Value P15_66676 = f139(K_66673, T5_66675, made(SHAPE(1332), {({ const Value t143086 = K_66673; ({ const Value t143087[] = {Value(0.8), get(T5_66675, NM(265), SITE(97360))}; invoke(t143086, NM(34), SITE(97361), t143087, uint32_t(2)); }); }), Value((less(({ const Value t143088 = T5_66675; ({ const Value t143089[] = {Value(1.0)}; invoke(t143088, NM(158), SITE(97362), t143089, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143090 = P15_66676; ({ const Value t143091[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_2038}; invoke(t143090, NM(275), SITE(97363), t143091, uint32_t(2)); }); });
(void)({ const Value t143092 = P15_66676; ({ const Value t143093[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t143092, NM(275), SITE(97364), t143093, uint32_t(2)); }); });
(void)({ const Value t143094 = P15_66676; ({ const Value t143095[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t143094, NM(280), SITE(97365), t143095, uint32_t(2)); }); });
(void)({ const Value t143096 = P15_66676; ({ const Value t143097[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_66674, NM(137), SITE(97366))}; invoke(t143096, NM(284), SITE(97367), t143097, uint32_t(9)); }); });
(void)({ const Value t143098 = P15_66676; ({ const Value t143099[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t143098, NM(113), SITE(97368), t143099, uint32_t(5)); }); });
(void)({ const Value t143100 = P15_66676; ({ const Value t143101[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_66674, NM(137), SITE(97369)), Value(1.0)), made(SHAPE(452), {Value(1.0), Value(0.9)})}; invoke(t143100, NM(284), SITE(97370), t143101, uint32_t(10)); }); });
(void)({ const Value t143102 = P15_66676; ({ const Value t143103[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P15_66676, NM(269), SITE(97371)), Value(0.9)}; invoke(t143102, NM(276), SITE(97372), t143103, uint32_t(3)); }); });
(void)({ const Value t143104 = P15_66676; ({ const Value t143105[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t143104, NM(275), SITE(97373), t143105, uint32_t(3)); }); });
(void)({ const Value t143106 = P15_66676; ({ const Value t143107[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t143106, NM(113), SITE(97374), t143107, uint32_t(5)); }); });
if (less(get(get(K_66673, NM(192), SITE(97375)), NM(378), SITE(97376)), Value(0.0), 1)) {
{ double e_66677 = 0.0;
for (; (e_66677 < 5.0); (e_66677 = (e_66677 + 1.0))) {
(void)({ const Value t143109 = P15_66676; ({ const Value t143110[] = {Value(((-20.0) + (e_66677 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t143111 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t143111, Jmod(e_66677, 3.0)); }), Value(false)}; invoke(t143109, NM(113), SITE(97377), t143110, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 64776
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value e_67397 = c[0]; 
return ({ const Value t144797 = ({ const Value t144796[] = {e_67397}; call(G.open3_2115, undefined, t144796, uint32_t(1)); }); !truthy(t144797) ? t144797 : Value(less(get(get(e_67397, NM(151), SITE(98468)), NM(42), SITE(98469)), Value(1450.0), 1)); });
}
// function 65477
Value w10814(const Call& c) { (void)c;     Value e_67733 = c[0]; 
return Value(less(get(get(e_67733, NM(151), SITE(98888)), NM(42), SITE(98889)), Value(1700.0), 0));
}
// shop 65609
Value w10823(const Call& c) { Globals& G = *now_; (void)c;     Value K_67757 = c[0]; Value i_67758 = c[1]; Value B13_67759 = c[2]; Value T5_67760 = c[3]; 
const Value t145512 = K_67757; needObject(t145512); Value c2_67761 = get(t145512, NM(160), SITE(98900)); Value css12_67762 = get(t145512, NM(263), SITE(98901));
(void)({ Value t145517 = ({ const Value t145513 = B13_67759; ({ const Value t145514[] = {Value((-9.4))}; invoke(t145513, NM(114), SITE(98902), t145514, uint32_t(1)); }); }); Value t145518 = ({ const Value t145515 = B13_67759; ({ const Value t145516[] = {Value(0.0)}; invoke(t145515, NM(271), SITE(98903), t145516, uint32_t(1)); }); }); Value t145519 = get(B13_67759, NM(265), SITE(98904)); f250(K_67757, t145517, t145518, t145519, made(SHAPE(1678), {Value(13.0), Value(2.0), get(i_67758, NM(137), SITE(98905)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t145520 = B13_67759; ({ const Value t145521[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t145522 = T5_67760; ({ const Value t145523[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t145522, NM(794), SITE(98906), t145523, uint32_t(1)); }); })}; invoke(t145520, NM(245), SITE(98907), t145521, uint32_t(5)); }); });
(void)({ const Value t145524 = T5_67760; ({ const Value t145525[] = {B13_67759}; invoke(t145524, NM(446), SITE(98908), t145525, uint32_t(1)); }); });
(void)({ const Value t145526 = c2_67761; invoke(t145526, NM(35), SITE(98909), nullptr, uint32_t(0)); });
(void)({ const Value t145527 = B13_67759; ({ const Value t145528[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t145529 = T5_67760; ({ const Value t145530[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t145529, NM(794), SITE(98910), t145530, uint32_t(1)); }); })}; invoke(t145527, NM(245), SITE(98911), t145528, uint32_t(5)); }); });
(void)({ const Value t145531 = B13_67759; ({ const Value t145532[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t145533 = T5_67760; ({ const Value t145534[] = {(less(get(K_67757, NM(358), SITE(98912)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t145533, NM(794), SITE(98913), t145534, uint32_t(1)); }); })}; invoke(t145531, NM(307), SITE(98914), t145532, uint32_t(2)); }); });
for (Walk t145535(listed({Value(5.0), Value(7.4)})); t145535.next();) { Value x_67763 = t145535.now();
{
(void)({ const Value t145536 = B13_67759; ({ const Value t145537[] = {x_67763, Value(0.9), Value(1.7), Value(1.3), ({ const Value t145538 = T5_67760; ({ const Value t145539[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t145538, NM(794), SITE(98915), t145539, uint32_t(1)); }); })}; invoke(t145536, NM(245), SITE(98916), t145537, uint32_t(5)); }); });
(void)({ const Value t145540 = B13_67759; ({ const Value t145541[] = {x_67763, Value(0.9), Value(1.7), Value(1.3), ({ const Value t145542 = T5_67760; ({ const Value t145543[] = {Value(0.9)}; invoke(t145542, NM(240), SITE(98917), t145543, uint32_t(1)); }); }), Value(false)}; invoke(t145540, NM(245), SITE(98918), t145541, uint32_t(6)); }); });
(void)({ const Value t145544 = B13_67759; ({ const Value t145545[] = {listed({listed({listed({add(x_67763, Value(0.85)), Value(0.9)}), listed({add(x_67763, Value(0.85)), Value(2.2)})}), listed({listed({x_67763, Value(1.6)}), listed({add(x_67763, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t145544, NM(276), SITE(98919), t145545, uint32_t(3)); }); });
for (Walk t145546(listed({Value(0.0), Value(1.0)})); t145546.next();) { Value s2_67764 = t145546.now();
(void)({ const Value t145547 = B13_67759; ({ const Value t145548[] = {listed({listed({add(x_67763, Value((num(s2_67764) * 1.7))), Value(0.9)}), listed({add(x_67763, Value((num(s2_67764) * 1.7))), Value(2.2)}), listed({add(x_67763, Value((truthy(s2_67764) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_67763, Value((truthy(s2_67764) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t145549 = T5_67760; ({ const Value t145550[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t145549, NM(794), SITE(98920), t145550, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t145547, NM(307), SITE(98921), t145548, uint32_t(4)); }); });
}
(void)({ const Value t145551 = B13_67759; ({ const Value t145552[] = {Value((num(x_67763) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t145553 = T5_67760; ({ const Value t145554[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t145553, NM(794), SITE(98922), t145554, uint32_t(1)); }); })}; invoke(t145551, NM(245), SITE(98923), t145552, uint32_t(5)); }); });
(void)({ const Value t145555 = B13_67759; ({ const Value t145556[] = {add(x_67763, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t145557 = T5_67760; ({ const Value t145558[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t145557, NM(794), SITE(98924), t145558, uint32_t(1)); }); })}; invoke(t145555, NM(245), SITE(98925), t145556, uint32_t(5)); }); });
}
}
(void)({ const Value t145559 = B13_67759; ({ const Value t145560[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t145561 = T5_67760; ({ const Value t145562[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t145561, NM(794), SITE(98926), t145562, uint32_t(1)); }); })}; invoke(t145559, NM(245), SITE(98927), t145560, uint32_t(5)); }); });
(void)({ const Value t145563 = B13_67759; ({ const Value t145564[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t145565 = T5_67760; ({ const Value t145566[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t145565, NM(794), SITE(98928), t145566, uint32_t(1)); }); })}; invoke(t145563, NM(245), SITE(98929), t145564, uint32_t(5)); }); });
(void)({ const Value t145567 = B13_67759; ({ const Value t145568[] = {(truthy(({ const bool t145574 = (Jmod(num(get(i_67758, NM(137), SITE(98932))), 3.0) == 2.0); !t145574 ? Value(t145574) : ({ const Value t145571 = listed({TX(642), TX(1034), TX(991)}); ({ const Value t145572[] = {({ const Value t145573[] = {get(K_67757, NM(150), SITE(98933)), get(i_67758, NM(78), SITE(98934))}; call(G.peopleAt_338, undefined, t145573, uint32_t(2)); })}; invoke(t145571, NM(306), SITE(98935), t145572, uint32_t(1)); }); }); })) ? TX(7550) : ({ const Value t145570 = ({ const Value t145569[] = {get(K_67757, NM(150), SITE(98930)), get(i_67758, NM(78), SITE(98931)), TX(41)}; call(G.wordAt_343, undefined, t145569, uint32_t(3)); }); truthy(t145570) ? t145570 : TX(137); })), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t145575[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_67762, undefined, t145575, uint32_t(2)); }), Value(700.0)}; invoke(t145567, NM(39), SITE(98936), t145568, uint32_t(6)); }); });
{ double e_67765 = 0.0;
for (; (e_67765 < 5.0); (e_67765 = (e_67765 + 1.0))) {
{ double q2_67766 = 0.0;
for (; ({ double t145578 = q2_67766; (t145578 < (3.0 - double(i32(e_67765) & i32(1.0)))); }); (q2_67766 = (q2_67766 + 1.0))) {
{
(void)({ const Value t145579 = c2_67761; invoke(t145579, NM(180), SITE(98937), nullptr, uint32_t(0)); });
(void)({ const Value t145580 = c2_67761; ({ const Value t145581[] = {({ const Value t145582 = B13_67759; ({ const Value t145583[] = {Value((12.4 + (e_67765 * 0.32)))}; invoke(t145582, NM(114), SITE(98938), t145583, uint32_t(1)); }); }), ({ const Value t145584 = B13_67759; ({ const Value t145585[] = {Value((0.16 + (q2_67766 * 0.3)))}; invoke(t145584, NM(271), SITE(98939), t145585, uint32_t(1)); }); }), Value((0.15 * num(get(B13_67759, NM(265), SITE(98940))))), Value(0.0), Value(7.0)}; invoke(t145580, NM(196), SITE(98941), t145581, uint32_t(5)); }); });
(void)({ const Value t145589 = ({ const Value t145586[] = {({ const Value t145587 = T5_67760; ({ const Value t145588[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t145587, NM(794), SITE(98942), t145588, uint32_t(1)); }); })}; call(css12_67762, undefined, t145586, uint32_t(1)); }); set(c2_67761, NM(27), t145589, SITE(98943)); t145589; });
(void)({ const Value t145590 = c2_67761; invoke(t145590, NM(182), SITE(98944), nullptr, uint32_t(0)); });
(void)({ const Value t145591 = get(T5_67760, NM(269), SITE(98945)); set(c2_67761, NM(179), t145591, SITE(98946)); t145591; });
(void)({ const double t145592 = 0.6; set(c2_67761, NM(183), Value(t145592), SITE(98947)); t145592; });
(void)({ const Value t145593 = c2_67761; invoke(t145593, NM(184), SITE(98948), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t145598 = ({ const Value t145594 = B13_67759; ({ const Value t145595[] = {Value((-11.4))}; invoke(t145594, NM(114), SITE(98949), t145595, uint32_t(1)); }); }); Value t145599 = ({ const Value t145596 = B13_67759; ({ const Value t145597[] = {Value(0.0)}; invoke(t145596, NM(271), SITE(98950), t145597, uint32_t(1)); }); }); Value t145600 = get(B13_67759, NM(265), SITE(98951)); f249(K_67757, t145598, t145599, t145600, 7.0, get(i_67758, NM(137), SITE(98952))); });
(void)({ const Value t145601 = c2_67761; invoke(t145601, NM(40), SITE(98953), nullptr, uint32_t(0)); });
return undefined;
}
// roof 65640
Value w10824(const Call& c) { (void)c;     Value K_67767 = c[0]; Value i_67768 = c[1]; Value B13_67769 = c[2]; Value T5_67770 = c[3]; Value box10_67771 = c[4]; 
const Value t145602 = K_67767; needObject(t145602); Value c2_67772 = get(t145602, NM(160), SITE(98954)); Value css12_67773 = get(t145602, NM(263), SITE(98955)); Value L3_67774 = get(t145602, NM(192), SITE(98956)); Value F7_67775 = ({ const Value t145603[] = {Value(22.0)}; call(box10_67771, undefined, t145603, uint32_t(1)); }); double y_67776 = 4.5; Value wood4_67777 = ({ const Value t145604 = T5_67770; ({ const Value t145605[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t145604, NM(794), SITE(98957), t145605, uint32_t(1)); }); }); Value snow2_67778 = get(K_67767, NM(358), SITE(98958));
for (Walk t145606(listed({Value((-12.0)), Value(12.0)})); t145606.next();) { Value x_67780 = t145606.now();
{
(void)({ const Value t145607 = B13_67769; ({ const Value t145608[] = {Value((num(x_67780) - 0.16)), Value(0.0), Value(0.32), Value(y_67776), wood4_67777}; invoke(t145607, NM(245), SITE(98959), t145608, uint32_t(5)); }); });
(void)({ const Value t145609 = B13_67769; ({ const Value t145610[] = {listed({listed({listed({x_67780, Value(3.4)}), listed({add(x_67780, Value((less(x_67780, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_67776)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t145609, NM(276), SITE(98960), t145610, uint32_t(4)); }); });
}
}
(void)({ const Value t145611 = c2_67772; invoke(t145611, NM(180), SITE(98961), nullptr, uint32_t(0)); });
(void)({ const Value t145612 = c2_67772; ({ const Value t145613[] = {({ const Value t145614 = B13_67769; ({ const Value t145615[] = {Value((-13.4))}; invoke(t145614, NM(114), SITE(98962), t145615, uint32_t(1)); }); }), ({ const Value t145616 = B13_67769; ({ const Value t145617[] = {Value(y_67776)}; invoke(t145616, NM(271), SITE(98963), t145617, uint32_t(1)); }); })}; invoke(t145612, NM(187), SITE(98964), t145613, uint32_t(2)); }); });
(void)({ const Value t145618 = c2_67772; ({ const Value t145619[] = {({ const Value t145620 = B13_67769; ({ const Value t145621[] = {Value(13.4)}; invoke(t145620, NM(114), SITE(98965), t145621, uint32_t(1)); }); }), ({ const Value t145622 = B13_67769; ({ const Value t145623[] = {Value(y_67776)}; invoke(t145622, NM(271), SITE(98966), t145623, uint32_t(1)); }); })}; invoke(t145618, NM(186), SITE(98967), t145619, uint32_t(2)); }); });
(void)({ const Value t145624 = c2_67772; ({ const Value t145625[] = {({ const Value t145626 = F7_67775; ({ const Value t145627[] = {Value(13.4)}; invoke(t145626, NM(114), SITE(98968), t145627, uint32_t(1)); }); }), ({ const Value t145628 = F7_67775; ({ const Value t145629[] = {Value(y_67776)}; invoke(t145628, NM(271), SITE(98969), t145629, uint32_t(1)); }); })}; invoke(t145624, NM(186), SITE(98970), t145625, uint32_t(2)); }); });
(void)({ const Value t145630 = c2_67772; ({ const Value t145631[] = {({ const Value t145632 = F7_67775; ({ const Value t145633[] = {Value((-13.4))}; invoke(t145632, NM(114), SITE(98971), t145633, uint32_t(1)); }); }), ({ const Value t145634 = F7_67775; ({ const Value t145635[] = {Value(y_67776)}; invoke(t145634, NM(271), SITE(98972), t145635, uint32_t(1)); }); })}; invoke(t145630, NM(186), SITE(98973), t145631, uint32_t(2)); }); });
(void)({ const Value t145636 = c2_67772; invoke(t145636, NM(185), SITE(98974), nullptr, uint32_t(0)); });
(void)({ const Value t145642 = ({ const Value t145637[] = {({ const Value t145638 = K_67767; ({ const Value t145639[] = {({ const Value t145640 = T5_67770; ({ const Value t145641[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t145640, NM(794), SITE(98975), t145641, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L3_67774, NM(224), SITE(98976)))))}; invoke(t145638, NM(264), SITE(98977), t145639, uint32_t(3)); }); })}; call(css12_67773, undefined, t145637, uint32_t(1)); }); set(c2_67772, NM(27), t145642, SITE(98978)); t145642; });
(void)({ const Value t145643 = c2_67772; invoke(t145643, NM(182), SITE(98979), nullptr, uint32_t(0)); });
(void)({ const Value t145644 = B13_67769; ({ const Value t145645[] = {listed({listed({Value((-14.0)), Value((y_67776 - 0.1))}), listed({Value((-12.6)), Value((y_67776 + 1.5))}), listed({Value(12.6), Value((y_67776 + 1.5))}), listed({Value(14.0), Value((y_67776 - 0.1))})}), ({ const Value t145646 = T5_67770; ({ const Value t145647[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t145646, NM(794), SITE(98980), t145647, uint32_t(1)); }); })}; invoke(t145644, NM(307), SITE(98981), t145645, uint32_t(2)); }); });
Value l_67779 = Value(array());
{ double e_67781 = 1.0;
for (; (e_67781 < 4.0); (e_67781 = (e_67781 + 1.0))) {
(void)({ const Value t145649 = l_67779; ({ const Value t145650[] = {listed({listed({Value(((-14.0) + ((1.4 * e_67781) / 4.0))), Value(((y_67776 - 0.1) + ((1.6 * e_67781) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_67781) / 4.0))), Value(((y_67776 - 0.1) + ((1.6 * e_67781) / 4.0)))})})}; invoke(t145649, NM(2), SITE(98982), t145650, uint32_t(1)); }); });
} }
(void)({ const Value t145651 = B13_67769; ({ const Value t145652[] = {l_67779, Value(0.8), Value(0.4)}; invoke(t145651, NM(276), SITE(98983), t145652, uint32_t(3)); }); });
if (less(snow2_67778, Value(0.3), 1)) {
(void)({ const Value t145653 = B13_67769; ({ const Value t145654[] = {listed({listed({Value((-14.0)), Value((y_67776 + 0.1))}), listed({Value((-12.7)), Value((y_67776 + 1.5))}), listed({Value((-12.4)), Value(((y_67776 + 1.5) + (0.4 * num(snow2_67778))))}), listed({Value(12.4), Value(((y_67776 + 1.5) + (0.4 * num(snow2_67778))))}), listed({Value(12.7), Value((y_67776 + 1.5))}), listed({Value(14.0), Value((y_67776 + 0.1))}), listed({Value(12.4), Value((y_67776 + 0.9))}), listed({Value(6.0), Value((y_67776 + 0.7))}), listed({Value(0.0), Value((y_67776 + 1.0))}), listed({Value((-7.0)), Value((y_67776 + 0.75))})}), ({ const Value t145655 = K_67767; ({ const Value t145656[] = {get(L3_67774, NM(79), SITE(98984)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L3_67774, NM(293), SITE(98985))))))}; invoke(t145655, NM(264), SITE(98986), t145656, uint32_t(3)); }); }), Value(false)}; invoke(t145653, NM(307), SITE(98987), t145654, uint32_t(3)); }); });
}
(void)({ const Value t145657 = B13_67769; ({ const Value t145658[] = {Value((-13.8)), Value((y_67776 - 0.32)), Value(27.6), Value(0.3), wood4_67777}; invoke(t145657, NM(245), SITE(98988), t145658, uint32_t(5)); }); });
(void)({ const Value t145659 = B13_67769; ({ const Value t145660[] = {get(i_67768, NM(65), SITE(98989)), Value(0.0), Value((y_67776 + 0.45)), Value(0.74), ({ const Value t145661[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_67773, undefined, t145661, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t145659, NM(39), SITE(98990), t145660, uint32_t(7)); }); });
if (less(get(L3_67774, NM(224), SITE(98991)), Value(0.01), 1)) {
{
(void)({ const Value t145665 = ({ const Value t145662[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t145663 = L3_67774; ({ const Value t145664[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145663, NM(132), SITE(98992), t145664, uint32_t(4)); }); }))))}; call(css12_67773, undefined, t145662, uint32_t(2)); }); set(c2_67772, NM(27), t145665, SITE(98993)); t145665; });
{ double e_67782 = (-10.0);
for (; (e_67782 <= 10.0); (void)(e_67782 = (e_67782 + 4.0))) {
(void)({ const Value t145667 = c2_67772; ({ const Value t145668[] = {({ const Value t145669 = B13_67769; ({ const Value t145670[] = {Value(e_67782)}; invoke(t145669, NM(114), SITE(98994), t145670, uint32_t(1)); }); }), ({ const Value t145671 = B13_67769; ({ const Value t145672[] = {Value((y_67776 - 0.34))}; invoke(t145671, NM(271), SITE(98995), t145672, uint32_t(1)); }); }), Value((1.4 * num(get(B13_67769, NM(265), SITE(98996))))), Value(1.6)}; invoke(t145667, NM(46), SITE(98997), t145668, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// slide2 65685
Value w10827(const Call& c) { (void)c;     Value d_67787 = c[0]; Value dx_67788 = c[1]; 
return ({ const Value t145674 = d_67787; ({ const Value t145675[] = {regex(TX(7551), "g"), Value(function(w10828, "", 3, {dx_67788}, 2))}; invoke(t145674, NM(1573), SITE(98999), t145675, uint32_t(2)); }); });
}
// function 69406
Value w11128(const Call& c) { (void)c;   const Value K_69167 = c.fn->held_()[0]; const Value z_69169 = c.fn->held_()[1];  Value X_69176 = c[0]; 
return ({ const Value t148972 = get(K_69167, NM(79), SITE(101008)); ({ const Value t148973[] = {X_69176, z_69169}; invoke(t148972, NM(54), SITE(101009), t148973, uint32_t(2)); }); });
}
// function 69747
Value w11167(const Call& c) { (void)c;     const Value t149645 = listOf(c[0]); Value a2_69440 = element(t149645, 0.0); Value b_69441 = element(t149645, 1.0); 
return listed({a2_69440, Value((num(b_69441) - 0.8))});
}
// grainbins 70781
Value w11261(const Call& c) { Globals& G = *now_; (void)c;     Value K_70048 = c[0]; Value i_70049 = c[1]; Value T5_70050 = c[2]; 
Value P15_70051 = ({ const Value t151446[] = {K_70048, T5_70050, made(SHAPE(231), {Value((less(({ const Value t151447 = T5_70050; ({ const Value t151448[] = {Value(1.0)}; invoke(t151447, NM(158), SITE(102464), t151448, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151446, uint32_t(3)); }); Value q2_70052 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_70053 = 0.0;
for (; (e_70053 < 4.0); (e_70053 = (e_70053 + 1.0))) {
{
double a2_70054 = ((-20.0) + (e_70053 * 8.6)); double w_70055 = 7.6; Value h4_70056 = ({ Value t151450 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t151450, e_70053); });
(void)({ const Value t151451 = P15_70051; ({ const Value t151452[] = {Value(a2_70054), Value((-0.5)), Value(w_70055), h4_70056, q2_70052}; invoke(t151451, NM(285), SITE(102465), t151452, uint32_t(5)); }); });
(void)({ const Value t151453 = P15_70051; ({ const Value t151454[] = {({ const Value t151455 = global(NM(175), SITE(102466)); ({ const Value t151456[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11262, "", 2, {Value(a2_70054), h4_70056, Value(w_70055)}, 2))}; invoke(t151455, NM(131), SITE(102467), t151456, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t151453, NM(276), SITE(102468), t151454, uint32_t(3)); }); });
(void)({ const Value t151457 = P15_70051; ({ const Value t151458[] = {listed({listed({Value((a2_70054 - 0.2)), Value((num(h4_70056) - 0.5))}), listed({Value((a2_70054 + (w_70055 * 0.42))), add(h4_70056, Value(2.6))}), listed({Value((a2_70054 + (w_70055 * 0.58))), add(h4_70056, Value(2.6))}), listed({Value(((a2_70054 + w_70055) + 0.2)), Value((num(h4_70056) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t151457, NM(275), SITE(102469), t151458, uint32_t(2)); }); });
}
} }
(void)({ const Value t151459 = P15_70051; ({ const Value t151460[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t151459, NM(113), SITE(102470), t151460, uint32_t(5)); }); });
(void)({ const Value t151461 = P15_70051; ({ const Value t151462[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t151461, NM(276), SITE(102471), t151462, uint32_t(3)); }); });
(void)({ const Value t151463 = P15_70051; ({ const Value t151464[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t151463, NM(287), SITE(102472), t151464, uint32_t(4)); }); });
(void)({ const Value t151465 = P15_70051; ({ const Value t151466[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t151465, NM(113), SITE(102473), t151466, uint32_t(5)); }); });
(void)({ const Value t151467 = P15_70051; ({ const Value t151468[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t151469 = P15_70051; ({ const Value t151470[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t151469, NM(279), SITE(102474), t151470, uint32_t(1)); }); })}; invoke(t151467, NM(275), SITE(102475), t151468, uint32_t(2)); }); });
(void)({ const Value t151471 = K_70048; ({ const Value t151472[] = {made(SHAPE(1320), {TX(7583), Value((num(get(i_70049, NM(78), SITE(102476))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1961), Value(0.0), Value(1.0)}), Value((num(get(i_70049, NM(139), SITE(102477))) - 1.0)), Value(function(w11263, "", 1, {K_70048, i_70049}, 2))}; invoke(t151471, NM(1513), SITE(102478), t151472, uint32_t(3)); }); });
return undefined;
}
// shades 71517
Value w11350(const Call& c) { Globals& G = *now_; (void)c;     Value K_70532 = c[0]; Value q2_70533 = c[1]; Value T5_70534 = c[2]; 
if (!truthy(({ const Value t152597[] = {K_70532, q2_70533}; call(G.byWater_2338, undefined, t152597, uint32_t(2)); }))) {
return undefined;
}
Value P15_70535 = f139(K_70532, T5_70534, undefined);
if ((less(get(get(K_70532, NM(151), SITE(103228)), NM(134), SITE(103229)), Value(0.3), 1) || !truthy(({ const Value t152598[] = {K_70532}; call(G.day7_2342, undefined, t152598, uint32_t(1)); })))) {
return undefined;
}
{ double e_70536 = 0.0;
for (; (e_70536 < 3.0); (e_70536 = (e_70536 + 1.0))) {
{
(void)({ const Value t152600[] = {P15_70535, Value(((-5.0) + (e_70536 * 4.6))), Value(2.3), Value(1.4), ({ Value t152602 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t152602, Jmod(double(i32(num(({ double t152601 = e_70536; add(Value(t152601), get(q2_70533, NM(141), SITE(103230))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_2350, undefined, t152600, uint32_t(5)); });
(void)({ const Value t152603[] = {K_70532, q2_70533, Value(((-5.6) + (e_70536 * 4.6))), made(SHAPE(1365), {TX(1197), Value(1.0), TX(7968)}), Value(e_70536)}; call(G.one4_2343, undefined, t152603, uint32_t(5)); });
(void)({ const Value t152604 = P15_70535; ({ const Value t152605[] = {Value(((-4.2) + (e_70536 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t152604, NM(113), SITE(103231), t152605, uint32_t(5)); }); });
}
} }
(void)({ const Value t152606 = K_70532; ({ const Value t152607[] = {add(get(q2_70533, NM(78), SITE(103232)), Value(7.0)), get(q2_70533, NM(139), SITE(103233)), ({ const Value t152608[] = {K_70532, get(q2_70533, NM(141), SITE(103234)), made(SHAPE(1346), {Value((-1.0)), TX(951)})}; call(G.kids_469, undefined, t152608, uint32_t(3)); })}; invoke(t152606, NM(157), SITE(103235), t152607, uint32_t(3)); }); });
return undefined;
}
// boattrailer 71528
Value w11351(const Call& c) { Globals& G = *now_; (void)c;     Value K_70537 = c[0]; Value q2_70538 = c[1]; Value T5_70539 = c[2]; 
Value P15_70540 = f139(K_70537, T5_70539, undefined);
(void)({ const Value t152609[] = {K_70537, q2_70538, Value(3.6), TX(2131), Value(4.9), ({ Value t152610 = G.PAINT2_2347; element(t152610, Jmod((std::fabs(num(get(q2_70538, NM(141), SITE(103236)))) + 2.0), 7.0)); })}; call(G.lying2_2348, undefined, t152609, uint32_t(6)); });
(void)({ const Value t152611 = P15_70540; ({ const Value t152612[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P15_70540, NM(269), SITE(103237)), Value(1.6)}; invoke(t152611, NM(276), SITE(103238), t152612, uint32_t(3)); }); });
(void)({ const Value t152613 = P15_70540; ({ const Value t152614[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152613, NM(262), SITE(103239), t152614, uint32_t(4)); }); });
(void)({ const Value t152615 = P15_70540; ({ const Value t152616[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t152615, NM(275), SITE(103240), t152616, uint32_t(2)); }); });
(void)({ const Value t152617 = P15_70540; ({ const Value t152618[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T5_70539, NM(265), SITE(103241))))))}; invoke(t152617, NM(276), SITE(103242), t152618, uint32_t(3)); }); });
(void)({ const Value t152619 = P15_70540; ({ const Value t152620[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t152619, NM(275), SITE(103243), t152620, uint32_t(2)); }); });
if (truthy(({ const Value t152621[] = {K_70537}; call(G.out5_2340, undefined, t152621, uint32_t(1)); }))) {
(void)({ const Value t152622[] = {K_70537, q2_70538, Value(6.8), made(SHAPE(235), {Value((-1.0)), TX(949)})}; call(G.one4_2343, undefined, t152622, uint32_t(4)); });
}
return undefined;
}
// sheepdrive 71632
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value K_70604 = c[0]; Value q2_70605 = c[1]; Value T5_70606 = c[2]; 
Value g_70607 = ({ const Value t152785[] = {K_70604, Value(90.0), Value(1.0), Value((num(({ const Value t152786 = T5_70606; ({ const Value t152787[] = {Value(1.0)}; invoke(t152786, NM(158), SITE(103345), t152787, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t152785, uint32_t(4)); }); Value d_70608 = ({ const Value t152788 = get(g_70607, NM(145), SITE(103346)); truthy(t152788) ? t152788 : Value(1.0); });
{ double e_70609 = 0.0;
for (; (e_70609 < 16.0); (e_70609 = (e_70609 + 1.0))) {
(void)({ const Value t152790 = K_70604; ({ const Value t152791[] = {TX(1564), Value(({ Value t152795 = ({ Value t152792 = get(q2_70605, NM(78), SITE(103347)); add(t152792, get(g_70607, NM(7), SITE(103348))); }); (num(t152795) - (num(d_70608) * ({ double t152794 = (e_70609 * 1.15); (t152794 + (num(({ const Value t152793[] = {get(q2_70605, NM(141), SITE(103349)), Value(e_70609)}; call(G.hash_260, undefined, t152793, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t152797 = get(q2_70605, NM(139), SITE(103350)); add(t152797, Value((num(({ const Value t152796[] = {get(q2_70605, NM(141), SITE(103351)), Value(e_70609), Value(2.0)}; call(G.hash_260, undefined, t152796, uint32_t(3)); })) * 2.4))); }), made(SHAPE(456), {d_70608, Value(({ double t152798 = (num(get(K_70604, NM(154), SITE(103352))) * 4.0); (t152798 + (e_70609 * 1.7)); })), (truthy(Jmod(e_70609, 9.0)) ? TX(7982) : TX(960)), TX(7983)})}; invoke(t152790, NM(1087), SITE(103353), t152791, uint32_t(4)); }); });
} }
(void)({ const Value t152799 = K_70604; ({ const Value t152800[] = {TX(841), Value(({ Value t152802 = ({ Value t152801 = get(q2_70605, NM(78), SITE(103354)); add(t152801, get(g_70607, NM(7), SITE(103355))); }); (num(t152802) - (num(d_70608) * 20.6)); })), get(q2_70605, NM(139), SITE(103356)), made(SHAPE(456), {d_70608, Value((num(get(K_70604, NM(154), SITE(103357))) * 7.0)), TX(7984), TX(7976)})}; invoke(t152799, NM(1087), SITE(103358), t152800, uint32_t(4)); }); });
(void)f2706(K_70604, q2_70605, ({ Value t152803 = get(g_70607, NM(7), SITE(103359)); (num(t152803) - (num(d_70608) * 23.6)); }), d_70608, 1.0, T5_70606, MISSING);
return undefined;
}
// minerstatue 71802
Value w11386(const Call& c) { Globals& G = *now_; (void)c;     Value K_70707 = c[0]; Value q2_70708 = c[1]; Value T5_70709 = c[2]; 
Value P15_70710 = f139(K_70707, T5_70709, undefined); Value c2_70711 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t153015 = P15_70710; ({ const Value t153016[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t153015, NM(113), SITE(103477), t153016, uint32_t(5)); }); });
(void)({ const Value t153017 = P15_70710; ({ const Value t153018[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t153017, NM(113), SITE(103478), t153018, uint32_t(5)); }); });
{
Value b_70712 = TX(8007);
(void)({ const Value t153019[] = {K_70707, get(q2_70708, NM(139), SITE(103479)), ({ const Value t153020 = P15_70710; ({ const Value t153021[] = {Value((-0.2))}; invoke(t153020, NM(114), SITE(103480), t153021, uint32_t(1)); }); }), ({ const Value t153022 = P15_70710; ({ const Value t153023[] = {Value(1.4)}; invoke(t153022, NM(271), SITE(103481), t153023, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1758), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_70712, b_70712, b_70712, b_70712, Value(4.0), b_70712, made(SHAPE(1448), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_2344, undefined, t153019, uint32_t(6)); });
}
(void)({ const Value t153024 = P15_70710; ({ const Value t153025[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_70711, Value(Jmax(1.6, (0.11 * num(get(T5_70709, NM(265), SITE(103482))))))}; invoke(t153024, NM(276), SITE(103483), t153025, uint32_t(3)); }); });
(void)({ const Value t153026 = P15_70710; ({ const Value t153027[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_70711, Value(Jmax(1.8, (0.13 * num(get(T5_70709, NM(265), SITE(103484))))))}; invoke(t153026, NM(276), SITE(103485), t153027, uint32_t(3)); }); });
return undefined;
}
// balewagon 71918
Value w11398(const Call& c) { Globals& G = *now_; (void)c;     Value K_70781 = c[0]; Value q2_70782 = c[1]; Value T5_70783 = c[2]; 
Value g_70784 = ({ const Value t153199[] = {K_70781, Value(120.0), Value(2.4), Value((num(({ const Value t153200 = T5_70783; ({ const Value t153201[] = {Value(1.0)}; invoke(t153200, NM(158), SITE(103593), t153201, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t153199, uint32_t(4)); }); Value d_70785 = ({ const Value t153202 = get(g_70784, NM(145), SITE(103594)); truthy(t153202) ? t153202 : Value(1.0); }); Value X_70786 = ({ Value t153203 = get(q2_70782, NM(78), SITE(103595)); add(t153203, get(g_70784, NM(7), SITE(103596))); }); const Value t153206 = listOf(({ const Value t153204 = T5_70783; ({ const Value t153205[] = {Value((num(X_70786) - (6.6 * num(d_70785))))}; invoke(t153204, NM(54), SITE(103597), t153205, uint32_t(1)); }); })); Value x_70787 = element(t153206, 0.0); Value y_70788 = element(t153206, 1.0); Value P15_70789 = ({ Value t153208 = ({ Obj* t153207 = object(3); copyInto(t153207, T5_70783); t153207->put(NM(7), x_70787); t153207->put(NM(8), y_70788); Value{t153207}; }); f139(K_70781, t153208, made(SHAPE(231), {d_70785})); });
(void)({ const Value t153209 = K_70781; ({ const Value t153210[] = {made(SHAPE(422), {TX(1881), X_70786, d_70785, Value(2.4), Value(5.0), TX(1885), get(g_70784, NM(7), SITE(103598))}), get(q2_70782, NM(139), SITE(103599)), Value(function(w11399, "", 1, {K_70781, q2_70782}, 2))}; invoke(t153209, NM(1513), SITE(103600), t153210, uint32_t(3)); }); });
(void)({ const Value t153211 = P15_70789; ({ const Value t153212[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t153211, NM(113), SITE(103601), t153212, uint32_t(5)); }); });
(void)({ const Value t153213 = P15_70789; ({ const Value t153214[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P15_70789, NM(269), SITE(103602)), Value(1.4)}; invoke(t153213, NM(276), SITE(103603), t153214, uint32_t(3)); }); });
for (Walk t153215(listed({Value((-2.2)), Value(1.8)})); t153215.next();) { Value a2_70791 = t153215.now();
(void)({ const Value t153216 = P15_70789; ({ const Value t153217[] = {a2_70791, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t153216, NM(262), SITE(103604), t153217, uint32_t(4)); }); });
}
{ double r_70792 = 0.0;
for (; (r_70792 < 3.0); (r_70792 = (r_70792 + 1.0))) {
{ double e_70793 = 0.0;
for (; (e_70793 < 5.0); (e_70793 = (e_70793 + 1.0))) {
(void)({ const Value t153220 = P15_70789; ({ const Value t153221[] = {Value(((-3.2) + (e_70793 * 1.28))), Value((1.0 + (r_70792 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t153222 = r_70792; (t153222 + e_70793); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t153220, NM(113), SITE(103605), t153221, uint32_t(5)); }); });
} }
} }
return undefined;
}
// leg3 72386
Value f11446(double s2_71097, Value P15_71087, Value K_71084, Value i_71085, Value q2_71089) { Globals& G = *now_; 
Value o_71098 = ({ const Value t154056[] = {Value(8.0), Value(function(w11447, "", 1, {Value(s2_71097)}, 2))}; call(G.ring_2368, undefined, t154056, uint32_t(2)); }); Value n3_71099 = ({ const Value t154057[] = {Value(8.0), Value(function(w11448, "", 1, {Value(s2_71097)}, 2))}; call(G.ring_2368, undefined, t154057, uint32_t(2)); });
(void)({ const Value t154058 = P15_71087; ({ const Value t154059[] = {({ Arr* t154060 = array(2); spread(t154060, o_71098); spread(t154060, ({ const Value t154062 = ({ const Value t154061 = n3_71099; invoke(t154061, NM(232), SITE(104127), nullptr, uint32_t(0)); }); invoke(t154062, NM(222), SITE(104128), nullptr, uint32_t(0)); })); Value{t154060}; }), ({ const Value t154063 = K_71084; ({ const Value t154064[] = {({ const Value t154065 = K_71084; ({ const Value t154066[] = {({ const Value t154067 = K_71084; ({ const Value t154068[] = {get(i_71085, NM(139), SITE(104129)), ({ const Value t154069 = get(K_71084, NM(192), SITE(104130)); ({ const Value t154070[] = {q2_71089}; invoke(t154069, NM(297), SITE(104131), t154070, uint32_t(1)); }); })}; invoke(t154067, NM(313), SITE(104132), t154068, uint32_t(2)); }); }), get(get(K_71084, NM(192), SITE(104133)), NM(79), SITE(104134)), Value(0.3)}; invoke(t154065, NM(264), SITE(104135), t154066, uint32_t(3)); }); }), Value(0.34)}; invoke(t154063, NM(263), SITE(104136), t154064, uint32_t(2)); }); }), Value(false)}; invoke(t154058, NM(275), SITE(104137), t154059, uint32_t(3)); }); });
(void)({ const Value t154071 = P15_71087; ({ const Value t154072[] = {o_71098, n3_71099, Value(9.0), q2_71089, Value(1.0)}; invoke(t154071, NM(286), SITE(104138), t154072, uint32_t(5)); }); });
return undefined;
}
// h4 72710
Value f11475(double q2_71313, Value i_71294, Box* e_71305, Value z_71300) { Globals& G = *now_; 
return ({ const Value t154693[] = {get(i_71294, NM(137), SITE(104499)), e_71305->v, add(Value(q2_71313), z_71300)}; call(G.hash_260, undefined, t154693, uint32_t(3)); });
}
// h4 73487
Value f11516(double n4_71474, Value s2_71459) { Globals& G = *now_; 
return ({ const Value t154941[] = {s2_71459, Value(n4_71474)}; call(G.hash_260, undefined, t154941, uint32_t(2)); });
}
// thorn 73659
Value w11543(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155115[] = {Value(6.0), G.thorn_2402}; call(G.set6_2392, undefined, t155115, uint32_t(2)); });
}
// mat5 75690
Value f11776(Value q2_72767, Value K_72757, Value T5_72760) { 
return ({ const Value t158324 = K_72757; ({ const Value t158325[] = {({ const Value t158326 = T5_72760; ({ const Value t158327[] = {q2_72767}; invoke(t158326, NM(794), SITE(106749), t158327, uint32_t(1)); }); })}; invoke(t158324, NM(263), SITE(106750), t158325, uint32_t(1)); }); });
}
Value w11776(const Call& c) { (void)c; const Value K_72757 = c.fn->held_()[0]; const Value T5_72760 = c.fn->held_()[1]; return Value(f11776(c[0], K_72757, T5_72760)); }
// firewood 76099
Value w11836(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72967 = c[0]; 
const Value t158780 = S37_72967; needObject(t158780); Value P15_72968 = get(t158780, NM(794), SITE(107023)); Value mat5_72969 = get(t158780, NM(270), SITE(107024)); Value r_72970 = get(t158780, NM(158), SITE(107025)); Value K_72971 = get(t158780, NM(1130), SITE(107026));
{ double e_72972 = 0.0;
for (; (e_72972 < 4.0); (e_72972 = (e_72972 + 1.0))) {
{
double x_72973 = ((-2.0) + (e_72972 * 0.92)); double y_72974 = ((e_72972 == 3.0) ? 0.5 : 0.0); double w_72975 = 0.8;
(void)({ const Value t158782 = P15_72968; ({ const Value t158783[] = {listed({listed({Value((x_72973 - (w_72975 / 2.0))), Value(y_72974)}), listed({Value(((x_72973 - (w_72975 / 2.0)) - 0.04)), Value((y_72974 + 0.5))}), listed({Value(((x_72973 + (w_72975 / 2.0)) + 0.04)), Value((y_72974 + 0.52))}), listed({Value((x_72973 + (w_72975 / 2.0))), Value(y_72974)})}), ({ const Value t158784[] = {listed({Value((142.0 + (10.0 * num(({ const Value t158785[] = {Value(e_72972)}; call(r_72970, undefined, t158785, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_72969, undefined, t158784, uint32_t(1)); })}; invoke(t158782, NM(275), SITE(107027), t158783, uint32_t(2)); }); });
if (truthy(get(S37_72967, NM(34), SITE(107028)))) {
{
Value l_72976 = Value(array());
{ double k_72977 = 0.0;
for (; (k_72977 < 5.0); (k_72977 = (k_72977 + 1.0))) {
(void)({ const Value t158787 = l_72976; ({ const Value t158788[] = {listed({listed({Value((x_72973 - (w_72975 / 2.0))), Value(((y_72974 + 0.08) + (k_72977 * 0.09)))}), listed({Value((x_72973 + (w_72975 / 2.0))), Value(((y_72974 + 0.1) + (k_72977 * 0.085)))})})}; invoke(t158787, NM(2), SITE(107029), t158788, uint32_t(1)); }); });
} }
(void)({ const Value t158789 = P15_72968; ({ const Value t158790[] = {l_72976, ({ const Value t158791[] = {S37_72967, Value(0.28)}; call(G.K__2483, undefined, t158791, uint32_t(2)); }), Value(0.7)}; invoke(t158789, NM(276), SITE(107030), t158790, uint32_t(3)); }); });
(void)({ const Value t158792 = P15_72968; ({ const Value t158793[] = {listed({listed({listed({Value((x_72973 - 0.2)), Value(y_72974)}), listed({Value((x_72973 - 0.2)), Value((y_72974 + 0.5))})}), listed({listed({Value((x_72973 + 0.22)), Value(y_72974)}), listed({Value((x_72973 + 0.22)), Value((y_72974 + 0.5))})})}), ({ const Value t158794[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_72969, undefined, t158794, uint32_t(1)); }), Value(1.1)}; invoke(t158792, NM(276), SITE(107031), t158793, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t158795 = S37_72967; ({ const Value t158796[] = {Value(function(w11837, "", 0, {P15_72968, mat5_72969}, 2))}; invoke(t158795, NM(585), SITE(107032), t158796, uint32_t(1)); }); });
(void)({ const Value t158797 = S37_72967; ({ const Value t158798[] = {Value(function(w11838, "", 0, {K_72971, S37_72967}, 2))}; invoke(t158797, NM(585), SITE(107033), t158798, uint32_t(1)); }); });
return undefined;
}
// kiosk 76155
Value w11844(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72996 = c[0]; 
const Value t158873 = S37_72996; needObject(t158873); Value P15_72997 = get(t158873, NM(794), SITE(107091)); Value mat5_72998 = get(t158873, NM(270), SITE(107092)); Value K_72999 = get(t158873, NM(1130), SITE(107093)); Value q2_73000 = ({ Value t158874 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t158874, double(i32(num(get(S37_72996, NM(141), SITE(107094)))) & i32(3.0))); }); double w_73001 = 2.3;
(void)({ const Value t158875 = P15_72997; ({ const Value t158876[] = {Value(((-w_73001) / 2.0)), Value(0.08), Value(w_73001), Value(2.3), ({ const Value t158877[] = {q2_73000}; call(mat5_72998, undefined, t158877, uint32_t(1)); })}; invoke(t158875, NM(113), SITE(107095), t158876, uint32_t(5)); }); });
(void)({ const Value t158878 = P15_72997; ({ const Value t158879[] = {Value((((-w_73001) / 2.0) + 0.25)), Value(1.0), Value((w_73001 - 0.5)), Value(0.85), ({ const Value t158880 = K_72999; ({ const Value t158881[] = {({ const Value t158882 = K_72999; ({ const Value t158883[] = {({ const Value t158884 = get(K_72999, NM(192), SITE(107096)); ({ const Value t158885[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t158884, NM(297), SITE(107097), t158885, uint32_t(1)); }); }), G.WARM13_2473, Value(({ double t158886 = (0.75 * num(get(S37_72996, NM(225), SITE(107098)))); (t158886 * (0.3 + (0.7 * num(get(S37_72996, NM(581), SITE(107099)))))); }))}; invoke(t158882, NM(264), SITE(107100), t158883, uint32_t(3)); }); })}; invoke(t158880, NM(263), SITE(107101), t158881, uint32_t(1)); }); })}; invoke(t158878, NM(113), SITE(107102), t158879, uint32_t(5)); }); });
(void)({ const Value t158887 = P15_72997; ({ const Value t158888[] = {listed({listed({Value((((-w_73001) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_73001) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_73001 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_73001 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t158889[] = {({ const Value t158890 = q2_73000; ({ const Value t158891[] = {Value(function(w11845, "", 1, {}, 2))}; invoke(t158890, NM(16), SITE(107103), t158891, uint32_t(1)); }); })}; call(mat5_72998, undefined, t158889, uint32_t(1)); })}; invoke(t158887, NM(275), SITE(107104), t158888, uint32_t(2)); }); });
(void)({ const Value t158892 = P15_72997; ({ const Value t158893[] = {Value((((-w_73001) / 2.0) - 0.1)), Value(2.36), Value((w_73001 + 0.2)), Value(0.5), ({ const Value t158894[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_72998, undefined, t158894, uint32_t(1)); })}; invoke(t158892, NM(113), SITE(107105), t158893, uint32_t(5)); }); });
(void)({ const Value t158895 = P15_72997; ({ const Value t158896[] = {(less(({ const Value t158897 = S37_72996; ({ const Value t158898[] = {Value(5.0)}; invoke(t158897, NM(158), SITE(107106), t158898, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8169) : TX(8170)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t158899 = K_72999; ({ const Value t158900[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t158899, NM(263), SITE(107107), t158900, uint32_t(2)); }); })}; invoke(t158895, NM(39), SITE(107108), t158896, uint32_t(5)); }); });
if (truthy(get(S37_72996, NM(34), SITE(107109)))) {
(void)({ const Value t158901 = P15_72997; ({ const Value t158902[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t158903[] = {S37_72996, Value(0.2)}; call(G.K__2483, undefined, t158903, uint32_t(2)); }), Value(0.7)}; invoke(t158901, NM(276), SITE(107110), t158902, uint32_t(3)); }); });
}
(void)({ const Value t158904 = S37_72996; ({ const Value t158905[] = {Value(function(w11846, "", 0, {K_72999, S37_72996}, 2))}; invoke(t158904, NM(585), SITE(107111), t158905, uint32_t(1)); }); });
(void)({ const Value t158906[] = {S37_72996, Value(2.1), q2_73000, made(SHAPE(1180), {Value(1.1)})}; call(G.sunshade_6803, undefined, t158906, uint32_t(4)); });
(void)({ const Value t158907 = S37_72996; ({ const Value t158908[] = {Value(0.0), Value(1.8)}; invoke(t158907, NM(1584), SITE(107112), t158908, uint32_t(2)); }); });
return undefined;
}
// spices 76280
Value w11862(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73054 = c[0]; 
const Value t159082 = S37_73054; needObject(t159082); Value P15_73055 = get(t159082, NM(794), SITE(107207)); Value mat5_73056 = get(t159082, NM(270), SITE(107208));
(void)({ const Value t159083[] = {S37_73054, Value(0.0), Value(3.8), Value(2.1), ({ const Value t159084 = S37_73054; ({ const Value t159085[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t159084, NM(1063), SITE(107209), t159085, uint32_t(2)); }); }), made(SHAPE(1829), {(truthy(double(i32(num(get(S37_73054, NM(141), SITE(107210)))) & i32(1.0))) ? G.WHITE12_2474 : ({ 0.0; undefined; }))})}; call(G.tarp_6802, undefined, t159083, uint32_t(6)); });
(void)({ const Value t159086[] = {S37_73054, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_2482, undefined, t159086, uint32_t(4)); });
(void)({ const Value t159087 = S37_73054; ({ const Value t159088[] = {Value(function(w11863, "", 0, {S37_73054, P15_73055, mat5_73056}, 2))}; invoke(t159087, NM(585), SITE(107211), t159088, uint32_t(1)); }); });
(void)({ const Value t159089[] = {S37_73054, Value(0.4)}; call(G.seller_2491, undefined, t159089, uint32_t(2)); });
(void)({ const Value t159090[] = {S37_73054, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2492, undefined, t159090, uint32_t(2)); });
(void)({ const Value t159091 = S37_73054; ({ const Value t159092[] = {Value(0.2), Value(1.95)}; invoke(t159091, NM(1584), SITE(107212), t159092, uint32_t(2)); }); });
return undefined;
}
// function 78160
Value w12010(const Call& c) { (void)c;   const double a2_73974 = num(c.fn->held_()[0]); const double h4_73975 = num(c.fn->held_()[1]);  Value __73977 = c[0]; Value e_73978 = c[1]; 
return listed({listed({Value((a2_73974 - 12.0)), Value(((h4_73975 * num(e_73978)) / 7.0))}), listed({Value((a2_73974 + 12.0)), Value(((h4_73975 * num(e_73978)) / 7.0))})});
}
// elephant 78554
Value w12042(const Call& c) { Globals& G = *now_; (void)c;     Value K_74271 = c[0]; Value q2_74272 = c[1]; Value T5_74273 = c[2]; 
double dir_74274 = (less(({ const Value t162377 = T5_74273; ({ const Value t162378[] = {Value(1.0)}; invoke(t162377, NM(158), SITE(109263), t162378, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74275 = (Jmod(({ double t162381 = (num(get(K_74271, NM(154), SITE(109264))) * 0.9); (t162381 + (num(({ const Value t162379 = T5_74273; ({ const Value t162380[] = {Value(2.0)}; invoke(t162379, NM(158), SITE(109265), t162380, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_74276 = add(get(q2_74272, NM(78), SITE(109266)), Value((dir_74274 * u_74275))); const Value t162383 = listOf(({ const Value t162382[] = {K_74271, X_74276, get(q2_74272, NM(139), SITE(109267))}; call(G.foot4_2560, undefined, t162382, uint32_t(3)); })); Value x_74277 = element(t162383, 0.0); Value y_74278 = element(t162383, 1.0); Value m3_74279 = element(t162383, 2.0); Value P15_74280 = ({ const Value t162384[] = {K_74271, x_74277, y_74278, m3_74279, get(T5_74273, NM(269), SITE(109268)), Value(dir_74274)}; call(G.pen5_2513, undefined, t162384, uint32_t(6)); }); Value f3_74281 = get(T5_74273, NM(182), SITE(109269));
(void)({ const Value t162385 = K_74271; ({ const Value t162386[] = {TX(1482), X_74276, get(q2_74272, NM(139), SITE(109270)), made(SHAPE(1842), {Value(dir_74274), Value((u_74275 * 1.1)), Value((0.1 * std::sin((num(get(K_74271, NM(154), SITE(109271))) * 0.4)))), TX(8210), TX(8211), Value((num(get(K_74271, NM(154), SITE(109272))) * 0.9)), TX(8212)})}; invoke(t162385, NM(1087), SITE(109273), t162386, uint32_t(4)); }); });
(void)({ const Value t162387 = P15_74280; ({ const Value t162388[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t162389[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_74281, undefined, t162389, uint32_t(1)); })}; invoke(t162387, NM(113), SITE(109274), t162388, uint32_t(5)); }); });
{ double e_74282 = 0.0;
for (; (e_74282 < 5.0); (e_74282 = (e_74282 + 1.0))) {
(void)({ const Value t162391 = P15_74280; ({ const Value t162392[] = {listed({listed({Value(((-1.1) + (e_74282 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_74282 * 0.26))), Value(3.5), Value(((-0.8) + (e_74282 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_74282 * 0.26))), Value(3.1)})}), ({ const Value t162393[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_74281, undefined, t162393, uint32_t(1)); })}; invoke(t162391, NM(513), SITE(109275), t162392, uint32_t(2)); }); });
} }
(void)({ const Value t162394 = P15_74280; ({ const Value t162395[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t162396[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_74281, undefined, t162396, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_74279))))}; invoke(t162394, NM(276), SITE(109276), t162395, uint32_t(3)); }); });
(void)({ const Value t162397 = P15_74280; ({ const Value t162398[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t162399[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74281, undefined, t162399, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_74279))))}; invoke(t162397, NM(276), SITE(109277), t162398, uint32_t(3)); }); });
(void)({ const Value t162400 = P15_74280; ({ const Value t162401[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t162402[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_74281, undefined, t162402, uint32_t(1)); })}; invoke(t162400, NM(275), SITE(109278), t162401, uint32_t(2)); }); });
(void)({ const Value t162403 = P15_74280; ({ const Value t162404[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t162405[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74281, undefined, t162405, uint32_t(1)); })}; invoke(t162403, NM(262), SITE(109279), t162404, uint32_t(4)); }); });
(void)({ const Value t162406[] = {K_74271, ({ const Value t162407 = P15_74280; ({ const Value t162408[] = {Value(0.86)}; invoke(t162407, NM(114), SITE(109280), t162408, uint32_t(1)); }); }), y_74278, m3_74279, Value(3.44), Value(0.26)}; call(G.cone4_2558, undefined, t162406, uint32_t(6)); });
return undefined;
}
// function 79031
Value w12064(const Call& c) { (void)c;     const Value t162909 = listOf(c[0]); Value k_74464 = element(t162909, 0.0); Value g_74465 = element(t162909, 1.0); 
return listed({k_74464, Value(function(w12065, "", 0, {g_74465}, 2))});
}
// toddy 79209
Value w12084(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163106[] = {Value(5.0), ({ const Value t163107[] = {G.toddy_2594}; call(G.mid3_2542, undefined, t163107, uint32_t(1)); })}; call(G.set7_2521, undefined, t163106, uint32_t(2)); });
}
// silk 79487
Value w12095(const Call& c) { Globals& G = *now_; (void)c;     Value K_74602 = c[0]; Value P15_74603 = c[1]; Value a2_74604 = c[2]; Value b_74605 = c[3]; Value q2_74606 = c[4]; Value t163160 = c[5]; if (t163160.undef()) t163160 = Value(0.3); Value s2_74607 = t163160; 
const Value t163161 = K_74602; needObject(t163161); Value c2_74608 = get(t163161, NM(160), SITE(109795)); Value x_74609 = ({ const Value t163162 = P15_74603; ({ const Value t163163[] = {a2_74604}; invoke(t163162, NM(114), SITE(109796), t163163, uint32_t(1)); }); }); Value y_74610 = ({ Value t163167 = ({ const Value t163164 = P15_74603; ({ const Value t163165[] = {b_74605}; invoke(t163164, NM(271), SITE(109797), t163165, uint32_t(1)); }); }); add(t163167, Value((0.5 * std::sin(({ double t163166 = (num(get(K_74602, NM(154), SITE(109798))) * 1.3); (t163166 + (num(a2_74604) * 2.0)); }))))); }); Value n3_74611 = get(get(K_74602, NM(192), SITE(109799)), NM(224), SITE(109800));
if (less(n3_74611, Value(0.02), 1)) {
(void)({ const Value t163168[] = {K_74602, x_74609, y_74610, Value((1.3 * num(get(P15_74603, NM(265), SITE(109801))))), q2_74606, Value((0.4 * num(n3_74611)))}; call(G.glow3_2514, undefined, t163168, uint32_t(6)); });
}
(void)({ const Value t163169 = c2_74608; invoke(t163169, NM(180), SITE(109802), nullptr, uint32_t(0)); });
(void)({ const Value t163170 = c2_74608; ({ const Value t163171[] = {x_74609, y_74610, Value(({ double t163172 = (num(s2_74607) * 0.82); (t163172 * num(get(P15_74603, NM(265), SITE(109803)))); })), Value((num(s2_74607) * num(get(P15_74603, NM(265), SITE(109804))))), Value(0.0), Value(0.0), Value(G.TAU41_2584)}; invoke(t163170, NM(181), SITE(109805), t163171, uint32_t(7)); }); });
(void)({ const Value t163181 = ({ const Value t163173 = K_74602; ({ const Value t163174[] = {({ const Value t163175 = K_74602; ({ const Value t163176[] = {({ const Value t163177 = get(K_74602, NM(192), SITE(109806)); ({ const Value t163178[] = {q2_74606}; invoke(t163177, NM(297), SITE(109807), t163178, uint32_t(1)); }); }), ({ const Value t163179 = K_74602; ({ const Value t163180[] = {q2_74606, G.WHITE14_2585, Value(0.25)}; invoke(t163179, NM(264), SITE(109808), t163180, uint32_t(3)); }); }), n3_74611}; invoke(t163175, NM(264), SITE(109809), t163176, uint32_t(3)); }); }), Value(0.96)}; invoke(t163173, NM(263), SITE(109810), t163174, uint32_t(2)); }); }); set(c2_74608, NM(27), t163181, SITE(109811)); t163181; });
(void)({ const Value t163182 = c2_74608; invoke(t163182, NM(182), SITE(109812), nullptr, uint32_t(0)); });
if (less(get(P15_74603, NM(265), SITE(109813)), Value(5.0), 1)) {
{
(void)({ const Value t163183 = get(P15_74603, NM(269), SITE(109814)); set(c2_74608, NM(179), t163183, SITE(109815)); t163183; });
(void)({ const Value t163184 = c2_74608; invoke(t163184, NM(184), SITE(109816), nullptr, uint32_t(0)); });
(void)({ const Value t163185 = P15_74603; ({ const Value t163186[] = {listed({listed({listed({a2_74604, Value((num(b_74605) - num(s2_74607)))}), listed({a2_74604, Value(((num(b_74605) - num(s2_74607)) - 0.28))})})}), ({ const Value t163187 = K_74602; ({ const Value t163188[] = {({ const Value t163189 = get(K_74602, NM(192), SITE(109817)); ({ const Value t163190[] = {q2_74606}; invoke(t163189, NM(297), SITE(109818), t163190, uint32_t(1)); }); })}; invoke(t163187, NM(263), SITE(109819), t163188, uint32_t(1)); }); }), Value(0.8)}; invoke(t163185, NM(276), SITE(109820), t163186, uint32_t(3)); }); });
}
}
return undefined;
}
// cabbages 80615
Value w12167(const Call& c) { Globals& G = *now_; (void)c;     Value K_75212 = c[0]; Value q2_75213 = c[1]; Value T5_75214 = c[2]; 
Value f3_75215 = get(T5_75214, NM(182), SITE(110930)); const Value t165080 = K_75212; needObject(t165080); Value c2_75216 = get(t165080, NM(160), SITE(110931));
{ double j_75218 = 5.0;
for (; (j_75218 >= 0.0); (j_75218 = (j_75218 - 1.0))) {
{
Value z_75219 = ({ Value t165082 = get(q2_75213, NM(139), SITE(110932)); add(t165082, Value((j_75218 * 1.5))); }); const Value t165084 = listOf(({ const Value t165083[] = {K_75212, get(q2_75213, NM(78), SITE(110933)), z_75219}; call(G.foot4_2560, undefined, t165083, uint32_t(3)); })); Value x_75220 = element(t165084, 0.0); Value y_75221 = element(t165084, 1.0); Value m3_75222 = element(t165084, 2.0); bool on13_75223 = (Jmod(j_75218, 3.0) == 2.0); double w_75224 = (9.0 - (0.3 * j_75218));
(void)({ const Value t165086 = ({ const Value t165085[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_75215, undefined, t165085, uint32_t(1)); }); set(c2_75216, NM(27), t165086, SITE(110934)); t165086; });
(void)({ const Value t165087 = c2_75216; ({ const Value t165088[] = {Value((num(x_75220) - (w_75224 * num(m3_75222)))), Value((num(y_75221) - (0.16 * num(m3_75222)))), Value(((w_75224 * 2.0) * num(m3_75222))), Value(((0.3 * num(m3_75222)) + 1.0))}; invoke(t165087, NM(46), SITE(110935), t165088, uint32_t(4)); }); });
(void)({ const Value t165089 = c2_75216; invoke(t165089, NM(180), SITE(110936), nullptr, uint32_t(0)); });
{ double e_75225 = 0.0;
for (; (e_75225 < 26.0); (e_75225 = (e_75225 + 1.0))) {
{
Value px3_75226 = add(x_75220, Value(((((-w_75224) + 0.4) + ((e_75225 * ((2.0 * w_75224) - 0.8)) / 25.0)) * num(m3_75222))));
if (on13_75223) {
{
(void)({ const Value t165091 = c2_75216; ({ const Value t165092[] = {px3_75226, y_75221}; invoke(t165091, NM(187), SITE(110937), t165092, uint32_t(2)); }); });
(void)({ const Value t165093 = c2_75216; ({ const Value t165094[] = {Value((num(px3_75226) - (0.1 * num(m3_75222)))), Value((num(y_75221) - (0.5 * num(m3_75222))))}; invoke(t165093, NM(186), SITE(110938), t165094, uint32_t(2)); }); });
(void)({ const Value t165095 = c2_75216; ({ const Value t165096[] = {px3_75226, y_75221}; invoke(t165095, NM(187), SITE(110939), t165096, uint32_t(2)); }); });
(void)({ const Value t165097 = c2_75216; ({ const Value t165098[] = {add(px3_75226, Value((0.12 * num(m3_75222)))), Value((num(y_75221) - (0.46 * num(m3_75222))))}; invoke(t165097, NM(186), SITE(110940), t165098, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t165099 = c2_75216; ({ const Value t165100[] = {add(px3_75226, Value((0.26 * num(m3_75222)))), Value((num(y_75221) - (0.16 * num(m3_75222))))}; invoke(t165099, NM(187), SITE(110941), t165100, uint32_t(2)); }); });
(void)({ const Value t165101 = c2_75216; ({ const Value t165102[] = {px3_75226, Value((num(y_75221) - (0.16 * num(m3_75222)))), Value((0.26 * num(m3_75222))), Value((0.18 * num(m3_75222))), Value(0.0), Value(0.0), Value(G.TAU41_2584)}; invoke(t165101, NM(181), SITE(110942), t165102, uint32_t(7)); }); });
}
}
}
} }
if (on13_75223) {
{
(void)({ const Value t165104 = ({ const Value t165103[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_75215, undefined, t165103, uint32_t(1)); }); set(c2_75216, NM(179), t165104, SITE(110943)); t165104; });
(void)({ const double t165105 = Jmax(1.0, (0.07 * num(m3_75222))); set(c2_75216, NM(183), Value(t165105), SITE(110944)); t165105; });
(void)({ const Value t165106 = c2_75216; invoke(t165106, NM(184), SITE(110945), nullptr, uint32_t(0)); });
(void)({ const double t165107 = 0.9; set(c2_75216, NM(183), Value(t165107), SITE(110946)); t165107; });
}
} else {
{
(void)({ const Value t165109 = ({ const Value t165108[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_75215, undefined, t165108, uint32_t(1)); }); set(c2_75216, NM(27), t165109, SITE(110947)); t165109; });
(void)({ const Value t165110 = c2_75216; invoke(t165110, NM(182), SITE(110948), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_75227 = 0.0;
for (; (e_75227 < 2.0); (e_75227 = (e_75227 + 1.0))) {
(void)({ const Value t165112[] = {K_75212, Value(({ double t165113 = (num(get(q2_75213, NM(78), SITE(110949))) - 4.0); (t165113 + (e_75227 * 7.0)); })), Value((num(get(q2_75213, NM(139), SITE(110950))) - 0.4)), ({ Value t165114 = get(q2_75213, NM(141), SITE(110951)); add(t165114, Value(e_75227)); }), made(SHAPE(4), {TX(951), Value((truthy(e_75227) ? (-1.0) : 1.0))})}; call(G.farmer_2562, undefined, t165112, uint32_t(5)); });
} }
Value P15_75217 = ({ const Value t165115[] = {K_75212, ({ Value t165116 = get(T5_75214, NM(7), SITE(110952)); add(t165116, Value((1.2 * num(get(T5_75214, NM(265), SITE(110953)))))); }), get(T5_75214, NM(8), SITE(110954)), get(T5_75214, NM(265), SITE(110955)), get(T5_75214, NM(269), SITE(110956))}; call(G.pen5_2513, undefined, t165115, uint32_t(5)); });
(void)({ const Value t165117 = P15_75217; ({ const Value t165118[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t165119[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_75215, undefined, t165119, uint32_t(1)); })}; invoke(t165117, NM(513), SITE(110957), t165118, uint32_t(2)); }); });
(void)({ const Value t165120 = P15_75217; ({ const Value t165121[] = {({ const Value t165122[] = {get(q2_75213, NM(141), SITE(110958)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t165122, uint32_t(7)); }), ({ const Value t165123[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_75215, undefined, t165123, uint32_t(1)); })}; invoke(t165120, NM(275), SITE(110959), t165121, uint32_t(2)); }); });
return undefined;
}
// coco 80955
Value w12196(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t165685[] = {Value(7.0), ({ const Value t165686[] = {G.palm4_2529}; call(G.mid3_2542, undefined, t165686, uint32_t(1)); })}; call(G.set7_2521, undefined, t165685, uint32_t(2)); });
}
// function 82013
Value w12272(const Call& c) { (void)c;     Value __75971 = c[0]; Value e_75972 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_75972) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_75972) * 3.44))), Value(14.6)})});
}
// dry 82462
Value w12342(const Call& c) { Globals& G = *now_; (void)c;     Value d_76367 = c[0]; 
return Value((0.34 * (num(({ const Value t168144[] = {d_76367}; call(G.green2_2661, undefined, t168144, uint32_t(1)); })) - 0.72)));
}
// greens 83779
Value w12394(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76451 = c[0]; 
const Value t168294 = S37_76451; needObject(t168294); Value P15_76452 = get(t168294, NM(794), SITE(112821)); Value mat5_76453 = get(t168294, NM(270), SITE(112822)); Value K_76454 = get(t168294, NM(1130), SITE(112823));
(void)({ const Value t168295 = P15_76452; ({ const Value t168296[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t168297[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_76453, undefined, t168297, uint32_t(1)); })}; invoke(t168295, NM(275), SITE(112824), t168296, uint32_t(2)); }); });
(void)({ const Value t168298 = S37_76451; ({ const Value t168299[] = {Value(function(w12395, "", 0, {S37_76451, K_76454}, 2))}; invoke(t168298, NM(585), SITE(112825), t168299, uint32_t(1)); }); });
(void)({ const Value t168300[] = {S37_76451, listed({Value((-0.4))})}; call(G.buyers2_2696, undefined, t168300, uint32_t(2)); });
return undefined;
}
// function 84009
Value w12425(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76541 = c.fn->held_()[0];  Value i_76543 = c[0]; Value X_76544 = c[1]; Value m3_76545 = c[2]; 

if (((!equal(({ const Value t168588[] = {K_76541, X_76544}; call(G.kind2_2703, undefined, t168588, uint32_t(2)); }), TX(2062)) || !truthy(({ const Value t168589[] = {K_76541, X_76544, Value(80.0)}; call(G.isTown_2702, undefined, t168589, uint32_t(3)); }))) || less(f12426(0.0, K_76541, i_76543), Value(0.8), 1))) {
return undefined;
}
Value P15_76547 = ({ const Value t168590[] = {K_76541, ({ const Value t168591 = K_76541; ({ const Value t168592[] = {X_76544, Value(84.0)}; invoke(t168591, NM(323), SITE(113013), t168592, uint32_t(2)); }); }), add(({ const Value t168593 = K_76541; ({ const Value t168594[] = {({ const Value t168595 = get(K_76541, NM(79), SITE(113014)); ({ const Value t168596[] = {X_76544, Value(84.0)}; invoke(t168595, NM(54), SITE(113015), t168596, uint32_t(2)); }); }), Value(84.0)}; invoke(t168593, NM(324), SITE(113016), t168594, uint32_t(2)); }); }), Value(1.0)), m3_76545, ({ const Value t168597 = K_76541; ({ const Value t168598[] = {({ const Value t168599 = K_76541; ({ const Value t168600[] = {get(K_76541, NM(49), SITE(113017)), get(get(K_76541, NM(192), SITE(113018)), NM(303), SITE(113019)), Value(0.15)}; invoke(t168599, NM(264), SITE(113020), t168600, uint32_t(3)); }); }), Value(0.6)}; invoke(t168597, NM(263), SITE(113021), t168598, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t168590, uint32_t(5)); }); double fl_76548 = (4.0 + double(i32((Jpow(num(f12426(1.0, K_76541, i_76543)), 1.6) * 7.0)) | i32(0.0))); double H6_76549 = ((fl_76548 * 3.1) + 1.0); double w_76550 = (4.4 + (1.8 * num(f12426(2.0, K_76541, i_76543)))); Value mat5_76551 = ({ const Value t168601[] = {K_76541}; call(G.near6_2510, undefined, t168601, uint32_t(1)); }); Value wall5_76552 = ({ const Value t168602[] = {({ Value t168603 = G.WASH_2557; element(t168603, double(i32((num(f12426(3.0, K_76541, i_76543)) * 8.0)) | i32(0.0))); })}; call(mat5_76551, undefined, t168602, uint32_t(1)); });
(void)({ const Value t168604 = P15_76547; ({ const Value t168605[] = {Value(0.0), Value(0.0), Value(w_76550), Value(H6_76549), wall5_76552}; invoke(t168604, NM(113), SITE(113022), t168605, uint32_t(5)); }); });
(void)({ const Value t168606 = P15_76547; ({ const Value t168607[] = {Value((-0.1)), Value((H6_76549 - 0.1)), Value((w_76550 + 0.2)), Value(0.5), ({ const Value t168608[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_76551, undefined, t168608, uint32_t(1)); })}; invoke(t168606, NM(113), SITE(113023), t168607, uint32_t(5)); }); });
{ double f3_76554 = 3.0;
for (; (f3_76554 < fl_76548); (f3_76554 = (f3_76554 + 1.0))) {
{
double n3_76555 = ((w_76550 > 5.2) ? 3.0 : 2.0); double g_76556 = ((w_76550 - 1.0) / n3_76555);
{ double e_76557 = 0.0;
for (; (e_76557 < n3_76555); (e_76557 = (e_76557 + 1.0))) {
(void)({ const Value t168611 = P15_76547; ({ const Value t168612[] = {Value((0.6 + (e_76557 * g_76556))), Value(((f3_76554 * 3.1) + 0.5)), Value((g_76556 - 0.22)), Value(1.7), ({ const Value t168613[] = {K_76541, ({ const Value t168614[] = {i_76543, Value(({ double t168615 = (f3_76554 * 5.0); (t168615 + e_76557); })), Value(11.0)}; call(G.hash_260, undefined, t168614, uint32_t(3)); })}; call(G.pane3_2512, undefined, t168613, uint32_t(2)); }), Value(false)}; invoke(t168611, NM(113), SITE(113024), t168612, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t168616 = P15_76547; ({ const Value t168617[] = {({ const Value t168618 = global(NM(175), SITE(113025)); ({ const Value t168619[] = {made(SHAPE(12), {Value(Jmax(0.0, (fl_76548 - 3.0)))}), Value(function(w12427, "", 2, {Value(w_76550)}, 2))}; invoke(t168618, NM(131), SITE(113026), t168619, uint32_t(2)); }); }), ({ const Value t168620[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_76551, undefined, t168620, uint32_t(1)); }), Value((0.22 * num(m3_76545)))}; invoke(t168616, NM(276), SITE(113027), t168617, uint32_t(3)); }); });
if (less(f12426(4.0, K_76541, i_76543), Value(0.6), 0)) {
{
(void)({ const Value t168621 = P15_76547; ({ const Value t168622[] = {Value((w_76550 * 0.5)), Value((H6_76549 + 0.4)), Value(1.6), Value(1.1), ({ const Value t168623[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_76551, undefined, t168623, uint32_t(1)); })}; invoke(t168621, NM(113), SITE(113028), t168622, uint32_t(5)); }); });
}
} else {
(void)({ const Value t168624 = P15_76547; ({ const Value t168625[] = {listed({listed({listed({Value(1.0), Value(H6_76549)}), listed({Value(1.0), Value((H6_76549 + 3.6))})}), listed({listed({Value(0.4), Value((H6_76549 + 3.2))}), listed({Value(1.6), Value((H6_76549 + 3.2))})})}), get(P15_76547, NM(269), SITE(113029)), Value(1.0)}; invoke(t168624, NM(276), SITE(113030), t168625, uint32_t(3)); }); });
}
if (less(f12426(5.0, K_76541, i_76543), Value(0.3), 0)) {
{
(void)({ const Value t168626 = P15_76547; ({ const Value t168627[] = {listed({listed({Value(0.0), Value((H6_76549 + 0.4))}), listed({Value(0.0), Value((H6_76549 + 2.3))}), listed({Value(w_76550), Value((H6_76549 + 2.6))}), listed({Value(w_76550), Value((H6_76549 + 0.4))})}), ({ const Value t168628[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_76551, undefined, t168628, uint32_t(1)); })}; invoke(t168626, NM(275), SITE(113031), t168627, uint32_t(2)); }); });
(void)({ const Value t168629 = P15_76547; ({ const Value t168630[] = {listed({listed({Value((-0.3)), Value((H6_76549 + 2.2))}), listed({Value((-0.3)), Value((H6_76549 + 2.5))}), listed({Value((w_76550 + 0.3)), Value((H6_76549 + 2.9))}), listed({Value((w_76550 + 0.3)), Value((H6_76549 + 2.6))})}), ({ const Value t168631[] = {({ Value t168632 = G.TIN3_2555; element(t168632, double(i32((num(f12426(6.0, K_76541, i_76543)) * 5.0)) | i32(0.0))); })}; call(mat5_76551, undefined, t168631, uint32_t(1)); })}; invoke(t168629, NM(275), SITE(113032), t168630, uint32_t(2)); }); });
}
}
return undefined;
}
// without2 84264
Value w12479(const Call& c) { (void)c;     Value l_76757 = c[0]; Value k_76758 = restArgs(c, 1); 
return ({ const Value t169037 = l_76757; ({ const Value t169038[] = {Value(function(w12480, "", 1, {k_76758}, 2))}; invoke(t169037, NM(53), SITE(113209), t169038, uint32_t(1)); }); });
}
// function 84264
Value w12480(const Call& c) { (void)c;   const Value k_76758 = c.fn->held_()[0];  Value q2_76759 = c[0]; 
return Value(!truthy(({ const Value t169039 = k_76758; ({ const Value t169040[] = {element(q2_76759, 0.0)}; invoke(t169039, NM(306), SITE(113210), t169040, uint32_t(1)); }); })));
}
// function 85560
Value w12548(const Call& c) { (void)c;     Value __76960 = c[0]; Value s2_76961 = c[1]; 
return ({ const Value t169346 = global(NM(175), SITE(113388)); ({ const Value t169347[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w12549, "", 2, {s2_76961}, 2))}; invoke(t169346, NM(131), SITE(113389), t169347, uint32_t(2)); }); });
}
// chickees 86098
Value w12588(const Call& c) { Globals& G = *now_; (void)c;     Value K_77324 = c[0]; Value i_77325 = c[1]; Value T5_77326 = c[2]; 
const Value t170503 = T5_77326; needObject(t170503); Value r_77327 = get(t170503, NM(158), SITE(114059)); Value P15_77328 = ({ const Value t170504[] = {K_77324, i_77325, T5_77326}; call(G.begin_2758, undefined, t170504, uint32_t(3)); }); Value straw3_77329 = ({ const Value t170505 = T5_77326; ({ const Value t170506[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t170505, NM(270), SITE(114060), t170506, uint32_t(1)); }); }); Value dk_77330 = ({ const Value t170507 = T5_77326; ({ const Value t170508[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t170507, NM(270), SITE(114061), t170508, uint32_t(1)); }); }); Value wood4_77331 = ({ const Value t170509 = T5_77326; ({ const Value t170510[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t170509, NM(270), SITE(114062), t170510, uint32_t(1)); }); });
for (Walk t170511(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t170511.next();) { const Value t170512 = listOf(t170511.now()); Value a2_77332 = element(t170512, 0.0); Value w_77333 = element(t170512, 1.0); Value h4_77334 = element(t170512, 2.0);
{
(void)({ const Value t170513 = P15_77328; ({ const Value t170514[] = {listed({listed({listed({Value((num(a2_77332) - (num(w_77333) * 0.4))), Value(0.0)}), listed({Value((num(a2_77332) - (num(w_77333) * 0.4))), Value(3.0)})}), listed({listed({add(a2_77332, Value((num(w_77333) * 0.4))), Value(0.0)}), listed({add(a2_77332, Value((num(w_77333) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_77332) - (num(w_77333) * 0.12))), Value(0.0)}), listed({Value((num(a2_77332) - (num(w_77333) * 0.12))), Value(3.0)})}), listed({listed({add(a2_77332, Value((num(w_77333) * 0.16))), Value(0.0)}), listed({add(a2_77332, Value((num(w_77333) * 0.16))), Value(3.0)})})}), wood4_77331, Value(Jmax(1.2, (0.2 * num(get(P15_77328, NM(265), SITE(114063))))))}; invoke(t170513, NM(276), SITE(114064), t170514, uint32_t(3)); }); });
(void)({ const Value t170515 = P15_77328; ({ const Value t170516[] = {Value((num(a2_77332) - (num(w_77333) * 0.42))), Value(0.7), Value((num(w_77333) * 0.84)), Value(0.2), wood4_77331}; invoke(t170515, NM(113), SITE(114065), t170516, uint32_t(5)); }); });
(void)({ const Value t170517 = P15_77328; ({ const Value t170518[] = {listed({listed({Value((num(a2_77332) - (num(w_77333) * 0.62))), Value((2.4 * num(h4_77334)))}), listed({Value((num(a2_77332) - (num(w_77333) * 0.3))), Value((4.6 * num(h4_77334)))}), listed({Value((num(a2_77332) - (num(w_77333) * 0.12))), Value((5.7 * num(h4_77334)))}), listed({add(a2_77332, Value((num(w_77333) * 0.12))), Value((5.7 * num(h4_77334)))}), listed({add(a2_77332, Value((num(w_77333) * 0.3))), Value((4.6 * num(h4_77334)))}), listed({add(a2_77332, Value((num(w_77333) * 0.62))), Value((2.4 * num(h4_77334)))})}), straw3_77329}; invoke(t170517, NM(275), SITE(114066), t170518, uint32_t(2)); }); });
if (less(get(P15_77328, NM(265), SITE(114067)), Value(2.0), 1)) {
(void)({ const Value t170519 = P15_77328; ({ const Value t170520[] = {({ const Value t170523 = ({ const Value t170521 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t170522[] = {Value(function(w12589, "", 1, {a2_77332, w_77333, h4_77334}, 2))}; invoke(t170521, NM(16), SITE(114068), t170522, uint32_t(1)); }); }); ({ const Value t170524[] = {({ const Value t170525 = global(NM(175), SITE(114069)); ({ const Value t170526[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12590, "", 2, {a2_77332, w_77333, h4_77334}, 2))}; invoke(t170525, NM(131), SITE(114070), t170526, uint32_t(2)); }); })}; invoke(t170523, NM(413), SITE(114071), t170524, uint32_t(1)); }); }), dk_77330, Value(0.7)}; invoke(t170519, NM(276), SITE(114072), t170520, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t170527[] = {Value(1.0)}; call(r_77327, undefined, t170527, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t170528 = K_77324; ({ const Value t170529[] = {Value((num(get(i_77325, NM(78), SITE(114073))) - 2.0)), Value((num(get(i_77325, NM(139), SITE(114074))) - 1.0)), ({ Obj* t170530 = object(2); copyInto(t170530, ({ const Value t170531 = K_77324; ({ const Value t170532[] = {get(i_77325, NM(137), SITE(114075))}; invoke(t170531, NM(379), SITE(114076), t170532, uint32_t(1)); }); })); t170530->put(NM(144), TX(1197)); Value{t170530}; })}; invoke(t170528, NM(157), SITE(114077), t170529, uint32_t(3)); }); });
(void)({ const Value t170533 = K_77324; ({ const Value t170534[] = {add(get(i_77325, NM(78), SITE(114078)), Value(5.0)), Value((num(get(i_77325, NM(139), SITE(114079))) - 1.0)), ({ Obj* t170535 = object(2); copyInto(t170535, ({ const Value t170536 = K_77324; ({ const Value t170537[] = {add(get(i_77325, NM(137), SITE(114080)), Value(1.0))}; invoke(t170536, NM(379), SITE(114081), t170537, uint32_t(1)); }); })); t170535->put(NM(144), TX(951)); Value{t170535}; })}; invoke(t170533, NM(157), SITE(114082), t170534, uint32_t(3)); }); });
}
}
{ double e_77338 = 0.0;
for (; (e_77338 < 3.0); (e_77338 = (e_77338 + 1.0))) {
{
Value u_77339 = ({ Value t170539 = get(K_77324, NM(154), SITE(114083)); f61(t170539, 0.1, e_77338, Value(3.0), undefined); });
(void)({ Value t170547 = get(K_77324, NM(160), SITE(114084)); Value t170548 = ({ const Value t170540 = P15_77328; ({ const Value t170541[] = {Value((4.6 + (num(u_77339) * 3.0)))}; invoke(t170540, NM(114), SITE(114085), t170541, uint32_t(1)); }); }); Value t170549 = ({ const Value t170542 = P15_77328; ({ const Value t170543[] = {Value((0.8 + (num(u_77339) * 5.0)))}; invoke(t170542, NM(271), SITE(114086), t170543, uint32_t(1)); }); }); double t170550 = ({ double t170544 = (0.25 + (0.8 * num(u_77339))); (t170544 * num(get(P15_77328, NM(265), SITE(114087)))); }); Value t170551 = ({ const Value t170545 = K_77324; ({ const Value t170546[] = {get(get(K_77324, NM(192), SITE(114088)), NM(303), SITE(114089)), G.WHITE16_2747, Value(0.25)}; invoke(t170545, NM(264), SITE(114090), t170546, uint32_t(3)); }); }); double t170552 = (0.4 * (1.0 - num(u_77339))); f69(t170547, t170548, t170549, t170550, t170551, Value(t170552), Value(e_77338)); });
}
} }
if (less(get(get(K_77324, NM(192), SITE(114091)), NM(224), SITE(114092)), Value(0.02), 1)) {
(void)({ const Value t170553[] = {K_77324, ({ const Value t170554 = P15_77328; ({ const Value t170555[] = {Value(4.6)}; invoke(t170554, NM(114), SITE(114093), t170555, uint32_t(1)); }); }), ({ const Value t170556 = P15_77328; ({ const Value t170557[] = {Value(0.4)}; invoke(t170556, NM(271), SITE(114094), t170557, uint32_t(1)); }); }), Value((4.6 * num(get(P15_77328, NM(265), SITE(114095))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_77324, NM(192), SITE(114096)), NM(224), SITE(114097)))))}; call(G.glow3_2514, undefined, t170553, uint32_t(6)); });
}
(void)({ const Value t170558[] = {K_77324, P15_77328, Value(19.0), Value(6.0), wood4_77331, made(SHAPE(517), {Value(0.5)})}; call(G.boat2_2745, undefined, t170558, uint32_t(6)); });
return undefined;
}
// kayaks 86799
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value K_77820 = c[0]; Value q2_77821 = c[1]; Value T5_77822 = c[2]; 
{ double j_77823 = 0.0;
for (; (j_77823 < 2.0); (j_77823 = (j_77823 + 1.0))) {
{
Value z_77824 = ({ Value t172084 = get(q2_77821, NM(139), SITE(115053)); add(t172084, Value((j_77823 * 9.0))); }); double m3_77825 = ({ Value t172085 = get(K_77820, NM(202), SITE(115054)); (num(t172085) / num(add(z_77824, get(K_77820, NM(314), SITE(115055))))); }); Value X_77826 = ({ Value t172091 = get(q2_77821, NM(78), SITE(115056)); add(t172091, element(({ const Value t172086[] = {Value(({ Value t172090 = ({ Value t172089 = get(K_77820, NM(154), SITE(115057)); add(t172089, Value((num(({ const Value t172087 = T5_77822; ({ const Value t172088[] = {Value(1.0)}; invoke(t172087, NM(158), SITE(115058), t172088, uint32_t(1)); }); })) * 60.0))); }); (num(t172090) - (j_77823 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2791, undefined, t172086, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t172092 = get(K_77820, NM(79), SITE(115059)); ({ const Value t172093[] = {X_77826, z_77824}; invoke(t172092, NM(54), SITE(115060), t172093, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_77827 = ({ const Value t172094[] = {K_77820, ({ const Value t172095 = K_77820; ({ const Value t172096[] = {X_77826, z_77824}; invoke(t172095, NM(323), SITE(115061), t172096, uint32_t(2)); }); }), ({ const Value t172097 = K_77820; ({ const Value t172098[] = {Value(0.0), z_77824}; invoke(t172097, NM(324), SITE(115062), t172098, uint32_t(2)); }); }), Value(m3_77825), get(T5_77822, NM(269), SITE(115063))}; call(G.pen5_2513, undefined, t172094, uint32_t(5)); }); double s2_77828 = std::sin(({ double t172099 = (num(get(K_77820, NM(154), SITE(115064))) * 2.2); (t172099 + j_77823); }));
(void)({ const Value t172100 = P15_77827; ({ const Value t172101[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t172102 = T5_77822; ({ const Value t172103[] = {(truthy(j_77823) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t172102, NM(182), SITE(115065), t172103, uint32_t(1)); }); })}; invoke(t172100, NM(513), SITE(115066), t172101, uint32_t(2)); }); });
(void)({ const Value t172104 = P15_77827; ({ const Value t172105[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t172106 = T5_77822; ({ const Value t172107[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t172106, NM(182), SITE(115067), t172107, uint32_t(1)); }); }), Value(false)}; invoke(t172104, NM(113), SITE(115068), t172105, uint32_t(6)); }); });
(void)({ const Value t172108 = P15_77827; ({ const Value t172109[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t172110 = T5_77822; ({ const Value t172111[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t172110, NM(182), SITE(115069), t172111, uint32_t(1)); }); }), Value(false)}; invoke(t172108, NM(262), SITE(115070), t172109, uint32_t(5)); }); });
(void)({ const Value t172112 = P15_77827; ({ const Value t172113[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_77828)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_77828)))})})}), get(T5_77822, NM(269), SITE(115071)), Value(1.2)}; invoke(t172112, NM(276), SITE(115072), t172113, uint32_t(3)); }); });
}
} }
return undefined;
}
// P04 87470
Value w12702(const Call& c) { Globals& G = *now_; (void)c;     Value K_78115 = c[0]; Value T5_78116 = c[1]; Value t173008 = c[2]; if (t173008.undef()) t173008 = Value(1.0); Value dir_78117 = t173008; 
(void)({ const double t173009 = 0.9; set(get(K_78115, NM(160), SITE(115688)), NM(183), Value(t173009), SITE(115689)); t173009; });
return ({ const Value t173010[] = {K_78115, get(T5_78116, NM(114), SITE(115690)), add(get(T5_78116, NM(8), SITE(115691)), Value(1.0)), get(T5_78116, NM(265), SITE(115692)), get(T5_78116, NM(49), SITE(115693)), dir_78117}; call(G.pen5_2513, undefined, t173010, uint32_t(6)); });
}
// function 89862
Value w12908(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79415 = c.fn->held_()[0]; const Value i_79419 = c.fn->held_()[1];  Value n3_79424 = c[0]; 
return (equal(n3_79424, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t176870[] = {sd_79415, Value(2302.0), i_79419}; call(G.hash_260, undefined, t176870, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t176871[] = {sd_79415, add(Value(2300.0), n3_79424), i_79419}; call(G.hash_260, undefined, t176871, uint32_t(3)); }));
}
// r 89871
Value f12910(double n3_79442, Value i_79426, Box* e_79433) { Globals& G = *now_; 
return ({ const Value t176931[] = {get(i_79426, NM(137), SITE(117798)), e_79433->v, Value(n3_79442)}; call(G.hash_260, undefined, t176931, uint32_t(3)); });
}
// function 91203
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value q2_79649 = c[0]; Value k_79650 = c[1]; 
return add(q2_79649, get(element(G.HALL_2939, k_79650), NM(61), SITE(118021)));
}
// feels 91275
Value w13020(const Call& c) { Globals& G = *now_; (void)c;     Value w_79708 = c[0]; Value s2_79709 = c[1]; Value hour_79710 = c[2]; 
double h4_79711 = Jmod((Jmod(num(hour_79710), 24.0) + 24.0), 24.0); double day17_79712 = (Jpow(Jmax(0.0, std::sin((((h4_79711 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_79711 > 6.2) && (h4_79711 < 17.8)) ? 1.0 : 0.0)); Value cool_79713 = ({ const Value t177308[] = {Value((((h4_79711 > 12.0) ? (h4_79711 - 17.8) : (h4_79711 + 6.2)) / 12.0))}; call(G.clamp4_256, undefined, t177308, uint32_t(1)); }); const Value t177311 = listOf(({ const Value t177309 = w_79708; ({ const Value t177310[] = {s2_79709}; invoke(t177309, NM(427), SITE(118100), t177310, uint32_t(1)); }); })); Value a2_79715 = element(t177311, 0.0); Value b_79716 = element(t177311, 1.0); Value t_79717 = element(t177311, 2.0); Value dome3_79718 = get(({ const Value t177312[] = {w_79708, s2_79709}; call(G.chapter_2943, undefined, t177312, uint32_t(2)); }), NM(992), SITE(118101)); Value L3_79719 = ({ Value t177314; t177314 = ({ const Value t177315 = dome3_79718; if (t177315.none()) goto L177313; get(t177315, NM(3121), SITE(118102)); }); L177313: t177314; }); double air_79720 = ({ Value t177328 = ({ const Value t177316[] = {w_79708, s2_79709}; call(G.depthAt_2953, undefined, t177316, uint32_t(2)); }); Jmax(num(t177328), (truthy(L3_79719) ? ({ Value t177327 = ({ const Value t177317[] = {s2_79709, element(get(element(L3_79719, 0.0), NM(1622), SITE(118103)), 0.0), Value((num(({ const Value t177318 = get(element(L3_79719, 0.0), NM(1622), SITE(118104)); ({ const Value t177319[] = {Value((-1.0))}; invoke(t177318, NM(54), SITE(118105), t177319, uint32_t(1)); }); })) - 30.0))}; call(G.ease_259, undefined, t177317, uint32_t(3)); }); (num(t177327) * (1.0 - num(({ const Value t177320[] = {s2_79709, add(element(get(({ const Value t177321 = L3_79719; ({ const Value t177322[] = {Value((-1.0))}; invoke(t177321, NM(54), SITE(118106), t177322, uint32_t(1)); }); }), NM(1622), SITE(118107)), 0.0), Value(30.0)), ({ const Value t177325 = get(({ const Value t177323 = L3_79719; ({ const Value t177324[] = {Value((-1.0))}; invoke(t177323, NM(54), SITE(118108), t177324, uint32_t(1)); }); }), NM(1622), SITE(118109)); ({ const Value t177326[] = {Value((-1.0))}; invoke(t177325, NM(54), SITE(118110), t177326, uint32_t(1)); }); })}; call(G.ease_259, undefined, t177320, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t177329[] = {({ const Value t177330[] = {f13021(a2_79715, cool_79713, day17_79712), f13021(b_79716, cool_79713, day17_79712), t_79717}; call(G.mix3_257, undefined, t177330, uint32_t(3)); }), Value(21.0), Value(air_79720)}; call(G.mix3_257, undefined, t177329, uint32_t(3)); }))));
}
// function 91539
Value w13049(const Call& c) { (void)c;     Value v_79857 = c[0]; Value i_79858 = c[1]; 
return (truthy(double(i32(num(i_79858)) & i32(1.0))) ? v_79857 : Value((-num(v_79857))));
}
// tree 91775
Value w13075(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80037 = c[0]; Value w_80038 = c[1]; Value h4_80039 = c[2]; Value sd_80040 = c[3]; 
double k_80042 = Jmod(num(sd_80040), 3.0); Value tr_80043 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t177909 = B13_80037; ({ const Value t177910[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f13076(1.0, sd_80040)) - 0.5)) * num(w_80038))), Value((num(h4_80039) * 0.5))})}), tr_80043, Value((num(h4_80039) * 0.045))}; invoke(t177909, NM(49), SITE(118385), t177910, uint32_t(3)); }); });
if ((k_80042 == 2.0)) {
{
{ double i_80045 = 0.0;
for (; (i_80045 < 7.0); (i_80045 = (i_80045 + 1.0))) {
{
double y_80046 = (num(h4_80039) * (0.2 + (0.11 * i_80045))); double W9_80047 = ({ double t177912 = (num(w_80038) * 0.42); (t177912 * (1.0 - (i_80045 / 8.0))); });
(void)({ const Value t177913 = B13_80037; ({ const Value t177914[] = {listed({listed({Value((-W9_80047)), Value(y_80046)}), listed({Value(((-W9_80047) * 0.3)), Value((y_80046 + (num(h4_80039) * 0.2)))}), listed({Value((W9_80047 * 0.3)), Value((y_80046 + (num(h4_80039) * 0.2)))}), listed({Value(W9_80047), Value(y_80046)})}), element(G.LEAFS_2968, 2.0), Value(0.16)}; invoke(t177913, NM(275), SITE(118386), t177914, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t177915(listed({Value((-0.2)), Value(0.22)})); t177915.next();) { Value x_80048 = t177915.now();
(void)({ const Value t177916 = B13_80037; ({ const Value t177917[] = {listed({listed({Value(0.0), Value((num(h4_80039) * 0.34))}), listed({Value((num(x_80048) * num(w_80038))), Value((num(h4_80039) * 0.6))})}), tr_80043, Value((num(h4_80039) * 0.025))}; invoke(t177916, NM(49), SITE(118387), t177917, uint32_t(3)); }); });
}
{ double e_80049 = 0.0;
for (; (e_80049 < 3.0); (e_80049 = (e_80049 + 1.0))) {
{
Value c2_80050 = get(B13_80037, NM(160), SITE(118388));
(void)({ const Value t177919 = c2_80050; invoke(t177919, NM(180), SITE(118389), nullptr, uint32_t(0)); });
{ double i_80051 = 0.0;
for (; (i_80051 < 9.0); (i_80051 = (i_80051 + 1.0))) {
{
double a2_80052 = ({ double t177921 = (i_80051 / 9.0); (t177921 * G.TAU46_2958); }); double R5_80053 = (num(w_80038) * (0.13 + (0.07 * num(f13076(({ double t177922 = i_80051; (t177922 + (e_80049 * 9.0)); }), sd_80040))))); double X_80054 = ({ double t177924 = ({ double t177923 = (std::cos(a2_80052) * num(w_80038)); (t177923 * (0.27 - (0.06 * e_80049))); }); (t177924 + (((e_80049 - 1.0) * 0.04) * num(w_80038))); }); double Y_80055 = ({ double t177926 = (num(h4_80039) * (0.66 + (0.03 * e_80049))); (t177926 + ({ double t177925 = (std::sin(a2_80052) * num(h4_80039)); (t177925 * (0.19 - (0.05 * e_80049))); })); });
(void)({ const Value t177927 = c2_80050; ({ const Value t177928[] = {Value((X_80054 + R5_80053)), Value(Y_80055)}; invoke(t177927, NM(187), SITE(118390), t177928, uint32_t(2)); }); });
(void)({ const Value t177929 = c2_80050; ({ const Value t177930[] = {Value(X_80054), Value(Y_80055), Value(R5_80053), Value(0.0), Value(G.TAU46_2958)}; invoke(t177929, NM(196), SITE(118391), t177930, uint32_t(5)); }); });
}
} }
(void)({ const Value t177935 = ({ const Value t177931 = B13_80037; ({ const Value t177932[] = {({ const Value t177933[] = {({ Value t177934 = G.LEAFS_2968; element(t177934, double(i32(num(add(sd_80040, Value(k_80042)))) & i32(3.0))); }), (truthy(e_80049) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_80049) ? (0.1 * e_80049) : 0.3))}; call(G.mixc3_2961, undefined, t177933, uint32_t(3)); })}; invoke(t177931, NM(726), SITE(118392), t177932, uint32_t(1)); }); }); set(c2_80050, NM(27), t177935, SITE(118393)); t177935; });
(void)({ const Value t177936 = c2_80050; invoke(t177936, NM(182), SITE(118394), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// top 92671
Value w13188(const Call& c) { (void)c;   const Value h4_80521 = c.fn->held_()[0];  Value z_80528 = c[0]; 
return Value(({ Value t179044 = get(h4_80521, NM(455), SITE(119014)); (num(t179044) * (1.0 - (0.28 * Jpow((num(z_80528) / num(get(h4_80521, NM(159), SITE(119015)))), 2.0)))); }));
}
// solar 96821
Value w13394(const Call& c) { Globals& G = *now_; (void)c;     Value K_81424 = c[0]; Value i_81425 = c[1]; Value T5_81426 = c[2]; 
Value P15_81427 = ({ const Value t181353[] = {K_81424, i_81425, T5_81426}; call(G.begin2_3176, undefined, t181353, uint32_t(3)); }); Value mat5_81428 = ({ const Value t181354[] = {K_81424, T5_81426}; call(G.matOf_3193, undefined, t181354, uint32_t(2)); }); const Value t181355 = K_81424; needObject(t181355); Value L3_81429 = get(t181355, NM(192), SITE(120390)); Value c2_81430 = get(t181355, NM(160), SITE(120391)); Value a2_81431 = ({ const Value t181356[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_81424, NM(347), SITE(120392)), NM(292), SITE(120393)), NM(350), SITE(120394))))))), Value(0.35), Value(1.2)}; call(G.clamp4_256, undefined, t181356, uint32_t(3)); });
{ double row7_81432 = 1.0;
for (; (row7_81432 >= 0.0); (row7_81432 = (row7_81432 - 1.0))) {
{ double e_81433 = (-4.0);
for (; (e_81433 <= 4.0); (e_81433 = (e_81433 + 1.0))) {
{
double x_81434 = ({ double t181359 = (e_81433 * 9.0); (t181359 + (row7_81432 * 4.0)); }); double y_81435 = (3.4 + (row7_81432 * 2.2)); double w_81436 = 3.8; double h4_81437 = ((2.4 * std::sin(num(a2_81431))) + 0.5); double k_81438 = (num(get(L3_81429, NM(115), SITE(120395))) * 0.9);
(void)({ const Value t181360 = P15_81427; ({ const Value t181361[] = {listed({listed({listed({Value(x_81434), Value((row7_81432 * 1.2))}), listed({Value(x_81434), Value(y_81435)})})}), null, Value(1.2)}; invoke(t181360, NM(276), SITE(120396), t181361, uint32_t(3)); }); });
(void)({ const Value t181362 = P15_81427; ({ const Value t181363[] = {listed({listed({Value((x_81434 - w_81436)), Value(((y_81435 - h4_81437) + (k_81438 * 0.5)))}), listed({Value((x_81434 - w_81436)), Value(((y_81435 + h4_81437) + (k_81438 * 0.5)))}), listed({Value((x_81434 + w_81436)), Value(((y_81435 + h4_81437) - (k_81438 * 0.5)))}), listed({Value((x_81434 + w_81436)), Value(((y_81435 - h4_81437) - (k_81438 * 0.5)))})}), ({ const Value t181364[] = {G.SOLAR_3175}; call(mat5_81428, undefined, t181364, uint32_t(1)); })}; invoke(t181362, NM(275), SITE(120397), t181363, uint32_t(2)); }); });
(void)({ const Value t181365 = c2_81430; const Value t181367 = get(t181365, NM(30), SITE(120398)); const double t181368 = (num(t181367) * 0.55); set(t181365, NM(30), Value(t181368), SITE(120399)); t181368; });
(void)({ const Value t181369 = P15_81427; ({ const Value t181370[] = {({ Arr* t181371 = array(2); t181371->push(listed({listed({Value((x_81434 - w_81436)), Value((y_81435 + (k_81438 * 0.5)))}), listed({Value((x_81434 + w_81436)), Value((y_81435 - (k_81438 * 0.5)))})})); spread(t181371, ({ const Value t181372 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t181373[] = {Value(function(w13395, "", 1, {Value(x_81434), Value(w_81436), Value(y_81435), Value(h4_81437), Value(k_81438)}, 2))}; invoke(t181372, NM(16), SITE(120400), t181373, uint32_t(1)); }); })); Value{t181371}; }), ({ const Value t181374 = T5_81426; ({ const Value t181375[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t181374, NM(270), SITE(120401), t181375, uint32_t(1)); }); }), Value(0.7)}; invoke(t181369, NM(276), SITE(120402), t181370, uint32_t(3)); }); });
(void)({ const Value t181376 = c2_81430; const Value t181378 = get(t181376, NM(30), SITE(120403)); const double t181379 = (num(t181378) / 0.55); set(t181376, NM(30), Value(t181379), SITE(120404)); t181379; });
if (less(get(L3_81429, NM(311), SITE(120405)), Value(0.1), 1)) {
{
(void)({ const Value t181382 = ({ const Value t181380 = K_81424; ({ const Value t181381[] = {G.WHITE23_3166, Value((0.22 * num(get(L3_81429, NM(311), SITE(120406)))))}; invoke(t181380, NM(263), SITE(120407), t181381, uint32_t(2)); }); }); set(c2_81430, NM(27), t181382, SITE(120408)); t181382; });
(void)({ const Value t181383 = c2_81430; invoke(t181383, NM(180), SITE(120409), nullptr, uint32_t(0)); });
(void)({ const Value t181384 = c2_81430; ({ const Value t181385[] = {({ const Value t181386 = P15_81427; ({ const Value t181387[] = {Value((x_81434 - w_81436))}; invoke(t181386, NM(114), SITE(120410), t181387, uint32_t(1)); }); }), ({ const Value t181388 = P15_81427; ({ const Value t181389[] = {Value(((y_81435 + h4_81437) + (k_81438 * 0.5)))}; invoke(t181388, NM(271), SITE(120411), t181389, uint32_t(1)); }); })}; invoke(t181384, NM(187), SITE(120412), t181385, uint32_t(2)); }); });
(void)({ const Value t181390 = c2_81430; ({ const Value t181391[] = {({ const Value t181392 = P15_81427; ({ const Value t181393[] = {Value((x_81434 - (w_81436 * 0.2)))}; invoke(t181392, NM(114), SITE(120413), t181393, uint32_t(1)); }); }), ({ const Value t181394 = P15_81427; ({ const Value t181395[] = {Value((y_81435 + h4_81437))}; invoke(t181394, NM(271), SITE(120414), t181395, uint32_t(1)); }); })}; invoke(t181390, NM(186), SITE(120415), t181391, uint32_t(2)); }); });
(void)({ const Value t181396 = c2_81430; ({ const Value t181397[] = {({ const Value t181398 = P15_81427; ({ const Value t181399[] = {Value((x_81434 - (w_81436 * 0.7)))}; invoke(t181398, NM(114), SITE(120416), t181399, uint32_t(1)); }); }), ({ const Value t181400 = P15_81427; ({ const Value t181401[] = {Value((y_81435 - h4_81437))}; invoke(t181400, NM(271), SITE(120417), t181401, uint32_t(1)); }); })}; invoke(t181396, NM(186), SITE(120418), t181397, uint32_t(2)); }); });
(void)({ const Value t181402 = c2_81430; ({ const Value t181403[] = {({ const Value t181404 = P15_81427; ({ const Value t181405[] = {Value((x_81434 - w_81436))}; invoke(t181404, NM(114), SITE(120419), t181405, uint32_t(1)); }); }), ({ const Value t181406 = P15_81427; ({ const Value t181407[] = {Value(((y_81435 - h4_81437) + (k_81438 * 0.5)))}; invoke(t181406, NM(271), SITE(120420), t181407, uint32_t(1)); }); })}; invoke(t181402, NM(186), SITE(120421), t181403, uint32_t(2)); }); });
(void)({ const Value t181408 = c2_81430; invoke(t181408, NM(182), SITE(120422), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t181409 = P15_81427; ({ const Value t181410[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t181411[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_81428, undefined, t181411, uint32_t(1)); })}; invoke(t181409, NM(113), SITE(120423), t181410, uint32_t(5)); }); });
(void)({ const Value t181412[] = {K_81424, P15_81427, Value((-43.0)), Value(3.5), G.MINT2_3172, Value(0.8)}; call(G.c4_3195, undefined, t181412, uint32_t(6)); });
return undefined;
}
// function 98036
Value w13530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82198 = c[0]; 
return ({ const Value t182941[] = {add(s2_82198, Value(4.0))}; call(G.thicket_2539, undefined, t182941, uint32_t(1)); });
}
// fishmarket 101320
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value K_83130 = c[0]; Value i_83131 = c[1]; Value T5_83132 = c[2]; 
Value P15_83133 = ({ const Value t185068[] = {K_83130, T5_83132}; call(G.at7_3349, undefined, t185068, uint32_t(2)); }); Value f3_83134 = ({ const Value t185069[] = {K_83130}; call(G.near6_2510, undefined, t185069, uint32_t(1)); }); Value s2_83135 = get(i_83131, NM(137), SITE(122319)); Value t_83136 = ({ const Value t185070[] = {K_83130}; call(G.hourOf_3231, undefined, t185070, uint32_t(1)); });
(void)({ const Value t185071 = P15_83133; ({ const Value t185072[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t185073[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_83134, undefined, t185073, uint32_t(1)); })}; invoke(t185071, NM(113), SITE(122320), t185072, uint32_t(5)); }); });
(void)({ const Value t185074 = P15_83133; ({ const Value t185075[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t185076 = K_83130; ({ const Value t185077[] = {({ const Value t185078 = K_83130; ({ const Value t185079[] = {({ const Value t185080 = get(K_83130, NM(192), SITE(122321)); ({ const Value t185081[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t185080, NM(297), SITE(122322), t185081, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t185082[] = {K_83130}; call(G.eve3_3242, undefined, t185082, uint32_t(1)); }))))}; invoke(t185078, NM(264), SITE(122323), t185079, uint32_t(3)); }); })}; invoke(t185076, NM(263), SITE(122324), t185077, uint32_t(1)); }); })}; invoke(t185074, NM(113), SITE(122325), t185075, uint32_t(5)); }); });
(void)({ const Value t185083 = P15_83133; ({ const Value t185084[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t185085[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_83134, undefined, t185085, uint32_t(1)); })}; invoke(t185083, NM(275), SITE(122326), t185084, uint32_t(2)); }); });
(void)({ const Value t185086 = P15_83133; ({ const Value t185087[] = {TX(8779), Value(0.0), Value(4.25), Value(1.05), ({ const Value t185088[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_83134, undefined, t185088, uint32_t(1)); })}; invoke(t185086, NM(39), SITE(122327), t185087, uint32_t(5)); }); });
{ double e_83137 = 0.0;
for (; (e_83137 < 14.0); (e_83137 = (e_83137 + 1.0))) {
{
double a2_83138 = ((-13.0) + (e_83137 * 1.9));
(void)({ const Value t185090 = P15_83133; ({ const Value t185091[] = {Value(a2_83138), Value(0.0), Value(1.5), Value(0.5), ({ const Value t185092[] = {({ Value t185093 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t185093, double(i32(e_83137) & i32(1.0))); })}; call(f3_83134, undefined, t185092, uint32_t(1)); })}; invoke(t185090, NM(113), SITE(122328), t185091, uint32_t(5)); }); });
(void)({ const Value t185094 = P15_83133; ({ const Value t185095[] = {listed({listed({listed({Value((a2_83138 + 0.2)), Value(0.55)}), listed({Value((a2_83138 + 1.2)), Value(0.6)})})}), ({ const Value t185096[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_83134, undefined, t185096, uint32_t(1)); }), Value(1.6)}; invoke(t185094, NM(276), SITE(122329), t185095, uint32_t(3)); }); });
}
} }
if ((less(t_83136, Value(3.0), 1) && less(t_83136, Value(13.0), 0))) {
(void)({ const Value t185097[] = {K_83130, get(i_83131, NM(78), SITE(122330)), Value((num(get(i_83131, NM(139), SITE(122331))) - 0.6)), Value(5.0), s2_83135, Value(22.0), made(SHAPE(1976), {Value(1.0), TX(8780), TX(8202)})}; call(G.crowd_3351, undefined, t185097, uint32_t(7)); });
}
(void)({ const Value t185098[] = {K_83130, add(get(i_83131, NM(78), SITE(122332)), Value(19.0)), Value((num(get(i_83131, NM(139), SITE(122333))) - 2.0)), TX(2417), Value((-1.0)), s2_83135}; call(G.park3_3352, undefined, t185098, uint32_t(6)); });
{ double e_83139 = 0.0;
for (; (e_83139 < 4.0); (e_83139 = (e_83139 + 1.0))) {
(void)G.goes_3353;
} }
(void)({ const Value t185100[] = {K_83130, P15_83133, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(8781), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(555), {Value(0.8)})}; call(G.plate4_3248, undefined, t185100, uint32_t(9)); });
return undefined;
}
// nanohana 102820
Value w13835(const Call& c) { Globals& G = *now_; (void)c;     Value K_84153 = c[0]; Value q2_84154 = c[1]; Value T5_84155 = c[2]; 
(void)({ const Value t188031[] = {K_84153, q2_84154, T5_84155, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t188032 = G.WHEN_3235; ({ const Value t188033[] = {({ const Value t188034[] = {K_84153}; call(G.dayOf2_3230, undefined, t188034, uint32_t(1)); })}; invoke(t188032, NM(3161), SITE(123949), t188033, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_3409, undefined, t188031, uint32_t(6)); });
return undefined;
}
// road5 103169
Value w13870(const Call& c) { Globals& G = *now_; (void)c;     Value K_84349 = c[0]; Value o_84350 = c[1]; 
(void)({ const Value t188551[] = {K_84349, o_84350}; call(G.centre_7093, undefined, t188551, uint32_t(2)); });
(void)f3667(K_84349, o_84350);
(void)f3676(K_84349);
return undefined;
}
// function 104413
Value w13966(const Call& c) { (void)c;   const double q2_84717 = num(c.fn->held_()[0]);  Value n3_84718 = c[0]; 
return Value(less(n3_84718, Value(q2_84717), 3));
}
// fanOf 105506
Value w14030(const Call& c) { (void)c;     Value sc_84934 = c[0]; Value p_84935 = c[1]; Value step4_84936 = c[2]; 
Value q2_84937 = ({ const Value t189443 = get(sc_84934, NM(153), SITE(124889)); ({ const Value t189444[] = {Value((num(get(p_84935, NM(78), SITE(124890))) - num(step4_84936))), Value(object())}; invoke(t189443, NM(54), SITE(124891), t189444, uint32_t(2)); }); }); Value r_84938 = ({ const Value t189445 = get(sc_84934, NM(153), SITE(124892)); ({ const Value t189446[] = {add(get(p_84935, NM(78), SITE(124893)), step4_84936), Value(object())}; invoke(t189445, NM(54), SITE(124894), t189446, uint32_t(2)); }); });
return listed({Value(({ Value t189447 = get(r_84938, NM(7), SITE(124895)); (num(t189447) - num(get(q2_84937, NM(7), SITE(124896)))); })), Value(({ Value t189448 = get(r_84938, NM(139), SITE(124897)); (num(t189448) - num(get(q2_84937, NM(139), SITE(124898)))); })), Value(({ double t189449 = std::cos(num(get(r_84938, NM(126), SITE(124899)))); (t189449 - std::cos(num(get(q2_84937, NM(126), SITE(124900))))); })), Value(({ double t189450 = std::sin(num(get(r_84938, NM(126), SITE(124901)))); (t189450 - std::sin(num(get(q2_84937, NM(126), SITE(124902))))); }))});
}
// f3 106072
Value f14076(double x02_85250, double y02_85251, double x12_85252, double y12_85253, Value c2_85254, double d_85255, Value L3_85200, Value a2_85202, double s2_85215, double o_85216, Value g_85217) { Globals& G = *now_; if (missing(d_85255)) d_85255 = 0.0; 
(void)({ const Value t189934 = L3_85200; ({ const Value t189935[] = {({ const Value t189936[] = {Value((s2_85215 - d_85255)), Value((o_85216 + x02_85250)), add(g_85217, Value(y02_85251))}; call(a2_85202, undefined, t189936, uint32_t(3)); }), ({ const Value t189937[] = {Value((s2_85215 - d_85255)), Value((o_85216 + x12_85252)), add(g_85217, Value(y02_85251))}; call(a2_85202, undefined, t189937, uint32_t(3)); }), ({ const Value t189938[] = {Value((s2_85215 - d_85255)), Value((o_85216 + x12_85252)), add(g_85217, Value(y12_85253))}; call(a2_85202, undefined, t189938, uint32_t(3)); }), ({ const Value t189939[] = {Value((s2_85215 - d_85255)), Value((o_85216 + x02_85250)), add(g_85217, Value(y12_85253))}; call(a2_85202, undefined, t189939, uint32_t(3)); }), c2_85254, Value(3.0)}; invoke(t189934, NM(1663), SITE(125152), t189935, uint32_t(6)); }); });
(void)({ const Value t189940 = L3_85200; ({ const Value t189941[] = {({ const Value t189942[] = {Value(((s2_85215 + 0.2) + d_85255)), Value((o_85216 + x12_85252)), add(g_85217, Value(y02_85251))}; call(a2_85202, undefined, t189942, uint32_t(3)); }), ({ const Value t189943[] = {Value(((s2_85215 + 0.2) + d_85255)), Value((o_85216 + x02_85250)), add(g_85217, Value(y02_85251))}; call(a2_85202, undefined, t189943, uint32_t(3)); }), ({ const Value t189944[] = {Value(((s2_85215 + 0.2) + d_85255)), Value((o_85216 + x02_85250)), add(g_85217, Value(y12_85253))}; call(a2_85202, undefined, t189944, uint32_t(3)); }), ({ const Value t189945[] = {Value(((s2_85215 + 0.2) + d_85255)), Value((o_85216 + x12_85252)), add(g_85217, Value(y12_85253))}; call(a2_85202, undefined, t189945, uint32_t(3)); }), ({ const Value t189946[] = {c2_85254, Value(0.7)}; call(G.dim4_3568, undefined, t189946, uint32_t(2)); }), Value(3.0)}; invoke(t189940, NM(1663), SITE(125153), t189941, uint32_t(6)); }); });
return undefined;
}
// stone 106264
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value l_85390 = c[0]; Value i_85391 = c[1]; 
(void)({ const Value t190118[] = {l_85390, Value((-14.2)), Value(27.42), Value(0.0), Value(10.93), Value(3.95), ({ Value t190121 = G.STONE6_3581; element(t190121, (truthy(({ const Value t190119 = G.LOWLAND_616; ({ const Value t190120[] = {get(i_85391, NM(404), SITE(125227))}; invoke(t190119, NM(58), SITE(125228), t190120, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), Value(0.02)}; call(G.onEnd_3577, undefined, t190118, uint32_t(8)); });
return undefined;
}
// wheels2 106840
Value f14158(double h4_85671, Value L3_85665, double near13_85673, Value m3_85670, Value U2_85668, Value V5_85669) { Globals& G = *now_; 
for (Walk t190612(listed({Value(((-h4_85671) * 0.64)), Value((h4_85671 * 0.64))})); t190612.next();) { Value u_85714 = t190612.now();
(void)({ double t190613 = (num(u_85714) - 1.5); Value t190614 = add(u_85714, Value(1.5)); f14156(Value(t190613), t190614, 0.0, 1.0, 1.05, G.DARK7_3612, MISSING, MISSING, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669); });
}
(void)f14156(Value(((-h4_85671) * 0.9)), Value((h4_85671 * 0.9)), 0.55, 1.0, 1.2, f14154(G.DARK7_3612, 0.8), MISSING, MISSING, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
return undefined;
}
// truck 108034
Value w14208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86012 = c[0]; Value d_86013 = c[1]; Value c2_86014 = c[2]; 
(void)({ const Value t191028 = self; ({ const Value t191029[] = {X_86012, d_86013}; invoke(t191028, NM(54), SITE(125801), t191029, uint32_t(2)); }); });
(void)({ const Value t191030 = self; ({ const Value t191031[] = {X_86012, d_86013, c2_86014, Value(6.2), Value(2.75)}; invoke(t191030, NM(1753), SITE(125802), t191031, uint32_t(5)); }); });
(void)({ const Value t191032 = self; ({ const Value t191033[] = {add(X_86012, Value(0.9)), add(X_86012, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_86013) - 0.025)), ({ const Value t191034[] = {get(G.C2_3670, NM(224), SITE(125803)), Value(1.1)}; call(G.dim8_3669, undefined, t191034, uint32_t(2)); })}; invoke(t191032, NM(367), SITE(125804), t191033, uint32_t(6)); }); });
(void)({ const Value t191035 = self; ({ const Value t191036[] = {add(X_86012, Value(0.9)), add(X_86012, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_86013) - 0.035)), get(G.C2_3670, NM(287), SITE(125805)), Value(2.0)}; invoke(t191035, NM(367), SITE(125806), t191036, uint32_t(7)); }); });
(void)({ const Value t191037 = self; ({ const Value t191038[] = {add(X_86012, Value(0.8)), add(X_86012, Value(3.8)), Value((num(d_86013) - 1.0)), Value((num(d_86013) - 0.02)), Value(2.3), Value(2.45), ({ const Value t191039[] = {({ const Value t191040 = self; ({ const Value t191041[] = {G.TENTS_3671}; invoke(t191040, NM(1063), SITE(125807), t191041, uint32_t(1)); }); }), Value(1.0)}; call(G.dim8_3669, undefined, t191039, uint32_t(2)); })}; invoke(t191037, NM(445), SITE(125808), t191038, uint32_t(7)); }); });
(void)({ const Value t191042 = self; ({ const Value t191043[] = {add(X_86012, Value(0.8)), add(X_86012, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_86013) - 0.22)), get(G.C2_3670, NM(1758), SITE(125809))}; invoke(t191042, NM(367), SITE(125810), t191043, uint32_t(6)); }); });
(void)({ const Value t191044 = self; ({ const Value t191045[] = {add(X_86012, Value(1.7)), add(d_86013, Value(0.1)), Value(0.92)}; invoke(t191044, NM(1692), SITE(125811), t191045, uint32_t(3)); }); });
(void)({ const Value t191046 = get(self, NM(288), SITE(125812)); ({ const Value t191047[] = {made(SHAPE(2008), {add(X_86012, Value(2.3)), Value((num(d_86013) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t191046, NM(2), SITE(125813), t191047, uint32_t(1)); }); });
return undefined;
}
// function 111050
Value w14429(const Call& c) { (void)c;     Value q2_87268 = c[0]; 
return made(SHAPE(480), {get(q2_87268, NM(126), SITE(127451)), get(q2_87268, NM(127), SITE(127452))});
}
// pt 111134
Value f14446(Value f3_87350, Value o_87351, Value u_87352, Value out10_87330) { Globals& G = *now_; 
Value b_87353 = ({ const Value t194227[] = {f3_87350, o_87351}; call(G.bow2_3475, undefined, t194227, uint32_t(2)); });
return listed({({ Value t194228 = get(f3_87350, NM(7), SITE(127608)); add(t194228, Value((num(get(f3_87350, NM(160), SITE(127609))) * num(b_87353)))); }), add(Value(({ Value t194229 = get(f3_87350, NM(221), SITE(127610)); (num(t194229) - num(get(out10_87330, NM(8), SITE(127611)))); })), u_87352), ({ Value t194230 = get(f3_87350, NM(139), SITE(127612)); add(t194230, Value((num(get(f3_87350, NM(146), SITE(127613))) * num(b_87353)))); })});
}
Value w14446(const Call& c) { (void)c; const Value out10_87330 = c.fn->held_()[0]; return Value(f14446(c[0], c[1], c[2], out10_87330)); }
// function 111517
Value w14533(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_87855 = c.fn->held_()[0];  Value i_87856 = c[0]; 
return Value(({ double t195013 = std::fabs((num(get(i_87856, NM(78), SITE(127949))) - num(s2_87855))); less(Value(t195013), add(get(G.STOP_813, NM(131), SITE(127950)), Value(30.0)), 0); }));
}
// o 111791
Value w14630(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88287 = c.fn->held_()[0]; const Value z_88289 = c.fn->held_()[1];  Value f3_88304 = c[0]; 
return ({ const Value t195513 = self; ({ const Value t195514[] = {get(Q6_88287, NM(115), SITE(128295)), f3_88304, z_88289}; invoke(t195513, NM(421), SITE(128296), t195514, uint32_t(3)); }); });
}
// F7 112174
Value f14685(Value s2_88577, Value sc_88564, Value out10_88565) { 
return ({ const Value t195994 = sc_88564; ({ const Value t195995[] = {s2_88577, out10_88565}; invoke(t195994, NM(194), SITE(128811), t195995, uint32_t(2)); }); });
}
// lum 112251
Value w14701(const Call& c) { (void)c;     Value c2_88670 = c[0]; 
return Value((truthy(c2_88670) ? ({ double t196054 = ({ double t196053 = (num(element(c2_88670, 0.0)) * 0.3); (t196053 + (num(element(c2_88670, 1.0)) * 0.59)); }); (t196054 + (num(element(c2_88670, 2.0)) * 0.11)); }) : 128.0));
}
// woods 116335
Value w14928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89608 = c[0]; Value z_89609 = c[1]; Value h4_89610 = c[2]; Value side7_89611 = c[3]; 
if (truthy(f3821(self, X_89608, z_89609, side7_89611))) {
return Value(0.0);
}
Value w_89612 = get(self, NM(4), SITE(130390)); const Value t198118 = listOf(({ const Value t198116 = w_89612; ({ const Value t198117[] = {X_89608}; invoke(t198116, NM(427), SITE(130391), t198117, uint32_t(1)); }); })); Value a2_89613 = element(t198118, 0.0); Value b_89614 = element(t198118, 1.0); Value t_89615 = element(t198118, 2.0); Value A3_89616 = element(get(get(self, NM(79), SITE(130392)), NM(400), SITE(130393)), a2_89613); Value B13_89617 = element(get(get(self, NM(79), SITE(130394)), NM(400), SITE(130395)), b_89614);
Box* k_89618 = box(Value(0.0));

(void)f14929(A3_89616, Value((1.0 - num(t_89615))), side7_89611, w_89612, X_89608, z_89609, h4_89610, k_89618);
(void)f14929(B13_89617, t_89615, side7_89611, w_89612, X_89608, z_89609, h4_89610, k_89618);
return Value(({ double t198133 = ({ Value t198120 = k_89618->v; (num(t198120) * num(({ const Value t198119[] = {z_89609, Value(78.0), Value(130.0)}; call(G.ease_259, undefined, t198119, uint32_t(3)); }))); }); double t198134 = f3806(self, X_89608, z_89609, h4_89610, side7_89611); Jmax(Jmax(t198133, t198134), num(({ const Value t198121 = self; ({ const Value t198122[] = {X_89608, z_89609, h4_89610, side7_89611, Value(({ double t198132 = ({ Value t198127 = ({ const Value t198126 = ({ Value t198124; t198124 = ({ const Value t198125 = get(A3_89616, NM(812), SITE(130396)); if (t198125.none()) goto L198123; element(t198125, 1.0); }); L198123: t198124; }); !t198126.none() ? t198126 : Value(0.0); }); (num(t198127) * (1.0 - num(t_89615))); }); (t198132 + (num(({ const Value t198131 = ({ Value t198129; t198129 = ({ const Value t198130 = get(B13_89617, NM(812), SITE(130397)); if (t198130.none()) goto L198128; element(t198130, 1.0); }); L198128: t198129; }); !t198131.none() ? t198131 : Value(0.0); })) * num(t_89615))); }))}; invoke(t198121, NM(3272), SITE(130398), t198122, uint32_t(5)); }); }))); }));
}
// span6 118401
Value w15229(const Call& c) { (void)c;     Value d_91367 = c[0]; 
Value n3_91368 = ({ const Value t201942 = ({ const Value t201940 = d_91367; ({ const Value t201941[] = {regex(TX(6861), "g")}; invoke(t201940, NM(598), SITE(134289), t201941, uint32_t(1)); }); }); ({ const Value t201943[] = {global(NM(597), SITE(134290))}; invoke(t201942, NM(16), SITE(134291), t201943, uint32_t(1)); }); });
if (truthy(({ const Value t201944 = regex(TX(244), ""); ({ const Value t201945[] = {d_91367}; invoke(t201944, NM(231), SITE(134292), t201945, uint32_t(1)); }); }))) {
return listed({element(n3_91368, 0.0), ({ Value t201946 = element(n3_91368, 0.0); add(t201946, Value((2.0 * num(element(n3_91368, 2.0))))); })});
}
Value l_91369 = Value(array());
{ double i_91370 = 0.0;
for (; ({ double t201948 = (i_91370 + 1.0); less(Value(t201948), lengthOf(n3_91368, SITE(134293)), 0); }); (void)(i_91370 = (i_91370 + 2.0))) {
(void)({ const Value t201949 = l_91369; ({ const Value t201950[] = {element(n3_91368, i_91370)}; invoke(t201949, NM(2), SITE(134294), t201950, uint32_t(1)); }); });
} }
return listed({({ const Value t201951 = global(NM(14), SITE(134295)); ({ Arr* t201952 = array(1); spread(t201952, l_91369); const Value t201952r = invoke(t201951, NM(252), SITE(134296), t201952->a, uint32_t(t201952->n)); keep(t201952); t201952r; }); }), ({ const Value t201953 = global(NM(14), SITE(134297)); ({ Arr* t201954 = array(1); spread(t201954, l_91369); const Value t201954r = invoke(t201953, NM(251), SITE(134298), t201954->a, uint32_t(t201954->n)); keep(t201954); t201954r; }); })});
}
// cut3 119758
Value f15280(Value o_91557, Value q2_91552) { Globals& G = *now_; 
double l_91558 = ({ const double t202264 = ({ double t202263 = ({ Value t202261 = element(o_91557, 0.0); (num(t202261) - num(element(q2_91552, 0.0))); }); Jhypot(t202263, ({ Value t202262 = element(o_91557, 1.0); (num(t202262) - num(element(q2_91552, 1.0))); })); }); truthy(t202264) ? t202264 : 1.0; }); double k_91559 = (Jmin(num(({ const Value t202265 = element(q2_91552, 2.0); truthy(t202265) ? t202265 : Value(0.0); })), (l_91558 / 2.0)) / l_91558);
return glue({({ const Value t202266[] = {({ Value t202268 = element(q2_91552, 0.0); add(t202268, Value((({ Value t202267 = element(o_91557, 0.0); (num(t202267) - num(element(q2_91552, 0.0))); }) * k_91559))); })}; call(G.N4_4022, undefined, t202266, uint32_t(1)); }), TX(1), ({ const Value t202269[] = {({ Value t202271 = element(q2_91552, 1.0); add(t202271, Value((({ Value t202270 = element(o_91557, 1.0); (num(t202270) - num(element(q2_91552, 1.0))); }) * k_91559))); })}; call(G.N4_4022, undefined, t202269, uint32_t(1)); })});
}
// back 120385
Value w15331(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91718 = c[0]; 
(void)({ const Value t202780[] = {P15_91718, TX(9024)}; call(G.line5_4048, undefined, t202780, uint32_t(2)); });
(void)({ const Value t202781 = P15_91718; ({ const Value t202782[] = {({ const Value t202783[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_4027, undefined, t202783, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t202781, NM(204), SITE(134639), t202782, uint32_t(4)); }); });
(void)({ const Value t202784 = P15_91718; ({ const Value t202785[] = {({ const Value t202786[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx2_4025, undefined, t202786, uint32_t(5)); }), TX(2581), Value(0.8)}; invoke(t202784, NM(202), SITE(134640), t202785, uint32_t(3)); }); });
(void)({ const Value t202787[] = {P15_91718, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(9025), Value(true), Value(2.2)}; call(G.lam_7252, undefined, t202787, uint32_t(5)); });
(void)({ const Value t202788 = P15_91718; ({ const Value t202789[] = {TX(362), ({ const Value t202790[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx2_4025, undefined, t202790, uint32_t(5)); })}; invoke(t202788, NM(287), SITE(134641), t202789, uint32_t(2)); }); });
(void)({ const Value t202791 = P15_91718; ({ const Value t202792[] = {({ const Value t202793[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx2_4025, undefined, t202793, uint32_t(5)); }), TX(8997)}; invoke(t202791, NM(127), SITE(134642), t202792, uint32_t(2)); }); });
return undefined;
}
// vents2 120876
Value w15368(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91816 = c[0]; Value x02_91817 = c[1]; Value x12_91818 = c[2]; Value y02_91819 = c[3]; Value y12_91820 = c[4]; Value n3_91821 = c[5]; Value t203287 = c[6]; if (t203287.undef()) t203287 = TX(242); Value col_91822 = t203287; 
Value d_91823 = ({ const Value t203288[] = {x02_91817, y02_91819, x12_91818, y12_91820, Value(1.5)}; call(G.bx2_4025, undefined, t203288, uint32_t(5)); });
(void)({ const Value t203289 = P15_91816; ({ const Value t203290[] = {d_91823, TX(2581), Value(0.55)}; invoke(t203289, NM(202), SITE(134786), t203290, uint32_t(3)); }); });
{ double i_91824 = 0.0;
for (; less(Value(i_91824), n3_91821, 0); (i_91824 = (i_91824 + 1.0))) {
{
Value y_91825 = ({ const Value t203292[] = {({ const Value t203293[] = {y02_91819, y12_91820, Value(((i_91824 + 0.5) / num(n3_91821)))}; call(G.I_4023, undefined, t203293, uint32_t(3)); })}; call(G.N4_4022, undefined, t203292, uint32_t(1)); });
(void)({ const Value t203294 = P15_91816; ({ const Value t203295[] = {glue({TX(260), add(x02_91817, Value(1.5)), TX(1), y_91825, TX(241), Value((num(x12_91818) - 1.5)), TX(1), y_91825}), Value(1.3), col_91822, Value(0.9)}; invoke(t203294, NM(204), SITE(134787), t203295, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 122168
Value w15468(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92030 = c[0]; 
(void)f4943(P15_92030, 0.0);
(void)({ const Value t204732 = P15_92030; ({ const Value t204733[] = {({ const Value t204734[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx2_4025, undefined, t204734, uint32_t(4)); }), TX(2581)}; invoke(t204732, NM(127), SITE(135194), t204733, uint32_t(2)); }); });
return undefined;
}
// nose 122887
Value w15517(const Call& c) { (void)c;     Value P15_92161 = c[0]; 
(void)f4950(P15_92161, TX(387), made(SHAPE(2141), {Value(304.0)}));
return undefined;
}
// nose 124625
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92510 = c[0]; 
(void)({ const Value t207494 = P15_92510; ({ const Value t207495[] = {({ const Value t207496[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov2_4026, undefined, t207496, uint32_t(4)); }), Value(0.8), TX(2576), Value(0.5)}; invoke(t207494, NM(204), SITE(136133), t207495, uint32_t(4)); }); });
(void)({ const Value t207497[] = {P15_92510, Value(92.0), Value(108.0)}; call(G.deck3_4109, undefined, t207497, uint32_t(3)); });
(void)({ const Value t207498 = P15_92510; ({ const Value t207499[] = {({ const Value t207500[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx2_4025, undefined, t207500, uint32_t(4)); }), TX(2581)}; invoke(t207498, NM(127), SITE(136134), t207499, uint32_t(2)); }); });
return undefined;
}
// rear 126389
Value w15722(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92942 = c[0]; 
Value B13_92943 = ({ const Value t210950[] = {G.S82_4170, TX(10029)}; call(G.hull4_4158, undefined, t210950, uint32_t(2)); });
(void)({ const Value t210951 = P15_92942; ({ const Value t210952[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t210951, NM(719), SITE(137330), t210952, uint32_t(3)); }); });
(void)({ const Value t210953 = P15_92942; ({ const Value t210954[] = {({ const Value t210955[] = {TX(10030)}; call(G.m_4157, undefined, t210955, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210953, NM(202), SITE(137331), t210954, uint32_t(2)); }); });
(void)({ const Value t210956 = P15_92942; ({ const Value t210957[] = {({ const Value t210958[] = {TX(10030)}; call(G.m_4157, undefined, t210958, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t210956, NM(266), SITE(137332), t210957, uint32_t(4)); }); });
(void)({ const Value t210959 = P15_92942; ({ const Value t210960[] = {B13_92943}; invoke(t210959, NM(202), SITE(137333), t210960, uint32_t(1)); }); });
(void)({ const Value t210961[] = {P15_92942, B13_92943, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round11_4161, undefined, t210961, uint32_t(6)); });
(void)({ const Value t210962 = P15_92942; ({ const Value t210963[] = {({ const Value t210964[] = {TX(10031)}; call(G.m_4157, undefined, t210964, uint32_t(1)); }), TX(242)}; invoke(t210962, NM(202), SITE(137334), t210963, uint32_t(2)); }); });
(void)({ const Value t210965 = P15_92942; ({ const Value t210966[] = {({ const Value t210967[] = {TX(10032)}; call(G.m_4157, undefined, t210967, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t210965, NM(266), SITE(137335), t210966, uint32_t(4)); }); });
(void)({ const Value t210968 = P15_92942; ({ const Value t210969[] = {({ const Value t210970[] = {TX(10033)}; call(G.s_4156, undefined, t210970, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(356), Value(0.28)}), listed({Value(0.6), TX(289), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t210968, NM(1869), SITE(137336), t210969, uint32_t(4)); }); });
Value G17_92944 = ({ const Value t210971[] = {TX(10034)}; call(G.s_4156, undefined, t210971, uint32_t(1)); });
(void)({ const Value t210972 = P15_92942; ({ const Value t210973[] = {G17_92944, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t210972, NM(127), SITE(137337), t210973, uint32_t(2)); }); });
(void)({ const Value t210974 = P15_92942; ({ const Value t210975[] = {G17_92944, Value(0.35), TX(242), Value(0.7)}; invoke(t210974, NM(570), SITE(137338), t210975, uint32_t(4)); }); });
(void)({ const Value t210976 = P15_92942; ({ const Value t210977[] = {({ const Value t210978[] = {TX(10035)}; call(G.s_4156, undefined, t210978, uint32_t(1)); }), TX(242)}; invoke(t210976, NM(127), SITE(137339), t210977, uint32_t(2)); }); });
{ double y_92948 = 45.0;
for (; (y_92948 < 82.0); (void)(y_92948 = (y_92948 + 1.7))) {
(void)({ const Value t210980 = P15_92942; ({ const Value t210981[] = {glue({TX(10036), Value(y_92948), TX(241), Value((88.0 + ((y_92948 - 45.0) * 0.1))), TX(1), Value(y_92948)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t210980, NM(570), SITE(137340), t210981, uint32_t(4)); }); });
} }
for (Walk t210982(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t210982.next();) { const Value t210983 = listOf(t210982.now()); Value x_92949 = element(t210983, 0.0); Value y_92950 = element(t210983, 1.0);
(void)({ const Value t210984 = P15_92942; ({ const Value t210985[] = {({ const Value t210986[] = {x_92949, y_92950, Value(0.55)}; call(G.ring4_4159, undefined, t210986, uint32_t(3)); }), TX(2619), Value(0.9)}; invoke(t210984, NM(127), SITE(137341), t210985, uint32_t(3)); }); });
}
(void)({ const Value t210987 = P15_92942; ({ const Value t210988[] = {({ const Value t210989[] = {TX(10037)}; call(G.m_4157, undefined, t210989, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.22)})})}; invoke(t210987, NM(266), SITE(137342), t210988, uint32_t(4)); }); });
(void)({ const Value t210990 = P15_92942; ({ const Value t210991[] = {TX(10038), Value(0.45), TX(2576), Value(0.7)}; invoke(t210990, NM(570), SITE(137343), t210991, uint32_t(4)); }); });
(void)({ const Value t210992 = P15_92942; ({ const Value t210993[] = {TX(10039), Value(0.3), TX(2576), Value(0.4)}; invoke(t210992, NM(570), SITE(137344), t210993, uint32_t(4)); }); });
(void)({ const Value t210994 = P15_92942; ({ const Value t210995[] = {({ const Value t210996[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_4160, undefined, t210996, uint32_t(5)); }), TX(242)}; invoke(t210994, NM(127), SITE(137345), t210995, uint32_t(2)); }); });
(void)({ const Value t210997 = P15_92942; ({ const Value t210998[] = {({ const Value t210999[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_4160, undefined, t210999, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t210997, NM(570), SITE(137346), t210998, uint32_t(4)); }); });
{ double y_92951 = 67.2;
for (; (y_92951 < 86.0); (void)(y_92951 = (y_92951 + 1.75))) {
{
double e_92952 = ((y_92951 < 70.0) ? ((70.0 - y_92951) * 1.0) : ((y_92951 > 82.0) ? ((y_92951 - 82.0) * 1.0) : 0.0));
(void)({ const Value t211001 = P15_92942; ({ const Value t211002[] = {glue({TX(260), Value((3.0 + e_92952)), TX(1), Value(y_92951), TX(241), Value((60.2 - e_92952)), TX(1), Value(y_92951)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t211001, NM(570), SITE(137347), t211002, uint32_t(4)); }); });
}
} }
for (Walk t211003(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t211003.next();) { const Value t211004 = listOf(t211003.now()); Value x_92953 = element(t211004, 0.0); Value y_92954 = element(t211004, 1.0);
(void)({ const Value t211005 = P15_92942; ({ const Value t211006[] = {({ const Value t211007[] = {x_92953, y_92954, Value(0.5)}; call(G.ring4_4159, undefined, t211007, uint32_t(3)); }), TX(2619), Value(0.9)}; invoke(t211005, NM(127), SITE(137348), t211006, uint32_t(3)); }); });
}
Value L3_92945 = ({ const Value t211008[] = {TX(10040)}; call(G.s_4156, undefined, t211008, uint32_t(1)); });
(void)({ const Value t211009 = P15_92942; ({ const Value t211010[] = {TX(47), ({ const Value t211011[] = {TX(10041)}; call(G.s_4156, undefined, t211011, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t211009, NM(287), SITE(137349), t211010, uint32_t(3)); }); });
(void)({ const Value t211012 = P15_92942; ({ const Value t211013[] = {TX(1937), ({ const Value t211014[] = {TX(10042)}; call(G.s_4156, undefined, t211014, uint32_t(1)); })}; invoke(t211012, NM(287), SITE(137350), t211013, uint32_t(2)); }); });
(void)({ const Value t211015 = P15_92942; ({ const Value t211016[] = {TX(2595), ({ const Value t211017[] = {TX(10043)}; call(G.s_4156, undefined, t211017, uint32_t(1)); })}; invoke(t211015, NM(287), SITE(137351), t211016, uint32_t(2)); }); });
(void)({ const Value t211018 = P15_92942; ({ const Value t211019[] = {L3_92945, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.45), TX(242), Value(0.0)}), listed({Value(0.5), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t211018, NM(1869), SITE(137352), t211019, uint32_t(4)); }); });
(void)({ const Value t211020 = P15_92942; ({ const Value t211021[] = {TX(10044), Value(0.5), TX(242), Value(0.7)}; invoke(t211020, NM(570), SITE(137353), t211021, uint32_t(4)); }); });
(void)({ const Value t211022 = P15_92942; ({ const Value t211023[] = {L3_92945, Value(0.7), TX(242), Value(0.9)}; invoke(t211022, NM(570), SITE(137354), t211023, uint32_t(4)); }); });
(void)({ const Value t211024 = P15_92942; ({ const Value t211025[] = {({ const Value t211026[] = {TX(10045)}; call(G.s_4156, undefined, t211026, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t211024, NM(1869), SITE(137355), t211025, uint32_t(4)); }); });
(void)({ const Value t211027 = P15_92942; ({ const Value t211028[] = {TX(10046), Value(0.3), TX(2576), Value(0.4)}; invoke(t211027, NM(570), SITE(137356), t211028, uint32_t(4)); }); });
Value U2_92946 = ({ const Value t211029[] = {TX(10047)}; call(G.m_4157, undefined, t211029, uint32_t(1)); });
(void)({ const Value t211030 = P15_92942; ({ const Value t211031[] = {U2_92946}; invoke(t211030, NM(202), SITE(137357), t211031, uint32_t(1)); }); });
(void)({ const Value t211032 = P15_92942; ({ const Value t211033[] = {U2_92946, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.35), TX(356), Value(0.45)}), listed({Value(0.8), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t211032, NM(266), SITE(137358), t211033, uint32_t(4)); }); });
(void)({ const Value t211034 = P15_92942; ({ const Value t211035[] = {U2_92946, Value(0.4), TX(2576), Value(0.65)}; invoke(t211034, NM(204), SITE(137359), t211035, uint32_t(4)); }); });
(void)({ const Value t211036 = P15_92942; ({ const Value t211037[] = {({ const Value t211038[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_4160, undefined, t211038, uint32_t(5)); }), TX(356), Value(0.35)}; invoke(t211036, NM(202), SITE(137360), t211037, uint32_t(3)); }); });
{ double y_92955 = 46.9; double q2_92956 = 0.0;
for (; (y_92955 < 54.4); (void)(y_92955 = (y_92955 + 0.95)), (q2_92956 = (q2_92956 + 1.0))) {
{ double x_92957 = (0.55 + (Jmod(q2_92956, 2.0) * 0.55));
for (; (x_92957 < 67.6); (void)(x_92957 = (x_92957 + 1.1))) {
(void)({ const Value t211041 = P15_92942; ({ const Value t211042[] = {({ const Value t211043[] = {Value(x_92957), Value(y_92955), Value(0.34)}; call(G.ring4_4159, undefined, t211043, uint32_t(3)); }), TX(242), Value(0.85)}; invoke(t211041, NM(127), SITE(137361), t211042, uint32_t(3)); }); });
} }
} }
(void)({ const Value t211044 = P15_92942; ({ const Value t211045[] = {({ const Value t211046[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_4160, undefined, t211046, uint32_t(5)); }), Value(0.25), TX(2576), Value(0.5)}; invoke(t211044, NM(570), SITE(137362), t211045, uint32_t(4)); }); });
(void)({ const Value t211047 = P15_92942; ({ const Value t211048[] = {TX(10048), Value(0.3), TX(2576), Value(0.4)}; invoke(t211047, NM(570), SITE(137363), t211048, uint32_t(4)); }); });
(void)({ const Value t211049 = P15_92942; ({ const Value t211050[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t211049, NM(898), SITE(137364), t211050, uint32_t(5)); }); });
Value T5_92947 = ({ const Value t211051[] = {TX(10049)}; call(G.m_4157, undefined, t211051, uint32_t(1)); });
(void)({ const Value t211052 = P15_92942; ({ const Value t211053[] = {T5_92947}; invoke(t211052, NM(202), SITE(137365), t211053, uint32_t(1)); }); });
(void)({ const Value t211054 = P15_92942; ({ const Value t211055[] = {T5_92947, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(356), Value(0.18)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(0.62), TX(356), Value(0.5)}), listed({Value(0.8), TX(356), Value(0.18)}), listed({Value(1.0), TX(289), Value(0.35)})})}; invoke(t211054, NM(266), SITE(137366), t211055, uint32_t(4)); }); });
(void)({ const Value t211056 = P15_92942; ({ const Value t211057[] = {TX(10050), Value(0.45), TX(2576), Value(0.8)}; invoke(t211056, NM(204), SITE(137367), t211057, uint32_t(4)); }); });
(void)({ const Value t211058 = P15_92942; ({ const Value t211059[] = {TX(10051), Value(0.25), TX(2576), Value(0.3)}; invoke(t211058, NM(204), SITE(137368), t211059, uint32_t(4)); }); });
(void)({ const Value t211060 = P15_92942; ({ const Value t211061[] = {({ const Value t211062[] = {TX(10052)}; call(G.m_4157, undefined, t211062, uint32_t(1)); }), TX(242), Value(0.75)}; invoke(t211060, NM(202), SITE(137369), t211061, uint32_t(3)); }); });
if (!truthy(get(get(P15_92942, NM(143), SITE(137370)), NM(1120), SITE(137371)))) {
{
Value W9_92958 = ({ const Value t211063[] = {TX(10053)}; call(G.m_4157, undefined, t211063, uint32_t(1)); });
(void)({ const Value t211064 = P15_92942; ({ const Value t211065[] = {W9_92958}; invoke(t211064, NM(202), SITE(137372), t211065, uint32_t(1)); }); });
(void)({ const Value t211066 = P15_92942; ({ const Value t211067[] = {W9_92958, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.2), TX(356), Value(0.75)}), listed({Value(0.5), TX(356), Value(0.38)}), listed({Value(0.85), TX(289), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t211066, NM(266), SITE(137373), t211067, uint32_t(4)); }); });
(void)({ const Value t211068 = P15_92942; ({ const Value t211069[] = {TX(10054), Value(0.35), TX(2576), Value(0.5)}; invoke(t211068, NM(204), SITE(137374), t211069, uint32_t(4)); }); });
(void)({ const Value t211070 = P15_92942; ({ const Value t211071[] = {TX(10055), Value(0.5), TX(289), Value(0.7)}; invoke(t211070, NM(204), SITE(137375), t211071, uint32_t(4)); }); });
(void)({ const Value t211072 = P15_92942; ({ const Value t211073[] = {TX(10056), Value(0.4), TX(2576), Value(0.6)}; invoke(t211072, NM(204), SITE(137376), t211073, uint32_t(4)); }); });
Value V5_92959 = ({ const Value t211074[] = {TX(10057)}; call(G.s_4156, undefined, t211074, uint32_t(1)); });
(void)({ const Value t211075 = P15_92942; ({ const Value t211076[] = {V5_92959}; invoke(t211075, NM(127), SITE(137377), t211076, uint32_t(1)); }); });
(void)({ const Value t211077 = P15_92942; ({ const Value t211078[] = {V5_92959, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.45), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.25)})})}; invoke(t211077, NM(1869), SITE(137378), t211078, uint32_t(4)); }); });
(void)({ const Value t211079 = P15_92942; ({ const Value t211080[] = {V5_92959, Value(0.35), TX(2576), Value(0.6)}; invoke(t211079, NM(570), SITE(137379), t211080, uint32_t(4)); }); });
Value E2_92960 = ({ const Value t211081[] = {TX(10058)}; call(G.s_4156, undefined, t211081, uint32_t(1)); });
(void)({ const Value t211082 = P15_92942; ({ const Value t211083[] = {E2_92960}; invoke(t211082, NM(127), SITE(137380), t211083, uint32_t(1)); }); });
(void)({ const Value t211084 = P15_92942; ({ const Value t211085[] = {E2_92960, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t211084, NM(1869), SITE(137381), t211085, uint32_t(4)); }); });
(void)({ const Value t211086 = P15_92942; ({ const Value t211087[] = {E2_92960, Value(0.35), TX(2576), Value(0.7)}; invoke(t211086, NM(570), SITE(137382), t211087, uint32_t(4)); }); });
}
}
(void)({ const Value t211088 = P15_92942; ({ const Value t211089[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t211088, NM(631), SITE(137383), t211089, uint32_t(4)); }); });
return undefined;
}
// front 128868
Value w15834(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93565 = c[0]; 
Value c2_93566 = ({ const Value t216049[] = {P15_93565}; call(G.under8_4209, undefined, t216049, uint32_t(1)); });
(void)({ const Value t216050 = P15_93565; ({ const Value t216051[] = {({ const Value t216052[] = {TX(10962)}; call(G.shut_4183, undefined, t216052, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t216050, NM(202), SITE(139031), t216051, uint32_t(2)); }); });
(void)({ const Value t216053[] = {P15_93565, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_4199, undefined, t216053, uint32_t(2)); });
(void)({ const Value t216054[] = {P15_93565, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216054, uint32_t(3)); });
(void)({ const Value t216055[] = {P15_93565, ({ const Value t216056[] = {TX(10963)}; call(G.half2_4181, undefined, t216056, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_4200, undefined, t216055, uint32_t(4)); });
(void)({ const Value t216057[] = {P15_93565, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_4199, undefined, t216057, uint32_t(2)); });
Value t_93567 = ({ const Value t216058[] = {TX(10964)}; call(G.half2_4181, undefined, t216058, uint32_t(1)); });
(void)({ const Value t216059 = P15_93565; ({ const Value t216060[] = {t_93567}; invoke(t216059, NM(202), SITE(139032), t216060, uint32_t(1)); }); });
(void)({ const Value t216061 = P15_93565; ({ const Value t216062[] = {t_93567, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t216061, NM(266), SITE(139033), t216062, uint32_t(4)); }); });
(void)({ const Value t216063[] = {P15_93565, Value(121.6), Value(1.0)}; call(G.hat3_4202, undefined, t216063, uint32_t(3)); });
(void)({ const Value t216064[] = {P15_93565, TX(10965), Value(3.2), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t216064, uint32_t(5)); });
(void)({ const Value t216065[] = {P15_93565, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216065, uint32_t(3)); });
Value l_93568 = ({ const Value t216066[] = {TX(10966)}; call(G.half2_4181, undefined, t216066, uint32_t(1)); });
(void)({ const Value t216067 = P15_93565; ({ const Value t216068[] = {l_93568, c2_93566}; invoke(t216067, NM(202), SITE(139034), t216068, uint32_t(2)); }); });
(void)({ const Value t216069 = P15_93565; ({ const Value t216070[] = {l_93568, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.08)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t216069, NM(266), SITE(139035), t216070, uint32_t(4)); }); });
(void)({ const Value t216071 = P15_93565; ({ const Value t216072[] = {l_93568, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.16), TX(242), Value(0.05)}), listed({Value(0.84), TX(242), Value(0.05)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t216071, NM(1868), SITE(139036), t216072, uint32_t(4)); }); });
(void)({ const Value t216073 = P15_93565; ({ const Value t216074[] = {l_93568, Value(0.45), TX(242), Value(0.55)}; invoke(t216073, NM(204), SITE(139037), t216074, uint32_t(4)); }); });
(void)({ const Value t216075 = P15_93565; ({ const Value t216076[] = {({ const Value t216077[] = {TX(10967)}; call(G.shut_4183, undefined, t216077, uint32_t(1)); }), TX(387)}; invoke(t216075, NM(127), SITE(139038), t216076, uint32_t(2)); }); });
(void)({ const Value t216078 = P15_93565; ({ const Value t216079[] = {({ const Value t216080[] = {TX(10968)}; call(G.shut_4183, undefined, t216080, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t216078, NM(127), SITE(139039), t216079, uint32_t(3)); }); });
(void)({ const Value t216081 = P15_93565; ({ const Value t216082[] = {({ const Value t216083[] = {TX(10969)}; call(G.half2_4181, undefined, t216083, uint32_t(1)); }), TX(242)}; invoke(t216081, NM(202), SITE(139040), t216082, uint32_t(2)); }); });
{ double y_93573 = 36.0;
for (; (y_93573 < 66.0); (void)(y_93573 = (y_93573 + 2.6))) {
(void)({ const Value t216085 = P15_93565; ({ const Value t216086[] = {glue({TX(10970), ({ const Value t216087[] = {Value(y_93573)}; call(G.R_4177, undefined, t216087, uint32_t(1)); }), TX(10971)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t216085, NM(204), SITE(139041), t216086, uint32_t(4)); }); });
} }
for (Walk t216088(listed({listed({TX(10972), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10973), Value(4.4), TX(2602)})})); t216088.next();) { const Value t216089 = listOf(t216088.now()); Value d_93574 = element(t216089, 0.0); Value w_93575 = element(t216089, 1.0); Value q2_93576 = element(t216089, 2.0);
{
(void)({ const Value t216090 = P15_93565; ({ const Value t216091[] = {d_93574, add(w_93575, Value(0.5)), TX(242), Value(0.7)}; invoke(t216090, NM(570), SITE(139042), t216091, uint32_t(4)); }); });
(void)({ const Value t216092 = P15_93565; ({ const Value t216093[] = {d_93574, w_93575, q2_93576, Value(1.0)}; invoke(t216092, NM(570), SITE(139043), t216093, uint32_t(4)); }); });
(void)({ const Value t216094 = P15_93565; ({ const Value t216095[] = {d_93574, Value((num(w_93575) * 0.25)), TX(263), Value(0.45)}; invoke(t216094, NM(570), SITE(139044), t216095, uint32_t(4)); }); });
}
}
(void)({ const Value t216096[] = {P15_93565, Value(30.0), Value(12.0)}; call(G.tread_4206, undefined, t216096, uint32_t(3)); });
(void)({ const Value t216097 = P15_93565; ({ const Value t216098[] = {TX(10974), Value(0.9), TX(2602), Value(0.9)}; invoke(t216097, NM(570), SITE(139045), t216098, uint32_t(4)); }); });
(void)({ const Value t216099 = P15_93565; ({ const Value t216100[] = {({ const Value t216101[] = {TX(10975)}; call(G.shut_4183, undefined, t216101, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t216099, NM(127), SITE(139046), t216100, uint32_t(2)); }); });
(void)({ const Value t216102 = P15_93565; ({ const Value t216103[] = {({ const Value t216104[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov3_4185, undefined, t216104, uint32_t(3)); }), TX(2602)}; invoke(t216102, NM(127), SITE(139047), t216103, uint32_t(2)); }); });
Value g_93569 = ({ const Value t216105[] = {TX(10976)}; call(G.half2_4181, undefined, t216105, uint32_t(1)); });
(void)({ const Value t216106 = P15_93565; ({ const Value t216107[] = {g_93569}; invoke(t216106, NM(202), SITE(139048), t216107, uint32_t(1)); }); });
(void)({ const Value t216108 = P15_93565; ({ const Value t216109[] = {g_93569, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.5), TX(1850), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.8)})})}; invoke(t216108, NM(266), SITE(139049), t216109, uint32_t(4)); }); });
(void)({ const Value t216110 = P15_93565; ({ const Value t216111[] = {g_93569, Value(0.4), TX(2576), Value(0.8)}; invoke(t216110, NM(204), SITE(139050), t216111, uint32_t(4)); }); });
(void)({ const Value t216112 = P15_93565; ({ const Value t216113[] = {({ const Value t216114[] = {TX(10977)}; call(G.run4_4184, undefined, t216114, uint32_t(1)); }), Value(1.4), TX(387), Value(1.0)}; invoke(t216112, NM(570), SITE(139051), t216113, uint32_t(4)); }); });
Value n3_93570 = ({ const Value t216115[] = {TX(10978)}; call(G.half2_4181, undefined, t216115, uint32_t(1)); });
(void)({ const Value t216116 = P15_93565; ({ const Value t216117[] = {n3_93570}; invoke(t216116, NM(202), SITE(139052), t216117, uint32_t(1)); }); });
(void)({ const Value t216118 = P15_93565; ({ const Value t216119[] = {n3_93570, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.5), TX(1850), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t216118, NM(266), SITE(139053), t216119, uint32_t(4)); }); });
(void)({ const Value t216120 = P15_93565; ({ const Value t216121[] = {n3_93570, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.2), TX(1850), Value(0.0)}), listed({Value(0.8), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.7)})})}; invoke(t216120, NM(1868), SITE(139054), t216121, uint32_t(4)); }); });
(void)({ const Value t216122 = P15_93565; ({ const Value t216123[] = {n3_93570, Value(0.45), TX(2576), Value(0.8)}; invoke(t216122, NM(204), SITE(139055), t216123, uint32_t(4)); }); });
Value m3_93571 = ({ const Value t216124[] = {TX(10979)}; call(G.half2_4181, undefined, t216124, uint32_t(1)); });
(void)({ const Value t216125 = P15_93565; ({ const Value t216126[] = {m3_93571, TX(242)}; invoke(t216125, NM(202), SITE(139056), t216126, uint32_t(2)); }); });
(void)({ const Value t216127 = P15_93565; ({ const Value t216128[] = {({ const Value t216129[] = {TX(10980)}; call(G.half2_4181, undefined, t216129, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216127, NM(202), SITE(139057), t216128, uint32_t(2)); }); });
(void)({ const Value t216130 = P15_93565; ({ const Value t216131[] = {TX(10981), Value(0.5), TX(242), Value(0.9)}; invoke(t216130, NM(204), SITE(139058), t216131, uint32_t(4)); }); });
(void)({ const Value t216132 = P15_93565; ({ const Value t216133[] = {({ const Value t216134[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov3_4185, undefined, t216134, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t216132, NM(127), SITE(139059), t216133, uint32_t(2)); }); });
(void)({ const Value t216135 = P15_93565; ({ const Value t216136[] = {TX(212), ({ const Value t216137[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov3_4185, undefined, t216137, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t216135, NM(287), SITE(139060), t216136, uint32_t(3)); }); });
(void)({ const Value t216138 = P15_93565; ({ const Value t216139[] = {TX(8999), ({ const Value t216140[] = {TX(10982)}; call(G.shut_4183, undefined, t216140, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t216138, NM(287), SITE(139061), t216139, uint32_t(3)); }); });
Value s2_93572 = ({ const Value t216141[] = {TX(10983)}; call(G.half2_4181, undefined, t216141, uint32_t(1)); });
(void)({ const Value t216142 = P15_93565; ({ const Value t216143[] = {s2_93572, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t216142, NM(202), SITE(139062), t216143, uint32_t(3)); }); });
(void)({ const Value t216144 = P15_93565; ({ const Value t216145[] = {s2_93572, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216144, NM(266), SITE(139063), t216145, uint32_t(4)); }); });
(void)({ const Value t216146 = P15_93565; ({ const Value t216147[] = {s2_93572, Value(0.4), TX(242), Value(0.6)}; invoke(t216146, NM(204), SITE(139064), t216147, uint32_t(4)); }); });
(void)({ const Value t216148 = P15_93565; ({ const Value t216149[] = {TX(10984), Value(1.8), TX(242), Value(1.0)}; invoke(t216148, NM(570), SITE(139065), t216149, uint32_t(4)); }); });
(void)({ const Value t216150 = P15_93565; ({ const Value t216151[] = {({ const Value t216152[] = {TX(10985)}; call(G.shut_4183, undefined, t216152, uint32_t(1)); }), TX(242)}; invoke(t216150, NM(127), SITE(139066), t216151, uint32_t(2)); }); });
(void)({ const Value t216153 = P15_93565; ({ const Value t216154[] = {({ const Value t216155[] = {TX(10985)}; call(G.shut_4183, undefined, t216155, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216153, NM(1869), SITE(139067), t216154, uint32_t(4)); }); });
(void)({ const Value t216156 = P15_93565; ({ const Value t216157[] = {TX(1937), ({ const Value t216158[] = {TX(10986)}; call(G.shut_4183, undefined, t216158, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t216156, NM(287), SITE(139068), t216157, uint32_t(3)); }); });
return undefined;
}
// function 130854
Value w15923(const Call& c) { (void)c;     const Value t219394 = listOf(c[0]); Value x_94061 = element(t219394, 0.0); Value y_94062 = element(t219394, 1.0); 
return listed({x_94061, y_94062});
}
// swell 136164
Value w16132(const Call& c) { (void)c;     Value P15_95416 = c[0]; Value x02_95417 = c[1]; Value x12_95418 = c[2]; Value y02_95419 = c[3]; Value y12_95420 = c[4]; Value h4_95421 = c[5]; Value t228891 = c[6]; if (t228891.undef()) t228891 = Value(8.0); Value s2_95422 = t228891; Value t228892 = c[7]; if (t228892.undef()) t228892 = Value(object()); Value o_95423 = t228892; 
(void)({ Value t228894; t228894 = ({ const Value t228895 = get(get(P15_95416, NM(143), SITE(143883)), NM(409), SITE(143884)); if (t228895.none()) goto L228893; ({ const Value t228896[] = {({ Obj* t228897 = object(7); t228897->put(NM(255), x02_95417); t228897->put(NM(256), x12_95418); t228897->put(NM(257), y02_95419); t228897->put(NM(258), y12_95420); t228897->put(NM(203), h4_95421); t228897->put(NM(78), s2_95422); copyInto(t228897, o_95423); Value{t228897}; })}; invoke(t228895, NM(2), SITE(143885), t228896, uint32_t(1)); }); }); L228893: t228894; });
return undefined;
}
// draw 136678
Value w16209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95842 = c[0]; Value L3_95843 = c[1]; Value X_95844 = c[2]; 
const Value t229820 = listOf(({ const Value t229819[] = {P15_95842, L3_95843, X_95844, made(SHAPE(2154), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_4355, undefined, t229819, uint32_t(4)); })); Value x_95845 = element(t229820, 0.0); Value y_95846 = element(t229820, 1.0);
(void)({ const Value t229821[] = {P15_95842, ({ const Value t229822[] = {Value((num(x_95845) * 0.7)), Value(0.0), Value((num(x_95845) * 0.48)), Value((num(y_95846) - 4.0)), Value(3.0)}; call(G.between4_4366, undefined, t229822, uint32_t(5)); }), Value(0.0), y_95846, Value(0.07)}; call(G.raise_4358, undefined, t229821, uint32_t(5)); });
(void)({ const Value t229823[] = {P15_95842, ({ const Value t229824[] = {Value((num(x_95845) * 0.7)), Value(0.0), Value((num(x_95845) * 0.48)), Value((num(y_95846) - 4.0)), Value(3.0)}; call(G.two7_4364, undefined, t229824, uint32_t(5)); }), Value(0.28)}; call(G.fold_4357, undefined, t229823, uint32_t(3)); });
return undefined;
}
// function 136756
Value w16212(const Call& c) { (void)c;   const Value s2_95854 = c.fn->held_()[0];  Value i_95855 = c[0]; 
return ({ const Value t229835[] = {({ const Value t229836 = s2_95854; ({ const Value t229837[] = {i_95855, add(i_95855, Value(2.0))}; invoke(t229836, NM(232), SITE(144051), t229837, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(144050)), undefined, t229835, uint32_t(2)); });
}
// function 136826
Value w16237(const Call& c) { (void)c;     Value v_95931 = c[0]; 
return Value((num(v_95931) / 2.0));
}
// aero 136892
Value w16259(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96025 = c[0]; const Value t230102 = c[1]; needObject(t230102); Value len2_96026 = get(t230102, NM(59), SITE(144191)); Value top3_96027 = get(t230102, NM(13), SITE(144192)); Value tail3_96028 = c[2]; 
double z_96029 = (num(len2_96026) - 6.0); double y_96030 = 79.0;
(void)({ top3_96027; undefined; });
(void)({ const Value t230103 = s2_96025; ({ const Value t230104[] = {listed({listed({Value(0.0), Value(y_96030), Value((z_96029 - 14.0))}), listed({Value(0.0), Value(y_96030), Value((z_96029 + 12.0))})}), Value(24.0), TX(183), made(SHAPE(1003), {Value(18.0)})}; invoke(t230103, NM(870), SITE(144193), t230104, uint32_t(4)); }); });
(void)({ const Value t230105 = s2_96025; ({ const Value t230106[] = {listed({listed({Value(0.0), Value(y_96030), Value((z_96029 + 10.0))}), listed({Value(0.0), Value(y_96030), Value((z_96029 + 22.0))}), listed({Value(0.0), Value(y_96030), Value((z_96029 + 42.0))}), listed({Value(0.0), Value(y_96030), Value((z_96029 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(2602), made(SHAPE(1003), {Value(16.0)})}; invoke(t230105, NM(870), SITE(144194), t230106, uint32_t(4)); }); });
(void)({ const Value t230107 = s2_96025; ({ const Value t230108[] = {listed({listed({Value(0.0), Value(y_96030), Value((z_96029 + 44.0))}), listed({Value(0.0), Value(y_96030), Value((z_96029 + 66.0))})}), Value(4.0), TX(2619), made(SHAPE(1003), {Value(10.0)})}; invoke(t230107, NM(870), SITE(144195), t230108, uint32_t(4)); }); });
{ double q2_96035 = 0.0;
for (; (q2_96035 < 9.0); (q2_96035 = (q2_96035 + 1.0))) {
{
double a2_96036 = (({ double t230110 = q2_96035; (t230110 * G.TAU58_4373); }) / 9.0); Value D10_96037 = listed({Value(std::sin(a2_96036)), Value(std::cos(a2_96036)), Value(0.0)}); Value X_96038 = listed({Value(std::cos(a2_96036)), Value((-std::sin(a2_96036))), Value(0.0)});
(void)({ const Value t230111 = s2_96025; ({ const Value t230112[] = {listed({f16260(20.0, 0.0, 0.0, D10_96037, X_96038, y_96030, z_96029), f16260(46.0, 0.0, 0.0, D10_96037, X_96038, y_96030, z_96029)}), Value(10.6), TX(13501), made(SHAPE(2179), {Value(10.0), Value(true), Value(false)})}; invoke(t230111, NM(870), SITE(144196), t230112, uint32_t(4)); }); });
(void)({ const Value t230113 = s2_96025; ({ const Value t230114[] = {listed({f16260(45.0, 0.0, 0.0, D10_96037, X_96038, y_96030, z_96029), f16260(52.0, 0.0, 0.0, D10_96037, X_96038, y_96030, z_96029), f16260(61.0, 0.0, 0.0, D10_96037, X_96038, y_96030, z_96029)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(2602), made(SHAPE(1003), {Value(10.0)})}; invoke(t230113, NM(870), SITE(144197), t230114, uint32_t(4)); }); });
for (Walk t230115(listed({Value((-1.0)), Value(1.0)})); t230115.next();) { Value e_96045 = t230115.now();
{
(void)({ const Value t230116 = s2_96025; ({ const Value t230117[] = {listed({f16260(18.0, (num(e_96045) * 3.5), 15.0, D10_96037, X_96038, y_96030, z_96029), f16260(60.0, (num(e_96045) * 8.0), 9.0, D10_96037, X_96038, y_96030, z_96029)}), Value(1.1), TX(13502), made(SHAPE(1003), {Value(5.0)})}; invoke(t230116, NM(870), SITE(144198), t230117, uint32_t(4)); }); });
(void)({ const Value t230118 = s2_96025; ({ const Value t230119[] = {listed({f16260(58.0, (num(e_96045) * 8.0), 3.0, D10_96037, X_96038, y_96030, z_96029), f16260(66.0, (num(e_96045) * 8.0), 3.0, D10_96037, X_96038, y_96030, z_96029)}), Value(3.8), TX(13502), made(SHAPE(1003), {Value(7.0)})}; invoke(t230118, NM(870), SITE(144199), t230119, uint32_t(4)); }); });
}
}
(void)({ const Value t230120 = s2_96025; ({ const Value t230121[] = {listed({f16260(19.0, 11.0, (-8.0), D10_96037, X_96038, y_96030, z_96029), f16260(36.0, 14.0, (-13.0), D10_96037, X_96038, y_96030, z_96029), f16260(52.0, 9.0, (-11.0), D10_96037, X_96038, y_96030, z_96029)}), Value(2.7), TX(1832), made(SHAPE(2180), {Value(6.0), Value(false)})}; invoke(t230120, NM(870), SITE(144200), t230121, uint32_t(4)); }); });
}
} }
Value r0_96031 = ({ const Value t230122[] = {Value(0.14), tail3_96028}; call(G.at10_4381, undefined, t230122, uint32_t(2)); }); Value r12_96032 = ({ const Value t230123[] = {Value(1.18), tail3_96028}; call(G.at10_4381, undefined, t230123, uint32_t(2)); }); double n3_96033 = 6.0; Value L3_96034 = ({ const Value t230124 = global(NM(175), SITE(144201)); ({ const Value t230125[] = {made(SHAPE(12), {Value((n3_96033 + 1.0))}), Value(function(w16262, "", 2, {Value(n3_96033), r0_96031, r12_96032}, 2))}; invoke(t230124, NM(131), SITE(144202), t230125, uint32_t(2)); }); });
(void)({ const Value t230126 = s2_96025; ({ const Value t230127[] = {L3_96034, TX(387)}; invoke(t230126, NM(3346), SITE(144203), t230127, uint32_t(2)); }); });
for (Walk t230128(listed({Value(0.36), Value(0.96)})); t230128.next();) { Value x_96050 = t230128.now();
{
Value Z6_96051 = ({ const Value t230129[] = {x_96050, tail3_96028}; call(G.at10_4381, undefined, t230129, uint32_t(2)); }); double h4_96052 = 153.6;
(void)({ const Value t230130 = s2_96025; ({ const Value t230131[] = {listed({listed({Value((-74.0)), Value(118.0), Z6_96051}), listed({Value((-52.0)), Value(147.0), Z6_96051}), listed({Value((-24.0)), Value(h4_96052), Z6_96051}), listed({Value(24.0), Value(h4_96052), Z6_96051}), listed({Value(52.0), Value(147.0), Z6_96051}), listed({Value(74.0), Value(118.0), Z6_96051})}), Value(0.8), TX(13503), made(SHAPE(1003), {Value(5.0)})}; invoke(t230130, NM(870), SITE(144204), t230131, uint32_t(4)); }); });
}
}
return undefined;
}
// function 138363
Value w16422(const Call& c) { (void)c;     Value a2_96814 = c[0]; Value b_96815 = c[1]; 
return Value(({ Value t232088 = get(b_96815, NM(363), SITE(145902)); (num(t232088) - num(get(a2_96814, NM(363), SITE(145903)))); }));
}
// function 140247
Value w16547(const Call& c) { (void)c;   const Value L3_97554 = c.fn->held_()[0];  Value v_97560 = c[0]; Value i_97561 = c[1]; 
return Value(({ double t233976 = (0.6 * num(v_97560)); (t233976 + (0.4 * num(element(get(L3_97554, NM(240), SITE(147617)), i_97561)))); }));
}
// function 140441
Value w16561(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97683 = c.fn->held_()[0]; const Value s2_97652 = c.fn->held_()[1]; const Value st4_97648 = c.fn->held_()[2];   
return ({ const Value t234888 = get(self, NM(1121), SITE(148434)); ({ const Value t234889[] = {self, K_97683, s2_97652, get(st4_97648, NM(1072), SITE(148435))}; invoke(t234888, NM(1071), SITE(148436), t234889, uint32_t(4)); }); });
}
// at15 141234
Value f16646(double i_98216, Value shut3_98210, Value a2_98209, Value n3_98211) { 
return (truthy(shut3_98210) ? element(a2_98209, Jmod(num(add(Value(i_98216), n3_98211)), num(n3_98211))) : element(a2_98209, Jmax(0.0, Jmin((num(n3_98211) - 1.0), i_98216))));
}
// ground 141329
Value w16668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_98324 = c[0]; Value t236062 = c[1]; if (t236062.undef()) t236062 = Value(1.0); Value a2_98325 = t236062; 
Value e_98326 = Value(array()); Value down5_98327 = ({ const Value t236063[] = {get(self, NM(919), SITE(149350))}; call(G.list3_4567, undefined, t236063, uint32_t(1)); });
{ Value u_98329 = get(self, NM(3483), SITE(149351));
for (; less(u_98329, Value(100.0), 0); (void)(u_98329 = add(u_98329, Value(4.0)))) {
(void)({ const Value t236065 = e_98326; ({ const Value t236066[] = {listed({u_98329, ({ const Value t236067 = self; ({ const Value t236068[] = {u_98329}; invoke(t236067, NM(13), SITE(149352), t236068, uint32_t(1)); }); }), Value(({ Value t236069 = u_98329; equal(t236069, get(self, NM(3483), SITE(149353))); }))})}; invoke(t236065, NM(2), SITE(149354), t236066, uint32_t(1)); }); });
} }
Value d_98328 = ({ const Value t236070[] = {({ const Value t236079 = ({ Arr* t236071 = array(5); spread(t236071, e_98326); t236071->push(listed({Value(100.0), ({ const Value t236072 = self; ({ const Value t236073[] = {Value(100.0)}; invoke(t236072, NM(13), SITE(149355), t236073, uint32_t(1)); }); }), Value(true)})); t236071->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t236071->push(listed({element(({ const Value t236074 = down5_98327; ({ const Value t236075[] = {Value((-1.0))}; invoke(t236074, NM(54), SITE(149356), t236075, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t236071, ({ const Value t236078 = ({ const Value t236076 = down5_98327; ({ const Value t236077[] = {Value(1.0)}; invoke(t236076, NM(232), SITE(149357), t236077, uint32_t(1)); }); }); invoke(t236078, NM(222), SITE(149358), nullptr, uint32_t(0)); })); Value{t236071}; }); ({ const Value t236080[] = {Value(function(w16669, "", 1, {self}, 2))}; invoke(t236079, NM(16), SITE(149359), t236080, uint32_t(1)); }); }), Value(true)}; call(G.curve4_4568, undefined, t236070, uint32_t(2)); });
(void)({ const Value t236081 = d_98328; set(self, NM(1882), t236081, SITE(149360)); t236081; });
(void)({ const Value t236082 = get(self, NM(794), SITE(149361)); ({ const Value t236083[] = {d_98328, col_98324, a2_98325}; invoke(t236082, NM(202), SITE(149362), t236083, uint32_t(3)); }); });
return d_98328;
}
// constructor 143005
Value w16790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t238233[] = {call(G.sheet6_4593, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t238233, uint32_t(1), fresh); });
(void)({ Value t238235 = get(self, NM(78), SITE(150442)); ({ const Value t238234 = Value(function(w16791, "", 0, {}, 2)); set(t238235, NM(2433), t238234, SITE(150443)); t238234; }); });
return self;
}
// gap 144150
Value w16900(const Call& c) { Globals& G = *now_; (void)c;     Value o_99267 = c[0]; Value u_99268 = c[1]; 
double s2_99269 = (0.5 + ({ double t239355 = (0.5 * std::cos((num(u_99268) * 2.4))); (t239355 * (less(u_99268, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t239356[] = {o_99267, Value(G.STAND2_4666), Value((-2.0)), Value(0.0), TX(13848), TX(13848)}; call(G.pose2_4682, undefined, t239356, uint32_t(6)); });
(void)({ const double t239357 = 0.3; put(o_99267, Value(9.0), Value(t239357)); t239357; });
(void)({ const double t239358 = 0.32; put(o_99267, Value(11.0), Value(t239358)); t239358; });
(void)({ const double t239360 = (-num(({ const Value t239359[] = {Value(0.05), Value(0.18), Value(s2_99269)}; call(G.mix13_4648, undefined, t239359, uint32_t(3)); }))); put(o_99267, Value(13.0), Value(t239360)); t239360; });
return undefined;
}
// suit 145031
Value w16956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t240160 = object(2); copyInto(t240160, get(G.LOOKS4_4686, NM(676), SITE(152068))); copyInto(t240160, ({ const Value t240161[] = {get(self, NM(141), SITE(152069)), ({ const Value t240166 = get(self, NM(1664), SITE(152070)); truthy(t240166) ? t240166 : ({ Value t240163; t240163 = ({ const Value t240165 = ({ const Value t240164[] = {get(self, NM(696), SITE(152071))}; call(G.worn_924, undefined, t240164, uint32_t(1)); }); if (t240165.none()) goto L240162; get(t240165, NM(160), SITE(152072)); }); L240162: t240163; }); })}; call(G.dress_989, undefined, t240161, uint32_t(2)); })); Value{t240160}; });
}
// breath 145369
Value w16985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99706 = c[0]; Value dt_99707 = c[1]; Value v_99708 = c[2]; 
Value g_99709 = get(self, NM(3236), SITE(152602)); Value i_99710 = get(self, NM(3526), SITE(152603)); bool run9_99711 = (less(get(t_99706, NM(2391), SITE(152604)), Value(0.0), 1) && less(get(t_99706, NM(1917), SITE(152605)), Value(0.0), 1)); double n3_99712 = ({ Value t240947 = ({ const Value t240945 = get(t_99706, NM(0), SITE(152606)); truthy(t240945) ? t240945 : Value(0.0); }); (num(t240947) / num(({ const Value t240946 = get(i_99710, NM(1922), SITE(152607)); truthy(t240946) ? t240946 : Value(6000.0); }))); }); Value ped_99713 = ({ const Value t240949 = ({ const Value t240948 = get(t_99706, NM(2714), SITE(152608)); !t240948.none() ? t240948 : get(t_99706, NM(722), SITE(152609)); }); !t240949.none() ? t240949 : Value(0.0); }); Value pops_99714 = ({ const Value t240950 = get(get(self, NM(160), SITE(152610)), NM(3585), SITE(152611)); truthy(t240950) ? t240950 : Value(0.0); });
(void)({ const double t240952 = Jmax(0.0, ({ Value t240951 = get(self, NM(3537), SITE(152612)); (num(t240951) - (num(dt_99707) * 5.0)); })); set(self, NM(3537), Value(t240952), SITE(152613)); t240952; });
(void)({ const double t240954 = Jmax(0.0, ({ Value t240953 = get(self, NM(223), SITE(152614)); (num(t240953) - (num(dt_99707) * 6.0)); })); set(self, NM(223), Value(t240954), SITE(152615)); t240954; });
(void)({ const double t240956 = Jmax(0.0, ({ Value t240955 = get(self, NM(3535), SITE(152616)); (num(t240955) - (num(dt_99707) * 3.0)); })); set(self, NM(3535), Value(t240956), SITE(152617)); t240956; });
(void)({ const Value t240958 = (run9_99711 ? add(({ const Value t240957 = get(self, NM(2214), SITE(152618)); truthy(t240957) ? t240957 : Value(0.0); }), dt_99707) : Value(0.0)); set(self, NM(2214), t240958, SITE(152619)); t240958; });
if (!run9_99711) {
{
(void)({ const double t240959 = 0.0; set(self, NM(3529), Value(t240959), SITE(152620)); t240959; });
return undefined;
}
}
Value cold3_99715 = ({ const Value t240960[] = {Value(((52.0 - num(({ const Value t240961 = get(t_99706, NM(2540), SITE(152621)); !t240961.none() ? t240961 : Value(80.0); }))) / 30.0))}; call(G.clamp19_4647, undefined, t240960, uint32_t(1)); });
if (((less(cold3_99715, Value(0.0), 1) && less(v_99708, Value(12.0), 0)) && !truthy(get(i_99710, NM(2100), SITE(152622))))) {
{ Value k_99718 = ({ const Value t240963 = self; ({ const Value t240964[] = {Value(5.0), Value(((7.0 * num(cold3_99715)) + (4.0 * n3_99712))), dt_99707}; invoke(t240963, NM(2876), SITE(152623), t240964, uint32_t(3)); }); });
for (; truthy(({ const double t240965 = num(k_99718); k_99718 = Value((t240965 - 1.0)); t240965; })); ) {
(void)({ const Value t240966 = self; ({ const Value t240967[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_99715)}; invoke(t240966, NM(3552), SITE(152624), t240967, uint32_t(3)); }); });
} }
}
if (truthy(get(i_99710, NM(2100), SITE(152625)))) {
{
Value lack_99719 = ({ const Value t240968[] = {Value((1.1 - ({ Value t240971 = ({ const Value t240969 = get(t_99706, NM(1994), SITE(152626)); truthy(t240969) ? t240969 : Value(0.0); }); (num(t240971) / Jmax(0.3, num(({ const Value t240970 = get(i_99710, NM(1994), SITE(152627)); truthy(t240970) ? t240970 : Value(1.0); })))); })))}; call(G.clamp19_4647, undefined, t240968, uint32_t(1)); }); double soot_99720 = ({ double t240972 = (num(ped_99713) * (0.12 + (0.88 * num(lack_99719)))); (t240972 * (equal(get(self, NM(57), SITE(152628)), TX(1615)) ? 1.0 : 0.35)); });
if ((soot_99720 > 0.05)) {
{ Value k_99721 = ({ const Value t240974 = self; ({ const Value t240975[] = {Value(5.0), Value((34.0 * soot_99720)), dt_99707}; invoke(t240974, NM(2876), SITE(152629), t240975, uint32_t(3)); }); });
for (; truthy(({ const double t240976 = num(k_99721); k_99721 = Value((t240976 - 1.0)); t240976; })); ) {
(void)({ const Value t240977 = self; ({ const Value t240978[] = {Value(2.0), Value((1.3 + soot_99720)), Value((0.55 + (0.7 * soot_99720))), Value((1.0 + n3_99712))}; invoke(t240977, NM(3552), SITE(152630), t240978, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_99710, NM(57), SITE(152631)), TX(3684)) && equal(get(self, NM(696), SITE(152632)), Value(61.0)))) {
{
(void)({ const double t240983 = ((less(ped_99713, Value(0.08), 0) && (n3_99712 > 0.3)) ? Jmin(1.0, num(({ Value t240980 = ({ const Value t240979 = get(self, NM(3586), SITE(152633)); truthy(t240979) ? t240979 : Value(0.0); }); add(t240980, Value((num(dt_99707) * 0.3))); }))) : Jmax(0.0, ({ Value t240982 = ({ const Value t240981 = get(self, NM(3586), SITE(152634)); truthy(t240981) ? t240981 : Value(0.0); }); (num(t240982) - (num(dt_99707) * 0.7)); }))); set(self, NM(3586), Value(t240983), SITE(152635)); t240983; });
Value rich_99722 = (less(ped_99713, Value(0.08), 1) ? get(self, NM(3586), SITE(152636)) : Value(0.0));
{ Value k_99723 = ({ const Value t240985 = self; ({ const Value t240986[] = {Value(5.0), Value(({ double t240988 = ({ double t240987 = (7.0 + (12.0 * num(cold3_99715))); (t240987 + ((10.0 * n3_99712) * (0.4 + (0.6 * num(ped_99713))))); }); (t240988 + (30.0 * num(rich_99722))); })), dt_99707}; invoke(t240985, NM(2876), SITE(152637), t240986, uint32_t(3)); }); });
for (; truthy(({ const double t240989 = num(k_99723); k_99723 = Value((t240989 - 1.0)); t240989; })); ) {
(void)({ const Value t240990 = self; ({ const Value t240991[] = {Value(8.0), add(({ const Value t240992[] = {Value(1.3), Value(2.3)}; call(G.between3_3856, undefined, t240992, uint32_t(2)); }), rich_99722), Value(({ double t240993 = (1.0 + (0.4 * num(cold3_99715))); (t240993 + (0.5 * num(rich_99722))); }))}; invoke(t240990, NM(3552), SITE(152638), t240991, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_99710, NM(57), SITE(152639)), TX(3684))) {
{ Value k_99724 = ({ const Value t240995 = self; ({ const Value t240996[] = {Value(5.0), Value((5.0 + (9.0 * n3_99712))), dt_99707}; invoke(t240995, NM(2876), SITE(152640), t240996, uint32_t(3)); }); });
for (; truthy(({ const double t240997 = num(k_99724); k_99724 = Value((t240997 - 1.0)); t240997; })); ) {
(void)({ const Value t240998 = self; ({ const Value t240999[] = {Value(4.0), ({ const Value t241000[] = {Value(1.2), Value(2.2)}; call(G.between3_3856, undefined, t241000, uint32_t(2)); }), Value((0.9 + (less(cold3_99715, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t240998, NM(3552), SITE(152641), t240999, uint32_t(3)); }); });
} }
}
}
bool lift6_99716 = (less(get(self, NM(3529), SITE(152642)), Value(0.5), 1) && less(ped_99713, Value(0.12), 0)); bool shift_99717 = (less(get(t_99706, NM(2456), SITE(152643)), Value(0.0), 1) && !truthy(get(self, NM(3587), SITE(152644))));
(void)({ const bool t241001 = (less(ped_99713, Value(0.08), 0) && (n3_99712 > 0.55)); set(self, NM(511), Value(t241001), SITE(152645)); t241001; });
if (less(get(t_99706, NM(223), SITE(152646)), Value(0.0), 1)) {
(void)({ const double t241003 = ({ Value t241002 = get(self, NM(223), SITE(152647)); Jmax(num(t241002), num(get(t_99706, NM(223), SITE(152648)))); }); set(self, NM(223), Value(t241003), SITE(152649)); t241003; });
} else {
if (truthy(({ const Value t241007 = pops_99714; !truthy(t241007) ? t241007 : ({ const Value t241006 = ({ const Value t241005 = get(self, NM(511), SITE(152650)); !truthy(t241005) ? t241005 : Value(({ Value t241004 = call(G.rnd2_3854, undefined, nullptr, uint32_t(0)); less(t241004, Value(((num(dt_99707) * 7.0) * num(pops_99714))), 0); })); }); truthy(t241006) ? t241006 : Value(((shift_99717 && (n3_99712 > 0.7)) && less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t241009 = ({ const Value t241008[] = {Value(0.4), Value(1.0)}; call(G.between3_3856, undefined, t241008, uint32_t(2)); }); set(self, NM(223), t241009, SITE(152651)); t241009; });
if (less(get(self, NM(223), SITE(152652)), Value(0.7), 1)) {
(void)({ const Value t241010 = self; ({ const Value t241011[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t241010, NM(3552), SITE(152653), t241011, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_99716 && equal(get(i_99710, NM(2099), SITE(152654)), TX(2799))) && less(get(t_99706, NM(1994), SITE(152655)), Value(0.35), 1)) && !truthy(get(i_99710, NM(2100), SITE(152656))))) {
{ double k_99725 = 0.0;
for (; (k_99725 < 4.0); (k_99725 = (k_99725 + 1.0))) {
(void)({ const Value t241013 = self; ({ const Value t241014[] = {Value(7.0), ({ Value t241015 = get(self, NM(255), SITE(152657)); add(t241015, (less(get(get(self, NM(160), SITE(152661)), NM(1996), SITE(152662)), Value(1.0), 1) ? Value((num(get(g_99709, NM(716), SITE(152658))) - 0.5)) : get(get(self, NM(160), SITE(152659)), NM(1996), SITE(152660)))); }), Value(0.5), ({ double t241016 = (num(v_99708) - 1.0); add(Value(t241016), call(G.bi_3855, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3854, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t241013, NM(946), SITE(152663), t241014, uint32_t(7)); }); });
} }
}
(void)({ const double t241018 = Jmax(num(ped_99713), ({ Value t241017 = get(self, NM(3529), SITE(152664)); (num(t241017) - (num(dt_99707) * 6.0)); })); set(self, NM(3529), Value(t241018), SITE(152665)); t241018; });
(void)({ const bool t241019 = less(get(t_99706, NM(2456), SITE(152666)), Value(0.0), 1); set(self, NM(3587), Value(t241019), SITE(152667)); t241019; });
if (less(get(self, NM(3536), SITE(152668)), Value(0.0), 1)) {
{
(void)({ const Value t241020 = self; const Value t241022 = get(t241020, NM(3536), SITE(152669)); const double t241023 = (num(t241022) - (num(dt_99707) * 0.9)); set(t241020, NM(3536), Value(t241023), SITE(152670)); t241023; });
if ((less(get(self, NM(3536), SITE(152671)), Value(0.72), 1) || (less(get(self, NM(3536), SITE(152672)), Value(0.2), 1) && less(get(self, NM(3536), SITE(152673)), Value(0.42), 0)))) {
{ Value k_99726 = ({ const Value t241025 = self; ({ const Value t241026[] = {Value(6.0), Value(60.0), dt_99707}; invoke(t241025, NM(2876), SITE(152674), t241026, uint32_t(3)); }); });
for (; truthy(({ const double t241027 = num(k_99726); k_99726 = Value((t241027 - 1.0)); t241027; })); ) {
(void)({ const Value t241028 = self; ({ const Value t241029[] = {Value(1.0), ({ Value t241030 = get(self, NM(255), SITE(152675)); add(t241030, Value((equal(get(self, NM(57), SITE(152678)), TX(1555)) ? (num(get(self, NM(701), SITE(152676))) * 0.6) : (num(get(g_99709, NM(387), SITE(152677))) - 0.6)))); }), Value((num(get(g_99709, NM(455), SITE(152679))) * 0.72)), Value(({ double t241031 = (num(v_99708) - 1.5); (t241031 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t241032[] = {Value(6.0), Value(9.0)}; call(G.between3_3856, undefined, t241032, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t241028, NM(946), SITE(152680), t241029, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// warm 146203
Value w17024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100127 = c[0]; Value ox_100128 = c[1]; Value y_100129 = c[2]; Value k_100130 = c[3]; Value from3_100131 = c[4]; 
Value S37_100132 = get(self, NM(57), SITE(153769)); double up6_100133 = ({ Value t242176 = get(get(self, NM(3236), SITE(153770)), NM(455), SITE(153771)); (num(t242176) * (equal(S37_100132, TX(1555)) ? 0.8 : (equal(S37_100132, TX(1615)) ? 0.72 : (equal(S37_100132, TX(144)) ? 0.62 : 0.72)))); });
(void)({ const Value t242177 = get(self, NM(2388), SITE(153772)); ({ const Value t242178[] = {x_100127, add(ox_100128, Value((num(get(get(self, NM(160), SITE(153773)), NM(1996), SITE(153774))) * num(k_100130)))), Value((num(y_100129) - (up6_100133 * num(k_100130)))), k_100130, Value((equal(S37_100132, TX(1555)) ? 0.22 : 0.46)), from3_100131}; invoke(t242177, NM(334), SITE(153775), t242178, uint32_t(6)); }); });
return undefined;
}
// function 146290
Value w17040(const Call& c) { (void)c;     Value h4_100203 = c[0]; 
return h4_100203;
}
// smoke 147081
Value w17088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100659 = c[0]; Value q2_100660 = c[1]; Value L3_100661 = c[2]; 
Value S37_100662 = ({ Value t243522; t243522 = ({ const Value t243523 = get(self, NM(539), SITE(154934)); if (t243523.none()) goto L243521; get(t243523, NM(766), SITE(154935)); }); L243521: t243522; });
if (!truthy(S37_100662)) {
return undefined;
}
Value C6_100663 = get(A3_100659, NM(2954), SITE(154936)); double wide4_100664 = (num(get(get(self, NM(160), SITE(154937)), NM(4), SITE(154938))) * 0.42);
{ double i_100665 = 0.0;
for (; ({ double t243525 = i_100665; less(Value(t243525), lengthOf(S37_100662, SITE(154939)), 0); }); (void)(i_100665 = (i_100665 + 9.0))) {
if (less(element(S37_100662, (i_100665 + 4.0)), Value(0.0), 1)) {
{
double n3_100666 = (i_100665 / 9.0); Value ty_100667 = element(S37_100662, (i_100665 + 6.0)); Value M7_100668 = element(G.SM_3857, ty_100667); double f3_100669 = ({ Value t243526 = element(S37_100662, (i_100665 + 5.0)); (num(t243526) / num(element(S37_100662, (i_100665 + 4.0)))); });
bool thick_100670 = (equal(ty_100667, Value(5.0)) && equal(get(self, NM(57), SITE(154940)), TX(2706))); bool dense_100671 = ((equal(ty_100667, Value(1.0)) || equal(ty_100667, Value(3.0))) && equal(get(self, NM(57), SITE(154941)), TX(1441)));
if (less(element(S37_100662, (i_100665 + 5.0)), Value(0.04), 0)) {
(void)({ Value t243528 = get(self, NM(549), SITE(154944)); ({ const Value t243527 = get(get(self, NM(254), SITE(154942)), NM(115), SITE(154943)); put(t243528, Value(n3_100666), t243527); t243527; }); });
}
Value r_100672 = ({ Value t243531 = element(M7_100668, 2.0); add(t243531, Value(({ double t243530 = (({ Value t243529 = element(M7_100668, 3.0); (num(t243529) - num(element(M7_100668, 2.0))); }) * std::sqrt(f3_100669)); (t243530 * num(element(S37_100662, (i_100665 + 7.0)))); }))); }); double h4_100673 = std::fabs(std::sin(num(add(Value((n3_100666 * 12.9)), element(S37_100662, (i_100665 + 8.0)))))); Value side7_100674 = ({ Value t243532 = element(get(self, NM(549), SITE(154945)), n3_100666); add(t243532, Value(((equal(ty_100667, Value(0.0)) || equal(ty_100667, Value(5.0))) ? ((truthy(double(i32(n3_100666) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_100664 + ((h4_100673 - 0.5) * 0.3)) + ((f3_100669 * h4_100673) * 1.1))) : ((h4_100673 - 0.5) * (0.5 + (1.6 * f3_100669)))))); }); Value p_100675 = ({ const Value t243533 = self; ({ const Value t243534[] = {A3_100659, q2_100660, element(S37_100662, i_100665), side7_100674, Value(({ double t243535 = (num(r_100672) * (thick_100670 ? 1.6 : 1.1)); Jmax(t243535, num(element(S37_100662, (i_100665 + 1.0)))); }))}; invoke(t243533, NM(54), SITE(154946), t243534, uint32_t(5)); }); }); Value c2_100676 = ({ const Value t243536[] = {({ const Value t243537 = element(M7_100668, 0.0); ({ const Value t243538[] = {Value(1.0)}; invoke(t243537, NM(232), SITE(154948), t243538, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(687), SITE(154947)), undefined, t243536, uint32_t(2)); });
double near13_100677 = (!truthy(get(A3_100659, NM(3411), SITE(154953))) ? ({ double t243543 = ({ double t243540 = ({ Value t243539 = element(p_100675, 0.0); (num(t243539) - num(element(get(A3_100659, NM(954), SITE(154949)), 0.0))); }); (t243540 * num(element(get(A3_100659, NM(1733), SITE(154950)), 0.0))); }); (t243543 + ({ double t243542 = ({ Value t243541 = element(p_100675, 2.0); (num(t243541) - num(element(get(A3_100659, NM(954), SITE(154951)), 2.0))); }); (t243542 * num(element(get(A3_100659, NM(1733), SITE(154952)), 2.0))); })); }) : 9.0);
if ((near13_100677 < 0.9)) {
continue;
}
(void)({ const Value t243544 = C6_100663; ({ const Value t243545[] = {element(p_100675, 0.0), element(p_100675, 1.0), element(p_100675, 2.0), Value((num(r_100672) * (thick_100670 ? 1.9 : (dense_100671 ? 1.7 : 1.25)))), ({ const Value t243546 = L3_100661; ({ const Value t243547[] = {listed({Value(double(i32(num(c2_100676)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_100676)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_100676)) & i32(255.0)))})}; invoke(t243546, NM(297), SITE(154954), t243547, uint32_t(1)); }); }), Value(({ double t243551 = (((num(element(M7_100668, 6.0)) * ((thick_100670 || dense_100671) ? 0.95 : 0.55)) * Jpow((1.0 - f3_100669), 1.1)) * Jmin(1.0, (f3_100669 * 9.0))); (t243551 * ((near13_100677 < 3.0) ? ({ Value t243550 = ({ const Value t243548[] = {Value(((near13_100677 - 0.9) / 0.9))}; call(G.clamp20_4720, undefined, t243548, uint32_t(1)); }); (num(t243550) / num(({ const Value t243549[] = {Value(((near13_100677 - 0.6) / 2.4))}; call(G.clamp20_4720, undefined, t243549, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t243544, NM(864), SITE(154955), t243545, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// again 149374
Value w17318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246339 = self; invoke(t246339, NM(1313), SITE(157777), nullptr, uint32_t(0)); });
(void)({ const double t246340 = 0.0; set(self, NM(2216), Value(t246340), SITE(157778)); t246340; });
(void)({ const double t246341 = 0.0; set(self, NM(3693), Value(t246341), SITE(157779)); t246341; });
(void)({ const Value t246344 = ({ const Value t246342 = get(self, NM(474), SITE(157780)); ({ const Value t246343[] = {Value(function(w17319, "", 1, {}, 2))}; invoke(t246342, NM(53), SITE(157781), t246343, uint32_t(1)); }); }); set(self, NM(474), t246344, SITE(157782)); t246344; });
double one9_101502 = 0.0;
for (Walk t246345(({ Arr* t246346 = array(1); spread(t246346, get(self, NM(1396), SITE(157783))); Value{t246346}; })); t246345.next();) { Value v_101504 = t246345.now();
if ((({ Value t246347 = get(v_101504, NM(534), SITE(157784)); (num(t246347) - num(get(self, NM(153), SITE(157785)))); }) > 2.5)) {
(void)({ const Value t246348 = self; ({ const Value t246349[] = {v_101504, Value((truthy(({ const double t246350 = one9_101502; one9_101502 = (t246350 + 1.0); t246350; })) ? 0.9 : 2.5))}; invoke(t246348, NM(1057), SITE(157786), t246349, uint32_t(2)); }); });
}
}
return undefined;
}
// function 149512
Value w17328(const Call& c) { (void)c;     Value p_101530 = c[0]; 
return Value(less(get(p_101530, NM(3719), SITE(157951)), Value(1.0), 1));
}
// function 149777
Value w17354(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_101623 = c.fn->held_()[0];  Value t_101625 = c[0]; 
return Value(less(Value((num(get(self, NM(153), SITE(158344))) - num(t_101625))), s2_101623, 0));
}
// pick 149783
Value w17356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101629 = c[0]; Value want_101630 = c[1]; Value many4_101631 = c[2]; Value t246977 = c[3]; if (t246977.undef()) t246977 = add(({ const Value t246978 = get(self, NM(3689), SITE(158349)); truthy(t246978) ? t246978 : Value(1.0); }), Value(1.0)); Value most2_101632 = t246977; 
double top3_101633 = (0.36 + (0.7 * num(get(self, NM(595), SITE(158350))))); Value S37_101634 = ({ const Value t246979 = get(self, NM(3689), SITE(158351)); truthy(t246979) ? t246979 : Value(1.0); }); Value L3_101635 = ({ const Value t246980 = element(get(self, NM(1543), SITE(158352)), g_101629); ({ const Value t246981[] = {Value(function(w17357, "", 1, {Value(top3_101633), many4_101631, most2_101632, want_101630, S37_101634, self}, 2))}; invoke(t246980, NM(53), SITE(158353), t246981, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_101635, SITE(158354)))) {
return null;
}
Value has10_101636 = ({ const Value t246982[] = {({ const Value t246983 = element(get(self, NM(681), SITE(158355)), g_101629); truthy(t246983) ? t246983 : Value(array()); })}; construct(global(NM(483), SITE(158356)), t246982, uint32_t(1)); }); Value w_101637 = ({ const Value t246984 = L3_101635; ({ const Value t246985[] = {Value(function(w17358, "", 1, {want_101630, has10_101636, self}, 2))}; invoke(t246984, NM(16), SITE(158357), t246985, uint32_t(1)); }); });
double r_101638 = ({ Value t246989 = ({ const Value t246986 = self; invoke(t246986, NM(1305), SITE(158358), nullptr, uint32_t(0)); }); (num(t246989) * num(({ const Value t246987 = w_101637; ({ const Value t246988[] = {Value(function(w17359, "", 2, {}, 2)), Value(0.0)}; invoke(t246987, NM(470), SITE(158359), t246988, uint32_t(2)); }); }))); }); double i_101639 = 0.0;
while ((({ double t246990 = i_101639; (t246990 < (num(lengthOf(w_101637, SITE(158360))) - 1.0)); }) && ((r_101638 = ({ double t246991 = r_101638; (t246991 - num(element(w_101637, i_101639))); })) > 0.0))) {
(i_101639 = (i_101639 + 1.0));
}
Value c2_101640 = element(L3_101635, i_101639);
(void)({ Value t246993 = get(self, NM(2956), SITE(158362)); Value t246994 = get(c2_101640, NM(50), SITE(158363)); ({ const Value t246992 = get(self, NM(362), SITE(158361)); put(t246993, t246994, t246992); t246992; }); });
if (truthy(element(get(self, NM(681), SITE(158364)), g_101629))) {
(void)({ Value t246998 = get(self, NM(681), SITE(158367)); ({ const Value t246997 = ({ const Value t246995 = element(get(self, NM(681), SITE(158365)), g_101629); ({ const Value t246996[] = {Value(function(w17360, "", 1, {c2_101640}, 2))}; invoke(t246995, NM(53), SITE(158366), t246996, uint32_t(1)); }); }); put(t246998, g_101629, t246997); t246997; }); });
}
return c2_101640;
}
// hush 149857
Value w17374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t247168(({ Arr* t247169 = array(1); spread(t247169, get(self, NM(1396), SITE(158572))); Value{t247169}; })); t247168.next();) { Value v_101688 = t247168.now();
(void)({ const Value t247170 = self; ({ const Value t247171[] = {v_101688, Value(0.15)}; invoke(t247170, NM(1057), SITE(158573), t247171, uint32_t(2)); }); });
}
(void)({ const Value t247172 = Value(array()); set(self, NM(474), t247172, SITE(158574)); t247172; });
if (truthy(get(self, NM(739), SITE(158575)))) {
{
(void)({ const Value t247173 = self; ({ const Value t247174[] = {get(self, NM(739), SITE(158576)), Value(0.0), Value(0.15), Value(true)}; invoke(t247173, NM(1126), SITE(158577), t247174, uint32_t(4)); }); });
(void)({ const Value t247175 = null; set(self, NM(739), t247175, SITE(158578)); t247175; });
}
}
for (Keys t247176(get(self, NM(522), SITE(158579))); t247176.next();) { Value k_101689 = t247176.now();
if (truthy(get(element(get(self, NM(522), SITE(158580)), k_101689), NM(127), SITE(158581)))) {
{
(void)({ const Value t247177 = self; ({ const Value t247178[] = {get(element(get(self, NM(522), SITE(158582)), k_101689), NM(127), SITE(158583)), Value(0.0), Value(0.15), Value(true)}; invoke(t247177, NM(1126), SITE(158584), t247178, uint32_t(4)); }); });
(void)({ const Value t247179 = null; set(element(get(self, NM(522), SITE(158585)), k_101689), NM(127), t247179, SITE(158586)); t247179; });
}
}
}
return undefined;
}
// function 150046
Value w17399(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_101761 = c.fn->held_()[0];  Value c2_101765 = c[0]; 
return ({ const Value t247446 = ({ const Value t247443 = get(c2_101765, NM(50), SITE(158854)); ({ const Value t247444[] = {kind3_101761}; invoke(t247443, NM(380), SITE(158855), t247444, uint32_t(1)); }); }); !truthy(t247446) ? t247446 : Value(({ Value t247445 = get(c2_101765, NM(50), SITE(158856)); !equal(t247445, get(self, NM(3766), SITE(158857))); })); });
}
// function 150171
Value w17421(const Call& c) { Globals& G = *now_; (void)c;     Value e_101819 = c[0]; 
return Value(({ double t247687 = ({ double t247686 = ({ Value t247683 = ({ const Value t247680[] = {e_101819, TX(2097), TX(14140), TX(6626), TX(6693), TX(198)}; call(G.at13_4830, undefined, t247680, uint32_t(6)); }); (num(t247683) * num(({ const Value t247681 = e_101819; ({ const Value t247682[] = {Value((-3.0)), Value(2.0)}; invoke(t247681, NM(405), SITE(159049), t247682, uint32_t(2)); }); }))); }); (t247686 * num(({ const Value t247684 = e_101819; ({ const Value t247685[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t247684, NM(422), SITE(159050), t247685, uint32_t(3)); }); }))); }); (t247687 * (truthy(get(e_101819, NM(1794), SITE(159051))) ? 0.5 : 1.0)); }));
}
// function 150266
Value w17510(const Call& c) { Globals& G = *now_; (void)c;     Value e_101908 = c[0]; 
return Value((({ Value t248331 = ({ Value t248328 = ({ const Value t248325[] = {e_101908, TX(8327)}; call(G.at13_4830, undefined, t248325, uint32_t(2)); }); add(t248328, Value((0.7 * num(({ const Value t248326 = e_101908; ({ const Value t248327[] = {TX(8377)}; invoke(t248326, NM(54), SITE(159368), t248327, uint32_t(1)); }); }))))); }); (num(t248331) * num(({ const Value t248329 = e_101908; ({ const Value t248330[] = {Value(0.0), Value(6.0)}; invoke(t248329, NM(405), SITE(159369), t248330, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150270
Value w17514(const Call& c) { (void)c;     Value e_101912 = c[0]; 
return Value((({ Value t248353 = ({ const Value t248348 = e_101912; ({ const Value t248349[] = {TX(3405), TX(214), TX(61)}; invoke(t248348, NM(54), SITE(159379), t248349, uint32_t(3)); }); }); (num(t248353) * num(({ Value t248352 = ({ const Value t248350 = e_101912; ({ const Value t248351[] = {Value((-3.0)), Value(2.0)}; invoke(t248350, NM(405), SITE(159380), t248351, uint32_t(2)); }); }); add(t248352, Value((0.08 * num(get(e_101912, NM(352), SITE(159381)))))); }))); }) * 0.8));
}
// function 150279
Value w17522(const Call& c) { Globals& G = *now_; (void)c;     Value e_101920 = c[0]; 
return Value(({ double t248399 = ({ Value t248396 = ({ const Value t248393[] = {e_101920, TX(2097), TX(2426), TX(207), TX(14167), TX(8733)}; call(G.at13_4830, undefined, t248393, uint32_t(6)); }); (num(t248396) * num(({ const Value t248394 = e_101920; ({ const Value t248395[] = {Value((-5.0)), Value(1.0)}; invoke(t248394, NM(405), SITE(159404), t248395, uint32_t(2)); }); }))); }); (t248399 * num(({ const Value t248397 = e_101920; ({ const Value t248398[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t248397, NM(422), SITE(159405), t248398, uint32_t(3)); }); }))); }));
}
// function 150357
Value w17597(const Call& c) { Globals& G = *now_; (void)c;     Value e_101995 = c[0]; 
return Value(({ double t248990 = ({ double t248987 = ({ Value t248985 = ({ const Value t248982[] = {e_101995, TX(1955), TX(7436)}; call(G.at13_4830, undefined, t248982, uint32_t(3)); }); (num(t248985) * num(({ const Value t248983 = e_101995; ({ const Value t248984[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t248983, NM(422), SITE(159666), t248984, uint32_t(3)); }); }))); }); (t248987 * num(({ const Value t248986[] = {get(e_101995, NM(135), SITE(159667)), Value(23.0), Value(27.0)}; call(G.up3_4828, undefined, t248986, uint32_t(3)); }))); }); (t248990 * num(({ const Value t248988 = e_101995; ({ const Value t248989[] = {Value(16.0), Value(28.0)}; invoke(t248988, NM(405), SITE(159668), t248989, uint32_t(2)); }); }))); }));
}
// function 150574
Value w17747(const Call& c) { (void)c;     Value e_102153 = c[0]; 
return Value((({ double t249861 = ({ Value t249858 = ({ Value t249855 = get(e_102153, NM(352), SITE(160128)); add(t249855, Value((0.6 * num(get(e_102153, NM(3774), SITE(160129)))))); }); (num(t249858) * num(({ const Value t249856 = e_102153; ({ const Value t249857[] = {TX(2122), TX(14151)}; invoke(t249856, NM(54), SITE(160130), t249857, uint32_t(2)); }); }))); }); (t249861 * num(({ const Value t249859 = e_102153; ({ const Value t249860[] = {Value(70.0), Value(215.0)}; invoke(t249859, NM(422), SITE(160131), t249860, uint32_t(2)); }); }))); }) * 1.2));
}
// clear 150604
Value w17782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t250104 = 0.0; set(self, NM(153), Value(t250104), SITE(160276)); t250104; });
(void)({ const Value t250105 = Value(array()); set(self, NM(942), t250105, SITE(160277)); t250105; });
(void)({ const Value t250106 = Value(array()); set(self, NM(2025), t250106, SITE(160278)); t250106; });
(void)({ const Value t250107 = construct(global(NM(423), SITE(160279)), nullptr, uint32_t(0)); set(self, NM(2956), t250107, SITE(160280)); t250107; });
(void)({ const Value t250108 = construct(global(NM(423), SITE(160281)), nullptr, uint32_t(0)); set(self, NM(12), t250108, SITE(160282)); t250108; });
(void)({ const Value t250109 = construct(global(NM(423), SITE(160283)), nullptr, uint32_t(0)); set(self, NM(3777), t250109, SITE(160284)); t250109; });
(void)({ const Value t250110 = Value(array()); set(self, NM(3778), t250110, SITE(160285)); t250110; });
(void)({ const double t250111 = 0.0; set(self, NM(3451), Value(t250111), SITE(160286)); t250111; });
(void)({ const double t250112 = 0.0; set(self, NM(526), Value(t250112), SITE(160287)); t250112; });
(void)({ const double t250114 = (8.0 + (20.0 * num(({ const Value t250113 = self; invoke(t250113, NM(1305), SITE(160288), nullptr, uint32_t(0)); })))); set(self, NM(487), Value(t250114), SITE(160289)); t250114; });
(void)({ const double t250115 = 0.0; set(self, NM(553), Value(t250115), SITE(160290)); t250115; });
(void)({ const double t250116 = (-9.0); set(self, NM(122), Value(t250116), SITE(160291)); t250116; });
(void)({ const double t250117 = (-1000000000.0); set(self, NM(3269), Value(t250117), SITE(160292)); t250117; });
(void)({ const bool t250118 = false; set(self, NM(3779), Value(t250118), SITE(160293)); t250118; });
(void)({ const Value t250119 = null; set(self, NM(1680), t250119, SITE(160294)); t250119; });
(void)({ const double t250120 = (-1000000000.0); set(self, NM(1375), Value(t250120), SITE(160295)); t250120; });
(void)({ const double t250121 = (-1000000000.0); set(self, NM(2900), Value(t250121), SITE(160296)); t250121; });
(void)({ const Value t250122 = Value(array()); set(self, NM(117), t250122, SITE(160297)); t250122; });
(void)({ const Value t250123 = null; set(self, NM(247), t250123, SITE(160298)); t250123; });
(void)({ const double t250124 = 0.0; set(self, NM(948), Value(t250124), SITE(160299)); t250124; });
(void)({ const double t250125 = 0.0; set(self, NM(3770), Value(t250125), SITE(160300)); t250125; });
(void)({ const Value t250126 = Value(object()); set(self, NM(2055), t250126, SITE(160301)); t250126; });
(void)({ const Value t250127 = Value(object()); set(self, NM(3780), t250127, SITE(160302)); t250127; });
(void)({ const double t250128 = 0.0; set(self, NM(3781), Value(t250128), SITE(160303)); t250128; });
(void)({ const Value t250129 = null; set(self, NM(3782), t250129, SITE(160304)); t250129; });
(void)({ const Value t250130 = null; set(self, NM(407), t250130, SITE(160305)); t250130; });
(void)({ const double t250132 = (70.0 + (90.0 * num(({ const Value t250131 = self; invoke(t250131, NM(1305), SITE(160306), nullptr, uint32_t(0)); })))); set(self, NM(415), Value(t250132), SITE(160307)); t250132; });
(void)({ const Value t250133 = Value(array()); set(self, NM(229), t250133, SITE(160308)); t250133; });
(void)({ const double t250134 = 3.0; set(self, NM(572), Value(t250134), SITE(160309)); t250134; });
(void)({ const Value t250136 = ({ const Value t250135 = get(self, NM(1819), SITE(160310)); !t250135.none() ? t250135 : Value(0.0); }); set(self, NM(1819), t250136, SITE(160311)); t250136; });
return undefined;
}
// one9 151046
Value w17842(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_102412 = c.fn->held_()[0]; const double L3_102414 = num(c.fn->held_()[1]);  Value x_102423 = c[0]; Value z2_102424 = c[1]; Value wait_102425 = c[2]; 
return ({ const Value t250974 = get(self, NM(2025), SITE(161081)); ({ const Value t250975[] = {made(SHAPE(2369), {add(get(self, NM(153), SITE(161082)), wait_102425), Value(function(w17843, "do", 0, {k_102412, x_102423, z2_102424, Value(L3_102414), self}, 2))})}; invoke(t250974, NM(2), SITE(161083), t250975, uint32_t(1)); }); });
}
// function 152219
Value w17958(const Call& c) { (void)c;   const Value g_102883 = c.fn->held_()[0]; const Value f3_102884 = c.fn->held_()[1]; const Value f22_102885 = c.fn->held_()[2]; const Value n3_102889 = c.fn->held_()[3]; Box* h4_102890 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t252789(listed({g_102883, f3_102884, f22_102885, n3_102889, h4_102890->v})); t252789.next();) { Value q2_102897 = t252789.now();
{ try {
(void)({ Value t252792; t252792 = ({ const Value t252793 = q2_102897; if (t252793.none()) goto L252791; invoke(t252793, NM(3672), SITE(162846), nullptr, uint32_t(0)); }); L252791: t252792; });
}
 catch (Thrown& t252790) { (void)t252790; 
} }
}
return undefined;
}
// puff3 152235
double f17962(double k_102916, double p_102917, Value t_102905) { Globals& G = *now_; 
double u_102918 = ({ double t252840 = (num(t_102905) / p_102917); (t252840 + (3.0 * num(({ const Value t252839[] = {Value(84.0), Value(k_102916), Value((num(t_102905) / 31.0))}; call(G.noise_261, undefined, t252839, uint32_t(3)); })))); }); double i_102919 = std::floor(u_102918); double f3_102920 = (u_102918 - i_102919); Value v_102921 = ({ const Value t252841[] = {Value(85.0), Value(k_102916), Value(i_102919)}; call(G.hash_260, undefined, t252841, uint32_t(3)); });
return ({ double t252843 = ((num(v_102921) * num(v_102921)) * ((f3_102920 < 0.22) ? (f3_102920 / 0.22) : Jpow(((1.0 - f3_102920) / 0.78), 1.6))); (t252843 * (1.0 + (0.35 * num(({ const Value t252842[] = {Value(86.0), Value(k_102916), Value((num(t_102905) / 0.42))}; call(G.noise_261, undefined, t252842, uint32_t(3)); }))))); });
}
// function 152997
Value w18110(const Call& c) { (void)c;     Value x_103371 = c[0]; 
return Value(!equal(x_103371, ({ 0.0; undefined; })));
}
// constructor 154238
Value w18188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_103870 = c[0]; 
(void)({ const Value t255700 = tour2_103870; set(self, NM(3629), t255700, SITE(165269)); t255700; });
(void)({ const double t255701 = 0.0; set(self, NM(154), Value(t255701), SITE(165270)); t255701; });
(void)({ const Value t255702 = null; set(self, NM(151), t255702, SITE(165271)); t255702; });
(void)({ const Value t255703 = construct(G.Lamp_1945, nullptr, uint32_t(0)); set(self, NM(287), t255703, SITE(165272)); t255703; });
(void)({ const double t255704 = 0.0; set(self, NM(146), Value(t255704), SITE(165273)); t255704; });
(void)({ const Value t255705 = null; set(self, NM(348), t255705, SITE(165274)); t255705; });
(void)({ const bool t255706 = true; set(self, NM(1198), Value(t255706), SITE(165275)); t255706; });
(void)({ const double t255707 = 1.0; set(self, NM(2904), Value(t255707), SITE(165276)); t255707; });
return self;
}
// function 155077
Value w18304(const Call& c) { (void)c;     Value v_104520 = c[0]; 
return Value((num(v_104520) * 255.0));
}
// cut 156119
Value w18398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(581), SITE(167905)))) {
(void)({ const Value t258416 = get(self, NM(1015), SITE(167906)); ({ const Value t258417[] = {get(self, NM(581), SITE(167907))}; invoke(t258416, NM(76), SITE(167908), t258417, uint32_t(1)); }); });
}
return undefined;
}
// function 156655
Value w18448(const Call& c) { (void)c;   const Value x_105038 = c.fn->held_()[0];  Value q2_105182 = c[0]; 
return ({ double t259792 = (truthy(element(q2_105182, 3.0)) ? 16.0 : 0.0); add(Value(t259792), get(({ const Value t259790 = x_105038; ({ const Value t259791[] = {element(q2_105182, 1.0)}; invoke(t259790, NM(28), SITE(169673), t259791, uint32_t(1)); }); }), NM(29), SITE(169674))); });
}
// lies3 156897
Value f18483(Value L3_105293) { 
return ({ const Value t259958 = L3_105293; ({ const Value t259959[] = {Value(function(w18484, "", 1, {}, 2))}; invoke(t259958, NM(16), SITE(169772), t259959, uint32_t(1)); }); });
}
// then 159067
Value w18694(const Call& c) { (void)c;     Value x_105913 = c[0]; Value k_105914 = c[1]; 
return ({ Arr* t261437 = array(4); spread(t261437, (equal(k_105914, TX(14818)) ? listed({listed({TX(2848), TX(14824), TX(14825)}), listed({TX(2), TX(14826)}), listed({TX(2848), TX(14827), TX(14813)})}) : listed({listed({TX(2), TX(14828)}), listed({TX(2848), TX(14829), TX(14813)}), listed({TX(2848), TX(14830), TX(14813)})}))); t261437->push(listed({TX(327), TX(223)})); t261437->push(listed({TX(2), TX(14831)})); t261437->push(listed({TX(14832), TX(14833), TX(14834)})); Value{t261437}; });
}
// lines 159198
Value w18734(const Call& c) { Globals& G = *now_; (void)c;     Value x_105952 = c[0]; 
return ({ Arr* t261463 = array(7); t261463->push(listed({TX(2528), TX(14637), TX(194)})); t261463->push(listed({TX(2), glue({TX(15015), ({ const Value t261464[] = {G.FOOT3_5031}; call(G.cap2_5033, undefined, t261464, uint32_t(1)); }), TX(2873)})})); t261463->push(listed({TX(2), TX(15016)})); t261463->push(listed({TX(2528), TX(14939), TX(14757)})); t261463->push(listed({TX(2528), TX(15017), TX(14757)})); spread(t261463, (equal(get(get(x_105952, NM(248), SITE(171147)), NM(1505), SITE(171148)), TX(14647)) ? listed({listed({TX(2528), TX(15018), TX(6500)})}) : listed({listed({TX(2528), TX(15019), TX(6500)})}))); t261463->push(listed({TX(2528), TX(15020), TX(6500)})); Value{t261463}; });
}
// ask 159229
Value w18743(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13850), TX(15044), TX(15045)}), listed({TX(8962), TX(15046), TX(15047)})})});
}
// ask 159337
Value w18782(const Call& c) { Globals& G = *now_; (void)c;     Value x_105990 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t261493[] = {x_105990}; call(G.know_5037, undefined, t261493, uint32_t(1)); })) ? listed({TX(3029), TX(15155), glue({({ const Value t261492[] = {G.FOOT3_5031}; call(G.cap2_5033, undefined, t261492, uint32_t(1)); }), TX(2873)})}) : listed({TX(15156), TX(15157), TX(15158)})), listed({TX(2527), TX(15159), TX(15160)})})});
}
// night9 159734
Value w18894(const Call& c) { (void)c;     Value x_106106 = c[0]; 
return Value(equal(({ Value t261589; t261589 = ({ const Value t261590 = get(get(x_106106, NM(78), SITE(171406)), NM(2062), SITE(171407)); if (t261590.none()) goto L261588; get(t261590, NM(76), SITE(171408)); }); L261588: t261589; }), TX(3036)));
}
// groundOf 160333
Value w18985(const Call& c) { (void)c;     Value e_106273 = c[0]; 
return (truthy(({ Value t261837; t261837 = ({ const Value t261838 = e_106273; if (t261838.none()) goto L261836; get(t261838, NM(520), SITE(171563)); }); L261836: t261837; })) ? TX(14325) : ({ const Value t261835 = ({ Value t261830; t261830 = ({ const Value t261831 = e_106273; if (t261831.none()) goto L261829; get(t261831, NM(392), SITE(171561)); }); L261829: t261830; }); truthy(t261835) ? t261835 : (truthy(({ Value t261833; t261833 = ({ const Value t261834 = e_106273; if (t261834.none()) goto L261832; get(t261834, NM(363), SITE(171562)); }); L261832: t261833; })) ? TX(3750) : TX(2)); }));
}
// lastRuns 160339
Value w18990(const Call& c) { (void)c;     Value car3_106283 = c[0]; Value t261849 = c[1]; if (t261849.undef()) t261849 = Value(2.0); Value dist_106284 = t261849; Value t261850 = c[2]; if (t261850.undef()) t261850 = TX(2); Value ground5_106285 = t261850; 
return ({ const Value t261855 = ({ const Value t261853 = ({ const Value t261851 = get(car3_106283, NM(1993), SITE(171570)); ({ const Value t261852[] = {Value(function(w18991, "", 1, {dist_106284, ground5_106285, car3_106283}, 2))}; invoke(t261851, NM(53), SITE(171571), t261852, uint32_t(1)); }); }); ({ const Value t261854[] = {Value((-5.0))}; invoke(t261853, NM(232), SITE(171572), t261854, uint32_t(1)); }); }); ({ const Value t261856[] = {Value(function(w18992, "", 1, {}, 2))}; invoke(t261855, NM(16), SITE(171573), t261856, uint32_t(1)); }); });
}
// function 160734
Value w19060(const Call& c) { (void)c;     Value q2_106408 = c[0]; 
return Value(equal(get(q2_106408, NM(164), SITE(171743)), TX(3097)));
}
// function 160735
Value w19065(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106413 = c[0]; 
return ({ const Value t262113 = G.LOWDOWN_5223; ({ const Value t262114[] = {get(q2_106413, NM(141), SITE(171750))}; invoke(t262113, NM(306), SITE(171751), t262114, uint32_t(1)); }); });
}
// show 160839
Value w19080(const Call& c) { (void)c;     Value s2_106439 = c[0]; Value t262157 = c[1]; if (t262157.undef()) t262157 = Value(4.0); Value n3_106440 = t262157; 
return made(SHAPE(2551), {TX(3243), n3_106440, glue({TX(15592), n3_106440, TX(15593)}), Value(true)});
}
// title 160918
Value w19128(const Call& c) { (void)c;     Value r_106479 = c[0]; 
return glue({get(r_106479, NM(146), SITE(171846)), TX(15625)});
}
// text 160925
Value w19161(const Call& c) { (void)c;      
return TX(15645);
}
// spray 161134
Value w19198(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106569 = c[0]; Value id_106570 = c[1]; Value v_106571 = c[2]; 
(void)({ const Value t262448[] = {s2_106569}; call(G.free2_5247, undefined, t262448, uint32_t(1)); });
Value c2_106572 = ({ const Value t262449[] = {s2_106569, id_106570}; call(G.own8_5174, undefined, t262449, uint32_t(2)); });
(void)({ const Value t262450[] = {({ const Value t262454 = ({ const Value t262451 = c2_106572; !truthy(t262451) ? t262451 : Value(!truthy(get(c2_106572, NM(1995), SITE(172036)))); }); !truthy(t262454) ? t262454 : Value(({ Value t262453 = get(c2_106572, NM(581), SITE(172037)); less(t262453, ({ const Value t262452[] = {s2_106569}; call(G.stamp2_5173, undefined, t262452, uint32_t(1)); }), 2); })); }), TX(2883)}; call(G.need2_5246, undefined, t262450, uint32_t(2)); });
(void)({ const Value t262455[] = {(equal(Value(kindOf(v_106571)), TX(1839)) ? element(({ Value t262456 = G.PAINTS_912; element(t262456, get(c2_106572, NM(141), SITE(172038))); }), v_106571) : (truthy(({ const Value t262462 = v_106571; ({ const Value t262463[] = {TX(4529)}; invoke(t262462, NM(380), SITE(172041), t262463, uint32_t(1)); }); })) ? ({ Value t262459 = G.WILD_915; element(t262459, ({ const Value t262457 = v_106571; ({ const Value t262458[] = {Value(2.0)}; invoke(t262457, NM(232), SITE(172039), t262458, uint32_t(1)); }); })); }) : ({ const Value t262460 = G.PLAIN2_917; ({ const Value t262461[] = {Value(function(w19199, "", 1, {v_106571}, 2))}; invoke(t262460, NM(56), SITE(172040), t262461, uint32_t(1)); }); }))), TX(15666)}; call(G.need2_5246, undefined, t262455, uint32_t(2)); });
(void)({ const Value t262464[] = {Value(!equal(v_106571, ({ const Value t262465[] = {c2_106572}; call(G.coatOf_5149, undefined, t262465, uint32_t(1)); }))), TX(15667)}; call(G.need2_5246, undefined, t262464, uint32_t(2)); });
Value p_106573 = ({ const Value t262466[] = {get(c2_106572, NM(141), SITE(172042)), v_106571}; call(G.sprayPrice_5150, undefined, t262466, uint32_t(2)); }); Value n3_106574 = get(({ const Value t262467[] = {get(c2_106572, NM(141), SITE(172043)), v_106571}; call(G.paintOf_919, undefined, t262467, uint32_t(2)); }), NM(146), SITE(172044));
(void)({ const Value t262468[] = {s2_106569, p_106573}; call(G.cash_5249, undefined, t262468, uint32_t(2)); });
(void)f5338(s2_106569, Value((-num(p_106573))), TX(143));
(void)({ const Value t262469 = v_106571; set(c2_106572, NM(1160), t262469, SITE(172045)); t262469; });
(void)({ const Value t262470[] = {s2_106569, TX(15668), get(c2_106572, NM(141), SITE(172046)), n3_106574, listed({TX(143), TX(3042)}), Value(6.0), Value(false)}; call(G.show3_5243, undefined, t262470, uint32_t(7)); });
(void)({ const Value t262471[] = {s2_106569, (truthy(({ const bool t262478 = equal(Value(kindOf(v_106571)), TX(112)); !t262478 ? Value(t262478) : ({ const Value t262476 = v_106571; ({ const Value t262477[] = {TX(4529)}; invoke(t262476, NM(380), SITE(172050), t262477, uint32_t(1)); }); }); })) ? glue({({ const Value t262472[] = {get(c2_106572, NM(141), SITE(172047))}; call(G.The_5081, undefined, t262472, uint32_t(1)); }), TX(15669), n3_106574, TX(15670)}) : glue({({ const Value t262473[] = {get(c2_106572, NM(141), SITE(172048))}; call(G.The_5081, undefined, t262473, uint32_t(1)); }), TX(15671), ({ const Value t262474 = n3_106574; invoke(t262474, NM(2058), SITE(172049), nullptr, uint32_t(0)); }), TX(15672), ({ const Value t262475[] = {p_106573}; call(G.money_5059, undefined, t262475, uint32_t(1)); }), TX(15673)}))}; call(G.note_5136, undefined, t262471, uint32_t(2)); });
return undefined;
}
// markOf 162906
Value w19336(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106931 = c[0]; Value i_106932 = c[1]; Value dist_106933 = c[2]; 
return ({ const Value t263745 = ({ Value t263741; t263741 = ({ const Value t263743 = ({ Value t263742 = get(s2_106931, NM(1151), SITE(173042)); element(t263742, glue({i_106932, TX(2873), dist_106933})); }); if (t263743.none()) goto L263740; get(t263743, NM(2130), SITE(173043)); }); L263740: t263741; }); !t263745.none() ? t263745 : ({ const Value t263744[] = {Value((num(element(get(element(G.T4_5075, i_106932), NM(1938), SITE(173044)), dist_106933)) * 0.99))}; call(G.r3_5057, undefined, t263744, uint32_t(1)); }); });
}
// function 163001
Value w19362(const Call& c) { (void)c;   const Value s2_106968 = c.fn->held_()[0]; const Value x_106986 = c.fn->held_()[1];  Value r_106987 = c[0]; 
return f5443(s2_106968, get(x_106986, NM(164), SITE(173275)), r_106987);
}
// n 163221
Value w19502(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107252 = c[0]; 
return ({ const Value t265165 = G.TALE_5326; ({ const Value t265166[] = {s2_107252}; invoke(t265165, NM(146), SITE(174514), t265166, uint32_t(1)); }); });
}
// race 163256
Value w19515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_107271 = c[0]; const Value t265198 = c[1]; needObject(t265198); Value began_107272 = get(t265198, NM(2861), SITE(174552)); Value done2_107273 = get(t265198, NM(1004), SITE(174553)); Value home2_107274 = get(t265198, NM(476), SITE(174554)); 
const Value t265199 = get(self, NM(3636), SITE(174555)); needObject(t265199); Value S37_107275 = get(t265199, NM(766), SITE(174556)); Value applyCar2_107276 = get(t265199, NM(4030), SITE(174557)); Value go4_107277 = get(t265199, NM(1062), SITE(174558)); Value l_107278 = ({ const Value t265201 = ({ Value t265200 = G.LEVELS3_4411; element(t265200, get(run9_107271, NM(449), SITE(174559))); }); truthy(t265201) ? t265201 : element(G.LEVELS3_4411, 1.0); });
(void)({ const Value t265202 = self; ({ const Value t265203[] = {made(SHAPE(2636), {run9_107271, get(run9_107271, NM(1072), SITE(174560)), began_107272, done2_107273, home2_107274})}; invoke(t265202, NM(399), SITE(174561), t265203, uint32_t(1)); }); });
(void)({ const Value t265204 = get(run9_107271, NM(1374), SITE(174562)); set(S37_107275, NM(1374), t265204, SITE(174563)); t265204; });
(void)({ const Value t265205 = get(run9_107271, NM(449), SITE(174564)); set(S37_107275, NM(449), t265205, SITE(174565)); t265205; });
(void)({ const double t265206 = double(equal(get(run9_107271, NM(291), SITE(174566)), TX(3407))); set(S37_107275, NM(1802), Value(t265206), SITE(174567)); t265206; });
(void)({ const Value t265212 = ({ Obj* t265207 = object(7); copyInto(t265207, get(l_107278, NM(200), SITE(174568))); t265207->put(NM(113), get(get(S37_107275, NM(2396), SITE(174569)), NM(113), SITE(174570))); t265207->put(NM(602), get(get(S37_107275, NM(2396), SITE(174571)), NM(602), SITE(174572))); t265207->put(NM(242), get(get(S37_107275, NM(2396), SITE(174573)), NM(242), SITE(174574))); copyInto(t265207, ({ const Value t265208 = global(NM(51), SITE(174575)); ({ const Value t265209[] = {({ const Value t265210 = G.TASTE_4410; ({ const Value t265211[] = {Value(function(w19516, "", 1, {S37_107275}, 2))}; invoke(t265210, NM(16), SITE(174576), t265211, uint32_t(1)); }); })}; invoke(t265208, NM(642), SITE(174577), t265209, uint32_t(1)); }); })); t265207->put(NM(2397), Value(2.0)); t265207->put(NM(2195), Value(1.0)); Value{t265207}; }); set(S37_107275, NM(2396), t265212, SITE(174578)); t265212; });
(void)({ const Value t265213 = self; ({ const Value t265214[] = {run9_107271}; invoke(t265213, NM(1071), SITE(174579), t265214, uint32_t(1)); }); });
(void)({ Value t265220 = get(S37_107275, NM(1847), SITE(174583)); ({ const double t265219 = (truthy(get(run9_107271, NM(486), SITE(174582))) ? 62.0 : Jmax(40.0, ({ double t265218 = G.ROOM11_5332; (t265218 + ({ double t265217 = ({ Value t265216 = ({ const Value t265215 = get(self, NM(2388), SITE(174580)); truthy(t265215) ? t265215 : Value(80.0); }); (num(t265216) - G.ROOM11_5332); }); (t265217 * std::exp(((-num(get(run9_107271, NM(2207), SITE(174581)))) / 15.0))); })); }))); set(t265220, NM(2388), Value(t265219), SITE(174584)); t265219; }); });
(void)({ const Value t265221 = TX(39); set(S37_107275, NM(1158), t265221, SITE(174585)); t265221; });
(void)({ const Value t265222[] = {TX(39)}; call(go4_107277, undefined, t265222, uint32_t(1)); });
(void)call(applyCar2_107276, undefined, nullptr, uint32_t(0));
(void)({ const bool t265223 = true; set(get(S37_107275, NM(1847), SITE(174586)), NM(132), Value(t265223), SITE(174587)); t265223; });
(void)({ const Value t265224 = get(self, NM(3636), SITE(174588)); ({ const Value t265225[] = {get(run9_107271, NM(237), SITE(174589)), get(S37_107275, NM(141), SITE(174590)), ({ Value t265227; t265227 = ({ const Value t265228 = get(run9_107271, NM(2061), SITE(174591)); if (t265228.none()) goto L265226; get(t265228, NM(141), SITE(174592)); }); L265226: t265227; })}; invoke(t265224, NM(2190), SITE(174593), t265225, uint32_t(3)); }); });
return undefined;
}
// title 163508
Value w19550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_107392 = get(get(get(self, NM(3636), SITE(175060)), NM(766), SITE(175061)), NM(1847), SITE(175062));
return (truthy(get(r_107392, NM(439), SITE(175083))) ? (truthy(({ Value t265597; t265597 = ({ const Value t265598 = get(r_107392, NM(1652), SITE(175065)); if (t265598.none()) goto L265596; get(t265598, NM(82), SITE(175066)); }); L265596: t265597; })) ? get(get(r_107392, NM(1652), SITE(175063)), NM(82), SITE(175064)) : TX(16391)) : (truthy(get(get(r_107392, NM(362), SITE(175081)), NM(2061), SITE(175082))) ? glue({TX(16392), get(get(get(r_107392, NM(362), SITE(175067)), NM(2061), SITE(175068)), NM(65), SITE(175069)), (truthy(get(get(r_107392, NM(362), SITE(175077)), NM(572), SITE(175078))) ? ({ const Value t265599 = self; ({ const Value t265600[] = {get(r_107392, NM(362), SITE(175070))}; invoke(t265599, NM(486), SITE(175071), t265600, uint32_t(1)); }); }) : (truthy(get(get(r_107392, NM(362), SITE(175075)), NM(2132), SITE(175076))) ? glue({TX(16393), ({ const Value t265601 = get(get(r_107392, NM(362), SITE(175072)), NM(2132), SITE(175073)); ({ const Value t265602[] = {Value(2.0)}; invoke(t265601, NM(195), SITE(175074), t265602, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r_107392, NM(362), SITE(175079)), NM(293), SITE(175080)), TX(16394))));
}
// constructor 164507
Value w19647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t266289[] = {null}; superCall(self, c.fn, t266289, uint32_t(1), fresh); });
(void)({ const double t266290 = 1.0; set(get(self, NM(1692), SITE(175782)), NM(2538), Value(t266290), SITE(175783)); t266290; });
return self;
}
// go 164768
Value w19689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107740 = c[0]; Value t266478 = c[1]; if (t266478.undef()) t266478 = Value(1.15); Value v_107741 = t266478; Value t266479 = c[2]; if (t266479.undef()) t266479 = Value(object()); Value o_107742 = t266479; 
if ((std::fabs((num(x_107740) - num(get(self, NM(7), SITE(175998))))) > 0.03)) {
{
(void)({ const Value t266480 = get(self, NM(164), SITE(175999)); ({ const Value t266481[] = {listed({get(self, NM(153), SITE(176000)), get(self, NM(7), SITE(176001)), TX(70), o_107742})}; invoke(t266480, NM(2), SITE(176002), t266481, uint32_t(1)); }); });
(void)({ const Value t266482 = self; const Value t266484 = get(t266482, NM(153), SITE(176003)); const Value t266485 = add(t266484, Value((std::fabs((num(x_107740) - num(get(self, NM(7), SITE(176004))))) / num(v_107741)))); set(t266482, NM(153), t266485, SITE(176005)); t266485; });
(void)({ const Value t266486 = (truthy(get(o_107742, NM(653), SITE(176008))) ? get(self, NM(145), SITE(176006)) : Value(Jsign((num(x_107740) - num(get(self, NM(7), SITE(176007))))))); set(self, NM(145), t266486, SITE(176009)); t266486; });
(void)({ const Value t266487 = x_107740; set(self, NM(7), t266487, SITE(176010)); t266487; });
}
}
return self;
}
// function 165943
Value w19868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108146 = c[0]; 
const Value t267482 = c2_108146; needObject(t267482); Value P15_108147 = get(t267482, NM(794), SITE(176703)); Value x_108148 = add(get(get(get(P15_108147, NM(54), SITE(176704)), NM(2283), SITE(176705)), NM(7), SITE(176706)), Value(0.1)); Value w_108149 = ({ const Value t267483[] = {TX(2957), get(P15_108147, NM(476), SITE(176707)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t267483, uint32_t(3)); });
(void)({ const Value t267486 = ({ const Value t267484 = w_108149; ({ const Value t267485[] = {x_108148, Value(1.0)}; invoke(t267484, NM(1062), SITE(176708), t267485, uint32_t(2)); }); }); ({ const Value t267487[] = {Value(1.0)}; invoke(t267486, NM(801), SITE(176709), t267487, uint32_t(1)); }); });
Value t0_108150 = get(w_108149, NM(153), SITE(176710));
(void)({ const Value t267492 = ({ const Value t267490 = ({ const Value t267488 = w_108149; ({ const Value t267489[] = {TX(4152), Value(1.5), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.2), Value(0.24)})})})}; invoke(t267488, NM(1066), SITE(176711), t267489, uint32_t(3)); }); }); ({ const Value t267491[] = {add(x_108148, Value(0.5)), Value(0.8)}; invoke(t267490, NM(1062), SITE(176712), t267491, uint32_t(2)); }); }); ({ const Value t267493[] = {Value(1.0)}; invoke(t267492, NM(801), SITE(176713), t267493, uint32_t(1)); }); });
Value t2_108151 = get(w_108149, NM(153), SITE(176714));
(void)({ const Value t267498 = ({ const Value t267496 = ({ const Value t267494 = w_108149; ({ const Value t267495[] = {TX(4152), Value(1.5), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.2), Value(0.1)})})})}; invoke(t267494, NM(1066), SITE(176715), t267495, uint32_t(3)); }); }); ({ const Value t267497[] = {add(x_108148, Value(0.95)), Value(0.8)}; invoke(t267496, NM(1062), SITE(176716), t267497, uint32_t(2)); }); }); ({ const Value t267499[] = {Value(1.0)}; invoke(t267498, NM(801), SITE(176717), t267499, uint32_t(1)); }); });
Value t3_108152 = get(w_108149, NM(153), SITE(176718));
(void)({ const Value t267500 = w_108149; ({ const Value t267501[] = {TX(4152), Value(1.4), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.2), Value(0.3)})})})}; invoke(t267500, NM(1066), SITE(176719), t267501, uint32_t(3)); }); });
Value t1_108153 = get(w_108149, NM(153), SITE(176720));
(void)({ const Value t267506 = ({ const Value t267504 = ({ const Value t267502 = w_108149; ({ const Value t267503[] = {TX(1138), Value(1.6)}; invoke(t267502, NM(1066), SITE(176721), t267503, uint32_t(2)); }); }); ({ const Value t267505[] = {get(P15_108147, NM(476), SITE(176722)), Value(1.0)}; invoke(t267504, NM(1062), SITE(176723), t267505, uint32_t(2)); }); }); invoke(t267506, NM(76), SITE(176724), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108149, NM(153), SITE(176725)), listed({listed({Value((num(t1_108153) - 3.2)), TX(2957), TX(16594)})}), ({ const Value t267507 = listed({add(t0_108150, Value(0.02)), add(t0_108150, Value(1.5)), t2_108151, add(t2_108151, Value(1.5)), t3_108152, t1_108153}); ({ const Value t267508[] = {Value(function(w19869, "", 2, {}, 2))}; invoke(t267507, NM(16), SITE(176726), t267508, uint32_t(1)); }); }), Value(function(w19870, "at", 1, {w_108149, t0_108150, t1_108153}, 2))});
}
// state 166064
Value w19933(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_5488;
}
// door3 167410
Value w20066(const Call& c) { (void)c;     Value P15_108530 = c[0]; 
return Value((num(get(P15_108530, NM(12), SITE(177561))) - 0.5));
}
// still 167687
Value w20129(const Call& c) { Globals& G = *now_; (void)c;     Value x_108661 = c[0]; Value V5_108662 = c[1]; Value P15_108663 = c[2]; Value s2_108664 = c[3]; Value shop2_108665 = c[4]; 
const Value t268996 = V5_108662; needObject(t268996); Value k_108666 = get(t268996, NM(164), SITE(177813)); Value X_108667 = get(t268996, NM(114), SITE(177814)); Value g_108668 = get(t268996, NM(8), SITE(177815)); Value w_108669 = get(t268996, NM(4), SITE(177816)); Value h4_108670 = get(t268996, NM(203), SITE(177817)); Value B13_108671 = get(V5_108662, NM(119), SITE(177818)); Value R5_108672 = ({ const Value t268997[] = {Value(23.0)}; call(G.rng6_5545, undefined, t268997, uint32_t(1)); }); Value p_108673 = ({ const Value t268998[] = {x_108661, k_108666}; construct(G.Pen2_1764, t268998, uint32_t(2)); }); double L3_108674 = ({ Value t268999 = get(P15_108663, NM(160), SITE(177819)); (num(t268999) - G.HALL3_5551); }); Value E2_108675 = ({ Value t269000 = get(P15_108663, NM(160), SITE(177820)); add(t269000, Value(G.HALL3_5551)); }); Value day17_108676 = ({ const Value t269001[] = {get(s2_108664, NM(133), SITE(177821))}; call(G.dayOf4_5343, undefined, t269001, uint32_t(1)); }); bool truck3_108677 = equal(get(get(shop2_108665, NM(726), SITE(177822)), NM(2009), SITE(177823)), TX(1615)); Value out10_108678 = glue({TX(2477), Value(double(i32(num(({ const Value t269002[] = {Value(16.0), Value(150.0), day17_108676}; call(G.mix25_5538, undefined, t269002, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t269003[] = {Value(22.0), Value(178.0), day17_108676}; call(G.mix25_5538, undefined, t269003, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t269004[] = {Value(34.0), Value(190.0), day17_108676}; call(G.mix25_5538, undefined, t269004, uint32_t(3)); }))) | i32(0.0))), TX(22)});
(void)({ const Value t269005 = TX(16764); set(x_108661, NM(27), t269005, SITE(177824)); t269005; });
(void)({ const Value t269006 = x_108661; ({ const Value t269007[] = {Value(0.0), Value(0.0), w_108669, h4_108670}; invoke(t269006, NM(46), SITE(177825), t269007, uint32_t(4)); }); });
(void)({ const Value t269008 = out10_108678; set(x_108661, NM(27), t269008, SITE(177826)); t269008; });
(void)({ const Value t269009 = x_108661; ({ const Value t269010[] = {Value(({ Value t269012 = ({ const Value t269011[] = {Value(L3_108674)}; call(X_108667, undefined, t269011, uint32_t(1)); }); (num(t269012) - (0.6 * num(k_108666))); })), Value(0.0), Value((((num(E2_108675) - L3_108674) + 1.2) * num(k_108666))), B13_108671}; invoke(t269009, NM(46), SITE(177827), t269010, uint32_t(4)); }); });
(void)({ const Value t269013 = p_108673; ({ const Value t269014[] = {({ const Value t269015[] = {Value(L3_108674)}; call(X_108667, undefined, t269015, uint32_t(1)); }), B13_108671, Value(function(w20130, "", 1, {E2_108675, Value(L3_108674), R5_108672, Value(truck3_108677), day17_108676, shop2_108665}, 2))}; invoke(t269013, NM(54), SITE(177828), t269014, uint32_t(3)); }); });
(void)({ const Value t269016 = p_108673; ({ const Value t269017[] = {({ const Value t269018[] = {get(P15_108663, NM(160), SITE(177829))}; call(X_108667, undefined, t269018, uint32_t(1)); }), B13_108671, Value(function(w20136, "", 1, {Value(truck3_108677), shop2_108665}, 2))}; invoke(t269016, NM(54), SITE(177830), t269017, uint32_t(3)); }); });
Value G17_108679 = ({ const Value t269019 = x_108661; ({ const Value t269020[] = {Value(0.0), B13_108671, Value(0.0), g_108668}; invoke(t269019, NM(295), SITE(177831), t269020, uint32_t(4)); }); });
(void)({ const Value t269021 = G17_108679; ({ const Value t269022[] = {Value(0.0), TX(16765)}; invoke(t269021, NM(45), SITE(177832), t269022, uint32_t(2)); }); });
(void)({ const Value t269023 = G17_108679; ({ const Value t269024[] = {Value(1.0), TX(16766)}; invoke(t269023, NM(45), SITE(177833), t269024, uint32_t(2)); }); });
(void)({ const Value t269025 = G17_108679; set(x_108661, NM(27), t269025, SITE(177834)); t269025; });
(void)({ const Value t269026 = x_108661; ({ const Value t269027[] = {({ const Value t269028[] = {Value(L3_108674)}; call(X_108667, undefined, t269028, uint32_t(1)); }), B13_108671, Value(((num(E2_108675) - L3_108674) * num(k_108666))), Value((num(g_108668) - num(B13_108671)))}; invoke(t269026, NM(46), SITE(177835), t269027, uint32_t(4)); }); });
{ double n3_108716 = 0.0;
for (; (n3_108716 < 160.0); (n3_108716 = (n3_108716 + 1.0))) {
{
(void)({ const Value t269030 = (less(call(R5_108672, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16767) : TX(16768)); set(x_108661, NM(27), t269030, SITE(177836)); t269030; });
(void)({ const Value t269031 = x_108661; ({ const Value t269032[] = {({ Value t269035 = ({ const Value t269033[] = {Value(L3_108674)}; call(X_108667, undefined, t269033, uint32_t(1)); }); add(t269035, Value((({ Value t269034 = call(R5_108672, undefined, nullptr, uint32_t(0)); (num(t269034) * (num(E2_108675) - L3_108674)); }) * num(k_108666)))); }), add(B13_108671, Value(({ Value t269036 = call(R5_108672, undefined, nullptr, uint32_t(0)); (num(t269036) * (num(g_108668) - num(B13_108671))); }))), Value(5.0), Value(1.2)}; invoke(t269031, NM(46), SITE(177837), t269032, uint32_t(4)); }); });
}
} }
(void)({ const Value t269037 = TX(16769); set(x_108661, NM(27), t269037, SITE(177838)); t269037; });
(void)({ const Value t269038 = x_108661; ({ const Value t269039[] = {Value(0.0), g_108668, w_108669, Value((num(h4_108670) - num(g_108668)))}; invoke(t269038, NM(46), SITE(177839), t269039, uint32_t(4)); }); });
(void)({ const Value t269040 = TX(16770); set(x_108661, NM(27), t269040, SITE(177840)); t269040; });
(void)({ const Value t269041 = x_108661; ({ const Value t269042[] = {({ const Value t269043[] = {Value(L3_108674)}; call(X_108667, undefined, t269043, uint32_t(1)); }), g_108668, Value(((num(E2_108675) - L3_108674) * num(k_108666))), Value(1.0)}; invoke(t269041, NM(46), SITE(177841), t269042, uint32_t(4)); }); });
(void)({ const Value t269044 = p_108673; ({ const Value t269045[] = {({ const Value t269046[] = {get(P15_108663, NM(160), SITE(177842))}; call(X_108667, undefined, t269046, uint32_t(1)); }), g_108668, Value(function(w20144, "", 1, {shop2_108665, Value(truck3_108677)}, 2))}; invoke(t269044, NM(54), SITE(177843), t269045, uint32_t(3)); }); });
return undefined;
}
// function 169866
Value w20372(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109357 = c[0]; 
const Value t270636 = c2_109357; needObject(t270636); Value P15_109358 = get(t270636, NM(794), SITE(178918)); Value G17_109359 = get(t270636, NM(452), SITE(178919)); double a2_109360 = (num(get(G17_109359, NM(665), SITE(178920))) - 0.12); Value b_109361 = add(get(G17_109359, NM(716), SITE(178921)), Value(0.1)); Value k_109362 = ({ const Value t270637[] = {TX(1276), Value((num(get(P15_109358, NM(12), SITE(178922))) - 0.5))}; construct(G.Way2_5384, t270637, uint32_t(2)); });
(void)({ const Value t270642 = ({ const Value t270640 = ({ const Value t270638 = k_109362; ({ const Value t270639[] = {Value(a2_109360), Value(1.4)}; invoke(t270638, NM(1062), SITE(178923), t270639, uint32_t(2)); }); }); ({ const Value t270641[] = {Value(1.0)}; invoke(t270640, NM(801), SITE(178924), t270641, uint32_t(1)); }); }); ({ const Value t270643[] = {TX(1112), Value(1.0)}; invoke(t270642, NM(1066), SITE(178925), t270643, uint32_t(2)); }); });
Value t0_109363 = get(k_109362, NM(153), SITE(178926));
(void)({ const Value t270646 = ({ const Value t270644 = k_109362; ({ const Value t270645[] = {b_109361, Value(0.95)}; invoke(t270644, NM(1062), SITE(178927), t270645, uint32_t(2)); }); }); ({ const Value t270647[] = {Value((-1.0))}; invoke(t270646, NM(801), SITE(178928), t270647, uint32_t(1)); }); });
Value t1_109364 = get(k_109362, NM(153), SITE(178929));
(void)({ const Value t270652 = ({ const Value t270650 = ({ const Value t270648 = k_109362; ({ const Value t270649[] = {TX(1112), Value(2.8)}; invoke(t270648, NM(1066), SITE(178930), t270649, uint32_t(2)); }); }); ({ const Value t270651[] = {Value((num(get(P15_109358, NM(12), SITE(178931))) - 0.5)), Value(1.6)}; invoke(t270650, NM(1062), SITE(178932), t270651, uint32_t(2)); }); }); ({ const Value t270653[] = {Value(1.0)}; invoke(t270652, NM(76), SITE(178933), t270653, uint32_t(1)); }); });
return made(SHAPE(2660), {get(k_109362, NM(153), SITE(178934)), listed({listed({add(t1_109364, Value(0.5)), TX(1276), TX(16923)})}), Value(array()), Value(function(w20373, "at", 1, {k_109362, t0_109363, t1_109364, Value(a2_109360)}, 2))});
}
// function 169954
Value w20406(const Call& c) { (void)c;      
return Value(1.0);
}
// turn 170197
Value w20435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109506 = c[0]; Value db5_109507 = c[1]; Value t_109508 = c[2]; Value len2_109509 = c[3]; 
if (!truthy(get(p_109506, NM(3761), SITE(179243)))) {
return undefined;
}
Value d_109510 = ({ const Value t271018 = self; invoke(t271018, NM(1305), SITE(179244), nullptr, uint32_t(0)); });
(void)({ const Value t271019 = p_109506; ({ const Value t271020[] = {Value((num(db5_109507) - (5.0 * num(d_109510)))), t_109508}; invoke(t271019, NM(3760), SITE(179245), t271020, uint32_t(2)); }); });
{ Value q2_109511 = add(Value(0.5), ({ const Value t271024 = self; invoke(t271024, NM(1305), SITE(179247), nullptr, uint32_t(0)); }));
for (; less(q2_109511, len2_109509, 0); (void)(q2_109511 = ({ Value t271022 = q2_109511; add(t271022, Value((0.8 + (1.2 * num(({ const Value t271021 = self; invoke(t271021, NM(1305), SITE(179246), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_109512 = (less(({ const Value t271026 = self; invoke(t271026, NM(1305), SITE(179249), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_109510 : ({ const Value t271025 = self; invoke(t271025, NM(1305), SITE(179248), nullptr, uint32_t(0)); }));
(void)({ const Value t271027 = p_109506; ({ const Value t271028[] = {Value((num(db5_109507) - (5.0 * num(d_109510)))), add(t_109508, q2_109511)}; invoke(t271027, NM(3761), SITE(179250), t271028, uint32_t(2)); }); });
(void)({ const Value t271029 = p_109506; ({ const Value t271030[] = {Value((num(db5_109507) - (5.0 * num(w_109512)))), add(add(t_109508, q2_109511), Value(0.3))}; invoke(t271029, NM(3761), SITE(179251), t271030, uint32_t(2)); }); });
(void)(d_109510 = w_109512);
}
} }
return undefined;
}
// function 171310
Value w20595(const Call& c) { (void)c;     Value p2_109994 = c[0]; 
(void)({ const Value t272787 = p2_109994; ({ const Value t272788[] = {TX(16974), Value(0.0), TX(16975), Value(0.01)}; invoke(t272787, NM(248), SITE(181006), t272788, uint32_t(4)); }); });
(void)({ const Value t272789 = p2_109994; ({ const Value t272790[] = {TX(16976), Value(0.0), Value((-0.015)), Value(0.06), TX(16977)}; invoke(t272789, NM(153), SITE(181007), t272790, uint32_t(5)); }); });
return undefined;
}
// S24 171502
Value w20641(const Call& c) { Globals& G = *now_; (void)c;     Value t_110088 = c[0]; Value a2_110089 = c[1]; Value b_110090 = c[2]; 
return ({ const Value t273144[] = {Value(({ double t273145 = (num(t_110088) - num(a2_110089)); (t273145 / (num(b_110090) - num(a2_110089))); }))}; call(G.ease21_5685, undefined, t273144, uint32_t(1)); });
}
// see2 171690
Value w20678(const Call& c) { (void)c;     Value G17_110192 = c[0]; Value m3_110193 = c[1]; Value t_110194 = c[2]; Value u_110195 = c[3]; 
return made(SHAPE(2767), {listed({Value(function(w20679, "", 1, {G17_110192, m3_110193, u_110195}, 2))}), listed({Value(function(w20680, "", 1, {G17_110192, m3_110193, t_110194}, 2))})});
}
// glass 173584
Value w20914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_111090 = c[0]; 
const Value t275752 = self; needObject(t275752); Value x_111091 = get(t275752, NM(7), SITE(183346)); Value T5_111092 = get(t275752, NM(562), SITE(183347)); double s2_111093 = ({ Value t275753 = get(get(self, NM(1380), SITE(183348)), NM(78), SITE(183349)); (num(t275753) * (truthy(get(self, NM(34), SITE(183350))) ? 1.5 : 1.0)); }); Value R5_111094 = ({ const Value t275755 = self; Value t275754 = get(t275755, NM(1898), SITE(183351)); if (!truthy(t275754)) { t275754 = ({ const Value t275756 = global(NM(175), SITE(183353)); ({ const Value t275757[] = {made(SHAPE(12), {Value(150.0)}), Value(function(w20915, "", 2, {}, 2))}; invoke(t275756, NM(131), SITE(183354), t275757, uint32_t(2)); }); }); set(t275755, NM(1898), t275754, SITE(183352)); } t275754; }); double n3_111095 = Jmin(150.0, Jround((({ Value t275758 = get(get(get(self, NM(192), SITE(183355)), NM(2749), SITE(183356)), NM(4), SITE(183357)); (num(t275758) * num(get(get(get(self, NM(192), SITE(183358)), NM(2749), SITE(183359)), NM(203), SITE(183360)))); }) / 850.0))); double rest5_111096 = (1.0 - num(get(get(self, NM(1380), SITE(183361)), NM(569), SITE(183362))));
if ((rest5_111096 > 0.02)) {
{
Value X_111099 = ({ Value t275759 = get(V5_111090, NM(7), SITE(183363)); add(t275759, Value((num(get(V5_111090, NM(4), SITE(183364))) * 0.62))); }); Value Y_111100 = ({ Value t275760 = get(V5_111090, NM(8), SITE(183365)); add(t275760, Value((num(get(V5_111090, NM(203), SITE(183366))) * 0.2))); });
(void)({ double t275761 = (num(get(V5_111090, NM(4), SITE(183367))) * 0.2); double t275762 = (num(get(V5_111090, NM(4), SITE(183368))) * 0.15); f1856(x_111091, X_111099, Y_111100, Value(t275761), Value(t275762), G.WARM27_5802, Value((0.17 * rest5_111096))); });
(void)({ Value t275763 = add(Y_111100, Value(5.0)); f1856(x_111091, X_111099, t275763, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_111096))); });
}
}
(void)({ const Value t275764 = TX(17290); set(x_111091, NM(27), t275764, SITE(183369)); t275764; });
(void)({ const Value t275765 = x_111091; invoke(t275765, NM(180), SITE(183370), nullptr, uint32_t(0)); });
{ double i_111101 = 0.0;
for (; (i_111101 < n3_111095); (i_111101 = (i_111101 + 1.0))) {
{
const Value t275767 = listOf(element(R5_111094, i_111101)); Value a2_111102 = element(t275767, 0.0); Value b_111103 = element(t275767, 1.0); Value r_111104 = element(t275767, 2.0); Value X_111105 = ({ Value t275768 = get(V5_111090, NM(7), SITE(183371)); add(t275768, Value((num(a2_111102) * num(get(V5_111090, NM(4), SITE(183372)))))); }); Value Y_111106 = ({ Value t275769 = get(V5_111090, NM(8), SITE(183373)); add(t275769, Value((num(b_111103) * num(get(V5_111090, NM(203), SITE(183374)))))); });
(void)({ const Value t275770 = x_111091; ({ const Value t275771[] = {add(X_111105, Value((num(r_111104) * s2_111093))), Y_111106}; invoke(t275770, NM(187), SITE(183375), t275771, uint32_t(2)); }); });
(void)({ const Value t275772 = x_111091; ({ const Value t275773[] = {X_111105, Y_111106, Value((num(r_111104) * s2_111093)), Value(((num(r_111104) * s2_111093) * 1.2)), Value(0.0), Value(0.0), G.TAU82_5794}; invoke(t275772, NM(181), SITE(183376), t275773, uint32_t(7)); }); });
}
} }
(void)({ const Value t275774 = x_111091; invoke(t275774, NM(182), SITE(183377), nullptr, uint32_t(0)); });
(void)({ const Value t275775 = TX(17291); set(x_111091, NM(27), t275775, SITE(183378)); t275775; });
(void)({ const Value t275776 = x_111091; invoke(t275776, NM(180), SITE(183379), nullptr, uint32_t(0)); });
{ double i_111107 = 0.0;
for (; (i_111107 < n3_111095); (i_111107 = (i_111107 + 1.0))) {
{
const Value t275778 = listOf(element(R5_111094, i_111107)); Value a2_111108 = element(t275778, 0.0); Value b_111109 = element(t275778, 1.0); Value r_111110 = element(t275778, 2.0); Value X_111111 = ({ Value t275779 = get(V5_111090, NM(7), SITE(183380)); add(t275779, Value((num(a2_111108) * num(get(V5_111090, NM(4), SITE(183381)))))); }); Value Y_111112 = ({ Value t275781 = ({ Value t275780 = get(V5_111090, NM(8), SITE(183382)); add(t275780, Value((num(b_111109) * num(get(V5_111090, NM(203), SITE(183383)))))); }); add(t275781, Value(((num(r_111110) * s2_111093) * 0.5))); });
(void)({ const Value t275782 = x_111091; ({ const Value t275783[] = {add(X_111111, Value(((num(r_111110) * s2_111093) * 0.62))), Y_111112}; invoke(t275782, NM(187), SITE(183384), t275783, uint32_t(2)); }); });
(void)({ const Value t275784 = x_111091; ({ const Value t275785[] = {X_111111, Y_111112, Value(((num(r_111110) * s2_111093) * 0.62)), Value(((num(r_111110) * s2_111093) * 0.45)), Value(0.0), Value(0.0), G.TAU82_5794}; invoke(t275784, NM(181), SITE(183385), t275785, uint32_t(7)); }); });
}
} }
(void)({ const Value t275786 = x_111091; invoke(t275786, NM(182), SITE(183386), nullptr, uint32_t(0)); });
{ Box* j_111113 = box(Value(0.0));
for (bool t275787 = false;; t275787 = true) { if (t275787) { j_111113 = box(j_111113->v); (j_111113->v = Value((num(j_111113->v) + 1.0)));
 } if (!({ Value t275788 = j_111113->v; less(t275788, Value((truthy(get(self, NM(479), SITE(183387))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t275789 = listOf(f62(T5_111092, Value(0.075), j_111113->v, Value(5.0))); Value u_111114 = element(t275789, 0.0); Value r_111115 = element(t275789, 1.0); double y_111116 = ((num(u_111114) * 1.15) - 0.06); double go4_111117 = ({ double t275791 = (y_111116 + (0.022 * std::sin(num(({ double t275790 = (num(u_111114) * 41.0); add(Value(t275790), j_111113->v); }))))); (t275791 + (0.012 * std::sin((num(u_111114) * 97.0)))); }); double q2_111119 = ((1.7 + (1.1 * num(({ const Value t275792[] = {Value(2.0)}; call(r_111115, undefined, t275792, uint32_t(1)); })))) * s2_111093);
{ double e_111121 = 0.0;
for (; (e_111121 < 7.0); (e_111121 = (e_111121 + 1.0))) {
{
double v0_111122 = (go4_111117 - (e_111121 * 0.032)); double v1_111123 = (v0_111122 - 0.032);
(void)({ const Value t275794 = glue({TX(17288), Value((0.24 * (1.0 - (e_111121 / 7.0)))), TX(22)}); set(x_111091, NM(179), t275794, SITE(183388)); t275794; });
(void)({ const double t275795 = ((q2_111119 * 0.7) * (1.0 - (e_111121 * 0.08))); set(x_111091, NM(183), Value(t275795), SITE(183389)); t275795; });
(void)({ const Value t275796 = x_111091; invoke(t275796, NM(180), SITE(183390), nullptr, uint32_t(0)); });
(void)({ const Value t275797 = x_111091; ({ const Value t275798[] = {f20916(v0_111122, V5_111090, r_111115, j_111113, s2_111093), ({ Value t275799 = get(V5_111090, NM(8), SITE(183391)); add(t275799, Value((v0_111122 * num(get(V5_111090, NM(203), SITE(183392)))))); })}; invoke(t275797, NM(187), SITE(183393), t275798, uint32_t(2)); }); });
(void)({ const Value t275800 = x_111091; ({ const Value t275801[] = {f20916(v1_111123, V5_111090, r_111115, j_111113, s2_111093), ({ Value t275802 = get(V5_111090, NM(8), SITE(183394)); add(t275802, Value((v1_111123 * num(get(V5_111090, NM(203), SITE(183395)))))); })}; invoke(t275800, NM(186), SITE(183396), t275801, uint32_t(2)); }); });
(void)({ const Value t275803 = x_111091; invoke(t275803, NM(184), SITE(183397), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t275804 = TX(17292); set(x_111091, NM(27), t275804, SITE(183398)); t275804; });
(void)({ const Value t275805 = x_111091; invoke(t275805, NM(180), SITE(183399), nullptr, uint32_t(0)); });
(void)({ const Value t275806 = x_111091; ({ const Value t275807[] = {f20916(go4_111117, V5_111090, r_111115, j_111113, s2_111093), ({ Value t275808 = get(V5_111090, NM(8), SITE(183400)); add(t275808, Value((go4_111117 * num(get(V5_111090, NM(203), SITE(183401)))))); }), Value(q2_111119), Value((q2_111119 * 1.5)), Value(0.0), Value(0.0), G.TAU82_5794}; invoke(t275806, NM(181), SITE(183402), t275807, uint32_t(7)); }); });
(void)({ const Value t275809 = x_111091; invoke(t275809, NM(182), SITE(183403), nullptr, uint32_t(0)); });
(void)({ const Value t275810 = TX(17293); set(x_111091, NM(27), t275810, SITE(183404)); t275810; });
(void)({ const Value t275811 = x_111091; invoke(t275811, NM(180), SITE(183405), nullptr, uint32_t(0)); });
(void)({ const Value t275812 = x_111091; ({ const Value t275813[] = {f20916(go4_111117, V5_111090, r_111115, j_111113, s2_111093), add(({ Value t275814 = get(V5_111090, NM(8), SITE(183406)); add(t275814, Value((go4_111117 * num(get(V5_111090, NM(203), SITE(183407)))))); }), Value((q2_111119 * 0.7))), Value((q2_111119 * 0.6)), Value((q2_111119 * 0.5)), Value(0.0), Value(0.0), G.TAU82_5794}; invoke(t275812, NM(181), SITE(183408), t275813, uint32_t(7)); }); });
(void)({ const Value t275815 = x_111091; invoke(t275815, NM(182), SITE(183409), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 173585
Value w20915(const Call& c) { Globals& G = *now_; (void)c;     Value __111097 = c[0]; Value i_111098 = c[1]; 
return listed({({ const Value t275816[] = {Value(1.0), i_111098}; call(G.hash_260, undefined, t275816, uint32_t(2)); }), ({ const Value t275817[] = {Value(2.0), i_111098}; call(G.hash_260, undefined, t275817, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t275818[] = {Value(3.0), i_111098}; call(G.hash_260, undefined, t275818, uint32_t(2)); })), 2.4))))});
}
// sheet10 173865
Value w20965(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_111326 = num(c.fn->held_()[0]); const double h4_111327 = num(c.fn->held_()[1]);  Value r_111355 = c[0]; Value col_111356 = c[1]; Value z_111357 = c[2]; Value more8_111358 = c[3]; 
return ({ const Value t276265 = self; ({ const Value t276266[] = {Value(2.0), z_111357, Value(function(w20966, "", 1, {Value(w_111326), Value(h4_111327), col_111356, more8_111358, r_111355}, 2))}; invoke(t276265, NM(1229), SITE(183684), t276266, uint32_t(3)); }); });
}
// function 174291
Value w21024(const Call& c) { (void)c;   const Value w_111514 = c.fn->held_()[0]; const Value h4_111515 = c.fn->held_()[1];  Value __111519 = c[0]; Value j_111520 = c[1]; 
return listed({Value(({ double t276763 = (num(w_111514) / 2.0); (t276763 - ((num(add(j_111520, Value(1.0))) * num(w_111514)) / 13.0)); })), Value(({ double t276764 = (-num(h4_111515)); (t276764 + (truthy(Jmod(num(j_111520), 2.0)) ? 0.004 : 0.0)); }))});
}
// function 174703
Value w21078(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P15_111769 = c.fn->held_()[0]; const Value live3_111772 = c.fn->held_()[1]; const Value t_111770 = c.fn->held_()[2]; const Value arm3_111773 = c.fn->held_()[3];  Value p2_111774 = c[0]; 
for (Walk t277355(get(P15_111769, NM(496), SITE(184454))); t277355.next();) { const Value t277356 = listOf(t277355.now()); Value at15_111775 = element(t277356, 0.0); Value n3_111776 = element(t277356, 1.0);
(void)({ const Value t277357 = self; ({ const Value t277358[] = {p2_111774, n3_111776, (truthy(live3_111772) ? ({ const Value t277359[] = {Value(((num(t_111770) - num(at15_111775)) / 0.39))}; call(G.clamp51_5847, undefined, t277359, uint32_t(1)); }) : Value(1.0))}; invoke(t277357, NM(496), SITE(184455), t277358, uint32_t(3)); }); });
}
if ((!looseEqual(get(P15_111769, NM(2356), SITE(184456)), null) && less(t_111770, get(P15_111769, NM(2356), SITE(184457)), 3))) {
{
double u_111777 = (num(t_111770) - num(get(P15_111769, NM(2356), SITE(184458))));
(void)({ const Value t277360 = self; ({ const Value t277361[] = {p2_111774, element(G.NAIL_5855, 0.0), add(element(G.NAIL_5855, 1.0), Value(0.004)), Value((truthy(live3_111772) ? ((0.3 * std::exp(((-2.2) * u_111777))) * std::sin((u_111777 * 7.5))) : 0.0))}; invoke(t277360, NM(986), SITE(184459), t277361, uint32_t(4)); }); });
(void)({ const Value t277362 = p2_111774; ({ const Value t277363[] = {element(G.NAIL_5855, 0.0), add(element(G.NAIL_5855, 1.0), Value(0.002)), Value(0.0045), TX(7154), G.INK20_5846, Value(0.0012)}; invoke(t277362, NM(143), SITE(184460), t277363, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t277364 = get(get(self, NM(248), SITE(184461)), NM(3235), SITE(184462)); !truthy(t277364) ? t277364 : Value((!truthy(live3_111772) || less(t_111770, get(P15_111769, NM(200), SITE(184463)), 3))); }))) {
(void)({ const Value t277365 = self; ({ const Value t277366[] = {p2_111774, element(G.CUP_5857, 0.0), Value(0.0), (truthy(({ const Value t277369 = live3_111772; !truthy(t277369) ? t277369 : Value(!looseEqual(get(P15_111769, NM(1241), SITE(184466)), null)); })) ? ({ const Value t277367 = self; ({ const Value t277368[] = {Value((num(t_111770) - num(get(P15_111769, NM(1241), SITE(184464)))))}; invoke(t277367, NM(289), SITE(184465), t277368, uint32_t(1)); }); }) : Value(0.0))}; invoke(t277365, NM(830), SITE(184467), t277366, uint32_t(4)); }); });
}
if (truthy(live3_111772)) {
{ double n3_111778 = 0.0;
for (; (n3_111778 < 4.0); (n3_111778 = (n3_111778 + 1.0))) {
{
Value u_111779 = f61(t_111770, 0.22, n3_111778, Value(4.0), undefined);
(void)({ const Value t277371 = p2_111774; ({ const Value t277372[] = {Value((0.655 + (0.008 * std::sin(({ double t277373 = (num(u_111779) * 5.0); (t277373 + n3_111778); }))))), Value((0.1 + (0.07 * num(u_111779)))), Value((0.008 + (0.016 * num(u_111779)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t277375 = (0.16 * std::sin((num(u_111779) * M_PI))); (t277375 * (1.0 - num(({ const Value t277374[] = {t_111770, Value((num(get(P15_111769, NM(76), SITE(184468))) - 1.4)), Value((num(get(P15_111769, NM(76), SITE(184469))) - 0.1))}; call(G.st3_5825, undefined, t277374, uint32_t(3)); })))); }))}; invoke(t277371, NM(240), SITE(184470), t277372, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_111773)) {
{
if (equal(get(arm3_111773, NM(530), SITE(184471)), TX(949))) {
(void)({ const Value t277376 = self; ({ const Value t277377[] = {p2_111774, Value((num(get(arm3_111773, NM(7), SITE(184472))) - 0.04)), Value(({ Value t277378 = get(arm3_111773, NM(8), SITE(184473)); (num(t277378) - num(element(G.CUP_5857, 1.0))); })), Value(0.0)}; invoke(t277376, NM(830), SITE(184474), t277377, uint32_t(4)); }); });
}
if (equal(get(arm3_111773, NM(530), SITE(184475)), TX(4698))) {
(void)({ const Value t277379 = self; ({ const Value t277380[] = {p2_111774, Value((num(get(arm3_111773, NM(7), SITE(184476))) - 0.004)), Value((num(get(arm3_111773, NM(8), SITE(184477))) - 0.012)), Value((0.12 * std::sin((num(t_111770) * 6.0))))}; invoke(t277379, NM(986), SITE(184478), t277380, uint32_t(4)); }); });
}
if (equal(get(arm3_111773, NM(530), SITE(184479)), TX(4697))) {
(void)({ const Value t277381 = p2_111774; ({ const Value t277382[] = {get(arm3_111773, NM(7), SITE(184480)), get(arm3_111773, NM(8), SITE(184481)), Value(function(w21079, "", 1, {}, 2)), Value(0.95)}; invoke(t277381, NM(458), SITE(184482), t277382, uint32_t(4)); }); });
}
(void)({ const Value t277383 = self; ({ const Value t277384[] = {p2_111774, (equal(get(arm3_111773, NM(530), SITE(184485)), TX(4697)) ? ({ Obj* t277385 = object(3); copyInto(t277385, arm3_111773); t277385->put(NM(7), add(get(arm3_111773, NM(7), SITE(184483)), Value(0.022))); t277385->put(NM(8), add(get(arm3_111773, NM(8), SITE(184484)), Value(0.036))); Value{t277385}; }) : arm3_111773)}; invoke(t277383, NM(219), SITE(184486), t277384, uint32_t(2)); }); });
}
}
return undefined;
}
// function 174907
Value w21108(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111923 = c[0]; 
(void)({ const Value t277654 = p2_111923; ({ const Value t277655[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16414), G.INK21_5868, Value(0.02)}; invoke(t277654, NM(158), SITE(184590), t277655, uint32_t(7)); }); });
(void)({ const Value t277656 = p2_111923; ({ const Value t277657[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17512)}; invoke(t277656, NM(254), SITE(184591), t277657, uint32_t(2)); }); });
{ double i_111924 = 0.0;
for (; (i_111924 < 12.0); (i_111924 = (i_111924 + 1.0))) {
(void)({ const Value t277659 = p2_111923; ({ const Value t277660[] = {Value(((-0.15) + (Jmod(i_111924, 4.0) * 0.075))), Value((0.14 + (double(i32((i_111924 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_111924 > 7.0) ? TX(17070) : TX(1723)), Value(0.0)}; invoke(t277659, NM(158), SITE(184592), t277660, uint32_t(6)); }); });
} }
(void)({ const Value t277661 = p2_111923; ({ const Value t277662[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(7230), G.INK21_5868, Value(0.01)}; invoke(t277661, NM(158), SITE(184593), t277662, uint32_t(7)); }); });
(void)({ const Value t277663 = p2_111923; ({ const Value t277664[] = {TX(17513), Value(0.07), Value(0.325), Value(0.07), TX(17514), TX(9), Value(600.0)}; invoke(t277663, NM(153), SITE(184594), t277664, uint32_t(7)); }); });
return undefined;
}
// page3 174932
Value w21111(const Call& c) { Globals& G = *now_; (void)c;     Value p_111941 = c[0]; Value W9_111942 = c[1]; Value h4_111943 = c[2]; Value no_111944 = c[3]; Value f3_111945 = c[4]; 
(void)({ const Value t277694 = p_111941; ({ const Value t277695[] = {Value(0.0), Value(0.0), W9_111942, h4_111943, TX(17518), G.INK21_5868, Value(0.003), Value(0.0025)}; invoke(t277694, NM(158), SITE(184602), t277695, uint32_t(8)); }); });
(void)({ const Value t277696 = p_111941; ({ const Value t277697[] = {Value(0.012), Value((num(h4_111943) - 0.02)), Value((num(W9_111942) - 0.024)), Value(0.0016), TX(17519), Value(0.0)}; invoke(t277696, NM(158), SITE(184603), t277697, uint32_t(6)); }); });
(void)({ const Value t277698 = p_111941; ({ const Value t277699[] = {Value(toStr(no_111944)), Value((num(W9_111942) / 2.0)), Value((num(h4_111943) - 0.0165)), Value(0.011), TX(17520), TX(11), Value(600.0)}; invoke(t277698, NM(153), SITE(184604), t277699, uint32_t(7)); }); });
(void)({ const Value t277700[] = {p_111941}; call(f3_111945, undefined, t277700, uint32_t(1)); });
return undefined;
}
// ridge8 176465
Value f21326(double n3_112546, double hi_112547, Value c3_112548, double k_112549, Value y_112542, Value w_112541, Value p_112540) { Globals& G = *now_; 
Value l_112550 = listed({listed({Value((-0.2)), Value((num(y_112542) - 0.3))})});
{ double i_112551 = 0.0;
for (; (i_112551 <= n3_112546); (i_112551 = (i_112551 + 1.0))) {
(void)({ const Value t279335 = l_112550; ({ const Value t279336[] = {listed({Value((({ double t279337 = (i_112551 / n3_112546); (t279337 * num(add(w_112541, Value(0.4)))); }) - 0.2)), add(y_112542, Value((hi_112547 * (0.35 + (0.65 * num(({ const Value t279338[] = {Value(k_112549), Value(i_112551)}; call(G.hash_260, undefined, t279338, uint32_t(2)); })))))))})}; invoke(t279335, NM(2), SITE(185345), t279336, uint32_t(1)); }); });
} }
(void)({ const Value t279339 = l_112550; ({ const Value t279340[] = {listed({add(w_112541, Value(0.2)), Value((num(y_112542) - 0.3))})}; invoke(t279339, NM(2), SITE(185346), t279340, uint32_t(1)); }); });
(void)({ const Value t279341 = p_112540; ({ const Value t279342[] = {l_112550, c3_112548, Value(0.0)}; invoke(t279341, NM(254), SITE(185347), t279342, uint32_t(3)); }); });
return undefined;
}
// function 176931
Value w21409(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112827 = c.fn->held_()[0];  Value p2_112837 = c[0]; 
(void)({ const Value t280043 = p2_112837; ({ const Value t280044[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4462), G.INK22_5923, Value(0.002), Value(0.0015)}; invoke(t280043, NM(158), SITE(185690), t280044, uint32_t(8)); }); });
(void)({ const Value t280045 = p2_112837; ({ const Value t280046[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t280047 = p2_112837; ({ const Value t280048[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(17822)}), listed({Value(0.4), TX(17875)}), listed({Value(1.0), TX(17876)})}; invoke(t280047, NM(266), SITE(185691), t280048, uint32_t(7)); }); }), Value(0.0)}; invoke(t280045, NM(158), SITE(185692), t280046, uint32_t(6)); }); });
(void)({ const Value t280049 = p2_112837; ({ const Value t280050[] = {Value(0.15), Value(0.055), Value(function(w21410, "", 1, {q2_112827}, 2))}; invoke(t280049, NM(458), SITE(185693), t280050, uint32_t(3)); }); });
(void)({ const Value t280051[] = {p2_112837, Value(0.15), Value(0.225), TX(17783)}; call(G.magnet_5968, undefined, t280051, uint32_t(4)); });
return undefined;
}
// tapetwo 176971
Value w21417(const Call& c) { (void)c;      
return made(SHAPE(1085), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(4794), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21418, "back", 3, {}, 2)), Value(function(w21419, "live", 3, {}, 2))});
}
// back 177064
Value w21435(const Call& c) { Globals& G = *now_; (void)c;     Value p_112892 = c[0]; Value w_112893 = c[1]; Value h4_112894 = c[2]; 
(void)({ const Value t280243[] = {p_112892, w_112893, h4_112894, TX(17834), TX(17912)}; call(G.night10_5887, undefined, t280243, uint32_t(5)); });
(void)({ const Value t280244[] = {p_112892, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_5934, undefined, t280244, uint32_t(4)); });
(void)({ const Value t280245[] = {p_112892, w_112893, Value(0.7)}; call(G.hills4_5932, undefined, t280245, uint32_t(3)); });
(void)({ const Value t280246[] = {p_112892, w_112893, Value(0.6)}; call(G.trees2_5933, undefined, t280246, uint32_t(3)); });
(void)({ const Value t280247 = p_112892; ({ const Value t280248[] = {Value((-0.1)), Value(0.2), add(w_112893, Value(0.2)), Value(0.46), TX(17494), Value(0.0)}; invoke(t280247, NM(158), SITE(185772), t280248, uint32_t(6)); }); });
(void)({ const Value t280249[] = {p_112892, w_112893, Value(0.22), TX(17913), TX(17914), Value(50.0)}; call(G.grass2_5931, undefined, t280249, uint32_t(6)); });
(void)({ const Value t280250[] = {p_112892, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(904), {Value(1.0)})}; call(G.tower5_5943, undefined, t280250, uint32_t(5)); });
(void)({ const Value t280251 = p_112892; ({ const Value t280252[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1723), Value(0.07)}; invoke(t280251, NM(285), SITE(185773), t280252, uint32_t(3)); }); });
(void)({ const Value t280253 = p_112892; ({ const Value t280254[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1723), Value(0.07)}; invoke(t280253, NM(285), SITE(185774), t280254, uint32_t(3)); }); });
(void)({ const Value t280255 = p_112892; ({ const Value t280256[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(5616), G.INK22_5923, Value(0.04)}; invoke(t280255, NM(158), SITE(185775), t280256, uint32_t(7)); }); });
(void)({ const Value t280257 = p_112892; ({ const Value t280258[] = {TX(17915), Value(3.5), Value(2.66), Value(0.12), TX(4232), TX(13), Value(600.0)}; invoke(t280257, NM(153), SITE(185776), t280258, uint32_t(7)); }); });
(void)({ const Value t280259 = p_112892; ({ const Value t280260[] = {TX(17916), Value(4.25), Value(2.1), Value(0.52), TX(17917), TX(11), Value(600.0)}; invoke(t280259, NM(153), SITE(185777), t280260, uint32_t(7)); }); });
return undefined;
}
// function 177357
Value w21484(const Call& c) { Globals& G = *now_; (void)c;   const Value t_113003 = c.fn->held_()[0]; const Value go4_113005 = c.fn->held_()[1];  Value x_113007 = c[0]; Value k_113008 = c[1]; 
return ({ double t280648 = (num(k_113008) * 0.92); f893(x_113007, TX(1437), Value(0.0), Value(0.0), Value(t280648), ({ Obj* t280646 = object(5); t280646->put(NM(154), t_113003); t280646->put(NM(145), Value((-1.0))); t280646->put(NM(318), Value(function(w21485, "tint", 1, {}, 2))); t280646->put(NM(50), Value(5.0)); copyInto(t280646, ((less(go4_113005, Value(0.0), 1) && less(go4_113005, Value(9.0), 0)) ? made(SHAPE(2450), {Value((num(go4_113005) * 2.6))}) : made(SHAPE(2886), {Value((0.4 * num(({ const Value t280647[] = {t_113003, Value(2.0), Value(3.0)}; call(G.st3_5825, undefined, t280647, uint32_t(3)); }))))}))); Value{t280646}; })); });
}
// function 178007
Value w21601(const Call& c) { Globals& G = *now_; (void)c;     Value p_113349 = c[0]; Value w_113350 = c[1]; Value h4_113351 = c[2]; 
(void)({ const Value t281549 = p_113349; ({ const Value t281550[] = {Value((-0.1)), Value((-0.1)), add(w_113350, Value(0.2)), add(h4_113351, Value(0.2)), TX(18143), Value(0.0)}; invoke(t281549, NM(158), SITE(186344), t281550, uint32_t(6)); }); });
{ double i_113352 = 0.0;
for (; (i_113352 < 6.0); (i_113352 = (i_113352 + 1.0))) {
(void)({ const Value t281552 = p_113349; ({ const Value t281553[] = {listed({listed({Value((-0.1)), Value((i_113352 * 0.09))}), listed({add(w_113350, Value(0.1)), Value(((i_113352 * 0.09) + 0.004))})}), TX(18144), Value(0.002)}; invoke(t281552, NM(204), SITE(186345), t281553, uint32_t(3)); }); });
} }
(void)({ const Value t281554 = p_113349; ({ const Value t281555[] = {Value(0.31), Value((num(h4_113351) / 2.0)), Value(function(w21602, "", 1, {}, 2)), Value(0.03)}; invoke(t281554, NM(458), SITE(186346), t281555, uint32_t(4)); }); });
(void)({ const Value t281556 = p_113349; ({ const Value t281557[] = {Value(0.31), Value(((num(h4_113351) / 2.0) + 0.15)), Value(0.008), TX(17864), G.INK22_5923, Value(0.001)}; invoke(t281556, NM(143), SITE(186347), t281557, uint32_t(6)); }); });
return undefined;
}
// function 178160
Value w21635(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113463 = c[0]; 
(void)({ const Value t281807 = p2_113463; ({ const Value t281808[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t281809 = p2_113463; ({ const Value t281810[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(17883)}), listed({Value(0.5), TX(17884)}), listed({Value(1.0), TX(17885)})}; invoke(t281809, NM(266), SITE(186469), t281810, uint32_t(7)); }); }), G.INK22_5923, Value(0.002), Value(0.003)}; invoke(t281807, NM(158), SITE(186470), t281808, uint32_t(8)); }); });
{ double i_113464 = 0.0;
for (; (i_113464 < 110.0); (i_113464 = (i_113464 + 1.0))) {
(void)({ const Value t281812 = p2_113463; ({ const Value t281813[] = {listed({listed({Value((i_113464 * 0.01)), Value(0.06)}), listed({Value((i_113464 * 0.01)), Value((truthy(Jmod(i_113464, 10.0)) ? 0.052 : 0.04))})}), TX(5436), Value(0.0012)}; invoke(t281812, NM(204), SITE(186471), t281813, uint32_t(3)); }); });
} }
{ double i_113465 = 0.0;
for (; (i_113465 < 44.0); (i_113465 = (i_113465 + 1.0))) {
(void)({ const Value t281815 = p2_113463; ({ const Value t281816[] = {listed({listed({Value((i_113465 * 0.0254)), Value(0.0)}), listed({Value((i_113465 * 0.0254)), Value((truthy(Jmod(i_113465, 12.0)) ? 0.009 : 0.02))})}), TX(3893), Value(0.0014)}; invoke(t281815, NM(204), SITE(186472), t281816, uint32_t(3)); }); });
} }
(void)({ const Value t281817 = p2_113463; ({ const Value t281818[] = {TX(17882), Value(0.5), Value(0.026), Value(0.028), TX(5436)}; invoke(t281817, NM(153), SITE(186473), t281818, uint32_t(5)); }); });
(void)({ const Value t281819 = p2_113463; ({ const Value t281820[] = {TX(328), Value(0.57), Value(0.028), Value(0.02), TX(5436), TX(11), Value(500.0)}; invoke(t281819, NM(153), SITE(186474), t281820, uint32_t(7)); }); });
(void)({ const Value t281821 = p2_113463; ({ const Value t281822[] = {TX(18179), Value(0.47), Value(0.006), Value(0.015), TX(3893)}; invoke(t281821, NM(153), SITE(186475), t281822, uint32_t(5)); }); });
(void)({ const Value t281823 = p2_113463; ({ const Value t281824[] = {TX(14409), Value(0.53), Value(0.006), Value(0.013), TX(3893), TX(11), Value(500.0)}; invoke(t281823, NM(153), SITE(186476), t281824, uint32_t(7)); }); });
return undefined;
}
// gate94 178177
Value w21636(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113466 = c[0]; 
return ({ const Value t281825[] = {Value(2.0), Value(0.0), Value(function(w21637, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4660), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(17909), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w21639, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281825, uint32_t(4)); });
}
// function 178436
Value w21692(const Call& c) { Globals& G = *now_; (void)c;   const Value u_113639 = c.fn->held_()[0];  Value p2_113640 = c[0]; 
if (less(u_113639, Value(1.0), 0)) {
(void)({ const Value t282241 = p2_113640; ({ const Value t282242[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18249), G.INK22_5923, Value(0.004), Value(0.002)}; invoke(t282241, NM(158), SITE(186663), t282242, uint32_t(8)); }); });
}
return undefined;
}
// what 178473
Value w21701(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113662 = c[0]; 
(void)({ const Value t282291 = get(p2_113662, NM(7), SITE(186689)); invoke(t282291, NM(35), SITE(186690), nullptr, uint32_t(0)); });
(void)({ const Value t282292 = get(p2_113662, NM(7), SITE(186691)); ({ const Value t282293[] = {Value(0.56), Value((-0.3))}; invoke(t282292, NM(201), SITE(186692), t282293, uint32_t(2)); }); });
(void)({ const Value t282294 = get(p2_113662, NM(7), SITE(186693)); ({ const Value t282295[] = {Value((-0.35))}; invoke(t282294, NM(650), SITE(186694), t282295, uint32_t(1)); }); });
(void)({ const Value t282296 = p2_113662; ({ const Value t282297[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_5923, Value(0.034)}; invoke(t282296, NM(247), SITE(186695), t282297, uint32_t(7)); }); });
(void)({ const Value t282298 = p2_113662; ({ const Value t282299[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18261), Value(0.024)}; invoke(t282298, NM(247), SITE(186696), t282299, uint32_t(7)); }); });
(void)({ const Value t282300 = get(p2_113662, NM(7), SITE(186697)); invoke(t282300, NM(40), SITE(186698), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 178794
Value w21752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113823 = c[0]; Value app_113824 = c[1]; 
(void)({ const Value t282723 = el2_113823; set(self, NM(350), t282723, SITE(187034)); t282723; });
(void)({ const Value t282724 = app_113824; set(self, NM(3636), t282724, SITE(187035)); t282724; });
Value h4_113825 = get(app_113824, NM(261), SITE(187036)); Value b_113826 = ({ const Value t282727 = ({ const Value t282725 = global(NM(5), SITE(187037)); ({ const Value t282726[] = {TX(17057)}; invoke(t282725, NM(41), SITE(187038), t282726, uint32_t(1)); }); }); set(self, NM(113), t282727, SITE(187039)); t282727; });
(void)({ const Value t282728 = h4_113825; set(self, NM(203), t282728, SITE(187040)); t282728; });
(void)({ const Value t282729 = TX(18276); set(b_113826, NM(2416), t282729, SITE(187041)); t282729; });
(void)({ const Value t282730 = TX(18277); set(b_113826, NM(83), t282730, SITE(187042)); t282730; });
(void)({ const Value t282732 = ({ const Value t282731[] = {app_113824, TX(18278), Value(0.62)}; construct(G.StoryArt_5988, t282731, uint32_t(3)); }); set(self, NM(1433), t282732, SITE(187043)); t282732; });
(void)({ const double t282733 = (-1.0); set(get(get(self, NM(1433), SITE(187044)), NM(113), SITE(187045)), NM(4147), Value(t282733), SITE(187046)); t282733; });
(void)({ const Value t282734 = b_113826; ({ const Value t282735[] = {get(get(self, NM(1433), SITE(187047)), NM(113), SITE(187048))}; invoke(t282734, NM(2415), SITE(187049), t282735, uint32_t(1)); }); });
(void)({ const Value t282737 = ({ const Value t282736[] = {app_113824, TX(18279), Value(0.4)}; construct(G.StoryArt_5988, t282736, uint32_t(3)); }); set(self, NM(3941), t282737, SITE(187050)); t282737; });
(void)({ const bool t282738 = true; set(get(self, NM(3941), SITE(187051)), NM(1730), Value(t282738), SITE(187052)); t282738; });
(void)({ const Value t282741 = ({ const Value t282739 = b_113826; ({ const Value t282740[] = {TX(13555)}; invoke(t282739, NM(2437), SITE(187053), t282740, uint32_t(1)); }); }); set(self, NM(82), t282741, SITE(187054)); t282741; });
(void)({ const Value t282744 = ({ const Value t282742 = b_113826; ({ const Value t282743[] = {TX(18280)}; invoke(t282742, NM(2437), SITE(187055), t282743, uint32_t(1)); }); }); set(self, NM(2166), t282744, SITE(187056)); t282744; });
(void)({ const Value t282747 = ({ const Value t282745 = b_113826; ({ const Value t282746[] = {TX(18281)}; invoke(t282745, NM(2437), SITE(187057), t282746, uint32_t(1)); }); }); set(self, NM(209), t282747, SITE(187058)); t282747; });
(void)({ const Value t282750 = ({ const Value t282748 = b_113826; ({ const Value t282749[] = {TX(18282)}; invoke(t282748, NM(2437), SITE(187059), t282749, uint32_t(1)); }); }); set(self, NM(7), t282750, SITE(187060)); t282750; });
(void)({ const Value t282751 = b_113826; ({ const Value t282752[] = {TX(4475), Value(function(w21753, "", 1, {self}, 2))}; invoke(t282751, NM(2422), SITE(187061), t282752, uint32_t(2)); }); });
return self;
}
// function 178988
Value w21787(const Call& c) { Globals& G = *now_; (void)c;     Value __113885 = c[0]; Value n3_113886 = c[1]; 
return glue({TX(15550), ({ const Value t283037 = Value(({ double t283036 = num(n3_113886); (t283036 / num(element(get(get(G.U_21, NM(726), SITE(187391)), NM(2399), SITE(187392)), 0.0))); })); ({ const Value t283038[] = {Value(2.0)}; invoke(t283037, NM(195), SITE(187393), t283038, uint32_t(1)); }); }), TX(18320)});
}
// function 179088
Value w21806(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113909 = c[0]; 
return ({ const Value t283143 = self; ({ const Value t283144[] = {e_113909}; invoke(t283143, NM(4152), SITE(187481), t283144, uint32_t(1)); }); });
}
// function 179536
Value w21897(const Call& c) { (void)c;     Value c2_114099 = c[0]; 
return ({ const Value t284045 = get(c2_114099, NM(2040), SITE(188478)); !truthy(t284045) ? t284045 : Value(!truthy(get(c2_114099, NM(706), SITE(188479)))); });
}
// function 179578
Value w21917(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_114128 = c.fn->held_()[0];   
return ({ const Value t284170 = ({ const Value t284168 = l_114128; ({ const Value t284169[] = {Value(function(w21918, "", 1, {self}, 2))}; invoke(t284168, NM(16), SITE(188595), t284169, uint32_t(1)); }); }); ({ const Value t284171[] = {TX(2)}; invoke(t284170, NM(17), SITE(188596), t284171, uint32_t(1)); }); });
}
// function 179610
Value w21928(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_114161 = c.fn->held_()[0]; const Value c2_114158 = c.fn->held_()[1]; const bool shift_114164 = truthy(c.fn->held_()[2]);  const Value t284239 = listOf(c[0]); Value n3_114168 = element(t284239, 0.0); Value t_114169 = element(t284239, 1.0); 
return glue({TX(14482), (truthy(keys4_114161) ? TX(2) : ({ const Value t284240 = self; ({ const Value t284241[] = {n3_114168, c2_114158, Value(shift_114164)}; invoke(t284240, NM(4166), SITE(188665), t284241, uint32_t(3)); }); })), TX(2780), t_114169, TX(18446)});
}
// function 179668
Value w21967(const Call& c) { (void)c;     Value g_114260 = c[0]; 
return Value((!equal(lengthOf(get(g_114260, NM(2031), SITE(188935)), SITE(188936)), Value(1.0)) || !equal(({ Value t284495; t284495 = ({ const Value t284496 = get(element(get(g_114260, NM(2031), SITE(188937)), 0.0), NM(1066), SITE(188938)); if (t284496.none()) goto L284494; element(t284496, 0.0); }); L284494: t284495; }), TX(2937))));
}
// function 179880
Value w22008(const Call& c) { (void)c;     const Value t284756 = listOf(c[0]); Value l_114331 = element(t284756, 0.0); Value s2_114332 = element(t284756, 1.0); 
return listed({s2_114332, l_114331});
}
// function 179940
Value w22019(const Call& c) { (void)c;   const Value c2_114350 = c.fn->held_()[0];  Value b_114351 = c[0]; 
return Value(({ Value t284833 = get(b_114351, NM(141), SITE(189258)); equal(t284833, get(c2_114350, NM(141), SITE(189259))); }));
}
// far6 180592
Value w22062(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t285262 = element(G.FULL2_6092, 0.0); Jmax(num(t285262), num(({ const Value t285256 = global(NM(14), SITE(189636)); ({ Arr* t285257 = array(2); t285257->push(element(G.FULL2_6092, 1.0)); spread(t285257, ({ const Value t285260 = listed({({ const Value t285258[] = {TX(4874)}; call(G.__6012, undefined, t285258, uint32_t(1)); }), ({ const Value t285259[] = {TX(4875)}; call(G.__6012, undefined, t285259, uint32_t(1)); })}); ({ const Value t285261[] = {Value(function(w22063, "", 1, {}, 2))}; invoke(t285260, NM(16), SITE(189637), t285261, uint32_t(1)); }); })); const Value t285257r = invoke(t285256, NM(252), SITE(189638), t285257->a, uint32_t(t285257->n)); keep(t285257); t285257r; }); }))); }));
}
// press2 180662
Value w22069(const Call& c) { (void)c;     Value el2_114419 = c[0]; Value down5_114420 = c[1]; Value up6_114421 = c[2]; Value out10_114422 = c[3]; Value t285282 = c[4]; if (t285282.undef()) t285282 = Value(function(w22070, "can5", 0, {out10_114422}, 2)); Value can5_114423 = t285282; 
Box* id_114424 = box(null); Box* r_114425 = box(null); Box* gone2_114426 = box(Value(false));

(void)({ const Value t285283 = el2_114419; ({ const Value t285284[] = {TX(4876), Value(function(w22072, "", 1, {el2_114419, Value(reinterpret_cast<uint64_t>(id_114424), 0), Value(reinterpret_cast<uint64_t>(gone2_114426), 0), Value(reinterpret_cast<uint64_t>(r_114425), 0), down5_114420}, 2))}; invoke(t285283, NM(2422), SITE(189659), t285284, uint32_t(2)); }); });
if (truthy(out10_114422)) {
(void)({ const Value t285285 = el2_114419; ({ const Value t285286[] = {TX(4877), Value(function(w22073, "", 1, {Value(reinterpret_cast<uint64_t>(id_114424), 0), can5_114423, Value(reinterpret_cast<uint64_t>(gone2_114426), 0), Value(reinterpret_cast<uint64_t>(r_114425), 0), el2_114419, out10_114422}, 2))}; invoke(t285285, NM(2422), SITE(189660), t285286, uint32_t(2)); }); });
}
for (Walk t285287(listed({TX(4878), TX(4879)})); t285287.next();) { Value n3_114436 = t285287.now();
(void)({ const Value t285288 = el2_114419; ({ const Value t285289[] = {n3_114436, Value(function(w22075, "", 1, {Value(reinterpret_cast<uint64_t>(id_114424), 0), out10_114422, n3_114436, Value(reinterpret_cast<uint64_t>(gone2_114426), 0), can5_114423, el2_114419, up6_114421}, 2))}; invoke(t285288, NM(2422), SITE(189661), t285289, uint32_t(2)); }); });
}
return undefined;
}
// walks 181148
Value w22141(const Call& c) { Globals& G = *now_; (void)c;     Value v_114493 = c[0]; 
if (truthy(({ const Value t285661 = ({ const Value t285660 = v_114493; !truthy(t285660) ? t285660 : Value(G.handSelf_6134); }); !truthy(t285661) ? t285661 : G.handOn_6131; }))) {
{
(void)(G.handSelf_6134 = false);
(void)({ const Value t285662[] = {Value(false)}; call(G.hand6_6135, undefined, t285662, uint32_t(1)); });
}
}
if (!equal(G.back4_6186, v_114493)) {
(void)({ const Value t285663 = G.host3_6020; ({ const Value t285664[] = {TX(2804), made(SHAPE(1096), {Value(130.0), Value(num((G.back4_6186 = v_114493)))})}; invoke(t285663, NM(2387), SITE(190044), t285664, uint32_t(2)); }); });
}
return undefined;
}
// function 181458
Value w22199(const Call& c) { Globals& G = *now_; (void)c;     Value e_114541 = c[0]; 
if (!equal(get(G.S36_6039, NM(348), SITE(190305)), TX(2859))) {
(void)f22196(e_114541);
}
return undefined;
}
// turn 182423
Value w22426(const Call& c) { Globals& G = *now_; (void)c;     Value v_114834 = c[0]; 
return ({ const Value t287133 = G.host3_6020; ({ const Value t287134[] = {TX(1475), made(SHAPE(67), {v_114834})}; invoke(t287133, NM(2387), SITE(191340), t287134, uint32_t(2)); }); });
}
// function 182660
Value w22503(const Call& c) { (void)c;     Value q2_114879 = c[0]; 
return element(q2_114879, 0.0);
}
// hint2 182675
Value w22506(const Call& c) { Globals& G = *now_; (void)c;     Value e_114882 = c[0]; Value a2_114883 = c[1]; 
Value n3_114884 = (truthy(a2_114883) ? ({ const Value t287415 = G.pad2_6356; ({ const Value t287416[] = {element(get(G.pad2_6356, NM(16), SITE(191518)), a2_114883)}; invoke(t287415, NM(65), SITE(191519), t287416, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_114882, NM(80), SITE(191520)), NM(894), SITE(191521)), n3_114884)) {
(void)({ const Value t287417 = n3_114884; set(get(e_114882, NM(80), SITE(191522)), NM(894), t287417, SITE(191523)); t287417; });
}
return undefined;
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f50, "townfolk.js:56 dressed"},
{(const void*)f55, "townfolk.js:66 disc"},
{(const void*)w76, "shadows.js:18 function"},
{(const void*)f87, "shadows.js:44 carLies"},
{(const void*)w123, "mould.js:34 lineTo"},
{(const void*)w181, "form.js:50 function"},
{(const void*)f199, "waterface.js:40 skyAt2"},
{(const void*)f244, "pumproofs.js:57 plate"},
{(const void*)f268, "alpsview.js:121 form2"},
{(const void*)f324, "road.js:63 up6"},
{(const void*)w359, "road.js:142 function"},
{(const void*)w366, "road.js:142 function"},
{(const void*)f411, "road.js:37 sea"},
{(const void*)f489, "roadlean.js:37 when"},
{(const void*)w494, "loads.js:39 uv"},
{(const void*)w614, "carart.js:1297 function"},
{(const void*)w630, "carart.js:1356 function"},
{(const void*)f638, "carart.js:1362 rim4"},
{(const void*)w844, "figure.js:211 club"},
{(const void*)w871, "figure.js:214 stinger"},
{(const void*)f957, "wildkin.js:53 neck"},
{(const void*)f1036, "stationkinds.js:136 slabSide"},
{(const void*)f1043, "stationkinds.js:142 R5"},
{(const void*)w1053, "stationkinds.js:159 function"},
{(const void*)w1175, "stationlocal.js:61 function"},
{(const void*)f1248, "stationlocal.js:110 h4"},
{(const void*)w1375, "stationwild.js:19 function"},
{(const void*)g1460, "stationwild.js:56 function"}, {(const void*)w1460, "stationwild.js:56 function"},
{(const void*)g1467, "stationwild.js:58 function"}, {(const void*)w1467, "stationwild.js:58 function"},
{(const void*)g1563, "stationrest.js:69 function"}, {(const void*)w1563, "stationrest.js:69 function"},
{(const void*)g1579, "stationrest.js:74 function"}, {(const void*)w1579, "stationrest.js:74 function"},
{(const void*)g1635, "stationplays.js:26 pickup"}, {(const void*)w1635, "stationplays.js:26 pickup"},
{(const void*)w1748, "stationlife.js:236 function"},
{(const void*)w1866, "shopwrecks.js:16 function"},
{(const void*)f1921, "groundwork.js:16 Y"},
{(const void*)w1958, "roadpaint.js:43 function"},
{(const void*)f1976, "roadpaint.js:63 to2"},
{(const void*)f2131, "roadview.js:394 drifts"},
{(const void*)w2162, "roadview.js:441 function"},
{(const void*)f2244, "roadview.js:588 h5"}, {(const void*)w2244, "roadview.js:588 h5"},
{(const void*)w2261, "roadview.js:612 function"},
{(const void*)w2436, "roadview.js:314 function"},
{(const void*)w2456, "roadview.js:646 function"},
{(const void*)w2926, "asiaview.js:401 function"},
{(const void*)f2930, "asiaview.js:417 ok2"},
{(const void*)f3034, "asiabazaar.js:43 shophouse"},
{(const void*)w3145, "grains.js:7 much2"},
{(const void*)w3166, "moonlock.js:62 function"},
{(const void*)w3167, "moonlock.js:62 function"},
{(const void*)w3175, "moonstamp.js:42 lay"},
{(const void*)w3254, "mooncity.js:108 function"},
{(const void*)f3326, "mooncity.js:185 crane"},
{(const void*)f3420, "moonlockview.js:66 roof"},
{(const void*)w3512, "dreamview.js:171 function"},
{(const void*)w3534, "japankit.js:143 function"},
{(const void*)f3571, "japantokyo.js:47 seen2"},
{(const void*)f3654, "japantokyo.js:191 rails2"},
{(const void*)w3713, "japantowns.js:41 function"},
{(const void*)w3812, "coarse.js:45 function"},
{(const void*)f3895, "bridges.js:30 q2"},
{(const void*)w3978, "earth.js:86 function"},
{(const void*)f4111, "fans.js:29 fan2"},
{(const void*)w4112, "fans.js:29 tone3"},
{(const void*)f4120, "fans.js:32 X"},
{(const void*)w4168, "sites.js:338 function"},
{(const void*)w4293, "form3.js:102 function"},
{(const void*)w4366, "form3.js:136 function"},
{(const void*)f4429, "houses.js:31 street7"},
{(const void*)w4484, "storypeople.js:21 kiosk"},
{(const void*)f4518, "meet.js:47 indoors"},
{(const void*)w4624, "cliffs.js:7 function"},
{(const void*)w4742, "solid.js:35 function"},
{(const void*)w4762, "solid.js:50 function"},
{(const void*)w4783, "solid.js:66 function"},
{(const void*)w4784, "solid.js:66 function"},
{(const void*)w4825, "solid.js:80 wide"},
{(const void*)f4872, "solid.js:134 P15"},
{(const void*)f4901, "traffic.js:21 glass2"},
{(const void*)w4906, "traffic.js:26 function"},
{(const void*)w4944, "traffic.js:379 function"},
{(const void*)w4952, "traffic.js:518 function"},
{(const void*)f4961, "traffic.js:678 roofglass"},
{(const void*)f4968, "tells.js:9 burn"},
{(const void*)w5001, "moonview.js:38 function"},
{(const void*)f5008, "marks.js:19 traces"},
{(const void*)w5130, "rival.js:13 function"},
{(const void*)f5156, "tilt.js:5 turned2"},
{(const void*)f5241, "builder.js:41 mine5"}, {(const void*)w5241, "builder.js:41 mine5"},
{(const void*)f5286, "story.js:452 fall2"},
{(const void*)f5294, "story.js:562 cheese2"},
{(const void*)f5316, "story.js:550 scene3"}, {(const void*)w5316, "story.js:550 scene3"},
{(const void*)f5348, "career.js:266 dnf"},
{(const void*)f5349, "career.js:266 R5"},
{(const void*)f5467, "career.js:738 k"},
{(const void*)w5511, "career.js:868 function"},
{(const void*)w5631, "shoprudy.js:39 function"},
{(const void*)w5763, "shopollie.js:94 function"},
{(const void*)w5787, "shopollie.js:154 at"},
{(const void*)w5792, "shopollie.js:171 at"},
{(const void*)w5927, "shopshed.js:123 function"},
{(const void*)w5968, "shopshed.js:173 function"},
{(const void*)w6030, "shopshed.js:251 at"},
{(const void*)f6365, "main.js:19 byPlace"},
{(const void*)w6448, "main.js:676 send"},
{(const void*)w6491, "units.js:21 dec"},
{(const void*)w6567, "draw.js:191 litres"},
{(const void*)w6591, "draw.js:231 value"},
{(const void*)w6603, "draw.js:247 function"},
{(const void*)w6736, "dials2.js:138 back"},
{(const void*)w6769, "dials2.js:224 max"},
{(const void*)w6794, "dials2.js:293 max"},
{(const void*)w6795, "dials2.js:294 back"},
{(const void*)w6817, "dials2.js:345 back"},
{(const void*)w6878, "dials.js:29 oilt"},
{(const void*)f6895, "dials.js:68 has10"},
{(const void*)w6987, "dials.js:211 pos"},
{(const void*)w7021, "dials.js:307 major"},
{(const void*)w7152, "dials.js:533 function"},
{(const void*)w7175, "dials.js:593 function"},
{(const void*)w7208, "clocks.js:40 function"},
{(const void*)w7232, "clocks.js:153 on"},
{(const void*)f7245, "clocks.js:209 half6"},
{(const void*)w7403, "roadshape.js:22 lanesOf"},
{(const void*)w7404, "roadshape.js:37 known"},
{(const void*)w7516, "sightnames.js:46 sightOf"},
{(const void*)w7604, "waterface.js:5 winter"},
{(const void*)w7768, "pumproofs.js:26 kindOf"},
{(const void*)w7848, "germanystation.js:86 shop"},
{(const void*)w7958, "alpsview.js:154 villagers"},
{(const void*)w7984, "germanysights.js:7 chimney"},
{(const void*)w8071, "germanyland.js:8 mesa"},
{(const void*)w8091, "germanyland.js:42 terrace"},
{(const void*)w8101, "germanyland.js:52 court"},
{(const void*)w8114, "germanyland.js:67 sure"},
{(const void*)w8115, "germanyland.js:67 has"},
{(const void*)w8213, "germanylittles.js:67 function"},
{(const void*)w8214, "germanylittles.js:69 reedstacks"},
{(const void*)w8246, "germanylittles.js:120 borderstone"},
{(const void*)w8256, "europe.js:23 function"},
{(const void*)w8458, "carart.js:1343 function"},
{(const void*)f8463, "carart.js:1344 at15"},
{(const void*)w8510, "roadhorn.js:15 constructor"},
{(const void*)w8513, "roadhorn.js:18 side"},
{(const void*)w8544, "roadfast.js:7 cop"},
{(const void*)w8729, "roadhand.js:97 jump"},
{(const void*)w8813, "traffic.js:197 function"},
{(const void*)w8830, "figure.js:5 mix5"},
{(const void*)w8929, "figure.js:107 downdog"},
{(const void*)w9028, "roadside.js:25 much"},
{(const void*)w9057, "roadside.js:83 spot"},
{(const void*)w9205, "roadstop.js:117 function"},
{(const void*)w9433, "stationlife.js:45 function"},
{(const void*)g9442, "stationlife.js:59 fly"}, {(const void*)w9442, "stationlife.js:59 fly"},
{(const void*)w9453, "stationlife.js:75 who"},
{(const void*)w9491, "stationlife.js:114 follow"},
{(const void*)f9592, "stationlife.js:246 Y"}, {(const void*)w9592, "stationlife.js:246 Y"},
{(const void*)w9601, "stationlife.js:252 stone"},
{(const void*)w9641, "stationlife.js:264 pram"},
{(const void*)w9651, "stationlife.js:267 siren"},
{(const void*)w9696, "roadherd.js:17 function"},
{(const void*)f9707, "roadherd.js:40 see3"},
{(const void*)w9741, "shopthings.js:1 bench"},
{(const void*)f9842, "roadage.js:90 lights3"},
{(const void*)w9980, "clouds.js:87 function"},
{(const void*)w10014, "weather.js:74 mine"},
{(const void*)w10089, "wild.js:67 barrel"},
{(const void*)w10164, "weatherview.js:65 puff"},
{(const void*)w10193, "weatherview.js:123 sign"},
{(const void*)w10216, "shopthings.js:19 constructor"},
{(const void*)w10247, "shopthings.js:56 function"},
{(const void*)w10288, "shopthings.js:118 function"},
{(const void*)w10385, "roaddust.js:7 dustOf"},
{(const void*)w10440, "light.js:147 lampAt"},
{(const void*)w10509, "roadview.js:138 poplar"},
{(const void*)w10551, "alpssights.js:13 function"},
{(const void*)w10569, "alpssights.js:42 function"},
{(const void*)f10573, "alpssights.js:46 way3"},
{(const void*)w10586, "alpssights.js:69 newhut"},
{(const void*)w10738, "alpsregions.js:41 function"},
{(const void*)w10814, "alps.js:45 function"},
{(const void*)w10823, "alps.js:80 shop"},
{(const void*)w10824, "alps.js:81 roof"},
{(const void*)w10827, "tow.js:6 slide2"},
{(const void*)w11128, "nevadasights.js:8 function"},
{(const void*)w11167, "nevadasights.js:51 function"},
{(const void*)w11261, "nevadasights.js:159 grainbins"},
{(const void*)w11350, "nevadalittles.js:105 shades"},
{(const void*)w11351, "nevadalittles.js:106 boattrailer"},
{(const void*)w11364, "nevadalittles.js:123 sheepdrive"},
{(const void*)w11386, "nevadalittles.js:144 minerstatue"},
{(const void*)w11398, "nevadalittles.js:161 balewagon"},
{(const void*)f11446, "nevadacity.js:51 leg3"},
{(const void*)f11475, "nevadacity.js:110 h4"},
{(const void*)f11516, "africaplants.js:12 h4"},
{(const void*)w11543, "africaplants.js:32 thorn"},
{(const void*)f11776, "africaview.js:152 mat5"}, {(const void*)w11776, "africaview.js:152 mat5"},
{(const void*)w11836, "africamarket.js:21 firewood"},
{(const void*)w11844, "africamarket.js:27 kiosk"},
{(const void*)w11862, "africamarket.js:40 spices"},
{(const void*)w12010, "asiaview.js:296 function"},
{(const void*)w12042, "asiaview.js:347 elephant"},
{(const void*)w12064, "asiaview.js:422 function"},
{(const void*)w12084, "asiaplaces.js:18 toddy"},
{(const void*)w12095, "asiaplaces.js:84 silk"},
{(const void*)w12167, "asiaplaces.js:229 cabbages"},
{(const void*)w12196, "africaplaces.js:11 coco"},
{(const void*)w12272, "africaplaces.js:182 function"},
{(const void*)w12342, "africa.js:33 dry"},
{(const void*)w12394, "asiabazaar.js:17 greens"},
{(const void*)w12425, "asiabazaar.js:52 function"},
{(const void*)w12479, "asia.js:36 without2"},
{(const void*)w12480, "asia.js:36 function"},
{(const void*)w12548, "floridaview.js:114 function"},
{(const void*)w12588, "floridaview.js:185 chickees"},
{(const void*)w12650, "floridaview.js:255 kayaks"},
{(const void*)w12702, "floridaplaces.js:7 P04"},
{(const void*)w12908, "floridacity.js:44 function"},
{(const void*)f12910, "floridacity.js:48 r"},
{(const void*)w13003, "moonplace.js:12 function"},
{(const void*)w13020, "moonplace.js:42 feels"},
{(const void*)w13049, "moonstamp.js:54 function"},
{(const void*)w13075, "moonstamp.js:82 tree"},
{(const void*)w13188, "mooncity.js:15 top"},
{(const void*)w13394, "dreamview.js:109 solar"},
{(const void*)w13530, "japankit.js:105 function"},
{(const void*)w13679, "japanplaces.js:65 fishmarket"},
{(const void*)w13835, "japanlittles.js:139 nanohana"},
{(const void*)w13870, "japanview.js:18 road5"},
{(const void*)w13966, "stamps.js:27 function"},
{(const void*)w14030, "earth.js:32 fanOf"},
{(const void*)f14076, "roofs.js:64 f3"},
{(const void*)w14100, "roofs.js:117 stone"},
{(const void*)f14158, "rails.js:77 wheels2"},
{(const void*)w14208, "sites.js:55 truck"},
{(const void*)w14429, "moon.js:25 function"},
{(const void*)f14446, "moon.js:46 pt"}, {(const void*)w14446, "moon.js:46 pt"},
{(const void*)w14533, "moon.js:126 function"},
{(const void*)w14630, "moon.js:167 o"},
{(const void*)f14685, "moon.js:238 F7"},
{(const void*)w14701, "form3.js:11 lum"},
{(const void*)w14928, "scene.js:165 woods"},
{(const void*)w15229, "pen.js:19 span6"},
{(const void*)f15280, "traffic.js:9 cut3"},
{(const void*)w15331, "traffic.js:129 back"},
{(const void*)w15368, "traffic.js:209 vents2"},
{(const void*)w15468, "traffic.js:373 nose"},
{(const void*)w15517, "traffic.js:468 nose"},
{(const void*)w15648, "traffic.js:671 nose"},
{(const void*)w15722, "eight.js:585 rear"},
{(const void*)w15834, "young.js:661 front"},
{(const void*)w15923, "icons.js:5 function"},
{(const void*)w16132, "hoods.js:7 swell"},
{(const void*)w16209, "hoods.js:109 draw"},
{(const void*)w16212, "ends.js:4 function"},
{(const void*)w16237, "out.js:22 function"},
{(const void*)w16259, "out.js:52 aero"},
{(const void*)w16422, "folk.js:30 function"},
{(const void*)w16547, "view.js:20 function"},
{(const void*)w16561, "view.js:51 function"},
{(const void*)f16646, "room.js:12 at15"},
{(const void*)w16668, "room.js:39 ground"},
{(const void*)w16790, "cab.js:23 constructor"},
{(const void*)w16900, "scene.js:144 gap"},
{(const void*)w16956, "scene.js:355 suit"},
{(const void*)w16985, "scene.js:455 breath"},
{(const void*)w17024, "scene.js:614 warm"},
{(const void*)w17040, "scene.js:637 function"},
{(const void*)w17088, "crash.js:109 smoke"},
{(const void*)w17318, "crowd.js:99 again"},
{(const void*)w17328, "crowd.js:140 function"},
{(const void*)w17354, "crowd.js:227 function"},
{(const void*)w17356, "crowd.js:229 pick"},
{(const void*)w17374, "crowd.js:251 hush"},
{(const void*)w17399, "crowd.js:289 function"},
{(const void*)w17421, "surroundlife.js:19 function"},
{(const void*)w17510, "surroundlife.js:112 function"},
{(const void*)w17514, "surroundlife.js:116 function"},
{(const void*)w17522, "surroundlife.js:125 function"},
{(const void*)w17597, "surroundlife.js:200 function"},
{(const void*)w17747, "surround.js:151 function"},
{(const void*)w17782, "surround.js:177 clear"},
{(const void*)w17842, "surround.js:263 one9"},
{(const void*)w17958, "station.js:213 function"},
{(const void*)f17962, "station.js:218 puff3"},
{(const void*)w18110, "announcer.js:128 function"},
{(const void*)w18188, "venue.js:14 constructor"},
{(const void*)w18304, "venue.js:178 function"},
{(const void*)w18398, "tour.js:86 cut"},
{(const void*)w18448, "tour.js:207 function"},
{(const void*)f18483, "tour.js:265 lies3"},
{(const void*)w18694, "story.js:148 then"},
{(const void*)w18734, "story.js:229 lines"},
{(const void*)w18743, "story.js:245 ask"},
{(const void*)w18782, "story.js:304 ask"},
{(const void*)w18894, "story.js:505 night9"},
{(const void*)w18985, "career.js:234 groundOf"},
{(const void*)w18990, "career.js:238 lastRuns"},
{(const void*)w19060, "career.js:406 function"},
{(const void*)w19065, "career.js:407 function"},
{(const void*)w19080, "career.js:459 show"},
{(const void*)w19128, "career.js:495 title"},
{(const void*)w19161, "career.js:502 text"},
{(const void*)w19198, "career.js:559 spray"},
{(const void*)w19336, "career.js:915 markOf"},
{(const void*)w19362, "career.js:966 function"},
{(const void*)w19502, "career.js:1065 n"},
{(const void*)w19515, "careerrun.js:25 race"},
{(const void*)w19550, "careerrun.js:96 title"},
{(const void*)w19647, "shopmarta.js:5 constructor"},
{(const void*)w19689, "shopway.js:23 go"},
{(const void*)w19868, "shopollie.js:183 function"},
{(const void*)w19933, "shopdrive.js:1 state"},
{(const void*)w20066, "shophome.js:128 door3"},
{(const void*)w20129, "shopshed.js:41 still"},
{(const void*)w20372, "shoplife.js:44 function"},
{(const void*)w20406, "shoplife.js:57 function"},
{(const void*)w20435, "shopvoice.js:64 turn"},
{(const void*)w20595, "shop.js:116 function"},
{(const void*)w20641, "shopdeal.js:6 S24"},
{(const void*)w20678, "shopdeal.js:60 see2"},
{(const void*)w20914, "firstevening.js:137 glass"},
{(const void*)w20915, "firstevening.js:138 function"},
{(const void*)w20965, "firstevening.js:186 sheet10"},
{(const void*)w21024, "tin.js:99 function"},
{(const void*)w21078, "lastweek.js:82 function"},
{(const void*)w21108, "weekcard.js:52 function"},
{(const void*)w21111, "weekcard.js:55 page3"},
{(const void*)f21326, "storyart.js:21 ridge8"},
{(const void*)w21409, "storyart.js:93 function"},
{(const void*)w21417, "storyart.js:95 tapetwo"},
{(const void*)w21435, "storyart.js:103 back"},
{(const void*)w21484, "storyart.js:130 function"},
{(const void*)w21601, "storyart.js:189 function"},
{(const void*)w21635, "storyart.js:200 function"},
{(const void*)w21636, "storyart.js:202 gate94"},
{(const void*)w21692, "storyart.js:219 function"},
{(const void*)w21701, "storyart.js:223 what"},
{(const void*)w21752, "storyview.js:26 constructor"},
{(const void*)w21787, "careerview.js:13 function"},
{(const void*)w21806, "careerview.js:71 function"},
{(const void*)w21897, "careerview.js:192 function"},
{(const void*)w21917, "careerview.js:203 function"},
{(const void*)w21928, "careerview.js:224 function"},
{(const void*)w21967, "careerview.js:257 function"},
{(const void*)w22008, "main.js:35 function"},
{(const void*)w22019, "main.js:56 function"},
{(const void*)w22062, "main.js:206 far6"},
{(const void*)w22069, "main.js:223 press2"},
{(const void*)w22141, "main.js:289 walks"},
{(const void*)w22199, "main.js:330 function"},
{(const void*)w22426, "main.js:529 turn"},
{(const void*)w22503, "main.js:559 function"},
{(const void*)w22506, "main.js:562 hint2"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
